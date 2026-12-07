## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c194.h (created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c194.cpp (created)
- docs/progress/oc_U-EX4.6722cb0.c194.md (created)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 6722cb0 0x672a1a0 0x672a1ae`
Output:
`LIFTCHECK OK 0x6722cb0 0x672a1a0..0x672a1ae`

## UNRESOLVED CALL
none — the single call in the range, `0x672a1a0  call 0x67E23F0`, targets lift-set callee native::sub_67e23f0 (forward-declared `void sub_67e23f0(void* rcx)` in sub_6722cb0_c194.h, called with rcx = r15 left by the prior chunk's `0x672a198  mov rcx,r15`).

CLOSES? YES
