## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c46.h (NEW)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c46.cpp (NEW)
- docs/functions/bb4c2e0.md (EXTENDED: added Chunk state (unit c46, chunk 47/101) and Reversed source sections)

## LIFTCHECK
LIFTCHECK OK 0xbb4c2e0 0xbb58f99..0xbb5917e

Coverage: The chunk range [0xbb58f99, 0xbb5917e) contains 93 instructions (485 bytes). Every instruction falls within a cited address range in the source/dossier. First instruction: `0xbb58f99  mov rax,[rbp+0xBD0]`. Last instruction: `0xbb59177  movzx eax,byte ptr [rbp+0xCF7]`. Five calls quoted verbatim:
- `0xbb58fd9  call 0xE935700` (sub_e935700, lift set)
- `0xbb5901e  call 0xE935700` (sub_e935700, lift set)
- `0xbb590ad  call 0x9D6D0` (sub_9d6d0, stl boundary)
- `0xbb5912d  call 0xE935700` (sub_e935700, lift set)
- `0xbb59172  call 0xE935700` (sub_e935700, lift set)
All call targets are in the lift set or boundary table. No stubs, no skipped branches, no UNVERIFIED tags in the source. Layout constants have static_asserts. LIFT_FN registry entry present in .cpp.

## UNRESOLVED CALL
none

CLOSES? YES