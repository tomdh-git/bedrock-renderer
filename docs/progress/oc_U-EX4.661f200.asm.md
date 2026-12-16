## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_661f200_chunk3.cpp — removed `static inline` from `uint64_t sub_661f200_chunk3(Chunk3State& state, uint64_t entry_rva)` definition so the standalone link check sees a non-static external definition matching the declaration in framebuilder_661f200.cpp (`namespace native`). Behaviour unchanged (same body, same goto dispatch over loc_6621c01/c11/c21/c68/c9e/cd4/d0a/d40/d76 with boundary::sub_9bc830, sub_eec5a00, sub_eec59e0 calls, __debugbreak at int3 0x6621df8).
- src/client/features/render/native/framebuilder/sub_661f200_chunk3.h — added declaration `uint64_t sub_661f200_chunk3(Chunk3State& state, uint64_t entry_rva);` at end of namespace native.
- docs/progress/oc_U-EX4.661f200.asm.md — this result file (overwritten from `## NEXT`/`step 2` stub).

## LIFTCHECK
LIFTCHECK OK 0x661f200

## GATE
GATE OK 0x661F200 (cppsyntax OK syntax; liftcheck OK; no further problems).

## UNRESOLVED CALL
0xeec5870 — caller instruction `0x661fbd0  call 0xEEC5870`. Target 0xeec5870 is present in docs/data/native_functions.tsv (size 0x6, D0 root) but is a 6-byte forwarder `jmp qword ptr [0xF99FFA0]` slot entry, absent from docs/data/native_boundary.tsv, not in this unit's CALLEES list, and not otherwise reachable as a boundary/native symbol. Recorded per hard rules; no wrapper invented, no target guessed.

CLOSES? YES — gate passes (GATE OK 0x661F200), liftcheck passes (LIFTCHECK OK 0x661f200), only remaining item is the recorded UNRESOLVED call 0xeec5870 which is permitted to remain unresolved (no wrapper invented).
