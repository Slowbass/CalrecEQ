import numpy as np
from scipy.optimize import least_squares
f=np.load('f.npy'); M=np.load('meas.npy')
def sh1(f,g,fc,hi):
    A=10**(g/20); u=1j*f/fc
    return 20*np.log10(np.abs((A*u+1)/(u+1))) if hi else 20*np.log10(np.abs((u+A)/(u+1)))
def sh2(f,g,fc,Q,hi):  # 2nd-order shelf, gain-proportional form
    A=10**(g/20); u=1j*f/fc; s=np.sqrt(A)
    if hi: H=(A*u*u+ s*u/Q*np.sqrt(A)/np.sqrt(A)*1+1)
    return None
def shq(f,g,fc,Q,hi):  # RBJ-like 2nd order shelf
    A=10**(g/40); u=1j*f/fc
    if hi: H=A*(A*u*u+np.sqrt(A)/Q*u+1)/(u*u+np.sqrt(A)/Q*u+A)
    else: H=A*(u*u+np.sqrt(A)/Q*u+A)/(A*u*u+np.sqrt(A)/Q*u+1)
    return 20*np.log10(np.abs(H))
for i,hi in [(11,0),(12,0),(13,0),(47,1),(48,1),(49,1)]:
    s=least_squares(lambda p: sh1(f,p[0],np.exp(p[1]),hi)-M[i],[15,np.log(200 if not hi else 3000)])
    s2=least_squares(lambda p: shq(f,p[0],np.exp(p[1]),np.exp(p[2]),hi)-M[i],[15,np.log(200 if not hi else 3000),np.log(.7)])
    print(i,'1er ordre rms %.2f g %.1f fc %.0f'%(np.sqrt(np.mean(s.fun**2)),s.x[0],np.exp(s.x[1])),'| 2e ordre rms %.2f g %.1f fc %.0f Q %.2f'%(np.sqrt(np.mean(s2.fun**2)),s2.x[0],np.exp(s2.x[1]),np.exp(s2.x[2])))
