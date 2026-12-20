import numpy as np, subprocess, sys
sys.path.insert(0,'/home/user/calrec')
from fit import plan
from emp import T
from v2 import nearest
f=np.load('f.npy'); M=np.load('meas.npy'); m=(f>=20)&(f<=20000)
SR=int(sys.argv[1]) if len(sys.argv)>1 else 192000
names=['Graves','Bas_medium','Haut_medium','Aigus']
def plug(args):
    r=subprocess.run(['h/ir',str(SR)]+args,capture_output=True)
    h=np.frombuffer(r.stdout,dtype=np.float32); H=np.fft.rfft(h); fr=np.fft.rfftfreq(len(h),1/SR)
    return np.interp(f,fr,20*np.log10(np.abs(H)+1e-12)), r.stderr.decode()
allE=[]; worst=[]
for b in range(4):
    for (idx,g,pg,hq,sh) in plan(b):
        gg=nearest(T[1],T[1]['Fq'][g]) if (b==1 and hq) else g
        n=names[b]; a=[f'A_{n}_Gain={pg}',f'A_{n}_Freq={2*gg}',f'A_{n}_Q_eleve={hq}']
        if b in (0,3): a.append(f'A_{n}_Plateau={sh}')
        r,_=plug(a); e=(r-M[idx])[m]; allE.append(e); worst.append((np.abs(e).max(),idx))
r,_=plug([]); print('à plat: max écart %.3f dB'%np.abs(r).max())
a=np.concatenate(allE); print('SR',SR,'rms %.2f dB, max %.1f'%(np.sqrt(np.mean(a**2)),np.abs(a).max()), sorted(worst)[-4:])
