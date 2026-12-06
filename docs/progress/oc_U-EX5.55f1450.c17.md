## NEXT
step 4 - translating middle section 0x560afb0..0x560bbea (main loop body) into c17.cpp

UNIT U-EX5.55f1450.c17 — LIFT CHUNK VV frame-graph builder part 18/54, range [0x560a783, 0x560bf32) of sub_55f1450 (size 0x4e144, v1.26.62.01).
Artifacts: src/client/features/render/native/passes/sub_55f1450_c17.cpp (+ .h already exist — re-verify/extend), docs/functions/55f1450.md (add chunk 17 reversed source), this result file.

Status:
- [x] Disassemble range 0x560a783..0x560bf32 fully (rdis dis, in 800-instr pieces)
- [x] Re-check existing sub_55f1450_c17.cpp/c17.h against listing; identified gap: middle 0x560afb0..0x560bbea (main loop body) completely missing
- [ ] Translate every instruction in range; cite every range; quote every call verbatim (plain lines in #if 0 block)
- [ ] Forward-declare all in-range callees in c17.h; add static_asserts
- [ ] liftcheck --range OK; cppsyntax OK
- [ ] Update docs/functions/55f1450.md analysis; finalize this file (CLOSES? YES/NO)

Verified in-range calls from disassembly (0x560a783..0x560bf32):
0x560a9ce  call qword ptr [0xF99FFA0]
0x560a9fb  call qword ptr [0xF99FFA0]
0x560aac1  call 0x56C4CA0
0x560ab07  call 0xE935700
0x560ab49  call qword ptr [0xF99FFA0]
0x560ab9a  call 0xE935700
0x560abea  call 0x655CEA0
0x560ac2f  call 0xE935700
0x560ac91  call 0xE935700
0x560acd6  call 0xE935700
0x560acfb  call qword ptr [0xF99FFA0]
0x560ad4c  call 0xE935700
0x560ad9d  call 0x655CEA0
0x560ade2  call 0xE935700
0x560ae44  call 0xE935700
0x560ae89  call 0xE935700
0x560aeea  call 0x9BC830
0x560aefe  call 0x9BC830
0x560af54  call 0xE935700
0x560af96  call qword ptr [0xF99FFA0]
0x560b00f  call qword ptr [0xF99FFA0]
0x560b077  call 0x56685C0
0x560b0a0  call 0xE935700
0x560b0cf  call 0x9BC830
0x560b1c2  call 0xBB7AE70
0x560b34a  call qword ptr [0xF99FFA0]
0x560b3ca  call 0x9D6D0
0x560b5c7  call 0x56C73F0
0x560b60d  call 0xE935700
0x560b652  call 0xE935700
0x560b797  call 0x567C8B0
0x560b812  call qword ptr [0xF99FFA0]
0x560b8eb  call qword ptr [0xF99FFA0]
0x560b8fa  call qword ptr [0xF99FFA0]
0x560b9c4  call 0x5668D90
0x560b9e5  call qword ptr [0xF99FFA0]
0x560b9fb  call qword ptr [0xF99FFA0]
0x560ba41  call 0xE935700
0x560ba86  call 0xE935700
0x560baa6  call qword ptr [0xF99FFA0]
0x560babc  call qword ptr [0xF99FFA0]
0x560bc0b  call 0xBC5DAF0
0x560bcbb  call 0x567B570
0x560bd0d  call 0x5698290
0x560bdb1  call 0x567C8B0
0x560be9f  call 0x9D6D0
0x560bed6  call qword ptr [0xF99FFA0]
0x560beeb  call qword ptr [0xF99FFA0]
0x560beff  call qword ptr [0xF99FFA0]
0x560bf15  call qword ptr [0xF99FFA0]
Last in-range call: 0x560bf15 call qword ptr [0xF99FFA0]
Chunk ends at 0x560bf32 (exclusive) - label loc_560bf32 is the next chunk entry

Calls seen so far (from existing c17.cpp #if 0 block — MUST be verified against exe; some targets may be out of range or undeclared):
0x56C4CA0, 0xE935700 (xmany), 0x9BC830 (x2), 0x655CEA0 (x2), [0xF99FFA0] (xmany), 0x56685C0(?), 0xBB7AE70(?), 0x56C73F0(?), 0x5668D90 (x2), 0x9D6D0 (x2), 0x567C8B0 (x2), 0xBC5DAF0, 0x567B570, 0x5698290

Verified in-range calls from disassembly (0x560a783..0x560bf32):
0x560a9ce  call qword ptr [0xF99FFA0]
0x560a9fb  call qword ptr [0xF99FFA0]
0x560aac1  call 0x56C4CA0
0x560ab07  call 0xE935700
0x560ab49  call qword ptr [0xF99FFA0]
0x560ab9a  call 0xE935700
0x560abea  call 0x655CEA0
0x560ac2f  call 0xE935700
0x560ac91  call 0xE935700
0x560acd6  call 0xE935700
0x560acfb  call qword ptr [0xF99FFA0]
0x560ad01  (not a call - mov)
0x560ad4c  call 0xE935700
0x560ad9d  call 0x655CEA0
0x560ade2  call 0xE935700
0x560ae44  call 0xE935700
0x560ae89  call 0xE935700
0x560aeea  call 0x9BC830
0x560aefe  call 0x9BC830
0x560af54  call 0xE935700
0x560af96  call qword ptr [0xF99FFA0]
0x560b00f  call qword ptr [0xF99FFA0]
0x560b077  call 0x56685C0
0x560b0a0  call 0xE935700
0x560b0cf  call 0x9BC830
0x560b1c2  call 0xBB7AE70
0x560b34a  call qword ptr [0xF99FFA0]
0x560b3ca  call 0x9D6D0
0x560b5c7  call 0x56C73F0
0x560b60d  call 0xE935700
0x560b652  call 0xE935700
0x560b797  call 0x567C8B0
0x560b812  call qword ptr [0xF99FFA0]
0x560b8eb  call qword ptr [0xF99FFA0]
0x560b8fa  call qword ptr [0xF99FFA0]
0x560b9c4  call 0x5668D90
0x560b9e5  call qword ptr [0xF99FFA0]
0x560b9fb  call qword ptr [0xF99FFA0]
0x560ba41  call 0xE935700
0x560ba86  call 0xE935700
0x560baa6  call qword ptr [0xF99FFA0]
0x560babc  call qword ptr [0xF99FFA0]
0x560bc0b  call 0xBC5DAF0
0x560bcbb  call 0x567B570
0x560bd0d  call 0x5698290
0x560bdb1  call 0x567C8B0
0x560be9f  call 0x9D6D0
0x560beff  call qword ptr [0xF99FFA0]
0x560bf15  call qword ptr [0xF99FFA0]
0x560bfd5  call 0x5668D90  -- OUT OF RANGE (0x560bfd5 >= 0x560bf32)
0x560bff6  call qword ptr [0xF99FFA0]  -- OUT OF RANGE
0x560c00c  call qword ptr [0xF99FFA0]  -- OUT OF RANGE
0x560c052  call 0xE935700  -- OUT OF RANGE
0x560c097  call 0xE935700  -- OUT OF RANGE
0x560c0b7  call qword ptr [0xF99FFA0]  -- OUT OF RANGE
0x560c0cd  call qword ptr [0xF99FFA0]  -- OUT OF RANGE

Last in-range call: 0x560bf15 call qword ptr [0xF99FFA0]
Chunk ends at 0x560bf32 (exclusive) - label loc_560bf32 is the next chunk entry