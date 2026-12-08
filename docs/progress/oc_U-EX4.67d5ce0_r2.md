## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67d5ce0.h
src/client/features/render/native/helpers/sub_67d5ce0.cpp
docs/functions/67d5ce0.md

## LIFTCHECK
GATE FAIL 0x67D5CE0: behaviour differs from the game's function: call 1: original calls game+0x75740, lift calls 0x202ae940 (input 10). cppsyntax OK; liftcheck OK.

## UNRESOLVED CALL
0x67d5fd0  call 0x75740 -> 0x202ae940 in test harness instead of game+0x75740. Both sanctioned call styles (direct extern "C" sub_75740 and native::imageBase()+0x75740) resolve to 0x202ae940 in the test harness, not game+0x75740; no sanctioned accessor yields the game base.

## Blocking fact
The gate's equiv check expects the lift's first call to land at game+0x75740, but in the test harness native::imageBase() resolves to a different base than the game's, so neither extern "C" direct calls nor imageBase()+0xRVA reach game+0x75740. The lift body otherwise matches the listing.

CLOSES? NO game base mismatch in test harness (imageBase() != game base)