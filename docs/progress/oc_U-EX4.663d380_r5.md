# Lift Progress: sub_663d380 (0x663d380)

## Objective
Lift the function at 0x663d380 (BgfxFrameBuilder slot 47) from the game executable into exact C++ that replicates the assembly behavior - same reads, writes, calls in same order, same x64 ABI signature.

## Requirements
- Replace all `__debugbreak()` placeholders in sub_663d380.cpp with real logic block by block
- Use typed state structs from .h with exact offsetof static_asserts matching every accessed offset
- Call callees via their native symbols (sub_a77be0, sub_1771500, etc.) or declare extern "C" for game functions not in lift set
- Never call `sub_eea6040` via the guarded thunk at 0xF99FFA0; instead call the vtable slot function pointer loaded in RAX
- All game addresses must be `native::imageBase() + 0xRVA`, never hardcoded
- No stubs, TODOs, UNRESOLVED markers in final code
- Final gate check must pass (GATE OK)

## Work State
### Completed
- Rewrote sub_663d380.h with proper packed structs and all static_asserts matching proven offsets
- Identified all 119 basic blocks from the CFG

### Active
- Rewriting sub_663d380.cpp from scratch as a single coherent function with all variables declared at function scope

### Blocked
- Cannot run gate check until cppsyntax passes
- The incremental edit approach created inconsistent variable scoping across blocks

## Next Move
1. Rewrite sub_663d380.cpp from scratch as a single coherent function with all variables declared at function scope
2. Replace all `call qword ptr [0xF99FFA0]` patterns with calls through the function pointer loaded in RAX just before the call
3. Use proper x64 MSVC intrinsics for xmm register saves instead of inline asm
4. Ensure every basic block's variables are properly scoped and declared
5. Run `python tools/cppsyntax.py` and `python tools/ctx/gate.py 0x663d380` until GATE OK

## Files
- `src/client/features/render/native/helpers/sub_663d380.h`: Typed state structs with static_asserts
- `src/client/features/render/native/helpers/sub_663d380.cpp`: Lift implementation (needs full rewrite)
- `src/client/features/render/native/Lift.h`: Provides `native::gameData`, `native::imageBase`, `LIFT_FN` macro

## NEXT
Rewrite sub_663d380.cpp from scratch with proper variable declarations, correct call patterns, and no compile errors.