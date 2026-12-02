## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_56cec80.cpp
- docs/functions/56cec80.md

## LIFTCHECK
GATE OK 0x56CEC80

## UNRESOLVED CALL
none

## DECISIONS
- All 8 direct callees resolved: sub_568ad40, sub_56d03a0, sub_56d2310 (lift set); sub_78ed0, sub_76a8a0, sub_9bc830, sub_655cea0 (boundary); sub_e935700 (lift set).
- Indirect calls via data slots 0xF99FFA0 (vtable slots 1/4) and 0xF9A8C78 (data-slot function pointer) resolved through native::gameData + reinterpret_cast.
- String "0'mE" at 0xF25CB10 referenced via native::imageBase() + 0xF25CB10.
- Game global at 0x1233E1A8 accessed via native::gameData<void*>(0x1233E1A8).
- Return values: 1 on normal exit path (block 17), 0 on crash path (block 20).
- Signature: uintptr_t sub_56cec80(void* self, sub_56cec80_r8* a2, sub_56cec80_r9* a3)

CLOSES? YES
