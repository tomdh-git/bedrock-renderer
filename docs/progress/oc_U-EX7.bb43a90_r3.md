## NEXT
DONE
## FILES
- src/client/features/render/native/helpers/sub_bb43a90.h
- src/client/features/render/native/helpers/sub_bb43a90.cpp
- docs/functions/bb43a90.md
## LIFTCHECK
GATE FAIL 0xBB43A90: behaviour differs from the game's function: original makes 16 calls, lift 0 (guided input 1).
## UNRESOLVED CALL
none
CLOSES? NO lift emits 0 calls vs game's 16 calls on guided input 1; root cause undetermined (possible crash before first call in block 0 due to __readgsqword TLS or imageBase/gameData invalid memory in test environment, or sub_5698290 crash on null rdx_arg)
