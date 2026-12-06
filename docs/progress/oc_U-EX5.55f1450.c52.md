## NEXT
DONE — chunk 53/54 lifted, liftcheck --range OK.

## FILES
- src/client/features/render/native/passes/sub_55f1450_c52.h (new)
- src/client/features/render/native/passes/sub_55f1450_c52.cpp (new)
- docs/functions/55f1450.md (extended: sections 'Chunk state — chunk 53/54' and 'Reversed source (complete) — chunk 53/54')

## LIFTCHECK
```
LIFTCHECK OK 0x55f1450 0x563de8d..0x563f567
```
Also `python tools/cppsyntax.py src/client/features/render/native/passes/sub_55f1450_c52.cpp` -> `OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
- liftcheck --range does not report which file/line a STUB_RE match came from | fail -> one line | would have saved two grep rounds.

CLOSES? YES
