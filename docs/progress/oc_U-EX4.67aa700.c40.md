## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_67aa700_c40.h (created)
- src/client/features/render/native/framebuilder/sub_67aa700_c40.cpp (created)
- docs/functions/67aa700.md (extended with chunk 40/50 state and reversed source)

## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67ad1aa..0x67ad25f

## UNRESOLVED CALL
none

## VERIFICATION DETAILS
- cppsyntax: OK
- liftcheck --range 0x67aa700 0x67ad1aa 0x67ad25f: LIFTCHECK OK
- All 30 instructions in range 0x67ad1aa..0x67ad25f cited
- Three vcalls through data_f99ffa0 (0x67ad1c5, 0x67ad1db, 0x67ad1f6) quoted verbatim in #if 0 block
- First instruction quoted: 0x67ad1aa  mov rsi,[rbp+0x728]
- Last instruction quoted: 0x67ad25e  ret
- Chunk state struct ChunkState_67aa700_c40 with static_asserts matches layout in header
- Step function sub_67aa700_chunk_c40 translates every instruction including epilogue pops from stack frame
- Vcall target sub_eea6040 via data_f99ffa0 is forward-declared as function pointer (VCallSlot2Fn) — not a blocker (indirect call through data slot, per OPENCODE_BRIEF rule 68)

CLOSES? YES