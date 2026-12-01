# Progress: Lift sub_c281240 (0xc281240)

## Objective
Lift the function at 0xc281240 (Frame renderer lambda) from the game executable into C++ that exactly matches the x64 ABI, same reads/writes/calls in same order.

## Requirements
- Replace all `__debugbreak()` placeholder blocks with real lifted logic
- Use typed state structs from .h with meaningful field names and correct offsetof static_asserts
- Call callees via their native symbols (sub_c280a80, sub_c280b90, sub_c280b90, sub_c282b80, sub_c27ed70)
- Declare external callees as `extern "C"` at global scope
- Use `native::gameData<T>(0xN)` for globals, `native::imageBase()` for addresses
- No stubs, TODOs, UNVERIFIED, or null guards the original doesn't have

## Decisions
- Renamed struct fields from f<hex> to meaningful names (vtable, field_10, refCount1, etc.)
- Function signature: `uintptr_t sub_c281240(FrameContext*, SourceBuffer*, DestBuffer*, uintptr_t, void*, void*, void*)`
- Stack frame tracked via `__m128i xmm6_save` local variable
- Reference counting uses `_InterlockedDecrement` for atomic dec
- All register variables declared at function scope to avoid "goto skips initialization" errors
- Callee signatures: sub_c280a80 takes typed struct pointers, sub_c280b90 takes void*, sub_c282b80 takes 7 args, sub_c27ed70 takes void*

## Work State
### Completed
- Header file written with all structs and static_asserts
- ~85 of 94 basic blocks lifted in .cpp (blocks 0-84, 86-93)
- Added includes for callee headers (sub_c280a80.h, sub_c280b90.h, sub_c27ed70.h, sub_c282b80.h)
- Moved extern "C" declarations to global scope (sub_c2823A0)
- Fixed type mismatches by using void* or uintptr_t for cross-struct comparisons
- Restructured code to avoid goto skipping variable initialization
- Removed duplicate xmm6 definition
- Fixed sub_c280a80 calls to use typed struct pointers

### Active
- Fixing remaining compilation errors in sub_c281240.cpp (register variables redeclaration, missing variables, callee argument counts)

### Blocked
- Compilation errors: register variables redeclared in inner scopes, missing rdi/rsi/rdx/rcx/rax variables in some blocks, sub_c282b80 argument count mismatch, LIFT_FN template deduction error

## Next Move
1. Remove redeclarations of register variables inside block scopes (r13, xmm0, xmm6, rdi_val, r15_val, etc.)
2. Ensure all register variables are declared once at function scope
3. Fix sub_c282b80 call to match its 7-argument signature
4. Fix LIFT_FN macro usage - the function pointer needs to be a compile-time constant
5. Run cppsyntax check until GATE OK

## Relevant Files
- `src/client/features/render/native/helpers/sub_c281240.h`: Typed state structs (already correct)
- `src/client/features/render/native/helpers/sub_c281240.cpp`: Lift implementation (needs fixes)
- `src/client/features/render/native/helpers/sub_c280a80.h/.cpp`: Callee
- `src/client/features/render/native/helpers/sub_c280b90.h/.cpp`: Callee
- `src/client/features/render/native/helpers/sub_c27ed70.h/.cpp`: Callee
- `src/client/features/render/native/helpers/sub_c282b80.h/.cpp`: Callee
- `docs/functions/c281240.md`: Dossier (needs Reversed source section)
- `docs/progress/gate/0xC281240.log`: Gate check output with errors

## Important Context
- The function is 0xc0d bytes (3085 bytes), very large with 94 basic blocks
- Uses 7 base registers (rcx, rdx, r12, rax, rbp, rbx, rsi) each with their own struct
- Stack layout at rsp+0x20 through rsp+0x150 holds spill slots and args
- Many reference-counted objects with vtable slots 0=destructor, 1=deleter, refCount1 at +8, refCount2 at +0xC
- Callee sub_c2823A0 at 0xC2823A0 is not in lift set - declared extern at global scope
- liftcheck verify_oc passes (57/57 instructions match)
- cppsyntax fails with 102 errors (mostly redeclarations and missing variables)