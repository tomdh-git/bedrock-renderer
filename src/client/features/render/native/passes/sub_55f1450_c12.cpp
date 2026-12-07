// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5602ffd..0x56047f8
#include "client/features/render/native/passes/sub_55f1450_c12.h"
#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {
namespace {

// 128-bit register model used only to make the SSE instruction stream auditable.
struct V4 {
    union {
        float f[4];
        uint32_t u[4];
        uint64_t u64[2];
        __m128 m128;
    };
    V4() : u64{0, 0} {}
};

static inline V4 v4_zero() { return V4(); }

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(&r, reinterpret_cast<const void*>(p), 16);
    return r;
}

static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 16);
}

static inline void v4_store_unaligned(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 16);
}

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

static inline uintptr_t imageBase() {
    // The image base is the module handle of Minecraft.Windows.exe
    // In the lifted context this is resolved via the framework.
    return reinterpret_cast<uintptr_t>(GetModuleHandleW(L"Minecraft.Windows.exe"));
}

} // namespace

static inline void sub_55f1450_chunk_c12(ChunkState_55f1450_c12& s) {
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;

    V4 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    V4 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;

    // 0x5602ffd..0x5603082: Copy vec4+field from [rdx+0x78]..[rdx+0x118] into [rcx-0x60]..[rcx+0x40]
    // 0x5602ffd  lea rdx,[rbp+0x2C10]
    rdx = rbp + 0x2C10;
    // 0x5603004  movups xmm0,[rdx+0x78]
    xmm0 = v4_load(rdx + 0x78);
    // 0x5603008  lea rcx,[rbp+0x2888]
    rcx = rbp + 0x2888;
    // 0x560300f  movups [rcx-0x60],xmm0
    v4_store_unaligned(rcx - 0x60, xmm0);
    // 0x5603013  movups xmm0,[rbp+0x2C98]
    xmm0 = v4_load(rbp + 0x2C98);
    // 0x560301a  movups xmm1,[rbp+0x2CA8]
    xmm1 = v4_load(rbp + 0x2CA8);
    // 0x5603021  movups xmm2,[rbp+0x2CB8]
    xmm2 = v4_load(rbp + 0x2CB8);
    // 0x5603028  movups xmm3,[rbp+0x2CC8]
    xmm3 = v4_load(rbp + 0x2CC8);
    // 0x560302f  movups [rbp+0x2838],xmm0
    v4_store(rbp + 0x2838, xmm0);
    // 0x5603036  movups [rbp+0x2848],xmm1
    v4_store(rbp + 0x2848, xmm1);
    // 0x560303d  movups [rbp+0x2858],xmm2
    v4_store(rbp + 0x2858, xmm2);
    // 0x5603044  movups [rbp+0x2868],xmm3
    v4_store(rbp + 0x2868, xmm3);
    // 0x560304b  movups xmm0,[rbp+0x2CD8]
    xmm0 = v4_load(rbp + 0x2CD8);
    // 0x5603052  movups [rbp+0x2878],xmm0
    v4_store(rbp + 0x2878, xmm0);
    // 0x5603059  movups xmm0,[rbp+0x2CE8]
    xmm0 = v4_load(rbp + 0x2CE8);
    // 0x5603060  movups [rbp+0x2888],xmm0
    v4_store(rbp + 0x2888, xmm0);
    // 0x5603067  movups xmm0,[rbp+0x2CF8]
    xmm0 = v4_load(rbp + 0x2CF8);
    // 0x560306e  movups [rbp+0x2898],xmm0
    v4_store(rbp + 0x2898, xmm0);
    // 0x5603075  movups xmm0,[rbp+0x2D08]
    xmm0 = v4_load(rbp + 0x2D08);
    // 0x560307c  movups [rbp+0x28A8],xmm0
    v4_store(rbp + 0x28A8, xmm0);
    // 0x5603083  mov eax,[rdx+0x118]
    rax = ld32(rdx + 0x118);
    // 0x5603089  mov [rcx+0x40],eax
    st32(rcx + 0x40, (uint32_t)rax);

    // 0x560308c..0x5603114: Copy vec4 fields [rdx+0x108]..[rdx+0x19C] into [rcx+0x30]..[rcx+0xC4]
    // 0x560308c  movups xmm0,[rdx+0x108]
    xmm0 = v4_load(rdx + 0x108);
    // 0x5603093  movups [rcx+0x30],xmm0
    v4_store_unaligned(rcx + 0x30, xmm0);
    // 0x5603097  movups xmm0,[rbp+0x2D2C]
    xmm0 = v4_load(rbp + 0x2D2C);
    // 0x560309e  movups xmm1,[rbp+0x2D3C]
    xmm1 = v4_load(rbp + 0x2D3C);
    // 0x56030a5  movups [rbp+0x28CC],xmm0
    v4_store(rbp + 0x28CC, xmm0);
    // 0x56030ac  movups [rbp+0x28DC],xmm1
    v4_store(rbp + 0x28DC, xmm1);
    // 0x56030b3  movups xmm0,[rbp+0x2D4C]
    xmm0 = v4_load(rbp + 0x2D4C);
    // 0x56030ba  movups [rbp+0x28EC],xmm0
    v4_store(rbp + 0x28EC, xmm0);
    // 0x56030c1  movups xmm0,[rbp+0x2D5C]
    xmm0 = v4_load(rbp + 0x2D5C);
    // 0x56030c8  movups [rbp+0x28FC],xmm0
    v4_store(rbp + 0x28FC, xmm0);
    // 0x56030cf  movups xmm0,[rbp+0x2D6C]
    xmm0 = v4_load(rbp + 0x2D6C);
    // 0x56030d6  movups [rbp+0x290C],xmm0
    v4_store(rbp + 0x290C, xmm0);
    // 0x56030dd  movups xmm0,[rbp+0x2D7C]
    xmm0 = v4_load(rbp + 0x2D7C);
    // 0x56030e4  movups [rbp+0x291C],xmm0
    v4_store(rbp + 0x291C, xmm0);
    // 0x56030eb  movups xmm0,[rbp+0x2D8C]
    xmm0 = v4_load(rbp + 0x2D8C);
    // 0x56030f2  movups [rbp+0x292C],xmm0
    v4_store(rbp + 0x292C, xmm0);
    // 0x56030f9  movups xmm0,[rbp+0x2D9C]
    xmm0 = v4_load(rbp + 0x2D9C);
    // 0x5603100  movups [rbp+0x293C],xmm0
    v4_store(rbp + 0x293C, xmm0);
    // 0x5603107  movups xmm0,[rdx+0x19C]
    xmm0 = v4_load(rdx + 0x19C);
    // 0x560310e  movups [rcx+0xC4],xmm0
    v4_store_unaligned(rcx + 0xC4, xmm0);

    // 0x5603115..0x56031b5: Conditional copy of [rdx+0x1AC..0x1BC] and [rdx+0x1E4..0x212] to [rcx+0xD4..0x13A]
    // 0x5603115  mov byte ptr [rbp+0x29D4],0
    st8(rbp + 0x29D4, 0);
    // 0x560311c  cmp byte ptr [rbp+0x2E34],1
    // 0x5603123  jne 0x56031B6
    if (ld8(rbp + 0x2E34) == 1) {
        // 0x5603129  movups xmm0,[rdx+0x1AC]
        xmm0 = v4_load(rdx + 0x1AC);
        // 0x5603130  movups xmm1,[rdx+0x1BC]
        xmm1 = v4_load(rdx + 0x1BC);
        // 0x5603137  movups [rcx+0xE4],xmm1
        v4_store_unaligned(rcx + 0xE4, xmm1);
        // 0x560313e  movups [rcx+0xD4],xmm0
        v4_store_unaligned(rcx + 0xD4, xmm0);
    }
    // 0x5603145  mov byte ptr [rbp+0x2990],0
    st8(rbp + 0x2990, 0);
    // 0x560314c  cmp byte ptr [rbp+0x2DF0],1
    // 0x5603153  jne short 0x5603177
    if (ld8(rbp + 0x2DF0) == 1) {
        // 0x5603155  movzx eax,byte ptr [rbp+0x2DDC]
        // 0x560315c  mov [rbp+0x297C],al
        st8(rbp + 0x297C, ld8(rbp + 0x2DDC));
        // 0x5603162  movaps xmm0,[rbp+0x2DE0]
        xmm0 = v4_load(rbp + 0x2DE0);
        // 0x5603169  movaps [rbp+0x2980],xmm0
        v4_store(rbp + 0x2980, xmm0);
        // 0x5603170  mov byte ptr [rbp+0x2990],1
        st8(rbp + 0x2990, 1);
    }
    // 0x5603177  movups xmm0,[rdx+0x1E4]
    xmm0 = v4_load(rdx + 0x1E4);
    // 0x560317e  movups xmm1,[rdx+0x1F4]
    xmm1 = v4_load(rdx + 0x1F4);
    // 0x5603185  movups xmm2,[rdx+0x204]
    xmm2 = v4_load(rdx + 0x204);
    // 0x560318c  movups xmm3,[rdx+0x212]
    xmm3 = v4_load(rdx + 0x212);
    // 0x5603193  movups [rcx+0x13A],xmm3
    v4_store_unaligned(rcx + 0x13A, xmm3);
    // 0x560319a  movups [rcx+0x12C],xmm2
    v4_store_unaligned(rcx + 0x12C, xmm2);
    // 0x56031a1  movups [rcx+0x11C],xmm1
    v4_store_unaligned(rcx + 0x11C, xmm1);
    // 0x56031a8  movups [rcx+0x10C],xmm0
    v4_store_unaligned(rcx + 0x10C, xmm0);
    // 0x56031af  mov byte ptr [rbp+0x29D4],1
    st8(rbp + 0x29D4, 1);

    // 0x56031b6..0x560324d: Init [rbp+0x2A00]=0, copy [rdx+0x230..0x240] to [rcx+0x168..0x158], init small-string, conditional vendor call
    // 0x56031b6  mov qword ptr [rbp+0x2A00],0
    st64(rbp + 0x2A00, 0);
    // 0x56031c1  movups xmm0,[rdx+0x230]
    xmm0 = v4_load(rdx + 0x230);
    // 0x56031c8  movups xmm1,[rdx+0x240]
    xmm1 = v4_load(rdx + 0x240);
    // 0x56031cf  movups [rcx+0x168],xmm1
    v4_store_unaligned(rcx + 0x168, xmm1);
    // 0x56031d6  movups [rcx+0x158],xmm0
    v4_store_unaligned(rcx + 0x158, xmm0);
    // 0x56031dd  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E50, 0);
    // 0x56031e8  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp + 0x2E58, 0xF);
    // 0x56031f3  mov byte ptr [rbp+0x2E40],0
    st8(rbp + 0x2E40, 0);
    // 0x56031fa  mov rax,[rbp+0x2E38]
    rax = ld64(rbp + 0x2E38);
    // 0x5603201  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x5603208  mov [rbp+0x29D8],rax
    st64(rbp + 0x29D8, rax);
    // 0x560320f  mov qword ptr [rbp+0x2A40],0
    st64(rbp + 0x2A40, 0);
    // 0x560321a  test rcx,rcx
    // 0x560321d  je short 0x560328C
    if (rcx != 0) {
        // 0x560321f  lea rax,[rbp+0x2E68]
        rax = rbp + 0x2E68;
        // 0x5603226  cmp rcx,rax
        // 0x5603229  je short 0x5603240
        if (rcx != rbp + 0x2E68) {
            // 0x560322b  mov [rbp+0x2A40],rcx
            st64(rbp + 0x2A40, rcx);
            // 0x5603232  jmp short 0x5603281
            goto chunk_exit_label_1;
        }
    }
    // 0x5603240:
    // 0x5603240  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x5603243  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x5603247  lea rdx,[rbp+0x2A08]
    rdx = rbp + 0x2A08;
    // 0x560324e  call qword ptr [0xF99FFA0]
    {
        using fn_t = void(*)(void*, void*);
        reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x5603254  mov [rbp+0x2A40],rax
    st64(rbp + 0x2A40, rax);
    // 0x560325b  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x5603262  test rcx,rcx
    // 0x5603265  je short 0x560328C
    if (rcx != 0) {
        // 0x5603267  lea rax,[rbp+0x2E68]
        rax = rbp + 0x2E68;
        // 0x560326e  cmp rcx,rax
        // 0x5603271  setne dl
        rdx = (rcx != rbp + 0x2E68) ? (uintptr_t)1 : (uintptr_t)0;
        // 0x5603274  mov rax,[rcx]
        rax = ld64(rcx);
        // 0x5603277  mov rax,[rax+0x20]
        rax = ld64(rax + 0x20);
        // 0x560327b  call qword ptr [0xF99FFA0]
        {
            using fn_t = void(*)(void*, void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }
    // 0x5603281:
    // 0x5603281  mov qword ptr [rbp+0x2EA0],0
    st64(rbp + 0x2EA0, 0);

    // 0x560328c..0x560333c: Restore small-string from [rbp+0x26D8], copy to [rbp+0x2A50], init fields, copy [rdx+0x38..0x70] to [rcx+0x10..0x238]
    chunk_exit_label_1:
    // 0x560328c  mov qword ptr [rbp+0x2A70],0
    st64(rbp + 0x2A70, 0);
    // 0x5603297  lea rdx,[rbp+0x26D8]
    rdx = rbp + 0x26D8;
    // 0x560329e  movups xmm0,[rdx]
    xmm0 = v4_load(rdx);
    // 0x56032a1  movups xmm1,[rdx+0x10]
    xmm1 = v4_load(rdx + 0x10);
    // 0x56032a5  lea rax,[rbp+0x2A50]
    rax = rbp + 0x2A50;
    // 0x56032ac  movups [rax+0x10],xmm1
    v4_store_unaligned(rax + 0x10, xmm1);
    // 0x56032b0  movups [rax],xmm0
    v4_store_unaligned(rax, xmm0);
    // 0x56032b3  mov qword ptr [rbp+0x26E8],0
    st64(rbp + 0x26E8, 0);
    // 0x56032be  mov qword ptr [rbp+0x26F0],0xF
    st64(rbp + 0x26F0, 0xF);
    // 0x56032c9  mov byte ptr [rbp+0x26D8],0
    st8(rbp + 0x26D8, 0);
    // 0x56032d0  mov rax,[rbp+0x26D0]
    rax = ld64(rbp + 0x26D0);
    // 0x56032d7  mov [rbp+0x2A48],rax
    st64(rbp + 0x2A48, rax);
    // 0x56032de  mov rax,[rdx+0x38]
    rax = ld64(rdx + 0x38);
    // 0x56032e2  lea rcx,[rbp+0x2A78]
    rcx = rbp + 0x2A78;
    // 0x56032e9  mov [rcx+0x10],rax
    st64(rcx + 0x10, rax);
    // 0x56032ed  movups xmm0,[rdx+0x28]
    xmm0 = v4_load(rdx + 0x28);
    // 0x56032f1  movups [rcx],xmm0
    v4_store_unaligned(rcx, xmm0);
    // 0x56032f4  mov rax,[rdx+0x50]
    rax = ld64(rdx + 0x50);
    // 0x56032f8  lea rcx,[rbp+0x2888]
    rcx = rbp + 0x2888;
    // 0x56032ff  mov [rcx+0x218],rax
    st64(rcx + 0x218, rax);
    // 0x5603306  movups xmm0,[rdx+0x40]
    xmm0 = v4_load(rdx + 0x40);
    // 0x560330a  movups [rcx+0x208],xmm0
    v4_store_unaligned(rcx + 0x208, xmm0);
    // 0x5603311  mov rax,[rdx+0x68]
    rax = ld64(rdx + 0x68);
    // 0x5603315  lea r8,[rbp+0x2AA8]
    r8 = rbp + 0x2AA8;
    // 0x560331c  mov [r8+0x10],rax
    st64(r8 + 0x10, rax);
    // 0x5603320  movups xmm0,[rdx+0x58]
    xmm0 = v4_load(rdx + 0x58);
    // 0x5603324  movups [r8],xmm0
    v4_store_unaligned(r8, xmm0);
    // 0x5603328  movups xmm0,[rdx+0x70]
    xmm0 = v4_load(rdx + 0x70);
    // 0x560332c  movups [rcx+0x238],xmm0
    v4_store_unaligned(rcx + 0x238, xmm0);

    // 0x5603333..0x5603340: call 0x56C4CA0 then fall through
    // 0x5603333  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x560333a  lea rdx,[rbp+0x27A0]
    rdx = rbp + 0x27A0;
    // 0x5603341  call 0x56C4CA0
    rax = sub_56c4ca0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x5603346  nop
    // 0x5603347  mov rax,[rbp+0x2A68]
    rax = ld64(rbp + 0x2A68);
    // 0x560334e  cmp rax,0x10
    // 0x5603352  jb short 0x560338C
    if (rax >= 0x10) {
        // 0x5603354  mov rcx,[rbp+0x2A50]
        rcx = ld64(rbp + 0x2A50);
        // 0x560335b  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x560335f  cmp rdx,0x1000
        // 0x5603366  jb short 0x5603387
        if (rdx >= 0x1000) {
            // 0x5603368  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x560336c  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x5603370  sub rcx,r8
            rcx -= r8;
            // 0x5603373  cmp rcx,0x20
            // 0x5603377  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x560337d  add rax,0x28
        rax += 0x28;
        // 0x5603381  mov rdx,rax
        rdx = rax;
        // 0x5603384  mov rcx,r8
        rcx = r8;
    }
    // 0x5603387  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x560338c..0x56033c8: reset small-string at [rbp+0x2A50], conditional vendor call
    // 0x560338c  mov qword ptr [rbp+0x2A60],0
    st64(rbp + 0x2A60, 0);
    // 0x5603397  mov qword ptr [rbp+0x2A68],0xF
    st64(rbp + 0x2A68, 0xF);
    // 0x56033a2  mov byte ptr [rbp+0x2A50],0
    st8(rbp + 0x2A50, 0);
    // 0x56033a9  mov rcx,[rbp+0x2A40]
    rcx = ld64(rbp + 0x2A40);
    // 0x56033b0  test rcx,rcx
    // 0x56033b3  je short 0x56033DA
    if (rcx != 0) {
        // 0x56033b5  lea rax,[rbp+0x2A08]
        rax = rbp + 0x2A08;
        // 0x56033bc  cmp rcx,rax
        // 0x56033bf  setne dl
        rdx = (rcx != rbp + 0x2A08) ? (uintptr_t)1 : (uintptr_t)0;
        // 0x56033c2  mov rax,[rcx]
        rax = ld64(rcx);
        // 0x56033c5  mov rax,[rax+0x20]
        rax = ld64(rax + 0x20);
        // 0x56033c9  call qword ptr [0xF99FFA0]
        {
            using fn_t = void(*)(void*, void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }
    // 0x56033cf  mov qword ptr [rbp+0x2A40],0
    st64(rbp + 0x2A40, 0);

    // 0x56033da..0x5603419: reset [rbp+0x29F0..0x29F8], conditional call 0xE935700
    // 0x56033da  mov rax,[rbp+0x29F8]
    rax = ld64(rbp + 0x29F8);
    // 0x56033e1  cmp rax,0x10
    // 0x56033e5  jb short 0x560341F
    if (rax >= 0x10) {
        // 0x56033e7  mov rcx,[rbp+0x29E0]
        rcx = ld64(rbp + 0x29E0);
        // 0x56033ee  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x56033f2  cmp rdx,0x1000
        // 0x56033f9  jb short 0x560341A
        if (rdx >= 0x1000) {
            // 0x56033fb  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x56033ff  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x5603403  sub rcx,r8
            rcx -= r8;
            // 0x5603406  cmp rcx,0x20
            // 0x560340a  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x5603410  add rax,0x28
        rax += 0x28;
        // 0x5603414  mov rdx,rax
        rdx = rax;
        // 0x5603417  mov rcx,r8
        rcx = r8;
    }
    // 0x560341a  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x560341f..0x5603462: reset small-string at [rbp+0x29E0], conditional clear [rbp+0x2808]
    // 0x560341f  mov qword ptr [rbp+0x29F0],0
    st64(rbp + 0x29F0, 0);
    // 0x560342a  mov qword ptr [rbp+0x29F8],0xF
    st64(rbp + 0x29F8, 0xF);
    // 0x5603435  mov byte ptr [rbp+0x29E0],0
    st8(rbp + 0x29E0, 0);
    // 0x560343c  cmp byte ptr [rbp+0x2820],1
    // 0x5603443  jne short 0x5603463
    if (ld8(rbp + 0x2820) == 1) {
        // 0x5603445  cmp qword ptr [rbp+0x2808],0
        // 0x560344d  je short 0x5603463
        if (ld64(rbp + 0x2808) != 0) {
            // 0x560344f  lea rax,[rbp+0x2808]
            rax = rbp + 0x2808;
            // 0x5603456  movdqu [rax],xmm15
            v4_store_unaligned(rax, xmm15);
            // 0x560345b  mov qword ptr [rax+0x10],0
            st64(rax + 0x10, 0);
        }
    }

    // 0x5603463..0x56034ae: call 0x655CEA0, reset [rbp+0x27A0..0x27B8], conditional call 0xE935700
    // 0x5603463  lea rcx,[rbp+0x27C0]
    rcx = rbp + 0x27C0;
    // 0x560346a  call 0x655CEA0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0x560346f  mov rax,[rbp+0x27B8]
    rax = ld64(rbp + 0x27B8);
    // 0x5603476  cmp rax,0x10
    // 0x560347a  jb short 0x56034B4
    if (rax >= 0x10) {
        // 0x560347c  mov rcx,[rbp+0x27A0]
        rcx = ld64(rbp + 0x27A0);
        // 0x5603483  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x5603487  cmp rdx,0x1000
        // 0x560348e  jb short 0x56034AF
        if (rdx >= 0x1000) {
            // 0x5603490  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x5603494  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x5603498  sub rcx,r8
            rcx -= r8;
            // 0x560349b  cmp rcx,0x20
            // 0x560349f  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x56034a5  add rax,0x28
        rax += 0x28;
        // 0x56034a9  mov rdx,rax
        rdx = rax;
        // 0x56034ac  mov rcx,r8
        rcx = r8;
    }
    // 0x56034af  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x56034b4..0x5603510: reset [rbp+0x27A0..0x27B8], conditional calls 0xE935700 (x2)
    // 0x56034b4  mov qword ptr [rbp+0x27B0],0
    st64(rbp + 0x27B0, 0);
    // 0x56034bf  mov qword ptr [rbp+0x27B8],0xF
    st64(rbp + 0x27B8, 0xF);
    // 0x56034ca  mov byte ptr [rbp+0x27A0],0
    st8(rbp + 0x27A0, 0);
    // 0x56034d1  mov rax,[rbp+0x31A0]
    rax = ld64(rbp + 0x31A0);
    // 0x56034d8  cmp rax,0x10
    // 0x56034dc  jb short 0x5603516
    if (rax >= 0x10) {
        // 0x56034de  mov rcx,[rbp+0x3188]
        rcx = ld64(rbp + 0x3188);
        // 0x56034e5  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x56034e9  cmp rdx,0x1000
        // 0x56034f0  jb short 0x5603511
        if (rdx >= 0x1000) {
            // 0x56034f2  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x56034f6  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x56034fa  sub rcx,r8
            rcx -= r8;
            // 0x56034fd  cmp rcx,0x20
            // 0x5603501  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x5603507  add rax,0x28
        rax += 0x28;
        // 0x560350b  mov rdx,rax
        rdx = rax;
        // 0x560350e  mov rcx,r8
        rcx = r8;
    }
    // 0x5603511  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x5603516..0x5603555: conditional call 0xE935700 (2nd)
    // 0x5603516  mov rax,[rbp+0x31E0]
    rax = ld64(rbp + 0x31E0);
    // 0x560351d  cmp rax,0x10
    // 0x5603521  jb short 0x560355B
    if (rax >= 0x10) {
        // 0x5603523  mov rcx,[rbp+0x31C8]
        rcx = ld64(rbp + 0x31C8);
        // 0x560352a  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x560352e  cmp rdx,0x1000
        // 0x5603535  jb short 0x5603556
        if (rdx >= 0x1000) {
            // 0x5603537  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x560353b  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x560353f  sub rcx,r8
            rcx -= r8;
            // 0x5603542  cmp rcx,0x20
            // 0x5603546  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x560354c  add rax,0x28
        rax += 0x28;
        // 0x5603550  mov rdx,rax
        rdx = rax;
        // 0x5603553  mov rcx,r8
        rcx = r8;
    }
    // 0x5603556  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x560355b..0x56035cb: reset [rbp+0x2EA0], conditional vendor call, reset [rbp+0x2E50..0x2E58], conditional call 0xE935700
    // 0x560355b  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x5603562  test rcx,rcx
    // 0x5603565  je short 0x560358C
    if (rcx != 0) {
        // 0x5603567  lea rax,[rbp+0x2E68]
        rax = rbp + 0x2E68;
        // 0x560356e  cmp rcx,rax
        // 0x5603571  setne dl
        rdx = (rcx != rbp + 0x2E68) ? (uintptr_t)1 : (uintptr_t)0;
        // 0x5603574  mov rax,[rcx]
        rax = ld64(rcx);
        // 0x5603577  mov rax,[rax+0x20]
        rax = ld64(rax + 0x20);
        // 0x560357b  call qword ptr [0xF99FFA0]
        {
            using fn_t = void(*)(void*, void*);
            reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }
    // 0x5603581  mov qword ptr [rbp+0x2EA0],0
    st64(rbp + 0x2EA0, 0);
    // 0x560358c  mov rax,[rbp+0x2E58]
    rax = ld64(rbp + 0x2E58);
    // 0x5603593  cmp rax,0x10
    // 0x5603597  jb short 0x56035D1
    if (rax >= 0x10) {
        // 0x5603599  mov rcx,[rbp+0x2E40]
        rcx = ld64(rbp + 0x2E40);
        // 0x56035a0  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x56035a4  cmp rdx,0x1000
        // 0x56035ab  jb short 0x56035CC
        if (rdx >= 0x1000) {
            // 0x56035ad  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x56035b1  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x56035b5  sub rcx,r8
            rcx -= r8;
            // 0x56035b8  cmp rcx,0x20
            // 0x56035bc  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x56035c2  add rax,0x28
        rax += 0x28;
        // 0x56035c6  mov rdx,rax
        rdx = rax;
        // 0x56035c9  mov rcx,r8
        rcx = r8;
    }
    // 0x56035cc  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x56035d1..0x5603615: reset [rbp+0x2E40], conditional clear [rbp+0x2C10+0x58]
    // 0x56035d1  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E50, 0);
    // 0x56035dc  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp + 0x2E58, 0xF);
    // 0x56035e7  mov byte ptr [rbp+0x2E40],0
    st8(rbp + 0x2E40, 0);
    // 0x56035ee  cmp byte ptr [rbp+0x2C80],1
    // 0x56035f5  jne short 0x5603616
    if (ld8(rbp + 0x2C80) == 1) {
        // 0x56035f7  cmp qword ptr [rbp+0x2C68],0
        // 0x56035ff  je short 0x5603616
        if (ld64(rbp + 0x2C68) != 0) {
            // 0x5603601  lea rax,[rbp+0x2C10]
            rax = rbp + 0x2C10;
            // 0x5603608  movdqu [rax+0x58],xmm15
            v4_store_unaligned(rax + 0x58, xmm15);
            // 0x560360e  mov qword ptr [rax+0x68],0
            st64(rax + 0x68, 0);
        }
    }

    // 0x5603616..0x5603683: call 0x655CEA0, reset [rbp+0x2C00..0x2C18], conditional call 0xE935700
    // 0x5603616  lea rcx,[rbp+0x2C20]
    rcx = rbp + 0x2C20;
    // 0x560361d  call 0x655CEA0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0x5603622  mov rax,[rbp+0x2C18]
    rax = ld64(rbp + 0x2C18);
    // 0x5603629  cmp rax,0x10
    // 0x560362d  jb short 0x5603667
    if (rax >= 0x10) {
        // 0x560362f  mov rcx,[rbp+0x2C00]
        rcx = ld64(rbp + 0x2C00);
        // 0x5603636  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x560363a  cmp rdx,0x1000
        // 0x5603641  jb short 0x5603662
        if (rdx >= 0x1000) {
            // 0x5603643  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x5603647  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x560364b  sub rcx,r8
            rcx -= r8;
            // 0x560364e  cmp rcx,0x20
            // 0x5603652  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x5603658  add rax,0x28
        rax += 0x28;
        // 0x560365c  mov rdx,rax
        rdx = rax;
        // 0x560365f  mov rcx,r8
        rcx = r8;
    }
    // 0x5603662  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x5603667..0x5603683: reset [rbp+0x2C00..0x2C18]
    // 0x5603667  mov qword ptr [rbp+0x2C10],0
    st64(rbp + 0x2C10, 0);
    // 0x5603672  mov qword ptr [rbp+0x2C18],0xF
    st64(rbp + 0x2C18, 0xF);
    // 0x560367d  mov byte ptr [rbp+0x2C00],0
    st8(rbp + 0x2C00, 0);
    // 0x5603684  mov rax,[rbp+0x2BD8]
    rax = ld64(rbp + 0x2BD8);
    // 0x560368b  cmp rax,0x10
    // 0x560368f  jb short 0x56036C9
    if (rax >= 0x10) {
        // 0x5603691  mov rcx,[rbp+0x2BC0]
        rcx = ld64(rbp + 0x2BC0);
        // 0x5603698  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x560369c  cmp rdx,0x1000
        // 0x56036a3  jb short 0x56036C4
        if (rdx >= 0x1000) {
            // 0x56036a5  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x56036a9  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x56036ad  sub rcx,r8
            rcx -= r8;
            // 0x56036b0  cmp rcx,0x20
            // 0x56036b4  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x56036ba  add rax,0x28
        rax += 0x28;
        // 0x56036be  mov rdx,rax
        rdx = rax;
        // 0x56036c1  mov rcx,r8
        rcx = r8;
    }
    // 0x56036c4  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x56036c9..0x5603708: reset [rbp+0x3110..0x3128], conditional call 0xE935700
    // 0x56036c9  mov rax,[rbp+0x3128]
    rax = ld64(rbp + 0x3128);
    // 0x56036d0  cmp rax,0x10
    // 0x56036d4  jb short 0x560370E
    if (rax >= 0x10) {
        // 0x56036d6  mov rcx,[rbp+0x3110]
        rcx = ld64(rbp + 0x3110);
        // 0x56036dd  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x56036e1  cmp rdx,0x1000
        // 0x56036e8  jb short 0x5603709
        if (rdx >= 0x1000) {
            // 0x56036ea  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x56036ee  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x56036f2  sub rcx,r8
            rcx -= r8;
            // 0x56036f5  cmp rcx,0x20
            // 0x56036f9  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x56036ff  add rax,0x28
        rax += 0x28;
        // 0x5603703  mov rdx,rax
        rdx = rax;
        // 0x5603706  mov rcx,r8
        rcx = r8;
    }
    // 0x5603709  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x560370e..0x5603745: reset [rbp+0x3110..0x3128], conditional branch out-of-chunk to 0x5602570
    // 0x560370e  mov qword ptr [rbp+0x3120],0
    st64(rbp + 0x3120, 0);
    // 0x5603719  mov qword ptr [rbp+0x3128],0xF
    st64(rbp + 0x3128, 0xF);
    // 0x5603724  mov byte ptr [rbp+0x3110],0
    st8(rbp + 0x3110, 0);
    // 0x560372b  cmp byte ptr [rbp+0x2F50],1
    // 0x5603732  jne 0x5602570
    if (ld8(rbp + 0x2F50) != 1) {
        s.r10 = 0x5602570;
        goto chunk_exit;
    }
    // 0x5603738  cmp qword ptr [rbp+0x2F38],0
    // 0x5603740  je 0x5602570
    if (ld64(rbp + 0x2F38) == 0) {
        s.r10 = 0x5602570;
        goto chunk_exit;
    }
    // 0x5603746  lea rax,[rbp+0x3108]
    rax = rbp + 0x3108;
    // 0x560374d  movdqu [rax-0x1D0],xmm15
    v4_store_unaligned(rax - 0x1D0, xmm15);
    // 0x5603756  mov qword ptr [rax-0x1C0],0
    st64(rax - 0x1C0, 0);
    // 0x5603761  jmp 0x5602570
    s.r10 = 0x5602570;
    goto chunk_exit;

    // 0x5603766..0x560376e: call 0x9BC830 then jmp 0x5602A4C (out-of-chunk)
    // 0x5603766  mov rcx,r14
    rcx = r14;
    // 0x5603769  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x560376e  nop
    // 0x560376f  jmp 0x5602A4C
    s.r10 = 0x5602A4C;
    goto chunk_exit;

    // 0x5603774..0x560377c: call 0x9BC830 then jmp 0x5602A7A (out-of-chunk)
    // 0x5603774  mov rcx,r14
    rcx = r14;
    // 0x5603777  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x560377c  nop
    // 0x560377d  xor r12d,r12d
    r12 = 0;
    // 0x5603780  jmp 0x5602A7A
    s.r10 = 0x5602A7A;
    goto chunk_exit;

    // 0x5603790..0x56037c7: bounds check + jmp fail path 0x563E938 (out-of-chunk)
    // 0x5603790  mov rax,[rbp+0x2390]
    rax = ld64(rbp + 0x2390);
    // 0x5603797  cmp rax,0x10
    // 0x560379b  jb 0x560249F
    if (rax < 0x10) {
        s.r10 = 0x560249F;
        goto chunk_exit;
    }
    // 0x56037a1  mov rcx,[rbp+0x2378]
    rcx = ld64(rbp + 0x2378);
    // 0x56037a8  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x56037ac  cmp rdx,0x1000
    // 0x56037b3  jb 0x560249A
    if (rdx < 0x1000) {
        s.r10 = 0x560249A;
        goto chunk_exit;
    }
    // 0x56037b9  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x56037bd  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x56037c1  sub rcx,r8
    rcx -= r8;
    // 0x56037c4  cmp rcx,0x20
    // 0x56037c8  jb 0x5602490
    if (rcx < 0x20) {
        s.r10 = 0x5602490;
        goto chunk_exit;
    }
    // 0x56037ce  jmp 0x563E938
    s.r10 = 0x563E938;
    goto chunk_exit;

    // 0x56037d3..0x5603812: conditional call 0xE935700
    // 0x56037d3  mov rax,[rbp+0x3170]
    rax = ld64(rbp + 0x3170);
    // 0x56037da  cmp rax,0x10
    // 0x56037de  jb short 0x5603818
    if (rax >= 0x10) {
        // 0x56037e0  mov rcx,[rbp+0x3158]
        rcx = ld64(rbp + 0x3158);
        // 0x56037e7  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x56037eb  cmp rdx,0x1000
        // 0x56037f2  jb short 0x5603813
        if (rdx >= 0x1000) {
            // 0x56037f4  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x56037f8  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x56037fc  sub rcx,r8
            rcx -= r8;
            // 0x56037ff  cmp rcx,0x20
            // 0x5603803  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x5603809  add rax,0x28
        rax += 0x28;
        // 0x560380d  mov rdx,rax
        rdx = rax;
        // 0x5603810  mov rcx,r8
        rcx = r8;
    }
    // 0x5603813  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x5603818..0x5603857: conditional call 0xE935700 (2nd)
    // 0x5603818  mov rax,[rbp+0x2ED8]
    rax = ld64(rbp + 0x2ED8);
    // 0x560381f  cmp rax,0x10
    // 0x5603823  jb short 0x560385D
    if (rax >= 0x10) {
        // 0x5603825  mov rcx,[rbp+0x2EC0]
        rcx = ld64(rbp + 0x2EC0);
        // 0x560382c  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x5603830  cmp rdx,0x1000
        // 0x5603837  jb short 0x5603858
        if (rdx >= 0x1000) {
            // 0x5603839  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x560383d  add rcx,0xFFFFFFFFFFFFFFF8
            rcx += 0xFFFFFFFFFFFFFFF8ULL;
            // 0x5603841  sub rcx,r8
            rcx -= r8;
            // 0x5603844  cmp rcx,0x20
            // 0x5603848  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x560384e  add rax,0x28
        rax += 0x28;
        // 0x5603852  mov rdx,rax
        rdx = rax;
        // 0x5603855  mov rcx,r8
        rcx = r8;
    }
    // 0x5603858  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0x560385d..0x56038cd: init string "Personassistant..." at [rbp+0x2EC0], call 0x9D6D0
    // 0x560385d  mov qword ptr [rbp+0x2EC8],0
    st64(rbp + 0x2EC8, 0);
    // 0x5603868  mov qword ptr [rbp+0x2ED0],7
    st64(rbp + 0x2ED0, 7);
    // 0x5603873  mov qword ptr [rbp+0x2ED8],0xF
    st64(rbp + 0x2ED8, 0xF);
    // 0x560387e  mov dword ptr [rbp+0x2EC0],0x70657250
    st32(rbp + 0x2EC0, 0x70657250);
    // 0x5603888  mov dword ptr [rbp+0x2EC3],0x73736170
    st32(rbp + 0x2EC3, 0x73736170);
    // 0x5603892  mov byte ptr [rbp+0x2EC7],0
    st8(rbp + 0x2EC7, 0);
    // 0x5603899  movdqa [rbp+0x3160],xmm15
    v4_store(rbp + 0x3160, xmm15);
    // 0x56038a2  movdqa [rbp+0x3150],xmm15
    v4_store(rbp + 0x3150, xmm15);
    // 0x56038ab  mov qword ptr [rbp+0x3170],0xF
    st64(rbp + 0x3170, 0xF);
    // 0x56038b6  mov qword ptr [rbp+0x3178],0
    st64(rbp + 0x3178, 0);
    // 0x56038c1  mov edx,0x18
    rdx = 0x18;
    // 0x56038c6  lea rcx,[rbp+0x3158]
    rcx = rbp + 0x3158;
    // 0x56038cd  lea r9,[0xF52CF33]
    r9 = 0xF52CF33;
    // 0x56038d4  call 0x9D6D0
    rax = (uintptr_t)boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r9);

    // 0x56038da..0x56038f9: init constants and loop bounds
    // 0x56038da  mov rax,0x39259D14F69CF169
    rax = 0x39259D14F69CF169ui64;
    // 0x56038e4  mov [rbp+0x3150],rax
    st64(rbp + 0x3150, rax);
    // 0x56038eb  mov r15,[rbp+0x21B8]
    r15 = ld64(rbp + 0x21B8);
    // 0x56038f2  mov rax,[rbp+0x21C0]
    rax = ld64(rbp + 0x21C0);
    // 0x56038f9  mov [rbp+0x3250],rax
    st64(rbp + 0x3250, rax);

    // 0x5603900..0x560392d: loop with call to sub_e935700, exit to 0x5604C63
    // 0x5603900  jmp short 0x5603926
    goto L_0x5603926;

    // 0x5603910..0x560391f: loop body (back-edge target from outside chunk)
    L_0x5603910:
    // 0x5603910  add rax,0x28
    rax = rax + 0x28;
    // 0x5603914  mov rdx,rax
    rdx = rax;
    // 0x5603917  mov rcx,r8
    rcx = r8;
    // 0x560391a  call 0xE935700
    {
        uintptr_t ret = reinterpret_cast<uintptr_t(*)(void*, void*)>(0xE935700)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        (void)ret;
    }
    // 0x560391f  add r15,0x290
    r15 = r15 + 0x290;

    // 0x5603926  cmp r15,[rbp+0x3250]; je 0x5604C63
    L_0x5603926:
    if (r15 == ld64(rbp + 0x3250)) {
        s.r10 = 0x5604C63;
        goto chunk_exit;
    }
    // fall through to 0x5603933

    // 0x5603933..0x560397d: setup for call sub_56c5950
    // 0x5603933  lea rax,[r15+0x240]
    rax = r15 + 0x240;
    // 0x560393a  mov r8,[rbp+0x21B0]
    r8 = ld64(rbp + 0x21B0);
    // 0x5603941  mov [rbp+0x2C00],rax
    st64(rbp + 0x2C00, rax);
    // 0x5603948  mov rax,[r8+0xA78]
    rax = ld64(r8 + 0xA78);
    // 0x560394f  add r8,0x9D0
    r8 = r8 + 0x9D0;
    // 0x5603956  mov rdx,[rax]
    rdx = ld64(rax);
    // 0x5603959  add rdx,0x40
    rdx = rdx + 0x40;
    // 0x560395d  lea rax,[rbp+0x2EF0]
    rax = rbp + 0x2EF0;
    // 0x5603964  mov [rsp+0x20],rax  (rsp = rbp - 0x80)
    st64(rbp - 0x60, rax);
    // 0x5603969  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x5603970  lea r9,[rbp+0x2C00]
    r9 = rbp + 0x2C00;
    // 0x5603977  call 0x56C5950
    rax = (uintptr_t)sub_56c5950(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rbp - 0x60));

    // 0x560397d..0x56039ee: xmm7 save, call boundary::sub_76a8a0, compute counts, jump to loop
    // 0x560397d  mov rsi,[rbp+0x27B8]
    rsi = ld64(rbp + 0x27B8);
    // 0x5603984  mov r14,[rbp+0x27B0]
    r14 = ld64(rbp + 0x27B0);
    // 0x560398b  mov rax,[rbp+0x27A8]
    rax = ld64(rbp + 0x27A8);
    // 0x5603992  mov [rbp+0x3140],rax
    st64(rbp + 0x3140, rax);
    // 0x5603999  movaps xmm7,[rbp+0x27A0]
    xmm7 = v4_load(rbp + 0x27A0);
    // 0x56039a0  lea rcx,[rbp+0x2370]
    rcx = rbp + 0x2370;
    // 0x56039a7  lea rdx,[rbp+0x3158]
    rdx = rbp + 0x3158;
    // 0x56039ae  call 0x76A8A0
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x56039b4  mov rax,rsi; sub rax,r14
    rax = rsi - r14;
    // 0x56039ba  mov [rbp+0x3240],rax
    st64(rbp + 0x3240, rax);
    // 0x56039c1  mov rcx,rax; sar rcx,3
    rcx = rax;
    rcx = rcx >> 3;
    // 0x56039c8  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABui64;
    // 0x56039d2  imul rcx,rax
    rcx = rcx * rax;
    // 0x56039d6  mov [rbp+0x31F0],rcx
    st64(rbp + 0x31F0, rcx);
    // 0x56039dd  mov rdi,r14
    rdi = r14;
    // 0x56039e0  mov [rbp+0x3210],rsi
    st64(rbp + 0x3210, rsi);
    // 0x56039e7  mov [rbp+0x3200],r14
    st64(rbp + 0x3200, r14);
    // 0x56039ee  jmp short 0x5603A0B
    goto L_0x5603A0B;

    // 0x56039f0..0x5603A06: loop body calling boundary::sub_655cea0
    L_0x56039F0:
    // 0x56039f0  mov rax,[rbp+0x3220]
    rax = ld64(rbp + 0x3220);
    // 0x56039f7  lea rax,[rax+rax*2]
    rax = rax + rax * 2;
    // 0x56039fb  lea rdi,[rdi+rax*8]
    rdi = rdi + rax * 8;
    // 0x56039ff  lea rcx,[rbp+0x2EF0]
    rcx = rbp + 0x2EF0;
    // 0x5603a06  call 0x655CEA0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));

    // 0x5603a0b  cmp rdi,rsi; je 0x5604C20
    L_0x5603A0B:
    if (rdi == rsi) {
        s.r10 = 0x5604C20;
        goto chunk_exit;
    }
    // 0x5603a14  mov rcx,rsi; sub rcx,rdi; sar rcx,3
    rcx = rsi - rdi;
    rcx = rcx >> 3;
    // 0x5603a1e  mov rax,0xAAAAAAAAAAAAAAAB; imul rcx,rax
    rax = 0xAAAAAAAAAAAAAAABui64;
    rcx = rcx * rax;
    // 0x5603a2c  cmp rcx,0x200; cmovae rcx,0x200
    if (rcx >= 0x200) rcx = 0x200;
    // 0x5603a3c  mov [rbp+0x3220],rcx
    st64(rbp + 0x3220, rcx);

    // 0x5603a43..0x5603ADB: setup for next loop, cmp rsi,r14 je 0x5603BA5
    // 0x5603a43  mov rax,[r15+0x258]
    rax = ld64(r15 + 0x258);
    // 0x5603a4a  mov [rbp+0x2EF0],rax
    st64(rbp + 0x2EF0, rax);
    // 0x5603a51  lea rax,[rbp+0x2EF8]; movdqu [rax],xmm15
    rax = rbp + 0x2EF8;
    v4_store_unaligned(rax, xmm15);
    // 0x5603a5d  mov rax,[r15+0x268]; test rax,rax; je 0x5603A80
    rax = ld64(r15 + 0x268);
    if (rax != 0) {
        // 0x5603a69  lock inc dword ptr [rax+8]
        st32(rax + 8, ld32(rax + 8) + 1);
        // 0x5603a6d  mov rax,[r15+0x268]
        rax = ld64(r15 + 0x268);
        // 0x5603a74  jmp short 0x5603A82
        goto L_0x5603A82;
    }
    // 0x5603a80  xor eax,eax
    rax = 0;
    L_0x5603A82:
    // 0x5603a82  mov rcx,[r15+0x260]
    rcx = ld64(r15 + 0x260);
    // 0x5603a89  mov [rbp+0x2EF8],rcx
    st64(rbp + 0x2EF8, rcx);
    // 0x5603a90  mov [rbp+0x2F00],rax
    st64(rbp + 0x2F00, rax);
    // 0x5603a97  lea rax,[rbp+0x3108]; movdqu [rax-0x200],xmm15; mov qword ptr [rax-0x1F0],0
    rax = rbp + 0x3108;
    v4_store_unaligned(rax - 0x200, xmm15);
    st64(rax - 0x1F0, 0);
    // 0x5603ab2  mov byte ptr [rbp+0x2F20],1
    st8(rbp + 0x2F20, 1);
    // 0x5603ab9  mov byte ptr [rbp+0x2F50],0
    st8(rbp + 0x2F50, 0);
    // 0x5603ac0  movups [rbp+0x2F28],xmm7
    v4_store_unaligned(rbp + 0x2F28, xmm7);
    // 0x5603ac7  movdqu [rax-0x1D0],xmm15; mov qword ptr [rax-0x1C0],0
    v4_store_unaligned(rax - 0x1D0, xmm15);
    st64(rax - 0x1C0, 0);
    // 0x5603adb  cmp rsi,r14; je 0x5603BA5
    if (rsi == r14) {
        s.r10 = 0x5603BA5;
        goto chunk_exit;
    }
    // 0x5603ae4  mov rax,0xAAAAAAAAAAAAAAB; cmp [rbp+0x31F0],rax; jae 0x563E97C
    rax = 0xAAAAAAAAAAAAAABui64;
    if (ld64(rbp + 0x31F0) >= rax) {
        s.r10 = 0x563E97C;
        goto chunk_exit;
    }

    // 0x5603afb..0x5603B6D: call sub_a78940, refcount handling with two indirect calls
    // 0x5603afb  mov rax,[rbp+0x3140]; mov rcx,[rax]
    rax = ld64(rbp + 0x3140);
    rcx = ld64(rax);
    // 0x5603b05  mov r9d,1
    r9 = 1;
    // 0x5603b0b  lea rdx,[rbp+0x27A0]
    rdx = rbp + 0x27A0;
    // 0x5603b12  mov r8,[rbp+0x3240]
    r8 = ld64(rbp + 0x3240);
    // 0x5603b19  call 0xA78940
    rax = sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);

    // 0x5603b1f  mov rsi,[rbp+0x27B0]
    rsi = ld64(rbp + 0x27B0);
    // 0x5603b26  mov rax,[rbp+0x27A0]
    rax = ld64(rbp + 0x27A0);
    // 0x5603b2d  mov r12,[rbp+0x27A8]
    r12 = ld64(rbp + 0x27A8);
    // 0x5603b34  mov rbx,[rax]
    rbx = ld64(rax);
    // 0x5603b37  test r12,r12; je short 0x5603B70
    if (r12 != 0) {
        // 0x5603b3c  lock dec dword ptr [r12+8]; jne short 0x5603B70
        st32(r12 + 8, ld32(r12 + 8) - 1);
        if (ld32(r12 + 8) != 0) goto L_0x5603B70;
        // 0x5603b44  mov rax,[r12]; mov rax,[rax]
        rax = ld64(r12);
        rax = ld64(rax);
        // 0x5603b4b  mov rcx,r12
        rcx = r12;
        // 0x5603b4e  call qword ptr [0xF99FFA0]  (indirect via RAX loaded just before)
        {
            using fn_t = uintptr_t(*)(void*, void*);
            rax = reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        // 0x5603b54  lock dec dword ptr [r12+0xC]; jne short 0x5603B70
        st32(r12 + 0xC, ld32(r12 + 0xC) - 1);
        if (ld32(r12 + 0xC) != 0) goto L_0x5603B70;
        // 0x5603b5c  mov rax,[r12]; mov rax,[rax+8]
        rax = ld64(r12);
        rax = ld64(rax + 8);
        // 0x5603b64  mov rcx,r12
        rcx = r12;
        // 0x5603b67  call qword ptr [0xF99FFA0]
        {
            using fn_t = uintptr_t(*)(void*, void*);
            rax = reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }
    L_0x5603B70:
    // 0x5603b70  add rbx,rsi
    rbx = rbx + rsi;
    // 0x5603b73  mov [rbp+0x2F38],rbx
    st64(rbp + 0x2F38, rbx);
    // 0x5603b7a  mov [rbp+0x2F40],rbx
    st64(rbp + 0x2F40, rbx);
    // 0x5603b81  mov r8,[rbp+0x3240]; lea rsi,[rbx+r8]
    r8 = ld64(rbp + 0x3240);
    rsi = rbx + r8;
    // 0x5603b8c  mov [rbp+0x2F48],rsi
    st64(rbp + 0x2F48, rsi);
    // 0x5603b93  mov rcx,rbx; mov rdx,r14
    rcx = rbx;
    rdx = r14;
    // 0x5603b99  call 0xEEC6DE0
    rax = (uintptr_t)sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), (uint64_t)r8);
    // 0x5603b9e  mov [rbp+0x2F40],rsi
    st64(rbp + 0x2F40, rsi);
    // 0x5603ba5..0x5603cf3: copy loop body - mov rax,rdi; sub rax,r14; sar rax,3; imul rax,rcx; mov [rbp+0x2F50]=1; mov [rbp+0x2F58]=rax; copy 15x8 bytes [r15+0x118..0x198] -> [rbp+0x2F68..0x2FD8]; eax=[rdx+0x10]; [rcx-0x110]=eax; copy 16 bytes [rdx] -> [rcx-0x120]; copy 15x8 bytes [r15+0x1AC..0x22C] -> [rbp+0x2FFC..0x306C]; [rcx-0x8C]=[r15+0x22C]; [rbp+0x3104]=0
    // 0x5603ba5  mov rax,rdi
    rax = rdi;
    // 0x5603ba8  sub rax,r14
    rax = rax - r14;
    // 0x5603bab  sar rax,3
    rax = rax >> 3;
    // 0x5603baf  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABui64;
    // 0x5603bb9  imul rax,rcx
    rax = rax * rcx;
    // 0x5603bbd  mov byte ptr [rbp+0x2F50],1
    st8(rbp + 0x2F50, 1);
    // 0x5603bc4  mov [rbp+0x2F58],rax
    st64(rbp + 0x2F58, rax);
    // 0x5603bcb  movups xmm0,[r15+0x118]
    xmm0 = v4_load(r15 + 0x118);
    // 0x5603bd3  movups [rbp+0x2F68],xmm0
    v4_store(rbp + 0x2F68, xmm0);
    // 0x5603bda  movups xmm0,[r15+0x128]
    xmm0 = v4_load(r15 + 0x128);
    // 0x5603be2  movups [rbp+0x2F78],xmm0
    v4_store(rbp + 0x2F78, xmm0);
    // 0x5603be9  movups xmm0,[r15+0x138]
    xmm0 = v4_load(r15 + 0x138);
    // 0x5603bf1  movups [rbp+0x2F88],xmm0
    v4_store(rbp + 0x2F88, xmm0);
    // 0x5603bf8  movups xmm0,[r15+0x148]
    xmm0 = v4_load(r15 + 0x148);
    // 0x5603c00  movups [rbp+0x2F98],xmm0
    v4_store(rbp + 0x2F98, xmm0);
    // 0x5603c07  movups xmm0,[r15+0x158]
    xmm0 = v4_load(r15 + 0x158);
    // 0x5603c0f  movups [rbp+0x2FA8],xmm0
    v4_store(rbp + 0x2FA8, xmm0);
    // 0x5603c16  movups xmm0,[r15+0x168]
    xmm0 = v4_load(r15 + 0x168);
    // 0x5603c1e  movups [rbp+0x2FB8],xmm0
    v4_store(rbp + 0x2FB8, xmm0);
    // 0x5603c25  movups xmm0,[r15+0x178]
    xmm0 = v4_load(r15 + 0x178);
    // 0x5603c2d  movups [rbp+0x2FC8],xmm0
    v4_store(rbp + 0x2FC8, xmm0);
    // 0x5603c34  movups xmm0,[r15+0x188]
    xmm0 = v4_load(r15 + 0x188);
    // 0x5603c3c  movups [rbp+0x2FD8],xmm0
    v4_store(rbp + 0x2FD8, xmm0);
    // 0x5603c43  lea rdx,[r15+0x198]
    rdx = r15 + 0x198;
    // 0x5603c4a  mov eax,[rdx+0x10]
    rax = ld32(rdx + 0x10);
    // 0x5603c4d  lea rcx,[rbp+0x3108]
    rcx = rbp + 0x3108;
    // 0x5603c54  mov [rcx-0x110],eax
    st32(rcx - 0x110, (uint32_t)rax);
    // 0x5603c5a  movups xmm0,[rdx]
    xmm0 = v4_load(rdx);
    // 0x5603c5d  movups [rcx-0x120],xmm0
    v4_store(rcx - 0x120, xmm0);
    // 0x5603c64  movups xmm0,[r15+0x1AC]
    xmm0 = v4_load(r15 + 0x1AC);
    // 0x5603c6c  movups [rbp+0x2FFC],xmm0
    v4_store(rbp + 0x2FFC, xmm0);
    // 0x5603c73  movups xmm0,[r15+0x1BC]
    xmm0 = v4_load(r15 + 0x1BC);
    // 0x5603c7b  movups [rbp+0x300C],xmm0
    v4_store(rbp + 0x300C, xmm0);
    // 0x5603c82  movups xmm0,[r15+0x1CC]
    xmm0 = v4_load(r15 + 0x1CC);
    // 0x5603c8a  movups [rbp+0x301C],xmm0
    v4_store(rbp + 0x301C, xmm0);
    // 0x5603c91  movups xmm0,[r15+0x1DC]
    xmm0 = v4_load(r15 + 0x1DC);
    // 0x5603c99  movups [rbp+0x302C],xmm0
    v4_store(rbp + 0x302C, xmm0);
    // 0x5603ca0  movups xmm0,[r15+0x1EC]
    xmm0 = v4_load(r15 + 0x1EC);
    // 0x5603ca8  movups [rbp+0x303C],xmm0
    v4_store(rbp + 0x303C, xmm0);
    // 0x5603caf  movups xmm0,[r15+0x1FC]
    xmm0 = v4_load(r15 + 0x1FC);
    // 0x5603cb7  movups [rbp+0x304C],xmm0
    v4_store(rbp + 0x304C, xmm0);
    // 0x5603cbe  movups xmm0,[r15+0x20C]
    xmm0 = v4_load(r15 + 0x20C);
    // 0x5603cc6  movups [rbp+0x305C],xmm0
    v4_store(rbp + 0x305C, xmm0);
    // 0x5603ccd  movups xmm0,[r15+0x21C]
    xmm0 = v4_load(r15 + 0x21C);
    // 0x5603cd5  movups [rbp+0x306C],xmm0
    v4_store(rbp + 0x306C, xmm0);
    // 0x5603cdc  lea rax,[r15+0x22C]
    rax = r15 + 0x22C;
    // 0x5603ce3  movups xmm0,[rax]
    xmm0 = v4_load(rax);
    // 0x5603ce6  movups [rcx-0x8C],xmm0
    v4_store(rcx - 0x8C, xmm0);
    // 0x5603ced  mov byte ptr [rbp+0x3104],0
    st8(rbp + 0x3104, 0);
    // 0x5603cf4  cmp byte ptr [rbp+0x2248],1
    // 0x5603cfb  jne 0x5603D8A
    if (ld8(rbp + 0x2248) == 1) {
        // 0x5603d01  lea rax,[rbp+0x2108]
        rax = rbp + 0x2108;
        // 0x5603d08  movups xmm0,[rax+0xC8]
        xmm0 = v4_load(rax + 0xC8);
        // 0x5603d0f  movups xmm1,[rax+0xD8]
        xmm1 = v4_load(rax + 0xD8);
        // 0x5603d16  movups [rcx-0x6C],xmm1
        v4_store(rcx - 0x6C, xmm1);
        // 0x5603d1a  movups [rcx-0x7C],xmm0
        v4_store(rcx - 0x7C, xmm0);
        // 0x5603d1e  mov byte ptr [rbp+0x30C0],0
        st8(rbp + 0x30C0, 0);
        // 0x5603d25  cmp byte ptr [rbp+0x2204],1
        // 0x5603d2c  jne short 0x5603D50
        if (ld8(rbp + 0x2204) == 1) {
            // 0x5603d2e  movzx eax,byte ptr [rbp+0x21F0]
            rax = ld8(rbp + 0x21F0);
            // 0x5603d35  mov [rbp+0x30AC],al
            st8(rbp + 0x30AC, (uint8_t)rax);
            // 0x5603d3b  movups xmm0,[rbp+0x21F4]
            xmm0 = v4_load(rbp + 0x21F4);
            // 0x5603d42  movaps [rbp+0x30B0],xmm0
            v4_store(rbp + 0x30B0, xmm0);
            // 0x5603d49  mov byte ptr [rbp+0x30C0],1
            st8(rbp + 0x30C0, 1);
        }
        // 0x5603d50  lea rax,[rbp+0x2108]
        rax = rbp + 0x2108;
        // 0x5603d57  movups xmm0,[rax+0x100]
        xmm0 = v4_load(rax + 0x100);
        // 0x5603d5e  movups xmm1,[rax+0x110]
        xmm1 = v4_load(rax + 0x110);
        // 0x5603d65  movups xmm2,[rax+0x120]
        xmm2 = v4_load(rax + 0x120);
        // 0x5603d6c  movups xmm3,[rax+0x12E]
        xmm3 = v4_load(rax + 0x12E);
        // 0x5603d73  movups [rcx-0x16],xmm3
        v4_store(rcx - 0x16, xmm3);
        // 0x5603d77  movups [rcx-0x24],xmm2
        v4_store(rcx - 0x24, xmm2);
        // 0x5603d7b  movups [rcx-0x34],xmm1
        v4_store(rcx - 0x34, xmm1);
        // 0x5603d7f  movups [rcx-0x44],xmm0
        v4_store(rcx - 0x44, xmm0);
        // 0x5603d83  mov byte ptr [rbp+0x3104],1
        st8(rbp + 0x3104, 1);
    }
    // 0x5603d8a  mov rax,[rbp+0x2F58]
    rax = ld64(rbp + 0x2F58);
    // 0x5603d91  add rax,[rbp+0x3220]
    rax = rax + ld64(rbp + 0x3220);
    // 0x5603d98  mov [rbp+0x2F60],rax
    st64(rbp + 0x2F60, rax);
    // 0x5603d9f  movdqu [rcx+0x10],xmm15
    v4_store_unaligned(rcx + 0x10, xmm15);
    // 0x5603da5  movdqu [rcx],xmm15
    v4_store_unaligned(rcx, xmm15);
    // 0x5603daa  mov qword ptr [rbp+0x3128],0xF
    st64(rbp + 0x3128, 0xF);
    // 0x5603db5  mov qword ptr [rbp+0x3130],0
    st64(rbp + 0x3130, 0);
    // 0x5603dc0  mov rbx,[rbp+0x2388]
    rbx = ld64(rbp + 0x2388);
    // 0x5603dc7  cmp qword ptr [rbp+0x2390],0x10
    // 0x5603dcf  lea r9,[rbp+0x2378]
    r9 = rbp + 0x2378;
    // 0x5603dd6  jb short 0x5603DDF
    if (ld64(rbp + 0x2390) >= 0x10) {
        // 0x5603dd8  mov r9,[rbp+0x2378]
        r9 = ld64(rbp + 0x2378);
    }
    // 0x5603ddf  cmp rbx,0xF
    // 0x5603de3  jbe short 0x5603E00
    if (rbx > 0xF) {
        // 0x5603de5  lea rcx,[rbp+0x3110]
        rcx = rbp + 0x3110;
        // 0x5603dec  mov rdx,rbx
        rdx = rbx;
        // 0x5603def  call 0x9D6D0
        rax = (uintptr_t)boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r9);
        // 0x5603df4  nop
        // 0x5603df5  jmp short 0x5603E21
        goto L_0x5603E21;
    }
    // 0x5603e00  mov [rbp+0x3120],rbx
    st64(rbp + 0x3120, rbx);
    // 0x5603e07  lea rcx,[rbp+0x3110]
    rcx = rbp + 0x3110;
    // 0x5603e0e  mov rdx,r9
    rdx = r9;
    // 0x5603e11  mov r8,rbx
    r8 = rbx;
    // 0x5603e14  call 0xEEC6DE0
    rax = (uintptr_t)sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), (uint64_t)r8);
    // 0x5603e19  mov byte ptr [rbp+rbx+0x3110],0
    st8(rbp + rbx + 0x3110, 0);
    L_0x5603E21:
    // 0x5603e21  mov rax,[rbp+0x2370]
    rax = ld64(rbp + 0x2370);
    // 0x5603e28  mov [rbp+0x3108],rax
    st64(rbp + 0x3108, rax);
    // 0x5603e2f  mov r13,[rbp+0x2ED0]
    r13 = ld64(rbp + 0x2ED0);
    // 0x5603e36  cmp qword ptr [rbp+0x2ED8],0x10
    // 0x5603e3e  lea rbx,[rbp+0x2EC0]
    rbx = rbp + 0x2EC0;
    // 0x5603e45  jb short 0x5603E4E
    if (ld64(rbp + 0x2ED8) >= 0x10) {
        // 0x5603e47  mov rbx,[rbp+0x2EC0]
        rbx = ld64(rbp + 0x2EC0);
    }
    // 0x5603e4e  movdqa [rbp+0x3180],xmm15
    v4_store(rbp + 0x3180, xmm15);
    // 0x5603e57  mov qword ptr [rbp+0x3190],0
    st64(rbp + 0x3190, 0);
    // 0x5603e62  mov qword ptr [rbp+0x3198],0xF
    st64(rbp + 0x3198, 0xF);
    // 0x5603e6d  test r13,r13
    // 0x5603e70  je 0x563E718
    if (r13 == 0) {
        s.r10 = 0x563E718;
        goto chunk_exit;
    }
    // 0x5603e76  movdqa [rbp+0x26D0],xmm15
    v4_store(rbp + 0x26D0, xmm15);
    // 0x5603e7f  js 0x563E970
    if ((int64_t)r13 < 0) {
        s.r10 = 0x563E970;
        goto chunk_exit;
    }
    // 0x5603e85  mov esi,0xF
    rsi = 0xF;
    // 0x5603e8a  lea r12,[rbp+0x26D0]
    r12 = rbp + 0x26D0;
    // 0x5603e91  cmp r13,0x10
    // 0x5603e95  jb short 0x5603F11
    if (r13 >= 0x10) {
        // 0x5603e97  mov rdx,r13
        rdx = r13;
        // 0x5603e9a  or rdx,0xF
        rdx = rdx | 0xF;
        // 0x5603e9e  cmp rdx,0x17
        // 0x5603ea2  mov esi,0x16
        if (rdx >= 0x17) rsi = 0x16; else rsi = 0xF;
        // 0x5603ea7  cmovae rsi,rdx
        if (rdx >= 0x17) rsi = rdx;
        // 0x5603eab  mov rcx,[0x1233E1A8]
        rcx = ld64(0x1233E1A8);
        // 0x5603eb2  mov rax,[rcx]
        rax = ld64(rcx);
        // 0x5603eb5  mov rax,[rax+8]
        rax = ld64(rax + 8);
        // 0x5603eb9  cmp rdx,0xFFF
        // 0x5603ec0  jb short 0x5603EF0
        if (rdx >= 0xFFF) {
            // 0x5603ec2  lea r14,[rsi+0x28]
            r14 = rsi + 0x28;
            // 0x5603ec6  mov rdx,r14
            rdx = r14;
            // 0x5603ec9  call qword ptr [0xF99FFA0]
            {
                using fn_t = uintptr_t(*)(void*, void*);
                rax = reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            }
            // 0x5603ecf  nop
            // 0x5603ed0  mov r12,rax
            r12 = rax;
            // 0x5603ed3  test rax,rax
            // 0x5603ed6  je 0x5604BF6
            if (rax == 0) {
                s.r10 = 0x5604BF6;
                goto chunk_exit;
            }
            // 0x5603edc  mov rax,r12
            rax = r12;
            // 0x5603edf  add r12,0x27
            r12 = r12 + 0x27;
            // 0x5603ee3  and r12,0xFFFFFFFFFFFFFFE0
            r12 = r12 & 0xFFFFFFFFFFFFFFE0ULL;
            // 0x5603ee7  mov [r12-8],rax
            st64(r12 - 8, rax);
            // 0x5603eec  jmp short 0x5603F0A
            goto L_0x5603F0A;
        }
        // 0x5603ef0  lea r14,[rsi+1]
        r14 = rsi + 1;
        // 0x5603ef4  mov rdx,r14
        rdx = r14;
        // 0x5603ef7  call qword ptr [0xF99FFA0]
        {
            using fn_t = uintptr_t(*)(void*, void*);
            rax = reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        // 0x5603efd  nop
        // 0x5603efe  mov r12,rax
        r12 = rax;
        // 0x5603f01  test rax,rax
        // 0x5603f04  je 0x5604C04
        if (rax == 0) {
            s.r10 = 0x5604C04;
            goto chunk_exit;
        }
    }
    L_0x5603F0A:
    // 0x5603f0a  mov [rbp+0x26D0],r12
    st64(rbp + 0x26D0, r12);
    // 0x5603f11  mov [rbp+0x26E0],r13
    st64(rbp + 0x26E0, r13);
    // 0x5603f18  mov [rbp+0x26E8],rsi
    st64(rbp + 0x26E8, rsi);
    // 0x5603f1f  mov rcx,r12
    rcx = r12;
    // 0x5603f22  mov rdx,rbx
    rdx = rbx;
    // 0x5603f25  mov r8,r13
    r8 = r13;
    // 0x5603f28  call 0xEEC6EC0
    rax = (uintptr_t)sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), (uint64_t)r8);
    // 0x5603f2d  mov byte ptr [r12+r13],0
    st8(r12 + r13, 0);
    // 0x5603f32  mov rax,[rbp+0x3198]
    rax = ld64(rbp + 0x3198);
    // 0x5603f39  cmp rax,0x10
    // 0x5603f3d  mov rsi,[rbp+0x3210]
    rsi = ld64(rbp + 0x3210);
    // 0x5603f44  mov r14,[rbp+0x3200]
    r14 = ld64(rbp + 0x3200);
    // 0x5603f4b  jb short 0x5603F85
    if (rax >= 0x10) {
        // 0x5603f4d  mov rcx,[rbp+0x3180]
        rcx = ld64(rbp + 0x3180);
        // 0x5603f54  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x5603f58  cmp rdx,0x1000
        // 0x5603f5f  jb short 0x5603F80
        if (rdx >= 0x1000) {
            // 0x5603f61  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x5603f65  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx + 0xFFFFFFFFFFFFFFF8ULL;
            // 0x5603f69  sub rcx,r8
            rcx = rcx - r8;
            // 0x5603f6c  cmp rcx,0x20
            // 0x5603f70  jae 0x563E938
            if (rcx >= 0x20) {
                s.r10 = 0x563E938;
                goto chunk_exit;
            }
        }
        // 0x5603f76  add rax,0x28
        rax = rax + 0x28;
        // 0x5603f7a  mov rdx,rax
        rdx = rax;
        // 0x5603f7d  mov rcx,r8
        rcx = r8;
    }
    // 0x5603f80  call 0xE935700
    rax = (uintptr_t)sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // 0x5603f85  movaps xmm0,[rbp+0x26D0]
    xmm0 = v4_load(rbp + 0x26D0);
    // 0x5603f8c  movaps xmm1,[rbp+0x26E0]
    xmm1 = v4_load(rbp + 0x26E0);
    // 0x5603f93  movaps [rbp+0x2BD0],xmm1
    v4_store(rbp + 0x2BD0, xmm1);
    // 0x5603f9a  movaps [rbp+0x2BC0],xmm0
    v4_store(rbp + 0x2BC0, xmm0);
    // 0x5603fa1  movaps [rbp+0x2C00],xmm0
    v4_store(rbp + 0x2C00, xmm0);
    // 0x5603fa8  movaps [rbp+0x2C10],xmm1
    v4_store(rbp + 0x2C10, xmm1);
    // 0x5603faf  mov qword ptr [rbp+0x2BD0],0
    st64(rbp + 0x2BD0, 0);
    // 0x5603fba  mov qword ptr [rbp+0x2BD8],0xF
    st64(rbp + 0x2BD8, 0xF);
    // 0x5603fc5  mov byte ptr [rbp+0x2BC0],0
    st8(rbp + 0x2BC0, 0);
    // 0x5603fcc  movaps xmm0,[rbp+0x2EF0]
    xmm0 = v4_load(rbp + 0x2EF0);
    // 0x5603fd3  movaps [rbp+0x2C20],xmm0
    v4_store(rbp + 0x2C20, xmm0);
    // 0x5603fda  mov rax,[rbp+0x2F00]
    rax = ld64(rbp + 0x2F00);
    // 0x5603fe1  mov [rbp+0x2C30],rax
    st64(rbp + 0x2C30, rax);
    // 0x5603fe8  lea rax,[rbp+0x2EF8]
    rax = rbp + 0x2EF8;
    // 0x5603fef  movdqu [rax],xmm15
    v4_store_unaligned(rax, xmm15);
    // 0x5603ff4  lea rax,[rbp+0x2C10]
    rax = rbp + 0x2C10;
    // 0x5603ffb  movdqu [rax+0x28],xmm15
    v4_store_unaligned(rax + 0x28, xmm15);
    // 0x5604001  mov qword ptr [rax+0x38],0
    st64(rax + 0x38, 0);
    // 0x5604009  movzx eax,byte ptr [rbp+0x2F20]
    rax = ld8(rbp + 0x2F20);
    // 0x5604010  movzx ecx,byte ptr [rbp+0x2F50]
    rcx = ld8(rbp + 0x2F50);
    // 0x5604017  mov [rbp+0x2C50],al
    st8(rbp + 0x2C50, (uint8_t)rax);
    // 0x560401d  mov byte ptr [rbp+0x2C80],0
    st8(rbp + 0x2C80, 0);
    // 0x5604024  cmp cl,1
    // 0x5604027  jne short 0x560406E
    if (rcx == 1) {
        // 0x5604029  mov rax,[rbp+0x2F48]
        rax = ld64(rbp + 0x2F48);
        // 0x5604030  mov qword ptr [rbp+0x2F48],0
        st64(rbp + 0x2F48, 0);
        // 0x560403b  movups xmm0,[rbp+0x2F28]
        xmm0 = v4_load(rbp + 0x2F28);
        // 0x5604042  movups xmm1,[rbp+0x2F38]
        xmm1 = v4_load(rbp + 0x2F38);
        // 0x5604049  movups [rbp+0x2C58],xmm0
        v4_store(rbp + 0x2C58, xmm0);
        // 0x5604050  movdqu [rbp+0x2F38],xmm15
        v4_store_unaligned(rbp + 0x2F38, xmm15);
        // 0x5604059  movups [rbp+0x2C68],xmm1
        v4_store(rbp + 0x2C68, xmm1);
        // 0x5604060  mov [rbp+0x2C78],rax
        st64(rbp + 0x2C78, rax);
        // 0x5604067  mov byte ptr [rbp+0x2C80],1
        st8(rbp + 0x2C80, 1);
    }
    // 0x560406e  lea rcx,[rbp+0x3108]
    rcx = rbp + 0x3108;
    // 0x5604075  movups xmm0,[rcx-0x1B0]
    xmm0 = v4_load(rcx - 0x1B0);
    // 0x560407c  lea rdx,[rbp+0x2C10]
    rdx = rbp + 0x2C10;
    // 0x5604083  movups [rdx+0x78],xmm0
    v4_store(rdx + 0x78, xmm0);
    // 0x5604087  movups xmm0,[rbp+0x2F68]
    xmm0 = v4_load(rbp + 0x2F68);
    // 0x560408e  movups xmm1,[rbp+0x2F78]
    xmm1 = v4_load(rbp + 0x2F78);
    // 0x5604095  movups xmm2,[rbp+0x2F88]
    xmm2 = v4_load(rbp + 0x2F88);
    // 0x560409c  movups xmm3,[rbp+0x2F98]
    xmm3 = v4_load(rbp + 0x2F98);
    // 0x56040a3  movups [rbp+0x2C98],xmm0
    v4_store(rbp + 0x2C98, xmm0);
    // 0x56040aa  movups [rbp+0x2CA8],xmm1
    v4_store(rbp + 0x2CA8, xmm1);
    // 0x56040b1  movups [rbp+0x2CB8],xmm2
    v4_store(rbp + 0x2CB8, xmm2);
    // 0x56040b8  movups [rbp+0x2CC8],xmm3
    v4_store(rbp + 0x2CC8, xmm3);
    // 0x56040bf  movups xmm0,[rbp+0x2FA8]
    xmm0 = v4_load(rbp + 0x2FA8);
    // 0x56040c6  movups [rbp+0x2CD8],xmm0
    v4_store(rbp + 0x2CD8, xmm0);
    // 0x56040cd  movups xmm0,[rbp+0x2FB8]
    xmm0 = v4_load(rbp + 0x2FB8);
    // 0x56040d4  movups [rbp+0x2CE8],xmm0
    v4_store(rbp + 0x2CE8, xmm0);
    // 0x56040db  movups xmm0,[rbp+0x2FC8]
    xmm0 = v4_load(rbp + 0x2FC8);
    // 0x56040e2  movups [rbp+0x2CF8],xmm0
    v4_store(rbp + 0x2CF8, xmm0);
    // 0x56040e9  movups xmm0,[rbp+0x2FD8]
    xmm0 = v4_load(rbp + 0x2FD8);
    // 0x56040f0  movups [rbp+0x2D08],xmm0
    v4_store(rbp + 0x2D08, xmm0);
    // 0x56040f7  mov eax,[rcx-0x110]
    rax = ld32(rcx - 0x110);
    // 0x56040fd  mov [rdx+0x118],eax
    st32(rdx + 0x118, (uint32_t)rax);
    // 0x5604103  movups xmm0,[rcx-0x120]
    xmm0 = v4_load(rcx - 0x120);
    // 0x560410a  movups [rdx+0x108],xmm0
    v4_store(rdx + 0x108, xmm0);
    // 0x5604111  movups xmm0,[rbp+0x2FFC]
    xmm0 = v4_load(rbp + 0x2FFC);
    // 0x5604118  movups xmm1,[rbp+0x300C]
    xmm1 = v4_load(rbp + 0x300C);
    // 0x560411f  movups [rbp+0x2D2C],xmm0
    v4_store(rbp + 0x2D2C, xmm0);
    // 0x5604126  movups [rbp+0x2D3C],xmm1
    v4_store(rbp + 0x2D3C, xmm1);
    // 0x560412d  movups xmm0,[rbp+0x301C]
    xmm0 = v4_load(rbp + 0x301C);
    // 0x5604134  movups [rbp+0x2D4C],xmm0
    v4_store(rbp + 0x2D4C, xmm0);
    // 0x560413b  movups xmm0,[rbp+0x302C]
    xmm0 = v4_load(rbp + 0x302C);
    // 0x5604142  movups [rbp+0x2D5C],xmm0
    v4_store(rbp + 0x2D5C, xmm0);
    // 0x5604149  movups xmm0,[rbp+0x303C]
    xmm0 = v4_load(rbp + 0x303C);
    // 0x5604150  movups [rbp+0x2D6C],xmm0
    v4_store(rbp + 0x2D6C, xmm0);
    // 0x5604157  movups xmm0,[rbp+0x304C]
    xmm0 = v4_load(rbp + 0x304C);
    // 0x560415e  movups [rbp+0x2D7C],xmm0
    v4_store(rbp + 0x2D7C, xmm0);
    // 0x5604165  movups xmm0,[rbp+0x305C]
    xmm0 = v4_load(rbp + 0x305C);
    // 0x560416c  movups [rbp+0x2D8C],xmm0
    v4_store(rbp + 0x2D8C, xmm0);
    // 0x5604173  movups xmm0,[rbp+0x306C]
    xmm0 = v4_load(rbp + 0x306C);
    // 0x560417a  movups [rbp+0x2D9C],xmm0
    v4_store(rbp + 0x2D9C, xmm0);
    // 0x5604181  movups xmm0,[rcx-0x8C]
    xmm0 = v4_load(rcx - 0x8C);
    // 0x5604188  movups [rdx+0x19C],xmm0
    v4_store(rdx + 0x19C, xmm0);
    // 0x560418f  mov byte ptr [rbp+0x2E34],0
    st8(rbp + 0x2E34, 0);
    // 0x5604196  cmp byte ptr [rbp+0x3104],1
    // 0x560419d  jne 0x560422C
    if (ld8(rbp + 0x3104) == 1) {
        // 0x56041a3  lea rax,[rbp+0x3108]
        rax = rbp + 0x3108;
        // 0x56041aa  movups xmm0,[rax-0x7C]
        xmm0 = v4_load(rax - 0x7C);
        // 0x56041ae  movups xmm1,[rax-0x6C]
        xmm1 = v4_load(rax - 0x6C);
        // 0x56041b2  movups [rdx+0x1BC],xmm1
        v4_store(rdx + 0x1BC, xmm1);
        // 0x56041b9  movups [rdx+0x1AC],xmm0
        v4_store(rdx + 0x1AC, xmm0);
        // 0x56041c0  mov byte ptr [rbp+0x2DF0],0
        st8(rbp + 0x2DF0, 0);
        // 0x56041c7  cmp byte ptr [rbp+0x30C0],1
        // 0x56041ce  jne short 0x56041F2
        if (ld8(rbp + 0x30C0) == 1) {
            // 0x56041d0  movzx eax,byte ptr [rbp+0x30AC]
            rax = ld8(rbp + 0x30AC);
            // 0x56041d7  mov [rbp+0x2DDC],al
            st8(rbp + 0x2DDC, (uint8_t)rax);
            // 0x56041dd  movaps xmm0,[rbp+0x30B0]
            xmm0 = v4_load(rbp + 0x30B0);
            // 0x56041e4  movaps [rbp+0x2DE0],xmm0
            v4_store(rbp + 0x2DE0, xmm0);
            // 0x56041eb  mov byte ptr [rbp+0x2DF0],1
            st8(rbp + 0x2DF0, 1);
        }
        // 0x56041f2  lea rax,[rbp+0x3108]
        rax = rbp + 0x3108;
        // 0x56041f9  movups xmm0,[rax-0x44]
        xmm0 = v4_load(rax - 0x44);
        // 0x56041fd  movups xmm1,[rax-0x34]
        xmm1 = v4_load(rax - 0x34);
        // 0x5604201  movups xmm2,[rax-0x24]
        xmm2 = v4_load(rax - 0x24);
        // 0x5604205  movups xmm3,[rax-0x16]
        xmm3 = v4_load(rax - 0x16);
        // 0x5604209  movups [rdx+0x212],xmm3
        v4_store(rdx + 0x212, xmm3);
        // 0x5604210  movups [rdx+0x204],xmm2
        v4_store(rdx + 0x204, xmm2);
        // 0x5604217  movups [rdx+0x1F4],xmm1
        v4_store(rdx + 0x1F4, xmm1);
        // 0x560421e  movups [rdx+0x1E4],xmm0
        v4_store(rdx + 0x1E4, xmm0);
        // 0x5604225  mov byte ptr [rbp+0x2E34],1
        st8(rbp + 0x2E34, 1);
    }
    // 0x560422c  mov qword ptr [rbp+0x2E60],0
    st64(rbp + 0x2E60, 0);
    // 0x5604237  lea rax,[rbp+0x3110]
    rax = rbp + 0x3110;
    // 0x560423e  movups xmm0,[rax]
    xmm0 = v4_load(rax);
    // 0x5604241  movups xmm1,[rax+0x10]
    xmm1 = v4_load(rax + 0x10);
    // 0x5604245  movups [rdx+0x240],xmm1
    v4_store(rdx + 0x240, xmm1);
    // 0x560424c  movups [rdx+0x230],xmm0
    v4_store(rdx + 0x230, xmm0);
    // 0x5604253  mov qword ptr [rbp+0x3120],0
    st64(rbp + 0x3120, 0);
    // 0x560425e  mov qword ptr [rbp+0x3128],0xF
    st64(rbp + 0x3128, 0xF);
    // 0x5604269  mov byte ptr [rbp+0x3110],0
    st8(rbp + 0x3110, 0);
    // 0x5604270  mov rax,[rbp+0x3108]
    rax = ld64(rbp + 0x3108);
    // 0x5604277  mov [rbp+0x2E38],rax
    st64(rbp + 0x2E38, rax);
    // 0x560427e  lea rax,[0xF25C370]
    rax = 0xF25C370;
    // 0x5604285  mov [rbp+0x2E68],rax
    st64(rbp + 0x2E68, rax);
    // 0x560428c  lea rax,[rbp+0x2E68]
    rax = rbp + 0x2E68;
    // 0x5604293  mov [rbp+0x2EA0],rax
    st64(rbp + 0x2EA0, rax);
    // 0x560429a  lea rcx,[rbp+0x31C0]
    rcx = rbp + 0x31C0;
    // 0x56042a1  lea rdx,[rbp+0x2EC0]
    rdx = rbp + 0x2EC0;
    // 0x56042a8  call 0x76A8A0
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x56042ad  nop
    // 0x56042ae  mov rax,[rbp+0x31C0]
    rax = ld64(rbp + 0x31C0);
    // 0x56042b5  mov rdx,[rbp+0x31C8]
    rdx = ld64(rbp + 0x31C8);
    // 0x56042bc  mov rcx,[rbp+0x31E0]
    rcx = ld64(rbp + 0x31E0);
    // 0x56042c3  mov qword ptr [rbp+0x31E0],0xF
    st64(rbp + 0x31E0, 0xF);
    // 0x56042ce  mov byte ptr [rbp+0x31C8],0
    st8(rbp + 0x31C8, 0);
    // 0x56042d5  mov qword ptr [rbp+0x31A8],0
    st64(rbp + 0x31A8, 0);
    // 0x56042e0  mov [rbp+0x3188],rdx
    st64(rbp + 0x3188, rdx);
    // 0x56042e7  mov [rbp+0x3180],rax
    st64(rbp + 0x3180, rax);
    // 0x56042ee  mov qword ptr [rbp+0x3198],0
    st64(rbp + 0x3198, 0);
    // 0x56042f9  mov qword ptr [rbp+0x31A0],0xF
    st64(rbp + 0x31A0, 0xF);
    // 0x5604304  mov byte ptr [rbp+0x3188],0
    st8(rbp + 0x3188, 0);
    // 0x560430b  mov r8,[rbp+0x2040]
    r8 = ld64(rbp + 0x2040);
    // 0x5604312  lea r9,[rbp+0x26D8]
    r9 = rbp + 0x26D8;
    // 0x5604319  mov [r9+0x38],r8
    st64(r9 + 0x38, r8);
    // 0x560431d  movups xmm0,[rbp+0x2030]
    xmm0 = v4_load(rbp + 0x2030);
    // 0x5604324  movups [r9+0x28],xmm0
    v4_store(r9 + 0x28, xmm0);
    // 0x5604329  lea r10,[rbp+0x2048]
    r10 = rbp + 0x2048;
    // 0x5604330  mov r8,[r10+0x10]
    r8 = ld64(r10 + 0x10);
    // 0x5604334  mov [r9+0x50],r8
    st64(r9 + 0x50, r8);
    // 0x5604338  movups xmm0,[r10]
    xmm0 = v4_load(r10);
    // 0x560433c  movups [r9+0x40],xmm0
    v4_store(r9 + 0x40, xmm0);
    // 0x5604341  lea r10,[rbp+0x2060]
    r10 = rbp + 0x2060;
    // 0x5604348  mov r8,[r10+0x10]
    r8 = ld64(r10 + 0x10);
    // 0x560434c  mov [r9+0x68],r8
    st64(r9 + 0x68, r8);
    // 0x5604350  movups xmm0,[r10]
    xmm0 = v4_load(r10);
    // 0x5604354  movups [r9+0x58],xmm0
    v4_store(r9 + 0x58, xmm0);
    // 0x5604359  movups xmm0,[rbp+0x2770]
    xmm0 = v4_load(rbp + 0x2770);
    // 0x5604360  movups [r9+0x70],xmm0
    v4_store(r9 + 0x70, xmm0);
    // 0x5604365  mov qword ptr [rbp+0x26F8],0
    st64(rbp + 0x26F8, 0);
    // 0x5604370  mov [rbp+0x26D8],rdx
    st64(rbp + 0x26D8, rdx);
    // 0x5604377  movups xmm0,[rbp+0x31D0]
    xmm0 = v4_load(rbp + 0x31D0);
    // 0x560437e  mov rdx,[rbp+0x31D0]
    rdx = ld64(rbp + 0x31D0);
    // 0x5604385  mov qword ptr [rbp+0x31D8],0
    st64(rbp + 0x31D8, 0);
    // 0x5604390  mov [rbp+0x3190],rdx
    st64(rbp + 0x3190, rdx);
    // 0x5604397  movups [rbp+0x26E0],xmm0
    v4_store(rbp + 0x26E0, xmm0);
    // 0x560439e  mov [rbp+0x26F0],rcx
    st64(rbp + 0x26F0, rcx);
    // 0x56043a5  mov [rbp+0x26D0],rax
    st64(rbp + 0x26D0, rax);
    // 0x56043ac  movaps xmm0,[rbp+0x2C00]
    xmm0 = v4_load(rbp + 0x2C00);
    // 0x56043b3  movaps xmm1,[rbp+0x2C10]
    xmm1 = v4_load(rbp + 0x2C10);
    // 0x56043ba  movaps [rbp+0x27A0],xmm0
    v4_store(rbp + 0x27A0, xmm0);
    // 0x56043c1  movaps [rbp+0x27B0],xmm1
    v4_store(rbp + 0x27B0, xmm1);
    // 0x56043c8  mov qword ptr [rbp+0x2C10],0
    st64(rbp + 0x2C10, 0);
    // 0x56043d3  mov qword ptr [rbp+0x2C18],0xF
    st64(rbp + 0x2C18, 0xF);
    // 0x56043de  mov byte ptr [rbp+0x2C00],0
    st8(rbp + 0x2C00, 0);
    // 0x56043e5  movaps xmm0,[rbp+0x2C20]
    xmm0 = v4_load(rbp + 0x2C20);
    // 0x56043ec  movaps [rbp+0x27C0],xmm0
    v4_store(rbp + 0x27C0, xmm0);
    // 0x56043f3  mov rax,[rbp+0x2C30]
    rax = ld64(rbp + 0x2C30);
    // 0x56043fa  mov [rbp+0x27D0],rax
    st64(rbp + 0x27D0, rax);
    // 0x5604401  lea rax,[rbp+0x2C28]
    rax = rbp + 0x2C28;
    // 0x5604408  movdqu [rax],xmm15
    v4_store_unaligned(rax, xmm15);
    // 0x560440d  lea rax,[rbp+0x2888]
    rax = rbp + 0x2888;
    // 0x5604414  movdqu [rax-0xB0],xmm15
    v4_store_unaligned(rax - 0xB0, xmm15);
    // 0x560441d  mov qword ptr [rax-0xA0],0
    st64(rax - 0xA0, 0);
    // 0x5604428  movzx eax,byte ptr [rbp+0x2C50]
    rax = ld8(rbp + 0x2C50);
    // 0x560442f  movzx ecx,byte ptr [rbp+0x2C80]
    rcx = ld8(rbp + 0x2C80);
    // 0x5604436  mov [rbp+0x27F0],al
    st8(rbp + 0x27F0, (uint8_t)rax);
    // 0x560443c  mov byte ptr [rbp+0x2820],0
    st8(rbp + 0x2820, 0);
    // 0x5604443  cmp cl,1
    // 0x5604446  jne short 0x560448D
    if (rcx == 1) {
        // 0x5604448  mov rax,[rbp+0x2C78]
        rax = ld64(rbp + 0x2C78);
        // 0x560444f  mov qword ptr [rbp+0x2C78],0
        st64(rbp + 0x2C78, 0);
        // 0x560445a  movups xmm0,[rbp+0x2C58]
        xmm0 = v4_load(rbp + 0x2C58);
        // 0x5604461  movups xmm1,[rbp+0x2C68]
        xmm1 = v4_load(rbp + 0x2C68);
        // 0x5604468  movups [rbp+0x27F8],xmm0
        v4_store(rbp + 0x27F8, xmm0);
        // 0x560446f  movdqu [rbp+0x2C68],xmm15
        v4_store_unaligned(rbp + 0x2C68, xmm15);
        // 0x5604478  movups [rbp+0x2808],xmm1
        v4_store(rbp + 0x2808, xmm1);
        // 0x560447f  mov [rbp+0x2818],rax
        st64(rbp + 0x2818, rax);
        // 0x5604486  mov byte ptr [rbp+0x2820],1
        st8(rbp + 0x2820, 1);
    }
    // 0x560448d  lea rdx,[rbp+0x2C10]
    rdx = rbp + 0x2C10;
    // 0x5604494  movups xmm0,[rdx+0x78]
    xmm0 = v4_load(rdx + 0x78);
    // 0x5604498  lea rcx,[rbp+0x2888]
    rcx = rbp + 0x2888;
    // 0x560449f  movups [rcx-0x60],xmm0
    v4_store_unaligned(rcx - 0x60, xmm0);
    // 0x56044a3  movups xmm0,[rbp+0x2C98]
    xmm0 = v4_load(rbp + 0x2C98);
    // 0x56044aa  movups xmm1,[rbp+0x2CA8]
    xmm1 = v4_load(rbp + 0x2CA8);
    // 0x56044b1  movups xmm2,[rbp+0x2CB8]
    xmm2 = v4_load(rbp + 0x2CB8);
    // 0x56044b8  movups xmm3,[rbp+0x2CC8]
    xmm3 = v4_load(rbp + 0x2CC8);
    // 0x56044bf  movups [rbp+0x2838],xmm0
    v4_store(rbp + 0x2838, xmm0);
    // 0x56044c6  movups [rbp+0x2848],xmm1
    v4_store(rbp + 0x2848, xmm1);
    // 0x56044cd  movups [rbp+0x2858],xmm2
    v4_store(rbp + 0x2858, xmm2);
    // 0x56044d4  movups [rbp+0x2868],xmm3
    v4_store(rbp + 0x2868, xmm3);
    // 0x56044db  movups xmm0,[rbp+0x2CD8]
    xmm0 = v4_load(rbp + 0x2CD8);
    // 0x56044e2  movups [rbp+0x2878],xmm0
    v4_store(rbp + 0x2878, xmm0);
    // 0x56044e9  movups xmm0,[rbp+0x2CE8]
    xmm0 = v4_load(rbp + 0x2CE8);
    // 0x56044f0  movups [rbp+0x2888],xmm0
    v4_store(rbp + 0x2888, xmm0);
    // 0x56044f7  movups xmm0,[rbp+0x2CF8]
    xmm0 = v4_load(rbp + 0x2CF8);
    // 0x56044fe  movups [rbp+0x2898],xmm0
    v4_store(rbp + 0x2898, xmm0);
    // 0x5604505  movups xmm0,[rbp+0x2D08]
    xmm0 = v4_load(rbp + 0x2D08);
    // 0x560450c  movups [rbp+0x28A8],xmm0
    v4_store(rbp + 0x28A8, xmm0);
    // 0x5604513  mov eax,[rdx+0x118]
    rax = ld32(rdx + 0x118);
    // 0x5604519  mov [rcx+0x40],eax
    st32(rcx + 0x40, (uint32_t)rax);
    // 0x560451c  movups xmm0,[rdx+0x108]
    xmm0 = v4_load(rdx + 0x108);
    // 0x5604523  movups [rcx+0x30],xmm0
    v4_store_unaligned(rcx + 0x30, xmm0);
    // 0x5604527  movups xmm0,[rbp+0x2D2C]
    xmm0 = v4_load(rbp + 0x2D2C);
    // 0x560452e  movups xmm1,[rbp+0x2D3C]
    xmm1 = v4_load(rbp + 0x2D3C);
    // 0x5604535  movups [rbp+0x28CC],xmm0
    v4_store(rbp + 0x28CC, xmm0);
    // 0x560453c  movups [rbp+0x28DC],xmm1
    v4_store(rbp + 0x28DC, xmm1);
    // 0x5604543  movups xmm0,[rbp+0x2D4C]
    xmm0 = v4_load(rbp + 0x2D4C);
    // 0x560454a  movups [rbp+0x28EC],xmm0
    v4_store(rbp + 0x28EC, xmm0);
    // 0x5604551  movups xmm0,[rbp+0x2D5C]
    xmm0 = v4_load(rbp + 0x2D5C);
    // 0x5604558  movups [rbp+0x28FC],xmm0
    v4_store(rbp + 0x28FC, xmm0);
    // 0x560455f  movups xmm0,[rbp+0x2D6C]
    xmm0 = v4_load(rbp + 0x2D6C);
    // 0x5604566  movups [rbp+0x290C],xmm0
    v4_store(rbp + 0x290C, xmm0);
    // 0x560456d  movups xmm0,[rbp+0x2D7C]
    xmm0 = v4_load(rbp + 0x2D7C);
    // 0x5604574  movups [rbp+0x291C],xmm0
    v4_store(rbp + 0x291C, xmm0);
    // 0x560457b  movups xmm0,[rbp+0x2D8C]
    xmm0 = v4_load(rbp + 0x2D8C);
    // 0x5604582  movups [rbp+0x292C],xmm0
    v4_store(rbp + 0x292C, xmm0);
    // 0x5604589  movups xmm0,[rbp+0x2D9C]
    xmm0 = v4_load(rbp + 0x2D9C);
    // 0x5604590  movups [rbp+0x293C],xmm0
    v4_store(rbp + 0x293C, xmm0);
    // 0x5604597  movups xmm0,[rdx+0x19C]
    xmm0 = v4_load(rdx + 0x19C);
    // 0x560459e  movups [rcx+0xC4],xmm0
    v4_store_unaligned(rcx + 0xC4, xmm0);
    // 0x56045a5  mov byte ptr [rbp+0x29D4],0
    st8(rbp + 0x29D4, 0);
    // 0x56045ac  cmp byte ptr [rbp+0x2E34],1
    // 0x56045b3  jne 0x5604646
    if (ld8(rbp + 0x2E34) == 1) {
        // 0x56045b9  movups xmm0,[rdx+0x1AC]
        xmm0 = v4_load(rdx + 0x1AC);
        // 0x56045c0  movups xmm1,[rdx+0x1BC]
        xmm1 = v4_load(rdx + 0x1BC);
        // 0x56045c7  movups [rcx+0xE4],xmm1
        v4_store_unaligned(rcx + 0xE4, xmm1);
        // 0x56045ce  movups [rcx+0xD4],xmm0
        v4_store_unaligned(rcx + 0xD4, xmm0);
        // 0x56045d5  mov byte ptr [rbp+0x2990],0
        st8(rbp + 0x2990, 0);
        // 0x56045dc  cmp byte ptr [rbp+0x2DF0],1
        // 0x56045e3  jne short 0x5604607
        if (ld8(rbp + 0x2DF0) == 1) {
            // 0x56045e5  movzx eax,byte ptr [rbp+0x2DDC]
            rax = ld8(rbp + 0x2DDC);
            // 0x56045ec  mov [rbp+0x297C],al
            st8(rbp + 0x297C, (uint8_t)rax);
            // 0x56045f2  movaps xmm0,[rbp+0x2DE0]
            xmm0 = v4_load(rbp + 0x2DE0);
            // 0x56045f9  movaps [rbp+0x2980],xmm0
            v4_store(rbp + 0x2980, xmm0);
            // 0x5604600  mov byte ptr [rbp+0x2990],1
            st8(rbp + 0x2990, 1);
        }
        // 0x5604607  movups xmm0,[rdx+0x1E4]
        xmm0 = v4_load(rdx + 0x1E4);
        // 0x560460e  movups xmm1,[rdx+0x1F4]
        xmm1 = v4_load(rdx + 0x1F4);
        // 0x5604615  movups xmm2,[rdx+0x204]
        xmm2 = v4_load(rdx + 0x204);
        // 0x560461c  movups xmm3,[rdx+0x212]
        xmm3 = v4_load(rdx + 0x212);
        // 0x5604623  movups [rcx+0x13A],xmm3
        v4_store_unaligned(rcx + 0x13A, xmm3);
        // 0x560462a  movups [rcx+0x12C],xmm2
        v4_store_unaligned(rcx + 0x12C, xmm2);
        // 0x5604631  movups [rcx+0x11C],xmm1
        v4_store_unaligned(rcx + 0x11C, xmm1);
        // 0x5604638  movups [rcx+0x10C],xmm0
        v4_store_unaligned(rcx + 0x10C, xmm0);
        // 0x560463f  mov byte ptr [rbp+0x29D4],1
        st8(rbp + 0x29D4, 1);
    }
    // 0x5604646  mov qword ptr [rbp+0x2A00],0
    st64(rbp + 0x2A00, 0);
    // 0x5604651  movups xmm0,[rdx+0x230]
    xmm0 = v4_load(rdx + 0x230);
    // 0x5604658  movups xmm1,[rdx+0x240]
    xmm1 = v4_load(rdx + 0x240);
    // 0x560465f  movups [rcx+0x168],xmm1
    v4_store_unaligned(rcx + 0x168, xmm1);
    // 0x5604666  movups [rcx+0x158],xmm0
    v4_store_unaligned(rcx + 0x158, xmm0);
    // 0x560466d  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E50, 0);
    // 0x5604678  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp + 0x2E58, 0xF);
    // 0x5604683  mov byte ptr [rbp+0x2E40],0
    st8(rbp + 0x2E40, 0);
    // 0x560468a  mov rax,[rbp+0x2E38]
    rax = ld64(rbp + 0x2E38);
    // 0x5604691  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x5604698  mov [rbp+0x29D8],rax
    st64(rbp + 0x29D8, rax);
    // 0x560469f  mov qword ptr [rbp+0x2A40],0
    st64(rbp + 0x2A40, 0);
    // 0x56046aa  test rcx,rcx
    // 0x56046ad  je short 0x560471C
    if (rcx != 0) {
        // 0x56046af  lea rax,[rbp+0x2E68]
        rax = rbp + 0x2E68;
        // 0x56046b6  cmp rcx,rax
        // 0x56046b9  je short 0x56046D0
        if (rcx != rbp + 0x2E68) {
            // 0x56046bb  mov [rbp+0x2A40],rcx
            st64(rbp + 0x2A40, rcx);
            // 0x56046c2  jmp short 0x5604711
            goto L_0x5604711;
        }
        // 0x56046d0  mov rax,[rcx]
        rax = ld64(rcx);
        // 0x56046d3  mov rax,[rax+8]
        rax = ld64(rax + 8);
        // 0x56046d7  lea rdx,[rbp+0x2A08]
        rdx = rbp + 0x2A08;
        // 0x56046de  call qword ptr [0xF99FFA0]
        {
            using fn_t = uintptr_t(*)(void*, void*);
            rax = reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        // 0x56046e4  mov [rbp+0x2A40],rax
        st64(rbp + 0x2A40, rax);
        // 0x56046eb  mov rcx,[rbp+0x2EA0]
        rcx = ld64(rbp + 0x2EA0);
        // 0x56046f2  test rcx,rcx
        // 0x56046f5  je short 0x560471C
        if (rcx != 0) {
            // 0x56046f7  lea rax,[rbp+0x2E68]
            rax = rbp + 0x2E68;
            // 0x56046fe  cmp rcx,rax
            // 0x5604701  setne dl
            rdx = (rcx != rbp + 0x2E68) ? (uintptr_t)1 : (uintptr_t)0;
            // 0x5604704  mov rax,[rcx]
            rax = ld64(rcx);
            // 0x5604707  mov rax,[rax+0x20]
            rax = ld64(rax + 0x20);
            // 0x560470b  call qword ptr [0xF99FFA0]
            {
                using fn_t = uintptr_t(*)(void*, void*);
                rax = reinterpret_cast<fn_t>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            }
        }
    }
    L_0x5604711:
    // 0x5604711  mov qword ptr [rbp+0x2EA0],0
    st64(rbp + 0x2EA0, 0);
    // 0x560471c  mov qword ptr [rbp+0x2A70],0
    st64(rbp + 0x2A70, 0);
    // 0x5604727  lea rdx,[rbp+0x26D8]
    rdx = rbp + 0x26D8;
    // 0x560472e  movups xmm0,[rdx]
    xmm0 = v4_load(rdx);
    // 0x5604731  movups xmm1,[rdx+0x10]
    xmm1 = v4_load(rdx + 0x10);
    // 0x5604735  lea rax,[rbp+0x2A50]
    rax = rbp + 0x2A50;
    // 0x560473c  movups [rax+0x10],xmm1
    v4_store_unaligned(rax + 0x10, xmm1);
    // 0x5604740  movups [rax],xmm0
    v4_store_unaligned(rax, xmm0);
    // 0x5604743  mov qword ptr [rbp+0x26E8],0
    st64(rbp + 0x26E8, 0);
    // 0x560474e  mov qword ptr [rbp+0x26F0],0xF
    st64(rbp + 0x26F0, 0xF);
    // 0x5604759  mov byte ptr [rbp+0x26D8],0
    st8(rbp + 0x26D8, 0);
    // 0x5604760  mov rax,[rbp+0x26D0]
    rax = ld64(rbp + 0x26D0);
    // 0x5604767  mov [rbp+0x2A48],rax
    st64(rbp + 0x2A48, rax);
    // 0x560476e  mov rax,[rdx+0x38]
    rax = ld64(rdx + 0x38);
    // 0x5604772  lea rcx,[rbp+0x2A78]
    rcx = rbp + 0x2A78;
    // 0x5604779  mov [rcx+0x10],rax
    st64(rcx + 0x10, rax);
    // 0x560477d  movups xmm0,[rdx+0x28]
    xmm0 = v4_load(rdx + 0x28);
    // 0x5604781  movups [rcx],xmm0
    v4_store_unaligned(rcx, xmm0);
    // 0x5604784  mov rax,[rdx+0x50]
    rax = ld64(rdx + 0x50);
    // 0x5604788  lea rcx,[rbp+0x2888]
    rcx = rbp + 0x2888;
    // 0x560478f  mov [rcx+0x218],rax
    st64(rcx + 0x218, rax);
    // 0x5604796  movups xmm0,[rdx+0x40]
    xmm0 = v4_load(rdx + 0x40);
    // 0x560479a  movups [rcx+0x208],xmm0
    v4_store_unaligned(rcx + 0x208, xmm0);
    // 0x56047a1  mov rax,[rdx+0x68]
    rax = ld64(rdx + 0x68);
    // 0x56047a5  lea r8,[rbp+0x2AA8]
    r8 = rbp + 0x2AA8;
    // 0x56047ac  mov [r8+0x10],rax
    st64(r8 + 0x10, rax);
    // 0x56047b0  movups xmm0,[rdx+0x58]
    xmm0 = v4_load(rdx + 0x58);
    // 0x56047b4  movups [r8],xmm0
    v4_store_unaligned(r8, xmm0);
    // 0x56047b8  movups xmm0,[rdx+0x70]
    xmm0 = v4_load(rdx + 0x70);
    // 0x56047bc  movups [rcx+0x238],xmm0
    v4_store_unaligned(rcx + 0x238, xmm0);
    // 0x56047c3  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x56047ca  lea rdx,[rbp+0x27A0]
    rdx = rbp + 0x27A0;
    // 0x56047d1  call 0x56C4CA0
    rax = sub_56c4ca0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x56047d6  nop
    // 0x56047d7  mov rax,[rbp+0x2A68]
    rax = ld64(rbp + 0x2A68);
    // 0x56047de  cmp rax,0x10
    // 0x56047e2  jb short 0x560481C
    if (rax >= 0x10) {
        // 0x56047e4  mov rcx,[rbp+0x2A50]
        rcx = ld64(rbp + 0x2A50);
        // 0x56047eb  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x56047ef  cmp rdx,0x1000
        // 0x56047f6  jb short 0x5604817
        if (rdx >= 0x1000) {
            // 0x56047f8  (chunk end - next instruction is at 0x56047f8)
        }
    }

    // Write back register state
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;

    chunk_exit:
    (void)0;
}

#if 0
0x560324e  call qword ptr [0xF99FFA0]
0x560327b  call qword ptr [0xF99FFA0]
0x5603341  call 0x56C4CA0
0x5603387  call 0xE935700
0x56033c9  call qword ptr [0xF99FFA0]
0x560341a  call 0xE935700
0x560346a  call 0x655CEA0
0x56034af  call 0xE935700
0x5603511  call 0xE935700
0x5603556  call 0xE935700
0x560357b  call qword ptr [0xF99FFA0]
0x56035cc  call 0xE935700
0x560361d  call 0x655CEA0
0x5603662  call 0xE935700
0x56036c4  call 0xE935700
0x5603709  call 0xE935700
0x5603769  call 0x9BC830
0x5603777  call 0x9BC830
0x5603813  call 0xE935700
0x5603858  call 0xE935700
0x56038d4  call 0x9D6D0
0x560391a  call 0xE935700
0x5603977  call 0x56C5950
0x56039ae  call 0x76A8A0
0x5603a06  call 0x655CEA0
0x5603b19  call 0xA78940
0x5603b4e  call qword ptr [0xF99FFA0]
0x5603b67  call qword ptr [0xF99FFA0]
0x5603b99  call 0xEEC6DE0
0x5603def  call 0x9D6D0
0x5603e14  call 0xEEC6DE0
0x5603ec9  call qword ptr [0xF99FFA0]
0x5603ef7  call qword ptr [0xF99FFA0]
0x5603f28  call 0xEEC6EC0
0x5603f80  call 0xE935700
0x56042a8  call 0x76A8A0
0x56046de  call qword ptr [0xF99FFA0]
0x560470b  call qword ptr [0xF99FFA0]
0x56047d1  call 0x56C4CA0
#endif

} // namespace passes
} // namespace native
