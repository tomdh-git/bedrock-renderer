## NEXT
DONE

## FILES
src/client/features/render/native/passes/sub_55f1450_c44.h
src/client/features/render/native/passes/sub_55f1450_c44.cpp

## LIFTCHECK
Coverage: Every instruction in [0x5631f00, 0x56336e2) lies inside a cited range `// 0xA..0xB` next to the C++ statement it becomes. First instruction: `0x5631f00  call 0xE935700`. Last instruction before chunk exit: `0x56336e2  mov rax,[rbp+0x3258]` (case 3 fallthrough into chunk 45). All 76 calls in the range are quoted verbatim in the #if 0 block and resolve: lift-set functions (sub_e935700 x15, sub_e86b370 x2, sub_56c2b60, sub_eec6de0, sub_6751750, sub_5698290 x3, sub_bcacd90, sub_567c8b0 x3, sub_bcb64f0, sub_5668d90, sub_bb93890, sub_bbbd7f0, sub_5669cf0, sub_bbbcb20), boundary functions (sub_9bc830 x12, sub_655cea0 x2), and indirect through compiler guard slot 0xF99FFA0 (x28, target is the pointer loaded into RAX before the call, never sub_eea6040 by name). No unresolved calls.

## UNRESOLVED CALL
none

## CLOSES?
YES