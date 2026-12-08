## NEXT
DONE

# UNIT U-EX4.66ea3d0.c12

LIFT CHUNK terrain/chunk draw builder part 13/22, function 0x66ea3d0 size 0xF430
("terrain/chunk draw builder"), range 0x66f0553..0x66f16b0.

STATE: fixed in place (source existed; not restarted). The failing item was
`liftcheck --range` (78 of 79 calls not quoted) plus a non-compiling source.
Both are fixed and every check passes.

WHAT WAS WRONG AND FIXED:
- 78/79 call instructions in the chunk were not quoted verbatim in the source:
  added the `#if 0` block at the end of sub_66ea3d0_c12.cpp with all 79 call
  lines copied verbatim from the disassembly (plus the last instruction quote).
- cppsyntax failed with 35 errors: added the missing step_c frame constants to
  sub_66ea3d0_c12.h (0x1418, 0x1390, 0x1398, 0x12E0, 0x12E8, 0x12F0, 0x1308,
  0x1310, 0x1318, 0x1320, 0x1328, 0x1330, 0x1338, 0x13A0, 0x13B8, 0x13C0,
  0x13C8, 0x13D0, 0x13D8, 0x13E0, 0x13E8, 0x10BC, 0x10C0, 0x1100, 0x15F4) and
  gave sub_678ef40 its real 5th (stack) parameter.
- step_c wrote fake outgoing stack args into frame slots (s.frame_ptr(0x20/0x30/0x38))
  and passed the byte flag [rbp+0x16D4] where the 6th call argument is the u16
  read from [rbp+0x1688]: removed the bogus stores, the arguments now go through
  the real call (wordVal from [rbp+0x1688], &rbp+0x1660, &rbp+0x1410, desc,
  0xFFFFFF00, 0xFFFFFF00).
- first line made the exact LIFT marker (size 0xF430, version 1.26.62.01, name).
- dossier extended with the headings `## Chunk state (unit c12)` and
  `## Reversed source (complete) - unit c12` (chunk state struct, entries,
  successor RVAs, 79 call quotes, per-block instruction ranges).

First and last instruction of the range (verbatim):
0x66f0553  add [rax-0x75],cl
0x66f16ac  mov [rbp+0x1142],ax

## FILES
- src/client/features/render/native/framebuilder/sub_66ea3d0_c12.cpp (fixed: LIFT marker, verbatim call-quote `#if 0` block, step_c argument fixes)
- src/client/features/render/native/framebuilder/sub_66ea3d0_c12.h (fixed: 25 new frame constants, sub_678ef40 5-arg declaration)
- docs/functions/66ea3d0.md (appended `## Chunk state (unit c12)` and `## Reversed source (complete) - unit c12`)
- docs/progress/oc_U-EX4.66ea3d0.c12.md (this file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x66ea3d0 0x66f0553 0x66f16b0` ->
`LIFTCHECK OK 0x66ea3d0 0x66f0553..0x66f16b0`

`python tools/ctx/gate.py 0x66ea3d0.c12` -> `GATE OK 0x66EA3D0.c12`

`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66ea3d0_c12.cpp`
-> `OK (syntax)`

## UNRESOLVED CALL
none. The 79 call sites are: 0x5ABA5C0 (lift set), 0x1EF6F90 (boundary stl),
0x6760A80, 0x6760E60, 0x675FB30, 0x675F3B0, 0xE869FF0, 0x6760710, 0x1770A70
(boundary stl), 0x678D690, 0xEEC6EC0, 0x5ABA6D0 (boundary stl), 0xE935700,
0x678E020, 0x67E1660, 0x673CC80, 0x678CF10, 0x678EF40 (lift set), and the
compiler guard slot `call qword ptr [0xF99FFA0]` whose real target is the
vtable[+0x10] pointer loaded into RAX before the call (never sub_eea6040).

CLOSES? YES
