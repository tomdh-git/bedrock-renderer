## NEXT
DONE
GATE OK 0xEBDBF20 - Fixed two issues:
1. Header: Moved `static_assert(sizeof(sub_ebdbf20Layout) > 0, ...)` outside the struct definition (type was incomplete inside)
2. Cpp: Moved `LIFT_FN` macro inside the `namespace native` block so `sub_ebdbf20` is visible