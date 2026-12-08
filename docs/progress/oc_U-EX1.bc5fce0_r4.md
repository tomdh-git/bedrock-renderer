## NEXT
DONE

UNIT U-EX1.bc5fce0: lift sub_bc5fce0 (0xbc5fce0, size 0x41d, depth 2, D0, 0 callees in set) — CLOSES? YES.

## FILES
- docs/progress/oc_U-EX1.bc5fce0.md (this result file; rewritten final state)
- src/client/features/render/native/bgfx/sub_bc5fce0.cpp (rewritten; first line `// LIFT 0xbc5fce0 size 0x41d 1.26.62.01 sub_bc5fce0`; instruction-faithful translation with gotos mirroring the listing, verbatim call quotes in #if 0, range citations covering [0xbc5fce0, 0xbc600fd), LIFT_FN registration)
- src/client/features/render/native/bgfx/sub_bc5fce0.h (Bc5fce0Params/Bc5fce0Ctx/Bc5fce0Block layout constants, data-address constants, vtable-slot constants 0x198/0x1A0, loop/frame constants, signature, sub_ebce390 forward decl, static_asserts)
- docs/functions/bc5fce0.md (dossier: kept analysis; Calls table and Reversed source section updated — no UNRESOLVED CALLs remain; sub_eea6040/vendor-thunk calls expressed as direct vtable-slot invocations per hard rule, sub_ebce390 treated as lift per native_boundary.tsv line 509)
No edits to Sigs.json, shared headers, CMake, hooks, or other units' files. No builds, no game.

## LIFT (summary)
C++ lift of sub_bc5fce0, x64 Microsoft ABI `extern "C" void sub_bc5fce0(void* a1, void* a2, void* a3)`, return void.
- Prologue [0xbc5fce0..0xbc5fd61]: stack cookie [rsp+0xB8] = [0x1230A0C0] ^ rsp; args spilled (rsi=a3, [rsp+0x28]=a2, [rsp+0x38]=a1).
- Flag select [0xbc5fd62..0xbc5fd9b]: byte[a3+0x10] selects xmm6/xmm7/xmm8 constants from [0xEF3F000]/[0xEEC8060]/[0xF085AA8] (flag 0) or 0/C0/[0xEFC13A4] (else).
- Call #1 [0xbc5fd9b..0xbc5fdaf]: rax = vfptr[0x198] loaded, then `call qword ptr [0xF99FFA0]` (cell = sub_eea6040 `jmp rax`) => direct vtable-slot call vfptr[0x198](a1, a2); return unused.
- rc = u16[a3+0xE]; rc == 0 -> epilogue [0xbc5fdb5..0xbc5fdbc].
- Row/col/element loop [0xbc5fdc2..0xbc5fffc]: per element v = u16 data[cc*ebx+edi] (data=[a3+0x00]); skip if v==0 or (hi==0x20 && lo<0x10); build 0x70-byte block at [rsp+0x40]; `call 0xEBCE390(r15, &block, 0x70)` (lift-set sub_ebce390) copies block to *r15 (r15 = [[a2+8]]); vertex record 0xC bytes at *r12 (r12 = [[a2+0x10]]); r15+=0x70, r12+=0xC, r14d+=4, ebp+=6.
- Row transition [0xbc6004e..0xbc6006d]: ebp > 0x17FF -> cap path (final call with r8d=ebx); else rc=[a3+0x0E], ebx++, r8d_at_entry=ebx+1, final call if >= rc else next row.
- Final call [0xbc5fdf5..0xbc5fe1f]: ebp=0; vfptr[0x1A0](a1, a2, ebp) via cell; ebx = r8d_at_entry; ebx >= rc -> epilogue else next row.
- Epilogue [0xbc60072..0xbc600eb]: cookie check [0x1230A0C0] == cookie ^ rsp; else failure path [0xbc600ec..0xbc600fc]: `call 0xE951550` (boundary crt, noreturn); int3; ret.
- a2/a3 pointers are only dereferenced inside the row loop (reached only when rc != 0), so seed-0 input (a2=nullptr) returns like the original instead of crashing.

## CALLS
| RVA | Instruction | Target | Disposition |
|---|---|---|---|
| 0xbc5fdaf | `call qword ptr [0xF99FFA0]` | vfptr[0x198](a1,a2) via sub_eea6040 `jmp rax` cell | lifted direct vtable-slot call (cell class vendor, native_boundary.tsv line 506; per hard rule sub_eea6040 is never called) |
| 0xbc5fe0f | `call qword ptr [0xF99FFA0]` | vfptr[0x1A0](a1,a2,ebp) via sub_eea6040 `jmp rax` cell | lifted direct vtable-slot call |
| 0xbc5fffc | `call 0xEBCE390` | sub_ebce390(r15,&block,0x70) | lift-set callee (native_boundary.tsv line 509), forward-declared in sub_bc5fce0.h, links via its own LIFT_FN |
| 0xbc600f7 | `call 0xE951550` | sub_e951550(cookie^rsp) | boundary crt (native_boundary.tsv line 467) via native::Boundary<void,std::uintptr_t> |

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xbc5fce0` printed:

LIFTCHECK OK 0xbc5fce0

`python tools/ctx/gate.py 0xbc5fce0` printed: GATE OK 0xBC5FCE0

## UNRESOLVED CALL
none

## TOOL REQUESTS
None.

CLOSES? YES
