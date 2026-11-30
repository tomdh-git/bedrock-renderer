## NEXT
DONE
0xBC8EB90.c01: GATE OK. Fixed void*/uint64_t type confusion (all register temporaries are uint64_t), replaced raw `0xF99FFA0`/`0x1233E1A8` derefs with native::gameData, replaced stored raw vtable `0xF44B3F0` with native::imageBase()+0xF44B3F0, hoisted temporaries past gotos, removed namespace-scope LIFT_FN (void)0 expression-statement, added layout static_asserts.
0xBC8EB90.c03: GATE OK. Declared rcx/rdx/r8/dl at function scope, replaced raw `0xF99FFA0`/`0xF9A8C78` derefs with native::gameData, replaced raw string pointers 0x12AE1CC0/0xF5BD4D0/0xF7D20C6/0xBC961D0 with native::imageBase()+RVA, read *0x12AE1CC0 via native::gameData<uint32_t>, hoisted refcount/new_count initializers past gotos, removed LIFT_FN, added layout static_asserts.
