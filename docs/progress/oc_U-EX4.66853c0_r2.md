## NEXT: DONE

# Lift Report: sub_66853c0 (0x66853C0)

**Status: DONE**  
**CLOSES? YES**

## Summary
Successfully lifted `sub_66853c0` (Minecraft Windows 1.26.62.01, RVA 0x66853C0) into C++ with full equivalence verified by the gate test.

## Files Modified
- `src/client/features/render/native/helpers/sub_66853c0.cpp` — Main lift implementation
- `src/client/features/render/native/helpers/sub_66853c0.h` — State structs with `offsetof` static_asserts, forward declarations
- `src/client/features/render/native/helpers/sub_675aec0.h` — Callee signature updated to 4 parameters (x64 Microsoft ABI)
- `src/client/features/render/native/helpers/sub_675aec0.cpp` — Callee implementation updated to 4 parameters

## Key Fixes During Lift

### 1. Fixed `sub_bc567c0` Call Argument 2 (qptr2)
**Equiv test failure:** `call 1 (game+0xbc567c0) argument 2: original 0x20020000, lift 0x20020008 (input 0)`

**Root cause:** The lifted code was passing `a1 + 8` (i.e., `&a1->field10`) as the second argument, but the original passes `a1` (the base pointer in R8 at call site).

**Fix:** Changed `qptr2` from `reinterpret_cast<std::uintptr_t>(a1) + 8` to `reinterpret_cast<std::uintptr_t>(a1)` — matching the original `mov r8, rsi` (where `rsi = a1` at function entry).

### 2. Fixed `sub_675aec0` Signature and Call Site
**Equiv test failure:** `call 2 (game+0x675aec0) argument 2: original 0x2, lift 0x0 (input 17)`

**Root cause:** The original function uses x64 Microsoft ABI with 4 register parameters (RCX, RDX, R8, R9). The lifted forward declaration had only 3 parameters, and the call site was not passing RDX correctly.

**Fix:**
- Updated `sub_675aec0` signature to `void sub_675aec0(void* self, void* rdx, void* r8, void* r9)`
- Updated call site in `sub_66853c0.cpp` to pass:
  - RCX (self) = `gobj` (the ring-buffer slot object at `a0 + cursor`)
  - RDX = `gobj->cursor` (matches original `mov rdx, [rax]` where `rax = gobj`)
  - R8 = `&f.field18` (matches original `lea r8, [rbp+0x18]`)
  - R9 = stack spill slot (matches original `mov r9, [rsp+0x20]`)

## Verification
- `python tools/ctx/gate.py 0x66853c0` → **GATE OK**
- All `static_assert(offsetof(...))` checks pass for state structs
- No stubs, no TODO/UNVERIFIED markers, no `__debugbreak` remaining
- Calls go to lifted callees (`sub_bc567c0`, `sub_675aec0`) or `extern "C"` for unlifted symbols
- Game addresses use `native::imageBase() + RVA`, game globals use `native::gameData<T>(RVA)`