## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6610ac0.h
src/client/features/render/native/helpers/sub_6610ac0.cpp
docs/functions/6610ac0.md

## LIFTCHECK
GATE OK 0x6610AC0 (cppsyntax OK, liftcheck OK)

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_6610ac0(void* self, void* out) -> uintptr_t returns out. Copies [self+0x758, 0x758+0xC0) into out via memcpy (sub_eec6ec0), then copies [self+0x818, self+0x818 + self+0x828) into out+0xC0 using a 4-byte unrolled loop followed by a byte loop (out[idx+0xC0]=src[0], out[idx+0xC2..0xC4]=src[1..3] per group; out+0xC1 byte of each group is skipped). Writes out+0xD8 = low byte of self+0x830, zeroes out+0xE0..0xF7 and out+0xF0. If self+0x838 != self+0x840, computes count = self+0x840 - self+0x838; when (count>>6)>>58 != 0 aborts (sub_75b60); otherwise allocates via vtable[1] slot 0xF99FFA0 handle 0x1233E1A8: size = count|0x27 (aligned to 0x20 with [ptr-8]=raw) when count>>6 >= 0x40, else size = count; stores pointer/out metadata at out+0xE0..0xF0, calls sub_9e62b0(self+0x838, self+0x840, ptr, &out+0xE0) and stores its return at out+0xE8, sets out+0xF8 = 1. OOM calls sub_9bc830(size). Sets out+0xF8 = 0 up front; early-returns out when self+0x850 != 1.

CLOSES? YES
