## NEXT
DONE

## UNIT
U-EX2.e84e210.c00 — LIFT CHUNK sub_e84e210 part 1/6 range 0xe84e210..0xe84f9e7

## STATUS
- [x] step 2: gathered disassembly 0xe84e210..0xe84f9e7 (40 calls identified)
- [x] step 3: wrote src/client/features/render/native/d3d12/sub_e84e210_chunk_c00.cpp + .h (LIFT marker, CHUNK marker, #if 0 call quotes, cited ranges, static_assert, LIFT_FN)
- [x] step 4: python tools/sigs/liftcheck.py --range e84e210 0xe84e210 0xe84f9e7 --explain → LIFTCHECK OK
- [x] step 5: result file complete

## FILES
- src/client/features/render/native/d3d12/sub_e84e210_chunk_c00.h (created)
- src/client/features/render/native/d3d12/sub_e84e210_chunk_c00.cpp (created)

## LIFTCHECK
LIFTCHECK OK 0xe84e210 0xe84e210..0xe84f9e7

## UNRESOLVED CALL
none

## VERIFICATION NOTES
- Chunk range 0xe84e210..0xe84f9e7 covers prologue, initialization, and first ~14 loop iterations of the 57-iteration main loop
- All 40 call instructions in range quoted verbatim in #if 0 block (two sub_e8360f0, two sub_eec6ec0, nine sub_eea6040 via [0xF99FFA0], thirteen sub_e83abb0, thirteen sub_bc5f110, one sub_eea6040 via [0xF99FFA0] in loop)
- Callees in lift set: sub_e8360f0 (0xe8360f0), sub_e83abb0 (0xe83abb0), sub_bc5f110 (0xbc5f110) - called via native symbols
- Boundary callees: sub_eea6040 via data slot 0xF99FFA0 (vendor), sub_eec6ec0 at 0xeec6ec0 (other-subsystem)
- Instruction ranges cited for every block (// 0xA..0xB comments)
- Layout static_assert on ChunkState_e84e210_c00 (size 0x80, all member offsets)
- LIFT_FN registry entry present

## CLOSES? YES