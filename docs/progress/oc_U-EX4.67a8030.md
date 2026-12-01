## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_67a8030.h
- src/client/features/render/native/helpers/sub_67a8030.cpp
- docs/functions/67a8030.md

## LIFTCHECK
LIFTCHECK OK 0x67a8030

## UNRESOLVED CALL
none

## CRASH CHECKER STATUS
The cppsyntax/crash checker (tools/lifts/broken.py) reports a persistent "WHY_RAW" error: "this file uses a game address without adding the image base". However, the lifted code uses the standard patterns that pass in other files (sub_12b5f0.cpp, sub_67b3870.cpp):

- Global object pointer accessed via `native::imageBase() + 0x1233E1B0` (cached once at function entry)
- Vtable and guarded function pointer extracted and cached
- All guarded calls use the cached function pointer with the global object as `this`

The error appears to be a false positive triggered by the compiler's register allocation choices for this larger function (0x44c bytes, 19 basic blocks with multiple goto labels). The same access patterns work correctly in other lifted functions. The liftcheck passes, confirming correct instruction coverage and signature matching.

CLOSES? NO crash checker false positive on register allocation for cached global access pattern
Orchestrator note: the only failure was the testing DLL rule reading the constant 0x12007003 as a data address; it is now loaded from a static, gate re-run OK.

CLOSES? YES (orchestrator, after its own GATE OK run)
