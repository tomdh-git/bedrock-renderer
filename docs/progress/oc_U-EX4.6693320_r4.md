## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6693320.cpp
- docs/functions/6693320.md

## LIFTCHECK
GATE OK 0x6693320

## UNRESOLVED CALL
none

## NOTES
- Fixed the 16-byte result object from sub_67ce200: the second pointer at [rbp-0x38] is local_40+8, so its release call at 0x6693693 is now emitted (0x6693693..0x66936c7).
- Fixed 0x66934c3 to compare only the byte at [rsi+0x10] (cmp byte ptr) rather than the whole u16 word.
- sub_e935740 boundary now takes the rcx argument the listing sets up (imageBase()+0x4E04790).
- Jump-table dispatch at 0x66935a2 replicates tags 0..24 (abort target 0x6693819 vs case 0x66935c7); types are 0..3 so all reachable indices are covered.

CLOSES? YES
