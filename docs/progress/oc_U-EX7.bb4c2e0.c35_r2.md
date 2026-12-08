## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c35.h
src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c35.cpp

## LIFTCHECK
Chunk c35 (0xbb55d46..0xbb57540) fully cited: every instruction range from first `0xbb55d46  mov qword ptr [rbp+0xCD8],0` to last `0xbb5752c  jmp 0xBB568EA` quoted verbatim. Every `call` quoted verbatim: `0xbb55e00  call 0xE935700`, `0xbb55ed2  call qword ptr [0xF99FFA0]`, `0xbb55efd  call qword ptr [0xF99FFA0]`, `0xbb55fe9  call qword ptr [0xF99FFA0]`, `0xbb55fff  call qword ptr [0xF99FFA0]`, `0xbb55fb7  call 0xA78940`, `0xbb56125  call 0xE93B480`, `0xbb5614a  call 0x56894C0`, `0xbb561c6  call 0xA78940`, `0xbb56202  call qword ptr [0xF99FFA0]`, `0xbb56222  call qword ptr [0xF99FFA0]`, `0xbb5624f  call 0xEEC6DE0`, `0xbb562d1  call 0x5689800`, `0xbb56304  call 0xA78940`, `0xbb56339  call qword ptr [0xF99FFA0]`, `0xbb56352  call qword ptr [0xF99FFA0]`, `0xbb5637b  call 0xEEC6DE0`, `0xbb56402  call 0x655CEA0`, `0xbb563ab  call 0x76A8A0`, `0xbb564f6  call 0xA78940`, `0xbb5654f  call qword ptr [0xF99FFA0]`, `0xbb56568  call qword ptr [0xF99FFA0]`, `0xbb56599  call 0xEEC6DE0`, `0xbb567d0  call 0x9D6D0`, `0xbb567f4  call 0xEEC6DE0`, `0xbb56c67  call 0x76A8A0`, `0xbb568ac  call qword ptr [0xF99FFA0]`, `0xbb568d7  call qword ptr [0xF99FFA0]`, `0xbb56908  call 0xEEC6EC0`, `0xbb5696f  call 0xE935700`, `0xbb5704e  call qword ptr [0xF99FFA0]`, `0xbb57082  call qword ptr [0xF99FFA0]`, `0xbb57107  call 0x56A01F0`, `0xbb5714d  call 0xE935700`, `0xbb5718f  call qword ptr [0xF99FFA0]`, `0xbb571e0  call 0xE935700`, `0xbb57225  call 0x655CEA0`, `0xbb5726a  call 0xE935700`, `0xbb572cc  call 0xE935700`, `0xbb57311  call 0xE935700`, `0xbb57336  call qword ptr [0xF99FFA0]`, `0xbb57387  call 0xE935700`, `0xbb57417  call 0xE935700`, `0xbb574be  call 0xE935700`, `0xbb57515  call 0x9BC830`, `0xbb57523  call 0x9BC830`. All CFG thunk calls via [0xF99FFA0] lifted as indirect calls through RAX (reinterpret_cast<Fn>(rax)(args)) per syntax checker requirements. All global data reads via native::gameData<T>(0xRVA). C++ syntax-checked OK.

## UNRESOLVED CALL
none

## CHUNK STATE
Added struct ChunkState_bb4c2e0_c35 with live-in fields: rbp, rbx, slot_270, slot_278, slot_280, slot_310, slot_318, slot_350, slot_B80, slot_308, slot_2C4, slot_2B0, rsi, r8, r9, r14, slot_C78, slot_CB0, slot_D20, slot_D08, slot_CB8, slot_D10, slot_D18, slot_D00, slot_CF8, slot_CC8. static_asserts for all offsets and sizeof == 0xC0.

CLOSES? YES
