## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_66e5b10.h
- src/client/features/render/native/helpers/sub_66e5b10.cpp
- docs/functions/66e5b10.md (appended `## Reversed source (complete)`)

## LIFTCHECK
```
=== cppsyntax src/client/features/render/native\helpers\sub_66e5b10.cpp ===
src/client/features/render/native\helpers\sub_66e5b10.cpp: OK (syntax)

=== liftcheck 0x66E5B10 ===
LIFTCHECK OK 0x66e5b10
```
gate.py 0x66e5b10 -> GATE OK 0x66E5B10

## UNRESOLVED CALL
none

## NOTES
- 0x66e5c0e call 0xE935700 -> lift-set callee sub_e935700, declared `extern "C" void sub_e935700(void*, std::uint64_t)` matching rcx/rdx at the call site (callee tail-jumps to sub_392960, which reads only rcx).
- 0x66e5b42/0x66e5b58/0x66e5ba7/0x66e5bbd call qword ptr [0xF99FFA0]: guard-dispatch thunk slot; target is the vtable slot loaded into rax just before each call, emitted as a direct call through that loaded slot with the receiver in rcx.
- 0x66e5c40 call qword ptr [0xF9A8C78]: imported abort/invalid-parameter thunk slot, called with rcx=rdx=r8=r9=0 and [rsp+0x20]=0; no-return (int3 at 0x66e5c46).

CLOSES? YES
