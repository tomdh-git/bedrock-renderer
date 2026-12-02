## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bcc0960.h
src/client/features/render/native/helpers/sub_bcc0960.cpp
docs/functions/bcc0960.md

## LIFTCHECK
GATE FAIL 0xBCC0960: cppsyntax failed (crash error: uses a game address without adding the image base). liftcheck passed (dossier + static_assert present).

## UNRESOLVED CALL
none

## CLOSES? NO cppsyntax crash error (game address not rebased) remains unidentified; all blocks translated, compiles with 0 syntax errors, liftcheck passes.