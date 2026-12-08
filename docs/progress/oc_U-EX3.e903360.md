## NEXT
DONE - sub_e903360 lift fixed; behaviour now matches the game's function
(EQUIV SAME), LIFTCHECK OK, GATE OK.

## FILES
docs/progress/oc_U-EX3.e903360.md (this result file; created)
docs/functions/e903360.md (extended: 'Reversed source (complete)' replaced with the fixed order; Verification section added)
src/client/features/render/native/dragon/sub_e903360.h (unchanged: layout constants kDataCookie=0x1230A0C0, kTableRva=0xF440E10, kMaxResults=11, kMaxIndex=10; static_asserts; signature bool sub_e903360(uint8_t a1, uint32_t* a2))
src/client/features/render/native/dragon/sub_e903360.cpp (changed: the stack-cookie computation is moved after the 0xbc6af50 call, so RCX at that call keeps the entry a1 exactly like the original's `mov cl,0xB` instead of the cookie-slot stack address; first line still `// LIFT 0xe903360 size 0xa9 1.26.62.01 BgfxFrameBuilder slot 11`; call quotes unchanged; LIFT_FN entry unchanged)
No other files edited (Sigs.json, shared headers, CMake, hooks, other units' files untouched; no build of the project, no game run).

## LIFTCHECK
LIFTCHECK OK 0xe903360

## UNRESOLVED CALL
none
(0xbc6af50 is in the lift set, called as native::bgfx::sub_bc6af50; 0xe951550 is boundary class crt in docs/data/native_boundary.tsv, called via native::Boundary<void,uintptr_t>("sub_e951550") on the noreturn stack-cookie-failure path)

## REOPENED FIX
tools/ctx/equiv.py e903360 was `DIFF: call 1 (game+0xbc6af50) argument 1:
original 0xb, lift stack (input 0)`. Cause: the compiled lift computed the
stack-cookie slot address into RCX and then set only CL, so the callee saw a
stack pointer. Fix: the cookie guard (a stack-slot-only effect, not observable
outside the frame) is computed after the call; RCX then holds the entry a1 with
CL=0xB on both sides. Now: `EQUIV SAME 0xe903360 cov 93% inputs 60/60`.
Gate: `GATE OK 0xE903360`.

CLOSES? YES
