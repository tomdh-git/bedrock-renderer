## NEXT
DONE — chunk 3/50 (0x67aa937..0x67aaa25) lifted, cited and verified.

## FILES
- docs/progress/oc_U-EX4.67aa700.c02.md (this result file)
- docs/functions/67aa700.md (appended 'Chunk state (chunk 3/50 ...)' and 'Reversed source (complete) — chunk 3/50 ...')
- src/client/features/render/native/framebuilder/sub_67aa700_c02.h (new)
- src/client/features/render/native/framebuilder/sub_67aa700_c02.cpp (new)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x67aa700 0x67aa937 0x67aaa25`
-> `LIFTCHECK OK 0x67aa700 0x67aa937..0x67aaa25`

Coverage statement (chunk item): every instruction of the range 0x67aa937..0x67aaa25 is
quoted verbatim inside the `#if 0` block of sub_67aa700_c02.cpp (43/43, verify_oc:
claimed=43 match=43 mismatch=0 no-such-instr=0) and cited in the dossier; the first
instruction `0x67aa937  movups xmm0,[0xF5C6AE8]` and last instruction
`0x67aaa23  jmp short 0x67AAA3C` are quoted. Both calls are quoted verbatim:
`0x67aa9af  call 0x5AB9970` and `0x67aaa14  call 0xE935700`. The step function
`native::framebuilder::sub_67aa700_chunk_c02(ChunkState_67aa700_c02&)` compiles in head
against the 0x68-byte state struct (13 GP registers, rsp implicit frame-live) with
static_asserted layout. cppsyntax: `sub_67aa700_c02.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
