## NEXT
DONE — chunk 5/101 (0xbb4dcdb..0xbb4dcea) lifted, LIFTCHECK OK, syntax OK.

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c04.h (new)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c04.cpp (new)
- docs/functions/bb4c2e0.md (appended 'Chunk state (unit c04)' and 'Reversed source (complete) — unit c04 chunk 0xbb4dcdb..0xbb4dcea')
- docs/progress/oc_U-EX7.bb4c2e0.c04.md (this file)

## CHUNK
Range 0xbb4dcdb..0xbb4dcea, part 5/101 of sub_bb4c2e0 (0xbb4c2e0, size 0x118c4).
Instructions, all four cited and quoted (first and last quoted):
- 0xbb4dcdb  lea rcx,[rdi+0x28]
- 0xbb4dcdf  call 0x9BC830   (sub_9bc830, docs/data/native_boundary.tsv class `alloc`)
- 0xbb4dce4  nop
- 0xbb4dce5  jmp 0xBB4D09C
State: SubBb4c2e0ChunkC04State { rdi, jmp_taken } documented in docs/functions/bb4c2e0.md 'Chunk state (unit c04)'. rdi = string length (preceding code at 0xbb4d0b0 uses rdi+1 as allocator byte count; failure path at 0xbb4dcea uses rdi+1). jmp target 0xbb4d09c is the same block targeted by the je at 0xbb4d0c1.

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb4dcdb..0xbb4dcea

(Also: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c04.cpp` -> "OK (syntax)".)

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
