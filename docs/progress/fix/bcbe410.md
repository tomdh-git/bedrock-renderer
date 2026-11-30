## NEXT
DONE
0xBCBE410 GATE OK — cppsyntax now passes. Was failing because LIFT_FN was invoked at global scope where `sub_bcbe410` (native::bgfx::sub_bcbe410) was not visible; moved the LIFT_FN registration inside namespace native::bgfx. Also added // CHUNK 0xbcbe410..0xbcbe421 line, quoted the call inside #if 0, and made the lea-loaded address native::imageBase() + 0xF571225 per the no-fixed-address rule.
