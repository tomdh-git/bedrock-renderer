## NEXT
DONE

X1.bcb3cf0.c00: GATE OK 0xBCB3CF0.c00 - Fixed syntax errors in chunk 1:
- Fixed hexadecimal floating literal syntax errors in header (removed trailing periods)
- Fixed variable redeclaration issues (rax, rcx_val) by declaring at function scope
- Fixed absolute addresses by using native::imageBase() + RVA for code and native::gameData<T>(rva) for data
- Fixed CFG thunk calls (0xF99FFA0 / sub_eea6040) by reading actual function pointer from vtable and calling directly
- Moved global function pointers to function-local statics to avoid DLL load-time initialization

X1.bcb3cf0.c01: GATE OK 0xBCB3CF0.c01 - Fixed syntax errors in chunk 2:
- Fixed CFG thunk calls (0xF99FFA0) by reading actual function pointer from vtable (rax+0x20) and calling directly
- Fixed dealloc function signature to accept void* for first two arguments
- Fixed absolute address 0x1233E1A8 to use native::gameData<uint64_t>(0x1233E1A8)
- Fixed 0xF9A8C78 cold path call to use native::gameData to read handler function pointer
- Removed unused thunk_eea6040_t variable declaration that caused goto initialization skipping error