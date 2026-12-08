## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb680f0.h
- src/client/features/render/native/helpers/sub_bb680f0.cpp
- docs/functions/bb680f0.md (appended ## Reversed source (complete) and ## Decisions)

## LIFTCHECK
GATE OK 0xBB680F0 (gate.py / liftcheck passed; cppsyntax OK)

## UNRESOLVED CALL
none

## Summary
Lifted sub_bb680f0 (0xbb680f0..0xbb68271). The output struct field f0 was corrected from u8 to void* (8 bytes) because 0xbb6813f `mov [rsi],rcx` is a full 8-byte pointer write; truncating it caused memory divergence (0x20010001: original leaves 0, lift left it unchanged). rdi is the separate R8 argument (not aliased to rcx/output). Signature: uintptr_t sub_bb680f0(void* output /*RCX*/, void* /*RDX clobbered*/, void* arg2 /*R8*/), returns RAX = output pointer. r8 length ([rbp-0x10], caller stack slot) is not derivable from this function and is modeled as null. Callees sub_73150/sub_79580/sub_e938cb0/sub_e938d70 are os/stl boundary functions called with the arguments the listing sets up. static_assert offsetof layout checks are present in both header and .cpp.

CLOSES? YES
