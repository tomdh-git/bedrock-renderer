// LIFT 0x675dd80 size 0xed 1.26.62.01 sub_675dd80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675dd80.h"
#include "client/features/render/native/helpers/sub_e86b370.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_675dd80, "sub_675dd80", 0x675dd80, sub_675dd80, nullptr);

// Verbatim call instructions from the disassembly of [0x675dd80, 0x675de6d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675ddce  call qword ptr [0xF99FFA0]
0x675dde4  call qword ptr [0xF99FFA0]
0x675de17  call 0xE86B370
0x675de3c  call qword ptr [0xF99FFA0]
#endif

// Layout is verified by the offsetof static_assert block in sub_675dd80.h.
void sub_675dd80(sub_675dd80_rcx* a0, sub_675dd80_rdx* a1, sub_675dd80_r8* a2) {
    // 0x675dd80..0x675ddab: basic block 0
    // push rbp/rsi/rdi/rbx, sub rsp,0x38, lea rbp,[rsp+0x30],
    // frame marker [rbp]=-2, rsi=r8, rdi=rcx, zero the 16-byte local at [rbp-0x10].
    void* local_ptr = nullptr;      // [rbp-0x10]
    void* local_ctrl = nullptr;     // [rbp-8]
    void* ctrl = a1->f0[1];         // 0x675dda2: rax = [rdx+8]
    if (ctrl == nullptr) {
        // 0x675ddec..0x675ddfb: basic block 5
        local_ptr = a1->f0[0];      // 0x675ddec: rax = [rdx]
        local_ctrl = nullptr;       // 0x675ddf3: [rbp-8] = 0
    } else {
        // 0x675ddab..0x675ddbf: basic block 1
        auto* cb = static_cast<sub_675dd80_rbx*>(ctrl);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&cb->f8)); // 0x675ddab
        void* old_ctrl = local_ctrl;            // 0x675ddaf: rbx = [rbp-8]
        local_ptr = a1->f0[0];                  // 0x675ddb3: movups [rdx]
        local_ctrl = a1->f0[1];                 // 0x675ddb6: movaps [rbp-0x10]

        // 0x675ddbf..0x675ddc5: basic block 2
        if (old_ctrl != nullptr) {
            auto* oc = static_cast<sub_675dd80_rbx*>(old_ctrl);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&oc->f8)) == 0) {
                // 0x675ddc5..0x675ddda: basic block 3
                void** vt = static_cast<void**>(oc->f0);
                reinterpret_cast<void (*)(void*)>(
                    reinterpret_cast<std::uintptr_t>(vt[0]))(oc);        // 0x675ddce
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&oc->fc)) == 0) {
                    // 0x675ddda..0x675ddec: basic block 4
                    void** vt2 = static_cast<void**>(oc->f0);
                    reinterpret_cast<void (*)(void*)>(
                        reinterpret_cast<std::uintptr_t>(vt2[1]))(oc);    // 0x675dde4
                }
            }
        }
    }

    // 0x675ddfb..0x675de2d: basic block 6
    auto* holder = static_cast<sub_675dd80_rax*>(local_ptr);
    void* item = *static_cast<void**>(holder->f18);   // 0x675ddff: [rax+0x18]; 0x675de03: [rax]
    a0->f0 = item;                                    // 0x675de06: mov [rdi],rax
    auto* item_obj = static_cast<sub_675dd80_rax*>(item);
    sub_e86b370(
        reinterpret_cast<sub_e86b370_rcx*>(reinterpret_cast<std::uint8_t*>(a0) + 8), // rcx = rdi+8
        static_cast<sub_e86b370_rdx*>(item_obj->f170),                               // rdx = [rax+0x170]
        static_cast<sub_e86b370_r8*>(a2->f0));                                       // r8  = [rsi]
    a0->f80 = a2;                                     // 0x675de1d: mov [rdi+0x80],rsi

    // 0x675de24..0x675de2d: block 6 tail
    void* tail = local_ctrl;                          // 0x675de24: rsi = [rbp-8]
    if (tail != nullptr) {
        auto* tc = static_cast<sub_675dd80_rbx*>(tail);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&tc->f8)) == 0) {
            // 0x675de33..0x675de48: basic block 8
            void** vt = static_cast<void**>(tc->f0);
            reinterpret_cast<void (*)(void*)>(
                reinterpret_cast<std::uintptr_t>(vt[0]))(tc);            // 0x675de3c
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&tc->fc)) == 0) {
                // 0x675de48..0x675de64: basic block 9
                void** vt2 = static_cast<void**>(tc->f0);
                reinterpret_cast<void (*)(void*)>(
                    reinterpret_cast<std::uintptr_t>(vt2[1]))(tc);        // 0x675de59 (tail jmp)
            }
        }
        // 0x675de2d..0x675de33: basic block 7 (strong count still non-zero)
    }

    // 0x675de64..0x675de6d: basic block 10
    return;
}

} // namespace native::helpers
