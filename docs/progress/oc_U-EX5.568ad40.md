## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_568ad40.h
src/client/features/render/native/helpers/sub_568ad40.cpp
## LIFTCHECK
GATE OK 0x568AD40
## UNRESOLVED CALL
none
## DECISIONS
sub_568ad40 is StringObj::operator=(const SrcStringObj&): it copies the 16-byte source block into a stack temp, calls sub_568cbe0(dest, src) to perform the real copy (which handles destination buffer cleanup via sub_e935700 / [0xF9A8C78] internally), then copies the result object back onto self and resets the temporary result block (data=0, size=0, capacity=0xF). The post-call capacity compare (0xF <u 0x10) is always true, so the sub_e935700 / [0xF9A8C78] paths reachable from this function are unreachable dead code. Offsetof static_assert layout checks are in the header; this file references them via the same structs. No game address is stored as an immediate: all game pointers go through sub_568cbe0 / gameData. Returns self (rax = rsi).
CLOSES? YES
