## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bbd46c0_chunk_c00.h
- src/client/features/render/native/helpers/sub_bbd46c0_chunk_c00.cpp

## LIFTCHECK
LIFTCHECK NOT RUN - source has 101 compilation errors preventing static verification. Major issues:
- Static assertions fail due to incorrect struct offset calculations
- Duplicate field definitions in ChunkState_c00 struct
- Type mismatches (uint8_t* vs uint64_t) throughout the .cpp
- Undeclared identifiers (chain_head, chain_limit, rdi_mask, edx, r14, r9)
- Missing struct members (qword_230, qword_238, qword_2E0_lo, etc.)
- Syntax errors in complex hash table lookup loops
- Function parameter type mismatches for forward-declared callees

## UNRESOLVED CALL
0xe93bf00 at 0xbbd48c6 (call 0xE93BF00)
0xe943178 at 0xbbd5e31 (call 0xE943178)
0xe94319c at 0xbbd5e41 (call 0xE94319C)
0xeec7570 at 0xbbd4cf2, 0xbbd4d3b (call 0xEEC7570)
0x16f1a20 - not directly called in this chunk but listed in plan

## CLOSES? NO
Chunk source does not compile - 101 MSVC errors prevent liftcheck verification. Requires complete rewrite of struct layouts and type-correct C++ translation with proper goto/label handling.