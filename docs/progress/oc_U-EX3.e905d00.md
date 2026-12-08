## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e905d00.h
src/client/features/render/native/helpers/sub_e905d00.cpp

## LIFTCHECK
GATE OK 0xE905D00

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is implemented in src/client/features/render/native/helpers/sub_e905d00.cpp. The offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_e905d00.h (and mirrored in the .cpp).

## DECISIONS
- The buffer pointer arrives in rdx (2nd x64 Microsoft ABI argument), not in `self`/rcx (1st argument). The header signature was changed from `uintptr_t sub_e905d00(void* self)` to `uintptr_t sub_e905d00(void* self, void* buffer)`, and the body reads the 28-byte input through `buffer`. rcx is reused as a scratch register (first loaded with b1 from [rdx+1], then set to the basis constant 0x9E3779B9) and is never dereferenced as a pointer.
- The field at offset 0x08 is accessed as a 16-bit little-endian word, split into its low byte (offset 0x08) and high byte (offset 0x09), each processed through the FNV-style xor/multiply step.
- No calls are made by this function; it is a pure hash over the 28-byte input buffer. UNRESOLVED CALL: none.

CLOSES? YES
