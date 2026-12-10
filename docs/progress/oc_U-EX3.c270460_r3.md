## NEXT
DONE

## FILES
- src/client/features/render/native/dragon/BgfxContext_endFrame.cpp (edited: globals use imageBase()+rva)
- src/client/features/render/native/dragon/BgfxContext_endFrame.h
- docs/functions/c270460.md (extended Reversed source)

## LIFTCHECK
LIFTCHECK OK 0xc270460

## UNRESOLVED CALL
0xeec58f0 — called at `0xc27055a  call 0xEEC58F0` (no args, void); not in native_functions.tsv or native_boundary.tsv.
0xebdbc50 — called at `0xc270604  call 0xEBDBC50` (rcx = data_12ae1748+0x100, rdx = 1); not in native_functions.tsv or native_boundary.tsv.

CLOSES? NO unresolved callees 0xeec58f0 and 0xebdbc50 not classified in native_functions.tsv or native_boundary.tsv (hard rule 66 blocker)