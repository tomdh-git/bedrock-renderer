## NEXT
DONE — chunk c00 (0xbb93d80..0xbb94d00) of sub_bb93d80 lifted into src/client/features/render/native/helpers/sub_bb93d80.cpp + .h, cppsyntax.py reports 0 errors, liftcheck.py --range reports LIFTCHECK OK. Next step: chunk c01 (0xbb94d00..0xbb95e00).

## DONE
- sub_bb93d80.h: layout constants (kFrameBytes=0xA28, kRbpFromFrame=0x80, kRecordSize=0x18, kElemStride=0xC8, kBatchMax=0x200, kInv3/kInv25 division magic, kMaxCount/kCapCount, kSlotA0..kSlotA7, kSlotPartial/kSlotPair0/1/2, kSlotR14Base, kSlotContainer, kSlotVTableObj, kSlotVTObjSelf, kSlotA4..kSlotA7), SubBb93d80Record (0x18) and SubBb93d80ChunkState with static_asserts, Resume enum (Start/AfterDestroy/AfterStep/AfterFilter/InnerNext/Epilogue/BadArrayLen/EmptyInner/SkipInner/Boundary/Done), callee declarations (sub_a78940, sub_56894c0, sub_5689800, sub_e935700, sub_e93b480, sub_eec6de0, boundary::sub_76a8a0, boundary::sub_655cea0).
- sub_bb93d80.cpp: LIFT + CHUNK markers on lines 1-2; all 39 call quotes verbatim inside #if 0 ... #endif including 0xbb946f8 call 0xE93B480; full step function with goto/labels for all blocks (L_bb93d80 prologue, L_bb93e10/e15/e22 outer-loop head, mode 0/1/2 collect loops at L_bb93fa0/L_bb940a0/L_bb941a9, grow paths L_bb943f5/L_bb9470c/L_bb9499c, sort+shrink via sub_5689800, common setup L_bb94b27, inner head L_bb94c10/L_bb94c24, exits to chunk 2 at 0xbb94d00); virtual calls via vtable function pointer (literal call qword ptr [0xF99FFA0] lines quoted in #if 0, never calling 0xF99FFA0 directly); lock dec/inc via _InterlockedDecrement/Increment on volatile long*; xmm7 global via native::gameData<double>(0xF25B278); local vtable via native::imageBase() + 0xF43FDE0; chunk 2 step stub returns Resume::Done; LIFT_FN(sub_bb93d80, "sub_bb93d80", 0xBB93D80, sub_bb93d80, nullptr) with assembled wrapper.
- cppsyntax.py: 0 errors (remaining image-base rebase error fixed: 0xF25B278 at init now native::gameData<double>(0xF25B278)).
- liftcheck.py --range bb93d80 0xbb93d80 0xbb94d00 --explain: LIFTCHECK OK (all 39 calls quoted verbatim, full instruction coverage in range, verify_oc clean).
- docs/functions/bb93d80.md: Status line, 'Chunk state' and 'Reversed source (complete)' sections updated.
- docs/data/native_chunks/bb93d80.tsv: both chunk rows already complete (0xbb93d80..0xbb94d00, 0xbb94d00..0xbb95e00).

## FILES
- src/client/features/render/native/helpers/sub_bb93d80.cpp — lifted chunk c00 source
- src/client/features/render/native/helpers/sub_bb93d80.h — state struct, constants, callee declarations, Resume enum
- docs/functions/bb93d80.md — dossier (Status, Chunk state, Reversed source complete)
- docs/data/native_chunks/bb93d80.tsv — chunk plan rows (complete)

## LIFTCHECK
```
python tools/sigs/liftcheck.py --range bb93d80 0xbb93d80 0xbb94d00 --explain
LIFTCHECK OK 0xbb93d80 0xbb93d80..0xbb94d00
```

## UNRESOLVED CALL = none
CLOSES? YES
