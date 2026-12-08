## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_678cf10.h
src/client/features/render/native/helpers/sub_678cf10.cpp
docs/functions/678cf10.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0x678CF10 (cppsyntax OK, gate OK)

## UNRESOLVED CALL
none

## DECISIONS
- Fixed signature to `uintptr_t sub_678cf10(void* self, void* out)` (rcx=self, rdx=out); the original skeleton cast both pointers from `self`.
- Call 2 (0x678cfb7, sub_678f410) argument 3 (r8) is `self->f10` (`[rdi+0x10]`), not `&loc_30`; this was the reported mismatch (game value 0xc90000007a vs lift stack input 46).
- st.fd0 = *(uintptr_t*)(*(uintptr_t*)(self+0x18)) — one extra dereference vs the skeleton.
- raxObj1 base is V0 = *(uintptr_t*)(*(uintptr_t*)self); subsequent reads (rax_v1 = V0[1] at offsets 0x0/0x10/0x14/0x18/0x28/0x38/0x47, di from V0[0]+0xE2) use that base.
- Output stores to `out` are byte-precise, including the overlapping store at out+0x17f (xmm2) after out+0x170 (xmm1).
- f1e0 is always 0 (set at 0x678cf9e, never set to 1), so the sub_e935700 / import-slot call paths are dead and never executed.
- No unresolved calls; all callees (sub_e86b370, sub_678f410, sub_67e23f0, sub_e935700) declared extern "C" and resolved via the lift set.
- No game global reads; no imageBase/gameData needed for this function.
- Field names kept as f<hex> to match offsetof static_asserts; no offsets moved.

CLOSES? YES
