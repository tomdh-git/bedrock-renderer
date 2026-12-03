## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c64.md
- docs/functions/6722cb0.md (extended: 'Chunk state — chunk 65/207' and 'Reversed source (complete) — chunk 65/207')
- src/client/features/render/native/framebuilder/sub_6722cb0_c64.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c64.h (new)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6726086..0x67260f9

(command: python tools/sigs/liftcheck.py --range 0x6722cb0 0x6726086 0x67260f9)
Syntax: src/client/features/render/native/framebuilder/sub_6722cb0_c64.cpp: OK (syntax)

## UNRESOLVED CALL
none

Both calls in the range (0x672609b and 0x67260c9) are `call qword ptr [0xF99FFA0]`, the CFG guard dispatch slot holding boundary vendor thunk 0xEEA6040 (`jmp rax`, docs/data/native_boundary.tsv line 506). The real target is read at run time from [*[0x1233E1B0] + 0x10] into rax and called directly as a function pointer with (rcx, rdx, r8=0, r9=0), documented in the .h and dossier.

## CLOSES? YES
