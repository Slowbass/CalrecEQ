import numpy as np, json
from emp import bell2, T, f, M
from shelf import sh1
from fit import plan
from model import band as band_v1, GR
POS=np.arange(0,11,2)
def nearest(d,Fq):  # normal grad with closest F
    return int(np.argmin(abs(np.log(np.array(d['F'])/Fq))))
C={}
for b,d in T.items():
    qr=[d['Qq'][g]/d['Q'][nearest(d,d['Fq'][g])] for g in d['Qq']]
    gr=[d['Gq'][g]/d['G'][nearest(d,d['Fq'][g])] for g in d['Gq']]
    c=dict(F=list(d['F']),Q=list(d['Q']),G=list(d['G']),qhq=float(np.exp(np.mean(np.log(qr)))),ghq=float(np.mean(gr)),
      g25=d['p25'][0]/d['G'][3], q25=d['p25'][2]/d['Q'][3], gcut=d['cut'][0]/d['G'][3], qcut=d['cut'][2]/d['Q'][3])
    if d['sh']:
        gs=sorted(d['sh']); c['shG']=[d['sh'][g][0] for g in gs]; c['shR']=[d['sh'][g][1]/d['F'][g] for g in gs]; c['shPos']=[2*g for g in gs]
    C[b]=c
def law(c,pos):  # returns (gain factor relative to G[grad] at +5, Q factor)
    x=abs(pos)
    gf=np.interp(x,[0,2.5,5],[0,c['g25'],1]); qf=np.exp(np.interp(x,[0,2.5,5],[np.log(c['q25'])]*2+[0]))
    if pos<0: gf*=c['gcut']; qf*=c['qcut']
    return gf,qf
def resp(b,pos,p,hq=0,sh=0):
    c=C[b]
    lF=np.interp(p,POS,np.log(c['F'])); F=np.exp(lF)
    gf,qf=law(c,pos)
    if sh and b in (0,3):
        gS=np.interp(p,c['shPos'],c['shG']); R=np.exp(np.interp(p,c['shPos'],np.log(c['shR'])))
        return sh1(f,gS*gf,F*R,b==3)
    G=np.interp(p,POS,c['G']); Q=np.exp(np.interp(p,POS,np.log(c['Q'])))
    if hq: G*=c['ghq']; Q*=c['qhq']
    return bell2(f,G*gf,F,Q*qf)
if __name__=='__main__':
    m=(f>=20)&(f<=20000); tot2=[];tot1=[]
    for b in range(4):
        P=plan(b); line=[]
        for (idx,g,pg,hq,sh) in P:
            gg=g
            if b==1 and hq: gg=nearest(T[1],T[1]['Fq'][g])
            e2=resp(b,pg,2*gg,hq,sh)-M[idx]
            e1=band_v1(f,b,pg,np.exp(np.interp(2*g,POS,np.log(GR[b]))),hq,sh)-M[idx]
            tot2.append(e2[m]); tot1.append(e1[m])
            line.append('%d:%.2f'%(idx,np.sqrt(np.mean(e2[m]**2))))
        print('bande',b,' '.join(line))
    a2=np.concatenate(tot2); a1=np.concatenate(tot1)
    print('v0.1 rms %.2f max %.1f | v0.2 rms %.2f max %.1f'%(np.sqrt(np.mean(a1**2)),np.abs(a1).max(),np.sqrt(np.mean(a2**2)),np.abs(a2).max()))
    json.dump(C,open('C.json','w'),indent=1)
