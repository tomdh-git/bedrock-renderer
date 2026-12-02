// LIFT 0xbcbade0 size 0x272 1.26.62.01 sub_bcbade0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcbade0.h"
#include "client/features/render/native/helpers/sub_bc37320.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native {
// Tail-jump helper at 0xe935700 (jmp sub_392960); forwards its RCX argument.
void* sub_e935700(void* a0);
}

namespace native::helpers {

LIFT_FN(sub_bcbade0, "sub_bcbade0", 0xbcbade0, sub_bcbade0, nullptr);

// Verbatim call instructions from the disassembly of [0xbcbade0, 0xbcbb052).
#if 0
0xbcbafe1  call 0xBC37320
0xbcbb027  call 0xE935700
0xbcbb04b  call qword ptr [0xF9A8C78]
#endif

// rbp = frame + 0x2c for every [rbp+off] access in the listing.
static_assert(sizeof(void*) == 8, "sub_bcbade0 x64 ABI");

void sub_bcbade0(void* a1, void* a2, void* a3, void* a4,
                 void* a5, void* a6, void* a7, void* a8) {
    alignas(16) std::uint8_t frame[0x1D0];

    auto st8  = [&](std::size_t o, std::uint8_t  v) { std::memcpy(frame + o, &v, 1); };
    auto st16 = [&](std::size_t o, std::uint16_t v) { std::memcpy(frame + o, &v, 2); };
    auto st32 = [&](std::size_t o, std::uint32_t v) { std::memcpy(frame + o, &v, 4); };
    auto st64 = [&](std::size_t o, std::uint64_t v) { std::memcpy(frame + o, &v, 8); };
    auto stf8 = [&](std::size_t o, double v)        { std::memcpy(frame + o, &v, 8); };
    auto stz  = [&](std::size_t o, std::size_t n)   { std::memset(frame + o, 0, n); };
    auto ld64 = [&](std::size_t o) { std::uint64_t v; std::memcpy(&v, frame + o, 8); return v; };

    // 0xbcbade0..0xbcbaff0
    // 0xbcbadf2  mov qword ptr [rbp+0x198],0xFFFFFFFFFFFFFFFE
    st64(0x1C4, 0xFFFFFFFFFFFFFFFEull);

    // 0xbcbaf6b  mov r8,[r8]   (a3 is dereferenced; value stored twice below)
    const std::uint64_t r8v = *reinterpret_cast<const std::uint64_t*>(a3);
    const std::uint32_t one = 0x3F800000u;
    // 0xbcbae40  movsd xmm1,[0xEFD3400]
    const double dg = native::gameData<double>(0xEFD3400);

    // 0xbcbae1c..0xbcbae3c: rbp-0x2C, rbp-0x28, rbp-0x18, rbp-0x14, rbp-0x04, rbp+0x00
    st32(0x00, one); stz(0x04, 16);
    st32(0x14, one); stz(0x18, 16);
    st32(0x28, one); stz(0x2C, 16);
    // 0xbcbae40..0xbcbae6e: rbp+0x10 .. rbp+0x50
    stf8(0x3C, dg);  stz(0x44, 16);
    st32(0x54, one); stz(0x58, 16);
    st32(0x68, one); stz(0x6C, 16);
    st32(0x7C, one);
    // 0xbcbae6e..0xbcbae78: rbp+0x64
    st64(0x90, 0x3F80000000000001ull);
    // 0xbcbae7c..0xbcbaed0: rbp+0x6C .. rbp+0xE4
    stz(0x98, 16);  st32(0xA8, one);
    stz(0xAC, 16);  st32(0xBC, one);
    stz(0xC0, 16);  stf8(0xD0, dg);
    stz(0xD8, 16);  st32(0xE8, one);
    stz(0xEC, 16);  st32(0xFC, one);
    stz(0x100, 16); st32(0x110, one);
    stz(0x114, 16);
    // 0xbcbaee1..0xbcbaf19: rbp+0x106 .. rbp+0x138
    st8(0x132, 2);  st32(0x134, 0);
    st8(0x138, 0);  stz(0x148, 16);
    stz(0x13C, 16);
    // 0xbcbaf07..0xbcbaf40: rbp+0x12C .. rbp+0x14E
    st8(0x158, 8);  st64(0x15C, 0);
    st32(0x164, 0); st8(0x168, 8);
    st64(0x16C, 0); st64(0x172, 0);
    st8(0x17A, 0xFF);
    // 0xbcbaf47..0xbcbaf61: rbp+0xFC, rbp+0xF8, rbp+0x104, rbp+0x100
    st8(0x128, 0xF);  st32(0x124, 1);
    st16(0x130, 0);   st32(0x12C, 0);
    // 0xbcbaf6e..0xbcbaf72: rbp+0x54, rbp+0x5C
    st64(0x80, r8v);  st64(0x88, r8v);
    // 0xbcbaf76..0xbcbafb3: rbp+0x150 .. rbp+0x190
    st32(0x17C, one); stz(0x180, 16);
    st32(0x190, one); stz(0x194, 16);
    st32(0x1A4, one); stz(0x1A8, 16);
    st32(0x1B8, one); st8(0x1BC, 0);

    // 0xbcbafe1  call 0xBC37320
    // rcx=a1, rdx=&frame(rbp-0x2C), r8=&frame[0x17c](rbp+0x150), r9=a2,
    // stack: 0x20=a6, 0x28=a4, 0x30=a5, 0x38=a7, 0x40=a8.
    using BuildFn = std::uintptr_t (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*);
    reinterpret_cast<BuildFn>(&sub_bc37320)(a1, frame, frame + 0x17C, a2,
                                            a6, a4, a5, a7, a8);

    // 0xbcbafe7..0xbcbaff0
    // 0xbcbafe7  cmp byte ptr [rbp+0x190],1
    // 0xbcbafee  jne short 0xBCBB02D
    if (frame[0x1BC] == 1) {
        // 0xbcbaff0  mov rcx,[rbp+0x150]
        // 0xbcbaff7  test rcx,rcx
        // 0xbcbaffa  je short 0xBCBB02D
        void* ptr = reinterpret_cast<void*>(ld64(0x17C));
        if (ptr != nullptr) {
            // 0xbcbaffc  mov rdx,[rbp+0x160]
            // 0xbcbb003  sub rdx,rcx
            // 0xbcbb006  cmp rdx,0x1000
            // 0xbcbb00d  jb short 0xBCBB027
            const std::uint64_t span = ld64(0x18C) - reinterpret_cast<std::uint64_t>(ptr);
            if (span < 0x1000) {
                // 0xbcbb027  call 0xE935700
                using FreeFn = void* (*)(void*, std::uint64_t);
                reinterpret_cast<FreeFn>(&native::sub_e935700)(ptr, span);
            } else {
                // 0xbcbb00f  mov rax,[rcx-8]
                // 0xbcbb013  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbcbb017  sub rcx,rax
                // 0xbcbb01a  cmp rcx,0x20
                // 0xbcbb01e  jae short 0xBCBB038
                const std::uint64_t header =
                    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(ptr) - 8);
                const std::uint64_t adjusted =
                    reinterpret_cast<std::uint64_t>(ptr) - 8 - header;
                if (adjusted >= 0x20) {
                    // 0xbcbb038  mov qword ptr [rsp+0x20],0
                    // 0xbcbb041  xor ecx,ecx
                    // 0xbcbb043  xor edx,edx
                    // 0xbcbb045  xor r8d,r8d
                    // 0xbcbb048  xor r9d,r9d
                    // 0xbcbb04b  call qword ptr [0xF9A8C78]
                    using InvalidFn = void (*)(std::uint64_t, std::uint64_t, void*, void*, std::uint64_t);
                    native::gameData<InvalidFn>(0xF9A8C78)(0, 0, nullptr, nullptr, 0);
                    // 0xbcbb051  int3 (invalid-parameter handler does not return)
                    return;
                }
                // 0xbcbb020  or rdx,0x27
                // 0xbcbb024  mov rcx,rax
                using FreeFn = void* (*)(void*, std::uint64_t);
                reinterpret_cast<FreeFn>(&native::sub_e935700)(
                    reinterpret_cast<void*>(header), span | 0x27);
            }
        }
    }
    // 0xbcbb02d..0xbcbb038: epilogue / void return
}

} // namespace native::helpers
