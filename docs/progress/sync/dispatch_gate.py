import re,subprocess,sys
cl=open('docs/RENDER_CHECKLIST.md',encoding='utf-8').read()
rv=sorted({m.group(1) for l in open('docs/progress/sync/dispatch_scan.txt',encoding='utf-8') if '| TICKED |' in l for m in [re.search(r'sub_([0-9a-f]+)',l)] if m})
items=[i for i in re.findall(r'(?m)^- \[x\] (X\d\.[0-9a-f]+(?:\.c\d+)?) ',cl) if i.split('.')[1] in rv]
args=['0x%s%s'%(i.split('.')[1],'.'+i.split('.')[2] if i.count('.')==2 else '') for i in items]
print(len(items),'ticked items across',len(rv),'functions',flush=True)
for i,a in zip(items,args):
    out=subprocess.run([sys.executable,'tools/ctx/gate.py',a],capture_output=True,text=True,errors='replace',timeout=300).stdout.strip()
    print(i,'|',out[:150],flush=True)
