## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e815840.cpp
src/client/features/render/native/helpers/sub_e815840.h
docs/functions/e815840.md

## LIFTCHECK
GATE OK 0xE815840; cppsyntax OK; liftcheck LIFTCHECK OK 0xe815840

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_e815840.cpp, and its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_e815840.h.
Fixed the x64 MS ABI parameter mapping: `rcx` base now uses `self` (RCX register = self object) instead of `rcx_arg` (R8 register); `st->f8e` and `r15s->f0` now use `rbp_arg` (RDX = dx, zero-extend u16 for f0) instead of `r9d_arg`; `st->f76` now uses `r8_arg` (R9 register = edi, di) instead of 0; call arg2 `rdx` now uses `rbp_arg` (dx). All other block logic unchanged. Gate failure arg1 (original 0x20bee178 vs lift 0x20c0e178, diff 0x130000) resolved by the rcx-base fix.

CLOSES? YES
