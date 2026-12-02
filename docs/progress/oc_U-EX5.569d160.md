## NEXT
sub_569d160 lift complete; all blocks 0-138 translated, no __debugbreak() placeholders, no stubs; gate passed.

DONE

## FILES
src/client/features/render/native/helpers/sub_569d160.cpp — full C++ lift of [0x569d160, 0x569e615) (size 0x14b5), blocks 0-138 plus tail blocks 120-138, range comments and labels kept, verbatim call quotes, LIFT_FN registry entry, layout static_asserts
src/client/features/render/native/helpers/sub_569d160.h — structs + static_asserts, unchanged
docs/functions/569d160.md — dossier with Reversed source section

## LIFTCHECK
python tools/sigs/liftcheck.py 0x569d160 -> LIFTCHECK OK 0x569d160
python tools/ctx/gate.py 0x569d160 -> GATE OK 0x569D160

## UNRESOLVED CALL
none — every call resolved: lift-set callees sub_569ad50, sub_569b220, sub_569b700, sub_a78940, sub_56a01f0 declared extern "C" at namespace scope with listing-exact register setup; other callees extern "C" sub_<rva>; [0xF99FFA0] guard-slot indirect calls use the value loaded in RAX via reinterpret_cast<Fn>(rax)(args); import slot 0xF9A8C78 via native::gameData<void(*)()>(0xF9A8C78)(); allocator calls pass the allocator object (rcx, loaded from native::gameData<void*>(0x1233E1A8)) as the first argument

CLOSES? YES
