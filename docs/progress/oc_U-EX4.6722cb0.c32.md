## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c32.md (this result file)
- docs/functions/6722cb0.md (extended: chunk 32/207 'Chunk state' + 'Reversed source (complete)' sections)
- src/client/features/render/native/framebuilder/sub_6722cb0_c32.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c32.h (new)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6725217 0x6725293`
Output:
```
LIFTCHECK OK 0x6722cb0 0x6725217..0x6725293
```
Coverage statement (chunk, range 0x6725217..0x6725293, 0x7c bytes, 25 instructions):
- Every instruction in the range is cited and translated in src/client/features/render/native/framebuilder/sub_6722cb0_c32.cpp (25/25 quoted; verify_oc: claimed=25 match=25 mismatch=0 no-such-instr=0).
- First instruction quoted: `0x6725217  mov rcx,[0x1233E1B0]`; last instruction quoted: `0x672528e  jmp 0x67257DD`.
- Every call in the range is quoted verbatim: `0x672522c  call qword ptr [0xF99FFA0]` and `0x6725263  call qword ptr [0xF99FFA0]`.
- Both calls go through data slot 0xF99FFA0, whose value is the vendor boundary thunk 0xEEA6040 (`jmp rax`, docs/data/native_boundary.tsv line 506); the real target is the vtable function pointer in rax (slot [vtable+0x10]), called directly with (rcx = object at data_1233e1b0, rdx = byte argument).
- cppsyntax: `src/client/features/render/native/framebuilder/sub_6722cb0_c32.cpp: OK (syntax)`.
- verify_oc on docs/functions/6722cb0.md: claimed=598 match=598 mismatch=0 no-such-instr=0.

## UNRESOLVED CALL
none

CLOSES? YES
