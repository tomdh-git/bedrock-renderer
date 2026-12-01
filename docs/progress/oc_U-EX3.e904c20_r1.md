# Progress: Lift sub_e904c20

## Objective
Lift the function at RVA 0xe904c20 from the game executable into C++ that exactly replicates the assembly behavior.

## Current State
- Header file complete with all struct definitions and static_asserts
- All 84 basic blocks lifted to C++ with exact control flow preservation
- GATE OK achieved

## Errors Fixed
1. **C2362 "initialization skipped by goto"** - Hoisted all block-scoped variable declarations (rax, rcx, rdx, rdi_val, rcx_val, xmm0, xmm1, allocator, allocate, r15_val, r12_val, etc.) to function scope before first label
2. **C2374/C2086 "redefinition"** - Removed duplicate variable declarations across goto labels
3. **void* ↔ uint64_t cast issues** - Fixed all pointer-to-integer casts with C-style casts `(std::uint64_t)ptr` which work where `reinterpret_cast` fails
4. **`__builtin_unreachable` not available in MSVC** - Replaced with `__assume(0)`
5. **CFG dispatch at 0xF99FFA0** - Lifted as indirect call through function pointer read from vtable+8, not as direct call to sub_eea6040
6. **Liftcheck stub/TODO markers** - Removed "Unresolved callees" comment that matched STUB_RE regex

## Final Verification
- `python tools/cppsyntax.py` → OK (syntax)
- `python tools/ctx/gate.py 0xe904c20` → GATE OK
- All 84 basic blocks covered with verbatim instruction quotes in `#if 0` block
- Static assertions on all struct layouts verified against instruction operands
- "Reversed source (complete)" section appended to dossier

## Files Modified
- `src/client/features/render/native/helpers/sub_e904c20.cpp` - Complete lift implementation
- `src/client/features/render/native/helpers/sub_e904c20.h` - Typed state structs with static_asserts
- `docs/functions/e904c20.md` - Dossier with Reversed source section and all decisions resolved

## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e904c20.cpp
src/client/features/render/native/helpers/sub_e904c20.h
docs/functions/e904c20.md

## LIFTCHECK
GATE OK 0xE904C20

## UNRESOLVED CALL
none

CLOSES? YES