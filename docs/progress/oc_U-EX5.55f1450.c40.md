# oc_U-EX5.55f1450.c40

## NEXT
DONE - chunk 41/54 of sub_55f1450, range [0x562bf76, 0x562d775), lifted into
src/client/features/render/native/passes/sub_55f1450_c40.h and .cpp (step member
`sub_55f1450_chunk_c40` with ChunkState_55f1450_c40, every block cited as
`// 0xA..0xB`, all 61 calls quoted verbatim in the `#if 0` log); dossier section
added; liftcheck OK.

## FILES
- src/client/features/render/native/passes/sub_55f1450_c40.h (created)
- src/client/features/render/native/passes/sub_55f1450_c40.cpp (created)
- docs/functions/55f1450.md (extended with 'Chunk state - chunk 41/54' and
  'Reversed source (complete) - chunk 41/54'; one pre-existing quoted line in the
  chunk 10/54 section was split so its instruction text verifies)
- docs/progress/oc_U-EX5.55f1450.c40.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0x55f1450 0x562bf76..0x562d775
```

## UNRESOLVED CALL
none

## TOOL FEEDBACK
- `rdis dis 0x562bf76 0x562d775` dumped to C:/Users/Atomi/AppData/Local/Temp/opencode/c40.lst
  (1141 instructions); every translated block, branch target and call quote was
  checked back against that listing.
- `python tools/cppsyntax.py src/client/features/render/native/passes/sub_55f1450_c40.cpp`
  -> OK (syntax).
- `python tools/sigs/verify_oc.py src/client/features/render/native/passes/sub_55f1450_c40.cpp`
  -> claimed=61 match=61 mismatch=0 no-such-instr=0.
- `python tools/sigs/liftcheck.py --range 0x55f1450 0x562bf76 0x562d775` -> OK, also
  after the dossier append.
- docs/functions/55f1450.md is reported as binary by the read tool; appending used
  [IO.File]::AppendAllText with UTF-8, and existing sections were left as they were
  apart from the split quote line noted under FILES.

CLOSES? YES
