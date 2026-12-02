## NEXT
DONE: unit U-EX4.67aa700.c41 (chunk 42/50 of sub_67aa700, range 0x67ad25f..0x67ad26f) lifted and liftcheck-passed.

## FILES
- docs/progress/oc_U-EX4.67aa700.c41.md (this result file)
- src/client/features/render/native/framebuilder/sub_67aa700_c41.h (new: layout constants, static_asserts, ChunkState_67aa700_c41, signature, LIFT_FN)
- src/client/features/render/native/framebuilder/sub_67aa700_c41.cpp (new: lifted chunk body, // LIFT marker, // CHUNK marker, verbatim #if 0 quotes)
- docs/functions/67aa700.md (extended: chunk 42/50 state + 'Reversed source (complete)' section for range 0x67ad25f..0x67ad26f)

## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67ad25f..0x67ad26f
(command: python tools/sigs/liftcheck.py --range 0x67aa700 0x67ad25f 0x67ad26f)

## UNRESOLVED CALL
none

## Summary
Chunk 42/50 (range 0x67ad25f..0x67ad26f, loop-tail, 16 bytes, 4 instructions) lifted as `static inline void sub_67aa700_chunk_c41(ChunkState_67aa700_c41& s)`:
- 0x67ad25f  mov ecx,0x30  -> rcx = 0x30ui64 (allocation size)
- 0x67ad264  call 0x9BC830  -> rax = boundary::sub_9bc830(rcx) (alloc boundary, class alloc per native_boundary.tsv line 149)
- 0x67ad269  nop  -> no architectural effect
- 0x67ad26a  jmp 0x67AA937  -> control transfer to loop header, no state change
All instruction ranges cited; the single call quoted verbatim in a plain #if 0 block; no unresolved calls (sub_9bc830 is an alloc boundary). cppsyntax OK. liftcheck --range OK.

CLOSES? YES
