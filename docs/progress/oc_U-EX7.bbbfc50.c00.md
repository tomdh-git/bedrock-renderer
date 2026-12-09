# U-EX7.bbbfc50.c00 (chunk 0xbbbfc50..0xbbc0f7a)

## NEXT
DONE: chunk c00 (0xbbbfc50..0xbbc0f7a) fully translated, compiles, LIFTCHECK OK.

## FILES
src/client/features/render/native/helpers/sub_bbbfc50_chunk_c00.cpp (rewritten: complete compilable translation of 0xbbbfc50..0xbbc0f7a)
docs/functions/bbbfc50.md (appended: ## Chunk state (unit c00) and ## Reversed source (complete) - unit c00)
docs/progress/oc_U-EX7.bbbfc50.c00.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbbbfc50 0xbbbfc50..0xbbc0f7a

## UNRESOLVED CALL
none

## Summary
- All 29 calls in the range quoted verbatim in #if 0 block; all targets are lift-set callees (sub_bb66e20, sub_a78940, sub_e93b480, sub_5689800, sub_eec6de0, sub_eec6ec0, sub_e935700) or boundary wrappers (sub_655cea0, sub_76a8a0) or vtable-slot calls via data_f99FFA0 (sub_eea6040, never called directly per hard rule).
- All `call qword ptr [0xF99FFA0]` translated as vtable slot calls (slot 1 = allocate, slot 2 = predicate, slot 4 = dtor), never as direct sub_eea6040 calls.
- Large-block free at 0xbbc08ab..0xbbc08de: h=*(u64*)(p-8), check (p-8)-h<0x20, free(h, size+0x27); small path free(p, size). Both args always.
- release_shared shape: second lock dec inside the first if (jne skips both).
- Entry dispatch: startRva==0 (0xbbbfc50), kEntryLoopEntry 0xbbbfe20, kEntryBatchTail 0xbbc03e0, kEntryColdAlloc1 0xbbc0827, kEntryColdAlloc2 0xbbc085a.
- Exit syncs at 0xBBC15BB, 0xBBC81E5, 0xBBC2B4B, 0xBBC158C, 0xBBC815B, 0xBBC8066, 0xBBC8019, 0xBBC8044, 0xBBC156E, 0xBBC157C, 0xBBC801E, 0xBBC0F85, 0xBBC0F7A.
- static_assert(sizeof(SubBbbfc50ChunkC00State) == 0x70) plus frame layout asserts in header.
- LIFT_FN registry entry present. LIFT marker and CHUNK marker present.
- cppsyntax.py: OK (syntax), one benign C4319 warning on ~uint32_t zero-extension (matches `not ecx`).
- Gate check on full function 0xbbbfc50 fails due to pre-existing issue in chunk c05 (sub_bbbfc50_chunk_c05.cpp reads [0xF99FFA0] directly); not this unit's file and not editable here. Chunk c00 liftcheck --range: OK.

CLOSES? YES
