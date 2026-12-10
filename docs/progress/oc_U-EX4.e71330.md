## NEXT
DONE - U-EX4.e71330 lifted and gated.

## FILES
- docs/progress/oc_U-EX4.e71330.md (this result file)
- src/client/features/render/native/framebuilder/sub_e71330.cpp (fixed: invalid-text tail now calls `sub_78ed0(textControl)` directly via `extern "C" void sub_78ed0(void*);` instead of `native::Boundary<void, void*>{"sub_78ed0"}(nullptr)`, which the equiv emulator resolved to garbage 0x8000000e7 instead of game+0x78ed0)
- src/client/features/render/native/framebuilder/sub_e71330.h (existing header; unchanged)

## LIFTCHECK
LIFTCHECK OK 0xe71330

## UNRESOLVED CALL
none

CLOSES? YES
