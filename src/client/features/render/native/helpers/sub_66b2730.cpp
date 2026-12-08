// LIFT 0x66b2730 size 0x236 1.26.62.01 sub_66b2730
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66b2730.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

extern void sub_c2adac0(void*, void*, void*);
extern void sub_c2adfd0(std::uint32_t, void*, void*, std::uint64_t);
extern void* sub_675d320(void*);
extern void sub_c2ae240(void*, void*, void*);
extern void sub_1166e0();

LIFT_FN(sub_66b2730, "sub_66b2730", 0x66b2730, sub_66b2730, nullptr);

// Verbatim call instructions from [0x66b2730, 0x66b2966).
#if 0
0x66b27b4  call 0xC2ADAC0
0x66b27d8  call qword ptr [0xF99FFA0]
0x66b27ee  call qword ptr [0xF99FFA0]
0x66b2843  call 0xC2ADFD0
0x66b2878  call qword ptr [0xF99FFA0]
0x66b288e  call qword ptr [0xF99FFA0]
0x66b28ac  call qword ptr [0xF99FFA0]
0x66b28c2  call qword ptr [0xF99FFA0]
0x66b28e4  call 0x675D320
0x66b28f9  call 0xC2AE240
0x66b293a  call qword ptr [0xF99FFA0]
0x66b2954  call qword ptr [0xF99FFA0]
0x66b295f  call 0x1166E0
#endif

void* sub_66b2730(void* outRaw, void* sourceRaw, void* descriptorRaw, void* arg4Raw,
                  std::uint64_t arg5, void* arg6, std::uint32_t arg7) {
    auto* out = static_cast<sub_66b2730_rcx*>(outRaw);
    auto* source = static_cast<sub_66b2730_rdx*>(sourceRaw);
    auto* descriptor = static_cast<sub_66b2730_r8*>(descriptorRaw);
    auto* arg4 = static_cast<sub_66b2730_r14*>(arg4Raw);

    sub_66b2730_rsi* held = nullptr;
    sub_66b2730_temp1 first{};
    sub_66b2730_temp2 second{};
    void* buffer = nullptr;
    void* grown = nullptr;

    // 0x66b2730..0x66b278a: basic block 0
    // 0x66b2754  mov [rcx],rax
    // 0x66b2757  mov byte ptr [rcx+0x38],0
    // 0x66b275b  mov dword ptr [rcx+0x40],0
    // 0x66b2762  mov qword ptr [rcx+0x48],0
    // 0x66b276d  movups [rcx+8],xmm0
    // 0x66b2771  movups [rcx+0x18],xmm0
    // 0x66b2775  mov [rcx+0x50],rdx
    // 0x66b277d  mov rax,[r8+8]
    // 0x66b2788  je short 0x66B2794
    out->vtable = *source->objectVtable;
    out->state38 = 0;
    out->field40 = 0;
    out->field48 = nullptr;
    std::memset(reinterpret_cast<char*>(outRaw) + 8, 0, 0x20);
    out->owner50 = sourceRaw;

    first.object = descriptor->object;
    first.control = descriptor->sharedControl;
    if (first.control != nullptr) {
        ++reinterpret_cast<sub_66b2730_rsi*>(first.control)->strong;
        first.control = descriptor->sharedControl;
    } else {
        first.control = nullptr;
    }
    first.state = 2;

    // 0x66b2796..0x66b27be: basic block 3, call at 0x66b27b4
    // 0x66b27b4  call 0xC2ADAC0
    // 0x66b27ba  cmp byte ptr [rbp-0x18],2
    // 0x66b27be  jne short 0x66B27F4
    using sub_c2adac0_call = void (*)(void*, void*, void*, std::uint64_t);
    reinterpret_cast<sub_c2adac0_call>(&sub_c2adac0)(outRaw, &first, nullptr, arg5);

    // 0x66b27c0..0x66b27f4: basic blocks 4-7, release first.control
    if (first.state == 2) {
        held = static_cast<sub_66b2730_rsi*>(first.control);
        if (held != nullptr) {
            if (--held->strong == 0) {
                auto fn = reinterpret_cast<void(*)(void*)>(held->vtable[0]);
                fn(held);
                if (--held->weak == 0) {
                    auto fn2 = reinterpret_cast<void(*)(void*)>(held->vtable[1]);
                    fn2(held);
                }
            }
        }
    }

    // 0x66b27f4..0x66b284f: basic blocks 8-11, call at 0x66b2843
    // 0x66b27ff  mov rax,[r14+8]
    // 0x66b2808  lock inc dword ptr [rax+8]
    // 0x66b282e  lea rax,[rbx+0x28]
    // 0x66b283e  mov ecx,4
    // 0x66b2843  call 0xC2ADFD0
    // 0x66b2848  movzx eax,byte ptr [rbp-0x20]
    // 0x66b284c  cmp eax,3
    // 0x66b284f  jae 0x66B28D6
    std::memset(&first, 0, 0x10);
    second.object = arg4->object;
    second.control = arg4->sharedControl;
    if (second.control != nullptr) {
        ++reinterpret_cast<sub_66b2730_rsi*>(second.control)->strong;
        second.control = arg4->sharedControl;
    } else {
        second.control = nullptr;
    }
    second.state = 3;
    buffer = reinterpret_cast<char*>(outRaw) + 0x28;
    sub_c2adfd0(4, &buffer, &second, arg5);

    if (second.state < 3) {
        // 0x66b2855..0x66b285c: basic block 12
        out->field40 = arg7;
        out->field48 = arg6;
    } else {
        // 0x66b28d6..0x66b28dc: basic block 22
        if (second.state != 3) {
            // 0x66b295f..0x66b2966: basic block 28
            sub_1166e0();
            __assume(0);
        }
        // 0x66b28dc..0x66b2914: basic block 23, call at 0x66b28e4 and 0x66b28f9
        // 0x66b28e4  call 0x675D320
        // 0x66b28ea  add rax,0x50
        // 0x66b28f9  call 0xC2AE240
        // 0x66b2907  mov [rbx+0x40],edi
        // 0x66b290a  mov [rbx+0x48],rsi
        // 0x66b2914  jne 0x66B285C
        grown = sub_675d320(reinterpret_cast<char*>(out->owner50) + 8);
        sub_c2ae240(reinterpret_cast<char*>(grown) + 0x50, &buffer, &second);
        out->field40 = arg7;
        out->field48 = arg6;
        if (second.state == 3) {
            // 0x66b291a..0x66b295f: basic blocks 24-27, release second.control
            held = static_cast<sub_66b2730_rsi*>(second.control);
            if (held != nullptr) {
                if (--held->strong == 0) {
                    auto fn = reinterpret_cast<void(*)(void*)>(held->vtable[0]);
                    fn(held);
                    if (--held->weak == 0) {
                        auto fn2 = reinterpret_cast<void(*)(void*)>(held->vtable[1]);
                        fn2(held);
                    }
                }
            }
        }
    }

    // 0x66b285c..0x66b28c8: basic blocks 13-21, release descriptor and arg4
    // 0x66b2860  mov rsi,[rax+8]
    // 0x66b2869  lock dec dword ptr [rsi+8]
    // 0x66b2894  mov rsi,[r14+8]
    // 0x66b289d  lock dec dword ptr [rsi+8]
    // 0x66b28c8  mov rax,rbx
    held = static_cast<sub_66b2730_rsi*>(descriptor->sharedControl);
    if (held != nullptr) {
        if (--held->strong == 0) {
            auto fn = reinterpret_cast<void(*)(void*)>(held->vtable[0]);
            fn(held);
            if (--held->weak == 0) {
                auto fn2 = reinterpret_cast<void(*)(void*)>(held->vtable[1]);
                fn2(held);
            }
        }
    }
    held = static_cast<sub_66b2730_rsi*>(arg4->sharedControl);
    if (held != nullptr) {
        if (--held->strong == 0) {
            auto fn = reinterpret_cast<void(*)(void*)>(held->vtable[0]);
            fn(held);
            if (--held->weak == 0) {
                auto fn2 = reinterpret_cast<void(*)(void*)>(held->vtable[1]);
                fn2(held);
            }
        }
    }
    return outRaw;
}

} // namespace native::helpers
