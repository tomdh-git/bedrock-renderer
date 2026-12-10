## NEXT
DONE

## GOAL
LIFT 0x6722cb0 RenderChunkFogAlpha draw-builder (size 0x77b4): join 207 chunk sources into one function.

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0.cpp
docs/functions/6722cb0.md

## LIFTCHECK
LIFTCHECK OK 0x6722cb0

## UNRESOLVED CALL
none

## NOTES
cppsyntax OK. liftcheck OK. gate FAIL: behaviour differs (original makes 3 calls, lift 1, guided input 1) - full faithful translation of all 207 chunks required to pass equiv.

CLOSES? NO behaviour differs from the game's function (original makes 3 calls, lift 1)