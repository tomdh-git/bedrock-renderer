## NEXT
DONE step 2

## FILES
- src/client/features/render/native/helpers/sub_bb6b350_chunk_c01.cpp
- src/client/features/render/native/helpers/sub_bb6b350_chunk_c01.h

## LIFTCHECK
Chunk c01 (0xbb6cb48..0xbb6e31c) fully lifted:
- All instructions in range cited verbatim from _a file (0xbb6cb48..0xbb6e31c)
- First instruction: 0xbb6cb48  mov rax,[rsi]
- Last instruction: 0xbb6e316  call qword ptr [0xF99FFA0]
- All 62 call instructions quoted verbatim in #if 0 block and implemented
- Calls to lift-set callees: sub_5679db0 (x2), sub_56b8630, sub_e869ff0, sub_568ad40, sub_568c420 (x2), sub_5693a80 (x11), sub_56939c0 (x2), sub_bc2be20 (x2), sub_bc2c040, sub_76a8a0, sub_7a7870, sub_c4bba0 (x2), sub_e86b370, sub_bc2bca0 (x2), sub_655cea0, sub_eec6de0
- Calls to boundary callees: sub_e935700 (x8), sub_9d6d0 (x3)
- Calls via [0xF99FFA0] (sub_eea6040) resolved to vtable dispatch pattern (9 instances)
- No stubs, no skipped branches, no UNVERIFIED/TODO in code
- Compiles cleanly (python tools/cppsyntax.py OK)

## UNRESOLVED CALL
none

## CLOSES? YES