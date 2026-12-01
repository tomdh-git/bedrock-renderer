## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c29f820.h
- src/client/features/render/native/helpers/sub_c29f820.cpp

## LIFTCHECK
GATE OK 0xC29F820

## UNRESOLVED CALL
none

CLOSES? YES

## Reversed source (complete)
The lifted `sub_c29f820` (BgfxFrameBuilder::endFrame) at 0xc29f820 (size 0x6e8) is complete with:
- All 74 basic blocks translated from x64 assembly to C++ with exact control flow (goto labels matching RIP addresses)
- State structs with real field names/types matching every memory access (offsetof static_asserts verified)
- Lifted callees called via native symbols: sub_c2a7b60, sub_c2a7ce0, sub_c2a80c0
- Boundary functions via extern "C": sub_75740, sub_9bc830, sub_e935700, sub_eec6de0
- Game data globals via native::gameData<T>(RVA) and native::imageBase() + RVA for RIP-relative data
- No stubs, TODOs, UNVERIFIED, or null guards the original doesn't have
- CFG thunk calls (call qword ptr [0xF99FFA0]) correctly lifted as direct calls through the function pointer in RAX
- Pre-declared all variables at function top to avoid C2362 goto initialization skipping errors
- sub_c29f820_r14.f28 correctly typed as uint32_t (lock xadd at 0xc29fa8b proves 32-bit)
- All register variables use std::uintptr_t for pointer arithmetic
- static_asserts on all struct layouts verified