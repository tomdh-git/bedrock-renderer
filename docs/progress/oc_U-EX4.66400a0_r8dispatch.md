# Progress: oc_U-EX4.66400a0 — sub_66400a0 lift (GATE OK)

## Status
GATE OK — all checks passed.

## Completed
- Header `src/client/features/render/native/helpers/sub_66400a0.h` with typed structs (BgfxFrameBuilder, TransactionObject, StackFrame, OutputXmm, R12Context, RspFrame) and offsetof static_asserts — all passing.
- C++ source `src/client/features/render/native/helpers/sub_66400a0.cpp` — full lift of 0x66400a0 (0x801 bytes, 80 basic blocks), goto-based control flow matching assembly.
  - Passes `python tools/cppsyntax.py` (OK syntax, only expected warnings: uninitialized saved_xmm6, not-all-paths-return — inherent to goto control flow).
  - All `extern "C"` declarations at global scope.
  - All local variables declared at function scope (avoids "initialization skipped by goto").
  - `reinterpret_cast` for all void*<->uintptr_t conversions.
  - `_InterlockedDecrement`/`_InterlockedIncrement` use `volatile long*`.
  - Allocator calls read vtable[0] then vtable+8 via `native::imageBase() + 0xF99FFA0`.
  - UnhandledExceptionFilter called via data slot 0xF9A8C78.
  - `sub_11d1f0` forward-declared globally.
  - No stubs/TODOs/null guards/SEH not in original.
  - `static_assert` added to source (in addition to header static_asserts).
- Dossier `docs/functions/66400a0.md` — fully populated:
  - Signature: `__m128i* sub_66400a0(BgfxFrameBuilder* self, __m128i* output, std::uint32_t arg3, void* arg4)` [proven]
  - All 80 basic blocks documented with instruction ranges
  - All 33 callees classified [proven]
  - Struct fields table with [proven] tags
  - `## Reversed source` section appended
  - All `[open]` markers resolved, no stub/TODO/UNVERIFIED markers
  - Address typo fixed (0x664034 -> 0x6640434)

## Verification
- `python tools/cppsyntax.py sub_66400a0.cpp` → OK
- `python tools/sigs/liftcheck.py 0x66400a0` → LIFTCHECK OK
- `python tools/ctx/gate.py 0x66400a0` → GATE OK

## Remaining
- Write result file `docs/progress/oc_U-EX4.66400a0.md` (this file) — DONE
- Set ## NEXT to DONE

## NEXT
DONE — sub_66400a0 lift complete, GATE OK.