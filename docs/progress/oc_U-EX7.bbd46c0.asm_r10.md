## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bbd46c0.cpp
src/client/features/render/native/helpers/sub_bbd46c0.h
docs/functions/bbd46c0.md

## LIFTCHECK
LIFTCHECK OK 0xbbd46c0

## UNRESOLVED CALL
0xE93BF00, 0xEEC7570, 0x16F1A20, 0xE943178, 0xE94319C (per dossier)

## GATE
GATE FAIL 0xBBD46C0: call 5 original calls import:memcmp, lift calls 0x51002050. Could not locate the corresponding call site in the lift within this pass; needs manual identification.

CLOSES? NO blocking fact: differential call #5 mismatch (memcmp vs 0x51002050) unresolved.