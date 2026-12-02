// LIFT 0xc270330 size 0x124 1.26.62.01 sub_c270330
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c270330.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Direct callees of sub_c270330, addressed by the RVA of their first byte. The
// testing DLL routes each extern "C" symbol into the loaded game image.
extern "C" std::uint32_t sub_eec58f0(void* self);
extern "C" void         sub_eec5870(void* dst, std::uint32_t value);
extern "C" void         sub_9bd2e0(void* dst);
extern "C" void         sub_c271290(void* obj);
extern "C" void         sub_e935700(void* obj, std::uint64_t size);
extern "C" void**       sub_bcc1ae0(void* obj);
extern "C" void*        sub_bc66c50(void* owner);
extern "C" void         sub_bc60d10(void* encoder);
extern "C" void         sub_bc60740(void* encoder, std::uint32_t a, std::uint16_t b,
                                     std::uint16_t c, std::uint32_t d, std::uint8_t e);
extern "C" void*        sub_9bc830(std::uint32_t size);

static_assert(sizeof(sub_c270330_rax) >= 0xa0, "sub_c270330 object layout lower bound");

LIFT_FN(sub_c270330, "sub_c270330", 0xc270330, sub_c270330, nullptr);

// Verbatim call instructions from the disassembly of [0xc270330, 0xc270454) (rdis `fn` output).
#if 0
0xc27033a  call 0xEEC58F0
0xc270355  call qword ptr [0xF99FFA0]
0xc2703b2  call 0xEEC5870
0xc2703c1  call 0x9BD2E0
0xc2703d4  call 0xC271290
0xc2703e1  call 0xE935700
0xc2703ec  call 0xBCC1AE0
0xc270400  call 0xBC66C50
0xc27040b  call 0xBCC1AE0
0xc270416  call 0xBC60D10
0xc270437  call 0xBC60740
0xc27044a  call 0x9BC830
#endif

void sub_c270330(void* a0) {
    auto* self = reinterpret_cast<sub_c270330_rcx*>(a0);

    // 0xc270330..0xc270367: basic block 0
    self->f8 = sub_eec58f0(self);
    void* allocator = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(allocator);
    void* slot = reinterpret_cast<void**>(vtable)[1];
    using AllocFn = void* (*)(void*, std::uint32_t);
    void* allocated = reinterpret_cast<AllocFn>(slot)(allocator, 0xA8u);
    if (allocated == nullptr) {
        // 0xc270445..0xc270454: basic block 6
        allocated = sub_9bc830(0xA8u);
        goto L_0xc270367;
    }

L_0xc270367:
    // 0xc270367..0xc2703d1: basic block 1
    {
        auto* obj = reinterpret_cast<sub_c270330_rax*>(allocated);
        obj->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF478B40);
        obj->f38 = obj;
        void* anchor = reinterpret_cast<void*>(reinterpret_cast<char*>(obj) + 0x40);
        obj->f40 = anchor;
        obj->f48 = anchor;
        obj->f50 = 0;
        obj->f58[0] = 0; obj->f58[1] = 0;
        obj->f68[0] = 0; obj->f68[1] = 0;
        obj->f78[0] = 0; obj->f78[1] = 0;
        obj->f88[0] = 0; obj->f88[1] = 0;
        obj->f98 = 0;
        sub_eec5870(&obj->f50, 2u);
        sub_9bd2e0(reinterpret_cast<void*>(reinterpret_cast<char*>(obj) + 0xA0));
        void* old = self->f0;
        self->f0 = obj;
        if (old != nullptr) {
            // 0xc2703d1..0xc2703e9: basic block 2
            sub_c271290(old);
            sub_e935700(old, 0xA8u);
            allocated = self->f0;
        }
    }

    // 0xc2703e9..0xc2703f9: basic block 3
    {
        void** current_slot = sub_bcc1ae0(allocated);
        void* encoder = *current_slot;
        if (encoder == nullptr) {
            // 0xc2703f9..0xc270413: basic block 4
            encoder = sub_bc66c50(native::gameData<void*>(0x12AE1748));
            void** store_slot = sub_bcc1ae0(self->f0);
            *store_slot = encoder;
        }
        // 0xc270413..0xc270445: basic block 5
        sub_bc60d10(encoder);
        sub_bc60740(encoder, 0u,
                    static_cast<std::uint16_t>(0xFFFF),
                    static_cast<std::uint16_t>(0xFFFF),
                    0u, static_cast<std::uint8_t>(0));
    }
}

} // namespace native::helpers
