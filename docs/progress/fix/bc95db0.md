## NEXT
DONE
GATE OK 0xBC95DB0 — removed incorrect sub_f9a8c78 declaration from header (0xF9A8C78 is a data slot holding a function pointer, not a function; calls must use native::gameData<Fn>(0xF9A8C78)(args))