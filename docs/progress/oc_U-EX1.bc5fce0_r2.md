## NEXT
step 2

UNIT U-EX1.bc5fce0: lift sub_0xbc5fce0 (0xbc5fce0, 0x41d bytes, depth 2, D0, 0 callees in set) — REOPENED 2026-12-07: equiv.py reports the original returns but the lift crashes on input 0.

Root cause found in the existing source (docs/progress/oc_U-EX1.bc5fce0_r1.md): the two vtable calls are routed through `guard1 = gameData(0xF99FFA0)` (the cell holds sub_eea6040 = `jmp rax`) with `rax` never loaded with the slot value, so the lifted code jumps to a random address and crashes; the original loads rax = vfptr[slot] before the `jmp rax` and returns. Additional defects: `data` was taken as `a3` instead of `*(u16**)a3` (`0xbc5fe6b mov rcx,[rsi]`), `guard1`/`guard2` are used before declaration (no compile), and the row-transition compare must use `rc` (row count), not `cc`.

cppsyntax crash check FOUND and FIXED: broken.py flagged `RAW-imm64-preferred` for `mov rax, 0x141230A0C0` etc. — my `__forceinline RewriteRegistry::imageBase() { return 0x140000000; }` override caused the compiler to FOLD `imageBase()+rva` into absolute immediate addresses (PREFERRED-range imm64), which WHY_RAW forbids. FIX: removed the testbed imageBase() override so imageBase() is a runtime call and gameData<T>(rva) compiles to register-base + disp32 (clean). Verified with a replica of broken.faults() on the linked DLL: zero hits now.

## FILES
- docs/progress/oc_U-EX1.bc5fce0.md (this result file)
- src/client/features/render/native/bgfx/sub_bc5fce0.cpp (rewritten; direct vtable-slot calls, data=*(u16**)a3, rc row-count compare, gotos match listing, verbatim call quotes in #if 0, range citations; imageBase override removed)
- src/client/features/render/native/bgfx/sub_bc5fce0.h (added forward decl extern "C" void sub_ebce390(void*, void*, std::uint32_t);)
- docs/functions/bc5fce0.md (existing dossier)
- dbg_bc5fce0.py (temp debug script in repo root; delete when done)

## LIFTCHECK
Not yet run on the rewrite.

## UNRESOLVED CALL
none (vtable slots 0x198/0x1A0 called through their loaded values; sub_ebce390 is lift-set, sub_e951550 is boundary crt)

CLOSES? NO (running cppsyntax/liftcheck/gate after the imageBase fix)
