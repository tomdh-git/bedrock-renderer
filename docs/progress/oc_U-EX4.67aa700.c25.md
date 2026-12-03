## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_67aa700_c25.h (new)
- src/client/features/render/native/framebuilder/sub_67aa700_c25.cpp (new)
- docs/functions/67aa700.md (appended sections 'Chunk state (chunk 25/50 ...)' and 'Reversed source (complete) — chunk 25/50')
- docs/progress/oc_U-EX4.67aa700.c25.md (this result file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac769 0x67ac7f3` ->
LIFTCHECK OK 0x67aa700 0x67ac769..0x67ac7f3

Coverage statement: chunk 25/50 range 0x67ac769..0x67ac7f3 is covered instruction by instruction
(26 instructions, first `0x67ac769  mov rcx,[0x1233E1B0]`, last `0x67ac7ee  jmp 0x67AC8EB`);
`verify_oc.py` on sub_67aa700_c25.cpp reports claimed=26 match=26 mismatch=0 no-such-instr=0.
Both calls in the range are quoted verbatim in the `#if 0` block:
`0x67ac77e  call qword ptr [0xF99FFA0]` and `0x67ac7bb  call qword ptr [0xF99FFA0]` (indirect calls
through loader slot 0xF99FFA0, whose pointer is the CFG thunk 0xeea6040 `jmp rax`, vendor boundary
docs/data/native_boundary.tsv line 506; the lift calls the rax-loaded vtable slot-2 pointer directly).
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67aa700_c25.cpp` -> OK (syntax).

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

## CLOSES? YES
