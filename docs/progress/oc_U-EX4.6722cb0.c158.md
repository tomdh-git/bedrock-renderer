## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c158.md
- src/client/features/render/native/framebuilder/sub_6722cb0_c158.cpp
- src/client/features/render/native/framebuilder/sub_6722cb0_c158.h
- docs/functions/6722cb0.md

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729267 0x6729310`
Output:
```
LIFTCHECK OK 0x6722cb0 0x6729267..0x6729310
```
Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c158.cpp` -> `OK (syntax)`.

## UNRESOLVED CALL
none

Call classification: 0x672927c is the data-slot indirect call through 0xF99FFA0 (vendor boundary thunk 0xeea6040, `jmp rax`; effective target is the vtable slot +0x10). 0x67292c7 -> 0xE935700 is boundary row 505 class lift (body `jmp 0x392960`, sized free). 0x67292e5 -> 0x6792C20 is a lift-set function already lifted at src/client/features/render/native/helpers/sub_6792c20.cpp. All three call sites are classified; no call target is outside the lift set and the boundary table.

CLOSES? YES
