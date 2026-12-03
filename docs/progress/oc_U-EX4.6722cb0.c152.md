## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c152.h
- src/client/features/render/native/framebuilder/sub_6722cb0_c152.cpp

## LIFTCHECK
Chunk 153/207 range 0x6729080..0x6729104 fully cited:
- All 25 instructions in the range are covered by C++ statements with `// 0xRVA..0xRVA` range comments and verbatim instruction quotes in the `#if 0` block
- Both `call qword ptr [0xF99FFA0]` instructions (at 0x6729095 and 0x67290d4) are quoted verbatim
- First instruction of range: `0x6729080  mov rcx,[0x1233E1B0]`
- Last instruction of range: `0x67290ff  jmp 0x67291C2`
- Branch targets outside chunk (0x67291B5, 0x67291C2) handled via goto labels
- CFG guard calls translated as direct calls to vtable function pointer in rax (per established pattern in chunk 121)

## UNRESOLVED CALL
none

## CLOSES? YES