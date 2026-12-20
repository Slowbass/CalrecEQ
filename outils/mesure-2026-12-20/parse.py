import re, numpy as np
def num(s): return float(s.replace(',', '.'))
def parse(path):
    blocks=[]; cur=None; sec=None
    for line in open(path, encoding='utf-8'):
        line=line.rstrip('\n')
        if line.startswith('=== '):
            cur={'head':line,'resp':[],'harm':[],'meta':''}; blocks.append(cur); sec=None
            m=re.search(r'Réglage : (.*?) \| Signal : (.*?) \|(?: Passage (\d+) \|)?',line)
            cur['reg'],cur['sig'],cur['pas']=m.group(1),m.group(2),int(m.group(3)) if m.group(3) else None
            continue
        if cur is None: continue
        if line.startswith('latence'):
            cur['meta']=line; cur['sync']=num(re.search(r'synchro ([\d,]+)',line).group(1)); cur['pol']='inversee' in line
        elif line.startswith('['): sec=line[1:line.index(']')]
        elif '|' in line and sec=='reponse':
            try: cur['resp'].append([num(x) for x in line.split('|')])
            except: pass
        elif '|' in line and sec=='harmoniques':
            try: cur['harm'].append([num(x) for x in line.split('|')])
            except: pass
    for b in blocks: b['resp']=np.array(b['resp'])
    return blocks
if __name__=='__main__':
    import sys
    B=parse(sys.argv[1])
    for i,b in enumerate(B):
        r=b['resp']; g=r[:,3] if r.shape[1]>3 else r[:,1]; f=r[:,0]
        k=np.argmax(np.abs(g-np.median(g)))
        print(i,b['reg'][:40],b['pas'],'sync',b['sync'],'inv' if b['pol'] else '', 'max dev %.1f dB @ %.0f Hz'%(g[k],f[k]), 'g1k %.2f'%np.interp(1000,f,g), 'g20 %.1f g20k %.1f'%(g[0],g[-1]))
