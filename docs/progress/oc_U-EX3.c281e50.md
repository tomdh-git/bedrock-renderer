## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_c281e50.h
- src/client/features/render/native/helpers/sub_c281e50.cpp
- docs/functions/c281e50.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0xC281E50
cppsyntax: OK (syntax) with warning C4312 (uint32_t to uint8_t* conversion, benign)
liftcheck: LIFTCHECK OK 0xc281e50

## UNRESOLVED CALL
none

## Reversed source summary
Signature: uintptr_t sub_c281e50(void* a0, void* a1, void* a2, uintptr_t a3, uintptr_t a4)
rcx=a0=src base (0x80-byte elements), rdx=a1=dst end cursor, r8=a2=dst base, r9=a3=count/index, [rsp+0xC0]=a4=total limit.
Copies elements from src to dst with refcounted dst object release (strong/weak via vtable dispatcher 0xF99FFA0), calls sub_c280a80 on f30 and sub_c280b90 on f48/f60 per element.
Returns 0.

CLOSES? YES
