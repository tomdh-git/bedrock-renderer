## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb66e20.cpp
- src/client/features/render/native/helpers/sub_bb66e20.h
- docs/progress/oc_U-EX7.bb66e20.md

## RESULT
X7.bb66e20 LIFT sub_bb66e20 (0xbb66e20, 0xbed bytes, depth 0, D0, 5 callees in set)

Lifted the complete 0xbb66e20..0xbb67a0d function by hand from the disassembly.
The seven-argument x64 ABI signature is preserved: a0 RCX (output), a1 RDX,
a2 R8, a3 R9 (bound: count at +0, element array at +8), a4 [rsp+0x28],
a5 [rsp+0x30], a6 [rsp+0x38]; returns a0.

The body implements, in original order:
- the per-element a5/a6/default 16-byte temporary block (rbp+0x240, float at rbp+0x354);
- element selection at [a3+8] + i*0x170 and the element[0x168] reference/refcount
  selection (the lock inc is on [control+8], then the control pointer is re-read);
- the temporary 0x2B0 object (+0 ref258, +8 ref260, +0x10 ref268, +0x18..+0x2F zero,
  +0x30 = 1) and the second element[0x168] read gating sub_bc5e1f0;
- one contiguous 0x290 source state at rbp-0x58: sub_5667860 copy at +0,
  synthesized middle at +0x118, buffer/pointer tail at +0x240;
- the buffer allocator through the object at gameData(0x1233E1A8): the context is
  loaded first, then [context] (its table), then table[+8], then called with the
  context as the first argument. Large path (half >= 0x800) allocates size+0x27,
  aligns buf=(raw+0x27)&~0x1F and stores the raw value at buf-8; small path
  allocates size with no header. OOM calls 0x9bc830 before continuing;
- vec1/vec2 append via sub_56c04d0 (end != cap) or sub_bc02820 (growth), with
  sub_567e430(&src) after each append and sub_655cea0(&obj2b0) at loop end;
- the epilogue writing a0: table entry 0 read as *(void**)(*(void**)(a2+0x518))
  (re-read for the second store), vec2 at a0+0x10, vec1 at a0+0xB8, count
  ((end-begin)>>4)*0x8F9C18F9C18F9C19, and both optional a4 overlay blocks;
- release vec2 then vec1: per-chunk sub_567e430, then size=cap-begin; size>=0x1000
  reads h=*(u64*)(begin-8) as a value, checks (begin-8)-h < 0x20 (fail slot
  0xF9A8C78 with five zero arguments and int3 otherwise), and frees with
  (h, size+0x27); the small path frees (begin, size). Both arguments always.

Every quoted instruction remains in the verbatim `#if 0` block and every call in
the lifted body uses a native lift-set symbol or a boundary wrapper. No stubs,
no skipped branches, no null guards beyond the original's own tests.

## LIFTCHECK
LIFTCHECK OK 0xbb66e20

(also: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb66e20.cpp`
prints `src/client/features/render/native/helpers/sub_bb66e20.cpp: OK (syntax)` and
`python tools/ctx/gate.py 0xbb66e20` prints `GATE OK 0xBB66E20`.)

## UNRESOLVED CALL
none

CLOSES? YES
