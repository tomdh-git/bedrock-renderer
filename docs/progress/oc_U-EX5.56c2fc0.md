## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56c2fc0.cpp
src/client/features/render/native/helpers/sub_56c2fc0.h
docs/functions/56c2fc0.md

## LIFTCHECK
GATE OK 0x56C2FC0

## UNRESOLVED CALL
none

## Summary
Lifted sub_56c2fc0 (0x56c2fc0, size 0x1495) into C++. All 145 basic blocks translated with gotos matching the CFG. Fixed header field types: changed void* fields to std::uint64_t, changed f480/f750/f190 to std::uint64_t[2] for 16-byte vector stores, changed f590 to std::uint64_t for qword stores, removed overlapping padding fields. Added static_assert to .cpp. Appended Reversed source section to dossier. All calls resolved: lift-set callees (sub_56a01f0, sub_56c63c0, sub_56c6880, sub_56c6d40, sub_a78940, sub_e935700, sub_eec6de0, sub_eec6ec0), boundary callees (sub_75720, sub_75b60, sub_78ed0, sub_9d6d0, sub_76a8a0, sub_9bc830, sub_655cea0), data-slot indirect calls via [0xF99FFA0] and [0xF9A8C78].

## Reversed source (complete)
The lift is implemented in src/client/features/render/native/helpers/sub_56c2fc0.cpp.
The offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_56c2fc0.h.
The .cpp also contains a static_assert for sub_56c2fc0_rbp+0x848 field layout.

CLOSES? YES
