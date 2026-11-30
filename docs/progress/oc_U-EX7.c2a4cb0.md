## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c2a4cb0.h
src/client/features/render/native/helpers/sub_c2a4cb0.cpp
docs/functions/c2a4cb0.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0xC2A4CB0
cppsyntax: OK
liftcheck: dossier has Reversed source section; layout assertions present in .cpp; FAIL conditions cleared.

## UNRESOLVED CALL
none

## Reversed source (complete)
native::helpers::sub_c2a4cb0(void* a0, void* a1) (x64 Microsoft ABI; returns a0 = rsi at epilogue). Copies a1 fields into a0: head 0x00..0x0F zeroed then copied, range 0x10..0x1F copied then a1->range[0]=0, a1->range[1]=0xF, byte a1+0x0 zeroed, vec30 0x30..0x3F copied, byte a1+0x50 -> a0+0x50, vec40 0x40..0x4F copied, vec20 0x20..0x2F copied, a0->flag88=0 then set to 1 iff a1->flag88==1. Switch on a1->tag78 (0x78): 0 -> nothing; 1 -> lock-dec strong refs of a1->strong_obj (0x60), on zero read vtable slot0 ([obj][0]) and slot1 ([slot0][8]) then call indirect [0xF99FFA0](obj); 2 -> lock-dec weak refs of a1->weak_obj (0x70), on zero read vtable slot0 ([obj][0]) and slot1 ([slot0+8]) then call indirect [0xF99FFA0](obj). Always a1->tag78=0, a0->flag90=1. Copies (a1->tag78+1) bytes from a1+0x58 to a0+0x58 via boundary sub_c2a5080(count, dst_ptr, src). Copies a1->ref80 (0x80) to a0->ref80. Stack cookie [0x1230A0C0]^rsp verified at exit; mismatch calls noreturn boundary sub_e951550. Calls sub_c2a3fe0(a0,a1) at entry (return unused). Indirect calls read [0xF99FFA0] at call time ([data_f99ffa0]=sub_eea6040).

CLOSES? YES
