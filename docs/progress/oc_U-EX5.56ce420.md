## NEXT
DONE
## FILES
- src/client/features/render/native/helpers/sub_56ce420.cpp (lift body: block-by-block labels, memcpy byte-exact movups stores, vtable calls via *rax slot values, allocator vtable slot 1 via native::gameData<void*>(0x1233E1A8), string ptr as native::imageBase()+0xF25CAE0, abort slot 0xF9A8C78, sub_e935700/sub_56d1e30 calls, byte-exact mov byte zero stores at rbp+0x308/+0x1B0/+0x160/+0x298/+0x2C8, in-function offsetof static_asserts)
- src/client/features/render/native/helpers/sub_56ce420.h (offsetof static_assert layout checks; unchanged)
## LIFTCHECK
`python tools/ctx/gate.py 0x56ce420` -> GATE OK 0x56CE420 (cppsyntax OK, liftcheck OK, equiv OK)
## UNRESOLVED CALL
none
CLOSES? YES
