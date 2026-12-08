## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c18.cpp
src/client/features/render/native/helpers/sub_bb4c2e0.h (extended with ChunkState_bb4c2e0_c18 and step declaration)
docs/functions/bb4c2e0.md (extended with Chunk state and Reversed source for unit c18)

## LIFTCHECK
Chunk range 0xbb51230..0xbb5123c (12 bytes, 3 instructions) fully covered:
- Instruction ranges cited: // 0xbb51230..0xbb5123c beside the step function body
- Every instruction translated to C++:
  - 0xbb51230  mov rdi,[rdi] → state.rdi = *reinterpret_cast<std::uintptr_t*>(state.rdi)
  - 0xbb51233  cmp rdi,rsi → state.je_taken = (state.rdi == state.rsi)
  - 0xbb51236  je 0xBB529B3 → branch outcome stored in state.je_taken
- Verbatim quotes in #if 0 block in .cpp:
  bb51230  mov rdi,[rdi]
  bb51233  cmp rdi,rsi
  bb51236  je 0xBB529B3
- No calls in this range, so no call quotes needed beyond the verbatim instruction quotes
- Chunk state struct ChunkState_bb4c2e0_c18 defined with static_asserts for layout
- Step function sub_bb4c2e0_chunk_c18_step declared in header and defined in .cpp

Coverage statement: All 3 instructions in range [0xbb51230, 0xbb5123c) are cited and translated. No calls occur in this range.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES