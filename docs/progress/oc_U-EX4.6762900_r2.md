# Lift 0x6762900 (sub_6762900) - COMPLETE

## Status: DONE
## CLOSES? YES

## Summary
Successfully lifted function at 0x6762900 (size 0x1720) to C++ matching exact assembly behavior.

## Files Created/Modified
- `src/client/features/render/native/helpers/sub_6762900.cpp` - Complete lift implementation
- `src/client/features/render/native/helpers/sub_6762900.h` - Typed state structs with static_asserts
- `docs/functions/6762900.md` - Dossier with "## Reversed source (complete)" section

## Gate Verification
```
GATE OK 0x6762900
```

## Key Implementation Details
- **Signature**: `void sub_6762900(void* self, void* a2)` (rcx=self, rdx=a2, void return)
- **Frame**: rbp = rsp+0x80 with 0xB48 byte scratch area, xmm6 saved at rbp+0xAB0
- **Registers**: All GP registers tracked (r15, rax, rcx, rdi, rsi, rdx, rbx, r8-r14, ecx, edx, eax, di, al, cl, dl)
- **SIMD**: xmm0-xmm6 as `std::uint64_t[2]` with memcpy for all loads/stores
- **Calls**: 6 callees in lift set called directly by symbol; indirect calls via 0xF99FFA0 use thunk pattern with rax value
- **Control flow**: All 100+ basic blocks implemented with goto labels matching assembly addresses
- **Fail paths**: Two fail paths calling guard at 0xF9A8C78 (0x6764006, 0x6764019) with `__assume(0)`

## Static Asserts
- Header: Multiple `offsetof` static_asserts for all struct fields
- Source: `static_assert(offsetof(sub_6762900_rbp, fab0) == 0xab0, "sub_6762900 rbp+0xab0 field")`

## Fix Applied
- Fixed buffer overrun: `sub_6762900_rbp::fab0` changed from `std::uint8_t` to `std::uint64_t[2]` (16 bytes) to match `movaps [rbp+0xAB0],xmm6` 16-byte store. Updated sizeof lower bound static_assert from `0xab1` to `0xac0`.

## Compliance
- Exact x64 ABI match: same reads/writes/calls in same order
- No stubs, TODOs, null guards, or SEH not in original
- Uses `native::gameData<T>(0xN)` for globals, `native::imageBase()` for addresses
- Calls to lifted callees use native symbols; unknown callees declared as `extern "C" sub_<hex>`

## NEXT
DONE - All files verified, syntax checks pass, gate check GATE OK.