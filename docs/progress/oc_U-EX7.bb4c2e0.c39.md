## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c39.cpp (new)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c39.h (new)
- docs/functions/bb4c2e0.md (extended: 'Chunk state (unit c39, chunk 40/101)' and 'Reversed source (complete) -- unit c39 chunk 0xbb58dab..0xbb58de3')
- docs/progress/oc_U-EX7.bb4c2e0.c39.md (this result file)

## LIFTCHECK
```
LIFTCHECK OK 0xbb4c2e0 0xbb58dab..0xbb58de3
```
Coverage statement (chunk item): the whole chunk range [0xbb58dab, 0xbb58de3) is cited in the .cpp
and in the dossier; every instruction in the range is translated. First instruction
`0xbb58dab  mov rcx,[rbp+0xB50]`, last instruction `0xbb58dde  call 0xE935700`.
The single call in the range is quoted verbatim as `0xbb58dde  call 0xE935700` (sub_e935700,
classified `lift`). verify_oc: c39.cpp claimed=13 match=13 mismatch=0 no-such-instr=0;
bb4c2e0.md claimed=174 match=174 mismatch=0 no-such-instr=0. cppsyntax: OK (syntax).

## UNRESOLVED CALL
none

CLOSES? YES
