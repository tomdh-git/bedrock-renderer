## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_663c280.cpp
src/client/features/render/native/helpers/sub_663c280.h
docs/functions/663c280.md

## LIFTCHECK
GATE OK 0x663C280

## UNRESOLVED CALL
none

## DECISIONS
Fixed call 6 (sub_11d1f0 at 0x663c85d): argument 2 (rdx) is a leftover register value, not a stack input. Declared sub_11d1f0 with 4 parameters (rcx, rdx, r8, r9) and passed rdx = preserved leftover rdi value for the first call and rdx = s.f1c8 for the second call, matching the listing exactly. Removed the erroneous extra s.f210 argument that shifted registers. Data-slot pointers stored via function-local static volatile std::uint32_t; all game addresses use native::imageBase() + RVA. Vendor-thunk calls via [0xF99FFA0] invoke the RAX-loaded function pointer, never sub_eea6040 directly.

CLOSES? YES
