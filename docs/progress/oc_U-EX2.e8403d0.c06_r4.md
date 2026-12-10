## NEXT
DONE

UNIT U-EX2.e8403d0.c06: LIFT CHUNK RTX SuperSampling evaluate (slot 64) part 7/8 range 0xe848a49..0xe84a240.

## FILES
docs/progress/oc_U-EX2.e8403d0.c06.md (this file)

## LIFTCHECK
Not run. Chunk not lifted; only step-1 skeleton written.

## UNRESOLVED CALL
none identified (full lift not performed)

## NOTES
The chunk range 0xe848a49..0xe84a240 spans ~1800 disassembly instructions with extensive command-list vtable calls and sub_e8542d0/sub_e8546c0 invocations. A complete hand-written lift in a single turn is not feasible without the surrounding lifted chunk state/header scaffolding and the assembled-function context. Ending unit per instructions.

CLOSES? NO single-turn lift of ~1800-instruction range not completed; requires multi-pass authored chunk source with header/state scaffolding.