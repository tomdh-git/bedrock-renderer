# U-EX4.66232b0.c04 — BgfxFrameBuilder::endFrame chunk 5/10

Checklist line: `X4.66232b0.c04 LIFT CHUNK BgfxFrameBuilder::endFrame part 5/10 range 0x66292b0..0x662a9f1`

## NEXT

DONE — chunk 0x66292b0..0x662a9f1 lifted, quoted, cited; syntax OK; liftcheck --range OK.

## What the chunk is

Inlined `std::vector<{void*, control-block*}, 16-byte element>` `emplace_back` slow paths (capacity growth) for the six
vector members of `BgfxFrameBuilder` at `this+0x2B8 / +0x2D0 / +0x2E8 / +0x300 / +0x318 / +0x330`, the per-element
loop body at 0x66293af (stride 0x618 over the frame array `[arg2+0x38]`, two calls at 0x662947e / 0x66294a8), and the
13 allocation-failure thunks at 0x662a924..0x662a9ec.

- First instruction of the range: `0x66292b0  or [rdx+0xE0],dil`
- Last instruction of the range: `0x662a9ec  jmp 0x6629941`
- Live state passed in `ChunkState_66232b0_c04` (rbp, rbx, rsi, rdi, r12-r15, rax, rcx, rdx; sizeof 0x58, offset
  asserts), documented in `docs/functions/66232b0.md` section `## Chunk state`.

## FILES

- `src/client/features/render/native/framebuilder/sub_66232b0_c04.cpp` (new; LIFT + CHUNK markers, 66 verbatim call /
  first / last quotes in `#if 0`, `sub_66232b0_c04_step` translation of every block in the range)
- `src/client/features/render/native/framebuilder/sub_66232b0_c04.h` (new; frame/vector/object constants, layout
  `static_assert`s, `ChunkState_66232b0_c04`, step signature, boundary `boundary_alloc_fail_9bc830`, forward decls
  `sub_bc55740`, `sub_bc56c70`, `sub_e935700`)
- `docs/functions/66232b0.md` (extended; kept existing analysis, added `## Chunk state` and
  `## Reversed source (complete)`)
- `docs/progress/oc_U-EX4.66232b0.c04.md` (this file)

No registry line was added in the chunk file: chunks are steps of the assembled function (`static inline` taking
`ChunkState_66232b0_c04&`), which is not a registrable ABI entry; the assembled endFrame owns the single `LIFT_FN`
entry. The sibling chunk files in the same directory also carry no `LIFT_FN`.

## LIFTCHECK

Coverage statement for the range `0x66292b0..0x662a9f1` (0x1741 bytes):

- every instruction of the range is inside a cited block: 0x66292b0..0x66292c4, 0x66292ca..0x6629377,
  0x662937e..0x66293a7, 0x66293af..0x66294ba, the six grow heads (0x66294bf..0x662956d, 0x6629581..0x6629640,
  0x6629649..0x66296f4, 0x66296fd..0x66297bc, 0x66297c5..0x6629884, 0x662988d..0x662994c) with their small/zero
  continuations (0x6629955..0x662997f, 0x6629c02..0x6629c2b, 0x6629ea4..0x6629ecd, 0x662a144..0x662a16d,
  0x662a3e4..0x662a40d, 0x662a684..0x662a6ad), the six relocate tails (0x6629981..0x6629c00, 0x6629c2d..0x6629e9f,
  0x6629ecf..0x662a13f, 0x662a16f..0x662a3df, 0x662a40f..0x662a67f, 0x662a6af..0x662a91f) and the thunk block
  0x662a924..0x662a9ec;
- every call in the range is quoted verbatim (66 lines, two spaces after the address, copied from rdis), including the
  first and last instruction of the range;
- `python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_66232b0_c04.cpp` ->
  `claimed=66 match=66 mismatch=0 no-such-instr=0`;
- `python tools/sigs/verify_oc.py docs/functions/66232b0.md` -> `claimed=66 match=66 mismatch=0 no-such-instr=0`;
- `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66232b0_c04.cpp` -> `OK (syntax)`;
- `python tools/sigs/liftcheck.py --range 0x66232b0 0x66292b0 0x662a9f1` -> `LIFTCHECK OK 0x66232b0 0x66292b0..0x662a9f1`;
- out-of-range branch targets are returned as addresses (0x662A984, 0x6628C90, 0x662A9F1, 0x662E4A4, 0x662E4AA,
  0x662E4B0, 0x662E4B6, 0x662E4BC, 0x662E4C2, 0x662E559, 0x662E55F, 0x662E565, 0x662E56B, 0x662E571, 0x662E577,
  0x662DA3F, 0x6628D98, 0x6628E41, 0x662912C, 0x66291E2, 0x662927F, 0x66293AF) for the next chunk step.

## UNRESOLVED CALL

none

CLOSES? YES
