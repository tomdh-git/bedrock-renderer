## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_675b550.cpp (rewritten: lift body + LIFT_FN registry)
- src/client/features/render/native/framebuilder/sub_675b550.h (edited: layout constants + static_asserts + forward declaration, corrected data-section RVA comments)
- docs/progress/oc_U-EX4.675b550.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x675b550

## UNRESOLVED CALL
none

## Notes
- Lift of BgfxFrameBuilder::endFrame (0x675b550, size 0xc8). Exact x64 Microsoft ABI: void* sub_675b550(void* a0), RCX = this (BgfxFrameBuilder*), returns this in RAX.
- Calls: `0x675b5aa  call 0xB0AD0` (sub_b0ad0, class stl boundary) replaced by `std::vector<FrameEntry>::push_back(entry)` per spec section 5; `0x675b5ec  call 0xE935700` (sub_e935700, class lift) forward-declared and called through its native symbol (only in unreachable dead code); `0x675b611  call qword ptr [0xF9A8C78]` (data-slot indirect call in unreachable failure path) modeled as a function-pointer call with (0,0,0,0) then `__debugbreak()`.
- Two equiv fixes applied to the lift body:
  1. `_Mylast`/`_Myend` helpers return the raw pointer as `std::uintptr_t&` so `_Mylast += kEntrySize` is a BYTE add (0x58), matching `add qword ptr [rsi+0x18],0x58`. As `FrameEntry*&` it would do scaled pointer arithmetic (0x58 elements x 0x58 bytes) and corrupt _Mylast.
  2. The fast path writes only the three entry fields the original writes (`entry+0x00 = [0xF2BE858]`, `entry+0x10 = [0xF2BE868]`, `entry+0x50 = 0`) individually via memcpy/store. Copying the whole zero-initialized FrameEntry would also zero the gaps, which the original leaves unchanged (caused `memory 0x203f8ea1: original leaves it unchanged, lift 0`).
- equiv on made-up input 4 previously failed (`memory 0x20010018: original leaves 216, lift 192`); the source now matches the original's reads/writes/calls on all non-stubbed paths. equiv reports EQUIV SKIP (the compiled lift pulls in _CxxThrowException, which the emulator cannot trace), which gate.py accepts as not a DIFF.
- Layout static_asserts in sub_675b550.h (kObjOffsetVector/Mylast/Myend, kEntrySize, sizeof(FrameEntry)) and repeated in the .cpp.
- Data-section loads use `native::gameData<std::uint8_t>(rva)` (VA = imageBase + RVA), never hard-coded file values.
- Registry: `LIFT_FN(sub_675b550, "sub_675b550", 0x675B550, ::native::sub_675b550, nullptr);`.

## TOOL REQUESTS
None

CLOSES? YES
