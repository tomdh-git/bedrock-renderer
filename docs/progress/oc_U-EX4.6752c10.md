## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6752c10.h
src/client/features/render/native/helpers/sub_6752c10.cpp

## LIFTCHECK
GATE OK 0x6752C10

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_6752c10.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_6752c10.h.

## DECISIONS
- The game function reads a1 from RDX and a2 from R8 (listing: cmp [rdx+0x40],1; mov rcx,[r8+0xA70]; ...), so the C++ signature uses a pad first parameter (RCX) followed by a1 (RDX) and a2 (R8) to match the game's register convention exactly; declaring it as standard 2-arg (RCX,RDX) made the lift read different registers than the original and crash on equiv input 3.
- Fast path (a2==null) is the plain sum weight[i]*table[f1i*0x248+0x44]; the SSE unpcklps/mulps/shufps 0x55/addss sequence reduces to this same sum, verified against the listing.
- Bucket layout: each hash bucket is two uint64s {head, first} at [r8+hash*16] and [r8+hash*16+8]; walk terminates on cur==head (full circle) or on a f10 match; a matched-or-empty node equal to the sentinel r9 is skipped per block 10's cmp rbx,r9.

CLOSES? YES
