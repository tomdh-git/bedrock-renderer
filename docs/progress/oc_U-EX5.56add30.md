## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_56add30.h (rewritten: packed sub_56add30_src / sub_56add30_dst structs with offsetof static_asserts, sub_56add30 signature)
- src/client/features/render/native/helpers/sub_56add30.cpp (rewritten: full lifted body, all 8 blocks translated, both callees called via native symbol)
- docs/functions/56add30.md (appended '## Reversed source (complete)' section)

## LIFTCHECK
GATE OK 0x56ADD30 (cppsyntax OK, liftcheck OK). Full log: docs/progress/gate/0x56ADD30.log.
Warnings (benign, not failures): LIFT_FN macro redefinition note from sub_e869ff0.h; 'too many arguments' note — Lift.h's 5-arg LIFT_FN wins and the registry call is valid.

## Reversed source (complete)
Signature: sub_56add30_dst* sub_56add30(sub_56add30_dst* dst, const sub_56add30_src* src); returns dst (rax=rdi at 0x56adf03). rcx=dst, rdx=src. Block 0 copies header fields and branches on src+0x70 (u8) via jump table at native::imageBase()+0xF25D15C (index 0->store sel only, 1->copy qword +0x60, 2->movups 16 bytes +0x60, 3->movups +0x60 plus lock-inc refcount on src+0x68+8 if non-null); index>3 falls to block 8. Block 8 copies remaining fields, calls sub_e869ff0(&dst+0x98,&src+0x98) and sub_5669770(&dst+0x118,&src+0x118), zeros src+0x110, returns dst. Both callees are in the lift set and called through their native symbols; no UNRESOLVED CALL. No null guards, no SEH, no extern globals, no hardcoded game addresses.

## UNRESOLVED CALL
none

CLOSES? YES
