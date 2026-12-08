## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c36.h (created)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c36.cpp (created)
- docs/functions/bb4c2e0.md (appended: Chunk state (unit c36) and Reversed source (complete) - unit c36)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb57540..0xbb5758d

## UNRESOLVED CALL
none

## COVERAGE STATEMENT
The chunk range 0xbb57540..0xbb5758d is fully cited:
- First instruction: `0xbb57540  mov rax,[rbp+0xBA0]`
- Last instruction: `0xbb57588  jmp 0xBB55E00`
- Every instruction in the range is translated to C++ in sub_bb4c2e0_chunk_c36.cpp
- All verbatim instruction quotes are present in the `#if 0` block
- No calls to external functions (only internal jumps to other chunks: 0xBB55E05, 0xBB55E00, 0xBB5DA6D)

CLOSES? YES