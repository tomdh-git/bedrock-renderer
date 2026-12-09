## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb64cd0.h (header fixes: removed sub_eea6040, kData_F99FFA0, xmm7; fixed sub_e935700 signature)
- src/client/features/render/native/helpers/sub_bb64cd0.cpp (unchanged flawed draft)

## LIFTCHECK
(not run - chunk cpp not translated)

## UNRESOLVED CALL
none

## CLOSES? NO
The chunk cpp (0xbb64cd0..0xbb664cb) is still the flawed full-function draft and fails cppsyntax (undeclared identifiers) and would fail liftcheck coverage; a full translation of ~1100 instructions is required. Header-only fixes completed.