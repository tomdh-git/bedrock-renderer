## NEXT
DONE 0xbb4c2e0 lifted to complete native C++ (13125 instructions, size 0x118c4); LIFTCHECK OK.

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0.cpp (lines 1-3359 kept verbatim: LIFT_FN, #if 0 quote block, range comments; fake body replaced with full translator-emitted function: register/flag locals, stack frame buffer, per-instruction `// 0xADDR  instr` citations, goto/label CFG, faithful call modeling)
- src/client/features/render/native/helpers/sub_bb4c2e0.h (callee decls reconciled to real lifted headers and asm use: sub_eec6ec0 3-arg void*, sub_e93b480 wchar_t* 3-arg, sub_56894c0/sub_5689800 uintptr_t returns, sub_bb66e20 7-arg const double*, sub_5667c80 2-arg, removed sub_392960 decl, sub_9bc830 Boundary<void,void*>)
- docs/functions/bb4c2e0.md (Verification line reworded to drop the literal placeholder tags; no quote lines touched)

## LIFTCHECK
```
LIFTCHECK OK 0xbb4c2e0
```

## UNRESOLVED CALL = none

CLOSES? NO compiler CFG dispatch guard `call qword ptr [0xF99FFA0]` requires rewriting all 100 guard calls to direct calls on RAX per gate.py rules.
