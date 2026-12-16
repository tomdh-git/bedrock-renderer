## NEXT
DONE — 0xc2962f0 lifted and re-verified: dossier reversed source rewritten with a full instruction inventory, .cpp citations tightened, liftcheck OK.

## UNIT
U-EX3.c2962f0 — LIFT of sub_c2962f0 (`BgfxFrameBuilder::endFrame`), 0xc2962f0, size 0x142, 1.26.62.01.

## CHECKLIST
X3.c2962f0 LIFT sub_c2962f0 (0xc2962f0, 0x142 bytes, depth 1, D0, 2 callees in set)

## WHAT WAS VERIFIED THIS PASS (independent re-read of the exe listing)
- Prologue `0xc2962f0..0xc296321`: `push rbp/r14/rsi/rdi/rbx`, `sub rsp,0xF0`, `lea rbp,[rsp+0x80]`, EH state -2 at `[rbp+0x68]`, `rbx=r8`, `rsi=rdx`, `rdi=rcx`; entry test `mov eax,[r8+0x140]` / `cmp [rcx+0x30],rax` / `jbe 0xC2963D6`.
- Loop `0xc296327..0xc2963d1`: `lea r14,[0xF479C50]` is an address, lifted as `imageBase()+0xF479C50`, never taken from the file; body builds tmp1 (rbp-0x18), tmp2 (rbp-0x58), tmp3 (rbp+0x28), calls `sub_c260050` with rcx=a2, rdx=&tmp1, r8=&tmp2, r9=&tmp3; then three independent null-test/setne/vtable[4](+0x20) release blocks and one back edge.
- Releases `0xc29636c`/`0xc29638d`/`0xc2963ad`: two loads (`mov rax,[rcx]`, `mov rax,[rax+0x20]`) select the slot from the vtable of the +0x38 object, second argument `dl=setne(impl != &tmp)`; each null test skips only its own block (0xc296374 -> 0xc29638d, 0xc296394 -> 0xc2963ad, 0xc2963b4 -> 0xc296330).
- `[0xF99FFA0]` is `sub_eea6040  jmp rax` (verified by disassembly), a dispatch thunk rather than a value load: the lifted code calls the entry the two loads selected. `[0xF9A8CF0]` at 0xc29642b IS a data load and is read through `native::gameData<std::uintptr_t>` at call time.
- Tail `0xc2963d6..0xc29642a`: re-read of +0x140 + `ja 0xC29642B`; `sub_5a4c4f0(&tmp3, a0)`; byte write `[rbp+0x58]=0`; `sub_5a4c4f0(a1, &tmp3)`; release of moved-from tmp3 only when flag30==0 and object!=0, function pointer from tmp3+0x00; `rax=rsi` (return a1).
- ABI: 3 parameters (RCX/RDX/R8), no read at entry [rsp+0x28] or above; pointer result in RAX. Both call instructions to lift-set callees use the native symbols `native::dragon::sub_c260050` and `native::helpers::sub_5a4c4f0`.

## FILES
- docs/functions/c2962f0.md (changed: 'Reversed source (complete)' replaced with the explicit per-instruction code, call-class table corrected, 78-instruction inventory added)
- src/client/features/render/native/dragon/sub_c2962f0.cpp (changed: coverage citations for 0xc296327..0xc29632e, 0xc2963d1, 0xc29642b..0xc296431; body unchanged and re-verified)
- src/client/features/render/native/dragon/sub_c2962f0.h (unchanged, verified: struct layouts, static_asserts, signature, slot/address constants)
- docs/progress/oc_U-EX3.c2962f0.md (this result file)

## LIFTCHECK
```
LIFTCHECK OK 0xc2962f0
```

Supporting checks:
- `python tools/sigs/verify_oc.py docs/functions/c2962f0.md` -> `claimed=87 match=87 mismatch=0 no-such-instr=0`
- `python tools/sigs/verify_oc.py src/client/features/render/native/dragon/sub_c2962f0.cpp` -> `claimed=8 match=8 mismatch=0 no-such-instr=0`
- `python tools/cppsyntax.py src/client/features/render/native/dragon/sub_c2962f0.cpp` -> `OK (syntax)`

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
