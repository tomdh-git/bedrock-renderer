import re,glob,os
base='src/client/features/render/native/'
def code(p):
    s=open(p,encoding='utf-8',errors='replace').read()
    c=re.sub(r'/\*.*?\*/','',s,flags=re.S); c=re.sub(r'(?ms)^\s*#if 0\b.*?^\s*#endif[^\n]*','',c); c=re.sub(r'//[^\n]*','',c); return re.sub(r'"(?:[^"\\n]|\.)*"','""',c)
found={l.split(' | ')[0] for l in open('docs/progress/sync/dispatch_scan.txt',encoding='utf-8') if ' | ' in l}
codes={p[len(base):].replace(os.sep,'/'):code(p) for p in glob.glob(base+'**/*.[ch]*',recursive=True)}
slot=r'0x0*F99FFA0[uUlL]*'
for rel,c in sorted(codes.items()):
    stem=rel.rsplit('.',1)[0]
    names=set(re.findall(r'(?i)\b(\w+)\s*=\s*'+slot,c))
    rest=re.sub(r'(?i)[^;{}\n]*\b\w+\s*=\s*'+slot+r'\s*;','',c); rest=re.sub(r'static_assert[^;]*;','',rest)
    use=[l.strip() for l in rest.splitlines() if re.search('(?i)'+slot,l)]
    for r2,c2 in codes.items():
        if r2.rsplit('/',1)[0]!=rel.rsplit('/',1)[0] or os.path.basename(r2).split('.')[0].split('_c')[0]!=os.path.basename(rel).split('.')[0].split('_c')[0]: continue
        body=re.sub(r'static_assert[^;]*;','',c2)
        for n in names:
            use+=[r2+': '+l.strip() for l in body.splitlines() if re.search(r'\b%s\b'%n,l) and not re.search(r'(?i)\b%s\s*=\s*0x'%n,l)]
    if use and rel not in found: print(rel,'|',use[0][:150])
