## NEXT
DONE

## SUMMARY
Unit U-EX7.bb4c2e0.c10 (chunk 11/101 of sub_bb4c2e0): lifted range 0xbb4f60e..0xbb4f62d (role body), the MSVC std::string big-allocation deallocate adjustment block, into a static inline step function with live state in ChunkState_bb4c2e0_c10. No call in range. The `jae 0xBB5DA6D` exits to chunk 55/101 (unit c54, already lifted range 0xbb5da6d..0xbb5da86); the fall-through goes to chunk 12/101 at 0xbb4f62d (chunk c11, `call 0xE935700`).

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c10.h (created)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c10.cpp (created)
- docs/functions/bb4c2e0.md (extended with 'Chunk state (unit c10, chunk 11/101)' and 'Reversed source (complete) — unit c10 chunk 0xbb4f60e..0xbb4f62d')
- docs/progress/oc_U-EX7.bb4c2e0.c10.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb4f60e 0xbb4f62d`
Output:
```
LIFTCHECK OK 0xbb4c2e0 0xbb4f60e..0xbb4f62d
```
Also run: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c10.cpp` -> `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c10.cpp: OK (syntax)`.

Coverage statement (CHUNK item): all 8 instructions of [0xbb4f60e, 0xbb4f62d) are cited in the step function and quoted verbatim as plain lines inside `#if 0 ... #endif` in sub_bb4c2e0_chunk_c10.cpp. First instruction: `0xbb4f60e  mov r8,[rcx-8]`. Last instruction: `0xbb4f62a  mov rcx,r8`. The range contains no `call`, so there are no call quotes and no call targets; the chunk source compiles against the declared ChunkState_bb4c2e0_c10 (layout asserts + cppsyntax above).

## UNRESOLVED CALL
none

CLOSES? YES
