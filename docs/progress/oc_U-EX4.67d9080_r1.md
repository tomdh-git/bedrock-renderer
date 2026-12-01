## Progress: Lift sub_67d9080 (0x67d9080)

### Summary
Successfully lifted function at 0x67d9080 (size 0xa1b) from the game exe into exact C++ that replicates its behavior (same reads, writes, calls, control flow, x64 ABI signature).

### Completed
- Header structs for rcx, rdx, r8, r9, r14, rax, rbp, rsp with correct field names/types/offsets and `offsetof` static_asserts
- Function signature: `void sub_67d9080(void* self, void* a1...a18)` (19 args matching rbp+0xd0..0x138 spills)
- All 80 basic blocks translated (0x67d9080..0x67d9a9b)
- All `__debugbreak()` placeholders replaced with real statements matching the disassembly
- Calls use lifted callees by their native symbols, or `extern "C"` for boundary functions
- Game globals accessed via `native::gameData<T>(0xRVA)`; no hardcoded absolute addresses
- No `UNVERIFIED`, `TODO`, `stub`, etc. in source; factual comments only
- Dossier updated with `## Reversed source (complete)` section mentioning static_asserts

### Key fixes during lift
- Fixed pointer field types in rax struct (f680, f758, f768, f770, f778, f698, f6e0, f6e8, f830, f838, f860, f868, f890, f898, f8a8, f8b0, etc.) from uint64_t to void*
- Fixed r14 handling: introduced r14_flag (uint64_t) for initial flag test and r14_ptr (void*) for pointer phase
- Inlined all gameData indirect-call patterns (CALL_GD macro removed)
- Fixed pointer arithmetic on void* fields using reinterpret_cast<uintptr_t>
- Declared rax at function scope to avoid "undeclared identifier" in later blocks
- Fixed r14_ptr initialization to not be skipped by goto
- Replaced broken callee headers with extern "C" forward declarations matching call-site arity
- Fixed ThreadLocalObject_get namespace to match declaration

### Gate status
GATE OK 0x67D9080

## NEXT
DONE