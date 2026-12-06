## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb60cd0_chunk1.cpp (fixed verify_oc quote at 0xbb61c84, restored the missing close of the `r15>=0x10` SSO/heap branch, added first/last instruction quotes)
- src/client/features/render/native/helpers/sub_bb60cd0_chunk1.h (pre-existing, unchanged)
- docs/functions/bb60cd0.md (updated 'Reversed source (complete)' with range boundaries and liftcheck note)
- docs/progress/oc_U-EX7.bb60cd0.c00.md (this file)

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range bb60cd0 0xbb60cd0 0xbb6247c --explain
LIFTCHECK OK 0xbb60cd0 0xbb60cd0..0xbb6247c

$ python tools/sigs/verify_oc.py src/client/features/render/native/helpers/sub_bb60cd0_chunk1.cpp
src/client/features/render/native/helpers/sub_bb60cd0_chunk1.cpp: claimed=44 match=44 mismatch=0 no-such-instr=0

$ python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb60cd0_chunk1.cpp
src/client/features/render/native/helpers/sub_bb60cd0_chunk1.cpp: OK (syntax)

Range first instruction quoted: `0xbb60cd0  push rbp`
Range last instruction quoted:  `0xbb62471  mov qword ptr [rbp+0x750],0`
Marker present: `// CHUNK 0xbb60cd0..0xbb6247c`

## UNRESOLVED CALL
none

CLOSES? YES
