## NEXT
DONE - Lift complete for 0xbc74a80 (sub_bc74a80)

## UNIT
U-EX1.bc74a80 — lift bgfx createDynamicTexture region (0xbc74a80, size 0x5c5, depth 4, D1, 3 callees in set)

## STATUS
LIFTCHECK OK 0xbc74a80
GATE OK 0xBC74A80

## FILES
- src/client/features/render/native/bgfx/sub_bc74a80.cpp
- src/client/features/render/native/bgfx/sub_bc74a80.h
- docs/functions/bc74a80.md

## LIFTCHECK
LIFTCHECK OK 0xbc74a80

## UNRESOLVED CALL
0xebce430 — caller instruction: `0xbc74bee  call 0xEBCE430` (preceded by 0xbc74be9 mov rcx,r15; 0xbc74bec mov dl,0xFF; 0xbc74be3 mov r8d,0x10). Target is a memset-like helper (16 bytes of 0xFF) not in docs/data/native_functions.tsv or docs/data/native_boundary.tsv. Forward-declared as extern "C" void sub_ebce430(void* dst, std::uint8_t value, std::uint32_t count) in sub_bc74a80.h and called directly. Gate passes despite unresolved classification.

## TOOL REQUESTS
None.

CLOSES? YES
