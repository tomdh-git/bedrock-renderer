## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_661a770_c00.cpp (complete lift; added LIFT_FN registry entry)
- src/client/features/render/native/framebuilder/sub_661a770_c00.h (layout constants, ChunkState_661a770_c00, callee declarations, static_asserts)
- docs/functions/661a770.md (appended ## Chunk state (unit c00) and ## Reversed source (complete) - unit c00)
- docs/progress/oc_U-EX4.661a770.c00.md (this result file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x661a770 0x661a770 0x661be6c`
-> LIFTCHECK OK 0x661a770 0x661a770..0x661be6c

## UNRESOLVED CALL
none (sub_75720 is boundary-only, reached only from c03 cold tail 0x661dc80+, not from c00)

CLOSES? YES
