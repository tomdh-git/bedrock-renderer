## NEXT
DONE

Checklist: X7.bb7ec30 LIFT sub_bb7ec30 (0xbb7ec30, 0x2b8 bytes, depth 0, D0, 2 callees in set)

## FILES
- src/client/features/render/native/helpers/sub_bb7ec30.cpp (lift source; LIFT_FN registry entry; first line `// LIFT 0xbb7ec30 size 0x2b8 1.26.62.01 sub_bb7ec30`)
- src/client/features/render/native/helpers/sub_bb7ec30.h (stack/object layout constants, static_asserts, 9-parameter signature)
- docs/functions/bb7ec30.md (dossier; Reversed source (complete) re-cited and the allocator guard-slot note made explicit)
- docs/progress/oc_U-EX7.bb7ec30.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbb7ec30

## UNRESOLVED CALL
none

Gate hint addressed: at 0xbb7ed93 the 0xF99FFA0 cell is the control-flow-guard `jmp rax` thunk; the lift calls the value loaded into RAX (`[context]+8`) with RCX=context, EDX=0x20 instead of reading 0xF99FFA0. At 0xbb7ee55 the first argument is the saved a0 (`mov rcx,rsi` at 0xbb7ee52), not a1. `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb7ec30.cpp` prints `src/client/features/render/native/helpers/sub_bb7ec30.cpp: OK (syntax)`.

CLOSES? YES
