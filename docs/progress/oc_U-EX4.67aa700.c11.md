## NEXT
DONE
## FILES
src/client/features/render/native/framebuilder/sub_67aa700_c11.h
src/client/features/render/native/framebuilder/sub_67aa700_c11.cpp
docs/progress/oc_U-EX4.67aa700.c11.md (this progress file)
## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67ac3ca..0x67ac446
## UNRESOLVED CALL
none
## Notes
- Unit X4.67aa700.c11, chunk 11/50 (part 12/50), range 0x67ac3ca..0x67ac446 (docs/data/native_chunks/67aa700.tsv line 13), 0x7C bytes, 26 instructions, all cited; every instruction translated (>=0.05 lines/byte density met).
- Calls: two `call qword ptr [0xF99FFA0]` indirect calls through the CFG guard slot; per the c23/c29 precedent the real target is the vtable slot-2 pointer loaded into rax ([0x1233E1B0] -> [vtable+0x10]), called directly as (object, byte) — no boundary wrapper and no UNRESOLVED CALL; both call sites quoted verbatim in the #if 0 block. First call argument dl = zero-extended byte [rbp+0x757]; second call sets dl = 0x4A (upper rdx bits preserved). Memory: [rbp+0x280]=0x2807021, [rbp+0x2BE]=ax of ((([rsi+0x680]-[rsi+0x678])>>2)*0xFFFFAAAB-1), [rbp+0x757]=al, [rsi+0x68]++ on the not-equal path. Exits: je 0x67AC582 -> chunk 18/50; jmp 0x67AC58F -> chunk 19/50 (last instruction of the range, no fallthrough successor).
- cppsyntax OK; liftcheck OK; state struct ChunkState_67aa700_c11 (alignas(8), 0x68 bytes) with static_asserts in the .h; LIFT_FN registry entry included; chunk step function `static inline void sub_67aa700_chunk_c11(ChunkState_67aa700_c11& s)`.
CLOSES? YES
