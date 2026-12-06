## NEXT
DONE - chunk 21/54 lifted, syntax-checked and coverage-checked.

## FILES
- src/client/features/render/native/passes/sub_55f1450_c20.h (new)
- src/client/features/render/native/passes/sub_55f1450_c20.cpp (new)
- docs/functions/55f1450.md (extended: 'Chunk state - chunk 21/54' and 'Reversed source (complete) - chunk 21/54')
- docs/progress/oc_U-EX5.55f1450.c20.md (this result file)

## COVERAGE
Range [0x560ece5, 0x56104a3) fully cited in src/client/features/render/native/passes/sub_55f1450_c20.cpp
with `// 0xA..0xB` range comments; every `call` in the range is quoted verbatim in the
`#if 0` call log at the bottom of that file (35 call sites, all classified lift-set or
boundary). First instruction of the range:

0x560ece5  mov rbx,rsi

Last instruction of the range (0x56104a3 is the first instruction of chunk 22):

0x561049d  je 0x5635093

## LIFTCHECK
LIFTCHECK OK 0x55f1450 0x560ece5..0x56104a3

## UNRESOLVED CALL
none

CLOSES? YES
