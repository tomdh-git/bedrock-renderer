## NEXT
DONE — lift of sub_67c0a80 (0x67c0a80, size 0x1af, 1.26.62.01, D0, depth 1, 1 callee in set) complete; GATE OK and LIFTCHECK OK.

## FILES
- docs/progress/oc_U-EX4.67c0a80.md (this result file; overwrites earlier stub/_r* attempts)
- docs/functions/67c0a80.md (Callees table row + Reversed source updated to guard-vtable-slot semantics; verbatim quotes kept)
- src/client/features/render/native/framebuilder/sub_67c0a80.cpp (removed Boundary<sub_eea6040> wrapper; hoisted vslot2 to top locals before first label/goto; call site now calls rax = vtable[+0x10] via cast fn(global_allocator, slot); trailing comment updated)
- src/client/features/render/native/framebuilder/sub_67c0a80.h (comments updated: guard at [0xF99FFA0] jmp rax to allocator vtable slot 2; signature unchanged void(void*, void*))

Side effects written by gate: docs/progress/gate/0x67C0A80.log, docs/progress/gate/equiv_gate.tsv (tool-managed, not counted as unit files).

## LIFTCHECK
LIFTCHECK OK 0x67c0a80

GATE OK 0x67C0A80

## UNRESOLVED CALL
none

Verbatim call quotes (two spaces after address, from dump_67c0a80.txt):
0x67c0b4a  call 0x67C0C50                                ; -> sub_67c0c50
0x67c0b57  call 0xE935700                                ; -> sub_e935700
0x67c0b6e  call 0x67C0C50                                ; -> sub_67c0c50
0x67c0b7b  call 0xE935700                                ; -> sub_e935700
0x67c0bbb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

The 0x67c0bbb call is the compiler CFG guard: it jumps to rax, which holds the allocator object's vtable slot 2 (+0x10, loaded at 0x67c0bb4 from the object at [0x1233E1A8]); rcx = object, rdx = slot. It is not a boundary and not sub_eea6040.

CLOSES? YES
