## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67ca960.cpp
src/client/features/render/native/helpers/sub_67ca960.h
docs/functions/67ca960.md

## LIFTCHECK
GATE OK 0x67CA960

## UNRESOLVED CALL
none

CLOSES? YES

## NOTES
Root cause of persistent `verify_oc: real : <no instruction at rva>` failure:
typo in dossier call list `0x67caaabd` (extra 'a') instead of `0x67caabd`.
liftcheck concatenates source + dossier and runs verify_oc on combined text, so
the bogus RVA formed its own disassembly group with no real instruction
(no-such-instr=1). Fixed docs/functions/67ca960.md line 182.