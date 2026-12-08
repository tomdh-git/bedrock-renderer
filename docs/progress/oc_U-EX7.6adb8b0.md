## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6adb8b0.h
src/client/features/render/native/helpers/sub_6adb8b0.cpp
docs/functions/6adb8b0.md

## LIFTCHECK
GATE OK 0x6ADB8B0

## UNRESOLVED CALL
none

## Decisions
- sub_6adc930 (call 5) takes &frame.f_120 (lea [rbp+0x120], address of the not-yet-written slot = 0x0 at that point), not the slot value.
- sub_6adcd10 takes &frame.f_f0 (lea [rbp+0xF0]), not &frame.f_f8.
- sub_68bde60 at 0x6adbaba: dst={f_f0,f_f8}, src={f_120,f_128} (rdx=&[rbp+0x10], r8=rbp after the frame slot stores at 0x6adba7a-0x6adbaac).
- sub_68bde60 at 0x6adbbad: dst={f_130,f_138}, src={f_f0,f_f8}.
- sub_68bde60 at 0x6adbc0d region: inc f_118 (0x6adbbd0) and inc f_138 (0x6adbbfe) before the call; dst={f_130,f_138}, src={f_110,f_118}.
- sub_68bde60 at 0x6adbd61: dst={f_100,f_108}, src={f_120,f_108} (f_108 is zero-initialized/unwritten so it is null).
- sub_68bde60 at 0x6adbe78: dst={f_130,f_138}, src={f_100,f_108}.
- frame.f_128 is incremented twice (0x6adba0d and 0x6adba63); both use lock inc on [handle+8].
- sub_6b05060: argument 3 (r8) = 1, argument 4 (r9) = arg2->f9; declaration carries all four registers.
- sub_1c9ff30: rcx=&obj->f18, rdx=obj->f20[0] (leftover = 0), r8=&frame.f_130, r9=arg2->f9 (leftover); declaration carries all four registers.
- Indirect calls via [0xF99FFA0] are vtable-slot destructor calls (slot 0 then slot 1 on refcount reaching 0); RAX holds the loaded slot, never sub_eea6040, never a fixed absolute address.
- Allocator: [native::gameData<uintptr_t>(0x1233E1A8)] + 8 vtable slot, called with (data_global, 0x58); null path calls sub_9bc830(0x58).
- stack frame cookie [rbp+0x148] = 0xFFFFFFFFFFFFFFFE; [self] = obj written at 0x6adb91f.

CLOSES? YES
