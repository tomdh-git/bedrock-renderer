## NEXT
Run gate (`python tools/ctx/gate.py 0xe86d7f0`, timeout 600000) after the table-base, dispatch-mapping and stub fixes; inspect next mismatch.

## FILES
src/client/features/render/native/helpers/sub_e86d7f0.h
src/client/features/render/native/helpers/sub_e86d7f0.cpp
docs/functions/e86d7f0.md

## STATE
- Frame/arg/ESI/epilogue fixes as before; input 3 passed.
- Fixed L_0xe86e470 dispatch: 0xF4F01D8 maps 0->e86e490, 1->e86e653, 2->e86e5a7, 3->e86e622, 4->e86e34a (was wrongly 1->e4c6, 2->e4df, 3->e5a7, 4->e653).
- Fixed table bases: r12 = native::imageBase()+0xF4F01EC (phase 5a), rbp_val = native::imageBase()+0xF4F01D8 (phase 7), both previously read via gameData.
- Carried rdx2/r8w/ecx to L_e86e72f/L_e86e75c via st+0x3B0/0x3B8/0x3C0; L_e86e72f sets shared_ax/ecx/edx.
- Implemented L_e86decf (sub_e86fd80), L_e86e34a (sub_e86fd80), L_e86e622 (sub_e86fb90); fixed L_e86dfe7 call args (r8=&st[0x90], a3=dl).
- Fixed L_e86e7ab/L_e86e7b0 fall-through to cookie-fail L_e86e7b5.
- cppsyntax OK.

## LIFTCHECK
not re-run

## UNRESOLVED CALL
none known yet

## CLOSES?
no
