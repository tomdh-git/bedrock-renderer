## NEXT
DONE
GATE OK 0xBC7A7C0 - Fixed hardcoded virtual addresses by using native::imageBase() + RVA and native::gameData<T>(RVA) for all game addresses (platform memory global, CFG thunk slot, fail-fast slot, assert message pointer, callback function pointers).