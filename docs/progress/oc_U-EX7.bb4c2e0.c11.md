## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_c11.cpp (rewritten: standalone declarations, no include of sub_bb4c2e0.h whose c00 static_asserts fail the syntax gate; defines ChunkState_bb4c2e0_c11 and step function)

## LIFTCHECK
Coverage statement for chunk 0xbb4f62d..0xbb4f632: the range is one basic block with a single instruction, which is both the first and last instruction:
`0xbb4f62d  call 0xE935700                                ; -> sub_e935700`
Quote of call verbatim:
`0xbb4f62d  call 0xE935700`
Target sub_e935700 is in the lift set and forward-declared/called via native symbol `void sub_e935700(void*, std::size_t)`. Range begins and ends at `0xbb4f62d..0xbb4f632`; no other instructions, branches, or calls in the chunk.

## UNRESOLVED CALL
none

CLOSES? YES
