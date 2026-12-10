## NEXT
DONE

## UNIT
U-EX3.c270460 dragon::platform::BgfxContext::endFrame (0xc270460, 0x2aa bytes, depth 1, D2, 7 callees in set)

## STATUS
Lift complete and verified: GATE OK 0xC270460 and LIFTCHECK OK 0xc270460. Two direct callees (0xeec58f0 at 0xc27055a, 0xebdbc50 at 0xc270604) are in neither native_functions.tsv nor native_boundary.tsv, so per hard rule 66 they are blockers → CLOSES? NO.

## FILES
- docs/progress/oc_U-EX3.c270460.md (created)
- src/client/features/render/native/dragon/BgfxContext_endFrame.cpp (edited: two globals 0x12AEBE68 / 0x1244FD00 now use imageBase()+rva instead of gameData dereference, per gate hollow-lift finding)

## LIFTCHECK
LIFTCHECK OK 0xc270460

## UNRESOLVED CALL
0xeec58f0 — called at `0xc27055a  call 0xEEC58F0` (no args, void); not in native_functions.tsv or native_boundary.tsv.
0xebdbc50 — called at `0xc270604  call 0xEBDBC50` (rcx = data_12ae1748+0x100, rdx = 1); not in native_functions.tsv or native_boundary.tsv.

CLOSES? NO unresolved callees 0xeec58f0 and 0xebdbc50 not classified in native_functions.tsv or native_boundary.tsv (hard rule 66 blocker)
