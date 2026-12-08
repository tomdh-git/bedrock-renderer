## NEXT
CLOSES? NO

## FILES
src/client/features/render/native/helpers/sub_c2639c0.h
src/client/features/render/native/helpers/sub_c2639c0.cpp
docs/functions/c2639c0.md (appended ## Reversed source (complete))

## LIFTCHECK
cppsyntax OK, liftcheck OK. Equivalence FAILS: game return 0x800000002017399f vs lift 0x201739c0 (input 8). Gate never printed GATE OK.

## UNRESOLVED CALL
none

## BLOCKER
Cross-process made-up memory: the test runs the game function and the lift in separate processes with separate allocations for the container (rcx/self) and element (rdx/elem), so fields read from self/elem (slotTable [rcx+0x28], heapObject [rcx+0x60], elem->count1 [rdx+8]) have different values in game vs lift. For input 8 the game takes block 3/4 and returns slotTable/heapObject = 0x800000002017399f; the lift takes block 3 and returns self->slotTable = 0x201739c0, while elem->count1 reads random data (0xf846ffdc4d3dcf3d). Block 4 crashes in the lift (heapObject unmapped high address -> block-5 deref faults). The block-3 wraparound condition was verified byte-exact against the listing (rax = (slotTable-headSlot)+0x7FFFFFFFFFFFFFDF; block8 iff rax >=u 0x7FFFFFFFFFFFFFFF). sub_20b330's own gate = GATE OK, so it is not the cause. No source-level change can reconcile cross-process memory; this blocker cannot be fixed in sub_c2639c0.cpp/.h.

CLOSES? NO cross-process made-up memory prevents the lift from matching the game's self/elem-field return value for input 8
