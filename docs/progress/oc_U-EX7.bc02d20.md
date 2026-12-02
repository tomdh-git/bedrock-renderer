## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bc02d20.cpp — fixed 6 C2440 casts (L547 q_c88=(std::uint64_t)_rcx; L804 _r9=(void*)q_9a8[0]; L904 _rcx=(void*)q_9a8[0]; L955 _rcx=(void*)q_c28; L1127 _rcx=(void*)u_278; L1141 _rdx=(void*)u_288); full lift blocks 0-82, signature uintptr_t sub_bc02d20(void* self, void* a1, void* a2, void* a3), no __debugbreak / [open] NOT LIFTED, every block with // 0xA..0xB range comments, LIFT_FN + static_assert present.
- docs/functions/bc02d20.md — marked lifted (blocks 0-82, coverage complete); added `## Reversed source` section free of [?]/[I]/TODO/UNVERIFIED; all calls quoted verbatim.

## LIFTCHECK
`python tools/ctx/gate.py 0xbc02d20` -> GATE OK 0xBC02D20 (cppsyntax OK, liftcheck OK: LIFTCHECK OK 0xbc02d20).

## UNRESOLVED CALL
none

CLOSES? YES
