## NEXT
DONE

# U-EX7.bbbfc50.c04 — LIFT CHUNK sub_bbbfc50 part 5/8 range 0xbbc3a50..0xbbc4670

## FILES

Created:
- (none new; reused existing files)

Changed:
- `src/client/features/render/native/helpers/sub_bbbfc50_chunk_c04.cpp`
- `docs/functions/bbbfc50.md` (appended `## Chunk state (unit c04)` and `## Reversed source (complete) - unit c04`)

Result file:
- `docs/progress/oc_U-EX7.bbbfc50.c04.md`

## LIFTCHECK

Command: `python tools/sigs/liftcheck.py --range 0xbbbfc50 0xbbc3a50 0xbbc4670`

Exact output:

```
LIFTCHECK OK 0xbbbfc50 0xbbc3a50..0xbbc4670
```

Coverage statement: every instruction start in `[0xbbc3a50, 0xbbc4670)` is cited by one of the block ranges `0xbbc3a50..0xbbc3b55`, `0xbbc3b5a..0xbbc3bd9`, `0xbbc3bdf..0xbbc3c81`, `0xbbc3c81..0xbbc3e1f`, `0xbbc3e1f..0xbbc3f44`, `0xbbc3f44..0xbbc3ff0`, `0xbbc4000..0xbbc4543`, `0xbbc4543..0xbbc4666` in the chunk source, and every call in the range is quoted verbatim in the plain-line `#if 0` block of that source. The chunk boundary is not instruction aligned: the real first instruction in function flow is `0xbbc3a51  mov rcx,rdi`; the bytes at 0xbbc3a50..0xbbc3a53 are the tail of the preceding jne's displacement and are covered by the 0xbbc3a50..0xbbc3b55 range citation only. The last instruction starting in the range is `0xbbc4666  mov qword ptr [rbp+0xE08],0x2F` (11 bytes, through 0xbbc4671).

Syntax: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bbbfc50_chunk_c04.cpp` printed `OK (syntax)`.

## UNRESOLVED CALL

none (all calls in the range are lifted callees with existing helper headers or boundary wrappers: 0x79580, 0x73150, 0xE938D70, 0x9BC830 via native::Boundary; 0xA78940, 0x5689800, 0x56BA620, 0x5698290, 0xBC05AF0, 0xEEC6DE0, 0xE935700 via helper headers; guard-slot calls [0xF99FFA0] dispatch through the object vtable per the hard rule).

CLOSES? YES
