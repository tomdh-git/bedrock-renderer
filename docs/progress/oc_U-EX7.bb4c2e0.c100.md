## NEXT
DONE - chunk 101/101 (0xbb5dba2..0xbb5dba4, epilogue: nop; int3) lifted as static inline step `chunk_step_101_bb5dba2` in src/client/features/render/native/helpers/sub_bb4c2e0.cpp; liftcheck OK; CLOSES? YES

## FILES
docs/progress/oc_U-EX7.bb4c2e0.c100.md
src/client/features/render/native/helpers/sub_bb4c2e0.cpp
src/client/features/render/native/helpers/sub_bb4c2e0.h
docs/functions/bb4c2e0.md

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb5dba2 0xbb5dba4
LIFTCHECK OK 0xbb4c2e0 0xbb5dba2..0xbb5dba4

Range coverage (chunk 0xbb5dba2..0xbb5dba4, 2 instructions, 0 calls):
- 0xbb5dba2..0xbb5dba3 cited in sub_bb4c2e0.cpp + docs/functions/bb4c2e0.md; first instruction `0xbb5dba2  nop`
- 0xbb5dba3..0xbb5dba4 cited in sub_bb4c2e0.cpp + docs/functions/bb4c2e0.md; last instruction `0xbb5dba3  int3`
- verbatim quotes (inside #if 0 block): `0xbb5dba2  nop`, `0xbb5dba3  int3`; verify_oc match, no-such-instr=0
- no call instruction in range, so no call quotes needed

## UNRESOLVED CALL
none

CLOSES? YES