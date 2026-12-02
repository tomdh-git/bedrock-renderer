## NEXT

DONE

## FILES

- `src/client/features/render/native/helpers/sub_bbd3a90.h` — packed input/output layouts with `offsetof` `static_assert` checks.
- `src/client/features/render/native/helpers/sub_bbd3a90.cpp` — complete lift of `0xbbd3a90`.
- `docs/functions/bbd3a90.md` — dossier, `## Reversed source (complete)`.

## LIFTCHECK

`python tools/ctx/gate.py 0xbbd3a90` → `GATE OK 0xBBD3A90`.

## UNRESOLVED CALL

None. The four `call qword ptr [0xF99FFA0]` sites are the compiler's guarded indirect calls; each is lifted as a call through the vtable pointer loaded by the preceding instructions (slot `[vtbl]` or `[vtbl+8]`), never by reading the guard slot.

CLOSES? YES
