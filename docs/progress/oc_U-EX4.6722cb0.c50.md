## NEXT
DONE

# U-EX4.6722cb0.c50 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 51/207

Checklist line: X4.6722cb0.c50 LIFT CHUNK RenderChunkFogAlpha draw-builder part 51/207 range 0x6725c04..0x6725c82.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c50.cpp (new; first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder`, marker `// CHUNK 0x6725c04..0x6725c82`)
- src/client/features/render/native/framebuilder/sub_6722cb0_c50.h (new; ChunkState_6722cb0_c50 + layout constants + static_asserts, step signature, assembled-function signature, LIFT_FN registry entry)
- docs/functions/6722cb0.md (extended; appended 'Chunk state — chunk 51/207' and 'Reversed source (complete) — chunk 51/207, range 0x6725c04..0x6725c82')
- docs/progress/oc_U-EX4.6722cb0.c50.md (this result file)

## CHUNK COVERAGE
Range 0x6725c04..0x6725c82, 0x7e bytes, 26 instructions, all translated (each instruction cited in the .cpp and dossier).
- First instruction of range: `0x6725c04  mov rcx,[0x1233E1B0]`
- Last instruction of range:  `0x6725c7d  jmp 0x6725FF8`
- Calls: two, both `call qword ptr [0xF99FFA0]` (`0x6725c19`, `0x6725c5b`), quoted verbatim in the .cpp `#if 0` block and the dossier. Slot 0xF99FFA0 holds sub_eea6040 (`jmp rax`, vendor boundary row in docs/data/native_boundary.tsv line 506); the real target is the object vtable slot +0x10 loaded into rax, called as a function pointer with (rcx = object from 0x1233E1B0, rdx = byte argument), exactly the guarded data-slot indirect-call rule.
- Branches leave the chunk: `0x6725c70  je 0x6725FEB` (chunk 62 head) and `0x6725c7d  jmp 0x6725FF8` (chunk 63 head); no branch target lies inside the range.
- Chunk state: ChunkState_6722cb0_c50 (r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi; sizeof 0x58; rsp implicit), documented in docs/functions/6722cb0.md 'Chunk state — chunk 51/207'.

## LIFTCHECK
```
LIFTCHECK OK 0x6722cb0 0x6725c04..0x6725c82
```
(command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6725c04 0x6725c82`)
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c50.cpp` -> `src/client/features/render/native/framebuilder/sub_6722cb0_c50.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES

## TOOL REQUESTS
None
