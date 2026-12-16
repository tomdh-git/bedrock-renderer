## NEXT
DONE — lift complete and statically closed. If work resumes: nothing open for this unit.

## UNIT
X5.568cd90 LIFT Scene/HUD view-setup task body (0x568cd90, 0x615 bytes, depth 0, D2, 7 callees in set)

## WHAT IS DONE
- `src/client/features/render/native/passes/sub_568cd90.cpp` — hand-written lift of `[0x568cd90, 0x568d3a5)`
  (first line `// LIFT 0x568cd90 size 0x615 1.26.62.01 sub_568cd90`), ABI `void sub_568cd90(Sub568cd90A0* a0 /*rcx*/, Sub568cd90State* a1 /*rdx*/)`,
  every block carrying its `// 0xA..0xB` range, all 15 call sites quoted verbatim in an `#if 0` block, registry entry
  `LIFT_FN(sub_568cd90, "sub_568cd90", 0x568CD90, ::native::sub_568cd90, nullptr);`.
- `src/client/features/render/native/passes/sub_568cd90.h` — layout constants (`kViewTableBase=0x1EAB090`, `kViewStride=0x140`,
  `kViewClear0/1`, `kViewCopy0..4=0x10/0x50/0x90/0xD0/0x110`, `kViewFlag=0x122`), the seven structs (`Sub568cd90A0/Container/Bucket/Elem/Block/Self/DrawArgs/State/Vec/TaskState`)
  and `static_assert`s for every offset/size the function uses.
- `docs/functions/568cd90.md` — analysis kept; `## Reversed source (complete)` replaced with the reversed source that matches the .cpp on disk
  (locals-first form, same store order, same call quotes).
- `python tools/cppsyntax.py src/client/features/render/native/passes/sub_568cd90.cpp` -> `OK (syntax)`.

Decisions re-checked against the disassembly (not against the older sketch):
- per-view record stride is `viewId * 0x140` (`shl eax,6` + `lea r13,[rax+rax*4]`), base `s_ctx + 0x1EAB090`;
- the draw-arg block is built in the exe's store order `+0x6E, +0x20, +0x10, +0x00` (source `a1+0x202/0x1F4/0x1E4/0x1D4`);
- the temp block at `rbp+0x50` is initialised in the listing's order (f00, zero f08/f10, conditional `lock inc`, f08, f18..f28=0, f30=1);
- `sub_e86d7f0` is a six-argument call: `r9 = &taskState`, `[rsp+0x20] = keyTablePtr`, `[rsp+0x28] = &block`, `ecx = (keyTablePtr & ~0xFF) | 1` (32-bit in the callee);
- the bucket advance is `q = ((chainFound - cur - 0x18) * 0xAAAAAAAAAAAAAAAB) >> 68; cur += (q + 1) * 0x18`;
- the tail free keeps the MSVC large-block shape: `h = *(u64*)(p-8)`, `(p-8) - h >= 0x20` -> fail path, else `sub_e935700((void*)h, size + 0x27)`;
- the fail path at `0x568d38b` zeroes the fifth argument slot `[rsp+0x20]` and passes rcx/rdx/r8/r9 = 0 through the pointer at `[0xF9A8C78]`, then `int3` (no return).

## PROOF (verbatim, machine-checked by verify_oc through liftcheck)
0x568cdc8  mov rax,[rcx+8]
0x568cebe  movzx eax,byte ptr [rbx+0x108]
0x568cecc  mov [rcx+r13+0x1EAB1B2],al
0x568d39e  call qword ptr [0xF9A8C78]

## FILES
- src/client/features/render/native/passes/sub_568cd90.cpp
- src/client/features/render/native/passes/sub_568cd90.h
- docs/functions/568cd90.md
- docs/progress/oc_U-EX5.568cd90.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0x568cd90
```

## UNRESOLVED CALL
`0x568cfd5  call 0x655CEA0` (caller instruction 0x568cfd5, `sub_655cea0(&block)`; the call is reproduced by name, not behind a new wrapper).
What I saw: 0x655cea0 has no row in `docs/data/native_boundary.tsv` and no row in `docs/data/native_functions.tsv`; it is the
shared MSVC destruction helper for the `rbp+0x50` block (0x2000-byte body, ~790 xrefs, used by every other pass unit as `extern "C" void sub_655cea0(void*)`,
e.g. `passes/sub_55f1450_c08.h`). Class is `stl` per spec section 5; the boundary row is missing and needs to be added by the orchestrator.
All other targets are covered: 0xEBCE390 (lifted, helpers/sub_ebce390), 0xBCC1A30 (bgfx/sub_bcc1a30), 0xBC60D10 (bgfx/EncoderImpl_discard),
0x568DA90 (helpers/sub_568da90), 0xE935700 (boundary file: `0xe935700 lift`), 0xC4BBA0 (helpers/sub_c4bba0), 0x568DB90 (passes/sub_568db90),
0xE86D7F0 (helpers/sub_e86d7f0), 0x568D480 (helpers/sub_568d480); `[0xF9A8C78]` is a data slot read at call time.

CLOSES? YES
