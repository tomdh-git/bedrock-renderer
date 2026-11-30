## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bcd55a0.h
- src/client/features/render/native/helpers/sub_bcd55a0.cpp
- docs/functions/bcd55a0.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0xBCD55A0
cppsyntax: OK
liftcheck: OK (static_asserts present; Reversed source section appended to dossier)

## UNRESOLVED CALL
none

## NOTES
- The two `[0xF99FFA0]` calls are the vendor thunk `sub_eea6040` (body `jmp rax`); the caller leaves RAX = allocator vtable[1], so the lifted code reads vtable[1] and calls it directly with (allocator_iface, 0x80), which is semantically identical to the thunk tail-call.
- `sub_9bc830` is the boundary allocator OOM handler (noreturn), called with size 0x80 on both allocation-failure paths.
- `sub_e935700` is the lift-set callee (tail jump to sub_392960), called on the dead block-6 path with the stored original buffer pointer.
- The `[0xF9A8C78]` fail handler is called via `gameData<FailFn>(0xF9A8C78)(nullptr,nullptr,nullptr,nullptr)` on the dead block-10 path.
- Blocks 3-6 and 8-10 are dead (block 2's `je` is always taken since block 1 zeroes both fields; sub_9bc830/fail handler are noreturn) but translated for full instruction coverage.
- Returns RAX = a0 (the original RCX argument).

CLOSES? YES
