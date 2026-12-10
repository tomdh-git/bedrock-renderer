## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6792d90.cpp (fixed vendor_thunk to use native::gameData instead of raw address; cppsyntax now passes)
- src/client/features/render/native/framebuilder/sub_6792d90.h (unchanged; layout constants and static_asserts present)

## LIFTCHECK
LIFTCHECK OK 0x6792d90

## UNRESOLVED CALL
none

## GATE RESULT
GATE FAIL 0x6792d90: behaviour differs from the game's function (original makes 3 calls, lift 1 (guided input 1)). The lift is still a stub (vendor_thunk(0) only) — the function body has not been implemented. The function is 0x7794 bytes (~30KB of assembly, ~1500 lines of disassembly). A complete faithful lift requires implementing every basic block, register allocation, and stack slot usage. Only chunks c03 and c05 exist as separate files; chunks c00, c01, c02, c04 were never written. The chunk sources use a state-mutation model (chunk_c03(ChunkState&)) that does not map directly to the function's register/stack ABI and cannot be used for the behaviour check as-is.

## TOOL REQUESTS
None

CLOSES? NO 0x6792d90 behaviour differs from the game's function: lift is a stub (vendor_thunk(0) only, makes 1 call) while original makes 3 calls on guided input 1. The function body (0x7794 bytes) has not been implemented; only chunks c03 and c05 exist as separate files. Full faithful lift required for behaviour check to pass.