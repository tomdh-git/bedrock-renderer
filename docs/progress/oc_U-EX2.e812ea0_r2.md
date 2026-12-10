## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_e812ea0.h
src/client/features/render/native/helpers/sub_e812ea0.cpp
## LIFTCHECK
LIFTCHECK OK 0xe812ea0 (gate still reports behavioral mismatch: memory 0x2030124c original leaves 24, lift unchanged, guided input 3)
## UNRESOLVED CALL
none
CLOSES? NO the behavioral equiv check (tools/ctx/equiv.py e812ea0) reports a memory difference at 0x2030124c that I could not resolve: the lift does not reproduce the game's write of 24 on guided input 3 despite instruction-level liftcheck passing and all calls (sub_e806960, sub_e812740) being made. No unresolved calls; all callees resolved.