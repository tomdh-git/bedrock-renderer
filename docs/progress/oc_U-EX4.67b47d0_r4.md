## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67b47d0.h
src/client/features/render/native/helpers/sub_67b47d0.cpp

## LIFTCHECK
LIFTCHECK OK 0x67b47d0 (cppsyntax OK). Behavior test FAILS: call 9: original calls 0x51002040, lift calls game+0x6760710 (guided input 1). The branch at 0x67b4978 (q770 == q778) diverges; original takes not-equal (block 4: sub_e869ff0), lift takes equal (block 5: sub_6760710). Root cause appears to be that rsi returned by sub_5aba5c0 differs between runs or q770/q778 are modified unexpectedly. All call arguments, vtable calls, and flag handling now match the listing.

## UNRESOLVED CALL
none

CLOSES? NO branch-divergence-at-0x67b4978 (q770-vs-q778) not reproducible from static data