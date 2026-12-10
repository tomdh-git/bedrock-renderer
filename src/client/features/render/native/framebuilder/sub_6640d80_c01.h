#pragma once
// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
// Chunk c01: range [0x6642580, 0x6643ce6). State and step function declared in
// sub_6640d80.h (UnifiedState, step_c01). Callee declarations below.

namespace native {
namespace framebuilder {

// Callee declarations for chunk c01 (docs/data/native_boundary.tsv).
// sub_eec6de0 is memmove: void* (void* dest, const void* src, size_t count).
// Called with 4 args (rcx,rdx,r8,r9) - extra args ignored per x64 ABI.
extern "C" void* sub_eec6de0(void* dest, const void* src, size_t count);
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_1ef6f90(void* rcx, void* rdx, void* r8);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" void* sub_9bc830(void* rcx);
extern "C" void* sub_5aba5c0(void* rcx);
extern "C" void sub_67d5ff0(void* rcx, void* rdx);
extern "C" void sub_67d5ce0(void* rcx, void* rdx, void* r8);
extern "C" void sub_67e90d0(void* rcx, void* rdx);
extern "C" void sub_67b6300(void* rcx, void* rdx);
extern "C" void sub_67b8030(void* rcx);

} // namespace framebuilder
} // namespace native
