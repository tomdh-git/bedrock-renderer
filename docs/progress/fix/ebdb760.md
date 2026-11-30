## NEXT
DONE
X7.ebdb760: GATE OK 0xEBDB760

Fixed issues:
1. Header: Moved `static_assert(sizeof(SubEbdb760Layout) > 0, ...)` outside the struct definition (C++ forbids sizeof on incomplete type inside the struct).
2. Cpp: Qualified the lifted function name in LIFT_FN macro as `native::sub_ebdb760_lifted` since the macro is invoked at global scope but the function is defined in the `native` namespace.