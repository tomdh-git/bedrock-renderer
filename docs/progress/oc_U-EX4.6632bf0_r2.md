## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6632bf0.cpp (rewrote the previous r1 lift: added the missing raw job-array storage frees after the buffer and texture direct stride-0x18 walks, mirroring loc_6632e45 and loc_6632ee5 via a freeRawStorage helper; kept verbatim call quotes, layout static_asserts, LIFT_FN registration)
- src/client/features/render/native/framebuilder/sub_6632bf0.h (unchanged; DeferredTransactions/JobElem/RefCounted layouts + static_asserts, forward decls for sub_12893d0 and sub_e935700)

## LIFTCHECK
LIFTCHECK OK 0x6632bf0

## UNRESOLVED CALL
none

CLOSES? YES
