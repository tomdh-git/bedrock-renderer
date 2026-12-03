## NEXT
DONE — chunk 43/101 (0xbb58e40..0xbb58e60) lifted and cited; liftcheck OK.

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c42.h
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c42.cpp
- docs/functions/bb4c2e0.md (added 'Chunk state (unit c42, chunk 43/101)' and 'Reversed source (complete) — unit c42 chunk 0xbb58e40..0xbb58e60')
- docs/progress/_dumplist_c42.txt (scratch disassembly listing, this unit)
- docs/progress/_dump_pre_c42.txt (scratch predecessor listing, this unit)

## LIFTCHECK
```
  'vswhere.exe' is not recognized as an internal or external command,
  operable program or batch file.
LIFTCHECK OK 0xbb4c2e0 0xbb58e40..0xbb58e60
```
(syntax: `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c42.cpp: OK (syntax)`)

Coverage: all six instructions of the range cited in the step function and quoted verbatim in the `#if 0` block —
first `0xbb58e40  mov rcx,r14`, last `0xbb58e51  nop [rax+rax]`; the single call `0xbb58e43  call 0x9BC830` is quoted and resolves to boundary `sub_9bc830` (docs/data/native_boundary.tsv: alloc, native symbol). The `jmp 0xBB5820A` at 0xbb58e4c targets a point inside chunk 44 (0xbb575bc..0xbb58dab), not a chunk boundary, and is recorded as state label `jmp_taken`.

## UNRESOLVED CALL
none

CLOSES? YES
