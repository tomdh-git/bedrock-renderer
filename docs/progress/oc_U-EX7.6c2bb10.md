## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_6c2bb10.h
src/client/features/render/native/helpers/sub_6c2bb10.cpp
docs/progress/oc_U-EX7.6c2bb10.md
## LIFTCHECK
GATE OK 0x6C2BB10; LIFTCHECK OK 0x6c2bb10
## UNRESOLVED CALL
none
## DECISIONS
- sub_eec6eb0 declared extern "C" int sub_eec6eb0(const void*, std::size_t); it is an import thunk (jmp qword ptr [0xF9A8A90]) not present in the lift set or boundary table, called with rcx=buffer, r8=byte count, u32 return compared against zero.
- Signature: uintptr_t sub_6c2bb10(void* self, void* a0_rdx_slot, void* a2); returns the out-slot pointer (a0_rdx_slot), writes the found entry at [out_slot] and the found flag (1/0) at [out_slot+8].
- FNV-1a 64-bit (prime 0x100000001B3, offset 0xCBF29CE484222325) over the key and over a secondary buffer, with bucket hash selection and chain walk comparing entry +0x28/+0x20/+0x30/+0x48/+0x50 fields.
CLOSES? YES
