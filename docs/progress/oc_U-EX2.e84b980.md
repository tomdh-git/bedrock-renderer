## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e84b980.h
- src/client/features/render/native/helpers/sub_e84b980.cpp
- docs/functions/e84b980.md (appended `## Reversed source (complete)`)

## LIFTCHECK
GATE OK 0xE84B980
LIFTCHECK OK 0xe84b980

## UNRESOLVED CALL
none — every call resolves at link time. sub_e80ef60 (x4), sub_e93c790 and sub_eec6de0 are lifted; sub_e93b590 (call at 0xe84b9e4) is not in the lift set and not in native_boundary.tsv, so it is invoked through a native::Boundary wrapper (name-resolved at run time from Sigs.json).

## NOTES
- Signature: void sub_e84b980(void* self, uint16_t index); rcx=self, dx=index (movzx edi,dx @0xe84b98a). Return void (rax is scratch on every return path).
- self+0x436EDF0 (begin, R) / self+0x436EDF8 (end, R/W) are a {begin,end} range; body finds `index` and shifts the tail down (erase-style), updating end.
- No game globals/vtables/strings referenced; all addresses are self-relative offsets, so imageBase() is not needed.

CLOSES? YES
