## NEXT
DONE
- GATE OK 0xBCBF290: sub_bcbf290.cpp lifted and compiles; previously crashed by calling the CFG dispatch slot 0xF99FFA0 as a function — replaced both `call qword ptr [0xF99FFA0]` sites with `reinterpret_cast<Thunk>(raxValue)(rdi_obj)` where RAX is `*rd->vtable` (0xbcbf321) and `*(rd->vtable + 8)` (0xbcbf337); no raw 0xF99FFA0 pointer remains.
