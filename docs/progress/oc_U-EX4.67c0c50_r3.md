## NEXT
DONE — lift of 0x67c0c50 complete; cppsyntax and liftcheck both pass after correcting the tail call, free sizes, virtual-slot index and deleting-destructor flags.

## FILES
- src/client/features/render/native/framebuilder/sub_67c0c50.cpp (lift source)
- src/client/features/render/native/framebuilder/sub_67c0c50.h (layout struct + static_asserts, callee declarations, signature)
- docs/functions/67c0c50.md (dossier; calls table + epilogue/field notes corrected)
- docs/progress/oc_U-EX4.67c0c50.md (this result file)

## WHAT WAS FIXED
The existing attempt passed coverage but had four semantic errors that were corrected:
1. Epilogue 0x67c1638..0x67c165b: the original calls sub_67577C0(this+0x268), then restores rbx=this and tail-jumps to sub_67577C0(this). The file returned only the first call; the second call is now present and its return is the function return.
2. `mov edx,0x8C8` (0x67c0d80), `mov edx,0x138` (0x67c1483), `mov edx,0xB0` (0x67c1521), `mov edx,0x68` (0x67c1571): the size was written to an unused local instead of RDX; all four free sizes are now passed in RDX.
3. 0x67c142e: vtable slot was read as vtable[8] (byte +0x40); the instruction `mov rax,[rax+0x20]` is vtable[4].
4. 0x67c142e / 0x67c151b / 0x67c156b: `setne dl` supplies the scalar-deleting-destructor flag; the three calls now pass that unsigned char flag in DL.
Also added the two missing verbatim call quotes (0x67c13a6 call 0xEEC5A10, 0x67c13b6 call 0x9BD3C0) and the matching dossier rows.

## LIFTCHECK
LIFTCHECK OK 0x67c0c50

(also: python tools/cppsyntax.py ... -> "OK (syntax)"; verify_oc -> claimed=48 match=48 mismatch=0 no-such-instr=0)

## UNRESOLVED CALL
none

X4.67c0c50 LIFT sub_67c0c50 (0x67c0c50, 0xa4b bytes, depth 1, D0, 10 callees in set)

CLOSES? YES
