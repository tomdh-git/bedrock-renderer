## NEXT
DONE

## FILES
- docs/progress/oc_U-EX7.bb4c2e0.c87.md (this unit log)
- docs/functions/bb4c2e0.md (extended: chunk state c87 + reversed source section for chunk 88/101)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c87.h (new: layout constants, ChunkState_bb4c2e0_c87, static_asserts, boundary_sub_75b60 forward decl, LIFT_FN registry entry)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c87.cpp (new: step sub_bb4c2e0_chunk_c87_step for range 0xbb5db55..0xbb5db5b)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb5db55..0xbb5db5b

Command: python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb5db55 0xbb5db5b
Coverage: chunk range [0xbb5db55, 0xbb5db5b) fully cited (first instruction 0xbb5db55  call 0x75B60, last instruction 0xbb5db5a  nop); call quoted verbatim as plain line `0xbb5db55  call 0x75B60` inside the #if 0 block of the .cpp; verify_oc matches the exe listing.

## UNRESOLVED CALL
none — sub_75b60 (0x75b60) is classified `stl` boundary in docs/data/native_boundary.tsv and called via the forward-declared wrapper `native::helpers::boundary_sub_75b60(rcx, rdx, r8, r9, xmm0, xmm1)`.

## VERIFICATION
- cppsyntax.py on the .cpp: OK (syntax)
- static_asserts for ChunkState_bb4c2e0_c87 layout (offsets 0x00/0x08/0x10/0x18/0x20/0x30, sizeof 0x40) in the .h
- Range size 6 bytes, density well above the 0.05 lines/byte minimum

CLOSES? YES
