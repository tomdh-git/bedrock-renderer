## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_c2635e0.h
src/client/features/render/native/helpers/sub_c2635e0.cpp
docs/functions/c2635e0.md
## LIFTCHECK
GATE OK 0xC2635E0; cppsyntax OK (syntax); LIFTCHECK OK 0xc2635e0
## UNRESOLVED CALL
none
## Reversed source (complete)
Function lifted at 0xc2635e0. Returns uintptr_t (the allocated/linked node pointer, or the existing match on the duplicate-hit path). Takes a single `void* self` (rcx state object). State field layouts match sub_c2635e0.h offsets with static_asserts. All calls resolved to lifted/boundary symbols: 0x9BC830 (sub_9bc830, boundary alloc), 0x20B330 (sub_20b330, lift set), 0xAC370 (sub_ac370, lift set); the two guard-dispatch indirect calls via 0xF99FFA0 call the allocator function pointer loaded from [[0x1233E1A8]+8] (reinterpret_cast<Fn>(rax)(args)), never naming the 0xF99FFA0 slot and never calling sub_eea6040. No stubs, no TODO, no null guards beyond the original.
CLOSES? YES
