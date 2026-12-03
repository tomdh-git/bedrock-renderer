## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_67aa700_c29.cpp
- src/client/features/render/native/framebuilder/sub_67aa700_c29.h
- docs/functions/67aa700.md (appended 'Chunk state' + 'Reversed source (complete)' for chunk 29/50)

## LIFTCHECK
```
python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac8eb 0x67ac964
LIFTCHECK OK 0x67aa700 0x67ac8eb..0x67ac964
```
Coverage statement: range 0x67AC8EB..0x67AC964 (25 instructions) is fully cited in
sub_67aa700_c29.cpp and in docs/functions/67aa700.md; first instruction quoted
`0x67ac8eb  mov rcx,[0x1233E1B0]`, last `0x67ac95f  jmp 0x67ACB33`; all 25 instructions
quoted as plain lines in the `#if 0` block and in the dossier (verify_oc: claimed=181
match=181 mismatch=0 no-such-instr=0). Both calls quoted verbatim:
`0x67ac900  call qword ptr [0xF99FFA0]` and `0x67ac92e  call qword ptr [0xF99FFA0]`
(data slot 0xF99FFA0 -> thunk 0xeea6040, vendor boundary, docs/data/native_boundary.tsv line 506).
cpp syntax: `python tools/cppsyntax.py ...sub_67aa700_c29.cpp` -> OK (syntax).

## UNRESOLVED CALL
none

CLOSES? YES
