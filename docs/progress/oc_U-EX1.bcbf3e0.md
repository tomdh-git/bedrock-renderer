## NEXT
DONE: LIFT 0xbcbf3e0 complete (fixed buffer_base sign; second_alloc + 0x80 per `sub rax,0xFFFFFFFFFFFFFF80`).

## SUMMARY
Fixed the behavioral regression in unit U-EX1.bcbf3e0 (BgfxFrameBuilder slot 15, size 0x181).
The prior lift was accepted by liftcheck but failed equiv.py: memory 0x20010021 original leaves 46, lift 45 (input 13).
Root cause: `buffer_base` was computed as `second_alloc - 0x80`, but the disassembly at
`0xbcbf4cd  sub rax,0xFFFFFFFFFFFFFF80` computes `rax = second_alloc + 0x80` (subtracting -0x80).
Address 0x20010021 lies within the 8-byte store at `a0+0x20` (buffer_base), so the wrong sign changed that byte.
Fixed in sub_bcbf3e0.cpp and docs/functions/bcbf3e0.md.

## FILES
1. src/client/features/render/native/bgfx/sub_bcbf3e0.cpp - fixed buffer_base = second_alloc + 0x80 (line ~270)
2. docs/functions/bcbf3e0.md - fixed buffer_base sign in reversed-source comments, C-like statement, and struct field table

## LIFTCHECK
`python tools/sigs/liftcheck.py --explain 0xbcbf3e0` printed:
LIFTCHECK OK 0xbcbf3e0

`python tools/ctx/gate.py 0xbcbf3e0` printed:
GATE OK 0xBCBF3E0

`python tools/cppsyntax.py src/client/features/render/native/bgfx/sub_bcbf3e0.cpp` printed:
src/client/features/render/native/bgfx/sub_bcbf3e0.cpp: OK (syntax)

## UNRESOLVED CALL
none. All call targets classified: 0x9bc830 (alloc boundary), 0xe935700 (lift set, forward-declared sub_e935700), 0xeea6040 (vendor via data_f99ffa0 function-pointer slot 0xF99FFA0), 0xF9A8C78 (data-slot error handler via function pointer).

## VERIFICATION
- LIFTCHECK OK 0xbcbf3e0 (verify_oc claims/match/mismatch all consistent)
- GATE OK 0xBCBF3E0 (syntax check + liftcheck + layout asserts)
- No [?]/[I]/TODO/UNVERIFIED/UNRESOLVED/stub tags remain
- Layout static_asserts present (BgfxFrameBuilder size/offsets, ListNode38 size)
- LIFT_FN registry entry present in .cpp

CLOSES? YES
