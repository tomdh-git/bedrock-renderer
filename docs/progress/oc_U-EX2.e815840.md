## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e815840.h
src/client/features/render/native/helpers/sub_e815840.cpp
docs/functions/e815840.md

## LIFTCHECK
GATE OK 0xE815840

## UNRESOLVED CALL
none

## DECISIONS
Callee signatures are declared with the argument layout set up at each call site; sub_e935700 and qword ptr [0xF99FFA0]/[0xF9A8C78] indirect calls are declared extern "C" as sub_<rva> per the data file's precedent. D-rank and field meanings remain [open]/best-effort per the static pack.

CLOSES? YES
