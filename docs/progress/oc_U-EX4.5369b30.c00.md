## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.5369b30.c00.md
- src/client/features/render/native/framebuilder/sub_5369b30_chunk1.cpp
- src/client/features/render/native/framebuilder/sub_5369b30_chunk1.h

## LIFTCHECK
LIFTCHECK OK 0x5369b30 0x5369b30..0x536b330

## UNRESOLVED CALL
none

## SUMMARY
Chunk 1 (0x5369b30..0x536b330) of sub_5369b30 fully lifted and verified:
- cppsyntax.py: OK (no syntax errors)
- verify_oc.py: 70/70 call quotes match exe disassembly (0 mismatches)
- liftcheck.py: LIFTCHECK OK (all 70 call instructions quoted verbatim, verify_oc passes)
- All CFG guard calls (0xF99FFA0) lifted as calls through RAX function pointer, never calling sub_eea6040 directly
- Data slots accessed via native::gameData<T>(data_rva::data_XXX)
- Removed 11 incorrect call quote entries copied from full-function disassembly; fixed address 0x536a354→0x536a356 for call eec6ed0

CLOSED
