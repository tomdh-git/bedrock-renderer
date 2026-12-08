## NEXT
DONE — sub_56add30 lift passes gate (GATE OK 0x56ADD30).

## Summary
Unit: sub_56add30 (0x56add30, size 0x1de). Files:
- src/client/features/render/native/helpers/sub_56add30.h
- src/client/features/render/native/helpers/sub_56add30.cpp

Signature: sub_56add30_dst* sub_56add30(sub_56add30_dst* dst, const sub_56add30_src* src); returns dst. rcx=dst, rdx=src.

Fixes applied (all field SIZE mismatches vs asm write sizes):
1. dst f10: std::uint8_t(1B)+pad0x11[7] -> std::uint64_t (asm mov [rcx+0x10],rax writes 8 bytes at dst+0x10). Fixes 0x20010011 (dst+0x11).
2. dst f58: std::uint8_t(1B)+pad0x59[7] -> std::uint64_t (asm mov [rcx+0x58],rax writes 8 bytes at dst+0x58). Fixes 0x20010059 (dst+0x59).
3. .cpp: added 15-byte memcpy of dst+0x284..0x292 from src+0x284 (pad0x284) after f274 writes. Asm `movups [rdi+0x283],xmm2` writes 0x283..0x292; f274[2] only covers 0x274..0x283, leaving pad0x284[0..14] unwritten. Fixes 0x20010284/0x20010290.
4. .cpp: added const_cast src side-effect writes (src+0x8=f0[1], src+0x10=f10, src+0x40=f38[1], src+0x48/0x50=f48[0/1] zeroed) matching asm block 0. (Did not by itself fix the gate failure but matches asm source side-effects.)

Jump table at imageBase()+0xF25D15C (raw file off 0xF25BB5C): sel=0->0x56addf9, sel=1->0x56addc9, sel=2->0x56addd1, sel=3->0x56addd9; scaffold switch mapping was already correct. Block 0 writes dst->f70=0xFF unconditionally then reads sel; final f70: sel=0->0,1->1,2->2,3->3,>3->0xFF.

Calls: sub_e869ff0(&dst+0x98,&src+0x98), sub_5669770(&dst+0x118,&src+0x118).

Status: LIFTCHECK OK + GATE OK. No remaining known failures.
