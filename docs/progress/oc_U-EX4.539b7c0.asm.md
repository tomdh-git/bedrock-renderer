## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/FrameBuilder_insert_BlockSelectionOverlayBlockEntity_539b7c0.cpp (joined whole-function lift; registry entry moved to namespace scope)
- src/client/features/render/native/framebuilder/sub_539b7c0.h (Frame_539b7c0 layout constants + static_asserts, signature, forward declarations, boundary wrappers)
- docs/functions/539b7c0.md (Assembly State finalised: Reversed source complete, chunk state removed)
- docs/progress/oc_U-EX4.539b7c0.asm.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0x539b7c0
```

Gate: `GATE OK 0x539B7C0` (python tools/ctx/gate.py 0x539b7c0).

## UNRESOLVED CALL
none

## NOTES
- Root cause of the reported gate failure: the frame struct/static_assert was resolved by
  `Frame_539b7c0` now being declared in `sub_539b7c0.h`; the file compiles (GATE OK).
- Fixed one real defect in the joined source: `LIFT_FN(...)` was placed inside the
  function body after a `goto` (unreachable local static, registry never ran). Moved it
  to namespace scope after the closing brace, as in the other framebuilder lifts.
- Prologue/epilogue: real `push rbp/r15/r14/r13/r12/rsi/rdi/rbx`, `sub rsp,0x638`,
  `lea rbp,[rsp+0x80]`; epilogue `add rsp,0x638` + pops + `ret`. Stack-cookie slot at
  [rbp+0x5B0] = -2 as in the exe.
- Coverage: all chunk ranges joined (0x539b7c0..0x539d3c0, size 0x1c00); liftcheck
  reports no uncovered instructions and all call quotes match the exe.

CLOSES? YES
