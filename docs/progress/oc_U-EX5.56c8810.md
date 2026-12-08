## NEXT
DONE

## FILES
- docs/progress/oc_U-EX5.56c8810.md (this result file)
- docs/functions/56c8810.md (dossier, kept; analysis section intact)
- src/client/features/render/native/passes/sub_56c8810.h (layout constants + static_asserts + signature + forward declaration; unchanged)
- src/client/features/render/native/passes/sub_56c8810.cpp (LIFT marker, full body, LIFT_FN registry, verbatim call quotes; FIXED: _Do_call vtable slot index bodyVfptr[4] -> bodyVfptr[2] to match vfptr[0x10])

## LIFTCHECK
LIFTCHECK OK 0x56c8810

## UNRESOLVED CALL
none

## NOTES
- _d file: 0x56c8810 size 0xc4 depth 0, 0 callees_in_set, D2 status
- pack: 1 direct callee (sub_eec59e0, lift set, forward-declared), sub_eea6040 via data slot 0xF99FFA0 (vendor/boundary guard thunk -> jmp rax)
- Listing verified against rdis dis 0x56c8810 0xc4
- Function is sibling of 0x568bcd0 (same template, different offsets: +0x100/+0x108/+0x110 vs +0x2E0/+0x2E8/+0x2F0)
- sub_eec59e0 is [[noreturn]] (std::_Xbad_function_call via data slot 0xF9A7310)
- Root cause of the reopen: the _Do_call indirect call read bodyVfptr[4] (offset 0x20) but the original reads vfptr[0x10] = bodyVfptr[2]. Fixed so call 1 targets the same vtable slot as the game.

## GATE
GATE OK 0x56C8810
EQUIV SAME 0x56c8810 cov 75% inputs 3/30 wide

CLOSES? YES
