## NEXT
DONE
GATE OK 0xEBDBF10 - Fixed two compile errors:
1. Header: Moved `static_assert(sizeof(sub_ebdbf10Layout) > 0, ...)` outside the struct definition since `sizeof` cannot be used on an incomplete type inside the struct.
2. Cpp: Moved `LIFT_FN` macro inside the `native` namespace so `sub_ebdbf10` is visible, and normalized RVA to lowercase `0xebdbf10`.