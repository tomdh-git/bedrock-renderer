import re,glob,os,json
cl=open('docs/RENDER_CHECKLIST.md',encoding='utf-8').read()
tick=set(re.findall(r'(?m)^- \[x\] X\d\.([0-9a-f]+)[ .]',cl))
base='src/client/features/render/native/'
def code(p):
    s=open(p,encoding='utf-8',errors='replace').read()
    c=re.sub(r'/\*.*?\*/','',s,flags=re.S); c=re.sub(r'(?ms)^\s*#if 0\b.*?^\s*#endif[^\n]*','',c); c=re.sub(r'//[^\n]*','',c); return re.sub(r'"(?:[^"\\n]|\.)*"','""',c)
files=glob.glob(base+'**/*.[ch]*',recursive=True)
codes={p:code(p) for p in files}
lit=r'0x0*F99FFA0(?:[uUlL]*)'
names=set()
for c in codes.values():
    names.update(re.findall(r'(?i)\b(\w+)\s*=\s*'+lit,c))
tok='(?:'+lit+('|'+'|'.join(r'\b(?:\w+::)*%s\b'%n for n in sorted(names)) if names else '')+')'
use=re.compile(r'(?i)(gameData\s*<[^;]*?>\s*\(\s*'+tok+r'|(?:imageBase|image_base)\s*\(\s*\)\s*\+\s*'+tok+r'|\b(?:base|imageBase|img|module_base|exeBase)\s*\+\s*'+tok+')')
res=[]
for p,c in sorted(codes.items()):
    hits=[m.group(0) for m in use.finditer(c) if not re.search(r'static_assert[^;]*$',c[max(0,m.start()-200):m.start()])]
    if hits:
        rel=p[len(base):].replace(os.sep,'/')
        m=re.search(r'sub_([0-9a-f]+)',os.path.basename(p)); r=m.group(1) if m else '?'
        res.append((rel,'TICKED' if r in tick else 'open',len(hits),hits[0][:100]))
print(len(res),'files read the dispatch slot;',sum(1 for x in res if x[1]=='TICKED'),'ticked;',len({re.search(r'sub_([0-9a-f]+)',x[0]).group(1) for x in res if x[1]=='TICKED' and re.search(r'sub_([0-9a-f]+)',x[0])}),'ticked functions')
for x in sorted(res,key=lambda x:(x[1],x[0])): print(*x,sep=' | ')
