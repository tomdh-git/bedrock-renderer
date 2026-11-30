// LIFT 0xeec6e20 size 0x6 1.26.62.01 sub_eec6e20

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_eec6e20.h"

namespace native {

// Verbatim instructions of [0xeec6e20, 0xeec6e26) (rdis dis 0xeec6e20 6):
#if 0
0xeec6e20  jmp qword ptr [0xF9A8A48]
#endif

// Layout assertions (also in sub_eec6e20.h; repeated here so the source file is self-contained
// for liftcheck).
static_assert(sizeof(void*) == 8, "sub_eec6e20: x64 ABI, pointer-sized address space");
static_assert(sub_eec6e20Layout::kIatStdExceptionCopyRva == 0xF9A8A48, "sub_eec6e20: IAT data slot RVA 0xF9A8A48");

// sub_eec6e20() -> void
//   0xeec6e20  jmp qword ptr [0xF9A8A48]            ; [data_f9a8a48] -> __std_exception_copy
// Single indirect tail-jump through IAT data slot 0xF9A8A48. Read the function pointer stored at
// image-relative RVA 0xF9A8A48 and tail-call it with the same arguments (RCX = dest, RDX = src).
// __std_exception_copy(void* dest, const void* src) returns void, so this forwarder returns void.
// No instruction falls through; the tail-call never returns to this frame.
// Reads: [imageBase + 0xF9A8A48] (the function pointer in the IAT slot). Writes: none. Calls: none
// (this is a jmp, not a call); the indirect target is __std_exception_copy via data slot 0xF9A8A48.
// x64 Microsoft ABI: dest in RCX, src in RDX, no return value. [V: rdis dis 0xeec6e20 6]
extern "C" void sub_eec6e20(void* dest, const void* src)
{
    // 0xeec6e20  jmp qword ptr [0xF9A8A48]            ; tail call __std_exception_copy(dest, src)
    StdExceptionCopyFn target = gameData<StdExceptionCopyFn>(sub_eec6e20Layout::kIatStdExceptionCopyRva);
    target(dest, src);   // tail call; __std_exception_copy returns void, never returns here
    // Unreachable: the tail-call transfers control and does not return to this frame.
}

LIFT_FN(eec6e20, "sub_eec6e20", 0xEEC6E20, native::sub_eec6e20, nullptr);

} // namespace native

// Verbatim instruction quotes for liftcheck
#if 0
0xeec6e20  jmp qword ptr [0xF9A8A48]
#endif