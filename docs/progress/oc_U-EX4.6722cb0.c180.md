## NEXT
DONE — chunk 181/207 (0x6729af6..0x6729b40) lifted; LIFTCHECK OK; syntax OK.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c180.h (created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c180.cpp (created)
- docs/functions/6722cb0.md (appended: 'Chunk state — chunk 181/207' and 'Reversed source (complete) — chunk 181/207')
- docs/progress/oc_U-EX4.6722cb0.c180.md (this file)

## LIFTCHECK
Coverage statement: the whole chunk range 0x6729af6..0x6729b40 is translated, all 19 instructions cited as `// 0xA..0xB` blocks; first instruction quoted `0x6729af6  lea rax,[rbp+0x770]`, last instruction quoted `0x6729b3a  nop [rax+rax]`; the one call is quoted verbatim `0x6729b18  call qword ptr [0xF99FFA0]` (thunk slot -> sub_eea6040 `jmp rax`, docs/data/native_boundary.tsv line 506, vendor; effective target = allocator vtable slot [rax+0x10]).

Command output:
LIFTCHECK OK 0x6722cb0 0x6729af6..0x6729b40

Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c180.cpp` -> `sub_6722cb0_c180.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES
