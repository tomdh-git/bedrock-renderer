#pragma once
// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
// Chunk c00: range [0x6640d80, 0x6642580). State and step function declared in
// sub_6640d80.h (UnifiedState, step_c00). Callee declarations below.

namespace native {
namespace framebuilder {

// Callee declarations for chunk c00 (docs/data/native_boundary.tsv).
// 0x9bc830 alloc boundary. Indirect sites call vtable pointer loaded into rax.
extern "C" void* sub_5aba5c0(void* rcx);
extern "C" void sub_67d5ff0(void* rcx, void* rdx);
extern "C" void sub_67d5ce0(void* rcx, void* rdx, void* r8);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_67b6300(void* rcx, void* rdx);
extern "C" void sub_67e90d0(void* rcx, void* rdx);
extern "C" void* sub_9bc830(void* rcx);
extern "C" void* sub_eec6de0(void* rcx, const void* rdx, size_t r8);

} // namespace framebuilder
} // namespace native
