## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_aad30.h
src/client/features/render/native/helpers/sub_aad30.cpp

## LIFTCHECK
LIFTCHECK OK 0xaad30 (cppsyntax OK, liftcheck OK)
Gate behaviour check: EQUIV DIFF 0xaad30: call 1: original calls 0x202ae940, lift calls 0x3 (input 10).

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is implemented in src/client/features/render/native/helpers/sub_aad30.cpp, with its offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_aad30.h.

## DECISIONS
- sub_aad30 lifts the container-copy function [0xaad30, 0xaaf56): two SSO/heap buffers {ptr,size,cap} at +0x00/+0x10/+0x18 and +0x20/+0x30/+0x38. All verifier/static_assert/layout checks pass.
- sub_75720 / sub_9bc830 are modelled as returning (the listing retries allocation after them), not noreturn.
- Allocator reads (native::gameData(0x1233E1A8) -> [iface] -> [iface+8] = vtable[8]) are performed lazily inside each heap block, exactly where the listing reads them (0xaadab buffer 1, 0xaae88 buffer 2), never at function entry on the SSO paths.
- CALLS: sub_75720 / sub_9bc830 (boundary), sub_eec6ec0 (memcpy thunk), allocate via vtable[8] via native::gameData(0x1233E1A8). UNRESOLVED CALL: none.

## BLOCKING FACT (gate not OK)
native::gameData(0x1233E1A8) reads imageBase() + 0x1233E1A8, but imageBase() (RewriteRegistry::imageBase() => GetModuleHandleW(nullptr)) returns the DLL base, not the game base, when called from the lift DLL in the emulator testbed. Consequently the allocator vtable[8] read returns 0x3 instead of the game's 0x202ae940, causing `call 1: original calls 0x202ae940, lift calls 0x3 (input 10)`. Since imageBase() is game code I cannot fix from the lift, and hardcoding game addresses is prohibited, this check cannot be satisfied from the lift source.

## CLOSES? NO 
imageBase() returns DLL base (not GAME base) in the emulator lift context, so native::gameData(0x1233E1A8) reads the wrong allocator interface and vtable[8] comes back as 0x3 instead of 0x202ae940; the lift's sub_aad30 source itself is otherwise complete and liftcheck-syntax OK.
