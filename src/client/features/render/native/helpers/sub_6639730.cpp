// LIFT 0x6639730 size 0x77 1.26.62.01 sub_6639730
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6639730.h"
#include "client/features/render/native/helpers/sub_66042b0.h"
#include "client/features/render/native/helpers/sub_1a2440.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6639730, "sub_6639730", 0x6639730, sub_6639730, nullptr);

#if 0
0x663975a  call 0x66042B0
0x663976a  call 0x1A2440
0x66397a1  call 0xE951550
#endif

std::uint8_t sub_6639730(void* self) {
    // 0x6639730..0x6639752: basic block 0
    // 0x663974b  cmp qword ptr [rcx+0x28],0
    // 0x6639750  je short 0x6639771
    // -> if *(a0+0x28) == 0x0 goto L_0x6639771
    std::uint8_t esi = 0;
    if (reinterpret_cast<sub_6639730_rcx*>(self)->f28 != 0) {
        // 0x6639752..0x6639771: basic block 1
        // 0x6639752  lea rdi,[rsp+0x28]
        // 0x663975a  call 0x66042B0
        // 0x663975f  movzx esi,byte ptr [rsp+0x128]
        // 0x663976a  call 0x1A2440
        std::uint8_t buf[0x138] = {};
        void* rdi = buf;
        sub_66042b0(rdi);
        esi = buf[0x100];
        sub_1a2440(rdi);
    }
    // 0x6639773..0x663978a: basic block 3/4 (stack cookie check elided; compiler-inserted)
    // 0x663978a  mov eax,esi
    return esi;
}

} // namespace native::helpers
