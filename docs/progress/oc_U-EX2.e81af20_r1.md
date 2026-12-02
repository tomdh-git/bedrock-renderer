## NEXT
DONE

## FILES
created: docs/progress/oc_U-EX2.e81af20.md (this file)
created: src/client/features/render/native/d3d12/sub_e81af20.h  (layout constants + static_asserts + signature)
created: src/client/features/render/native/d3d12/sub_e81af20.cpp  (// LIFT 0xe81af20 size 0x1c8 1.26.62.01 sub_e81af20, body, LIFT_FN, verbatim call quotes)
extended: docs/functions/e81af20.md  (added 'Reversed source (complete)' section)

## LIFTCHECK
LIFTCHECK OK 0xe81af20
(gate.py also printed GATE OK 0xE81AF20: cppsyntax OK, liftcheck OK, static_assert present, no hollow-lift problems)

## UNRESOLVED CALL
0x38a1520 (sub_38a1520): called 6 times in sub_e81af20 — `0xe81af4b  call 0x38A1520`, `0xe81af6d  call 0x38A1520`, `0xe81afc8  call 0x38A1520`, `0xe81afe6  call 0x38A1520`, `0xe81b013  call 0x38A1520`, `0xe81b035  call 0x38A1520`. At each site rcx = pointer to a tracked FrameContext bitmap (0x48 / 0xA258 / 0x224A8), result returned in al and tested as a bool. 0x38a1520 is absent from docs/data/native_functions.tsv (not lift) and from docs/data/native_boundary.tsv (not boundary: stl/crt/alloc/os/d3d/vendor/other-subsystem), so it is neither a lift-set callee nor a boundary wrapper. Per the GOAL I did not invent a wrapper; the lift declares `extern "C" bool sub_38a1520(void*);` purely to match the call site and compile. All other calls are resolved: 0xe81ac80 and 0xe833210 are lift-set callees called through their native symbols; the three `call qword ptr [0xF99FFA0]` sites (0xe81af3e, 0xe81afa0, 0xe81b060) invoke the vtable slot 9 (+0x48) value the listing has in RAX at the call (never reads slot 0xF99FFA0, per gate.py hollow check); sub_eea6040 is a vendor boundary row via that slot but is not called through the slot.

CLOSES? NO UNRESOLVED CALL 0x38a1520 (6 call sites, first at `0xe81af4b  call 0x38A1520`; absent from native_functions.tsv and native_boundary.tsv)
