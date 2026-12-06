## NEXT
DONE — chunk c01 (0x6620630..0x6621c01) of 0x661f200 fully lifted; liftcheck OK.

## FILES
- src/client/features/render/native/framebuilder/sub_661f200_chunk2.h — header with FRAME_SIZE/FRAME_NEG, offset constants, LiveState661f200c01, callee forward decls, step_661f200_c01 decl
- src/client/features/render/native/framebuilder/sub_661f200_chunk2.cpp — full chunk translation; every instruction cited; all calls quoted verbatim in #if 0 block; LIFT_FN registry entry
- docs/functions/661f200.md — function-wide dossier
- docs/data/native_chunks/661f200.tsv — chunk boundary definitions

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x661f200 0x6620630 0x6621c01` → LIFTCHECK OK 0x661f200 0x6620630..0x6621c01
- All 95 call instructions in chunk quoted verbatim in #if 0 block
- verify_oc: mismatch=0 no-such-instr=0
- No stubs, no TODO, no UNVERIFIED, no [?]/[I]

## UNRESOLVED CALL
None. All `call qword ptr [0xF99FFA0]` guard sites dispatch via RAX to sub_eea6040 (modeled as release_ref: vtbl[0]=destroy object, vtbl[1]=free control block). Direct calls resolved to sub_eec59f0, sub_eec5a10, sub_67c4470, sub_67c4650, sub_14a0c0, sub_773320, sub_9bc830.

CLOSES? YES