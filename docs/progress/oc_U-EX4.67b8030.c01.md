## NEXT
DONE

## UNIT
U-EX4.67b8030.c01 — lift chunk 2/2 of sub_67b8030 (BgfxFrameBuilder::endFrame), range 0x67b8E4B..0x67b9BB3, game 1.26.62.01

## STATE
- Inputs read: docs/functions/67b8030.md, docs/progress/_d_U-EX4.67b8030.c01.txt, docs/data/native_chunks/67b8030.tsv, docs/RENDER_NATIVE_SPEC.md, docs/data/native_boundary.tsv (0xe935700 lift at line 505), existing framebuilder conventions (sub_67aa700_c49 pair)
- Disassembly of 0x67b8E4B..0x67b9BB3 fetched via rdis.exe dis (~0xd67 bytes; all field groups 0x548 down to 0x8, final tail-call list at 0x8, shared validation-failure block at 0x67b9b99..0x67b9bb2 ending in int3)
- Source written: header + .cpp translating every group, instruction-range citations per block, verbatim call quotes in #if 0 proof block; no stubs/TODO/UNVERIFIED/[?]/[I]; fail-fast (no null guards, no SEH)

## FILES
- src/client/features/render/native/framebuilder/sub_67b8030_c01.h — layout constants (ListContainer* / VecHdr probe, k = 0..21 lists, k = 0..20 vectors, stride 0x40, last field list_0x548), static_asserts (offsets + sizeof == 0x550), ChunkState_67b8030_c01 (rsi=this only), sub_e935700 extern "C" forward declaration, sub_67b8030 signature + LIFT_FN registry entry; docs/functions/67b8030.md 'Chunk state' section documents chunk boundary live state
- src/client/features/render/native/framebuilder/sub_67b8030_c01.cpp — first line `// LIFT 0x67b8030 size 0x1b83 1.26.62.01 BgfxFrameBuilder::endFrame`; contains `// CHUNK 0x67B8E4B..0x67B9BB3`; static inline step function sub_67b8030_chunk_c01; every block cited with `// 0xA..0xB`; every call quoted verbatim (`0xRVA  call ...`, two spaces) in the #if 0 block; `0x67B9B94  jmp 0xE935700` tail call and `0x67B9BAC  call qword ptr [0xF9A8C78]` boundary validation-failure handler (gameData<uintptr_t>(0xF9A8C78) read at call time, 5 zeroed args, __debugbreak() at 0x67B9BB2)

## LIFTCHECK
LIFTCHECK OK 0x67b8030 0x67b8e4b..0x67b9bb3
Command: python tools/sigs/liftcheck.py --range 0x67b8030 0x67b8e4b 0x67b9bb3
verify_oc: mismatch=0, no-such-instr=0; every instruction in [0x67b8e4b, 0x67b9bb3) covered by a cited range or verbatim quote; every call instruction quoted verbatim; no stub/TODO/[?]/[I]/UNVERIFIED matches in chunk source.

## UNRESOLVED CALL
none — all calls target sub_e935700 (native boundary, docs/data/native_boundary.tsv line 505, classified lift, called via its symbol) or the validation-failure boundary call qword ptr [0xF9A8C78] (handled via data-slot pointer read, not a lifted callee).

CLOSES? YES
