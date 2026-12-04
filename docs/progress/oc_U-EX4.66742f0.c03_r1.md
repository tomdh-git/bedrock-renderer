## NEXT
DONE

## RESULT
LIFT CHUNK 4 (range 0x6677181..0x66783ea, shared_geometry_2, chunk 4/12)
is lifted into static step functions of the assembled `sub_66742f0`.

Coverage statement: the source cites the whole range in contiguous address blocks
from 0x6677181 to 0x66783ea (per-block `// 0x... .. 0x...` comments beside every
translated statement, including all shared_ptr release sequences and all callee bodies).
The range's first instruction (`0x6677181  movaps xmm6,[rbp+0x58]`) and last
instruction (`0x66783EC  mov [rbp+0x368],cl`) are quoted verbatim in the .cpp
`#if 0` block together with all 60 calls.

Chunk state is documented in `docs/functions/66742f0.md` section
"Chunk state (chunk 4, 0x6677181..0x66783ea)": live-in registers rax/rbx/rcx/rdx/
rsi/rdi/r8/r9/r10/r11/r12/r13/r14/r15/xmm6/xmm7/xmm8/xmm9, the frame base with
0x80 bytes of home space, produced next_rva for intra-chunk dispatch and exit to
chunk 5 at 0x66783EA.

## FILES
- src/client/features/render/native/framebuilder/sub_66742f0_chunk4.h (new)
- src/client/features/render/native/framebuilder/sub_66742f0_chunk4.cpp (new)
- docs/functions/66742f0.md (extended: chunk-4 state + reversed source)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x66742f0 0x6677181 0x66783ea`
Exact output:

```
LIFTCHECK OK 0x66742f0 0x6677181..0x66783ea
```

Syntax check:

```
src/client/features/render/native/framebuilder/sub_66742f0_chunk4.cpp: OK (syntax)
```

## UNRESOLVED CALL
none

All call targets in the range are lift-set functions named in
`src/client/features/render/native/framebuilder/sub_66742f0_chunk4.h`:
0x66A6190, 0xE869FF0, 0x67D47F0, 0x66A66F0, 0xE935700, 0xE86B370, 0x5679DB0,
0x67D3850, 0x66A65B0, 0x66B2730, 0x67D2F80, 0x66A6470, 0x67D4020, 0x66A6060.
The fourteen `call qword ptr [0xF99FFA0]` sites are the compiler's guarded
indirect calls: the code calls the vtable pointer already loaded into RAX
(slot 0 / slot 1 of the control block) with RCX = object, exactly as the
instruction does, modeled by `call_vslot` / `release_block`.

CLOSES? YES