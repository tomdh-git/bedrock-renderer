## NEXT
DONE

## GOAL
U-EX1.bc2c040: lift sub_bc2c040 (0xbc2c040, size 0x1c5). Prior lift passed liftcheck but equiv failed (memory 0x20010318: original leaves 3, lift 0, input 19). Fixed the lifted behavior to match the disassembly instruction-for-instruction; liftcheck OK, gate OK, equiv SAME.

## FILES
- src/client/features/render/native/bgfx/sub_bc2c040.cpp (fixed: small-alloc path no longer aligns/stores a header; self->buf written only on alloc paths so SSO leaves buf=0; memcpy + null-terminate unconditional; sub_9bc830 called with cap+0x28 / cap+1 not nullptr; negative-size path calls sub_75720 then int3 fail-fast)
- docs/functions/bc2c040.md (replaced 'Reversed source' with complete 'Reversed source (complete)' including verbatim call quotes)

## LIFTCHECK
LIFTCHECK OK 0xbc2c040

## UNRESOLVED CALL
none

## CHECKS
gate.py: GATE OK 0xBC2C040
equiv.py: EQUIV SAME 0xbc2c040 cov 80% inputs 13/60

CLOSES? YES
