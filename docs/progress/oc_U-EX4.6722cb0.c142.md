## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c142.h
src/client/features/render/native/framebuilder/sub_6722cb0_c142.cpp

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6728bef..0x6728d41

## UNRESOLVED CALL
none

## COVERAGE STATEMENT
Chunk 143/207 (range 0x6728bef..0x6728d41, 0x152 bytes, ~70 instructions) fully cited. Every instruction in the range appears in a cited address range comment `// 0xA..0xB` beside the corresponding C++ statement. All 7 calls quoted verbatim as plain lines in the `#if 0` block:
- `0x6728c04  call qword ptr [0xF99FFA0]` (vendor boundary thunk sub_eea6040)
- `0x6728c3d  call qword ptr [0xF99FFA0]` (vendor boundary thunk sub_eea6040)
- `0x6728c57  call 0x675FB30` (lift-set callee ::native::helpers::sub_675fb30)
- `0x6728c72  call qword ptr [0xF99FFA0]` (vendor boundary thunk sub_eea6040)
- `0x6728ca7  call 0x675F3B0` (lift-set callee ::native::helpers::sub_675f3b0)
- `0x6728cdd  call qword ptr [0xF99FFA0]` (vendor boundary thunk sub_eea6040)
- `0x6728d12  call 0xE869FF0` (lift-set callee ::native::framebuilder::sub_e869ff0)

First instruction of range: `0x6728bef  mov rcx,[0x1233E1B0]`
Last instruction of range: `0x6728d3c  jmp 0x6728EB7`
Branch targets cited: 0x6728EA0 (je), 0x6728EB7 (jmp), 0x6728d41 (fallthrough).

## CLOSES? YES