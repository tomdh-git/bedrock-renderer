## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c86.md (this result file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c86.cpp (new; first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 87/207`)
- src/client/features/render/native/framebuilder/sub_6722cb0_c86.h (new; chunk state struct, layout constants, static_asserts, signature, LIFT_FN registry entry)
- docs/functions/6722cb0.md (appended sections `## Chunk state — chunk 87/207, ...` and `## Reversed source (complete) — chunk 87/207, ...`; no existing analysis removed)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x67266c6 0x6726741`

Exact output:
```
LIFTCHECK OK 0x6722cb0 0x67266c6..0x6726741
```

Coverage statement (chunk 87/207, range 0x67266c6..0x6726741, 0x7B bytes, 25 instructions): every instruction of the range is cited in the .cpp (`// 0x67266c6..0x6726741`) and quoted verbatim in the `#if 0` block; both call instructions are quoted verbatim (`0x67266db  call qword ptr [0xF99FFA0]` and `0x672670b  call qword ptr [0xF99FFA0]`, target sub_eea6040, boundary docs/data/native_boundary.tsv line 506); first instruction of the range: `0x67266c6  mov rcx,[0x1233E1B0]`; last instruction of the range: `0x672673c  jmp 0x67269BB`. `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c86.cpp` reports `OK (syntax)`.

## UNRESOLVED CALL
none

Both call instructions are `call qword ptr [0xF99FFA0]`. Slot 0xF99FFA0 holds sub_eea6040, body `jmp rax`, classified boundary (`docs/data/native_boundary.tsv` line 506, class vendor, "thunk via data slot 0xF99FFA0"). The real callee is the vtable method loaded at 0x67266d0 / 0x6726705 from `[[[0x1233E1B0]]+0x10]`; the .cpp performs the call directly on that rax target (same net effect as the `jmp rax` thunk), documented at the call sites.

CLOSES? YES
