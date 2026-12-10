## NEXT
DONE - U-EX4.6753b50 lifted and verified: cppsyntax OK, gate GATE OK, liftcheck LIFTCHECK OK.

## FILES
- src/client/features/render/native/framebuilder/sub_6753b50.cpp (edited): lazy-init string data pointer now selected from capacity at dest_str+0x18 (`cap < 0x10 ? dest_str : *(char**)dest_str`), matching 0x6753E2B/0x6753E32; key/count arguments to sub_567b570 are now the exact contiguous stack structs `{u64 key; u8 byte}` at [rbp-0x60] and `{u64 count; void* rec}` at [rbp-0x50] instead of separate locals; calls 1-2 use a 16-byte `movups` + `shufps 0` broadcast (0x6753C54/0x6753C67, 0x6753C8F/0x6753CA2); calls 3-6 read the moving float before the hash and the double after it, matching 0x6753CC6, 0x6753D0C, 0x6753D52, 0x6753D98.
- src/client/features/render/native/framebuilder/sub_6753b50.h (edited): added `Sub6753b50KeyArg` / `Sub6753b50CountArg` 16-byte-layout structs with offsetof/size static_asserts; kept `Sub6753b50Frame` offsets, 3-arg x64 ABI declaration, boundary extern declarations, and the 2-arg `native::helpers::sub_66ad950` forward declaration.
- docs/functions/6753b50.md (existing): analysis retained; 'Reversed source (complete)' section describes the lifted .cpp, the 2 lifted callees and 4 boundary callees.
- docs/progress/oc_U-EX4.6753b50.md (this result).

## LIFTCHECK
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6753b50.cpp`
```
src/client/features/render/native/framebuilder/sub_6753b50.cpp: OK (syntax)
```
`python tools/ctx/gate.py 0x6753b50`
```
GATE OK 0x6753B50
```
`python tools/sigs/liftcheck.py 0x6753b50`
```
LIFTCHECK OK 0x6753b50
```

## UNRESOLVED CALL
none

Checklist: X4.6753b50 LIFT sub_6753b50 (0x6753b50, 0x9bc bytes, depth 1, D0, 2 callees in set)

CLOSES? YES
