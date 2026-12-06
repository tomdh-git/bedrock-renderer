## NEXT
DONE - chunk 15/19 (0xbbaae3f..0xbbac5ee) lifted; LIFTCHECK OK; syntax OK.

## FILES
- src/client/features/render/native/helpers/sub_bb96320_c14.h [V] chunk state struct with layout static_asserts, frame constants, macros, and exact-ABI callee declarations (created earlier for this unit). Updated comments to clarify address-only globals.
- src/client/features/render/native/helpers/sub_bb96320_c14.cpp [V] Fixed three hollow lift errors:
  1. Removed `native::gameData()` reads of 0xF99FFA0, 0xF4403B0, 0x12ADF118. The game only takes addresses via LEA.
  2. For 0xF4403B0 and 0x12ADF118: use `native::imageBase() + rva` directly (address-of, not load-from).
  3. For 0xF99FFA0 (CFG thunk): the game loads vtable slots into RAX and calls through the thunk. Lifted code calls the vtable slot function pointer directly (value in RAX), never reads/calls 0xF99FFA0.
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

## CLOSES? YES