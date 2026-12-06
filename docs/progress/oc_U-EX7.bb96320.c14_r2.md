## NEXT
DONE - chunk 15/19 (0xbbaae3f..0xbbac5ee) lifted; LIFTCHECK OK; syntax OK.

## FILES
- src/client/features/render/native/helpers/sub_bb96320_c14.h [V] chunk state struct with layout static_asserts, frame constants, macros, and exact-ABI callee declarations (created earlier for this unit).
- src/client/features/render/native/helpers/sub_bb96320_c14.cpp [V] added `// CHUNK 0xbbaae3f..0xbbac5ee` marker and an `#if 0` block quoting the first in-range instruction, all 48 in-range calls, and the last in-range instruction verbatim.
- docs/progress/_c14_listing.txt [V] rdis listing of 0xbbaae3f..0xbbac5f0 used as analysis input.
- docs/progress/oc_U-EX7.bb96320.c14.md [V] this result file.

## LIFTCHECK
Command:
    python tools/sigs/liftcheck.py --range bb96320 0xbbaae3f 0xbbac5ee --explain

Exact output:
    LIFTCHECK OK 0xbb96320 0xbbaae3f..0xbbac5ee

Syntax check:
    python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb96320_c14.cpp
    src/client/features/render/native/helpers/sub_bb96320_c14.cpp: OK (syntax)

## UNRESOLVED CALL
none

CLOSES? YES
