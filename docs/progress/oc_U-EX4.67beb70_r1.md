## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_67beb70.h
src/client/features/render/native/helpers/sub_67beb70.cpp
docs/functions/67beb70.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0x67BEB70
LIFTCHECK OK 0x67beb70
cppsyntax: OK (syntax)

## UNRESOLVED CALL
none

## NOTES
Indirect calls via `call qword ptr [0xF99FFA0]` are vtable slot-2 calls on the game data object at native::gameData<void*>(0x1233E1B0), not sub_eea6040. Callee sub_e869ff0 (native::d3d12) element copy; sub_eec6ec0 memcpy. Stack-passed args a5..a9 read at [rbp+0xD0]..[rbp+0xF0].

CLOSES? YES
