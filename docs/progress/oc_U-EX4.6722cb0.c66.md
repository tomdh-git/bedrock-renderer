## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c66.h
src/client/features/render/native/framebuilder/sub_6722cb0_c66.cpp

## LIFTCHECK
Chunk 67/207 (range 0x672610d..0x672618b) coverage verified:
- All 25 instructions in range covered by cited ranges `// 0xA..0xB` in source
- All 3 calls quoted verbatim as `0xRVA  call target`:
  - `0x6726122  call qword ptr [0xF99FFA0]` — CFG guard (vendor thunk sub_eea6040); real target = vtable slot +0x10 in RAX, called directly
  - `0x6726164  call qword ptr [0xF99FFA0]` — CFG guard; real target = vtable slot +0x10 in RAX, called directly
- First instruction quoted: `0x672610d  mov rcx,[0x1233E1B0]`
- Last instruction quoted: `0x6726186  jmp 0x672643E`
- Branches: `0x6726179  je 0x6726431` (cursor == end -> exit), `0x6726186  jmp 0x672643E` (record written -> exit)

## UNRESOLVED CALL
none

## CLOSES? YES
