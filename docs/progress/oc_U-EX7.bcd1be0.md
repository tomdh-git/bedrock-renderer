## NEXT
DONE - MaterialInstance ctor (0xbcd1be0, 0x6fb bytes, depth 0, D2, 9 callees in set) is fully lifted and behaviour-checked. Fixed the three divergences the gate found: setTag is vtable slot 2 (`mov rax,[rax+0x10]`, not slot 4) with the old tag saved as a byte (`mov [rbp+0x150],al`) and restored via `movzx edx,byte ptr [rbp+0x150]`; both `sub_e935700` free calls now pass (ptr, size); the unconditional state+0x108 reads no longer have a null guard; the map sentinel self/next stores and the +0x378/+0x3B8 qword zeroing are present; and the fail-handler block no longer falls through into the return. `python tools/sigs/liftcheck.py 0xbcd1be0` printed `LIFTCHECK OK 0xbcd1be0` and `python tools/ctx/gate.py 0xbcd1be0` printed `GATE OK 0xBCD1BE0` (equivalence: EQUIV SAME, 3 guided inputs, coverage 86%).

## FILES
- changed: src/client/features/render/native/helpers/sub_bcd1be0.cpp  (lift body fixes: setTag slot 2 + byte tag, free(ptr,size), no null guards, sentinel/f378/f3b8 stores, return before the unreachable fail handler, extra verbatim quote `0xbcd2124  call 0xE935700`)
- changed: src/client/features/render/native/helpers/sub_bcd1be0.h  (2-arg `native::sub_e935700` forward declaration moved to global `native`, added f378/f3b8 qword fields with static_asserts)
- changed: docs/functions/bcd1be0.md  (replaced 'Reversed source (complete)' with the corrected instruction-range-cited version and updated verification)
- changed: docs/progress/oc_U-EX7.bcd1be0.md  (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbcd1be0

(also: `python tools/ctx/gate.py 0xbcd1be0` -> GATE OK 0xBCD1BE0)

## UNRESOLVED CALL
none

CLOSES? YES
