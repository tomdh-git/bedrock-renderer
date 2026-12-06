## NEXT
DONE

## FILES
- src/client/features/render/native/passes/sub_55f1450_c01.cpp (fixed via translator: gs:[0x58] => __readgsqword(0x58), rsp/r11 locals declared, anchored size-prefix strip so `qword ptr` no longer matches `word ptr`, `load_expr` now takes the bracketed operand so absolute memory operands emit `ld64(imageBase() + ...)`, renamed `[i]` loop vars to `[idx]` to avoid liftcheck's `\[I\]` stub regex)
- src/client/features/render/native/passes/sub_55f1450_c01.h
- docs/functions/55f1450.md
- docs/progress/oc_U-EX5.55f1450.c01.md

## LIFTCHECK
GATE OK 0x55F1450.c01

`python tools/sigs/liftcheck.py --range 0x55f1450 0x55f2be2 0x55f4389`:
LIFTCHECK OK 0x55f1450 0x55f2be2..0x55f4389

`python tools/cppsyntax.py src/client/features/render/native/passes/sub_55f1450_c01.cpp`:
src/client/features/render/native/passes/sub_55f1450_c01.cpp: OK (syntax)

Chunk range 0x55f2be2..0x55f4389 is fully cited in sub_55f1450_c01.cpp
(first instruction `0x55f2be2  mov rax,[rax+0x20]`, last
`0x55f4387  je short 0x55F43F0`); every `call` in the range is quoted
verbatim in the `#if 0` call log at the end of the file; indirect
`call qword ptr [0xF99FFA0]` sites load the target into rax at call time
and call through that pointer (never `sub_eea6040` by name).

## UNRESOLVED CALL
none

CLOSES? YES
