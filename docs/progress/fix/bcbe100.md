## NEXT
DONE
GATE OK 0xBCBE100 - Fixed two issues: (1) r11d was declared in inner loop scope but used in outer scope; moved to function scope. (2) LIFT_FN macro was at global scope but function is in native::bgfx namespace; changed to use fully qualified name native::bgfx::sub_bcbe100.