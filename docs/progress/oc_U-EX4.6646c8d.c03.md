## NEXT
DONE — chunk c03 range 0x664a9e6..0x664be59 lifted in full (sub_6646c8d_c03.cpp/.h): every instruction of the range cited, all 19 calls quoted verbatim, liftcheck OK, cppsyntax OK, no unresolved calls, CLOSES? YES.

## FILES
- src/client/features/render/native/framebuilder/sub_6646c8d_c03.h — written (ChunkState_6646c8d_c03, 19 callee forward-decls, static_assert layout ==0x170)
- src/client/features/render/native/framebuilder/sub_6646c8d_c03.cpp — written (full C++ translation of 0x664a9e6..0x664be59, LIFT_FN registered)

## LIFTCHECK
LIFTCHECK OK 0x6646c8d 0x664a9e6..0x664be59
`python tools/sigs/liftcheck.py --range 0x6646c8d 0x664a9e6 0x664be59` printed exactly that.
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6646c8d_c03.cpp` returned OK (syntax).

## UNRESOLVED CALL
None — all 19 calls resolved:
- 16 direct calls to lift-set callees: E869FF0 (3x), 56D56A0, 5679DB0, BCABA00, 66A0F60 (2x), 66D0A00, E935700 (2x), 6769EE0, 676A670, 6764990 (2x), 673CC80
- 3 indirect calls via `call qword ptr [0xF99FFA0]` — call RAX pointer at call site (rule 74), not sub_eea6040

## CLOSES?
YES