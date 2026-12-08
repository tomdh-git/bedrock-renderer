## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bc34f70.h
src/client/features/render/native/helpers/sub_bc34f70.cpp

## LIFTCHECK
GATE OK 0xBC34F70
LIFTCHECK OK 0xbc34f70

## UNRESOLVED CALL
none

## Reversed source (complete)
The lifted source is in src/client/features/render/native/helpers/sub_bc34f70.cpp with its typed state structs and offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_bc34f70.h.

## DECISIONS
- Fixed the SSO buffer union at offset 0x0: the original function reads 8 bytes as a heap pointer in the long-string case but writes only 1 byte (clearing the first byte of the SSO buffer) in the short-string case. The header now uses a union { void* heap_ptr; uint8_t sso_buffer[0x10]; } f0 to match this behavior exactly.
- The short-string cleanup path (block 13) now writes only `this_->f0.sso_buffer[0] = 0` instead of a full 8-byte nullptr write, matching the `mov byte ptr [rsi],0` instruction at 0xbc3505f.

CLOSES? YES