## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c91.md
- docs/functions/6722cb0.md (appended section 'Chunk state — chunk 92/207' and 'Reversed source (complete) — chunk 92/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c91.cpp
- src/client/features/render/native/framebuilder/sub_6722cb0_c91.h

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6726813..0x6726823

Coverage statement: chunk 92/207 range 0x6726813..0x6726823 (16 bytes, four instructions) is fully cited in sub_6722cb0_c91.cpp (`// 0x6726813..0x6726823`), every instruction translated
(0x6726813 mov rcx,r15; 0x6726816 lea r8,[rbp+0x110]; 0x672681d call 0x5ABA6D0; 0x6726822 nop), the range's only call quoted verbatim in the `#if 0` block,
first/last instructions quoted (0x6726813 mov rcx,r15 / 0x6726822 nop). verify_oc: claimed=89 match=89 mismatch=0 no-such-instr=0. cppsyntax: OK.
Chunk state declared in sub_6722cb0_c91.h (ChunkState_6722cb0_c91, 10 live-in regs, sizeof 0x50, static_asserts); call goes through the stl boundary
wrapper Boundary<...> sub_5aba6d0 ("sub_5aba6d0", docs/data/native_boundary.tsv line 278).

## UNRESOLVED CALL
none

CLOSES? YES
