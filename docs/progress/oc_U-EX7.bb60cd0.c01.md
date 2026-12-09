## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb60cd0_chunk2.cpp (fixed 8 verbatim call addresses, added missing 0xbb63012 quote)
- src/client/features/render/native/helpers/sub_bb60cd0_chunk2.h (pre-existing, unchanged)
- docs/functions/bb60cd0.md (appended chunk state and reversed source for unit c01)
- docs/progress/oc_U-EX7.bb60cd0.c01.md (this file)

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range bb60cd0 0xbb6247c 0xbb63c76
LIFTCHECK OK 0xbb60cd0 0xbb6247c..0xbb63c76

$ python tools/sigs/verify_oc.py src/client/features/render/native/helpers/sub_bb60cd0_chunk2.cpp
src/client/features/render/native/helpers/sub_bb60cd0_chunk2.cpp: claimed=47 match=47 mismatch=0 no-such-instr=0

$ python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb60cd0_chunk2.cpp
src/client/features/render/native/helpers/sub_bb60cd0_chunk2.cpp: OK (syntax)

Range first instruction quoted: `0xbb6247c  mov qword ptr [rbp+0x480],0`
Range last instruction quoted:  `0xbb63c74  jmp short 0xBB63CC1`
Marker present: `// CHUNK 0xbb6247c..0xbb63c76`

## UNRESOLVED CALL
none

CLOSES? YES