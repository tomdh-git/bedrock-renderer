## NEXT
DONE

## FILES
- src/client/features/render/native/dragon/sub_c260050.cpp
- src/client/features/render/native/dragon/sub_c260050.h
- docs/functions/c260050.md
- docs/progress/oc_U-EX3.c260050.md

## LIFTCHECK
LIFTCHECK OK 0xc260050

## UNRESOLVED CALL
0xeec5920 at 0xc2600d3 (`call 0xEEC5920`) and 0xc2601e5 (`call 0xEEC5920`) - forward-declared extern "C" callee (namespace native, declared in sub_c260050.h), not lifted, not in docs/data/native_boundary.tsv
0xeec5930 at 0xc2600db (`call 0xEEC5930`) and 0xc2601ed (`call 0xEEC5930`) - same
0xe9431a4 at 0xc2601e0 (`call 0xE9431A4`) - same
0xeec5860 at 0xc2604f4 (`call 0xEEC5860`) - same
0xeec5870 at 0xc26052a (`call 0xEEC5870`) - same
0xeec5b90 at 0xc26067a (`call 0xEEC5B90`) - same
0xeec59e0 at 0xc260710 (`call 0xEEC59E0`) - same
Lifted callees (native symbols): 0xc25f960 sub_c25f960, 0xc25fe20 sub_c25fe20, 0xabd50 sub_abd50, 0xac130 sub_ac130, 0xc266ba0 sub_c266ba0. Boundary callees: 0x76ee90 sub_76ee90 (native::boundary::), 0x9bc830 sub_9bc830 (native::boundary::).

CLOSES? YES
