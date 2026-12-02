// LIFT 0xbcac2b0 size 0xdc 1.26.62.01 sub_bcac2b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcac2b0.h"
#include "client/features/render/native/helpers/sub_bcaba00.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bcac2b0, "sub_bcac2b0", 0xbcac2b0, sub_bcac2b0, nullptr);

// Verbatim call instructions from the disassembly of [0xbcac2b0, 0xbcac38c):
// 0xbcac348  call 0xBCABA00   -> sub_bcaba00(self, &index, a4, tagbuf)
// 0xbcac386  call 0xE951550   -> sub_e951550(cookie) on stack-cookie mismatch
// The offsetof static_assert layout checks are in sub_bcac2b0.h.

// Boundary function (CRT stack-check failure handler) at 0xE951550.
extern "C" void sub_e951550(std::uintptr_t);

uintptr_t sub_bcac2b0(void* self, void* out, void* a3, void* a4) {
    // 0xbcac2b0..0xbcac2e0: prologue, stack cookie, entry search setup
    std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0)
                          ^ reinterpret_cast<std::uintptr_t>(&cookie);

    SubBcac2b0Self* s = reinterpret_cast<SubBcac2b0Self*>(self);     // 0xbcac2c5 [rcx+0x48]
    void** entries = reinterpret_cast<void**>(s->entries);
    std::uint16_t count = s->count;                                   // 0xbcac2c9 [rcx+0x52]

    SubBcac2b0Arg3* a3s = reinterpret_cast<SubBcac2b0Arg3*>(a3);      // 0xbcac2e0 [r8]
    std::uintptr_t target = a3s->comparand;

    SubBcac2b0Out* o = reinterpret_cast<SubBcac2b0Out*>(out);

    ItemIndex index{};        // [rsp+0x2C] u16 index (in/out for sub_bcaba00)
    std::uint8_t tagbuf[16] = {}; // [rsp+0x30] tag buffer
    std::uint8_t ok = 0;

    // 0xbcac2de: if count == 0 goto not_found (0xbcac35c)
    if (count != 0) {
        std::uint8_t* p = reinterpret_cast<std::uint8_t*>(entries);
        std::uint32_t remaining = static_cast<std::uint32_t>(count) * 48u; // r11 = count*48
        bool found = false;
        do {
            // 0xbcac2f0: rdi = *p  (object pointer at slot start)
            void* obj = *reinterpret_cast<void**>(p);
            SubBcac2b0Entry* e = reinterpret_cast<SubBcac2b0Entry*>(obj);
            // 0xbcac2f3: cmp [rdi+0x28], r8  (8-byte compare)
            if (e->f28 == target) {
                found = true;
                break;
            }
            p += 48;
            remaining -= 48;
        } while (remaining != 0);

        if (found) {
            // 0xbcac30d..0xbcac31b: index = (slot - entries) / 48  (stored as u16)
            std::uint32_t indexVal = static_cast<std::uint32_t>(
                (p - reinterpret_cast<std::uint8_t*>(entries)) / 48u);
            index.value = static_cast<std::uint16_t>(indexVal);

            // 0xbcac320 [rsp+0x2E]=1 ; 0xbcac325 [rsp+0x3C]=0 ; 0xbcac32a [rsp+0x20]=0
            // (stack bookkeeping bytes, not read back by this function)

            // 0xbcac348: call sub_bcaba00(self, &index, a4, tagbuf)
            ok = sub_bcaba00(self, &index, a4, tagbuf);

            // 0xbcac350: test al,al ; je -> not_found
            if (ok != 0) {
                // 0xbcac354: eax=[rsp+0x2C] ; 0xbcac358: [rdx]=eax  (out dword write)
                *reinterpret_cast<std::uint32_t*>(o) = static_cast<std::uint32_t>(index.value);
            } else {
                // 0xbcac35c: [rdx+2] = 0  (out->flag2 = 0)
                o->flag2 = 0;
            }
        } else {
            // 0xbcac35c: [rdx+2] = 0
            o->flag2 = 0;
        }
    } else {
        // 0xbcac35c: [rdx+2] = 0  (count == 0 path)
        o->flag2 = 0;
    }

    // 0xbcac360..0xbcac37d: stack-cookie check, then return out
    if (native::gameData<std::uintptr_t>(0x1230A0C0)
        != (cookie ^ reinterpret_cast<std::uintptr_t>(&cookie))) {
        sub_e951550(cookie ^ reinterpret_cast<std::uintptr_t>(&cookie));
        __debugbreak(); // 0xbcac38b int3
    }
    return reinterpret_cast<uintptr_t>(o); // 0xbcac374 rax=rdx, ret
}

} // namespace native::helpers