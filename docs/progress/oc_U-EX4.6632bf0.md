## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6632bf0.cpp (rewrote the r1/r2 lift: real stack vector locals [rbp-0x50]/[rbp-0x30] whose begin/end/cap are re-read after the callee; visible volatile zeroing of a0+0x00/+0x10/+0x20; NULL-begin skip around both direct stride-0x18 walks and their frees, mirroring 0x6632de9/0x6632dec/je 0x6632E79 and 0x6632e7d/0x6632e80/je 0x6632F16)
- src/client/features/render/native/framebuilder/sub_6632bf0.h (JobVector layout + static_asserts added; DeferredTransactions/JobElem/RefCounted layouts + static_asserts; forward decls for sub_12893d0 and sub_e935700)
- docs/functions/6632bf0.md (Reversed source (complete) extended: stack-vector aliasing note and the two NULL-begin skips, with verbatim lines)
- docs/progress/oc_U-EX4.6632bf0.md (this file)

## LIFTCHECK
LIFTCHECK OK 0x6632bf0

## UNRESOLVED CALL
none

CLOSES? YES
