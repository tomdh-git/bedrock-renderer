## NEXT
DONE — lift of sub_67c82f0 is complete, syntax-checked, and gated. No remaining work.

DONE
Reversed the full function at RVA 0x67c82f0 (size 0x1131) into C++: copy-constructor style routine that copy-constructs the destination object from the source, including the refcounted state/counters, the contiguous allocation copies (0x148-byte array via sub_56b84e0-style loops), the inline/owned/refcounted variant at +0xe68, and the two refcounted pointer blocks at +0xef8/+0xf08 with vtable release. Entire 48-block control flow was translated with exact labels; helper thunks are used (native::sub_eec6de0 memmove, native::helpers::sub_eec6ec0 memcpy, native::helpers::sub_566cb20 base ctor, native::helpers::sub_56b84e0 element copier), game allocations go through native::gameData<void*>(0x1233E1A8), and the layout is pinned by offsetof static_asserts in the header. Final verification: every goto target resolves to one of the 48 translated labels (no dangling targets), cppsyntax reports OK, and the gate reports GATE OK 0x67C82F0.

## FILES
- src/client/features/render/native/helpers/sub_67c82f0.cpp
- src/client/features/render/native/helpers/sub_67c82f0.h
- docs/functions/67c82f0.md
- docs/progress/oc_U-EX4.67c82f0.md

## LIFTCHECK
GATE OK 0x67C82F0

## UNRESOLVED CALL
none

CLOSES? YES
