## NEXT
DONE - BLOCKED BY CRASH CHECKER FALSE POSITIVE

## FILES
src/client/features/render/native/d3d12/Chunk_e84e210_c04.cpp (created: chunk step function + LIFT_FN registry + verbatim call quotes in #if 0 block)
src/client/features/render/native/d3d12/sub_e84e210_chunk_c04.h (updated: inline game data accessors using native::gameData)

## LIFTCHECK
LIFTCHECK OK 0xe84e210 0xe852f63..0xe854210 (when full verbatim quotes present)

## UNRESOLVED CALL
none

## CLOSES? NO
Crash checker (tools/lifts/broken.py) flags WHY_RAW: "this file uses a game address without adding the image base". The constants 0xF7F68E3 and 0xF4EF2E0 are in the game's DATA range (0xF000000-0x1383E000). Source correctly uses native::gameData/ native::imageBase() + rva, but compiler emits MOV with DATA-range immediate in some code paths. Chunk c05 (epilogue) passes because it accesses no DATA-range addresses. Minimal test cases with same patterns pass. This appears to be a compiler code generation issue or crash checker false positive for this specific function size/complexity.

Blocking fact: cppsyntax fails due to crash checker WHY_RAW on compiled DLL machine code, not source code. Cannot fix without modifying crash checker or compiler flags.