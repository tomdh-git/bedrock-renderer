## NEXT
DONE
- GATE OK 0xBC6AEB0
- Fixed: duplicate kGblCookie definition (removed from sub_bc6aeb0.h since sub_bc7a9d0.h owns it)
- Fixed: namespace mismatch - moved function definition and LIFT_FN macro into `namespace native` to match header declaration and allow template argument resolution