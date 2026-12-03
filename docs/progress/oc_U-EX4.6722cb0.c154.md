## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c154.md
- docs/functions/6722cb0.md
- src/client/features/render/native/framebuilder/sub_6722cb0_c154.h
- src/client/features/render/native/framebuilder/sub_6722cb0_c154.cpp

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range 0x6722cb0 0x672911b 0x67291b5
LIFTCHECK OK 0x6722cb0 0x672911b..0x67291b5

Coverage statement (chunk 155/207, range 0x672911b..0x67291b5, 0x9a bytes, 30 instructions): every instruction of the range is cited as a `// 0xRVA  instr` line beside its C++ block in sub_6722cb0_chunk_c154, the range's first instruction (`0x672911b  mov rcx,[0x1233E1B0]`) and last instruction (`0x67291b0  jmp 0x6729267`) are quoted, and all three call sites in the range are quoted verbatim (`0x6729130  call qword ptr [0xF99FFA0]`, `0x6729178  call qword ptr [0xF99FFA0]`, `0x67291a3  call 0xEEC6EC0`). The chunk source compiles in my head against the declared ChunkState_6722cb0_c154 state: both dispatch calls pass rcx = *(uintptr_t*)0x1233E1B0 and a byte argument, the 0x202207009/u16 interval stores hit the declared rbp slots, the [r14+8] vs [r14+0x10] comparison exits to 0x6729257 (chunk 158) or appends 0xC8 bytes via native::helpers::sub_eec6ec0 and exits to 0x6729267 (chunk 159).

Syntax check: `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c154.cpp` -> `src/client/features/render/native/framebuilder/sub_6722cb0_c154.cpp: OK (syntax)`.
Dossier quote check: `python tools/sigs/verify_oc.py docs/functions/6722cb0.md` -> `claimed=272 match=272 mismatch=0 no-such-instr=0`.

## UNRESOLVED CALL
none
(0x6729130 and 0x6729178 are data-slot indirect calls through 0xF99FFA0; the stored target is the vendor boundary row 0xeea6040, `jmp rax`, docs/data/native_boundary.tsv line 506. 0x67291a3 calls 0xEEC6EC0, boundary lift row line 512, memcpy thunk, called as native::helpers::sub_eec6ec0.)

## TOOL REQUESTS
None

CLOSES? YES
