import numpy as np, json
from scipy.optimize import least_squares
from fit import plan
from shelf import sh1
f=np.load('f.npy'); M=np.load('meas.npy')
def bell2(f,g,f0,Q):
    A=10**(g/20); u=1j*f/f0
    nb=max(A,1)/Q; db=max(1/A,1)/Q
    return 20*np.log10(np.abs((u*u+nb*u+1)/(u*u+db*u+1)))
def fitbell(i):
    k=np.argmax(abs(M[i]))
    s=least_squares(lambda p: bell2(f,p[0],np.exp(p[1]),np.exp(p[2]))-M[i],[M[i][k],np.log(f[k]),0])
    return s.x[0],np.exp(s.x[1]),np.exp(s.x[2]),np.sqrt(np.mean(s.fun**2))
def fitshelf(i,hi):
    s=least_squares(lambda p: sh1(f,p[0],np.exp(p[1]),hi)-M[i],[15,np.log(3000 if hi else 100)])
    return s.x[0],np.exp(s.x[1])
T={}
for b in range(4):
    P=plan(b); d={'F':[0]*6,'Q':[0]*6,'G':[0]*6,'Fq':{},'Qq':{},'Gq':{},'sh':{}}
    for (idx,g,pg,hq,sh) in P:
        if sh: d['sh'][g]=fitshelf(idx,b==3); continue
        G,F,Q,e=fitbell(idx)
        if pg==5 and not hq: d['F'][g]=F; d['Q'][g]=Q; d['G'][g]=G
        elif hq: d['Fq'][g]=F; d['Qq'][g]=Q; d['Gq'][g]=G
        elif pg==-5: d['cut']=(G,F,Q)
        else: d['p25']=(G,F,Q)
    T[b]=d
    if __name__=="__main__": print('bande',b); 
    if __name__=="__main__":
     for k in ('F','Q','G'): print('  ',k,np.round(d[k],2))
    if __name__=="__main__": print('   Q élevé',{g:(round(d['Fq'][g]),round(d['Qq'][g],2),round(d['Gq'][g],1)) for g in d['Fq']})
    if __name__=="__main__": print('   -5',np.round(d['cut'],2),' +2.5',np.round(d['p25'],2),' plateau',{g:np.round(v,1) for g,v in d['sh'].items()})
json.dump({b:{k:(v if not isinstance(v,dict) else {str(a):c for a,c in v.items()}) for k,v in d.items()} for b,d in T.items()},open('tables.json','w'),default=float)
