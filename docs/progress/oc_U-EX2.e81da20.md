## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e81da20.cpp
- src/client/features/render/native/helpers/sub_e81da20.h

## LIFTCHECK
GATE OK 0xE81DA20 (liftcheck: LIFTCHECK OK 0xe81da20; cppsyntax: fixed sub_e935700 call to pass 2 args (rcx, rdx) and not capture its void return)

## UNRESOLVED CALL
call qword ptr [0xF9A8C78] at 0xe81de2b — target not in lift set or native_boundary.tsv; not emitted (heap-corruption path reproduced as std::terminate())

CLOSES? YES
