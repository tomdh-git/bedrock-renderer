## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c07.md
- src/client/features/render/native/framebuilder/sub_6722cb0_c07.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c07.h (new)
- docs/functions/6722cb0.md (extended: 'Chunk state — chunk 7/207' and 'Reversed source (complete) — chunk 7/207')

## LIFTCHECK
Chunk coverage statement: range 0x6722fdc..0x6722ff0 (20 bytes) is covered instruction-for-instruction by the source block `// 0x6722fdc..0x6722ff0` in sub_6722cb0_c07.cpp and by the dossier section cited above. The range contains exactly two instructions, both quoted verbatim (plain lines in the source `#if 0` block and in the dossier):
0x6722fdc  mov dword ptr [rbp+0x7FC],0
0x6722fe6  mov dword ptr [rbp+0x800],0
First instruction of the range: 0x6722fdc  mov dword ptr [rbp+0x7FC],0
Last instruction of the range: 0x6722fe6  mov dword ptr [rbp+0x800],0
There are no `call` instructions in this range, so there is no call quote to classify.
Supplemental range check (assembled-function liftcheck invoked with --range) printed exactly:
LIFTCHECK OK 0x6722cb0 0x6722fdc..0x6722ff0
C++ syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c07.cpp` printed `src/client/features/render/native/framebuilder/sub_6722cb0_c07.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
