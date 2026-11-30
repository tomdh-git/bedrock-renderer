## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e854990.h
src/client/features/render/native/helpers/sub_e854990.cpp
docs/functions/e854990.md (appended ## Reversed source section)

## LIFTCHECK
GATE OK 0xE854990
LIFTCHECK OK 0xe854990

## UNRESOLVED CALL
none

## Summary
Lifted sub_e854990 (0xe854990..0xe854b08) into C++ with exact x64 ABI signature
`uintptr_t sub_e854990(void* self, void* buffer, std::uint16_t index, std::uint32_t value)`.
Typed state structs for rcx/rdx/rsp bases with offsetof static_asserts for every accessed
offset (added missing fields: bitset f10[0x101], per-index f818/f81c arrays at stride 8,
index list f20888[0x4008]; buffer cursor f8/end f10; stack frame f28/f30/f38/f3c/f40/f44/f48).
Calls: sub_38464c0 (lifted native symbol, via its header) and noreturn boundary sub_e951550
(CRT __report_gsfailure, class crt). Security-cookie global read via
native::gameData<std::uintptr_t>(0x1230A0C0); no extern globals, no stubs, no __debugbreak,
no TODO/UNRESOLVED markers. All 13 basic blocks translated with range comments/labels.

## CLOSES? YES
