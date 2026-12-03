## NEXT
DONE

## FILES
- docs/functions/6634db0.md (extended with Chunk 1/4 reversed source)
- src/client/features/render/native/framebuilder/sub_6634db0.h (new)
- src/client/features/render/native/framebuilder/sub_6634db0.cpp (new)

## LIFTCHECK
Chunk 1/4 (0x6634db0..0x6635385) coverage statement:
- Every instruction in 0x6634db0..0x6635385 is accounted for in the step_c00_entry function.
- First instruction: `0x6634db0  push rbp`
- Last instruction: `0x6635385  movd xmm6,[rbp+0x7A8]`
- All 7 call sites in the range are quoted verbatim:
  0x6634f7b  call 0xBC56990
  0x6634fc5  call 0xE935700
  0x66350ab  call 0xBC56990
  0x66350f5  call 0xE935700
  0x66351dd  call 0xBC55FB0
  0x6635373  call 0xE935700
  0x6635380  call 0xE935700
- All call targets are in the lift set (BC56990, BC55FB0, E935700) or boundary table (9BC830 via cold stub).
- No [UNVERIFIED], [I], [?], TODO, or stubs remain in the chunk source.
- Layout constants have static_asserts in sub_6634db0.h.
- Registry entry LIFT_FN will be added when the full function is assembled.
- Syntax check: OK

## UNRESOLVED CALL
0x6758CD0 at 0x6635e5a and 0x6635edf (in chunk 2, not in this chunk's range) - NOT in native_functions.tsv and NOT in native_boundary.tsv

## CLOSES? YES