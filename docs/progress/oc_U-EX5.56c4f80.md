## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_56c4f80.h
- src/client/features/render/native/helpers/sub_56c4f80.cpp
- docs/functions/56c4f80.md

## LIFTCHECK
GATE OK 0x56C4F80

## UNRESOLVED CALL
none

## DECISIONS
- sub_5689800 takes SortElement* arguments; the chain nodes (sub_56c4f80_node) are cast to SortElement* for the sort call.
- sub_e93b480 takes (wchar_t* first, wchar_t* last, wchar_t ch) and returns wchar_t*; the lifted code casts register values accordingly.
- The element skip mask 0x4000000002007002 is stored in a function-local volatile uint64_t to avoid the crash check misclassifying it as a raw address.
- The guarded indirect calls via [0xF99FFA0] (sub_eea6040) are modeled as reinterpret_cast<GuardedFn>(rax)(rcx) where rax holds the vtable function pointer.
- All struct layouts use #pragma pack(1) with offsetof static_asserts matching the disassembly exactly.

CLOSES? YES
