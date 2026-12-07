## NEXT
DONE - chunk 0x664c895..0x664e08c implemented; liftcheck OK; gate OK

## FILES
- src/client/features/render/native/framebuilder/sub_6646980_c04.h
- src/client/features/render/native/framebuilder/sub_6646980_c04.cpp

## LIFTCHECK
LIFTCHECK OK 0x6646980 0x664c895..0x664e08c

## UNRESOLVED CALL
0x1770A70 at 0x664d2c8: `call 0x1770A70` — outside the lift set and no boundary wrapper exists; only quoted verbatim in the #if 0 block, not emitted as a call in the chunk source (per hard rule, no wrapper invented).

## TOOL REQUESTS
None

CLOSES? YES
