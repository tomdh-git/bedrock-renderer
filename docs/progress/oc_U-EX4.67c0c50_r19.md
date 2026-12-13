## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.67c0c50.md (this result file; only file written by this unit)
- Existing lift artifacts were re-checked, not rewritten: src/client/features/render/native/framebuilder/sub_67c0c50.cpp, src/client/features/render/native/framebuilder/sub_67c0c50.h, docs/functions/67c0c50.md

## LIFTCHECK
```
LIFTCHECK OK 0x67c0c50
```

## UNRESOLVED CALL
none

## NOTES
- GATE FAIL hint (cppsyntax failed for framebuilder\sub_67c0c50.cpp) is resolved: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67c0c50.cpp` now prints `OK (syntax)` (only the shared Pch.h C4067 warning). Earlier failure came from shared headers outside this unit's allowlist, which now compile.
- `python tools/ctx/equiv.py 67c0c50` -> `EQUIV SKIP 0x67c0c50: the original never ran to the end on made-up or built input` (no divergence verdict available statically).
- Signature: `unsigned __int64 sub_67c0c50(void* self)`; rcx = this [V] 0x67c0c71 `mov rbx,rcx`; return is the tail call to 0x67577c0 [V] 0x67c165b `jmp 0x67577C0`.
- CFG-guarded virtual calls (0xF99FFA0) are lifted as calls to the vtable slot loaded from `*obj` (two loads, slot from vtable), never to the guard thunk.
- Large-block free shape preserved: size>=0x1000 -> h=*(u64*)(p-8), check (p-8)-h<0x20 else terminate, call free(h, size+0x27); small path free(p, size).
- Second shared_ptr decrement stays inside the first `if` (jne after the strong dec skips the weak dec and the deallocate call).
- Every call target is a lift-set function or the CFG/terminate data slot; no boundary calls.

X4.67c0c50 LIFT sub_67c0c50 (0x67c0c50, 0xa4b bytes, depth 1, D0, 10 callees in set)

CLOSES? YES
