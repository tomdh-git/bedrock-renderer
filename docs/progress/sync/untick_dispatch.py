import re,json,os,subprocess,sys
ids='X1.bc5e400 X1.bcc1ae0 X1.bc8eb90.c01 X1.bc8eb90.c03 X1.bcc7f20.c00 X1.bcc7f20.c03 X2.e82326d.c01 X2.e824991.c01 X2.e824991.c03 X2.e824a42.c00 X2.e824ab7.c00 X2.e824ab7.c01 X2.e824ab7.c02 X2.e824ab7.c03 X2.e824ab7.c05 X4.661a0e0 X7.4de83f0 X7.6adb8b0'.split()
p='docs/RENDER_CHECKLIST.md'; t=open(p,encoding='utf-8',newline='').read(); n=0
for i in ids:
    t,k=re.subn(r'(?m)^- \[x\] (%s [^\r\n]*?)(?= \| DONE|\r?$)[^\r\n]*'%re.escape(i), lambda m:'- [ ] '+m.group(1), t); n+=k
open(p,'w',encoding='utf-8',newline='').write(t); print('unticked',n)
c='docs/progress/gate/tickcache.json'; d=json.load(open(c))
for i in ids:
    d.pop(i,None)
    f='docs/progress/oc_U-E%s.md'%i
    if os.path.exists(f): os.replace(f,f[:-3]+'_r8dispatch.md')
    open('docs/progress/hints/%s.txt'%i,'w',encoding='utf-8').write(
        "The source for this item is already on disk and only one kind of mistake remains: it reads the pointer at 0xF99FFA0 and calls it. That slot is the compiler's guarded indirect call (`jmp rax`): calling it crashes the game. "
        "At every `call qword ptr [0xF99FFA0]` in your range, find in the listing what was loaded into RAX just before (usually a vtable slot: mov rax,[reg]; mov rax,[rax+off]) and call THAT value with the arguments set up in rcx/rdx/r8/r9/stack: reinterpret_cast<Fn>(rax)(args). "
        "Remove every read of 0xF99FFA0 (also through named constants), never pass nullptr placeholders, change nothing else, then run the gate until GATE OK.\n")
json.dump(d,open(c,'w'))
subprocess.run([sys.executable,'tools/checklist_status.py','requeued: calls the guard dispatch slot']+['U-E'+i for i in ids])
