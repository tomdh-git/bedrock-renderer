## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6b84e60_c00.cpp (new)
- src/client/features/render/native/framebuilder/sub_6b84e60_c00.h (new)
- docs/functions/6b84e60.md (extended: "Chunk state" c00 subsection and the c00 half of "Reversed source (complete)")
- docs/progress/oc_U-EX4.6b84e60.c00.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6b84e60 0x6b84e60 0x6b85cb8`

```text
LIFTCHECK OK 0x6b84e60 0x6b84e60..0x6b85cb8
```

Coverage statement: every instruction in 0x6b84e60..0x6b85cb8 is covered by a
cited `// 0xA..0xB` block in sub_6b84e60_c00.cpp. All 54 call instructions in
the range are quoted verbatim in the `#if 0` block, including the indirect
`0x6b84efa  call qword ptr [0xF99FFA0]` and the six release calls at
0x6b85c15/0x6b85c2e/0x6b85c4f/0x6b85c68/0x6b85c8c/0x6b85ca5. The range's first
and last instructions are quoted: `0x6b84e60  push rbp` and
`0x6b85cb2  je 0x6B85E7B`. `python tools/cppsyntax.py` reports OK and
`python tools/ctx/gate.py 0x6b84e60.c00` reports `GATE OK 0x6B84E60.c00`.
(The plain `gate.py 0x6b84e60` form fails only because it checks the whole
assembled function, whose second half is chunk c01.)

## UNRESOLVED CALL
none

## NOTES
- `sub_6B86E80` is `void` in helpers/sub_6b86e80.h, but both call sites here
  use its return value; the chunk header declares `uintptr_t` and the dossier
  records the discrepancy.
- `sub_4DEF480` never reads its 5th/6th/8th stack arguments; those slots are
  dead at 0x6b85b67 and are passed as nullptr.
- `sub_6B87E00` has no helper header; the two-pointer signature matches its
  only existing declaration and the call sites rcx=record+0x40, rdx=description.
- The 0x128D8FC8 cold-initializer blocks at 0x6b867a9/0x6b867df/0x6b86815/
  0x6b86881/0x6b868ed/0x6b86959 lie in part 2 and are represented by the shared
  `cold_init_128d8fc8_6b84e60` helper; the c00 range only contains the guard
  tests and their `jg` edges.

CLOSES? YES
