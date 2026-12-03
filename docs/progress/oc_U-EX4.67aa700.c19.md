## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_67aa700_c19.cpp
- src/client/features/render/native/framebuilder/sub_67aa700_c19.h
- docs/functions/67aa700.md
- docs/progress/oc_U-EX4.67aa700.c19.md

## LIFTCHECK
```
$ PYTHONUTF8=1 python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac61f 0x67ac690
LIFTCHECK OK 0x67aa700 0x67ac61f..0x67ac690

$ PYTHONUTF8=1 python tools/ctx/gate.py 0x67aa700.c19
GATE OK 0x67AA700.c19

$ PYTHONUTF8=1 python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67aa700_c19.cpp
src/client/features/render/native/framebuilder/sub_67aa700_c19.cpp: OK (syntax)
```
Coverage: the chunk range 0x67ac61f..0x67ac690 is cited in full in sub_67aa700_c19.cpp
(23 instructions, first `0x67ac61f  mov rcx,[0x1233E1B0]`, last `0x67ac68b  jmp 0x67AC769`)
and in docs/functions/67aa700.md section "Reversed source (complete) — chunk 19/50".
Both calls in the range are quoted verbatim as plain lines in the #if 0 block:
`0x67ac634  call qword ptr [0xF99FFA0]` and `0x67ac660  call qword ptr [0xF99FFA0]`.

## UNRESOLVED CALL
none. The two `call qword ptr [0xF99FFA0]` instructions are the compiler's CFG guard dispatch
(sub_eea6040 `jmp rax`), not real call targets; per the gate directive the lift calls the vtable
slot-2 pointer that the listing loads into RAX at 0x67ac629 / 0x67ac65a, with rcx = object and
edx = byte, and never reads [0xF99FFA0].

CLOSES? YES
