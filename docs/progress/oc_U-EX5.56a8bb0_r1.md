## FILES

- `src/client/features/render/native/helpers/sub_56a8bb0.cpp` — complete in-place translation of all basic blocks of `[0x56a8bb0, 0x56a9914)`. Every block keeps its `// 0x....0x....` range comment; no debug breaks or placeholder returns remain.
- `src/client/features/render/native/helpers/sub_56a8bb0.h` — `void sub_56a8bb0(void*, void*, void*, void*, void*, void*, void*)` signature and the packed state-layout structs (`sub_56a8bb0_rcx/rdx/r8/r9/r10/r11/rax/rbp/rbx/rsi/rsp`) with `static_assert(offsetof(...))` layout checks.
- `docs/functions/56a8bb0.md` — appended `## Reversed source (complete)` section describing the lifted source and the header static_assert layout checks.
- `src/client/features/render/native/helpers/sub_56a8bb0.cpp` also carries file-scope `static_assert` frame-size/offset checks for `sub_56a8bb0_rbp`.

## LIFTCHECK

LIFTCHECK OK — `python tools/ctx/gate.py 0x56a8bb0` -> `GATE OK 0x56A8BB0`

- cppsyntax: OK
- liftcheck: OK (dossier `## Reversed source (complete)` present; layout static_assert present in source; instruction coverage satisfied)

## UNRESOLVED CALL

None

All call targets are resolved:

- Direct calls go to declared lifted symbols: `sub_568ad40`, `sub_568c420`, `sub_568cb30`, `sub_5699f20`, `sub_e935700`, `sub_eec6de0`, `sub_9d6d0`, `sub_2679a0`, `sub_9bc830`.
- `call qword ptr [0xF99FFA0]` is the CFG dispatch thunk; each such site is lifted as a direct call through the vtable slot value already loaded into `rax` (never through `sub_eea6040`).
- `call qword ptr [0xF9A8C78]` is the `_invoke_watson` / fail-fast import; lifted as a call through the pointer stored at `native::imageBase() + 0xF9A8C78` with five zero arguments.

## VERIFY

`python tools/ctx/finish.py X5.56a8bb0` -> `VERDICT close` (gate OK, liftcheck OK, no unresolved call).

## NEXT

DONE — no further work is required for `0x56a8bb0`; the gate passes, liftcheck is OK, and no call is unresolved.

CLOSES? YES
