## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c282b80.h
src/client/features/render/native/helpers/sub_c282b80.cpp

## LIFTCHECK
GATE OK 0xC282B80

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_c282b80.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_c282b80.h.

Decisions:
- Block 7 (0xc282c1f): r8 is still a2 from entry (not modified in blocks 0-6), so `sub r8,rdx` computes a2-a1; do NOT reset r8=rdx first.
- Signed `sar` shifts (blocks 1, 7, 13, 14) use arithmetic shift via int64_t reinterpretation, not logical shift, because the subsequent `jle` tests the signed result.
- sub_c282db0 is called through its native symbol from sub_c282db0.h; sub_c281240 is declared extern "C" with four arguments per the call sites.
- sub_c282b80_elem and sub_c282b80_rsp packed structs with offsetof static_asserts in the header.

CLOSES? YES
