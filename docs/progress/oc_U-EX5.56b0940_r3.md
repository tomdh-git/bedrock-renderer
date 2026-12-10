## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_56b0940.h
src/client/features/render/native/helpers/sub_56b0940.cpp
## LIFTCHECK
GATE OK 0x56B0940
## UNRESOLVED CALL
none
## Reversed source (complete)
src/client/features/render/native/helpers/sub_56b0940.cpp holds the lift; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_56b0940.h.
## DECISIONS
- All call targets resolved through lift-set callees (sub_568b0d0, sub_56b48e0, sub_56b4d80, sub_56b5230, sub_a78940), boundary/extern "C" declarations (sub_76a8a0, sub_655cea0, sub_9d6d0, sub_9bc830, sub_78ed0, sub_75720, sub_75b60, sub_e935700, sub_eec6de0, sub_eec6ec0), the guarded indirect call [0xF99FFA0]=sub_eea6040 via reinterpret_cast<Fn>(rax), and the data-slot import [0xF9A8C78] via native::gameData<abort_fn>.
- The import-slot abort call at 0x56b1e01 uses native::gameData<abort_fn>(0xF9A8C78)(0, 0, 0, 0) per Lift.h contract; the slot value 0xF9A8C78 lies in the 0xF000000..0x1383E000 range but is accessed through gameData as required, not as a raw address immediate.
- The tail block 0x56b1e0e ends with sub_75b60() followed by fallthrough (original int3/nop are unreachable padding), no __debugbreak left.
- Field names/types retained from scaffold header (f<hex> offsets proven by operand widths); offsetof static_asserts present in header and referenced by static_assert(offsetof(sub_56b0940_rbp, fa00) == 0xa00, ...) in .cpp.
CLOSES? YES
