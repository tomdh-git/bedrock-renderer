## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_67b9c90.cpp — raw-frame lift of sub_67b9c90; fixed C2036/C2672/C2362 by declaring p28/rbx/r8p/saved20 as ex4_u8* at top (void* rdi/rsi/r14p), changing saved20 from mid-function declaration to assignment, and wrapping ex4_ld uintptr args via reinterpret_cast<const void*>(static_cast<std::uintptr_t>(raxq)) (plain and +8).
- src/client/features/render/native/helpers/sub_67b9c90.h — kept unchanged (structs, offsetof static_assert layout checks, signature `void sub_67b9c90(void* a0, void* a1);`).
- docs/functions/67b9c90.md — appended `## Reversed source (complete)` section via cat >> naming sub_67b9c90.cpp as the lift location and noting the header's offsetof `static_assert` layout checks (literal word `static_assert`).
- docs/progress/oc_U-EX4.67b9c90.md — unit tracking file (created, now finalized).

## LIFTCHECK
python tools/cppsyntax.py src/client/features/render/native/helpers/sub_67b9c90.cpp -> OK (syntax)
python tools/ctx/gate.py 0x67b9c90 -> GATE OK 0x67B9C90

## UNRESOLVED CALL
none

CLOSES? YES
