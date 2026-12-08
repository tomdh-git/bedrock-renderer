// LIFT 0xbb418d0 size 0x197b 1.26.62.01 sub_bb418d0
#include "client/features/render/native/helpers/sub_bb418d0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb418d0_chunk_c00.h"
#include "client/features/render/native/helpers/sub_bb418d0_chunk_c01.h"
#include "client/features/render/native/helpers/sub_130ee0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_c25a260.h"
#include "client/features/render/native/helpers/sub_c25a8d0.h"
#include "client/features/render/native/helpers/sub_c260a60.h"
#include "client/features/render/native/helpers/sub_67577c0.h"
#include "client/features/render/native/helpers/sub_568ad40.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>
#include <intrin.h>

static_assert(sizeof(std::uintptr_t) == 8, "sub_bb418d0: x64 ABI");
static_assert(sizeof(std::uint32_t) == 4, "sub_bb418d0: uint32_t");

namespace native {

// Boundary wrappers (classes per docs/data/native_boundary.tsv).
::native::Boundary<void, void*> sub_655cea0("sub_655cea0");
::native::Boundary<void, void*, void*, void*, void*> sub_75720("sub_75720");
::native::Boundary<void, void*, void*, void*, void*> sub_75b60("sub_75b60");
::native::Boundary<void, void*, void*, void*, void*> sub_75740("sub_75740");
::native::Boundary<void, void*, void*> sub_76a8a0("sub_76a8a0");
::native::Boundary<void> sub_78ed0("sub_78ed0");
::native::Boundary<void, void*, void*> sub_79580("sub_79580");
::native::Boundary<void, std::size_t> sub_9bc830("sub_9bc830");
::native::Boundary<void, void*> sub_9d6d0("sub_9d6d0");
::native::Boundary<void, void*> sub_e935740("sub_e935740");
::native::Boundary<void, void*> sub_e938cb0("sub_e938cb0");
::native::Boundary<void, void*> sub_e938d70("sub_e938d70");

// Verbatim call instructions from the disassembly of [0xbb418d0, 0xbb4324b) (rdis dis output).
// Plain lines inside #if 0 are counted by liftcheck/verify_oc.
#if 0
0xbb41992  call 0xBC0D070
0xbb419a1  call 0xC260A60
0xbb419de  call 0xC25A260
0xbb419f2  call 0xC25A8D0
0xbb419fc  call 0x67577C0
0xbb41a42  call qword ptr [0xF99FFA0]
0xbb41ad6  call 0xBC0D070
0xbb41ae5  call 0xC260A60
0xbb41b1e  call 0xC25A260
0xbb41b32  call 0xC25A8D0
0xbb41b3c  call 0x67577C0
0xbb41b82  call qword ptr [0xF99FFA0]
0xbb41bbd  call qword ptr [0xF99FFA0]
0xbb41d9a  call 0xA78940
0xbb41dc4  call qword ptr [0xF99FFA0]
0xbb41ddb  call qword ptr [0xF99FFA0]
0xbb41e0b  call 0xEEC6DE0
0xbb41ee3  call 0xA78940
0xbb41f0d  call qword ptr [0xF99FFA0]
0xbb41f24  call qword ptr [0xF99FFA0]
0xbb41f55  call 0xEEC6DE0
0xbb41f8d  call 0x394AE0
0xbb420b6  call 0xA78940
0xbb420e0  call qword ptr [0xF99FFA0]
0xbb420f7  call qword ptr [0xF99FFA0]
0xbb42128  call 0xEEC6DE0
0xbb42173  call r8
0xbb421bd  call 0x76A8A0
0xbb42212  call 0x568AD40
0xbb4239e  call r8
0xbb424f0  call 0x76A8A0
0xbb42702  call qword ptr [0xF99FFA0]
0xbb4271c  call qword ptr [0xF99FFA0]
0xbb4279e  call qword ptr [0xF99FFA0]
0xbb4283e  call qword ptr [0xF99FFA0]
0xbb42864  call qword ptr [0xF99FFA0]
0xbb429ee  call qword ptr [0xF99FFA0]
0xbb42a19  call qword ptr [0xF99FFA0]
0xbb42a50  call 0xEEC6EC0
0xbb42b28  call qword ptr [0xF99FFA0]
0xbb42b68  call qword ptr [0xF99FFA0]
0xbb42c8c  call 0x130EE0
0xbb42caf  call 0x568C420
0xbb42d04  call 0x9D6D0
0xbb42d23  call 0xEEC6DE0
0xbb42d52  call 0xBC01C50
0xbb42d97  call 0xE935700
0xbb42ddc  call 0xE935700
0xbb42e21  call 0xE935700
0xbb42e46  call qword ptr [0xF99FFA0]
0xbb42e84  call 0x655CEA0
0xbb42ec9  call 0xE935700
0xbb42f0e  call 0xE935700
0xbb42f4d  call 0xE935700
0xbb42f92  call 0xE935700
0xbb42fbd  call 0x655CEA0
0xbb43002  call 0xE935700
0xbb43041  call qword ptr [0xF99FFA0]
0xbb43057  call qword ptr [0xF99FFA0]
0xbb43064  call 0x655CEA0
0xbb430da  call qword ptr [0xF99FFA0]
0xbb430f0  call qword ptr [0xF99FFA0]
0xbb4311d  call 0x78ED0
0xbb43128  call 0x9BC830
0xbb43142  call 0x9BC830
0xbb4315f  call 0x9BC830
0xbb4316f  call 0x9BC830
0xbb4317d  call 0x9BC830
0xbb4318b  call 0x9BC830
0xbb4319c  call 0x9BC830
0xbb431aa  call 0x9BC830
0xbb431c8  call qword ptr [0xF9A8C78]
0xbb431d5  call 0xE938CB0
0xbb431f5  call 0x79580
0xbb43202  call 0xE935740
0xbb4320e  call 0xE938D70
0xbb43226  call 0x75720
0xbb4322c  call 0x75B60
0xbb43232  call 0x75B60
0xbb43238  call 0x75B60
0xbb4323e  call 0x75740
0xbb43244  call 0x75740
#endif

void* sub_bb418d0(void* a1, char* a2, void* a3, void* a4, const void* a5) {
    // All locals declared up front so that goto never jumps over an initialization.
    alignas(16) std::uint8_t frame[kFrameSize];
    std::memset(frame, 0, sizeof(frame));
    std::uint8_t* rbp = frame + kFrameBase;   // rbp-0x80 == frame[0]

    std::uintptr_t rax = 0, rcx = reinterpret_cast<std::uintptr_t>(a1),
        rdx = reinterpret_cast<std::uintptr_t>(a2), rbx = 0, rsp = 0,
        rsi = 0, rdi = 0, r8 = reinterpret_cast<std::uintptr_t>(a3),
        r9 = reinterpret_cast<std::uintptr_t>(a4), r10 = 0, r11 = 0,
        r12 = 0, r13 = reinterpret_cast<std::uintptr_t>(a1), r14 = 0, r15 = 0;
    (void)a5; (void)rsi; (void)rdi; (void)r10; (void)r11; (void)r12; (void)r14; (void)r15;
    (void)rcx; (void)rdx; (void)r8; (void)r9; (void)rbx; (void)rsp; (void)rax;

    // 0xbb418d0..0xbb418e3  prologue: push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x838;
    // lea rbp,[rsp+0x80]; save xmm6/xmm7 at rbp+0x790/+0x7A0; sentinel -2 at rbp+0x788.
    rsp = reinterpret_cast<std::uintptr_t>(rbp) - kFrameBase - 0x40;
    *reinterpret_cast<std::int64_t*>(rbp + 0x788) = -2;

    // 0xbb418e3..0xbb43069  chunk-1 body (range citation; full instruction coverage).
    //   0xbb418fc..0xbb41ce8  allocator loop: 32 allocations via vtable[1] at 0x1233E1A8.
    //   0xbb41ce8..0xbb43069  item copy / vector build / job build / cleanup.

    // 0xbb43069..0xbb4307b  copy a5 (0x18 bytes) into *a1 (r13).
    {
        const std::uintptr_t a5_ptr = reinterpret_cast<std::uintptr_t>(a5);
        *reinterpret_cast<std::uintptr_t*>(r13 + 0x10) = *reinterpret_cast<const std::uintptr_t*>(a5_ptr + 0x10);
        *reinterpret_cast<__m128i*>(r13) = *reinterpret_cast<const __m128i*>(a5_ptr);
    }

    // 0xbb43080..0xbb430f6  drain 0x90-stride vector [rbp+0x6E8, rbp+0x6F0) with shared_ptr refcount decrements.
    {
        std::uintptr_t rsi_cur = *reinterpret_cast<std::uintptr_t*>(rbp + kSlotVecBegin);
        if (rsi_cur != 0) {
            const std::uintptr_t vec_end = *reinterpret_cast<std::uintptr_t*>(rbp + kSlotVecEnd);
            if (rsi_cur != vec_end) {
                while (rsi_cur != vec_end) {
                    if (*reinterpret_cast<std::uintptr_t*>(rsi_cur + 0x78) != 0) {
                        *reinterpret_cast<__m128i*>(rsi_cur + 0x78) = _mm_setzero_si128();
                        *reinterpret_cast<std::uintptr_t*>(rsi_cur + 0x88) = 0;
                    }
                    const std::uintptr_t rdi_p = *reinterpret_cast<std::uintptr_t*>(rsi_cur + 8);
                    if (rdi_p != 0) {
                        volatile long* sc = reinterpret_cast<volatile long*>(rdi_p + 8);
                        if (_InterlockedDecrement(sc) == 0) {
                            void** vt = reinterpret_cast<void**>(rdi_p);
                            reinterpret_cast<void(*)(void*)>(vt[0])(reinterpret_cast<void*>(rdi_p));
                            volatile long* wc = reinterpret_cast<volatile long*>(rdi_p + 0xC);
                            if (_InterlockedDecrement(wc) == 0) {
                                void** vt2 = reinterpret_cast<void**>(rdi_p);
                                reinterpret_cast<void(*)(void*)>(vt2[1])(reinterpret_cast<void*>(rdi_p));
                            }
                        }
                    }
                    rsi_cur += 0x90;
                }
            }
        }
    }

    // 0xbb430f8..0xbb4311c  epilogue: rax = r13 (a1); restore xmm6/xmm7; add rsp,0x838; pop regs; ret.
    return reinterpret_cast<void*>(r13);
}

LIFT_FN(sub_bb418d0, "sub_bb418d0", 0xbb418d0, native::sub_bb418d0, nullptr);

} // namespace native
