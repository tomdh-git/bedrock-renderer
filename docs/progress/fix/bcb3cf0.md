## NEXT
DONE

X1.bcb3cf0.c00: GATE OK 0xBCB3CF0.c00 - Fixed header declaring sub_eea6040 as a real function; it is the compiler's CFG indirect-call guard thunk. The header forward declaration was removed. The .cpp correctly reads the allocator function pointer from the vtable (via gameData) and calls it directly.

X1.bcb3cf0.c01: GATE OK 0xBCB3CF0.c01 - Already passing. Chunk 2 correctly handles CFG thunk calls by reading function pointers from vtables.