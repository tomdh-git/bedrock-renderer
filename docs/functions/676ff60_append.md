
## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_676ff60.cpp.
Its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_676ff60.h.

## Decisions
- sub_676ff60 takes 9 parameters (self, a2, a3, a4, a5..a9); [rbp+0xD0..0xF0] are stack args 5..9 per x64 ABI (caller's stack args after shadow space).
- sub_1ef6f90 takes 3 args (base, cursor, value); cursor (rdx) is carried across the conditional branch.
- sub_6765870 takes 3 args (pool, cursor, value); cursor (rdx) carries rdi from the preceding sub_6764990 call.
- sub_6760e60 takes 2 args (self, cursor); cursor is the carried rdx (incremented pool cursor), not nullptr.
- All `call qword ptr [0xF99FFA0]` indirect calls resolve to the alloc-thunk dispatcher via gameData vtable[2], called with (obj, dl).
- Added 3 missing alloc-thunk calls that the scaffold omitted: at listing 0x6770294, 0x6770309, 0x6770403.
