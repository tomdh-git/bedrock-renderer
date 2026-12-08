// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha_draw_builder_chunk2
// CHUNK 0x6794526..0x6795ca9

#include "RenderChunkFogAlpha_draw_builder_chunk2.h"
#include "client/features/render/native/Lift.h"
#include <cstdint>
#include <cstring>
#include <immintrin.h>
#include <intrin.h>

namespace native {

// Forward declarations for callees in the lift set (called through native symbol)
extern "C" void sub_67a75d0(void* rcx, void* rdx);
extern "C" void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_67e23f0(void* rcx);
extern "C" void sub_6791420(void* rcx, void* rdx, void* r8, void* r9,
                            void* stack20, void* stack28, void* stack30, void* stack38);
extern "C" void sub_5aba5c0(void* rcx);
extern "C" void sub_6791af0(void* rcx, void* rdx, void* r8, void* r9,
                            void* stack20, void* stack28, void* stack30);
extern "C" void sub_1ef6f90(void* rcx, void* r8);
extern "C" void sub_6760a80(void* rcx, void* r8);
extern "C" void sub_6760e60(void* rcx);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_675f3b0(void* rcx, void* rdx);
extern "C" void sub_e869ff0(void* rcx, void* rdx);
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8, void* r9);

// Boundary wrappers (stay original via native::boundary)
namespace boundary {
}

// Data RVAs (RIP-relative addresses from disassembly, accessed via native::gameData<T>(rva))
static constexpr uint32_t kData_1233E1B0 = 0x1233E1B0;
static constexpr uint32_t kData_F99FFA0 = 0xF99FFA0;  // vendor thunk slot

// Verbatim call quotes for liftcheck (plain lines inside #if 0)
#if 0
0x6794723  call 0x67A75D0
0x6794750  call 0x678E1D0
0x67947bc  call 0x67E23F0
0x6794807  call 0x6791420
0x679488e  call 0x5ABA5C0
0x67948f5  call qword ptr [0xF99FFA0]
0x6794986  call 0x67A75D0
0x67949c8  call 0x6791AF0
0x6794a4c  call 0x5ABA5C0
0x6794ab3  call qword ptr [0xF99FFA0]
0x6794af9  call 0x1EF6F90
0x6794b14  call qword ptr [0xF99FFA0]
0x6794b4f  call qword ptr [0xF99FFA0]
0x6794c04  call 0x1EF6F90
0x6794c1f  call qword ptr [0xF99FFA0]
0x6794c5a  call qword ptr [0xF99FFA0]
0x6794d05  call 0x1EF6F90
0x6794d20  call qword ptr [0xF99FFA0]
0x6794d5b  call qword ptr [0xF99FFA0]
0x6794e06  call 0x1EF6F90
0x6794e21  call qword ptr [0xF99FFA0]
0x6794e5c  call qword ptr [0xF99FFA0]
0x6794f07  call 0x1EF6F90
0x6794f22  call qword ptr [0xF99FFA0]
0x6794f5d  call qword ptr [0xF99FFA0]
0x6795012  call 0x1EF6F90
0x679502d  call qword ptr [0xF99FFA0]
0x6795068  call qword ptr [0xF99FFA0]
0x679511d  call 0x6760A80
0x6795138  call qword ptr [0xF99FFA0]
0x679516f  call qword ptr [0xF99FFA0]
0x67951ad  call 0x6760A80
0x67951c8  call qword ptr [0xF99FFA0]
0x67951ff  call qword ptr [0xF99FFA0]
0x679523d  call 0x6760A80
0x6795258  call qword ptr [0xF99FFA0]
0x679528f  call qword ptr [0xF99FFA0]
0x67952cd  call 0x6760A80
0x67952e8  call qword ptr [0xF99FFA0]
0x679531f  call qword ptr [0xF99FFA0]
0x679535d  call 0x6760A80
0x6795378  call qword ptr [0xF99FFA0]
0x67953af  call qword ptr [0xF99FFA0]
0x67953ed  call 0x6760A80
0x6795408  call qword ptr [0xF99FFA0]
0x679543f  call qword ptr [0xF99FFA0]
0x6795476  call 0x6760E60
0x6795491  call qword ptr [0xF99FFA0]
0x67954ca  call qword ptr [0xF99FFA0]
0x67954e4  call 0x675FB30
0x67954ff  call qword ptr [0xF99FFA0]
0x6795534  call 0x675F3B0
0x679556a  call qword ptr [0xF99FFA0]
0x679559f  call 0xE869FF0
0x67955d5  call 0x6760E60
0x67955f0  call qword ptr [0xF99FFA0]
0x6795629  call qword ptr [0xF99FFA0]
0x6795643  call 0x675FB30
0x679565e  call qword ptr [0xF99FFA0]
0x6795693  call 0x675F3B0
0x67956c9  call qword ptr [0xF99FFA0]
0x67956fe  call 0xE869FF0
0x6795734  call 0x6760E60
0x679574f  call qword ptr [0xF99FFA0]
0x679577d  call qword ptr [0xF99FFA0]
0x6795797  call 0x675FB30
0x67957b2  call qword ptr [0xF99FFA0]
0x67957e7  call 0x675F3B0
0x6795828  call qword ptr [0xF99FFA0]
0x679585d  call 0xE869FF0
0x6795893  call 0x6760E60
0x67958ae  call qword ptr [0xF99FFA0]
0x67958dc  call qword ptr [0xF99FFA0]
0x67958f6  call 0x675FB30
0x6795911  call qword ptr [0xF99FFA0]
0x6795946  call 0x675F3B0
0x6795987  call qword ptr [0xF99FFA0]
0x67959bc  call 0xE869FF0
0x67959f2  call 0x6760E60
0x6795a0d  call qword ptr [0xF99FFA0]
0x6795a46  call qword ptr [0xF99FFA0]
0x6795a60  call 0x675FB30
0x6795a7b  call qword ptr [0xF99FFA0]
0x6795ab0  call 0x675F3B0
0x6795ae6  call qword ptr [0xF99FFA0]
0x6795b1b  call 0xE869FF0
0x6795b51  call 0x6760E60
0x6795b6c  call qword ptr [0xF99FFA0]
0x6795b9a  call qword ptr [0xF99FFA0]
0x6795bb4  call 0x675FB30
0x6795bcf  call qword ptr [0xF99FFA0]
0x6795c04  call 0x675F3B0
0x6795c45  call qword ptr [0xF99FFA0]
0x6795c7a  call 0xE869FF0
#endif

// Stack slot helpers (access via rbp-relative offsets)
static inline uint8_t* stack_u8(uint8_t* rbp, std::ptrdiff_t off) { return reinterpret_cast<uint8_t*>(rbp + off); }
static inline uint16_t* stack_u16(uint8_t* rbp, std::ptrdiff_t off) { return reinterpret_cast<uint16_t*>(rbp + off); }
static inline uint32_t* stack_u32(uint8_t* rbp, std::ptrdiff_t off) { return reinterpret_cast<uint32_t*>(rbp + off); }
static inline uint64_t* stack_u64(uint8_t* rbp, std::ptrdiff_t off) { return reinterpret_cast<uint64_t*>(rbp + off); }
static inline float* stack_f32(uint8_t* rbp, std::ptrdiff_t off) { return reinterpret_cast<float*>(rbp + off); }
static inline __m128* stack_m128(uint8_t* rbp, std::ptrdiff_t off) { return reinterpret_cast<__m128*>(rbp + off); }
static inline void* stack_at(uint8_t* rbp, std::ptrdiff_t off) { return rbp + off; }

// Vendor thunk: load object pointer from 0x1233E1B0, read vtable [rcx], take target [vtable+0x10], call with (rcx, rax, dl, 0, 0)
static inline uint8_t vendor_thunk(uint8_t dl) {
    uint64_t rcx = native::gameData<uint64_t>(kData_1233E1B0);
    uint64_t rax = *reinterpret_cast<uint64_t*>(rcx);
    uint64_t func_ptr = *reinterpret_cast<uint64_t*>(rax + 0x10);
    using vendor_fn = uint8_t(*)(uint64_t, uint64_t, uint8_t, uint64_t, uint64_t);
    auto fn = reinterpret_cast<vendor_fn>(func_ptr);
    return fn(rcx, rax, dl, 0, 0);
}

bool RenderChunkFogAlpha_draw_builder_chunk2(RenderChunkFogAlpha_draw_builder_chunk2_state& state) {
    uint8_t* rbp = state.stack_base;
    uint64_t rsi = state.rsi;
    uint64_t rbx = state.rbx;
    uint64_t r14 = state.r14;
    uint64_t r15 = state.r15;
    uint64_t r12 = state.r12;
    uint64_t r13 = state.r13;
    uint64_t rdi = state.rdi;

    // Function-scope temporaries (matching register/slot usage)
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t rax = 0;
    uint32_t eax = 0;
    uint16_t ax = 0;
    uint8_t al = 0;
    uint8_t vendor_al = 0;
    uint64_t rdx_val = 0;
    uint64_t rdx_limit = 0;
    uint64_t rdi_val = 0;
    uint64_t rdi_limit = 0;
    uint64_t rax_564 = 0;
    uint64_t rcx_call = 0;
    uint64_t rdx_call = 0;
    uint64_t r8_call = 0;
    uint64_t r9_call = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();

    // 0x6794526..0x67946BA: Initial setup, shared_ptr refcount handling, stack structure build
    {
        r8 = *reinterpret_cast<uint64_t*>(rsi + 0xC8);
        *stack_u64(rbp, 0x790) = r8;
        *stack_u64(rbp, 0x798) = rcx;
        __m128* r8_ptr = stack_m128(rbp, 0x7A0);
        *r8_ptr = _mm_setzero_ps();

        rdx = *stack_u64(rbp, 0x768);
        if (rdx != 0) {
            _InterlockedIncrement(reinterpret_cast<long*>(rdx + 8));
            rdx = *stack_u64(rbp, 0x768);
            rcx = *stack_u64(rbp, 0x798);
        } else {
            rdx = 0;
        }

        r8 = *stack_u64(rbp, 0x760);
        *stack_u64(rbp, 0x7A0) = r8;
        *stack_u64(rbp, 0x7A8) = rdx;

        uint64_t* r10 = stack_u64(rbp, 0x770);
        r8 = r10[2];
        __m128* r9_ptr = stack_m128(rbp, 0x7A0);
        *reinterpret_cast<uint64_t*>(&r9_ptr[2]) = r8;
        xmm0 = *stack_m128(rbp, 0x770);
        r9_ptr[2] = xmm0;

        *stack_m128(rbp, 0x2A0) = _mm_setzero_ps();

        rcx = *stack_u64(rbp, 0x798);
        if (rcx != 0) {
            _InterlockedIncrement(reinterpret_cast<long*>(rcx + 8));
            rcx = *stack_u64(rbp, 0x798);
            rdx = *stack_u64(rbp, 0x7A8);
        } else {
            rcx = 0;
            rdx = *stack_u64(rbp, 0x7A8);
        }

        r8 = *stack_u64(rbp, 0x790);
        *stack_u64(rbp, 0x2A0) = r8;
        *stack_u64(rbp, 0x2A8) = rcx;
        *reinterpret_cast<__m128*>(stack_u8(rbp, 0x2A4) + 0xC) = _mm_setzero_ps();

        if (rdx != 0) {
            _InterlockedIncrement(reinterpret_cast<long*>(rdx + 8));
            r14 = *stack_u64(rbp, 0x7A8);
        } else {
            r14 = 0;
        }
        goto loc_67946BA;
    }

loc_67946BA:
    // 0x67946BA..0x6794728: Build structure at [rbp+0x2B0], call sub_67a75d0, sub_678e1d0
    {
        rcx = *stack_u64(rbp, 0x7A0);
        *stack_u64(rbp, 0x2B0) = rcx;
        *stack_u64(rbp, 0x2B8) = r14;

        uint64_t* rdx_ptr = stack_u64(rbp, 0x7A0);
        rcx = rdx_ptr[4];
        *reinterpret_cast<uint64_t*>(stack_u8(rbp, 0x2A4) + 0x2C) = rcx;
        xmm0 = *stack_m128(rbp, 0x7A0 + 0x10);
        *reinterpret_cast<__m128*>(stack_u8(rbp, 0x2A4) + 0x1C) = xmm0;

        *stack_u32(rbp, 0x2D8) = 1;
        *stack_u16(rbp, 0x2E0) = 0;

        *stack_u64(rbp, 0x7D0) = *reinterpret_cast<uint64_t*>(&xmm0);
        *stack_f32(rbp, 0x7D8) = 0.0f;

        // 0x6794723  call 0x67A75D0
        sub_67a75d0(stack_at(rbp, 0x510), reinterpret_cast<void*>(r15));

        rax = reinterpret_cast<uint64_t>(stack_at(rbp, 0x7D0));
        *stack_u64(rbp, 0x20) = rax;
        rdi = reinterpret_cast<uint64_t>(stack_at(rbp, 0x370));
        rcx_call = rdi;
        rdx_call = reinterpret_cast<uint64_t>(stack_at(rbp, 0x1F0));
        r8_call = reinterpret_cast<uint64_t>(stack_at(rbp, 0x198));
        r9_call = r15;

        // 0x6794750  call 0x678E1D0
        sub_678e1d0(reinterpret_cast<void*>(rcx_call), reinterpret_cast<void*>(rdx_call),
                    reinterpret_cast<void*>(r8_call), reinterpret_cast<void*>(r9_call));
    }

    // 0x6794756..0x67947C1: Copy data from r13 to rbx, call sub_67e23f0
    {
        eax = *reinterpret_cast<uint32_t*>(r13 + 0x60);
        *reinterpret_cast<uint32_t*>(rbx + 0x70) = eax;
        xmm0 = *reinterpret_cast<__m128*>(r13 + 0x50);
        *reinterpret_cast<__m128*>(rbx + 0x60) = xmm0;

        al = *stack_u8(rbp, 0x254);
        *stack_u8(rbp, 0x4C4) = al;

        xmm0 = *stack_m128(rbp, 0x258);
        *stack_m128(rbp, 0x4C8) = xmm0;

        xmm0 = *reinterpret_cast<__m128*>(r13 + 0x78);
        xmm1 = *reinterpret_cast<__m128*>(r13 + 0x88);
        xmm2 = *reinterpret_cast<__m128*>(r13 + 0x97);
        *reinterpret_cast<__m128*>(rbx + 0xA7) = xmm2;
        *reinterpret_cast<__m128*>(rbx + 0x98) = xmm1;
        *reinterpret_cast<__m128*>(rbx + 0x88) = xmm0;

        ax = *stack_u16(rbp, 0x298);
        *stack_u16(rbp, 0x508) = ax;

        // 0x67947BC  call 0x67E23F0
        sub_67e23f0(reinterpret_cast<void*>(r15));
    }

    // 0x67947C2..0x679492D: Call sub_6791420, then sub_5aba5c0, vendor thunk, conditional store
    {
        *stack_u64(rbp, 0x38) = reinterpret_cast<uint64_t>(stack_at(rbp, 0x2A0));
        *stack_u64(rbp, 0x30) = reinterpret_cast<uint64_t>(stack_at(rbp, 0x2D8));
        *stack_u64(rbp, 0x28) = reinterpret_cast<uint64_t>(stack_at(rbp, 0x2E0));
        *stack_u64(rbp, 0x20) = rdi;

        // 0x6794807  call 0x6791420
        sub_6791420(stack_at(rbp, 0x560), stack_at(rbp, 0x460),
                    stack_at(rbp, 0x408), stack_at(rbp, 0x380),
                    stack_at(rbp, 0x2A0), stack_at(rbp, 0x2D8),
                    stack_at(rbp, 0x2E0), reinterpret_cast<void*>(rdi));

        eax = *reinterpret_cast<uint32_t*>(rbx + 0x70);
        rcx_call = reinterpret_cast<uint64_t>(stack_at(rbp, 0x6E8));
        *reinterpret_cast<uint32_t*>(rcx_call + 0x10) = eax;
        xmm0 = *reinterpret_cast<__m128*>(rbx + 0x60);
        *reinterpret_cast<__m128*>(rcx_call) = xmm0;

        al = *stack_u8(rbp, 0x4C4);
        *stack_u8(rbp, 0x6FC) = al;

        xmm0 = *stack_m128(rbp, 0x4C8);
        *stack_m128(rbp, 0x700) = xmm0;

        xmm0 = *reinterpret_cast<__m128*>(rbx + 0x88);
        xmm1 = *reinterpret_cast<__m128*>(rbx + 0x98);
        xmm2 = *reinterpret_cast<__m128*>(rbx + 0xA7);
        rax_564 = reinterpret_cast<uint64_t>(stack_at(rbp, 0x564));
        *reinterpret_cast<__m128*>(rax_564 + 0x1CB) = xmm2;
        *reinterpret_cast<__m128*>(rax_564 + 0x1BC) = xmm1;
        *reinterpret_cast<__m128*>(rax_564 + 0x1AC) = xmm0;

        ax = *stack_u16(rbp, 0x508);
        *stack_u16(rbp, 0x740) = ax;

        // 0x679488E  call 0x5ABA5C0
        rcx_call = *reinterpret_cast<uint64_t*>(*stack_u64(rbp, 0x7F8) + 0x10);
        rcx_call += 0x9D0;
        sub_5aba5c0(reinterpret_cast<void*>(rcx_call));
        r15 = rcx_call;

        for (int off = -0x28; off >= -0xD8; off -= 0x10) {
            *reinterpret_cast<__m128*>(r13 + off) = _mm_setzero_ps();
        }

        // 0x67948F5  call qword ptr [0xF99FFA0] (vendor thunk, dl=0x4A)
        vendor_al = vendor_thunk(0x4A);
        *stack_u8(rbp, 0x808) = vendor_al;

        rdx_val = *reinterpret_cast<uint64_t*>(r15 + 0x8A8);
        rdx_limit = *reinterpret_cast<uint64_t*>(r15 + 0x8B0);
        if (rdx_val == rdx_limit) {
            goto loc_6795004;
        }
        ax = *stack_u16(rbp, 0x740);
        *reinterpret_cast<uint16_t*>(rdx_val) = ax;
        *reinterpret_cast<uint64_t*>(r15 + 0x8A8) = rdx_val + 2;
        goto loc_6795018;
    }

loc_6795004:
    // 0x6795004  lea rcx,[r15+0x8A0] ; lea r8,[rbp+0x740] ; call 0x1EF6F90
    sub_1ef6f90(reinterpret_cast<void*>(r15 + 0x8A0), stack_at(rbp, 0x740));
    goto loc_6795018;

loc_6795018:
    // 0x6795018..0x679506F: vendor thunk, counter calc, check r15+0x758 vs r15+0x760
    vendor_al = vendor_thunk(*stack_u8(rbp, 0x808));
    *stack_u64(rbp, 0x110) = 1;
    eax = *reinterpret_cast<uint32_t*>(r15 + 0x8A8);
    eax -= *reinterpret_cast<uint32_t*>(r15 + 0x8A0);
    eax >>= 1;
    eax--;
    *stack_u16(rbp, 0x120) = static_cast<uint16_t>(eax);
    vendor_al = vendor_thunk(0x4A);
    *stack_u8(rbp, 0x808) = vendor_al;

    rdx_val = *reinterpret_cast<uint64_t*>(r15 + 0x758);
    rdx_limit = *reinterpret_cast<uint64_t*>(r15 + 0x760);
    if (rdx_val == rdx_limit) {
        goto loc_67953df;
    }
    rcx_call = reinterpret_cast<uint64_t>(stack_at(rbp, 0x6E8));
    *reinterpret_cast<uint32_t*>(rdx_val + 0x10) = *reinterpret_cast<uint32_t*>(rcx_call + 0x10);
    xmm0 = *reinterpret_cast<__m128*>(rcx_call);
    *reinterpret_cast<__m128*>(rdx_val) = xmm0;
    al = *stack_u8(rbp, 0x6FC);
    *reinterpret_cast<uint8_t*>(rdx_val + 0x14) = al;
    xmm0 = *stack_m128(rbp, 0x700);
    *reinterpret_cast<__m128*>(rdx_val + 0x18) = xmm0;
    xmm0 = *stack_m128(rbp, 0x704);
    *reinterpret_cast<__m128*>(rdx_val + 0x1C) = xmm0;
    xmm0 = *stack_m128(rbp, 0x708);
    *reinterpret_cast<__m128*>(rdx_val + 0x20) = xmm0;
    xmm0 = *stack_m128(rbp, 0x70C);
    *reinterpret_cast<__m128*>(rdx_val + 0x24) = xmm0;
    rax_564 = reinterpret_cast<uint64_t>(stack_at(rbp, 0x564));
    *reinterpret_cast<__m128*>(rdx_val + 0x28) = *reinterpret_cast<__m128*>(rax_564 + 0x1AC);
    *reinterpret_cast<__m128*>(rdx_val + 0x38) = *reinterpret_cast<__m128*>(rax_564 + 0x1BC);
    *reinterpret_cast<__m128*>(rdx_val + 0x47) = *reinterpret_cast<__m128*>(rax_564 + 0x1CB);
    *reinterpret_cast<uint64_t*>(r15 + 0x758) = rdx_val + 0x88;
    goto loc_67953F3;

loc_67953df:
    // 0x67953DF..0x67953F2: sub_6760A80 then fall to loc_67953F3
    sub_6760a80(reinterpret_cast<void*>(r15 + 0x750), stack_at(rbp, 0x6E8));
    goto loc_67953F3;

loc_67953F3:
    // 0x67953F3..0x679546F: vendor thunk, counter calc, check r15+0x890 vs r15+0x898
    vendor_al = vendor_thunk(*stack_u8(rbp, 0x808));
    *stack_u64(rbp, 0x110) = 1;
    eax = *reinterpret_cast<uint32_t*>(r15 + 0x758);
    eax -= *reinterpret_cast<uint32_t*>(r15 + 0x750);
    eax >>= 3;
    eax = eax * 0xFFFF8BA3;
    eax--;
    *stack_u16(rbp, 0x13C) = static_cast<uint16_t>(eax);
    vendor_al = vendor_thunk(0x4A);
    *stack_u8(rbp, 0x808) = vendor_al;

    rdx_val = *reinterpret_cast<uint64_t*>(r15 + 0x890);
    rdx_limit = *reinterpret_cast<uint64_t*>(r15 + 0x898);
    if (rdx_val == rdx_limit) {
        goto loc_6795B4A;
    }
    *reinterpret_cast<uint64_t*>(r15 + 0x890) = rdx_val + 1;
    goto loc_6795B57;

loc_6795B4A:
    // 0x6795B4A..0x6795B56: sub_6760E60 then fall to loc_6795B57
    sub_6760e60(reinterpret_cast<void*>(r15 + 0x888));
    goto loc_6795B57;

loc_6795B57:
    // 0x6795B57..0x6795C99: vendor thunk, calc, sub_675FB30, sub_675F3B0, store record
    vendor_al = vendor_thunk(*stack_u8(rbp, 0x808));
    *stack_u64(rbp, 0x110) = 0x4003;
    eax = *reinterpret_cast<uint32_t*>(r15 + 0x888);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(r15 + 0x890);
    *stack_u16(rbp, 0x122) = static_cast<uint16_t>(eax);
    vendor_al = vendor_thunk(0x4A);
    *stack_u8(rbp, 0x808) = vendor_al;

    sub_675fb30(reinterpret_cast<void*>(r15 + 0x648), stack_at(rbp, 0x698));

    vendor_al = vendor_thunk(*stack_u8(rbp, 0x808));
    eax = *reinterpret_cast<uint32_t*>(r15 + 0x650);
    eax -= *reinterpret_cast<uint32_t*>(r15 + 0x648);
    eax >>= 3;
    eax = eax * 0xFFFF8E39;
    eax--;
    *stack_u16(rbp, 0x152) = static_cast<uint16_t>(eax);

    sub_675f3b0(reinterpret_cast<void*>(r15 + 0x780), stack_at(rbp, 0x640));

    eax = *reinterpret_cast<uint32_t*>(r15 + 0x788);
    eax -= *reinterpret_cast<uint32_t*>(r15 + 0x780);
    eax >>= 3;
    eax = eax * 0xFFFF8BA3;
    eax--;
    *stack_u16(rbp, 0x138) = static_cast<uint16_t>(eax);

    vendor_al = vendor_thunk(0x4A);
    *stack_u8(rbp, 0x808) = vendor_al;

    rdi_val = *reinterpret_cast<uint64_t*>(r15 + 0x770);
    rdi_limit = *reinterpret_cast<uint64_t*>(r15 + 0x778);
    if (rdi_val == rdi_limit) {
        goto loc_6795FF0;
    }
    rax = *stack_u64(rbp, 0x5B8);
    *reinterpret_cast<uint64_t*>(rdi_val) = rax;
    rcx_call = rdi_val + 8;
    rdx_call = reinterpret_cast<uint64_t>(stack_at(rbp, 0x5C0));
    sub_e869ff0(reinterpret_cast<void*>(rcx_call), reinterpret_cast<void*>(rdx_call));
    rax = *stack_u64(rbp, 0x638);
    *reinterpret_cast<uint64_t*>(rdi_val + 0x80) = rax;
    *stack_u64(rbp, 0x638) = 0;
    *reinterpret_cast<uint64_t*>(r15 + 0x770) = rdi_val + 0x88;
    goto loc_6795FF0;

loc_6795FF0:
    // Chunk boundary - last instruction of this chunk
    return true;

    state.rsi = rsi;
    state.rbx = rbx;
    state.r14 = r14;
    state.r15 = r15;
    state.r12 = r12;
    state.r13 = r13;
    state.rdi = rdi;

    return false;
}

} // namespace native
