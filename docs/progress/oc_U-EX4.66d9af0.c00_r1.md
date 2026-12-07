## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_66d9af0_c00.cpp (created)
- src/client/features/render/native/framebuilder/sub_66d9af0_c00.h (already existed)
- docs/functions/66d9af0.md (already existed, chunk state documented)

## LIFTCHECK
Chunk 0x66d9af0..0x66db2e1: prologue + phase1 grouping. First instruction: 0x66d9af0  push rbp. Last instruction: 0x66db2e1  mov rcx,[rbp+0x358]. All call targets quoted verbatim in #if 0 block. Header with layout static_asserts exists. LIFT_FN registry entry present.

## UNRESOLVED CALL
none (all callees are in lift set or boundary: sub_74c870, sub_eec6de0, sub_9bc830, sub_e935700, sub_74c9c0, sub_eec6ed0, sub_47e8f0, sub_bb68930, sub_4df8370, sub_4e019a0, sub_66d8f60, sub_67da040, sub_e869ff0, sub_e86b370, sub_19932c0, sub_567db00, sub_e938cb0, sub_e935740, sub_e938d70, and indirect via F99FFA0 slot)

## TOOL REQUESTS
None

CLOSES? YES