## NEXT
DONE

# U-EX2.e817880 — LIFT createFrameBuffer(window) slot 39 (0xe817880, 0x37b)

Checklist line: X2.e817880 LIFT createFrameBuffer(window) slot 39 (swap chain, RTVs, window list)
(0xe817880, 0x37b bytes, depth 0, D1, 6 callees in set)

## What was done

Re-read the listing of [0xe817880, 0xe817bfb) and rewrote the earlier draft, which passed
liftcheck but diverged from the exe in five places:

- 0xe817a75 `mov rcx,[rsi+8]`: the argument is `*(void**)(global+8)`, not `global+8`.
- 0xe817b33 `add rcx,[rdi+0x3C549F8]`: reads the pointer stored at this+0x3C549F8 and adds
  0x2C670; the draft used the field address.
- 0xe817ac4 `lea r8,[0xF4ED2C0]`: image-relative absolute IID address; the draft added the
  RVA to the value of the 0x12BB4910 global.
- The global 0x12BB4910 is re-read at 0xe8179ae, 0xe8179d8, 0xe817a1c and 0xe817a6e (also
  global+0x400 inside the loop); the draft cached one value.
- The device/index preamble (0xe817a1c..0xe817a3a) runs after the two failure checks
  (0xe817a04, 0xe817a16); the draft computed it before them.

Every instruction of the range is inside a cited `// 0xA..0xB` block; all 15 call sites are
quoted verbatim in the `#if 0` block of the .cpp and in the dossier.

## FILES

- `docs/progress/oc_U-EX2.e817880.md` (this file, created)
- `docs/functions/e817880.md` (section 'Reversed source (complete)' replaced)
- `src/client/features/render/native/d3d12/sub_e817880.cpp` (rewritten)
- `src/client/features/render/native/d3d12/sub_e817880.h` (edited: callee declaration +
  comment; layout constants and static_asserts unchanged)

## LIFTCHECK

```
LIFTCHECK OK 0xe817880
```

`python tools/ctx/gate.py 0xe817880` -> `GATE OK 0xE817880`
`python tools/cppsyntax.py ...sub_e817880.cpp` -> `OK (syntax)`

## UNRESOLVED CALL

none — all call targets are classified:
0xe80ecb0, 0xe81ac80, 0xebce390, 0xe9241b0, 0x45eb70, 0xe817790, 0xe834040, 0xe82d960 are
`lift` (docs/data/native_boundary.tsv / native_functions.tsv) and called through their lifted
symbols; 0xe951550 is boundary `crt` (__security_check_cookie) via
`native::Boundary<void, std::uintptr_t>`. The five `call qword ptr [0xF99FFA0]` sites call the
vtable slot loaded immediately before the call (thunk sub_eea6040 is `jmp rax`), per the
indirect-slot hard rule.

## TOOL REQUESTS

None.

CLOSES? YES
