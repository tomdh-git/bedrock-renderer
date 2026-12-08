## NEXT
DONE

## UNIT
U-EX1.bc2e890 | sub_bc2e890 at 0xbc2e890, size 0x1de (0xbc2e890..0xbc2ea6e), depth 1, milestone D0, region bgfx, root added 0xbb7efb0, callees_in_set: none.

## FILES
- src/client/features/render/native/bgfx/sub_bc2e890.h
- src/client/features/render/native/bgfx/sub_bc2e890.cpp
- docs/functions/bc2e890.md

## LIFTCHECK
LIFTCHECK OK 0xbc2e890

## UNRESOLVED CALL
none

## SUMMARY
Lift fixed: function returns dest (first argument, rcx). The original overwrites rax with dest at 0xbc2e9d8 (`mov rax,[rbp-8]`) and never redefines it before ret; earlier `_ret`/`src->f110` is consumed for the dest->f110 write only. GATE OK 0xbc2e890 (equiv SAME, cov 85%, 8/10 inputs).

CLOSES? YES