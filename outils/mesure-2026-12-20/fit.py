import numpy as np, json, sys
from scipy.optimize import least_squares
from model import *
f=np.load('f.npy'); M=np.load('meas.npy')
m=(f>=20)&(f<=20000)
# passes per band: (index, grad(0..5), gainpos, hq, sh)
def plan(b):
    base={0:2,1:16,2:27,3:38}[b]
    P=[(base+j,j,5,0,0) for j in range(6)]
    qg=[0,2,4] if b==1 else [1,2,4]
    P+=[(base+6+i,g,5,1,0) for i,g in enumerate(qg)]
    o=base+9
    if b in (0,3):
        P+=[(o+i,g,5,0,1) for i,g in enumerate([0,3,5])]; o+=3
    P+=[(o,3,-5,0,0),(o+1,3,2.5,0,0)]
    return P
def unpack(p,b,shared):
    i=0
    G=p[i];i+=1; asc=p[i];i+=1; bks=p[i];i+=1; k25=p[i];i+=1
    lf=p[i:i+6];i+=6; lr=p[i:i+6];i+=6
    return G,asc,bks,k25,np.exp(lf),np.exp(lr)
def pred(p,b,P):
    G,asc,bks,k25,F,R=unpack(p,b,None)
    out=[]
    for (idx,g,pg,hq,sh) in P:
        pgx = 5-10*k25 if pg==2.5 else pg
        out.append(band(f,b,pgx,F[g],hq,sh,G=G,r=R[g],ascale=asc,bkscale=bks))
    return out
def res(p,b,P,w_shelf=1.0):
    pr=pred(p,b,P); 
    return np.concatenate([(pr[j]-M[P[j][0]])[m]*(w_shelf if P[j][4] else 1) for j in range(len(P))])
if __name__=='__main__':
    allp={}
    for b in range(4):
        P=plan(b)
        r_init = r0 if b==0 else 1.0
        p0=np.r_[20/5.1,1,1,0.25,np.log(GR[b]),np.log([r_init]*6)]
        lo=np.r_[0.5,0.1,0.1,0.0,np.log(GR[b])-2.5,[np.log(0.01)]*6]
        hi=np.r_[30,10,10,0.5,np.log(GR[b])+2.5,[np.log(100)]*6]
        s=least_squares(res,p0,args=(b,P),bounds=(lo,hi))
        rr=res(s.x,b,P)
        G,asc,bks,k25,F,R=unpack(s.x,b,None)
        print('bande',b,'rms %.2f dB'%np.sqrt(np.mean(rr**2)),'G %.2f asc %.2f bks %.2f k(+2.5) %.3f'%(G,asc,bks,k25))
        print('  F',np.round(F,1),' gravé',GR[b]); print('  r',np.round(R,3))
        for j,(idx,g,pg,hq,sh) in enumerate(P):
            e=(pred(s.x,b,P)[j]-M[idx])[m]; print('   pass',idx,'grad',g+1,pg,'Q' if hq else '','SH' if sh else '','rms %.2f max %.2f'%(np.sqrt(np.mean(e**2)),np.abs(e).max()))
        allp[b]=s.x.tolist()
    json.dump(allp,open('fit1.json','w'))
