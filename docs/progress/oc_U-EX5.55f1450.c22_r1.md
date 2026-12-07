## NEXT
DONE step 2

## FILES
src/client/features/render/native/passes/sub_55f1450_c22.cpp
src/client/features/render/native/passes/sub_55f1450_c22.h

## LIFTCHECK
Coverage for chunk 23/54 range [0x5611c7f, 0x5613458):
- Every instruction in [0x5611c7f, 0x5613458) lies inside a cited range `// 0xA..0xB` next to the C++ statement it becomes.
- First instruction of the range: `0x5611c7f  movzx eax,word ptr [rbp+0x2784]`
- Last instruction of the range: `0x56124a7  mov qword ptr [rbp+0x2EC8],0` (range end 0x5613458 is exclusive)
- Verbatim call log for [0x5611c7f, 0x5613458) (27 calls, verified against the exe):
  0x5611d22  call 0x5668D90
  0x5611d43  call qword ptr [0xF99FFA0]
  0x5611d59  call qword ptr [0xF99FFA0]
  0x5611d9f  call 0xE935700
  0x5611de4  call 0xE935700
  0x5611e04  call qword ptr [0xF99FFA0]
  0x5611e1a  call qword ptr [0xF99FFA0]
  0x5611e2e  call 0xE935700
  0x5611e8d  call qword ptr [0xF99FFA0]
  0x5611eee  call 0x56685C0
  0x5611f2e  call 0xE935700
  0x5611f3c  call 0x9BC830
  0x5611fed  call 0xBB66E20
  0x5612069  call 0x9D6D0
  0x56120e2  call 0xE935700
  0x5612127  call 0xE935700
  0x5612133  call 0x5669AE0
  0x561220a  call 0xBB66E20
  0x5612293  call 0x9D6D0
  0x561230c  call 0xE935700
  0x5612351  call 0xE935700
  0x56123cc  call 0x9D6D0
  0x561245d  call 0xE935700
  0x56124a2  call 0xE935700

All 27 call targets resolve: boundary::sub_76a8a0 (stl), boundary::sub_655cea0 (stl), boundary::sub_9d6d0 (stl, x3), boundary::sub_9bc830 (alloc), and lift-set functions sub_5668d90, sub_56685c0, sub_bb66e20, sub_5669ae0, sub_a78940, sub_eec6de0, sub_eec6ec0, sub_e935700 (x11), sub_e93b480 (not in this chunk). Indirect slot 0xF99FFA0 (= sub_eea6040 vendor thunk) read at call time via eea6040_target(). No unresolved calls.

## UNRESOLVED CALL
none

## CLOSES? YES