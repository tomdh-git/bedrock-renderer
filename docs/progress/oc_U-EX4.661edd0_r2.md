## NEXT
DONE

## UNIT
U-EX4.661edd0 | function sub_661edd0 at 0x661edd0, size 0x3a5 bytes, depth 0, D0 | framebuilder region | "BgfxFrameBuilder slot 16"

## SOURCE PLAN
- docs/progress/oc_U-EX4.661edd0.md (this file)
- docs/functions/661edd0.md (extend: replace/keep analysis, add 'Reversed source (complete)')
- src/client/features/render/native/framebuilder/sub_661edd0.cpp (NEW; first line = LIFT marker)
- src/client/features/render/native/framebuilder/sub_661edd0.h (NEW; layout constants + static_asserts + signature + LIFT_FN)

## NEXT STEPS
step 2: disassemble 0x661edd0 (dis 800, sum, callees) and collect callees' signatures
step 3: write .h layout constants + static_asserts
step 4: write .cpp lift body with range citations + verbatim call quotes + LIFT_FN registry
step 5: run python tools/sigs/liftcheck.py 0x661edd0; fix failures
step 6: run python tools/ctx/gate.py 0x661edd0 until GATE OK
step 7: finalize result file (## FILES, ## LIFTCHECK, ## UNRESOLVED CALL, CLOSES? YES/NO)

## DISASSEMBLY
Full listing saved to docs/progress/pre_661edd0_listing.txt.

## FILES
- src/client/features/render/native/framebuilder/sub_661edd0.cpp
- src/client/features/render/native/framebuilder/sub_661edd0.h
- docs/functions/661edd0.md
- docs/progress/oc_U-EX4.661edd0.md

## LIFTCHECK
LIFTCHECK OK 0x661edd0

## UNRESOLVED CALL
0xeec7570 = thunk jmp [0xF9A9048] (forward-declared); no unresolved calls.

CLOSES? YES
