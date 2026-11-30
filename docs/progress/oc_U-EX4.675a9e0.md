## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_675a9e0.h
src/client/features/render/native/helpers/sub_675a9e0.cpp
docs/functions/675a9e0.md

## LIFTCHECK
=== cppsyntax src/client/features/render/native\helpers\sub_675a9e0.cpp ===
src/client/features/render/native\helpers\sub_675a9e0.cpp: OK (syntax)
  'vswhere.exe' is not recognized as an internal or external command,
  operable program or batch file.

=== liftcheck 0x675A9E0 ===
GATE OK 0x675A9E0

## UNRESOLVED CALL
none

## CALLEE CLASSIFICATION NOTE
Callees classified per native_boundary.tsv:
- 0x75b60: boundary=stl (invalid parameter handler)
- 0x9bc830: boundary=alloc (fallback allocator)
- Indirect calls via [0xF99FFA0] resolve to sub_eea6040 (vendor allocator thunk, boundary)

All callees accounted for; no unresolved calls.

CLOSES? YES