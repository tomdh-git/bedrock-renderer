## NEXT
DONE

## RESULT
Unit U-EX7.bb4c2e0.c54, chunk 55/101 of sub_bb4c2e0, range [0xbb5da6d, 0xbb5da86) (25 bytes, six instructions) lifted as
`static inline void sub_bb4c2e0_chunk_c54_step(SubBb4c2e0ChunkC54State*)` in
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c54.cpp.

Body: `mov qword ptr [rsp+0x20],0` (fifth x64 argument slot = 0), `xor ecx,ecx`,
`xor edx,edx`, `xor r8d,r8d`, `xor r9d,r9d` (args 1..4 = 0), then
`0xbb5da80  call qword ptr [0xF9A8C78]`. The call is an indirect call through
data slot 0xF9A8C78, lifted exactly as the instruction: the slot pointer is read
at call time (`native::gameData<ImportFnC54>(0xF9A8C78)`) and called with five
zero arguments. Its return value is stored in state->rax, which the next chunk
(0xbb5da86) consumes at 0xbb5da8b (`mov rdi,rax`).

First instruction of the range: `0xbb5da6d  mov qword ptr [rsp+0x20],0`
Last instruction of the range:  `0xbb5da80  call qword ptr [0xF9A8C78]`

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c54.cpp (new)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c54.h (new)
- docs/functions/bb4c2e0.md (appended sections 'Chunk state (unit c54, chunk 55/101)' and 'Reversed source (complete) -- unit c54 chunk 0xbb5da6d..0xbb5da86')
- docs/progress/oc_U-EX7.bb4c2e0.c54.md (this file)

## LIFTCHECK
Command: python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb5da6d 0xbb5da86
Output: LIFTCHECK OK 0xbb4c2e0 0xbb5da6d..0xbb5da86

Coverage statement: every instruction of [0xbb5da6d, 0xbb5da86) is cited in a
range comment in the .cpp and dossier (0xbb5da6d..0xbb5da76, 0xbb5da76..0xbb5da78,
0xbb5da78..0xbb5da7a, 0xbb5da7a..0xbb5da7d, 0xbb5da7d..0xbb5da80,
0xbb5da80..0xbb5da86); the range's single call is quoted verbatim as
`0xbb5da80  call qword ptr [0xF9A8C78]`; first and last instructions are quoted
above and in the .cpp. verify_oc on the .cpp: claimed=6 match=6 mismatch=0
no-such-instr=0. cppsyntax: OK (syntax).

## UNRESOLVED CALL
none as a direct call. The only call is indirect through data slot 0xF9A8C78 at
0xbb5da80 (`0xbb5da80  call qword ptr [0xF9A8C78]`): on disk the slot holds
0xF9B055E, which is .rdata (not executable); the loader patches the slot with the
imported function. Per the data-slot rule it is not a blocker: it is modeled by
reading the slot pointer at call time and calling it with the same five zero
arguments, with the slot RVA documented in the chunk header and dossier.

## TOOL REQUESTS
None.

CLOSES? YES
