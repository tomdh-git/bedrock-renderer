## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bc81a40.h
src/client/features/render/native/helpers/sub_bc81a40.cpp
docs/functions/bc81a40.md

## LIFTCHECK
GATE OK 0xBC81A40

## UNRESOLVED CALL
0xE869FF0 at 0xbc81cf7 — direct call to sub_e869ff0 (not in lift set or boundary tables; forward-declared and called directly)
0xE935700 at 0xbc82097, 0xbc82137, 0xbc82183 — direct call to sub_e935700 (thunk to sub_392960; neither in lift set nor boundary tables; forward-declared and called directly)
0xF99FFA0 at 0xbc81d81, 0xbc81d97, 0xbc81de7, 0xbc81dfd, 0xbc820e5 — vtable calls via data slot; target sub_eea6040 (jmp rax thunk); called as `reinterpret_cast<Fn>(rax)(rdi)`
0xF9A8C78 at 0xbc821cd — data-slot function-pointer call via native::gameData (rule 69); target unknown

## DECISIONS
- Function signature: uintptr_t sub_bc81a40(void* a1, void* a2, void* a3, void* a4) matching x64 Microsoft ABI with rcx=a1, rdx=a2, r8=a3, r9=a4
- All struct fields kept as f<hex> names with proven offsets; types from access width (void* for pointers/vtable slots, uint64_t for 8-byte, uint32_t for 4-byte, uint8_t for 1-byte)
- Switch table at 0xF44B260 used for 4-way branch on byte [rbx+0x38]
- Execute function pointer at imageBase()+0xF44B230 stored and passed to frame graph
- vtable calls via 0xF99FFA0 (jmp rax thunk to sub_eea6040) called with object in rcx
- Data-slot call at 0xF9A8C78 via native::gameData<uintptr_t>(slot)
- Refcounting at +0x8 (strong) and +0xC (weak) on objects at rbx+0x28/0x30 and array elements
- String free logic at 0x640/0x650/0x658 and 0xC90/0xCA8 using sub_e935700 (free) with SSO check

CLOSES? YES