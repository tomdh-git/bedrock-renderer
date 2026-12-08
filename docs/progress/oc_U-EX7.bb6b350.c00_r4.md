## NEXT
DONE - unit X7.bb6b350.c00 chunk c00 lifted and liftcheck passes.

## FILES
src/client/features/render/native/helpers/sub_bb6b350_chunk_c00.cpp (changed: fixed call-quote block verbatim address 0xbb6bb69 -> mov rcx,[rbp+0x3F8] to match rdis; no other changes)
docs/progress/oc_U-EX7.bb6b350.c00.md (this file, created)

## LIFTCHECK
LIFTCHECK OK 0xbb6b350 0xbb6b350..0xbb6cb48

Command: python tools/sigs/liftcheck.py --range bb6b350 0xbb6b350 0xbb6cb48 --explain

## UNRESOLVED CALL
none - all 59 call instructions in range 0xbb6b350..0xbb6cb48 are quoted verbatim in src/client/features/render/native/helpers/sub_bb6b350_chunk_c00.cpp (the // CHUNK marker block and #if 0 call-quote block), targets are lifted-set callees or boundary functions.

CLOSES? YES
