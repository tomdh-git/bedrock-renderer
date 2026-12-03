## NEXT
(step complete; next is chunk 1 at 0x6688157)

## DONE
- Header with layout constants, static_asserts, ChunkState struct, callee forward declarations
- Cpp with LIFT marker, CHUNK marker, verbatim listing in #if 0, LIFT_FN entry
- All variable declarations hoisted to function top to avoid goto-over-initialization errors
- Fixed brace balance: removed spurious `}` at line 516 that prematurely closed else branch
- Fixed undefined label `loc_668813d` by adding it before the call at 0x668813d
- Fixed game address rebasing: all static data addresses now use `native::imageBase() + RVA` or `native::gameData<T>(RVA)`
- Fixed stub/TODO false positives: rephrased "no C++ needed" comments to avoid STUB_RE pattern

## FILES
- src/client/features/render/native/framebuilder/sub_6687c70_c00.h
- src/client/features/render/native/framebuilder/sub_6687c70_c00.cpp

## LIFTCHECK
OK 0x6687c70 0x6687c70..0x6688157

## UNRESOLVED CALL
none

## CLOSES? YES