## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0.h (extended with ChunkState_bb4c2e0_c15 and step declaration)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c15.cpp (new)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb4f980..0xbb4f9e2

Chunk 0xbb4f980..0xbb4f9e2 coverage: every instruction cited, calls quoted verbatim.
Range first: `0xbb4f980  mov rax,[rbp+0xBA0]`
Range last: `0xbb4f9dd  jmp 0xBB4DFC5`
Calls in range: `0xbb4f9c4  call 0xE935700` (sub_e935700, lift set, called via native symbol).
No unresolved calls. All branches translated (Exit_SSO, Exit_Large, Exit_Loop_Continue, Exit_Loop_Exit).
Syntax check: OK.

## UNRESOLVED CALL
none

## CLOSES? YES