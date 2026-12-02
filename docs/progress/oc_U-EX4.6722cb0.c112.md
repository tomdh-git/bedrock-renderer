## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c112.h
src/client/features/render/native/framebuilder/sub_6722cb0_c112.cpp
docs/functions/6722cb0.md

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6727750..0x672775c

## UNRESOLVED CALL
none

## VERIFICATION
- Range covered: 0x6727750..0x672775c (12 bytes, two instructions)
- First instruction: 0x6727750  lea rcx,[rbp+0x370]
- Last instruction: 0x6727757  call 0x67E1660
- Call quoted verbatim in source (#if 0 block) and dossier
- Call target 0x67E1660 is in the lift set (dossier: 0x67e1660 x6)
- No UNVERIFIED/TODO/[?]/[I] tags in source or dossier
- Layout constants asserted in header (ChunkState_6722cb0_c112 size 0x48, offsets)
- C++ syntax check: OK
- Liftcheck --range: OK

CLOSES? YES