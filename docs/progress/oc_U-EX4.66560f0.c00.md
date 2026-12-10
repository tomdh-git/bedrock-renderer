## NEXT
DONE - unit U-EX4.66560f0.c00 (chunk c00 of 0x66560f0, range 0x66560f0..0x66578e0): cppsyntax OK, liftcheck --range OK, gate GATE OK. No further work.

## FILES
docs/progress/oc_U-EX4.66560f0.c00.md - created (this result file)
src/client/features/render/native/framebuilder/sub_66560f0_c00.cpp - unit artifact, verified unchanged: first line `// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed`, `// CHUNK 0x66560f0..0x66578e0` marker, proof block quoting first/last instruction and every call verbatim, `sub_66560f0_chunk_c00(ChunkState_66560f0_c00&)` step function, LIFT_FN registry entry, layout static_assert via header
src/client/features/render/native/framebuilder/sub_66560f0_c00.h - unit artifact, verified unchanged: layout constants, ChunkState_66560f0_c00 (0x68 bytes), static_assert sizeof == 0x68 + field offsets, forward-declared in-lift-set callees
docs/functions/66560f0.md - verified unchanged: sections `## Chunk state (unit c00)` and `## Reversed source (complete) - unit c00` already present with exact required headings

## LIFTCHECK
LIFTCHECK OK 0x66560f0 0x66560f0..0x66578e0

## UNRESOLVED CALL
none - every call in range targets a lift-set callee (0x675E440, 0x67D6D70, 0xEEC6EC0, 0x5ABA5C0 via native symbols), an outside-set known callee (0x9BC830, 0x1EF6F90, 0x5ABA6D0, 0xEEC6DE0, 0xE935700), or the [0xF99FFA0] indirect-call guard, which is called through the RAX pointer loaded at each site (sub_eea6040 never referenced directly, per hard rule)

CLOSES? YES
