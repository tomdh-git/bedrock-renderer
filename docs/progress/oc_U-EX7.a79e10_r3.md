# Progress: Lift sub_a79e10 (0xa79e10)

## Objective
Lift the function at 0xa79e10 from the game executable into C++ that exactly matches the assembly behavior (same reads, writes, calls, control flow, return value, x64 ABI signature).

## Requirements
- Replace `__debugbreak()` placeholders in .cpp with real logic block by block (~6-8 blocks per edit)
- Use `uintptr_t` for register variables to support pointer arithmetic; cast only at dereference
- Call boundary functions via `extern "C"` declarations (sub_a7aaf0, sub_9bc830)
- Use `native::gameData<T>(0xRVA)` for globals, `native::imageBase()` for image base
- Never use raw addresses like 0xF99FFA0; call through function pointer in register
- Run `python tools/ctx/gate.py 0xa79e10` after edits until GATE OK
- Append "## Reversed source (complete)" section to dossier when done

## Decisions
- All register variables use `uintptr_t` for arithmetic, cast to `void*` only when dereferencing
- `rsi_ptr` caches `reinterpret_cast<sub_a79e10_rcx*>(rsi)` for struct member access
- `_InterlockedAdd64` replaced with `_InterlockedExchangeAdd64` (MSVC intrinsic)
- All `nullptr` comparisons with `uintptr_t` changed to `0`
- Stack frame variables kept as `void*` for SIMD/pointer storage
- Local variables (`xmm0`, `xmm1`, `stack_m30`, `r12_val`, `r13_val`, `rcx_val`) declared at function scope to avoid C2362 goto initialization errors

## Completed
- Fixed all 119 basic blocks (0xa79e10..0xa7a92b)
- Added `#include <emmintrin.h>` for SIMD intrinsics
- Fixed `_InterlockedAdd64` → `_InterlockedExchangeAdd64`
- Converted `nullptr` checks to `0` for `uintptr_t` variables
- Fixed struct member access via `rsi_ptr` cached pointer
- Fixed pointer arithmetic on `void*` by casting to `char*` first
- Fixed function calls (`sub_a7aaf0`, `alloc_fn`, `release_fn`) to cast `uintptr_t` args to `void*`
- Added layout assertions (`static_assert`) in source file for struct field offsets
- Appended "## Reversed source (complete)" section to dossier

## Verification
- `python tools/ctx/gate.py 0xa79e10` → GATE OK

## NEXT
DONE - All compilation errors resolved, gate passes, dossier updated.