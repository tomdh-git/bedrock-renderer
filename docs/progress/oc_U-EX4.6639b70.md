## NEXT
DONE

## TASK
Lift 0x6639b70 (size 0x42, depth 0, region framebuilder, "BgfxFrameBuilder slot 86", 0 callees in set). CLOSES? YES — liftcheck + gate pass.

## FILES
Created or changed (verified unchanged from r1/r2 attempts, re-checked this run):
- docs/functions/6639b70.md (dossier with 'Reversed source (complete)')
- src/client/features/render/native/framebuilder/sub_6639b70.h (layout constants, static_asserts, signature)
- src/client/features/render/native/framebuilder/sub_6639b70.cpp (LIFT marker, lifted body, #if 0 verbatim quotes, LIFT_FN registration)
- docs/progress/oc_U-EX4.6639b70.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x6639b70

## UNRESOLVED CALL
none (the only call is `0x6639b82  call qword ptr [0xF99FFA0]` to sub_eea6040, a vendor boundary thunk (jmp rax); lifted code calls the loaded vfunc pointer directly, per OPENCODE_BRIEF rule #75; no sub_eea6040 call remains in source).

## GATE
GATE OK 0x6639B70

CLOSES? YES
