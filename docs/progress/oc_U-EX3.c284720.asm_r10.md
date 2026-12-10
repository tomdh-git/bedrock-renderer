## NEXT
DONE — GATE OK 0xC284720 (python tools/ctx/gate.py 0xc284720), LIFTCHECK OK. Assembled single-function lift of 0xc284720 (size 0x2024) with real prologue/epilogue and locals; no behaviour change to the previous attempt, only the three malformed native::Boundary call sites fixed (function-type template argument -> Boundary<void, Args...>), which was the whole gate failure (C2091 in Lift.h cascade + C2064 at the three sites). Dossier docs/functions/c284720.md already complete (Reversed source (complete), no Chunk state section).

## FILES
docs/progress/oc_U-EX3.c284720.asm.md
src/client/features/render/native/dragon/sub_c284720.cpp

## LIFTCHECK
LIFTCHECK OK 0xc284720

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
