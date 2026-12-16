## NEXT
DONE — unit U-EX7.bbbd7f0 (sub_bbbd7f0, 0xbbbd7f0, size 0x1ed) lifted; LIFTCHECK OK 0xbbbd7f0; CLOSES? YES below.

## FILES
src/client/features/render/native/helpers/sub_bbbd7f0.h
src/client/features/render/native/helpers/sub_bbbd7f0.cpp
docs/functions/bbbd7f0.md

## LIFTCHECK
LIFTCHECK OK 0xbbbd7f0

## UNRESOLVED CALL
0xBBBDA20 at 0xbbbd966 (`0xbbbd966  call 0xBBBDA20`) — sub_bbbda20 is lift-classified (size 0x1db4 in native_functions.tsv / pack files), not in docs/data/native_boundary.tsv, and has no lifted .cpp/.h yet. Forward-declared in native::helpers (void sub_bbbda20(void*, void*, uint32_t, void*, uint8_t, void*, void*)) and called directly by native symbol; no boundary wrapper invented. Signature evidence: callee prologue reads RCX, [RDX+0x10/+0x18/+0x28/+0x60], R8d, R9; stack byte arg at its [rbp+0x960]. Call here passes a0, &out[0xA8] ([rbp+0x60]), 1u, &pass ([rbp+0x1C0]), (uint8_t)1, a5, a6; return ignored in the original.
Secondary note: 0xbbbd9d6 `call qword ptr [0xF9A8C78]` is the standard fail-fast data-slot call (5 zero args, int3), lifted via native::gameData<FailFn>(0xF9A8C78) as in sub_bb66e20; not an unresolved blocker.

## DECISIONS
- Signature void sub_bbbd7f0(a0..a7): 8 params (RCX,RDX,R8,R9 + 4 stack). Frame rbp=entry-0x208; [rbp+0x248]=8th(a7 overlay), +0x240=7th(a6), +0x238=6th(a5), +0x230=5th(a4). a1 (RDX) is dead (mov rdx,r8 at entry) but kept.
- sub_bb66e20 rotation by caller-store shift: a4=&[rbp+0x120] overlay, a5=&[rbp+0x108] context, a6=(const double*)&[rbp+0x1B0] scalar.
- Pass object {magic 0x73736150, size=4, cap=0xF} at [rbp+0x1C0]; cap re-read after sub_bbbda20.
- Sized free lifted as actually encoded: cap<0x10 skips to release; small (ptr,cap+1); large h=*(ptr-8) value, check (ptr-8)-h>=0x20 -> fail_fast, else free(h,cap+0x28); free fallthrough reaches sub_5669ae0(out) release, sole normal return.
- cppsyntax: python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bbbd7f0.cpp -> OK (syntax).

CLOSES? YES
