## NEXT
DONE: U-EX1.bc5fce0 LIFT sub_bc5fce0 (0xbc5fce0, size 0x41d, depth 2, D0, 0 callees in set) — CLOSES? YES

## FILES
- created docs/progress/oc_U-EX1.bc5fce0.md (this result file)
- created src/client/features/render/native/bgfx/sub_bc5fce0.cpp  (// LIFT 0xbc5fce0 size 0x41d 1.26.62.01 sub_bc5fce0)
- created src/client/features/render/native/bgfx/sub_bc5fce0.h   (layout constants + static_asserts + signature + sub_ebce390 forward decl)
- extended docs/functions/bc5fce0.md (kept analysis; the source/dossier describe the same function; no structural change needed)
No edits to Sigs.json, shared headers, CMake, hooks, or other units' files.

## LIFT (summary)
C++ lift of sub_bc5fce0 (x64 Microsoft ABI): `extern "C" void sub_bc5fce0(void* a1, void* a2, void* a3)`; return void.
- Prologue: stack cookie [rsp+0xB8] = [0x1230A0C0] ^ rsp; args spilled.
- flag = byte[a3+0x10]; selects xmm6/xmm7/xmm8 constant set (C0/C1/C2/C3 from data globals).
- call#1: vfptr[0x198](a1, a2) via `call qword ptr [0xF99FFA0]` (rax = vfptr[0x198]); return unused.
- rc = u16[a3+0xE]; rc == 0 -> epilogue (return), never dereferences a2.
- Row/col/element loop: per element reads v = u16 data[cc*ebx+edi] (data=[a3+0x00]); skip if v==0 or (hi==0x20 && lo<0x10); builds 0x70-byte block at [rsp+0x40]; `call 0xEBCE390(r15, &block, 0x70)` (lift-set sub_ebce390) copies block to *r15; vertex record 0xC bytes at *r12; r15+=0x70, r12+=0xC, r14d+=4, ebp+=6.
- Row transition: ebp > 0x17FF -> cap path (final call with r8d=ebx); else rc=[a3+0x0E], ebx++, r8d_at_entry=ebx+1, if >= rc final call else next row (edi reset).
- Final call#2: vfptr[0x1A0](a1, a2, ebp); ebx = r8d_at_entry; if ebx >= rc epilogue else next row.
- Epilogue: cookie check [0x1230A0C0] == cookie^rsp else boundary sub_e951550 (noreturn); ret.
Offsets [V] match the listing: r12=vtxBase=[a2] (+0x00), r15=sinkBase=[[a2+8]] (double deref +0x08), data=[a3+0x00]. vtxBase/sinkBase/data are only dereferenced inside L_setup_row (reached only when rc != 0), so seed-0 input 0 (a2=nullptr) returns like the original instead of crashing.

## CALLS
| RVA | Instruction | Target | Disposition |
|---|---|---|---|
| 0xbc5fdaf | `call qword ptr [0xF99FFA0]` | vfptr[0x198](a1,a2) via sub_eea6040 `jmp rax` cell | lifted direct call (fn1) |
| 0xbc5fe0f | `call qword ptr [0xF99FFA0]` | vfptr[0x1A0](a1,a2,ebp) via sub_eea6040 `jmp rax` cell | lifted direct call (fn2) |
| 0xbc5fffc | `call 0xEBCE390` | sub_ebce390(r15,&block,0x70) | lift-set callee (forward-declared, links via its own LIFT_FN) |
| 0xbc600f7 | `call 0xE951550` | sub_e951550 | boundary crt (native_boundary.tsv line 467) |

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xbc5fce0` printed:

```
LIFTCHECK OK 0xbc5fce0
```

Full gate run: `python tools/ctx/gate.py 0xbc5fce0` printed one line `GATE OK 0xBC5FCE0` (cppsyntax OK, liftcheck OK, layout static_asserts present, equiv SAME on seed 0 and other inputs).

## UNRESOLVED CALL
none

CLOSES? YES
