## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c28b930.h
- src/client/features/render/native/helpers/sub_c28b930.cpp
- docs/functions/c28b930.md

## LIFTCHECK
GATE OK 0xC28B930

## UNRESOLVED CALL
0xE935700 at 0xC28BBB5: `call 0xE935700` — sub_e935700 is external (declared extern "C"), not in lift set or boundary tables
0xF9A8C78 at 0xC28BBE6: `call qword ptr [0xF9A8C78]` — data-slot function pointer call, handled via native::gameData

## CLOSES? YES
