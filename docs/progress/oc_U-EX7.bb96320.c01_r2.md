## NEXT
DONE: chunk c01 call quotes fixed verbatim against the disassembly; liftcheck OK.

## FILES
- src/client/features/render/native/helpers/sub_bb96320_c01.cpp (fixed plain-line call quotes in #if 0 block: 0xbb9906d `call 0x567E510`, 0xbb98420 `call 0x9BC830`, 0xbb984cf `mov rdx,r13`)
- docs/progress/oc_U-EX7.bb96320.c01.md (this result file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range bb96320 0xbb97a70 0xbb99201`
`LIFTCHECK OK 0xbb96320 0xbb97a70..0xbb99201`

## UNRESOLVED CALL
none

CLOSES? YES
