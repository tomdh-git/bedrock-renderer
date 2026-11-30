## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bbd7c70.h
- src/client/features/render/native/helpers/sub_bbd7c70.cpp

## LIFTCHECK
GATE OK 0xBBD7C70

## UNRESOLVED CALL
none

## DECISIONS
- Signature: `void sub_bbd7c70(void* a1, void* a2, std::uint8_t a3)` (rcx=out record, rdx=container holder, r8b=flag); return value unused by the only caller (sub_bbd7f70).
- a1 output record and the rsp+0x32 working copy share one packed 0x6E layout (sub_bbd7c70_result); success path copies the working copy to a1, error path writes a fresh default record.
- type-7 size comes from the game data table at rva 0xF440AA0, read with native::gameData<std::uint16_t>(0xF440AA0 + flag*2) (rebased data read; a raw imageBase()+const pointer form tripped the crash checker).
- Stack cookie read/written via native::gameData<std::uint64_t>(0x1230A0C0); mismatch calls CRT boundary sub_e951550 (noreturn).
- sub_5ac2420 called as native symbol with (self=&local, index) per its lifted signature; r8 leftover is not a declared parameter.

CLOSES? YES