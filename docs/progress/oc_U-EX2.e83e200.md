## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e83e200.h
src/client/features/render/native/helpers/sub_e83e200.cpp
docs/functions/e83e200.md

## LIFTCHECK
GATE OK 0xE83E200

## UNRESOLVED CALL
none

## Reversed source (complete)
The complete lift of 0xe83e200 lives in src/client/features/render/native/helpers/sub_e83e200.cpp. Its typed state layout and every offsetof check are in src/client/features/render/native/helpers/sub_e83e200.h; that header pins all accessed offsets with static_assert, including the four D3D12 buffer records, the two std::vector triples, and the std::_Tree node.
## DECISIONS
- sub_e812740 is invoked through its declared 11-parameter lifted signature; stack parameters the caller does not initialise are passed as zero.
- sub_e815590 is invoked through its single-parameter lifted native symbol.
- sub_e935700 is used for the aligned free path, forwarding the header pointer derived from [ptr-8].
- Data slot 0xF9A8C78 (crash/OS entry at 0xe83e935) is called through native::gameData<void*>(0xF9A8C78) as a null-arg function pointer, per the lifted listing.
CLOSES? YES
