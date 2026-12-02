// LIFT 0x660e670 size 0x1da 1.26.62.01 sub_660e670
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_660e670.h"
#include "client/features/render/native/helpers/sub_67c0090.h"
#include "client/features/render/native/helpers/sub_a79e10.h"
#include "client/features/render/native/helpers/sub_e943170.h"
#include "client/features/render/native/helpers/sub_e943194.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void* sub_9bc830(std::size_t size);

namespace native::helpers {

LIFT_FN(sub_660e670, "sub_660e670", 0x660e670, sub_660e670, nullptr);

// Verbatim call instructions from the disassembly of [0x660e670, 0x660e84a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x660e6b2  call 0xE943170
0x660e6ff  call 0xA79E10
0x660e72f  call 0xE943194
0x660e737  call 0xE943170
0x660e748  call 0xE943194
0x660e771  call 0xE943170
0x660e7a7  call 0x67C0090
0x660e7b4  call 0xE943194
0x660e7cf  call qword ptr [0xF99FFA0]
0x660e840  call 0x9BC830
#endif

// Layout checks: static_assert(offsetof(...)) for every accessed field are in sub_660e670.h.

void** sub_660e670(sub_660e670_rcx* self, void** out, std::uint32_t flags) {
    sub_660e670_rcx* rdi = self;
    void** r14_out = out;
    std::uint32_t local_flags = flags;
    void** local_out = out;
    std::uint64_t local_18 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t rsi = 0;
    std::uint64_t rbx = 0;
    void* lock_ptr = nullptr;
    std::uint64_t rax_val = 0;
    sub_660e670_r12* node = nullptr;

    // 0x660e670..0x660e69f: basic block 0
    L_0x660e670:
    r15 = rdi->f0;
    if (r15 == 0) {
        goto L_0x660e7b9;
    }

    // 0x660e69f..0x660e6e5: basic block 1
    L_0x660e69f:
    local_flags = flags;
    local_out = r14_out;
    lock_ptr = &rdi->fb0;
    native::sub_e943170(lock_ptr);
    _InterlockedExchange64(reinterpret_cast<volatile long long*>(&rdi->f28), 0);
    rdi->f88 = r15;
    r12 = rdi->f50;
    r13 = rdi->f58;
    rsi = rdi->f68;
    rbx = rdi->f70;
    if (((rsi ^ rbx) | (r12 ^ r13)) == 0) {
        goto L_0x660e725;
    }

    // 0x660e6e5..0x660e6f0: basic block 2
    L_0x660e6e5:
    rsi += 0x10;
    r12 += 8;

    // 0x660e6f0..0x660e725: basic block 3
    L_0x660e6f0: {
        sub_660e670_rdx* item = *reinterpret_cast<sub_660e670_rdx**>(rsi - 0x10);
        volatile std::uint16_t tmp_f80 = item->f80;
        (void)tmp_f80;
        native::helpers::sub_a79e10(static_cast<void*>(item));
        item->f88 = r15;
        std::uint64_t cond = (r12 ^ r13) | (rsi ^ rbx);
        rsi += 0x10;
        r12 += 8;
        if (cond != 0) {
            goto L_0x660e6f0;
        }
    }

    // 0x660e725..0x660e759: basic block 4
    L_0x660e725:
    lock_ptr = &rdi->fb0;
    native::sub_e943194(lock_ptr);
    native::sub_e943170(lock_ptr);
    _InterlockedExchange(reinterpret_cast<volatile long*>(&rdi->fb8), static_cast<long>(local_flags));
    native::sub_e943194(lock_ptr);
    r14_out = local_out;
    if ((rdi->f10 & 1) == 0) {
        goto L_0x660e7b9;
    }

    // 0x660e759..0x660e762: basic block 5
    L_0x660e759:
    rax_val = rdi->f8;
    if (rax_val == 0) {
        goto L_0x660e7b9;
    }

    // 0x660e762..0x660e7b9: basic block 6
    L_0x660e762: {
        void* p28 = &rdi->f28;
        FrameBuilder* fb = reinterpret_cast<FrameBuilder*>(&rdi->f50);
        local_18 = rax_val;
        native::sub_e943170(lock_ptr);
        _InterlockedExchange64(reinterpret_cast<volatile long long*>(&rdi->f28), 0);
        _InterlockedExchange64(reinterpret_cast<volatile long long*>(&rdi->f40), 0);
        rdi->f90 = local_18;
        rdi->f98 = 1;
        FrameBuilderArg arg{};
        arg.vtable = &local_18;
        arg.field8 = p28;
        native::helpers::sub_67c0090(fb, &arg);
        native::sub_e943194(&rdi->fb0);
    }

    // 0x660e7b9..0x660e7da: basic block 7
    L_0x660e7b9: {
        rsi = rdi->f0;
        void* allocObj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(allocObj);
        using AllocFn = sub_660e670_r12* (*)(void*, std::size_t);
        node = reinterpret_cast<AllocFn>(vtbl[1])(allocObj, 0x68);
        if (node == nullptr) {
            goto L_0x660e838;
        }
    }

    // 0x660e7da..0x660e838: basic block 8
    L_0x660e7da:
    node->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF2BE920);
    node->f8 = rsi;
    node->f10 = &rdi->f8;
    node->f18 = &rdi->f10;
    node->f38 = node;
    node->f40 = &node->f50;
    node->f48 = &rdi->f28;
    node->f50 = &rdi->f28;
    node->f58 = rsi;
    node->f60 = rsi;
    *r14_out = node;
    rsi += 1;
    rdi->f0 = rsi;
    return r14_out;

    // 0x660e838..0x660e84a: basic block 9
    L_0x660e838:
    sub_9bc830(0x68);
    node = nullptr;
    goto L_0x660e7da;
}

} // namespace native::helpers
