## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_bcd2790.h
src/client/features/render/native/helpers/sub_bcd2790.cpp
docs/functions/bcd2790.md (appended ## Reversed source section)
## LIFTCHECK
GATE OK 0xBCD2790
## UNRESOLVED CALL
none
## DECISIONS RECORDED
RenderResourceState layout: +0x40 bufferPtr (void*), +0x50 bufferSize (u64), +0x58 bufferEnd (u64), +0x80 emptyFlag (u8), +0x88 headPtr (void*); packed struct with explicit padding, offsetof static_asserts in both .h and .cpp, sizeof lower bound 0x190. Callee signatures from their lifted headers; all 5 callees in the lift set called via native symbols. Function returns self (rax = rcx). Stack var at rbp-8 is a dword initialized to 0, passed by pointer as second arg to each callee.
CLOSES? YES
