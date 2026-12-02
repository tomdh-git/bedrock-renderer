## NEXT
DONE

step 1 (done): result file created with `## NEXT` / `step 2`.
step 2 (done): range 0x67ac612..0x67ac61f disassembled via rdis (13 bytes, exactly 3 instructions, full range covered):
0x67ac612  lea rcx,[rsi+0x810]
0x67ac619  call 0x6760E60   -> lift-set callee sub_6760e60 (native::sub_6760e60(void* rcx), return lands in rax)
0x67ac61e  nop
rcx is dead at 0x67ac61f: the next instruction 0x67ac61f `mov rcx,[0x1233E1B0]` overwrites rcx before any read. rax holds the call return at chunk end. No memory read/write. Template: sub_67aa700_c16 (same function, lea rcx,[rsi+0x60]; call 0x6760E60; nop).
step 3 (done): wrote src/client/features/render/native/framebuilder/sub_67aa700_c18.h and sub_67aa700_c18.cpp (chunk 18/50, state struct ChunkState_67aa700_c18, step function sub_67aa700_chunk_c18, LIFT_FN entry, verbatim #if 0 quotes). cppsyntax: OK. liftcheck --range: LIFTCHECK OK.
step 4 (done): docs/functions/67aa700.md extended with chunk state + reversed source for chunk 18/50.

## FILES
- docs/progress/oc_U-EX4.67aa700.c18.md (this result file, created)
- src/client/features/render/native/framebuilder/sub_67aa700_c18.cpp (new)
- src/client/features/render/native/framebuilder/sub_67aa700_c18.h (new)
- docs/functions/67aa700.md (extended: 'Chunk state' and 'Reversed source (complete)' sections for chunk 18/50)

## LIFTCHECK
LIFTCHECK OK 0x67aa700 0x67ac612..0x67ac61f

## UNRESOLVED CALL
none

CLOSES? YES
