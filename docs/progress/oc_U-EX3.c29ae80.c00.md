## NEXT
DONE

## FILES
src/client/features/render/native/dragon/sub_c29ae80_c00.cpp   (created)
src/client/features/render/native/dragon/sub_c29ae80_c00.h     (created)
docs/functions/c29ae80.md                                        (changed: Chunk state + Reversed source + Struct Fields Touched + Open Questions)

## LIFTCHECK
LIFTCHECK OK 0xc29ae80 0xc29ae80..0xc29b70e

## UNRESOLVED CALL
none

## Summary
Lifted chunk c00 (part 1/2) of sub_c29ae80, range [0xc29ae80, 0xc29b70e),
into src/client/features/render/native/dragon/sub_c29ae80_c00.cpp as
native::dragon::chunk_c29ae80_c00(ChunkState_c29ae80_c00&), with layout
constants and static_asserts in sub_c29ae80_c00.h.  Prologue/init: two heap
allocations (0x2C0, 0x4900), a 0x28 object, a 0x80 object, a 0x30 object,
string building into a temp buffer, refcount setup, and calls to lift-set
helpers sub_c2a4150 / sub_c2a4290 / sub_c2a4cb0 and sub_e935700 /
sub_eec59f0 / sub_eec6ec0.  Heap calls go through the vendor thunk at data
slot 0xF99FFA0 (sub_eea6040, boundary), reached as `call qword ptr
[0xF99FFA0]` after loading the real target into RAX; the lift calls that
pointer directly (never sub_eea6040 / the slot itself).  Every instruction in
the range is inside a cited `// 0xA..0xB` range; every `call` is quoted
verbatim in an `#if 0` block; the .cpp passes cppsyntax.py and liftcheck
--range prints LIFTCHECK OK.  Chunk c01 (0xc29b70e..0xc29c78b) completes the
function (separate unit).

CLOSES? YES
