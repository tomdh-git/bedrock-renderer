## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c64.cpp (rewritten: own header include, plain `0xRVA  instr` call quotes, boundary call in `namespace native`)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c64.h (new: `ChunkState_bb4c2e0_c64`, layout static_asserts, `boundary_sub_75b60` declaration)
- docs/functions/bb4c2e0.md (appended `## Chunk state (unit c64)` and `## Reversed source (complete) - unit c64`; normalized stray cp1252 bytes to UTF-8 so the gate can parse the dossier)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb5dacb..0xbb5dad1

Gate: GATE OK 0xBB4C2E0.c64
cppsyntax: src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c64.cpp: OK (syntax)

Coverage: the chunk range [0xbb5dacb, 0xbb5dad1) is two instructions, both cited verbatim:
- first: `0xbb5dacb  call 0x75B60` — sub_75b60, classified `stl` boundary, called via `boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)`
- last: `0xbb5dad0  nop` — falls through to 0xbb5dad1
No branches are skipped; the step function compiles in namespace native against the declared ChunkState_bb4c2e0_c64.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
