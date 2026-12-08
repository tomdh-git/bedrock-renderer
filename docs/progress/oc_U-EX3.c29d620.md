## NEXT

## FILES
src/client/features/render/native/helpers/sub_c29d620.h
src/client/features/render/native/helpers/sub_c29d620.cpp

## LIFTCHECK
GATE FAIL 0xC29D620: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): original makes 4 calls, lift 2 (guided input 1). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

## DECISIONS
- callee signatures are not available from static data; sub_eec5a00 declared extern "C" as (void*, int32_t) matching register setup (rcx=rdi=the copied object header, ecx=5 or 6).
- sub_eec5a10 declared extern "C" as (void*) matching rcx=rdi.
- sub_e935700 (out-of-set thunk) declared extern "C" as (uint64_t, uint64_t, void*, void*) matching register setup (rcx=allocator ptr, rdx=size, r8/r9 unused).
- vtable-slot calls through qword ptr [0xF99FFA0] call the value held in RAX, reinterpret_cast<Fn>(rax)(this), as per unit rules; no static target by design.
- data-slot call qword ptr [0xF9A8C78] read via native::gameData<uintptr_t>(0xF9A8C78) and called with four nullptr args.

CLOSES? NO original makes 4 calls, lift makes 2; the gate's guided input exercises the tail path where the original makes 4 calls and my lift only makes 2 — missing call(s) are in the blocks I still need to map exactly.
