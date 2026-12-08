// LIFT 0xbc5eb10 size 0x162 1.26.62.01 sub_bc5eb10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc5eb10.h"
#include "client/features/render/native/helpers/sub_a78940.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" void sub_75b60();

LIFT_FN(sub_bc5eb10, "sub_bc5eb10", 0xbc5eb10, sub_bc5eb10, nullptr);

void sub_bc5eb10(void* self, std::size_t count, void* a2, void* a3) {
    // 0xbc5eb10 .. 0xbc5eb46  prolog + range checks
    if (count == 0) return;                                  // -> loc_bc5ec5b
    if (count >= 0x71C71C71C71C71DULL) {                     // -> loc_bc5ec6c
        sub_75b60();
        return;
    }
    // 0xbc5eb4c .. 0xbc5eb71  call sub_a78940
    void* rbx = a3;
    void* rdi = a2;
    unsigned char* rsi = reinterpret_cast<unsigned char*>(self);
    std::size_t r8 = count * 36;                             // count*4*9
    void* rcx = *reinterpret_cast<void**>(*reinterpret_cast<void**>(self));
    // stack output buffer: [+0x00] ptr, [+0x08] refobj, [+0x10] size
    std::uintptr_t local[3] = {0, 0, 0};
    sub_a78940(rcx, reinterpret_cast<void*>(local), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1));
    // 0xbc5eb77 .. 0xbc5ebb8  collect outputs + release refobj
    std::size_t r13 = local[2];                              // [rbp-0x20]
    void* rax = reinterpret_cast<void*>(local[0]);           // [rbp-0x30]
    void* r15 = reinterpret_cast<void*>(local[8]);           // [rbp-0x28]
    void* r12 = *reinterpret_cast<void**>(rax);
    if (r15 != nullptr) {
        if (InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(r15) + 8)) == 0) {
            void* vt = *reinterpret_cast<void**>(r15);
            void* fn = *reinterpret_cast<void**>(vt);
            reinterpret_cast<void(*)(void*)>(fn)(r15);
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(r15) + 0xC)) == 0) {
                void* vt2 = *reinterpret_cast<void**>(r15);
                void* fn2 = *reinterpret_cast<void**>(static_cast<char*>(vt2) + 8);
                reinterpret_cast<void(*)(void*)>(fn2)(r15);
            }
        }
    }
    // 0xbc5ebb8 .. 0xbc5ebd8  store results + bounds
    r12 = static_cast<char*>(r12) + r13;
    *reinterpret_cast<void**>(rsi + 8) = r12;                // [rsi+0x8]
    *reinterpret_cast<void**>(rsi + 0x10) = r12;             // [rsi+0x10]
    *reinterpret_cast<void**>(rsi + 0x18) = static_cast<char*>(r12) + r8; // [rsi+0x18] = r12 + count*36
    void* rax3 = *reinterpret_cast<void**>(rbx);             // [rbx] = [a3]
    void* rcx2 = *reinterpret_cast<void**>(rdi);             // [rdi] = [a2]
    if (rcx2 != rax3) {
        // 0xbc5ebe0 .. 0xbc5ec55  copy loop 9 floats (0x24 bytes) per iter
        do {
            float* dst = reinterpret_cast<float*>(r12);
            const float* src = reinterpret_cast<const float*>(rcx2);
            dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
            dst[3] = src[3]; dst[4] = src[4]; dst[5] = src[5];
            dst[6] = src[6]; dst[7] = src[7]; dst[8] = src[8];
            r12 = static_cast<char*>(r12) + 0x24;
            rcx2 = static_cast<char*>(rcx2) + 0x24;
        } while (rcx2 != rax3);
    }
    // 0xbc5ec57  final store
    *reinterpret_cast<void**>(rsi + 0x10) = r12;             // [rsi+0x10]
    return;
}

} // namespace native::helpers
