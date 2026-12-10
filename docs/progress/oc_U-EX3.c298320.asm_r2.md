## NEXT
step 2: create unified header and cpp joining both chunks

## UNIT
0xc298320 BgfxFrameBuilder slot 44, size 0x1881 (0xc298320..0xc299ba1), dragon area

## STATE
Gate fail: no LIFT_FN registry line; static_assert 'c298320: string temp 2 then 3' fails; kSlot_elemword/kSlot_ecx undeclared/non-lvalue; unbalanced brace at cpp(217). Old chunked sources (c00/c01) exist; task is to join into ONE function `native::sub_c298320` with real prologue/epilogue and locals, whole-function liftcheck OK, then gate OK, then CLOSES? YES.

## FILES
- src/client/features/render/native/dragon/sub_c298320.h (to be rewritten as unified)
- src/client/features/render/native/dragon/sub_c298320.cpp (to be rewritten as unified)
- docs/functions/c298320.md (to update Reversed source section)
