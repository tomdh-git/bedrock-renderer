## NEXT
DONE

## FILES
- docs/progress/oc_U-EX2.e817880.md (this file)
- src/client/features/render/native/d3d12/sub_e817880.cpp (created)
- src/client/features/render/native/d3d12/sub_e817880.h (created)
- docs/functions/e817880.md (Reversed source (complete) added)

## LIFTCHECK
LIFTCHECK OK 0xe817880

## UNRESOLVED CALL
0x45eb70: called at 0xe817a7c as `0xe817a7c  call 0x45EB70`; target is neither in native_functions.tsv nor native_boundary.tsv. Forward-declared as `extern "C" void sub_45eb70(void* a1, void** a2);` and called directly. Its effect on r8/r9 (consumed by the subsequent vtable slot-15 call at 0xe817a9c) is not statically determinable.

## WORK
Lifted sub_e817880 (createFrameBuffer(window), slot 39, size 0x37b) by hand from the disassembly listing. All 198 instructions covered by cited ranges, all 15 calls quoted verbatim. liftcheck OK, gate OK. blocker: 0x45eb70 unresolved callee.

## GATE
GATE OK 0xE817880

CLOSES? NO 0x45eb70 is an UNRESOLVED CALL (not in native_functions.tsv or native_boundary.tsv)
