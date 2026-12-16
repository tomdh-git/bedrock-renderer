## NEXT
DONE — unit U-EX7.bb7ae70 lift is complete: analysis dossier kept intact, lift source sub_bb7ae70.cpp/.h in place with LIFT_FN registry entry, `python tools/sigs/liftcheck.py 0xbb7ae70` prints LIFTCHECK OK 0xbb7ae70, and `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb7ae70.cpp` prints OK (syntax). Four call targets remain neither lifted nor in docs/data/native_boundary.tsv (see ## UNRESOLVED CALL), so the unit does not close.

## FILES
docs/progress/oc_U-EX7.bb7ae70.md — this result file
docs/functions/bb7ae70.md — analysis dossier (kept intact); 'Reversed source (complete)' section present
src/client/features/render/native/helpers/sub_bb7ae70.cpp — lift source; first line `// LIFT 0xbb7ae70 size 0x2dc 1.26.62.01 sub_bb7ae70`; Boundary wrappers gSub9d6d0/gSub9bc830/gSubBc0fd00/gSubE935700; alloc_via_context/fail_fast; verbatim-quoted disabled block; LIFT_FN(sub_bb7ae70,...) registry entry
src/client/features/render/native/helpers/sub_bb7ae70.h — Delta/Block148/MsString/HashName/Block1C8 with static_asserts; signature void sub_bb7ae70(void*,void*,void*,void*,void*,void*,const double*,const double*)

## LIFTCHECK
LIFTCHECK OK 0xbb7ae70

## SYNTAXCHECK
src/client/features/render/native/helpers/sub_bb7ae70.cpp: OK (syntax)

## UNRESOLVED CALL
0x9D6D0 — caller `0xbb7b075  call 0x9D6D0` — not a callees-in-set symbol (set: 0x5669AE0, 0xBB66E20), not in docs/data/native_boundary.tsv (only an unclassified '?' row in native_boundary_candidates.tsv), no lift source exists anywhere in src/client/features/render/native.
0xBC0FD00 — caller `0xbb7b0b9  call 0xBC0FD00` — same: not in set, not in boundary.tsv, no lift source.
Indirect slot [0xF99FFA0] — caller `0xbb7aff6  call qword ptr [0xF99FFA0]` — .data bytes at RVA 0xF99FFA0 contain 0x14EEA6040 (image-base-relative RVA 0xEEA6040, i.e. sub_eea6040); not lifted, not in boundary.tsv; code keeps the native::imageBase()+0xF99FFA0 load via alloc_via_context.
Indirect slot [0xF9A8C78] — caller `0xbb7b145  call qword ptr [0xF9A8C78]` — .data bytes at RVA 0xF9A8C78 contain 0x00F9B055E (RVA 0xF9B055E); not lifted, not in boundary.tsv; code keeps the native::imageBase()+0xF9A8C78 load via fail_fast.
Resolved calls: 0xBB66E20 (@0xbb7afb6) and 0x5669AE0 (@0xbb7b111) are callees-in-set; 0x9BC830 (@0xbb7b127) and 0xE935700 (@0xbb7b0fb, @0xbb7b108) are boundary.tsv lift rows; all called through native symbols / native::Boundary wrappers exactly as lifted.

CLOSES? NO 4 call targets are neither lifted nor listed in docs/data/native_boundary.tsv: 0x9D6D0 (@0xbb7b075 `call 0x9D6D0`), 0xBC0FD00 (@0xbb7b0b9 `call 0xBC0FD00`), indirect slot [0xF99FFA0] -> 0x14EEA6040 (@0xbb7aff6 `call qword ptr [0xF99FFA0]`), indirect slot [0xF9A8C78] -> 0xF9B055E (@0xbb7b145 `call qword ptr [0xF9A8C78]`); no lift sources exist for any of them and native_boundary.tsv is outside this unit's allowed edit paths.
