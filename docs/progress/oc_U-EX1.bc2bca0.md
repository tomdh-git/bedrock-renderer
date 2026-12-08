## NEXT
DONE

## UNIT
U-EX1.bc2bca0 — lift sub_bc2bca0 (0xbc2bca0, 0x172 bytes, depth 0, D0, bgfx). REOPENED 2026-12-07: behaviour differed from the game's function (tools/ctx/equiv.py bc2bca0): memory 0x20010001: original leaves it unchanged, lift 0 (input 24). Root cause: lift stored a QWORD at self+0x00 but the exe does `mov byte ptr [rsi],0` (0xbc2bde7); a second divergence at self+0x68 came from zeroing field_0x60/0x68/0x70 unconditionally (original skips the movups when entry==0, 0xbc2bd2c je 0xBC2BD95). Fixed both byte-store and conditional zeroing; switched the 0xE935700 call to its native symbol with both register arguments (rcx, rdx) instead of inlining notifyGlobal.

## FILES
Created/changed:
- src/client/features/render/native/bgfx/sub_bc2bca0.cpp (edited: byte store at self+0x00; conditional zeroing of field_0x60/0x68/0x70; direct sub_e935700(rcx, rdx) calls)
- src/client/features/render/native/bgfx/sub_bc2bca0.h (unchanged)
- docs/functions/bc2bca0.md (updated Reversed source (complete): direct sub_e935700 calls, byte store, conditional zeroing)
- docs/progress/oc_U-EX1.bc2bca0.md (this file)

## LIFTCHECK
LIFTCHECK OK 0xbc2bca0

## GATE
GATE OK 0xBC2BCA0

## UNRESOLVED CALL
none

CLOSES? YES