## NEXT
DONE

## Unit U-EX4.6674050: LIFT function 0x6674050 size 0x214 (FrameBuilder insert wrapper, Editor group, slot)

## FILES
- src/client/features/render/native/framebuilder/sub_6674050.h (created)
- src/client/features/render/native/framebuilder/sub_6674050.cpp (created)
- docs/functions/6674050.md (created)
- docs/progress/oc_U-EX4.6674050.md (updated)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0x6674050` printed:
```
LIFTCHECK OK 0x6674050
```

## UNRESOLVED CALL
none

All callees resolved:
- 0x39A7D40 -> helpers::sub_39a7d40 (lift set)
- 0xF99FFA0 -> indirect-call guard; real target is vtable[0x230] loaded in RAX, called directly (not via the slot)
- 0x66742F0 -> native::sub_66742f0 (lift set)
- 0x77A2500 -> helpers::sub_77a2500 (lift set)
- 0xE938CB0 -> boundary::sub_e938cb0 (os boundary, forward-declared)
- 0x2FE330 -> helpers::sub_2fe330 (lift set, 6-arg call with 2 stack args)
- 0xE935740 -> boundary::sub_e935740 (os boundary, forward-declared)
- 0xE938D70 -> boundary::sub_e938d70 (os boundary, forward-declared)

Function signature: `void sub_6674050(void* rcx, void* rdx)` — 4 x64 ABI register args, only rcx and rdx used; no 5th/6th stack parameters (no read of entry rsp+0x28 or higher).

C++ syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6674050.cpp` -> OK.

## CLOSES? YES
