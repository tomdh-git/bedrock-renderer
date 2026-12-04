## NEXT
DONE

## UNIT
U-EX4.668f080.c02 — LIFT CHUNK sub_668f080 part 3/3 range 0x66903aa..0x6690cca (function size 0x1c4a, chunk size 0x920).

## GOAL
Lift chunk 3 (0x66903aa..0x6690cca) of sub_668f080 into src/client/features/render/native/framebuilder/sub_668f080_c03.cpp (+ existing .h), with marker // CHUNK 0x66903aa..0x6690cca, every call quoted verbatim as a plain `0xRVA  call ...` line inside #if 0 ... #endif, every instruction inside a cited // 0xA..0xB range, density >= 0.05 lines/byte, static_assert, LIFT_FN registry entry, no stubs/TODO/UNVERIFIED. Run liftcheck --range until LIFTCHECK OK, then CLOSES? YES.

## FILES
docs/progress/oc_U-EX4.668f080.c02.md  (this result file)
src/client/features/render/native/framebuilder/sub_668f080_c03.cpp  (rewritten: chunk 3 lift, was a stub)
src/client/features/render/native/framebuilder/sub_668f080_c03.h  (unchanged; layout constants, static_asserts, forward declarations, boundary wrappers)

## LIFTCHECK
LIFTCHECK OK 0x668f080 0x66903aa..0x6690cca

## UNRESOLVED CALL
none. All 50 call instructions in 0x66903aa..0x6690cca are quoted verbatim and resolve to:
- lift-set callees (called by native symbol): sub_675B650, sub_EEC6EC0
- boundary wrappers (native::boundary::): sub_9BC830 (alloc), sub_75720 (stl), sub_E938CB0 / sub_E935740 / sub_E938D70 (os)
- indirect data-slot calls: qword ptr [0xF99FFA0] (vendor thunk, called as function pointer per hard rule) and qword ptr [0xF9A8C78] (std::terminate IAT slot)
No call target is outside the lift set or boundary.

## CLOSES? YES
