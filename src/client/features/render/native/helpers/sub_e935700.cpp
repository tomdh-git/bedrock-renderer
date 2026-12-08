// LIFT 0xe935700 size 0x5 1.26.62.01 sub_e935700
#include "sub_e935700.h"
#include "sub_392960.h"

namespace native {

// sub_e935700 (0xe935700, size 0x5, 1.26.62.01).
//
// The body is a single tail jump to sub_392960. The function takes two arguments
// (RCX, RDX) per the calling convention used by its callers, but only forwards
// RCX to sub_392960 (which takes one argument). RDX is a volatile register.
// Declared __declspec(naked) so it compiles to a bare `jmp sub_392960` with no
// stack frame of its own, matching the real sub_e935700 (0xe935700 jmp 0x392960).

// Verbatim instruction of the function (matches the rdis output for 0xe935700):
#if 0
0xe935700  jmp 0x392960
#endif

void sub_e935700(std::uint64_t rcx, std::uint64_t rdx) {
    // 0xe935700..0xe935705:  jmp 0x392960   ; tail call to sub_392960 (lift set, unit X7.392960)
    native::sub_392960(reinterpret_cast<void*>(rcx));
}

} // namespace native

LIFT_FN(e935700, "sub_e935700", 0xE935700, ::native::sub_e935700, nullptr);
