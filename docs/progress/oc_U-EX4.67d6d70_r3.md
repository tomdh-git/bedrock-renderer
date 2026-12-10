## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_67d6d70.h (rewritten)
src/client/features/render/native/framebuilder/sub_67d6d70.cpp (rewritten)
docs/progress/oc_U-EX4.67d6d70.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x67d6d70

## UNRESOLVED CALL
none

## NOTES
cppsyntax OK; liftcheck OK. C++ fixes vs earlier failed attempt:
- boundary wrappers use ::native::Boundary (was native::Boundary -> native::native::Boundary)
- all locals declared before first label/goto (no (void) use-before-declare)
- imageBase() unqualified inside namespace native (was native::imageBase -> native::native::imageBase)
- uint64_t<->uintptr_t casts go through void*/char* (MSVC treats them as distinct types)
- shared_ptr release: second lock dec inside the first if (jne after first dec skips both)
- guard calls target vtbl[2] of the RAX-loaded pointer (not sub_eea6040 directly)

CLOSES? YES
