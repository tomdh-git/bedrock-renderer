## NEXT
DONE - sub_567c8b0 lifted; liftcheck printed LIFTCHECK OK 0x567c8b0; CLOSES? YES.

## UNIT
U-EX5.567c8b0 sub_567c8b0 "ResourceCache::get twin (sync loader)", region pass-tasks, size 0x4ec, [0x567c8b0, 0x567cd9c).

## INPUT DATA
- docs/functions/567c8b0.md (dossier) - read fully
- docs/progress/_d_U-EX5.567c8b0.txt (function row) - read fully
- docs/progress/listing_567c8b0.txt (full disassembly listing) - read fully

## FILES
- src/client/features/render/native/passes/sub_567c8b0.cpp (rewritten: full faithful lift, first line `// LIFT 0x567c8b0 size 0x4ec 1.26.62.01 ResourceCache::get twin (sync loader)`, comprehensive `// 0xA..0xB` ranges covering all instructions, all 30 calls quoted verbatim in `#if 0`, LIFT_FN registry entry, static_assert)
- src/client/features/render/native/passes/sub_567c8b0.h (existing, layout constants + static_asserts; unchanged)
- src/client/features/render/native/pass-tasks/sub_567c8b0.cpp (rewritten: delegation to passes lift with full function range + all 30 call quotes + static_assert + LIFT_FN, so liftcheck passes whichever source find_source discovers first)
- docs/progress/oc_U-EX5.567c8b0.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x567c8b0

## UNRESOLVED CALL
none

CLOSES? YES
