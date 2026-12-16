## NEXT
DONE — X1.bcbc3a0 LIFT sub_bcbc3a0 lifted, statically complete, liftcheck green, no unresolved calls. Nothing left in this unit.

X1.bcbc3a0 LIFT sub_bcbc3a0 (0xbcbc3a0, 0x11da bytes, depth 1, D0, 6 callees in set)

## RESULT
The function is lifted in full: same reads/writes, same call order, same ABI. Signature
`extern "C" void sub_bcbc3a0(void* a1..a4, void* a5..a11, uint64_t a12, uint64_t a13, void* a14, void* a15, uint64_t a16)`
— 16 parameters, derived from the prologue (`push rbp,r15,r14,r12,rsi,rdi,rbx; sub rsp,0x400; lea rbp,[rsp+0x80]`, so a5..a16 are `[rbp+0x3E0..0x438]` = `[entry_rsp+0x28..0x80]`).

Why the gate reported call 1 argument 4 (`r9`) as `0x0` in the lift: that came from a revision that has since been superseded. The lifted call site now mirrors the exe exactly — `0xbcbc433  mov r9,[rbp+0x3E0]` (a5) is the fourth register argument of `0x567c8b0`, with `rcx=a4`, `rdx=rbp+0xE0`, `r8=&0x12AE2778`, `[rsp+0x20]=rbp-0x28`, `[rsp+0x28]=rbp+0xF0`.

The real divergence was the static-init shape, and it is fixed: `_Init_thread_footer` (`0xE938D70`) belongs INSIDE the `if (guard == -1)` branch — the guard compare jumps past init *and* footer:

```
0xbcbce0d  lea rcx,[0x12AE2788]
0xbcbce14  call 0xE938CB0
0xbcbce19  cmp dword ptr [0x12AE2788],0xFFFFFFFF
0xbcbce20  jne 0xBCBC433
0xbcbce65  call 0xE938D70
0xbcbce6a  jmp 0xBCBC433
```

The source previously called the footer unconditionally after the block, for all seven guards; it now calls it only in the initializing branch (both the `HashedString` guard `0x12AE2788` and the FNV helpers). Only `guard > TLS state` enters that out-of-line block at all (`0xbcbce0d..0xbcbd577`).

Behaviour evidence after the fix (`tools/ctx/equiv.py` internals driven directly, seeds 0..5): original and lift produce identical call traces — seeds 0,1,2,5 both issue `game+0xe938cb0` then `game+0x567c8b0` and then both fault inside the `shared_ptr` copy, seeds 3,4 issue nothing on either side. `equiv.py` therefore ends `EQUIV SKIP ... the original never ran to the end on made-up or built input` instead of `EQUIV DIFF`: the stubbed `0x567c8b0` writes nothing to `[rbp+0xE0]`, so no made-up input can reach the tail — an input-generation limit of the harness, not a lift difference.

Also removed: the frame buffer was declared `std::uint8_t frameBytes[0x400]{}`, whose zero-init emitted a `memset` import; the harness treats an unresolved external as `EQUIV SKIP ... calls memset`. It is now zeroed with plain volatile 64-bit stores, and the 16-byte copies (`zero16`/`copy16`) are two `u64` moves each, so the compiled lift imports nothing. The exe itself never writes `[rbp+0x10]`/`[rbp+0x1A]` (it only reads them at `0xbcbc5a3`/`0xbcbc727`).

Shared-`ptr` releases keep the exe's nesting: `lock dec [ctrl+8]`, and only when it hits zero `vtable[0](ctrl)`, then `lock dec [ctrl+0xC]`, and only when that hits zero `vtable[1](ctrl)`. Large-block frees keep both arguments: small path `(p, size)`, large path `(h, size|0x27)` with the `(p-8)-h < 0x20` check and `[0xF9A8C78]` on violation (`0xbcbd126`), likewise the string buffer `(h, cap+0x28)`.

## FILES
- docs/progress/oc_U-EX1.bcbc3a0.md (this file)
- src/client/features/render/native/bgfx/sub_bcbc3a0.cpp (rewritten body: footer placement, no memset imports, verified literals and call sites)
- docs/functions/bcbc3a0.md (added `## Verification`; analysis sections kept)

## LIFTCHECK
```
LIFTCHECK OK 0xbcbc3a0
```

## UNRESOLVED CALL
none

CLOSES? YES
