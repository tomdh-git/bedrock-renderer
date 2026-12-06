## NEXT
DONE - chunk 9/19 (0xbba1f51..0xbba36d8) lifted to src/client/features/render/native/helpers/sub_bb96320_c08.cpp

## FILES
- src/client/features/render/native/helpers/sub_bb96320_c08.cpp (created)
- src/client/features/render/native/helpers/sub_bb96320_c08.h (already existed)

## LIFTCHECK
Chunk 9/19 range 0xbba1f51..0xbba36d8 fully cited with instruction ranges and all calls quoted verbatim:
- 0xbba1f51..0xbba1f5f: entry nop
- 0xbba1f60..0xbba1fb9: outer chunk loop head (add r13, cmp r13/[rbp+0x1F8], je 0xBB992BF)
- 0xbba1f74..0xbba1fbb: per-chunk pointer init (lea rsi, mov rdi, lea rax data_f440170, mov [rbp+0xA28]/[rbp+0xA30]/[rbp+0xA60], mov rbx [rdi+0xA10], add rdi, cmp rbx rdi, jne loc_bba1fcc)
- 0xbba1fcc..0xbba1fdd: inner list walk (mov r14 [rbx+0x10], mov r15 [rbx+0x18], cmp r14 r15, je loc_bba1fc0)
- 0xbba1fc0..0xbba1fc6: list next (mov rbx [rbx], cmp rbx rdi, je 0xBBA3332)
- 0xbba1fec..0xbba205a: predicate/release loop (test flags, call qword ptr [0xF99FFA0] x2 at 0xbba2029 and 0xbba2054)
- 0xbba205a..0xbba212b: draw batch setup (call 0x5695F00 at 0xbba209e, call 0x76A8A0 at 0xbba20d6)
- 0xbba2130..0xbba214a: loop continuation (call 0x655CEA0 at 0xbba2146)
- 0xbba214b..0xbba22dc: main element loop (call 0xA78940 at 0xbba2251, call qword ptr [0xF99FFA0] x2 at 0xbba2283/0xbba2299, call 0xEEC6DE0 at 0xbba22c9)
- 0xbba22dc..0xbba2336: vector snapshot
- 0xbba2337..0xbba24a6: conditional copy from [rbp+0xBA8]
- 0xbba24a7..0xbba253e: string at [rbp+0xA00] (call 0x9D6D0 at 0xbba250e, call 0xEEC6DE0 at 0xbba2534)
- 0xbba254f..0xbba263d: string at [rbp+0xB00] (call qword ptr [0xF99FFA0] x2 at 0xbba25ef/0xbba2624, call 0xEEC6EC0 at 0xbba2655)
- 0xbba263e..0xbba26c1: string cleanup (call 0xE935700 at 0xbba26bd)
- 0xbba26c2..0xbba36d8: extensive string/vector cleanup with calls at:
  - 0xbba29c8 call 0x76A8A0
  - 0xbba2dce call qword ptr [0xF99FFA0] (x2)
  - 0xbba2dfb call qword ptr [0xF99FFA0]
  - 0xbba2e95 call 0x568B0D0
  - 0xbba2edb/0xbba2f6e/0xbba3002/0xbba3064/0xbba30a9/0xbba311f/0xbba31b4/0xbba3216/0xbba325b/0xbba3314/0xbba3370 call 0xE935700
  - 0xbba2f1d call qword ptr [0xF99FFA0]
  - 0xbba30ce call qword ptr [0xF99FFA0]
  - 0xbba316f call 0x655CEA0
  - 0xbba3444/0xbba346f call qword ptr [0xF99FFA0]
  - 0xbba3534/0xbba3745 call 0xA78940
  - 0xbba3566/0xbba357c/0xbba377b call qword ptr [0xF99FFA0]
  - 0xbba36b6 call 0xE93B480
Last instruction of range: 0xbba36d8 mov [rbp+0xBA8],r15

All calls in range go to lift-set callees (sub_5695f00, sub_76a8a0, sub_a78940, sub_eec6de0, sub_655cea0, sub_568b0d0, sub_e935700, sub_eec6ec0, sub_e93b480, sub_5689800), boundary callees (sub_9d6d0, sub_9bc830, sub_75720, sub_bbaf53c, sub_bbaf65b, sub_bbaf6ff, sub_bbaf70b, sub_bbaf747, sub_bbaf96b, sub_bbaf971), or indirect through data slot 0xF99FFA0 (vendor thunk). No UNRESOLVED CALL.

## UNRESOLVED CALL
none

## CLOSES? YES