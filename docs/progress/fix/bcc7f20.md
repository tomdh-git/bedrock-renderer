## NEXT
DONE
GATE OK 0xBCC7F20.c00: part 1/5 range 0xbcc7f20..0xbcc9718
GATE OK 0xBCC7F20.c01: part 2/5 range 0xbcc9718..0xbccaf16 - fixed hollow lift: removed sub_eea6040 declaration from header, added allocator_alloc helper using native::gameData to read allocator vtable
GATE OK 0xBCC7F20.c02: part 3/5 range 0xbccaf16..0xbccc713
GATE OK 0xBCC7F20.c03: part 4/5 range 0xbccc713..0xbccdf04
GATE OK 0xBCC7F20.c04: part 5/5 range 0xbccdf04..0xbccf341 - fixed link error: replaced boundary::alloc() calls with sub_9bc830() (already declared as extern "C")