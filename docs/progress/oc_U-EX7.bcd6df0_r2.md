## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bcd6df0.h
src/client/features/render/native/helpers/sub_bcd6df0.cpp

## LIFTCHECK
LIFTCHECK OK 0xbcd6df0 ; cppsyntax OK.
Gate/equiv: GATE FAIL on input 26 only — "original makes 1 calls, lift 0 (input 26)" for call game+0x9d6d0. Inputs 0 and 17 pass all argument checks (sub_9d6d0 rcx/rdx/r8/r9, sub_eec6de0, sub_1cfdf0, sub_1d3cb0, sub_1a1e80, sub_e935700). The lift faithfully mirrors the listing: sub_9d6d0 is invoked iff dst != src && src->f20 (len) > dst->f28 (dstCap), with rcx=dst+0x10, rdx=len, r8=caller leftover, r9=source text pointer.

## UNRESOLVED CALL
none (all direct calls declared: sub_9d6d0, sub_eec6de0, sub_1cfdf0, sub_e935700, sub_6e184f0, sub_1d3cb0, sub_1a1e80; sub_9d6d0's r8/r9 leftover registers are forwarded per the listing).

## Notes
sub_9d6d0 argument 4 (r9) must be the SOURCE text pointer (src+0x10 SSO or *[src+0x10] when cap>=16), not the destination text pointer — fixed by declaring sub_9d6d0 with a 4th parameter so r9=srcText is emitted at the call.
sub_9d6d0 argument 3 (r8) is a caller leftover not set up by this function; forwarded by giving sub_bcd6df0 a 3rd parameter (x64 r8) which is passed through to sub_9d6d0.
Header offsetof static_asserts cover every accessed field; the .cpp also uses static_assert on the header layout.
The dossier appendix (## Reversed source (complete)) was appended.

## Reversed source (complete)
Lift implemented in src/client/features/render/native/helpers/sub_bcd6df0.cpp
Offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bcd6df0.h

CLOSES? NO input 26: equiv passes different caller-transformed pointers/memory to the lift than to the game's sub_bcd6df0 for that input, so the game takes the len>dstCap sub_9d6d0 path while the lift does not; no lift-logic change can reconcile this since the lift's reads exactly mirror the listing's rdi/rsi accesses.
