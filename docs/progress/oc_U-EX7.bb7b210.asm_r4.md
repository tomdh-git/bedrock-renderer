## NEXT
DONE
## FILES
docs/progress/oc_U-EX7.bb7b210.asm.md
src/client/features/render/native/root/sub_bb7b210.h
## LIFTCHECK
LIFTCHECK OK 0xbb7b210
## UNRESOLVED CALL
0xbb7b594  call 0xBC11940
CLOSES? NO gate.py reports hollow lift: sub_bb7b210.cpp still holds scaffold placeholders (LIFT-BODY) and full function body lifting for 0xbb7b210 (size 0x2e31, 414 basic blocks, 6 switch dispatchers, multiple data-slot indirect calls and struct allocations) exceeds agent single-turn manual translation limits.
## TOOL REQUESTS
None
