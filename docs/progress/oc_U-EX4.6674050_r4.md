## NEXT
DONE

## Unit U-EX4.6674050: LIFT function 0x6674050 size 0x214 (FrameBuilder insert wrapper, Editor group, slot)

## FILES
- src/client/features/render/native/framebuilder/sub_6674050.h (NEW: layout constants, static_asserts, callee/boundary declarations, signature)
- src/client/features/render/native/framebuilder/sub_6674050.cpp (NEW: lifted body, verbatim call quotes, LIFT_FN registry entry)
- docs/progress/oc_U-EX4.6674050.md (this result file)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0x6674050` printed:
```
LIFTCHECK OK 0x6674050
```

## UNRESOLVED CALL
none

All callees resolved:
- 0x39A7D40 -> native::helpers::sub_39a7d40 (lift set)
- 0xF99FFA0 -> indirect-call guard; real target is vtable+0x230 loaded in RAX, called directly (not via the slot)
- 0x66742F0 -> native::sub_66742f0 (lift set)
- 0x77A2500 -> native::helpers::sub_77a2500 (lift set)
- 0xE938CB0 -> native::boundary::sub_e938cb0 (os boundary)
- 0x2FE330 -> native::helpers::sub_2fe330 (lift set, 6-arg call with 2 stack args)
- 0xE935740 -> native::boundary::sub_e935740 (os boundary)
- 0xE938D70 -> native::boundary::sub_e938d70 (os boundary)

C++ syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6674050.cpp` -> OK.

## CLOSES? YES
