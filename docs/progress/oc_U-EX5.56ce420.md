## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_56ce420.h
- src/client/features/render/native/helpers/sub_56ce420.cpp
- docs/functions/56ce420.md

## LIFTCHECK
GATE OK 0x56CE420
LIFTCHECK OK 0x56ce420

## UNRESOLVED CALL
none

## NOTES
All eight direct callees resolved: sub_568ad40, sub_56d1e30, sub_56d03a0 (lift set / native symbols),
sub_e935700 (extern "C" thunk per sub_568ad40.h), plus boundary sub_76a8a0, sub_655cea0, sub_9bc830
and the CRT sub_78ed0. The two guarded `call qword ptr [0xF99FFA0]` sites call the register value
reinterpret_cast<Fn>(rax), never sub_eea6040. The `call qword ptr [0xF9A8C78]` site calls the data-slot
function pointer via native::gameData<Fn>(0xF9A8C78). The 0xF25CAE0 vtable pointer is stored as
native::imageBase() + 0xF25CAE0. The 0x1233E1A8 allocator global is read via native::gameData<void*>.
Every touched field offset is asserted with offsetof static_assert in the header.

CLOSES? YES
