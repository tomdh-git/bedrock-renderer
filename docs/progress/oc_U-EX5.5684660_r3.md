## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_5684660.cpp: complete lift of sub_5684660 (translated from near-twin sub_56a9b00 with address mapping target = near-twin - 0x254A0; all 116 basic blocks filled with matching listing statements; extern "C" callee decls; LIFT_FN registry entry; signature void* sub_5684660(void* self, const void* a1, std::uint32_t mode, std::uint64_t a3, const void* a5, std::uint8_t a6, const void* a7, const void* a8); no __debugbreak, no return 0 placeholders, no stub/TODO markers; game addresses via native::imageBase() + 0xRVA; indirect call via [0xF99FFA0] uses RAX value through reinterpret_cast<Fn>(rax); never calls sub_eea6040)
- src/client/features/render/native/helpers/sub_5684660.h: struct layouts + offsetof static_assert layout checks updated; signature declaration fixed to match .cpp

## LIFTCHECK
- cppsyntax: OK
- liftcheck: OK (instruction coverage complete, all 41 verbatim call quotes match rdis, static_assert present in source and dossier, LIFT_FN registry entry present)
- gate: GATE OK 0x5684660

## UNRESOLVED CALL
- none (all callees resolved: sub_eec6de0, sub_eec6ec0, sub_e935700, sub_76a8a0, sub_655cea0, sub_a78940, sub_568b0d0, sub_5690960, sub_5690e10, sub_56912d0, sub_9d6d0, sub_9bc830, sub_78ed0, sub_75720, sub_75b60; indirect calls via [0xF99FFA0] use RAX-loaded thunk value; [0xF9A8C78] via native::gameData)

CLOSES? YES
