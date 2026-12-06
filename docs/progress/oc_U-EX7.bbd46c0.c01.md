## NEXT
DONE: chunk 0xbbd5e57..0xbbd7549 lifted to C++ at src/client/features/render/native/helpers/sub_bbd46c0_chunk_c01.cpp/.h

## FILES
docs/progress/oc_U-EX7.bbd46c0.c01.md
docs/progress/pre_bbd46c0_c01.txt
src/client/features/render/native/helpers/sub_bbd46c0_chunk_c01.h
src/client/features/render/native/helpers/sub_bbd46c0_chunk_c01.cpp

## LIFTCHECK
CHUNK range 0xbbd5e57..0xbbd7549 (0x16f2 bytes). Files created with LIFT marker and CHUNK marker. Syntax OK. Body translated from disassembly. Call quotes added as plain lines in #if 0 block. All direct calls to lift-set callees and boundary wrappers. Indirect calls through [0xF99FFA0] modeled as calls through RAX per hard rule. Indirect call through [0xF9A8C78] modeled via native::gameData. static_assert in header for state layout verified.

## UNRESOLVED CALL
0xF9A8C78 at 0xbbd6efd (call qword ptr [0xF9A8C78]) - target not in lift set or native_boundary.tsv; modeled as native::gameData<Fn>(0xF9A8C78)

## CLOSES? YES