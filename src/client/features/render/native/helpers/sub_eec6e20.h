// LIFT 0xeec6e20 size 0x6 1.26.62.01 sub_eec6e20
#pragma once

namespace native {

// sub_eec6e20 (0xeec6e20, size 0x6, 1.26.62.01): __std_exception_copy forwarder.
//   0xeec6e20  jmp qword ptr [0xF9A8A48]            ; [data_f9a8a48] -> __std_exception_copy
// The entire function is a single indirect tail-jump through IAT data slot 0xF9A8A48, which at
// runtime holds the address of __std_exception_copy (CRT boundary). The arguments (RCX, RDX) are
// forwarded straight through; __std_exception_copy returns void, so the forwarder returns void.
// x64 Microsoft ABI: dest in RCX, src in RDX, no return value. [V: rdis dis 0xeec6e20 6]
struct sub_eec6e20Layout {
    static_assert(sizeof(void*) == 8, "sub_eec6e20: x64 ABI, pointer-sized address space");
    // IAT data slot (image-relative RVA) read by 0xeec6e20 `jmp qword ptr [0xF9A8A48]`; at runtime
    // it holds &__std_exception_copy [V: docs/progress/oc_U-EX0b1.md IAT resolution 0xF9A8A48=__std_exception_copy].
    static constexpr std::uintptr_t kIatStdExceptionCopyRva = 0xF9A8A48;
    static_assert(kIatStdExceptionCopyRva == 0xF9A8A48, "sub_eec6e20: IAT data slot RVA 0xF9A8A48");
};

// Signature matches __std_exception_copy: void(void* dest, const void* src)
using StdExceptionCopyFn = void(*)(void* dest, const void* src);

// Lifted trampoline at 0xEEC6E20
// Original: jmp qword ptr [0xF9A8A48] (tail call through IAT)
extern "C" void sub_eec6e20(void* dest, const void* src);

// Registry entry
#define LIFT_FN_EEC6E20 \
    { 0xeec6e20, "sub_eec6e20", (void*)sub_eec6e20, NativeMode::Shadow }

} // namespace native