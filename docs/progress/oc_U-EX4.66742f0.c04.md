## NEXT
DONE

## RESULT
LIFT CHUNK X4.66742f0.c04 (range 0x66783ea..0x6678ac7, shared_geometry_3, chunk 5/12)
is lifted into a static step member of the assembled `sub_66742f0`.

Coverage statement: the source cites the whole range in contiguous address blocks
from 0x66783ea to 0x6678ac7 (per-block `// 0x... .. 0x...` comments beside every
translated statement, including the shared two-counter release sequences and all
callee bodies). The range's first instruction (`0x66783ea  xor edx,edx`) and last
instruction (`0x6678ac1  mov [rbp+0x338],al`) are quoted verbatim in the .cpp
`#if 0` block together with all 19 calls.

Chunk state is documented in `docs/functions/66742f0.md` section
"Chunk state (chunk 5, 0x66783ea..0x6678ac7)": live-in registers rax/rbx/rcx(low)/rdx/
rsi/rdi/r8/r9/r12/xmm6/xmm7, the frame base with 0x80 bytes of home space, produced
r13/r14/r15/xmm8/xmm10/xmm11 + the staged record, and `next_rva` for the five
intra-function jumps that leave the range (0x6678AC7, 0x6678CF7, 0x6679413,
0x667D178, 0x667D192).

## FILES
- src/client/features/render/native/framebuilder/sub_66742f0_chunk5.cpp (new)
- src/client/features/render/native/framebuilder/sub_66742f0_chunk5.h (new)
- docs/functions/66742f0.md (extended: chunk-5 state + reversed source; chunk-11 text preserved)
- docs/progress/oc_U-EX4.66742f0.c04.md (this file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x66742f0 0x66783ea 0x6678ac7`
Exact output:

```
LIFTCHECK OK 0x66742f0 0x66783ea..0x6678ac7
```

Syntax check (same file):

```
src/client/features/render/native/framebuilder/sub_66742f0_chunk5.cpp: OK (syntax)
```

## UNRESOLVED CALL
none

All call targets in the range are lift-set functions named in
`src/client/features/render/native/framebuilder/sub_66742f0_chunk5.h`:
0x67D4020, 0x66A65B0, 0x66A6060, 0xE935700, 0xE86B370, 0x5679DB0, 0x66A6190,
0x66B2730, 0xE869FF0. The eight `call qword ptr [0xF99FFA0]` sites are the compiler's
guarded indirect calls: the code calls the vtable pointer already loaded into RAX
(slot 0 / slot 1 of the control block) with RCX = object, exactly as the instruction
does, and never names sub_eea6040 or the slot.

CLOSES? YES
