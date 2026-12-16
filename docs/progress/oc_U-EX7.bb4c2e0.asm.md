## NEXT
DONE 0xbb4c2e0 is assembled as one function and clean: `python tools/ctx/gate.py 0xbb4c2e0` prints
`GATE OK 0xBB4C2E0` and `python tools/sigs/liftcheck.py 0xbb4c2e0` prints `LIFTCHECK OK 0xbb4c2e0`.

# U-EX7.bb4c2e0.asm -- assemble `sub_bb4c2e0` (0xbb4c2e0, size 0x118c4)

## State found on disk (re-verified in this attempt)

The joined whole-function source is `src/client/features/render/native/helpers/sub_bb4c2e0.cpp`
(36328 lines). Line 1 is the marker, line 13 the registry entry, line 747 the single definition:

```
// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
LIFT_FN(sub_bb4c2e0, "sub_bb4c2e0", 0xbb4c2e0, native::sub_bb4c2e0, nullptr);
void* sub_bb4c2e0(void* a1, void* a2, void* a3, void* a4, void* a5, std::uint64_t a6,
                  void* a7, std::uint32_t a8, std::uint32_t a9, std::uint32_t a10,
                  const std::uint8_t* a11, std::uint16_t a12)
```

One function, real prologue/epilogue, 12-argument x64 signature. The stack model reproduces the
frame exactly: 8 pushes then `sub rsp,0xDC8` then `lea rbp,[rsp+0x80]` gives
rbp = rsp_entry - 0xD88, so the stack parameters land where the listing reads them -- the fifth
argument is the store at entry `rsp+0x28` (`0xbb4c325  mov rcx,[rbp+0xDB8]` reads a6, a5 is the
slot at `rsp+0x28`, the first stack parameter), a11/a12 come from `[rbp+0xDE0]`/`[rbp+0xDE8]`
(`0xbb4c31e  movzx esi,word ptr [rbp+0xDE8]`). Prologue quote:

0xbb4c2e0  push rbp
0xbb4c2ec  sub rsp,0xDC8
0xbb4c2f3  lea rbp,[rsp+0x80]

The body is per-instruction C++ with a `// 0xADDR  instr` citation on every line and the original
goto/label CFG; the epilogue is at `0xbb5da6c  ret` (line 36104) and the cold blocks are lifted,
not stubbed: the allocator path re-enters the body

0xbb5da86  mov ecx,0x20
0xbb5da8e  call 0x9BC830
0xbb5da96  jmp 0xBB4C393

and the tail from 0xbb5da9b on is the call chain the listing has (spot-checked against rdis
`dis 0xbb5da9b 60`, first two entries and the alternation):

0xbb5da9b  call 0x75720
0xbb5daa1  call 0x75B60
0xbb5daa7  call 0x75720
0xbb5dad7  call 0x75B60

The 188 `call qword ptr [0xF99FFA0]` sites call the pointer in RAX with that site's real
arguments; 0xEEA6040 is the compiler's indirect-call guard (`jmp rax`), not a callee. The header
no longer declares any wrapper for it -- the earlier gate failure (`hollow lift: sub_bb4c2e0.h
calls sub_eea6040`) came from such a lambda plus `kDataCfgSlot`; both are gone and the fact is
recorded as a comment. Example site (bb4c371..bb4c38a, vtable slot +0x8 of the object read from
the global at 0x1233E1A8):

0xbb4c371  mov rcx,[0x1233E1A8]
0xbb4c378  mov rax,[rcx]
0xbb4c37b  mov rax,[rax+8]
0xbb4c37f  mov edx,0x20
0xbb4c384  call qword ptr [0xF99FFA0]

The `__int128` compile errors named in the handoff (cpp lines 3502/3931/4257/4435) do not exist in
the file on disk: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0.cpp`
prints `src/client/features/render/native/helpers/sub_bb4c2e0.cpp: OK (syntax)`. No `__int128`
token occurs in the file.

Dossier `docs/functions/bb4c2e0.md` is finished: exactly one `## Reversed source (complete)`
section, no `## Chunk state` section, no placeholder tags, and all 57 quoted instructions verify.

## Chunk sources (historical)

The chunk sources `sub_bb4c2e0_chunk_c00..c99.cpp/.h` (98 .cpp slices on disk; c11, c29 and c100 are
absent) remain as analysis slices and are not part of the deliverable; the delivered function is the
single definition above, whose cited ranges cover `[0xbb4c2e0, 0xbb5dba4)` with no gaps.

## FILES

Changed in this attempt:
- `docs/progress/oc_U-EX7.bb4c2e0.asm.md` (this file)

Part of the deliverable, verified unchanged (the fixes to the header and the dossier were made by
the earlier attempt of this same unit and are present on disk):
- `src/client/features/render/native/helpers/sub_bb4c2e0.cpp` (36328 lines, LIFT marker, one
  function, `LIFT_FN` entry, verbatim quote block, 619 quoted instructions)
- `src/client/features/render/native/helpers/sub_bb4c2e0.h` (frame/slot constants with
  static_asserts, 12-argument signature, lifted-callee declarations, boundary callees)
- `docs/functions/bb4c2e0.md` (dossier with the single `## Reversed source (complete)` section)

## LIFTCHECK

Exact output of `python tools/sigs/liftcheck.py 0xbb4c2e0`:

```
LIFTCHECK OK 0xbb4c2e0
```

Gate, exact output of `python tools/ctx/gate.py 0xbb4c2e0`:

```
GATE OK 0xBB4C2E0
```

Quote verification of the dossier and the source:

```
docs/functions/bb4c2e0.md: claimed=57 match=57 mismatch=0 no-such-instr=0
src/client/features/render/native/helpers/sub_bb4c2e0.cpp: claimed=619 match=619 mismatch=0 no-such-instr=0
```

## UNRESOLVED CALL

none

## TOOL REQUESTS

- `gate.py --all`: print every hollow() problem instead of the first three; one run hid the fourth
  failing source (`_chunk_c08`), which was only visible in the gate log.
- `disrange.py`/`xref.py` default to the 1.26.60.05 exe path and fail with `FileNotFoundError`;
  they should default to the 1.26.62.01 instance like rdis invocations do.

CLOSES? YES
