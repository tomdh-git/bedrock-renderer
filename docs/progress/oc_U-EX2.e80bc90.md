## NEXT
DONE

## FILES
docs/progress/oc_U-EX2.e80bc90.md
docs/functions/e80bc90.md
src/client/features/render/native/d3d12/sub_e80bc90.cpp
src/client/features/render/native/d3d12/sub_e80bc90.h

## LIFTCHECK
LIFTCHECK OK 0xe80bc90

## UNRESOLVED CALL
none

X2.e80bc90 LIFT sub_e80bc90 (0xe80bc90, 0x14b bytes, depth 1, D0, 1 callees in set)

Pathcheck: `X2.e80bc90: 0 suspect paths (lift 14, game 15)`.
Gate: `GATE OK 0xE80BC90`.

Corrections applied after re-checking the listing:
- 0xe80bce3 `lea r8,[0xF4EDCD0]` and 0xe80bd18 `lea r8,[0xF847A56]` are addresses (imageBase()+rva), not loads from those slots.
- 0xe80bd2a calls sub_e815590 with its full 7-arg ABI (rcx=global, rdx=&[rsp+0x38], r8="LTimerQuery", r9d=3, stack args rdi/0x400/0).
- 0xe80bd7f `lea r8,[rsp+0x38]` (not rsp+0x40); [rsp+0x38]=0, [rsp+0x40]=rdi.
- 0xe80bd56 sets only rcx/rdx; the lifted call passes exactly those two arguments.

## TOOL REQUESTS
None

CLOSES? YES
