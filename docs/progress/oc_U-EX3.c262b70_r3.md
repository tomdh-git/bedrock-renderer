## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_c262b70.h
src/client/features/render/native/helpers/sub_c262b70.cpp

## LIFTCHECK
GATE OK 0xC262B70

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_c262b70.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_c262b70.h.

## DECISIONS
- sub_62f1e90 declared as extern "C" void sub_62f1e90(void* out, uintptr_t count, uintptr_t r8_leftover) (3 params matching RCX/RDX/R8 leftover setup at 0xc262bb3), not via Boundary, to keep arg registers aligned per the callee's reads.
- count for sub_62f1e90 uses arithmetic (sign-extending) >> 3 matching `sar rdx,3`; FrameVec mirror of [rbp-0x48..rbp-0x30] captures f48/f40/f38/f30 outputs.
- sub_78ed0, sub_774210 via native::Boundary; sub_eec5cc0/sub_eec5cd0 extern "C"; vtable calls via qword ptr [0xF99FFA0] through reinterpret_cast<Fn>(rax); data-slot call via native::gameData<void(*)()>(0xF9A8C78).
- imageBase() + 0xRVA used for exception-object pointers (0xF08E738, 0xFB3B080); no fixed-address pointers stored.
- CLOSES? YES
