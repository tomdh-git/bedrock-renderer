## NEXT
DONE - All steps complete. Gate and liftcheck pass; cppsyntax OK.

---

# Unit U-EX3.c261680: lift sub_c261680 (0xc261680) into C++

## Summary
Lifted function `sub_c261680` at RVA `0xc261680`, range `[0xc261680, 0xc261d56)`, size `0x6d6`, Minecraft 1.26.62.01, into C++.

## Files
- `src/client/features/render/native/helpers/sub_c261680.h` — packed structs `sub_c261680_{rcx,rdx,r9,r12,r15,rax,rbp,rbx,rdi,rsp}` with `f<hex>` fields and `offsetof` static_asserts; `Fn_MallocLike`/`Fn_Memcpy` typedefs; callee declarations; `sub_c261680` signature.
- `src/client/features/render/native/helpers/sub_c261680.cpp` — full lift. Models each register as an explicitly-reassigned `uintptr_t` local (SSA style) with `goto`-labeled basic blocks preserving exact call order and memory reads/writes at observed offsets. Heavy register reuse handled via distinct locals (r14 = a0 then allocated node then element object; rdi = rdi object then malloc result then iterator-end; r12 = loop element then allocated node; rbx = refcounted object).
- `docs/functions/c261680.md` — dossier with a clean `Reversed source` section (no [?]/[I]/TODO/UNVERIFIED) and layout assertions.
- `docs/progress/pre/0xc261680.md` — preflight listing used for the lift.

## Verification
- `python tools/cppsyntax.py sub_c261680.cpp` -> OK (syntax).
- `python tools/sigs/liftcheck.py 0xc261680` -> LIFTCHECK OK.
- `python tools/ctx/gate.py 0xc261680` -> GATE OK.

## Key implementation notes
- Signature: `uintptr_t sub_c261680(void* a0/rcx, void* a1/rdx, void* a2/r8, void* a3/r9)`; normal return `rax = r14 = a0` at block `0xc261a5e`.
- Direct callees (all in lift set / boundary): `sub_772520` (x1), `sub_775d90` (x1), `sub_62f1240` (x2), `sub_e935700` (x6), `sub_eec6ec0` (x2), `sub_75720` (x2), `sub_9bc830` (x6).
- Indirect: `call qword ptr [0xF99FFA0]` = CFG dispatch; target in RAX = `heap->vtable[1]`, heap = `gameData(0x1233E1A8)`, modeled as `mallocLike(size)` calling `vtable[1](heap, size)`. `call qword ptr [0xF9A8C78]` at block `0xc261d3c` (terminal error block, then `int3`), called with zeroed args.
- `sub_9bc830` declared non-`[[noreturn]]` because the listing continues after each call (treated as returning).
- All 25 `call` instructions quoted verbatim in the source (`#if 0` record).
