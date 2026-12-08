## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_66232b0_c03.cpp
- src/client/features/render/native/framebuilder/sub_66232b0_c03.h
- docs/functions/66232b0.md (fixed bogus 0x66292b0 quote in c04 section)

## LIFTCHECK
```
python tools/sigs/liftcheck.py --range 0x66232b0 0x6627ab0 0x66292b0
LIFTCHECK OK 0x66232b0 0x6627ab0..0x66292b0
```

## UNRESOLVED CALL
Boundary anomaly at chunk end: the real listing shows 0x66292a4=(bad), 0x66292a5..0x66292b7 allocation sequence crossing the 0x66292b0 boundary into c04 range. c04.cpp claims first instr `0x66292b0 or [rdx+0xE0],dil` which does NOT exist in EXE (next real instr after 0x66292b2 is 0x66292b7). Fixed by removing bogus 0x66292b0 quote from dossier. c03.cpp tail correctly returns `0x66292B0` as next address.

## CLOSES? YES