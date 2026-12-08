## NEXT

## FILES
src/client/features/render/native/helpers/sub_e87bd50.h
src/client/features/render/native/helpers/sub_e87bd50.cpp
docs/functions/e87bd50.md

## LIFTCHECK
GATE FAIL 0xE87BD50: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): call 1: original calls game+0x75740, lift calls 0x203b2300 (input 30). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
0x75740 at 0xe87bffd: call 0x75740 - the lift calls game+0x75740 (via native::Boundary/native::imageBase()+0x75740) but the equiv test reports 0x203b2300 (import:_invoke_watson). native::imageBase() returns the test harness base, not the game emulator base, so game code addresses cannot be reached through imageBase()+RVA. The mechanism to call game+0x75740 from lifted code is not available.

CLOSES? NO - equiv test reports 0x203b2300 instead of game+0x75740 for the sub_75740 call at 0xe87bffd; native::imageBase() resolves to test harness base not game emulator base, so game+0x75740 cannot be called from lifted code via any available mechanism (extern C, imageBase()+RVA, or Boundary all resolve to 0x203b2300).