## NEXT
DONE

## UNIT
U-EX1.bc7f6e0.c00 | sub_bc7f6e0 chunk c00 (0xbc7f6e0..0xbc80ed3, chunk 1 of 2 of function 0xbc7f6e0, VV frame-graph builder)

## FILES
- src/client/features/render/native/bgfx/sub_bc7f6e0_chunk_c00.h
- src/client/features/render/native/bgfx/sub_bc7f6e0_chunk_c00.cpp
- docs/functions/bc7f6e0.md

## LIFTCHECK
cppsyntax OK (only shift-count warning C4293); GATE OK 0xbc7f6e0.c00

## UNRESOLVED CALL
none

## SUMMARY
Lifted chunk c00 into sub_bc7f6e0_chunk_c00.cpp/.h with all locals declared before the first label (C2362 fixed), duplicate rsp28/rsp20 declarations removed, all game data read via native::gameData<T>(0xRVA), data_f5d972d addressed via static_cast<uint64_t>(native::imageBase() + 0xF5D972D) (lea, never loaded), call qword ptr [0xF99FFA0] invoked through RAX function pointer, cross-chunk labels (chunk 2 targets) added as return; stubs. GATE OK.

CLOSES? YES
