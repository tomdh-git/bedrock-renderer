## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bc6e770.h (rewritten: decided signature + sub_bc6e9a0 declaration; kept scaffold structs + offsetof static_asserts)
- src/client/features/render/native/helpers/sub_bc6e770.cpp (rewritten: complete goto-based faithful lift, all blocks translated, no __debugbreak left)
- docs/functions/bc6e770.md (appended ## Reversed source (complete) section; dossier left otherwise as generated)
- docs/progress/oc_U-EX1.bc6e770.md (this file)

## LIFTCHECK
GATE OK 0xBC6E770
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0xbc6e770

## UNRESOLVED CALL
none (both calls in lift set: 0xbc6e866 sub_bc7a3d0, 0xbc6e88c sub_bc5f110; tail-jmp target sub_bc6e9a0 declared as a game function sub_<hex rva>)

CLOSES? YES
