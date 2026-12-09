## NEXT
step 2

## FILES
src/client/features/render/native/helpers/sub_bbbfc50_chunk_c05.h (exists, needs fixing: native::render->native::helpers, remove sub_eea6040, remove duplicate decls, boundary via native::Boundary)
src/client/features/render/native/helpers/sub_bbbfc50_chunk_c05.cpp (exists skeleton, needs full rewrite: add CHUNK marker, full translation of 0xbbc4670..0xbbc5e70, all call quotes, LIFT_FN)

## STATUS
Explored conventions via c00/c04/c06. r2 left partial skeleton encoding only 0xbbc4670..0xbbc46fd + 0xbbc4702..0xbbc471D. Full translation not yet written. docs/functions/bbbfc50.md already contains '## Chunk state (unit c05)' and '## Reversed source (complete) - unit c05' (r2 appended). Need to rewrite cpp in pieces (<=120 lines per edit) and verify with cppsyntax + liftcheck --range.

## UNRESOLVED CALL
none

## LIFTCHECK
not yet run

CLOSES? NO partial skeleton only