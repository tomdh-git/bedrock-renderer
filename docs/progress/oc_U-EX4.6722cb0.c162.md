## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c162.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c162.h (new)
- docs/functions/6722cb0.md (appended 'Chunk state' and 'Reversed source (complete)' sections for chunk 163/207)
- docs/progress/oc_U-EX4.6722cb0.c162.md (this result file)

## LIFTCHECK
Command: python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729346 0x6729390
Output: LIFTCHECK OK 0x6722cb0 0x6729346..0x6729390

Coverage statement: chunk 163/207 range [0x6729346, 0x6729390) is 100% cited; first instruction 0x6729346  lea rax,[rbp+0x770] and last instruction 0x672938a  nop [rax+rax] are quoted verbatim in the .cpp #if 0 block and the dossier; the range's only call, 0x6729368  call qword ptr [0xF99FFA0], is quoted; its slot value sub_eea6040 is boundary vendor (docs/data/native_boundary.tsv line 506) and the effective target is allocator vtable slot 2 loaded into rax. Syntax check: python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c162.cpp -> OK (syntax). verify_oc on docs/functions/6722cb0.md: claimed=448 match=448 mismatch=0 no-such-instr=0.

## UNRESOLVED CALL
none

CLOSES? YES
