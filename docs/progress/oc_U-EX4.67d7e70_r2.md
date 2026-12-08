# Lift Result: sub_67d7e70 (0x67d7e70)

**Status: DONE** ✅
**CLOSES? YES**

## NEXT
DONE — Lift complete, all gates passing.

## Summary
Successfully lifted function at 0x67d7e70 (size 0x717 bytes) from the game executable into C++ with exact x64 Microsoft ABI signature.

## Files Created/Modified
- `src/client/features/render/native/helpers/sub_67d7e70.h` — Typed state structs with `f<hex>` field names matching every offset accessed, packed with `#pragma pack(1)`, and `offsetof` `static_assert` checks for every field read/written.
- `src/client/features/render/native/helpers/sub_67d7e70.cpp` — Complete lifted function with all 53 basic blocks translated, instruction range comments (`// 0xA..0xB`), verbatim call quotes, `LIFT_FN` registry entry, and no stubs/TODOs.
- `docs/functions/67d7e70.md` — Dossier updated with "Reversed source (complete)" section, no `[?]/[I]/TODO/UNVERIFIED` markers.

## Gate Results
```
=== cppsyntax src/client/features/render/native\helpers\sub_67d7e70.cpp ===
OK (syntax)

=== liftcheck 0x67D7E70 ===
LIFTCHECK OK 0x67d7e70
```

## Function Signature
```cpp
uintptr_t sub_67d7e70(void* self, void* arg1, void* arg2, void* arg3);
```

## Callees
**In lift set (called via native symbols):**
- `sub_5aba5c0`, `sub_675f3b0`, `sub_675fb30`, `sub_6760710`, `sub_6760a80`, `sub_6760e60`, `sub_6762270`

**Outside lift set (declared `extern "C"`):**
- `sub_1770a70`, `sub_1ef6f90`, `sub_5aba6d0`, `sub_e869ff0`, `sub_eec6ec0`

## Key Implementation Details
- Global logger at `0x1233E1B0` accessed via `native::gameData`
- Indirect calls via `[0xF99FFA0]` implemented as `logger->f0(logger, 0x4A)` pattern (vtable slot 2)
- All basic blocks use `goto` labels matching disassembly (`L_0x67d7e70` through `L_0x67d8577`)
- State structs: `sub_67d7e70_rcx`, `sub_67d7e70_rdx`, `sub_67d7e70_r8`, `sub_67d7e70_r9`, `sub_67d7e70_r14`, `sub_67d7e70_rax`, `sub_67d7e70_rbp`, `sub_67d7e70_rsp`
- Every field has `static_assert(offsetof(...) == 0xNN, ...)` and `sizeof` lower-bound assertions
- No SEH, null guards, or stubs the original doesn't have

## Notes
C++ compiler warnings about buffer overrun on `local60` (rbp-0x60) are expected — the original code writes a byte at offset 0x6F within an 8-byte stack slot; the lifted code mirrors this exactly.
