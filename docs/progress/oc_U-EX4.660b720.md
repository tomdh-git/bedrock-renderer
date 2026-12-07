## NEXT
DONE

## FILES
- docs/functions/660b720.md (added section 'Reversed source (complete)')
- src/client/features/render/native/framebuilder/sub_660b720.cpp (new)
- src/client/features/render/native/framebuilder/sub_660b720.h (new)

## LIFTCHECK
LIFTCHECK OK 0x660b720

## UNRESOLVED CALL
none

## CHECKLIST
X4.660b720 LIFT insert<Cubemap> thin clone (Sky tag 2), fully reversed (0x660b720, 0x139 bytes, depth 0, D2, 3 callees in set)

## NOTES
- Signature corrected from the dossier: rcx = self (Sky group object, vtable slot +0x370), rdx = description; caller 0x6606580 passes `mov rcx,rdi` / `lea rdx,[rbp+0x50]` at 0x6606d28..0x6606d2b, no return value.
- All three lift-set callees (0x39a7d40, 0x77a2500, 0x2fe330) called through their native symbols; 0xe938cb0, 0xe935740, 0xe938d70 are `os` boundary calls.
- Gate: GATE OK 0x660B720.

## TOOL REQUESTS
None.

CLOSES? YES
