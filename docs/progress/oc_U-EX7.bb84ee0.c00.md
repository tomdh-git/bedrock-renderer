## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb84ee0_chunk1.cpp (fixed hollow lift: every `call qword ptr [0xF99FFA0]` now calls the RAX value loaded just before it — the allocator/object vtable slot — with its real arguments; never reads 0xF99FFA0)
- docs/functions/bb84ee0.md (added chunk 1/5 to 'Chunk state' and 'Reversed source (complete)'; kept chunk 5 content)
- docs/progress/oc_U-EX7.bb84ee0.c00.md (this file)

## LIFTCHECK
Chunk coverage statement (range 0xbb84ee0..0xbb86653, part 1/5):
- Whole chunk range cited: `// CHUNK 0xbb84ee0..0xbb86653` present; first instruction 0xbb84ee0  push rbp and last instruction 0xbb86653  movaps xmm0,[rbp+0x2F0] quoted verbatim.
- Every `call` in the range quoted verbatim as plain lines inside `#if 0 ... #endif`.
- `python tools/sigs/liftcheck.py --range 0xbb84ee0 0xbb84ee0 0xbb86653` -> `LIFTCHECK OK 0xbb84ee0 0xbb84ee0..0xbb86653`.
- `python tools/ctx/gate.py 0xbb84ee0.c00` -> `GATE OK 0xBB84EE0.c00` (liftcheck --range OK, cppsyntax OK, hollow-lift check clean, layout static_asserts present).

## UNRESOLVED CALL
none

CLOSES? YES