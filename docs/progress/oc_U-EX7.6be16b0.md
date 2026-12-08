## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6be16b0.cpp

## LIFTCHECK
GATE OK 0x6BE16B0

## UNRESOLVED CALL
none

## DECISIONS
- Orchestrator hint: at 0x6be20d3 the argument of sub_9bc830 is rbx_val = size+0x27 (set at 0x6be1782), not rbx; the lift now passes rbx_val.
- The call qword ptr [0xF99FFA0] goes through the value in RAX via reinterpret_cast<FnThunk>(rax)(obj, size), never calling sub_eea6040 directly.
- The import-slot call qword ptr [0xF9A8C78] reads the function pointer through native::gameData<void*>(0xF9A8C78) and calls it with four zero arguments.
- Game slot reads use native::gameData<T>(0xN); no fixed-address pointers are stored.

CLOSES? YES
