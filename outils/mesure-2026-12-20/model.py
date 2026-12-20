import numpy as np
pll=lambda x,y:x*y/(x+y)
r0=np.sqrt(68/830)
GR={0:(30,47,66,160,270,470),1:(160,210,320,630,1200,2300),2:(530,640,1000,2000,3600,7500),3:(1000,1500,2800,5600,8100,16000)}
def comps(b,hq,sh):
    hq2=hq*(1-sh)
    rinMed=43 if hq else pll(43,24); rgMed=pll(5.1,3.9) if hq else 5.1
    rinExt=47 if hq2 else pll(47,22)
    rgHigh=pll(7.5,3.9) if hq2 else 7.5; rgLow=pll(1.8,1.0) if hq2 else 1.8
    rin=[rinExt,rinMed,rinMed,rinExt][b]; rg=[rgLow,rgMed,rgMed,rgHigh][b]
    a=20/rin; bv=1+20/pll(rin,20); kv=rg/(20+rg)
    return a,bv*kv,rin
def band(f,b,pg,f0,hq=0,sh=0,G=20/5.1,r=r0,ascale=1.0,bkscale=1.0):
    a,bk,rin=comps(b,hq,sh); a*=ascale; bk*=bkscale
    u=1j*f/f0
    isL=b==0; isH=b==3; shL=sh and isL; shH=sh and isH
    if shL: n=[a,0,0]; d=[bk,r,0]
    elif shH: n=[0,a,0]; d=[bk,1,0]
    elif isL: n=[0,a/r,0]; d=[1,bk/r,1]
    else: n=[0,a,0]; d=[1,bk,1]
    k=(5-pg)/10; L=k*(1-k)*10/rin
    P=sum(((1+L)*d[i]+G*(1-k)*n[i])*u**i for i in range(3))
    Q=sum(((1+L)*d[i]+G*k*n[i])*u**i for i in range(3))
    return 20*np.log10(np.abs(P/Q))
