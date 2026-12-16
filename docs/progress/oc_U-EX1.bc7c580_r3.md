## NEXT
DONE

## FILES
- docs/functions/bc7c580.md (dossier updated)
- src/client/features/render/native/bgfx/sub_bc7c580.h
- src/client/features/render/native/bgfx/sub_bc7c580.cpp

## LIFTCHECK
LIFTCHECK OK 0xbc7c580

## UNRESOLVED CALL
none

GATE FAIL 0xBC7C580: behaviour differs from the game's function (both were run on the same made-up inputs): call 1 alternates on the TLS guard sequence; original/lift disagree on whether game+0x567c8b0 or game+0xe938cb0 is the first call.
CLOSES? NO TLS guard call sequence disagrees in differential gate behavior
