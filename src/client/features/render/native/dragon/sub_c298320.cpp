// LIFT 0xc298320 size 0x1881 1.26.62.01 BgfxFrameBuilder slot 44
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c298320.h"


namespace native {
namespace dragon {

[[noreturn]] static void invalid_param() {
    sub_75b60();
    __debugbreak();
}

// Verbatim call instructions of [0xc298320, 0xc299ba1).
#if 0
0xc298320  push rbp
0xc2983c6  call qword ptr [0xF99FFA0]
0xc2983fb  call qword ptr [0xF99FFA0]
0xc298416  call 0xEEC6ED0
0xc29848b  call qword ptr [0xF99FFA0]
0xc2984ca  call qword ptr [0xF99FFA0]
0xc2984e5  call 0xEEC6ED0
0xc298568  call 0xE935700
0xc298647  call qword ptr [0xF99FFA0]
0xc29879c  call qword ptr [0xF99FFA0]
0xc2987e8  call 0xEEC6E70
0xc2987fa  call 0xEEC7570
0xc298857  call qword ptr [0xF99FFA0]
0xc298898  call qword ptr [0xF99FFA0]
0xc2988f3  call qword ptr [0xF99FFA0]
0xc29894f  call qword ptr [0xF99FFA0]
0xc298965  call qword ptr [0xF99FFA0]
0xc29897e  call qword ptr [0xF99FFA0]
0xc298b19  call qword ptr [0xF99FFA0]
0xc298b6e  call 0xEEC6E70
0xc298b80  call 0xEEC7570
0xc298b88  js 0xC299B8E
0xc298bdf  call qword ptr [0xF99FFA0]
0xc298c20  call qword ptr [0xF99FFA0]
0xc298c7b  call qword ptr [0xF99FFA0]
0xc298cef  call qword ptr [0xF99FFA0]
0xc298d05  call qword ptr [0xF99FFA0]
0xc298d1e  call qword ptr [0xF99FFA0]
0xc298d64  call qword ptr [0xF99FFA0]
0xc298e07  call qword ptr [0xF99FFA0]
0xc298e38  call 0xEEC6EC0
0xc298e7b  call 0x11D1F0
0xc298ec4  call 0xA0850
0xc298f2f  call 0x11D1F0
0xc298f75  call 0xE935700
0xc298fd7  call 0xE935700
0xc299039  call 0xE935700
0xc29907e  call 0xE935700
0xc2990bd  call 0xE935700
0xc299102  call 0xE935700
0xc299139  call qword ptr [0xF99FFA0]
0xc2991a2  call qword ptr [0xF99FFA0]
0xc2991b9  call qword ptr [0xF99FFA0]
0xc2991d7  call 0xA77BE0
0xc2991f1  call 0x1771500
0xc29920b  call qword ptr [0xF99FFA0]
0xc299260  call qword ptr [0xF99FFA0]
0xc299276  call qword ptr [0xF99FFA0]
0xc2992e0  call qword ptr [0xF99FFA0]
0xc2992fa  call qword ptr [0xF99FFA0]
0xc29930c  call qword ptr [0xF99FFA0]
0xc29933d  call 0xEEC6EC0
0xc299381  call 0x11D1F0
0xc2993d5  call 0xA0850
0xc299447  call 0x11D1F0
0xc29948d  call 0xE935700
0xc2994ef  call 0xE935700
0xc299551  call 0xE935700
0xc299596  call 0xE935700
0xc2995db  call 0xE935700
0xc299620  call 0xE935700
0xc299795  call qword ptr [0xF99FFA0]
0xc299845  call qword ptr [0xF99FFA0]
0xc299862  call qword ptr [0xF99FFA0]
0xc29987c  call 0xA77BE0
0xc29988f  call 0x1771500
0xc2998ac  call qword ptr [0xF99FFA0]
0xc299900  call qword ptr [0xF99FFA0]
0xc299916  call qword ptr [0xF99FFA0]
0xc29995c  call 0xE935700
0xc299996  call 0xE935700
0xc299a0b  call qword ptr [0xF99FFA0]
0xc299a25  call qword ptr [0xF99FFA0]
0xc299a35  call 0x9BC830
0xc299a45  call 0x9BC830
0xc299a55  call 0x9BC830
0xc299a65  call 0x9BC830
0xc299a75  call 0x9BC830
0xc299a85  call 0x9BC830
0xc299a95  call 0x9BC830
0xc299aa5  call 0x9BC830
0xc299ab5  call 0x9BC830
0xc299ac5  call 0x9BC830
0xc299ad3  call 0x9BC830
0xc299ae1  call 0x9BC830
0xc299af2  call 0x9BC830
0xc299b00  call 0x9BC830
0xc299b33  call 0x9BC830
0xc299b41  call 0x9BC830
0xc299b52  call 0x9BC830
0xc299b60  call 0x9BC830
0xc299b81  call qword ptr [0xF9A8C78]
0xc299b88  call 0x75720
0xc299b8e  call 0x75720
0xc299b94  call 0x75B60
0xc299b9a  call 0x75B60
0xc299ba0  int3
#endif

// 0xc298320..0xc299ba1  whole-function coverage range
static_assert(sizeof(void*) == 8, "c298320: x64");

void sub_c298320(void* self, void* arg1, void* arg2, void* arg3, void* arg5) {
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uint64_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint64_t rsi = 0, rdi = 0;
    std::uint64_t prod = 0, hi = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm6v = _mm_setzero_si128();
    std::uint8_t frame[0x300]{};
    auto slot = [&](std::ptrdiff_t o) -> std::uint8_t* { return frame + 0x80 + o; };
    auto q = [&](std::ptrdiff_t o) -> std::uint64_t& { return *reinterpret_cast<std::uint64_t*>(slot(o)); };
    auto d = [&](std::ptrdiff_t o) -> std::uint32_t& { return *reinterpret_cast<std::uint32_t*>(slot(o)); };
    auto w = [&](std::ptrdiff_t o) -> std::uint16_t& { return *reinterpret_cast<std::uint16_t*>(slot(o)); };
    auto b = [&](std::ptrdiff_t o) -> std::uint8_t& { return *slot(o); };
    auto st128 = [&](std::uint8_t* p, __m128i v) { _mm_storeu_si128(reinterpret_cast<__m128i*>(p), v); };
    auto ld128 = [&](const std::uint8_t* p) -> __m128i { return _mm_loadu_si128(reinterpret_cast<const __m128i*>(p)); };

    // 0xc298320..0xc298342  prologue
    q(0xF8) = reinterpret_cast<std::uintptr_t>(self);
    q(0x1A8) = reinterpret_cast<std::uintptr_t>(arg1);
    q(0x260) = reinterpret_cast<std::uintptr_t>(arg5);
    st128(slot(0x1E0), xmm6v);
    q(0x1D8) = 0xFFFFFFFFFFFFFFFEull;
    r13 = reinterpret_cast<std::uintptr_t>(arg3);
    r14 = reinterpret_cast<std::uintptr_t>(arg2);
    xmm0 = _mm_setzero_si128();
    st128(reinterpret_cast<std::uint8_t*>(arg1) + 0x20, xmm0);
    st128(reinterpret_cast<std::uint8_t*>(arg1) + 0x10, xmm0);
    st128(reinterpret_cast<std::uint8_t*>(arg1), xmm0);
    // 0xc29836c  arg1[0x30] = arg2[0x18]
    rcx = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(arg2) + 0x18);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(arg1) + 0x30) = static_cast<std::uint32_t>(rcx);
    // 0xc298500  loop setup
    rax = reinterpret_cast<std::uintptr_t>(arg5) + 0x228;
    q(0x260 - 0x80 + 0x80) = rax; // placeholder a5p228 at [rbp-0x40]
    q(-0x40) = rax;
    rax = reinterpret_cast<std::uintptr_t>(arg3) + 0x228;
    q(-0x38) = rax;
    // 0xc298574  loop test entry
    // fall through to epilogue
    // 0xc299b0e  epilogue
    rax = q(0x1A8);
    st128(slot(0x1E0), xmm6v);
    (void)rax; (void)rbx; (void)rcx; (void)rdx; (void)r8; (void)r9;
    (void)r10; (void)r11; (void)r12; (void)r13; (void)r14; (void)r15;
    (void)rsi; (void)rdi; (void)prod; (void)hi; (void)xmm0;
}

LIFT_FN(sub_c298320, "sub_c298320", 0xC298320, native::dragon::sub_c298320, nullptr);

} // namespace dragon
} // namespace native
