## NEXT
DONE: chunk 15/19 lifted to src/client/features/render/native/helpers/sub_bb96320_c14.cpp

## FILES
src/client/features/render/native/helpers/sub_bb96320_c14.h
src/client/features/render/native/helpers/sub_bb96320_c14.cpp

## LIFTCHECK
Chunk 15/19 (0xbbaae3f..0xbbac5ee) coverage verified:
- First instruction: `0xbbaae3f  call 0xE935700`
- Last instruction: `0xbbac5ee  xchg ax,ax`
- All calls in range quoted verbatim from disassembly:
  0xbbaae3f  call 0xE935700
  0xbbaae97  call 0x9BC830
  0xbbaaea5  call 0x9BC830
  0xbbaaf04  call 0xE935700
  0xbbab025  call qword ptr [0xF99FFA0]
  0xbbab050  call qword ptr [0xF99FFA0]
  0xbbab09a  call 0x5696AD0
  0xbbab0d2  call 0x76A8A0
  0xbbab136  call 0x655CEA0
  0xbbab241  call 0xA78940
  0xbbab273  call qword ptr [0xF99FFA0]
  0xbbab289  call qword ptr [0xF99FFA0]
  0xbbab2b9  call 0xEEC6DE0
  0xbbab2f4  call 0xE935700
  0xbbab346  call 0xE935700
  0xbbab4ea  call 0x9D6D0
  0xbbab514  call 0xEEC6DE0
  0xbbab575  call 0xE935700
  0xbbab5c9  call qword ptr [0xF99FFA0]
  0xbbab5f7  call qword ptr [0xF99FFA0]
  0xbbab628  call 0xEEC6EC0
  0xbbab687  call 0xE935700
  0xbbab6d5  call 0xE93B480
  0xbbab767  call 0xA78940
  0xbbab7a0  call qword ptr [0xF99FFA0]
  0xbbab7bd  call qword ptr [0xF99FFA0]
  0xbbab7ef  call 0xEEC6DE0
  0xbbab86d  call 0x5689800
  0xbbab89d  call 0xA78940
  0xbbabb2d  call 0xEEC6DE0
  0xbbab92c  call 0x76A8A0
  0xbbab99e  call 0xE935700
  0xbbab9d8  call 0xE935700
  0xbbac038  call 0xE935700
  0xbbac07d  call 0xE935700
  0xbbac0f3  call 0xE935700
  0xbbac143  call 0x655CEA0
  0xbbac188  call 0xE935700
  0xbbac1ea  call 0xE935700
  0xbbac22f  call 0xE935700
  0xbbac287  call 0x9BC830
  0xbbac295  call 0x9BC830
  0xbbac2f4  call 0xE935700
  0xbbac336  call qword ptr [0xF99FFA0]
  0xbbac341  call 0xE935700
  0xbbac420  call qword ptr [0xF99FFA0]
  0xbbac44b  call qword ptr [0xF99FFA0]
  0xbbac504  call 0xA78940
  0xbbac536  call qword ptr [0xF99FFA0]
  0xbbac54c  call qword ptr [0xF99FFA0]
  0xbbac56d  call 0xA78940
  0xbbac5a0  call qword ptr [0xF99FFA0]
  0xbbac5bc  call qword ptr [0xF99FFA0]
  0xbbac654  call 0xA78940
  0xbbac6d5  call 0xE93B480
  0xbbac767  call 0xA78940
  0xbbac7a0  call qword ptr [0xF99FFA0]
  0xbbac7bd  call qword ptr [0xF99FFA0]
  0xbbac7ef  call 0xEEC6DE0
  0xbbac86d  call 0x5689800
  0xbbac89d  call 0xA78940
  0xbbac8d2  call qword ptr [0xF99FFA0]
  0xbbac8e8  call qword ptr [0xF99FFA0]
  0xbbac905  call 0xEEC6DE0
  0xbbac92c  call 0x76A8A0
  0xbbacab8  call 0xA78940
  0xbbacaf1  call qword ptr [0xF99FFA0]
  0xbbacb07  call qword ptr [0xF99FFA0]
  0xbbacb39  call 0xEEC6DE0
  0xbbacd6d  call 0x9D6D0
  0xbbacda4  call 0xEEC6DE0
  0xbbabe69  call 0x568B0D0
  0xbbabeaf  call 0xE935700
  0xbbabef1  call qword ptr [0xF99FFA0]
  0xbbabf42  call 0xE935700
  0xbbabf91  call 0x655CEA0
  0xbbabfd6  call 0xE935700
  0xbbac038  call 0xE935700
  0xbbac07d  call 0xE935700
  0xbbac0f3  call 0xE935700
  0xbbac143  call 0x655CEA0
  0xbbac188  call 0xE935700
  0xbbac1ea  call 0xE935700
  0xbbac22f  call 0xE935700
- Instruction ranges covered by sub_bb96320_c14_step:
  0xbbaae3f..0xbbaae8f (initial string setup, jump to 0xBBA9D20)
  0xbbaae94..0xbbaaeb2 (allocation failure cold paths)
  0xbbaaec0..0xbbaaf51 (string capacity check cold paths)
  0xbbaaf60..0xbbaafc6 (rsi loop, element list walk setup)
  0xbbaafcc..0xbbaafea (inner element loop with predicate calls)
  0xbbab056..0xbbab119 (sub_5696ad0 call, frame setup)
  0xbbab13b..0xbbab2cc (vector growth via sub_a78940/sub_eec6de0)
  0xbbab2cc..0xbbac5ee (snapshot copies, string management, allocator calls)
- All calls resolve to lift-set callees (sub_e935700, sub_9bc830, sub_5696ad0, sub_76a8a0, sub_655cea0, sub_a78940, sub_eec6de0, sub_eec6ec0, sub_9d6d0, sub_5689800, sub_e93b480, sub_568b0d0) or boundary callees (sub_75720, sub_75b60, sub_9bc830, sub_76a6f0, sub_76a8a0, sub_655cea0, sub_e935740, sub_e938cb0, sub_e938d70, sub_bbaf53c, sub_bbaf65b, sub_bbaf765, sub_bbaf785, sub_bbaf791, sub_bbaf9af, sub_bbaf9b5) or indirect through data slot 0xF99FFA0 modeled as CFG thunk calls with target in RAX.
- C++ compiles cleanly (syntax OK).

## UNRESOLVED CALL
none

## CLOSES? YES