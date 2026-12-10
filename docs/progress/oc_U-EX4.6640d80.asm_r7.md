## NEXT
step 2

## FILES
src/client/features/render/native/framebuilder/sub_6640d80.cpp
src/client/features/render/native/framebuilder/sub_6640d80.h
docs/functions/6640d80.md
docs/progress/oc_U-EX4.6640d80.asm.md

## LIFTCHECK
LIFTCHECK OK 0x6640d80

## UNRESOLVED CALL
none

## GATE
GATE FAIL 0x6640D80: behaviour differs from the game's function: the original returns, the lift crashes (input 2). Root cause: UnifiedState simulation in sub_6640d80.cpp does not correctly handle volatile register clobbering across function calls (e.g. stale rdx after call 0x5ABA5C0, s.rdx & 0xFF instead of full s.rdx). Must rewrite sub_6640d80.cpp as real C++ code with real local variables (pattern from sub_67b8030.cpp), not a state-machine dispatcher.

## TOOL REQUESTS
none

CLOSES? NO gate fails: original returns, lift crashes input 2; UnifiedState simulation cannot correctly track volatile register state across calls; need real C++ rewrite
