## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb6a1a0.h
src/client/features/render/native/helpers/sub_bb6a1a0.cpp
docs/functions/bb6a1a0.md

## LIFTCHECK
cppsyntax OK; liftcheck LIFTCHECK OK 0xbb6a1a0; gate: GATE FAIL 0xBB6A1A0 behaviour differs from the game's function: original makes 5 calls, lift 2 (input 32)

## UNRESOLVED CALL
none

CLOSES? NO gate reports behaviour differs from the game's function: original makes 5 calls, lift 2 (input 32); all 18 direct call sites were verified byte-for-byte against the listing (including guarded-indirect calls through the value in RAX, IAT slot 0xF9A8C78 via native::gameData, and boundary callees via native::Boundary), all branch conditions and struct offsets match the listing, no __debugbreak/stub/TODO/UNVERIFIED remains, but the residual call-count/path difference on input 32 could not be resolved statically
