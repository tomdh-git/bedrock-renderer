## NEXT
DONE - chunk 17 (0x560a783..0x560bf32) complete

UNIT U-EX5.55f1450.c17 — LIFT CHUNK VV frame-graph builder part 18/54, range [0x560a783, 0x560bf32) of sub_55f1450 (size 0x4e144, v1.26.62.01).
Artifacts: src/client/features/render/native/passes/sub_55f1450_c17.cpp (+ .h already exist), docs/functions/55f1450.md (add chunk 17 reversed source), this result file.

Status:
- [x] Disassemble range 0x560a783..0x560bf32 fully (1060 instructions, saved to c17_full.txt)
- [x] Re-check existing sub_55f1450_c17.cpp/c17.h against listing; c17.h forward declarations all correct
- [x] Rewrite c17.cpp: full translation, cite every range, quote every call verbatim, no out-of-range code
- [x] liftcheck --range OK; cppsyntax OK
- [x] Update docs/functions/55f1450.md analysis; finalize this file (CLOSES? YES)

Verified in-range calls from disassembly (0x560a783..0x560bf32):
0x560a9ce call qword ptr [0xF99FFA0]; 0x560a9fb call qword ptr [0xF99FFA0]; 0x560aac1 call 0x56C4CA0; 0x560ab07 call 0xE935700; 0x560ab49 call qword ptr [0xF99FFA0]; 0x560ab9a call 0xE935700; 0x560abea call 0x655CEA0; 0x560ac2f call 0xE935700; 0x560ac91 call 0xE935700; 0x560acd6 call 0xE935700; 0x560acfb call qword ptr [0xF99FFA0]; 0x560ad4c call 0xE935700; 0x560ad9d call 0x655CEA0; 0x560ade2 call 0xE935700; 0x560ae44 call 0xE935700; 0x560ae89 call 0xE935700; 0x560aeea call 0x9BC830; 0x560aef9 call 0x9BC830; 0x560af54 call 0xE935700; 0x560af96 call qword ptr [0xF99FFA0]; 0x560afb0 call 0xE935700; 0x560b00f call qword ptr [0xF99FFA0]; 0x560b077 call 0x56685C0; 0x560b0cf call 0x9BC830; 0x560b1c2 call 0xBB7AE70; 0x560b34a call qword ptr [0xF99FFA0]; 0x560b3ca call 0x9D6D0; 0x560b5c7 call 0x56C73F0; 0x560b60d call 0xE935700; 0x560b652 call 0xE935700; 0x560b797 call 0x567C8B0; 0x560b812 call qword ptr [0xF99FFA0]; 0x560b8ee call qword ptr [0xF99FFA0]; 0x560b904 call qword ptr [0xF99FFA0]; 0x560b9c4 call 0x5668D90; 0x560b9e5 call qword ptr [0xF99FFA0]; 0x560b9fb call qword ptr [0xF99FFA0]; 0x560ba41 call 0xE935700; 0x560ba86 call 0xE935700; 0x560baa6 call qword ptr [0xF99FFA0]; 0x560babc call qword ptr [0xF99FFA0]; 0x560bc0b call 0xBC5DAF0; 0x560bcbb call 0x567B570; 0x560bd0d call 0x5698290; 0x560bdb1 call 0x567C8B0; 0x560bea6 call 0x9D6D0; 0x560beff call qword ptr [0xF99FFA0]; 0x560bf15 call qword ptr [0xF99FFA0]
Last in-range call: 0x560bf15 call qword ptr [0xF99FFA0]. Chunk ends at 0x560bf32 (exclusive).
Out-of-range calls to EXCLUDE from c17.cpp: 0x560bfd5, 0x560bff6, 0x560c00c, 0x560c052, 0x560c097, 0x560c0b7, 0x560c0cd (all >= 0x560bf32).

All call targets resolve: boundary::sub_56c4ca0, sub_e935700, sub_655cea0, sub_9bc830, sub_56685c0, sub_bb7ae70, sub_9d6d0, sub_56c73f0, sub_5698290, sub_567c8b0, sub_5668d90, sub_bc5daf0, sub_567b570 (all lift-set, declared in c17.h); indirect through slot 0xF99FFA0 (compiler guard, read pointer at call time). No unresolved calls.

## FILES
src/client/features/render/native/passes/sub_55f1450_c17.cpp
src/client/features/render/native/passes/sub_55f1450_c17.h

## LIFTCHECK
LIFTCHECK OK 0x55f1450 0x560a783..0x560bf32

## UNRESOLVED CALL
none

CLOSES? YES