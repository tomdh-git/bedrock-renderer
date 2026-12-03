## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c78.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c78.h (new)
- docs/functions/6722cb0.md (appended: 'Chunk state — chunk 79/207' and 'Reversed source (complete) — chunk 79/207')
- docs/progress/oc_U-EX4.6722cb0.c78.md (this file)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x672643e..0x67264bf

Coverage statement (chunk item): the whole range 0x672643e..0x67264bf is cited in sub_6722cb0_c78.cpp (27 instructions, 129 bytes); first instruction of range `0x672643e  mov rcx,[0x1233E1B0]`, last instruction of range `0x67264ba  jmp 0x672674D`. Every call in the range is quoted verbatim as a plain line in the cpp #if 0 block and in the dossier: `0x6726453  call qword ptr [0xF99FFA0]`, `0x6726486  call qword ptr [0xF99FFA0]` (both data-slot CFG dispatch through the boundary thunk 0xeea6040, native_boundary.tsv line 506) and `0x67264ad  call 0xEEC6EC0` (lift-classified callee 0xeec6ec0, native_boundary.tsv line 512, called as native::helpers::sub_eec6ec0). `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c78.cpp` printed `OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES
