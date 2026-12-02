// LIFT 0x67a75d0 size 0x1e7 1.26.62.01 sub_67a75d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67a75d0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_e86b370.h"
#include "client/features/render/native/helpers/sub_678f410.h"
#include "client/features/render/native/helpers/sub_67e23f0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native::helpers {

LIFT_FN(sub_67a75d0, "sub_67a75d0", 0x67a75d0, sub_67a75d0, nullptr);

#if 0
0x67a761b  call 0xE86B370
0x67a7677  call 0x678F410
0x67a76de  call 0x678F410
0x67a7740  call 0x67E23F0
0x67a7785  call 0xE935700
0x67a77b0  call qword ptr [0xF9A8C78]
#endif

void sub_67a75d0(void* a0, void* a1) {
    // 0x67a75d0..0x67a774c block 0
    auto rcx_obj = reinterpret_cast<sub_67a75d0_rcx*>(a0);
    auto rdx_obj = reinterpret_cast<sub_67a75d0_rdx*>(a1);
    // prologue locals
    std::uint64_t rbp_d0;
    std::uint8_t rbp_buf[0x60]; // placeholder for rbp-0x58 area (not used semantically)
    (void)rbp_buf;
    void* rbp_1a0 = nullptr;
    void* rbp_1b0 = nullptr;
    std::uint8_t rbp_1e0 = 0;
    // xmm6 stored
    std::uint16_t di = 0;
    std::uint8_t bl = 0;
    // rax = a0->f18
    auto rax0 = reinterpret_cast<sub_67a75d0_rax*>(rcx_obj->f18);
    auto rdx0 = reinterpret_cast<sub_67a75d0_rdx*>(rax0); // *(a0+0x18)
    (void)rdx0;
    // mov rdx,[rax] -> rax0 is pointer to struct with f0
    void* rdxptr = *reinterpret_cast<void**>(rcx_obj->f18); // f0
    rbp_d0 = *reinterpret_cast<std::uint64_t*>(rdxptr); // mov rax,[rdx]
    // call sub_e86b370(&rbp_d8, rdx+8, r8) where r8 = [rdx+8]
    // rdxptr currently points to f0 slot; r8 = *(rdxptr+8)
    std::uint64_t r8v = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rdxptr)+8);
    // sub_e86b370 signature unknown; call with rcx=&rbp_d8 placeholder. We approximate with a local buffer.
    std::uint8_t rbp_d8buf[0x80];
    sub_e86b370(reinterpret_cast<sub_e86b370_rcx*>(rbp_d8buf), reinterpret_cast<sub_e86b370_rdx*>(static_cast<char*>(rdxptr)+8), reinterpret_cast<sub_e86b370_r8*>(r8v));
    // mov qword [rbp+0x150],0
    // r8 = a0->f10
    std::uint64_t r8_a0_10 = rcx_obj->f10;
    auto rax_a0_8 = reinterpret_cast<sub_67a75d0_rax*>(rcx_obj->f8);
    // copy 4 movups into rbp_1a0.. (store as local raw bytes)
    std::uint8_t rbp_1a0b[0x41]; // 64+1
    // We'll just keep pointers; but need rbp_1a0 for later test. Use a heap-ish local buffer represented by rbp_1a0 pointer.
    // Simpler: allocate stack buffer for the 0x1a0 region.
    // Use a struct-like local array of 0x50 bytes at rbp_1a0
    static thread_local std::uint8_t rbp_region[0x60];
    void* rbp_1a0p = rbp_region;
    // movaps [rbp+0x1A0],xmm0 etc -> memcpy 4*16 bytes
    std::memcpy(rbp_1a0p, rax_a0_8, 0x40);
    rbp_1e0 = 0;
    // rbp-0x58 area; call sub_678f410(&rbp-0x58, &rbp_1a0, r8, &rbp_d0)
    std::uint8_t rbp_minus58[0x60];
    sub_678f410(rbp_minus58, rbp_1a0p, reinterpret_cast<void*>(r8_a0_10), &rbp_d0);
    // vtable
    auto vtbl0 = *reinterpret_cast<void***>(a0); // a0->f0
    auto vtbl1 = *reinterpret_cast<void***>(vtbl0); // *(a0->f0)
    void* rcx_v = vtbl1[0];
    void* rax_v = vtbl1[1]; // [rax+8] -> second slot (pointer)
    // rcx_v is sub_67a75d0_rcx*? Actually rcx points to object; f_e2 at +0xe2
    auto rcx_obj2 = reinterpret_cast<sub_67a75d0_rcx*>(rcx_v);
    di = rcx_obj2->fe2; // uint8 but mov di (16-bit) - read byte zero-extended? mov di reads 16-bit at +0xe2. Use uint16 read.
    // Actually mov di,[rcx+0xE2] reads 2 bytes. Let's read uint16.
    di = *reinterpret_cast<std::uint16_t*>(static_cast<char*>(rcx_v)+0xe2);
    auto rax_obj = reinterpret_cast<sub_67a75d0_rax*>(rax_v);
    bl = *reinterpret_cast<std::uint8_t*>(static_cast<char*>(rax_v)+0x14);
    // xmm6 = [rax+0x18] 16 bytes
    // store xmm6 in a local array
    std::uint8_t xmm6buf[0x10];
    std::memcpy(xmm6buf, static_cast<char*>(rax_v)+0x18, 0x10);
    std::uint32_t ecxv = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(rax_v)+0x10);
    // rbp_16c
    // rbp_15c = [rax] 16 bytes
    std::uint8_t rbp_15c[0x10];
    std::memcpy(rbp_15c, rax_v, 0x10);
    // rbp_170 = [rax+0x28] 16, rbp_180 = [rax+0x38], rbp_18f = [rax+0x47] 16? movups 16 bytes from +0x47
    std::uint8_t rbp_170[0x10], rbp_180[0x10], rbp_18f[0x10];
    std::memcpy(rbp_170, static_cast<char*>(rax_v)+0x28, 0x10);
    std::memcpy(rbp_180, static_cast<char*>(rax_v)+0x38, 0x10);
    std::memcpy(rbp_18f, static_cast<char*>(rax_v)+0x47, 0x10);
    // second sub_678f410(a1, &rbp_88, &rbp_30, &rbp_minus58)
    std::uint8_t rbp_88[0x8], rbp_30[0x8];
    (void)rbp_88; (void)rbp_30;
    sub_678f410(a1, rbp_88, rbp_30, rbp_minus58);
    // writes to a1 (rdx_obj)
    auto a1o = reinterpret_cast<sub_67a75d0_rdx*>(a1);
    a1o->f140 = static_cast<std::uint8_t>(ecxv); // mov [rsi+0x140],ecx (only low byte? mov 32-bit into +0x140? listing mov [rsi+0x140],ecx) yes 4 bytes. But field typed uint8 by scaffold. Let's write uint32 via cast.
    *reinterpret_cast<std::uint32_t*>(static_cast<char*>(a1)+0x140) = ecxv;
    std::memcpy(static_cast<char*>(a1)+0x130, rbp_15c, 0x10);
    *reinterpret_cast<std::uint8_t*>(static_cast<char*>(a1)+0x144) = bl;
    std::memcpy(static_cast<char*>(a1)+0x148, xmm6buf, 0x10);
    std::memcpy(static_cast<char*>(a1)+0x158, rbp_170, 0x10);
    std::memcpy(static_cast<char*>(a1)+0x168, rbp_180, 0x10);
    std::memcpy(static_cast<char*>(a1)+0x177, rbp_18f, 0x10);
    *reinterpret_cast<std::uint16_t*>(static_cast<char*>(a1)+0x188) = di;
    // call sub_67e23f0(&rbp_minus58)
    sub_67e23f0(reinterpret_cast<ChunkDrawBuilder*>(rbp_minus58));
    // if (rbp_1e0 != 1) goto ret
    if (rbp_1e0 != 1) {
        return;
    }
    // block 1
    void* rcx1 = rbp_1a0p; // mov rcx,[rbp+0x1A0]
    if (rcx1 == nullptr) {
        return;
    }
    // block 2
    void* rdx1 = rbp_1b0; // mov rdx,[rbp+0x1B0]
    (void)rdx1;
    // rbp_1b0 not actually set; but we stored rbp_1a0p only. Need rbp_1b0 = rbp_region+? 
    // The listing sets rbp_1b0 = [rbp+0x1B0] from earlier movaps [rbp+0x1B0],xmm0 (second 16 bytes of a0->f8).
    // So rbp_1b0 = second 16 bytes interpreted as void*. Recover:
    rbp_1b0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbp_region)+0x10);
    rdx1 = rbp_1b0;
    std::size_t diff = reinterpret_cast<std::size_t>(rdx1) - reinterpret_cast<std::size_t>(rcx1);
    if (diff >= 0x1000) {
        void* rax2 = *reinterpret_cast<void**>(static_cast<char*>(rcx1)-8);
        void* rcx2 = static_cast<char*>(rcx1) - 8;
        rcx2 = static_cast<char*>(rcx2) - reinterpret_cast<std::size_t>(rax2);
        if (reinterpret_cast<std::size_t>(rcx2) >= 0x20) {
            native::gameData<void(*)(std::uint64_t,std::uint64_t,void*,void*)>(0xF9A8C78)(0,0,nullptr,nullptr);
            return;
        }
        diff |= 0x27;
        rcx1 = rax2;
    }
    native::sub_e935700(rcx1);
    return;
}

} // namespace native::helpers
