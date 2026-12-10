## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_66853c0.cpp
- src/client/features/render/native/helpers/sub_66853c0.h

## LIFTCHECK
GATE OK 0x66853C0

## UNRESOLVED CALL
none

## Notes
- sub_bc567c0 argument 2 (qptr2/r8): the listing decodes `lea r8,[rdx+8]` at 0x6685489 with rdx==a1 (rdx never written between entry and the call), so qptr2 = a1 + 8. The earlier orchestrator hint reporting "lift 0x20020008 vs original 0x20020000" for argument 2 was resolved by confirming the listing's `lea r8,[rdx+8]` is authoritative; rdx remains a1 throughout block 0, so r8 = a1 + 8 at the call site.
- Calls: sub_bc567c0 (0x66854d3, direct), sub_675aec0 (0x66857f9, direct), sub_e935700 (0x6685846, 0x6685890, direct), indirect via data slot 0xF9A8C78 (0x66858b3).
- sub_e935700 is forward-declared in sub_675aec0.h as `void sub_e935700(void*, void*)`.
- No `static volatile` constant was needed; no runtime-constructor globals used.
- The .cpp carries `static_assert` (offsetof) checks; the header carries offsetof static_asserts for every struct field.

CLOSES? YES
