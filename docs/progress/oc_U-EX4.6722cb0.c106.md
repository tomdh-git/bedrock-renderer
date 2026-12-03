## NEXT
DONE

# U-EX4.6722cb0.c106 — LIFT CHUNK 107/207, RenderChunkFogAlpha draw-builder, range 0x6726cfc..0x6726dbe

## FILES
- docs/progress/oc_U-EX4.6722cb0.c106.md (this file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c106.h (new; layout constants, ChunkState_6722cb0_c106, static_asserts, signature, LIFT_FN registry)
- src/client/features/render/native/framebuilder/sub_6722cb0_c106.cpp (new; first line LIFT marker, CHUNK marker 0x6726cfc..0x6726dbe, static inline step function, #if 0 verbatim quotes)
- docs/functions/6722cb0.md (extended: appended 'Chunk state — chunk 107/207' and 'Reversed source (complete) — chunk 107/207' sections)

## COVERAGE STATEMENT
Range 0x6726cfc..0x6726dbe (0xC2 bytes, 42 instructions) is cited as the single range `// 0x6726cfc..0x6726dbe` beside the step function and in the dossier; every one of the 42 instructions is therefore inside a cited range. Every call in the range is quoted verbatim as a plain `0xRVA  call ...` line (twice: in the .cpp #if 0 block and in the dossier reversed-source block):
- 0x6726d11  call qword ptr [0xF99FFA0]   (boundary thunk 0xeea6040, vendor, native_boundary.tsv line 506; real target = vtable slot +0x10 in rax)
- 0x6726d53  call qword ptr [0xF99FFA0]   (same slot; real target = vtable slot +0x10)
- 0x6726d76  call 0xEEC6EC0               (lift callee; native_boundary.tsv line 512, memcpy thunk, called as native::helpers::sub_eec6ec0)
- 0x6726d8b  call 0x5ABA6D0               (boundary stl; native_boundary.tsv line 278, Boundary wrapper)
- 0x6726da6  call qword ptr [0xF99FFA0]   (same slot; real target = vtable slot +0x10)
- 0x6726db4  call 0x67E40A0               (lift callee in the function CALLEES list; native::helpers::sub_67e40a0)
First instruction of the range: 0x6726cfc  mov rcx,[0x1233E1B0]
Last instruction of the range:  0x6726db9  jmp 0x6727750
Chunk source compiles in-head against ChunkState_6722cb0_c106 (r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi), and `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c106.cpp` printed `OK (syntax)`.

## LIFTCHECK
Command:
```
python tools/sigs/liftcheck.py --range 0x6722cb0 0x6726cfc 0x6726dbe
```
Exact output:
```
LIFTCHECK OK 0x6722cb0 0x6726cfc..0x6726dbe
```

## UNRESOLVED CALL
none

CLOSES? YES
