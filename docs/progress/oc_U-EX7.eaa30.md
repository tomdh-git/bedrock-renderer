## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_eaa30.h (rewritten: struct field names, forward declarations, static_asserts, void return signature)
- src/client/features/render/native/helpers/sub_eaa30.cpp (rewritten: full block-by-block lift with gotos, Interlocked ops, vtable indirect calls, tail call to sub_3b2020)
- docs/functions/eaa30.md (appended: ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0xEAA30
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xeaa30

## UNRESOLVED CALL
none

CLOSES? YES
