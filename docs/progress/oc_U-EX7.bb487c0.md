## NEXT
step 2 - write header sub_bb487c0.h, then cpp body, syntax check, liftcheck

## UNITS
U-EX7.bb487c0: lift sub_bb487c0 (0xbb487c0, size 0x12d0, 14 lift-set callees)

## NOTES
- Full disassembly gathered: chunks A (0xbb487c0-0xbb48c97), gap (0xbb48c9a-0xbb48fe5), B (0xbb48fe5-end of function 0xbb49a90).
- ABI: void sub_bb487c0(void* a0=ctx/rcx->rsi, uint32_t a1=rdx, void* a2=r8, void* a3=key/r9->rbx, void* a4=out/[rbp+0xDA0], void* a5=[rbp+0xDA8], void* a6=[rbp+0xDB0]).
- 8 pushes + sub rsp 0xDB8; rbp=rsp+0x80.
- a4=[rbp+0xDA0], a5=[rbp+0xDA8], a6=[rbp+0xDB0] (entry rsp+0x28/0x30/0x38).
- call qword ptr [0xF99FFA0] = indirect-call guard (sub_eea6040) -> call pointer in RAX per hard rule.
- call qword ptr [0xF9A8C78] = large-block free (0 args), once at 0xbb49686.
- shared_ptr release: lock dec [ctrl+8]; jne skip; dtor call guard; lock dec [ctrl+0xC] INSIDE the if; jne skip; deleting dtor call guard.
- free_string: large-block path reads h=*(u64*)(mem-8), checks (mem-8)-h<0x20, calls [0xF9A8C78](null x4), then sub_e935700(h, cap+0x28); small path sub_e935700(mem,size).
- 4 cold-inits: BlitHDR(0x12ADE710,"BlitHDR",0xF7CA115), BlitTexture(0x12ADE720,"BlitTexture",0xF5C6B83), AverageLuminance(0x12ADE730,"AverageLuminance",0xF5E7C75), Color0(0x12ADE740,"Color0",0xF7E41CA). Each: sub_e938cb0(addr); if data==0xFFFFFFFF { sub_79580(buf,str); FNV(hash glob); sub_73150(buf); sub_e938d70(addr); } jmp back to main flow.
- Old dossier (docs/functions/bb487c0.md) structure is WRONG in ordering (interleaves cold inits differently); re-deriving from actual listing.
