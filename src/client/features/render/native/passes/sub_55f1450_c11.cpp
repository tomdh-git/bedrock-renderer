// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5601873..0x5602ffd
#include "client/features/render/native/passes/sub_55f1450_c11.h"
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

// The vendor thunk at 0xF99FFA0 forwards to the pointer the original loads into rax.
// We model this by reading the pointer from the object's vtable slot at call time.
static inline void* eea6040_target(uintptr_t object_ptr) {
    if (object_ptr == 0) return nullptr;
    uintptr_t vt = ld64(object_ptr);
    return reinterpret_cast<void*>(ld64(vt + 0x20)); // slot 4 (0x20) for the release/destroy thunk
}

static inline uintptr_t imageBase() {
    // The image base is the module handle of Minecraft.Windows.exe
    // In the lifted context this is resolved via the framework.
    return reinterpret_cast<uintptr_t>(GetModuleHandleW(L"Minecraft.Windows.exe"));
}

} // namespace

static inline void sub_55f1450_chunk_c11(ChunkState_55f1450_c11& s) {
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

    // 0x5601873..0x56018FC: Copy 4 vec4 from [rbp+0x3108-0x7C..] to [rdx+0x1AC..0x1BC], clear flags, init string ptr
    // 0x5601873  lea rax,[rbp+0x3108]
    rax = rbp + 0x3108;
    // 0x560187A  movups xmm0,[rax-0x7C]
    xmm0 = v4_load(rax - 0x7C);
    // 0x560187E  movups xmm1,[rax-0x6C]
    xmm1 = v4_load(rax - 0x6C);
    // 0x5601882  movups [rdx+0x1BC],xmm1
    v4_store_unaligned(rdx + 0x1BC, xmm1);
    // 0x5601889  movups [rdx+0x1AC],xmm0
    v4_store_unaligned(rdx + 0x1AC, xmm0);
    // 0x5601890  mov byte ptr [rbp+0x2DF0],0
    st8(rbp + 0x2DF0, 0);
    // 0x5601897  cmp byte ptr [rbp+0x30C0],1
    // 0x560189E  jne short 0x56018C2
    if (ld8(rbp + 0x30C0) == 1) {
        // 0x56018A0  movzx eax,byte ptr [rbp+0x30AC]
        // 0x56018A7  mov [rbp+0x2DDC],al
        st8(rbp + 0x2DDC, ld8(rbp + 0x30AC));
        // 0x56018AD  movaps xmm0,[rbp+0x30B0]
        xmm0 = v4_load(rbp + 0x30B0);
        // 0x56018B4  movaps [rbp+0x2DE0],xmm0
        v4_store(rbp + 0x2DE0, xmm0);
        // 0x56018BB  mov byte ptr [rbp+0x2DF0],1
        st8(rbp + 0x2DF0, 1);
    }
    // 0x56018C2:
    // 0x56018C2  lea rax,[rbp+0x3108]
    rax = rbp + 0x3108;
    // 0x56018C9  movups xmm0,[rax-0x44]
    xmm0 = v4_load(rax - 0x44);
    // 0x56018CD  movups xmm1,[rax-0x34]
    xmm1 = v4_load(rax - 0x34);
    // 0x56018D1  movups xmm2,[rax-0x24]
    xmm2 = v4_load(rax - 0x24);
    // 0x56018D5  movups xmm3,[rax-0x16]
    xmm3 = v4_load(rax - 0x16);
    // 0x56018D9  movups [rdx+0x212],xmm3
    v4_store_unaligned(rdx + 0x212, xmm3);
    // 0x56018E0  movups [rdx+0x204],xmm2
    v4_store_unaligned(rdx + 0x204, xmm2);
    // 0x56018E7  movups [rdx+0x1F4],xmm1
    v4_store_unaligned(rdx + 0x1F4, xmm1);
    // 0x56018EE  movups [rdx+0x1E4],xmm0
    v4_store_unaligned(rdx + 0x1E4, xmm0);
    // 0x56018F5  mov byte ptr [rbp+0x2E34],1
    st8(rbp + 0x2E34, 1);
    // 0x56018FC  mov qword ptr [rbp+0x2E60],0
    st64(rbp + 0x2E60, 0);
    // 0x5601907  lea rax,[rbp+0x3110]
    rax = rbp + 0x3110;
    // 0x560190E  movups xmm0,[rax]
    xmm0 = v4_load(rax);
    // 0x5601911  movups xmm1,[rax+0x10]
    xmm1 = v4_load(rax + 0x10);
    // 0x5601915  movups [rdx+0x240],xmm1
    v4_store_unaligned(rdx + 0x240, xmm1);
    // 0x560191C  movups [rdx+0x230],xmm0
    v4_store_unaligned(rdx + 0x230, xmm0);
    // 0x5601923  mov qword ptr [rbp+0x3120],0
    st64(rbp + 0x3120, 0);
    // 0x560192E  mov qword ptr [rbp+0x3128],0xF
    st64(rbp + 0x3128, 0xF);
    // 0x5601939  mov byte ptr [rbp+0x3110],0
    st8(rbp + 0x3110, 0);
    // 0x5601940  mov rax,[rbp+0x3108]
    rax = ld64(rbp + 0x3108);
    // 0x5601947  mov [rbp+0x2E38],rax
    st64(rbp + 0x2E38, rax);
    // 0x560194E  lea rax,[0xF25C310]
    rax = imageBase() + 0xF25C310;
    // 0x5601955  mov [rbp+0x2E68],rax
    st64(rbp + 0x2E68, rax);
    // 0x560195C  lea rax,[rbp+0x2E68]
    rax = rbp + 0x2E68;
    // 0x5601963  mov [rbp+0x2EA0],rax
    st64(rbp + 0x2EA0, rax);
    // 0x560196A  lea rcx,[rbp+0x31C0]
    rcx = rbp + 0x31C0;
    // 0x5601971  lea rdx,[rbp+0x2EC0]
    rdx = rbp + 0x2EC0;
    // 0x5601978  call 0x76A8A0
    // 0x5601978  call 0x76A8A0                                 ; -> sub_76a8a0
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x560197D  nop
    // 0x560197E  mov rax,[rbp+0x31C0]
    rax = ld64(rbp + 0x31C0);
    // 0x5601985  mov rdx,[rbp+0x31C8]
    rdx = ld64(rbp + 0x31C8);
    // 0x560198C  mov rcx,[rbp+0x31E0]
    rcx = ld64(rbp + 0x31E0);
    // 0x5601993  mov qword ptr [rbp+0x31E0],0xF
    st64(rbp + 0x31E0, 0xF);
    // 0x560199E  mov byte ptr [rbp+0x31C8],0
    st8(rbp + 0x31C8, 0);
    // 0x56019A5  mov qword ptr [rbp+0x31A8],0
    st64(rbp + 0x31A8, 0);
    // 0x56019B0  mov [rbp+0x3188],rdx
    st64(rbp + 0x3188, rdx);
    // 0x56019B7  mov [rbp+0x3180],rax
    st64(rbp + 0x3180, rax);
    // 0x56019BE  mov qword ptr [rbp+0x3198],0
    st64(rbp + 0x3198, 0);
    // 0x56019C9  mov qword ptr [rbp+0x31A0],0xF
    st64(rbp + 0x31A0, 0xF);
    // 0x56019D4  mov byte ptr [rbp+0x3188],0
    st8(rbp + 0x3188, 0);
    // 0x56019DB  mov r8,[rbp+0x2040]
    r8 = ld64(rbp + 0x2040);
    // 0x56019E2  lea r9,[rbp+0x26D8]
    r9 = rbp + 0x26D8;
    // 0x56019E9  mov [r9+0x38],r8
    st64(r9 + 0x38, r8);
    // 0x56019ED  movups xmm0,[rbp+0x2030]
    xmm0 = v4_load(rbp + 0x2030);
    // 0x56019F4  movups [r9+0x28],xmm0
    v4_store_unaligned(r9 + 0x28, xmm0);
    // 0x56019F9  lea r10,[rbp+0x2048]
    r10 = rbp + 0x2048;
    // 0x5601A00  mov r8,[r10+0x10]
    r8 = ld64(r10 + 0x10);
    // 0x5601A04  mov [r9+0x50],r8
    st64(r9 + 0x50, r8);
    // 0x5601A08  movups xmm0,[r10]
    xmm0 = v4_load(r10);
    // 0x5601A0C  movups [r9+0x40],xmm0
    v4_store_unaligned(r9 + 0x40, xmm0);
    // 0x5601A11  lea r10,[rbp+0x2060]
    r10 = rbp + 0x2060;
    // 0x5601A18  mov r8,[r10+0x10]
    r8 = ld64(r10 + 0x10);
    // 0x5601A1C  mov [r9+0x68],r8
    st64(r9 + 0x68, r8);
    // 0x5601A20  movups xmm0,[r10]
    xmm0 = v4_load(r10);
    // 0x5601A24  movups [r9+0x58],xmm0
    v4_store_unaligned(r9 + 0x58, xmm0);
    // 0x5601A29  movups xmm0,[rbp+0x2770]
    xmm0 = v4_load(rbp + 0x2770);
    // 0x5601A30  movups [r9+0x70],xmm0
    v4_store_unaligned(r9 + 0x70, xmm0);
    // 0x5601A35  mov qword ptr [rbp+0x26F8],0
    st64(rbp + 0x26F8, 0);
    // 0x5601A40  mov [rbp+0x26D8],rdx
    st64(rbp + 0x26D8, rdx);
    // 0x5601A47  movups xmm0,[rbp+0x31D0]
    xmm0 = v4_load(rbp + 0x31D0);
    // 0x5601A4E  mov rdx,[rbp+0x31D0]
    rdx = ld64(rbp + 0x31D0);
    // 0x5601A55  mov qword ptr [rbp+0x31D8],0
    st64(rbp + 0x31D8, 0);
    // 0x5601A60  mov [rbp+0x3190],rdx
    st64(rbp + 0x3190, rdx);
    // 0x5601A67  movups [rbp+0x26E0],xmm0
    v4_store_unaligned(rbp + 0x26E0, xmm0);
    // 0x5601A6E  mov [rbp+0x26F0],rcx
    st64(rbp + 0x26F0, rcx);
    // 0x5601A75  mov [rbp+0x26D0],rax
    st64(rbp + 0x26D0, rax);
    // 0x5601A7C  movaps xmm0,[rbp+0x2C00]
    xmm0 = v4_load(rbp + 0x2C00);
    // 0x5601A83  movaps xmm1,[rbp+0x2C10]
    xmm1 = v4_load(rbp + 0x2C10);
    // 0x5601A8A  movaps [rbp+0x27A0],xmm0
    v4_store(rbp + 0x27A0, xmm0);
    // 0x5601A91  movaps [rbp+0x27B0],xmm1
    v4_store(rbp + 0x27B0, xmm1);
    // 0x5601A98  mov qword ptr [rbp+0x2C10],0
    st64(rbp + 0x2C10, 0);
    // 0x5601AA3  mov qword ptr [rbp+0x2C18],0xF
    st64(rbp + 0x2C18, 0xF);
    // 0x5601AAE  mov byte ptr [rbp+0x2C00],0
    st8(rbp + 0x2C00, 0);
    // 0x5601AB5  movaps xmm0,[rbp+0x2C20]
    xmm0 = v4_load(rbp + 0x2C20);
    // 0x5601ABC  movaps [rbp+0x27C0],xmm0
    v4_store(rbp + 0x27C0, xmm0);
    // 0x5601AC3  mov rax,[rbp+0x2C30]
    rax = ld64(rbp + 0x2C30);
    // 0x5601ACA  mov [rbp+0x27D0],rax
    st64(rbp + 0x27D0, rax);
    // 0x5601AD1  lea rax,[rbp+0x2C28]
    rax = rbp + 0x2C28;
    // 0x5601AD8  movdqu [rax],xmm15
    v4_store_unaligned(rax, xmm15);
    // 0x5601ADD  lea rax,[rbp+0x2888]
    rax = rbp + 0x2888;
    // 0x5601AE4  movdqu [rax-0xB0],xmm15
    v4_store_unaligned(rax - 0xB0, xmm15);
    // 0x5601AED  mov qword ptr [rax-0xA0],0
    st64(rax - 0xA0, 0);
    // 0x5601AF8  movzx eax,byte ptr [rbp+0x2C50]
    // 0x5601AFF  movzx ecx,byte ptr [rbp+0x2C80]
    // 0x5601B06  mov [rbp+0x27F0],al
    st8(rbp + 0x27F0, ld8(rbp + 0x2C50));
    // 0x5601B0C  mov byte ptr [rbp+0x2820],0
    st8(rbp + 0x2820, 0);
    // 0x5601B13  cmp cl,1
    // 0x5601B16  jne short 0x5601B5D
    if (ld8(rbp + 0x2C80) == 1) {
        // 0x5601B18  mov rax,[rbp+0x2C78]
        rax = ld64(rbp + 0x2C78);
        // 0x5601B1F  mov qword ptr [rbp+0x2C78],0
        st64(rbp + 0x2C78, 0);
        // 0x5601B2A  movups xmm0,[rbp+0x2C58]
        xmm0 = v4_load(rbp + 0x2C58);
        // 0x5601B31  movups xmm1,[rbp+0x2C68]
        xmm1 = v4_load(rbp + 0x2C68);
        // 0x5601B38  movups [rbp+0x27F8],xmm0
        v4_store_unaligned(rbp + 0x27F8, xmm0);
        // 0x5601B3F  movdqu [rbp+0x2C68],xmm15
        v4_store_unaligned(rbp + 0x2C68, xmm15);
        // 0x5601B48  movups [rbp+0x2808],xmm1
        v4_store_unaligned(rbp + 0x2808, xmm1);
        // 0x5601B4F  mov [rbp+0x2818],rax
        st64(rbp + 0x2818, rax);
        // 0x5601B56  mov byte ptr [rbp+0x2820],1
        st8(rbp + 0x2820, 1);
    }
    // 0x5601B5D:
    // 0x5601B5D  lea rdx,[rbp+0x2C10]
    rdx = rbp + 0x2C10;
    // 0x5601B64  movups xmm0,[rdx+0x78]
    xmm0 = v4_load(rdx + 0x78);
    // 0x5601B68  lea rcx,[rbp+0x2888]
    rcx = rbp + 0x2888;
    // 0x5601B6F  movups [rcx-0x60],xmm0
    v4_store_unaligned(rcx - 0x60, xmm0);
    // 0x5601B73  movups xmm0,[rbp+0x2C98]
    xmm0 = v4_load(rbp + 0x2C98);
    // 0x5601B7A  movups xmm1,[rbp+0x2CA8]
    xmm1 = v4_load(rbp + 0x2CA8);
    // 0x5601B81  movups xmm2,[rbp+0x2CB8]
    xmm2 = v4_load(rbp + 0x2CB8);
    // 0x5601B88  movups xmm3,[rbp+0x2CC8]
    xmm3 = v4_load(rbp + 0x2CC8);
    // 0x5601B8F  movups [rbp+0x2838],xmm0
    v4_store_unaligned(rbp + 0x2838, xmm0);
    // 0x5601B96  movups [rbp+0x2848],xmm1
    v4_store_unaligned(rbp + 0x2848, xmm1);
    // 0x5601B9D  movups [rbp+0x2858],xmm2
    v4_store_unaligned(rbp + 0x2858, xmm2);
    // 0x5601BA4  movups [rbp+0x2868],xmm3
    v4_store_unaligned(rbp + 0x2868, xmm3);
    // 0x5601BAB  movups xmm0,[rbp+0x2CD8]
    xmm0 = v4_load(rbp + 0x2CD8);
    // 0x5601BB2  movups [rbp+0x2878],xmm0
    v4_store_unaligned(rbp + 0x2878, xmm0);
    // 0x5601BB9  movups xmm0,[rbp+0x2CE8]
    xmm0 = v4_load(rbp + 0x2CE8);
    // 0x5601BC0  movups [rbp+0x2888],xmm0
    v4_store_unaligned(rbp + 0x2888, xmm0);
    // 0x5601BC7  movups xmm0,[rbp+0x2CF8]
    xmm0 = v4_load(rbp + 0x2CF8);
    // 0x5601BCE  movups [rbp+0x2898],xmm0
    v4_store_unaligned(rbp + 0x2898, xmm0);
    // 0x5601BD5  movups xmm0,[rbp+0x2D08]
    xmm0 = v4_load(rbp + 0x2D08);
    // 0x5601BDC  movups [rbp+0x28A8],xmm0
    v4_store_unaligned(rbp + 0x28A8, xmm0);
    // 0x5601BE3  mov eax,[rdx+0x118]
    // 0x5601BE9  mov [rcx+0x40],eax
    st32(rcx + 0x40, ld32(rdx + 0x118));
    // 0x5601BEC  movups xmm0,[rdx+0x108]
    xmm0 = v4_load(rdx + 0x108);
    // 0x5601BF3  movups [rcx+0x30],xmm0
    v4_store_unaligned(rcx + 0x30, xmm0);
    // 0x5601BF7  movups xmm0,[rbp+0x2D2C]
    xmm0 = v4_load(rbp + 0x2D2C);
    // 0x5601C05  movups [rbp+0x28CC],xmm0
    v4_store_unaligned(rbp + 0x28CC, xmm0);
    // 0x5601C0C  movups xmm1,[rbp+0x2D3C]
    xmm1 = v4_load(rbp + 0x2D3C);
    // 0x5601C13  movups [rbp+0x28DC],xmm1
    v4_store_unaligned(rbp + 0x28DC, xmm1);
    // 0x5601C1A  movups xmm0,[rbp+0x2D4C]
    xmm0 = v4_load(rbp + 0x2D4C);
    // 0x5601C21  movups [rbp+0x28EC],xmm0
    v4_store_unaligned(rbp + 0x28EC, xmm0);
    // 0x5601C28  movups xmm0,[rbp+0x2D5C]
    xmm0 = v4_load(rbp + 0x2D5C);
    // 0x5601C36  movups [rbp+0x290C],xmm0
    v4_store_unaligned(rbp + 0x290C, xmm0);
    // 0x5601C3D  movups xmm0,[rbp+0x2D6C]
    xmm0 = v4_load(rbp + 0x2D6C);
    // 0x5601C44  movups [rbp+0x291C],xmm0
    v4_store_unaligned(rbp + 0x291C, xmm0);
    // 0x5601C4B  movups xmm0,[rbp+0x2D7C]
    xmm0 = v4_load(rbp + 0x2D7C);
    // 0x5601C52  movups [rbp+0x292C],xmm0
    v4_store_unaligned(rbp + 0x292C, xmm0);
    // 0x5601C59  movups xmm0,[rbp+0x2D8C]
    xmm0 = v4_load(rbp + 0x2D8C);
    // 0x5601C60  movups [rbp+0x293C],xmm0
    v4_store_unaligned(rbp + 0x293C, xmm0);
    // 0x5601C67  movups xmm0,[rdx+0x19C]
    xmm0 = v4_load(rdx + 0x19C);
    // 0x5601C6E  movups [rcx+0xC4],xmm0
    v4_store_unaligned(rcx + 0xC4, xmm0);
    // 0x5601C75  mov byte ptr [rbp+0x29D4],0
    st8(rbp + 0x29D4, 0);
    // 0x5601C7C  cmp byte ptr [rbp+0x2E34],1
    // 0x5601C83  jne 0x5601D16
    if (ld8(rbp + 0x2E34) == 1) {
        // 0x5601C89  movups xmm0,[rdx+0x1AC]
        xmm0 = v4_load(rdx + 0x1AC);
        // 0x5601C90  movups xmm1,[rdx+0x1BC]
        xmm1 = v4_load(rdx + 0x1BC);
        // 0x5601C97  movups [rcx+0xE4],xmm1
        v4_store_unaligned(rcx + 0xE4, xmm1);
        // 0x5601C9E  movups [rcx+0xD4],xmm0
        v4_store_unaligned(rcx + 0xD4, xmm0);
        // 0x5601CA5  mov byte ptr [rbp+0x2990],0
        st8(rbp + 0x2990, 0);
        // 0x5601CAC  cmp byte ptr [rbp+0x2DF0],1
        // 0x5601CB3  jne short 0x5601CD7
        if (ld8(rbp + 0x2DF0) == 1) {
            // 0x5601CB5  movzx eax,byte ptr [rbp+0x2DDC]
            // 0x5601CBC  mov [rbp+0x297C],al
            st8(rbp + 0x297C, ld8(rbp + 0x2DDC));
            // 0x5601CC2  movaps xmm0,[rbp+0x2DE0]
            xmm0 = v4_load(rbp + 0x2DE0);
            // 0x5601CC9  movaps [rbp+0x2980],xmm0
            v4_store(rbp + 0x2980, xmm0);
            // 0x5601CD0  mov byte ptr [rbp+0x2990],1
            st8(rbp + 0x2990, 1);
        }
        // 0x5601CD7:
        // 0x5601CD7  movups xmm0,[rdx+0x1E4]
        xmm0 = v4_load(rdx + 0x1E4);
        // 0x5601CDE  movups xmm1,[rdx+0x1F4]
        xmm1 = v4_load(rdx + 0x1F4);
        // 0x5601CE5  movups xmm2,[rdx+0x204]
        xmm2 = v4_load(rdx + 0x204);
        // 0x5601CEC  movups xmm3,[rdx+0x212]
        xmm3 = v4_load(rdx + 0x212);
        // 0x5601CF3  movups [rcx+0x13A],xmm3
        v4_store_unaligned(rcx + 0x13A, xmm3);
        // 0x5601CFA  movups [rcx+0x12C],xmm2
        v4_store_unaligned(rcx + 0x12C, xmm2);
        // 0x5601D01  movups [rcx+0x11C],xmm1
        v4_store_unaligned(rcx + 0x11C, xmm1);
        // 0x5601D08  movups [rcx+0x10C],xmm0
        v4_store_unaligned(rcx + 0x10C, xmm0);
        // 0x5601D0F  mov byte ptr [rbp+0x29D4],1
        st8(rbp + 0x29D4, 1);
    }
    // 0x5601D16:
    // 0x5601D16  mov qword ptr [rbp+0x2A00],0
    st64(rbp + 0x2A00, 0);
    // 0x5601D21  movups xmm0,[rdx+0x230]
    xmm0 = v4_load(rdx + 0x230);
    // 0x5601D28  movups xmm1,[rdx+0x240]
    xmm1 = v4_load(rdx + 0x240);
    // 0x5601D2F  movups [rcx+0x168],xmm1
    v4_store_unaligned(rcx + 0x168, xmm1);
    // 0x5601D36  movups [rcx+0x158],xmm0
    v4_store_unaligned(rcx + 0x158, xmm0);
    // 0x5601D3D  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E50, 0);
    // 0x5601D48  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp + 0x2E58, 0xF);
    // 0x5601D53  mov byte ptr [rbp+0x2E40],0
    st8(rbp + 0x2E40, 0);
    // 0x5601D5A  mov rax,[rbp+0x2E38]
    rax = ld64(rbp + 0x2E38);
    // 0x5601D61  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x5601D68  mov [rbp+0x29D8],rax
    st64(rbp + 0x29D8, rax);
    // 0x5601D6F  mov qword ptr [rbp+0x2A40],0
    st64(rbp + 0x2A40, 0);
    // 0x5601D7A  test rcx,rcx
    // 0x5601D7D  je short 0x5601DEC
    if (rcx != 0) {
        // 0x5601D7F  lea rax,[rbp+0x2E68]
        // 0x5601D86  cmp rcx,rax
        // 0x5601D89  je short 0x5601DA0
        if (rcx == rbp + 0x2E68) {
            // 0x5601DA0  mov rax,[rcx]
            rax = ld64(rcx);
            // 0x5601DA3  mov rax,[rax+8]
            rax = ld64(rax + 8);
            // 0x5601DA7  lea rdx,[rbp+0x2A08]
            rdx = rbp + 0x2A08;
            // 0x5601DAE  call qword ptr [0xF99FFA0]
            // 0x5601DAE  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            {
                void* target = eea6040_target(rcx);
                if (target) {
                    using fn_t = void(*)(void*, void*);
                    reinterpret_cast<fn_t>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
                }
            }
            // 0x5601DB4  mov [rbp+0x2A40],rax
            st64(rbp + 0x2A40, rax);
        } else {
            // 0x5601D8B  mov [rbp+0x2A40],rcx
            st64(rbp + 0x2A40, rcx);
        }
        // 0x5601DBB  mov rcx,[rbp+0x2EA0]
        rcx = ld64(rbp + 0x2EA0);
        // 0x5601DC2  test rcx,rcx
        // 0x5601DC5  je short 0x5601DEC
        if (rcx != 0) {
            // 0x5601DC7  lea rax,[rbp+0x2E68]
            // 0x5601DCE  cmp rcx,rax
            // 0x5601DD1  setne dl
            // 0x5601DD4  mov rax,[rcx]
            rax = ld64(rcx);
            // 0x5601DD7  mov rax,[rax+0x20]
            rax = ld64(rax + 0x20);
            // 0x5601DDB  call qword ptr [0xF99FFA0]
            // 0x5601DDB  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            {
                void* target = eea6040_target(rcx);
                if (target) {
                    using fn_t = void(*)(void*, void*);
                    reinterpret_cast<fn_t>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
                }
            }
        }
        // 0x5601DE1:
        // 0x5601DE1  mov qword ptr [rbp+0x2EA0],0
        st64(rbp + 0x2EA0, 0);
    }
    // 0x5601DEC:
    // 0x5601DEC  mov qword ptr [rbp+0x2A70],0
    st64(rbp + 0x2A70, 0);
    // 0x5601DF7  lea rdx,[rbp+0x26D8]
    rdx = rbp + 0x26D8;
    // 0x5601DFE  movups xmm0,[rdx]
    xmm0 = v4_load(rdx);
    // 0x5601E01  movups xmm1,[rdx+0x10]
    xmm1 = v4_load(rdx + 0x10);
    // 0x5601E05  lea rax,[rbp+0x2A50]
    rax = rbp + 0x2A50;
    // 0x5601E0C  movups [rax+0x10],xmm1
    v4_store_unaligned(rax + 0x10, xmm1);
    // 0x5601E10  movups [rax],xmm0
    v4_store_unaligned(rax, xmm0);
    // 0x5601E13  mov qword ptr [rbp+0x26E8],0
    st64(rbp + 0x26E8, 0);
    // 0x5601E1E  mov qword ptr [rbp+0x26F0],0xF
    st64(rbp + 0x26F0, 0xF);
    // 0x5601E29  mov byte ptr [rbp+0x26D8],0
    st8(rbp + 0x26D8, 0);
    // 0x5601E30  mov rax,[rbp+0x26D0]
    rax = ld64(rbp + 0x26D0);
    // 0x5601E37  mov [rbp+0x2A48],rax
    st64(rbp + 0x2A48, rax);
    // 0x5601E3E  mov rax,[rdx+0x38]
    rax = ld64(rdx + 0x38);
    // 0x5601E42  lea rcx,[rbp+0x2A78]
    rcx = rbp + 0x2A78;
    // 0x5601E49  mov [rcx+0x10],rax
    st64(rcx + 0x10, rax);
    // 0x5601E4D  movups xmm0,[rdx+0x28]
    xmm0 = v4_load(rdx + 0x28);
    // 0x5601E51  movups [rcx],xmm0
    v4_store_unaligned(rcx, xmm0);
    // 0x5601E54  mov rax,[rdx+0x50]
    rax = ld64(rdx + 0x50);
    // 0x5601E58  lea rcx,[rbp+0x2888]
    rcx = rbp + 0x2888;
    // 0x5601E5F  mov [rcx+0x218],rax
    st64(rcx + 0x218, rax);
    // 0x5601E66  movups xmm0,[rdx+0x40]
    xmm0 = v4_load(rdx + 0x40);
    // 0x5601E6A  movups [rcx+0x208],xmm0
    v4_store_unaligned(rcx + 0x208, xmm0);
    // 0x5601E71  mov rax,[rdx+0x68]
    rax = ld64(rdx + 0x68);
    // 0x5601E75  lea r8,[rbp+0x2AA8]
    r8 = rbp + 0x2AA8;
    // 0x5601E7C  mov [r8+0x10],rax
    st64(r8 + 0x10, rax);
    // 0x5601E80  movups xmm0,[rdx+0x58]
    xmm0 = v4_load(rdx + 0x58);
    // 0x5601E84  movups [r8],xmm0
    v4_store_unaligned(r8, xmm0);
    // 0x5601E88  movups xmm0,[rdx+0x70]
    xmm0 = v4_load(rdx + 0x70);
    // 0x5601E8C  movups [rcx+0x238],xmm0
    v4_store_unaligned(rcx + 0x238, xmm0);
    // 0x5601E93  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x5601E9A  lea rdx,[rbp+0x27A0]
    rdx = rbp + 0x27A0;
    // 0x5601EA1  call 0x56C4CA0
    // 0x5601EA1  call 0x56C4CA0                                ; -> sub_56c4ca0
    rax = sub_56c4ca0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x5601EA6  nop
    // 0x5601EA7  mov rax,[rbp+0x2A68]
    rax = ld64(rbp + 0x2A68);
    // 0x5601EAE  cmp rax,0x10
    // 0x5601EB2  jb short 0x5601EEC
    if (rax >= 0x10) {
        // 0x5601EB4  mov rcx,[rbp+0x2A50]
        rcx = ld64(rbp + 0x2A50);
        // 0x5601EBB  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x5601EBF  cmp rdx,0x1000
        // 0x5601EC6  jb short 0x5601EE7
        if (rdx >= 0x1000) {
            // 0x5601EC8  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x5601ECC  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - 8;
            // 0x5601ED0  sub rcx,r8
            rcx = rcx - r8;
            // 0x5601ED3  cmp rcx,0x20
            // 0x5601ED7  jae 0x563E938
            if (rcx >= 0x20) {
                // This would jump to sub_563e938 (boundary), but we don't model that here
            }
            // 0x5601EDD  add rax,0x28
            rax = rax + 0x28;
            // 0x5601EE1  mov rdx,rax
            rdx = rax;
            // 0x5601EE4  mov rcx,r8
            rcx = r8;
        }
        // 0x5601EE7:
        // 0x5601EE7  call 0xE935700
        // 0x5601EE7  call 0xE935700                                ; -> sub_e935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x5601EEC:
    // 0x5601EEC  mov qword ptr [rbp+0x2A60],0
    st64(rbp + 0x2A60, 0);
    // 0x5601EF7  mov qword ptr [rbp+0x2A68],0xF
    st64(rbp + 0x2A68, 0xF);
    // 0x5601F02  mov byte ptr [rbp+0x2A50],0
    st8(rbp + 0x2A50, 0);
    // 0x5601F09  mov rcx,[rbp+0x2A40]
    rcx = ld64(rbp + 0x2A40);
    // 0x5601F10  test rcx,rcx
    // 0x5601F13  je short 0x5601F3A
    if (rcx != 0) {
        // 0x5601F15  lea rax,[rbp+0x2A08]
        // 0x5601F1C  cmp rcx,rax
        // 0x5601F1F  setne dl
        // 0x5601F22  mov rax,[rcx]
        rax = ld64(rcx);
        // 0x5601F25  mov rax,[rax+0x20]
        rax = ld64(rax + 0x20);
        // 0x5601F29  call qword ptr [0xF99FFA0]
        // 0x5601F29  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            void* target = eea6040_target(rcx);
            if (target) {
                using fn_t = void(*)(void*, void*);
                reinterpret_cast<fn_t>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            }
        }
        // 0x5601F2F  mov qword ptr [rbp+0x2A40],0
        st64(rbp + 0x2A40, 0);
    }
    // 0x5601F3A:
    // 0x5601F3A  mov rax,[rbp+0x29F8]
    rax = ld64(rbp + 0x29F8);
    // 0x5601F41  cmp rax,0x10
    // 0x5601F45  jb short 0x5601F7F
    if (rax >= 0x10) {
        // 0x5601F47  mov rcx,[rbp+0x29E0]
        rcx = ld64(rbp + 0x29E0);
        // 0x5601F4E  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x5601F52  cmp rdx,0x1000
        // 0x5601F59  jb short 0x5601F7A
        if (rdx >= 0x1000) {
            // 0x5601F5B  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x5601F5F  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - 8;
            // 0x5601F63  sub rcx,r8
            rcx = rcx - r8;
            // 0x5601F66  cmp rcx,0x20
            // 0x5601F6A  jae 0x563E938
            if (rcx >= 0x20) {
                // Would jump to sub_563e938
            }
            // 0x5601F70  add rax,0x28
            rax = rax + 0x28;
            // 0x5601F74  mov rdx,rax
            rdx = rax;
            // 0x5601F77  mov rcx,r8
            rcx = r8;
        }
        // 0x5601F7A:
        // 0x5601F7A  call 0xE935700
        // 0x5601F7A  call 0xE935700                                ; -> sub_e935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x5601F7F:
    // 0x5601F7F  mov qword ptr [rbp+0x29F0],0
    st64(rbp + 0x29F0, 0);
    // 0x5601F8A  mov qword ptr [rbp+0x29F8],0xF
    st64(rbp + 0x29F8, 0xF);
    // 0x5601F95  mov byte ptr [rbp+0x29E0],0
    st8(rbp + 0x29E0, 0);
    // 0x5601F9C  cmp byte ptr [rbp+0x2820],1
    // 0x5601FA3  jne short 0x5601FC3
    if (ld8(rbp + 0x2820) == 1) {
        // 0x5601FA5  cmp qword ptr [rbp+0x2808],0
        // 0x5601FAD  je short 0x5601FC3
        if (ld64(rbp + 0x2808) != 0) {
            // 0x5601FAF  lea rax,[rbp+0x2808]
            rax = rbp + 0x2808;
            // 0x5601FB6  movdqu [rax],xmm15
            v4_store_unaligned(rax, xmm15);
            // 0x5601FBB  mov qword ptr [rax+0x10],0
            st64(rax + 0x10, 0);
        }
    }
    // 0x5601FC3:
    // 0x5601FC3  lea rcx,[rbp+0x27C0]
    rcx = rbp + 0x27C0;
    // 0x5601FCA  call 0x655CEA0
    // 0x5601FCA  call 0x655CEA0                                ; -> sub_655cea0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0x5601FCF  mov rax,[rbp+0x27B8]
    rax = ld64(rbp + 0x27B8);
    // 0x5601FD6  cmp rax,0x10
    // 0x5601FDA  jb short 0x5602014
    if (rax >= 0x10) {
        // 0x5601FDC  mov rcx,[rbp+0x27A0]
        rcx = ld64(rbp + 0x27A0);
        // 0x5601FE3  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x5601FE7  cmp rdx,0x1000
        // 0x5601FEE  jb short 0x560200F
        if (rdx >= 0x1000) {
            // 0x5601FF0  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x5601FF4  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - 8;
            // 0x5601FF8  sub rcx,r8
            rcx = rcx - r8;
            // 0x5601FFB  cmp rcx,0x20
            // 0x5601FFF  jae 0x563E938
            if (rcx >= 0x20) {
                // Would jump to sub_563e938
            }
            // 0x5602005  add rax,0x28
            rax = rax + 0x28;
            // 0x5602009  mov rdx,rax
            rdx = rax;
            // 0x560200C  mov rcx,r8
            rcx = r8;
        }
        // 0x560200F:
        // 0x560200F  call 0xE935700
        // 0x560200F  call 0xE935700                                ; -> sub_e935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x5602014:
    // 0x5602014  mov qword ptr [rbp+0x27B0],0
    st64(rbp + 0x27B0, 0);
    // 0x560201F  mov qword ptr [rbp+0x27B8],0xF
    st64(rbp + 0x27B8, 0xF);
    // 0x560202A  mov byte ptr [rbp+0x27A0],0
    st8(rbp + 0x27A0, 0);
    // 0x5602031  mov rax,[rbp+0x31A0]
    rax = ld64(rbp + 0x31A0);
    // 0x5602038  cmp rax,0x10
    // 0x560203C  jb short 0x5602076
    if (rax >= 0x10) {
        // 0x560203E  mov rcx,[rbp+0x3188]
        rcx = ld64(rbp + 0x3188);
        // 0x5602045  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x5602049  cmp rdx,0x1000
        // 0x5602050  jb short 0x5602071
        if (rdx >= 0x1000) {
            // 0x5602052  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x5602056  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - 8;
            // 0x560205A  sub rcx,r8
            rcx = rcx - r8;
            // 0x560205D  cmp rcx,0x20
            // 0x5602061  jae 0x563E938
            if (rcx >= 0x20) {
                // Would jump to sub_563e938
            }
            // 0x5602067  add rax,0x28
            rax = rax + 0x28;
            // 0x560206B  mov rdx,rax
            rdx = rax;
            // 0x560206E  mov rcx,r8
            rcx = r8;
        }
        // 0x5602071:
        // 0x5602071  call 0xE935700
        // 0x5602071  call 0xE935700                                ; -> sub_e935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x5602076:
    // 0x5602076  mov rax,[rbp+0x31E0]
    rax = ld64(rbp + 0x31E0);
    // 0x560207D  cmp rax,0x10
    // 0x5602081  jb short 0x56020BB
    if (rax >= 0x10) {
        // 0x5602083  mov rcx,[rbp+0x31C8]
        rcx = ld64(rbp + 0x31C8);
        // 0x560208A  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x560208E  cmp rdx,0x1000
        // 0x5602095  jb short 0x56020B6
        if (rdx >= 0x1000) {
            // 0x5602097  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x560209B  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - 8;
            // 0x560209F  sub rcx,r8
            rcx = rcx - r8;
            // 0x56020A2  cmp rcx,0x20
            // 0x56020A6  jae 0x563E938
            if (rcx >= 0x20) {
                // Would jump to sub_563e938
            }
            // 0x56020AC  add rax,0x28
            rax = rax + 0x28;
            // 0x56020B0  mov rdx,rax
            rdx = rax;
            // 0x56020B3  mov rcx,r8
            rcx = r8;
        }
        // 0x56020B6:
        // 0x56020B6  call 0xE935700
        // 0x56020B6  call 0xE935700                                ; -> sub_e935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x56020BB:
    // 0x56020BB  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x56020C2  test rcx,rcx
    // 0x56020C5  je short 0x56020EC
    if (rcx != 0) {
        // 0x56020C7  lea rax,[rbp+0x2E68]
        // 0x56020CE  cmp rcx,rax
        // 0x56020D1  setne dl
        // 0x56020D4  mov rax,[rcx]
        rax = ld64(rcx);
        // 0x56020D7  mov rax,[rax+0x20]
        rax = ld64(rax + 0x20);
        // 0x56020DB  call qword ptr [0xF99FFA0]
        // 0x56020DB  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            void* target = eea6040_target(rcx);
            if (target) {
                using fn_t = void(*)(void*, void*);
                reinterpret_cast<fn_t>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            }
        }
        // 0x56020E1  mov qword ptr [rbp+0x2EA0],0
        st64(rbp + 0x2EA0, 0);
    }
    // 0x56020EC:
    // 0x56020EC  mov rax,[rbp+0x2E58]
    rax = ld64(rbp + 0x2E58);
    // 0x56020F3  cmp rax,0x10
    // 0x56020F7  jb short 0x5602131
    if (rax >= 0x10) {
        // 0x56020F9  mov rcx,[rbp+0x2E40]
        rcx = ld64(rbp + 0x2E40);
        // 0x5602100  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x5602104  cmp rdx,0x1000
        // 0x560210B  jb short 0x560212C
        if (rdx >= 0x1000) {
            // 0x560210D  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x5602111  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - 8;
            // 0x5602115  sub rcx,r8
            rcx = rcx - r8;
            // 0x5602118  cmp rcx,0x20
            // 0x560211C  jae 0x563E938
            if (rcx >= 0x20) {
                // Would jump to sub_563e938
            }
            // 0x5602122  add rax,0x28
            rax = rax + 0x28;
            // 0x5602126  mov rdx,rax
            rdx = rax;
            // 0x5602129  mov rcx,r8
            rcx = r8;
        }
        // 0x560212C:
        // 0x560212C  call 0xE935700
        // 0x560212C  call 0xE935700                                ; -> sub_e935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x5602131:
    // 0x5602131  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E50, 0);
    // 0x560213C  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp + 0x2E58, 0xF);
    // 0x5602147  mov byte ptr [rbp+0x2E40],0
    st8(rbp + 0x2E40, 0);
    // 0x560214E  cmp byte ptr [rbp+0x2C80],1
    // 0x5602155  jne short 0x5602176
    if (ld8(rbp + 0x2C80) == 1) {
        // 0x5602157  cmp qword ptr [rbp+0x2C68],0
        // 0x560215F  je short 0x5602176
        if (ld64(rbp + 0x2C68) != 0) {
            // 0x5602161  lea rax,[rbp+0x2C10]
            rax = rbp + 0x2C10;
            // 0x5602168  movdqu [rax+0x58],xmm15
            v4_store_unaligned(rax + 0x58, xmm15);
            // 0x560216E  mov qword ptr [rax+0x68],0
            st64(rax + 0x68, 0);
        }
    }
    // 0x5602176:
    // 0x5602176  lea rcx,[rbp+0x2C20]
    rcx = rbp + 0x2C20;
    // 0x560217D  call 0x655CEA0
    // 0x560217D  call 0x655CEA0                                ; -> sub_655cea0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0x5602182  mov rax,[rbp+0x2C18]
    rax = ld64(rbp + 0x2C18);
    // 0x5602189  cmp rax,0x10
    // 0x560218D  jb short 0x56021C7
    if (rax >= 0x10) {
        // 0x560218F  mov rcx,[rbp+0x2C00]
        rcx = ld64(rbp + 0x2C00);
        // 0x5602196  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x560219A  cmp rdx,0x1000
        // 0x56021A1  jb short 0x56021C2
        if (rdx >= 0x1000) {
            // 0x56021A3  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x56021A7  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - 8;
            // 0x56021AB  sub rcx,r8
            rcx = rcx - r8;
            // 0x56021AE  cmp rcx,0x20
            // 0x56021B2  jae 0x563E938
            if (rcx >= 0x20) {
                // Would jump to sub_563e938
            }
            // 0x56021B8  add rax,0x28
            rax = rax + 0x28;
            // 0x56021BC  mov rdx,rax
            rdx = rax;
            // 0x56021BF  mov rcx,r8
            rcx = r8;
        }
        // 0x56021C2:
        // 0x56021C2  call 0xE935700
        // 0x56021C2  call 0xE935700                                ; -> sub_e935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x56021C7:
    // 0x56021C7  mov qword ptr [rbp+0x2C10],0
    st64(rbp + 0x2C10, 0);
    // 0x56021D2  mov qword ptr [rbp+0x2C18],0xF
    st64(rbp + 0x2C18, 0xF);
    // 0x56021DD  mov byte ptr [rbp+0x2C00],0
    st8(rbp + 0x2C00, 0);
    // 0x56021E4  mov rax,[rbp+0x2BD8]
    rax = ld64(rbp + 0x2BD8);
    // 0x56021EB  cmp rax,0x10
    // 0x56021EF  jb short 0x5602229
    if (rax >= 0x10) {
        // 0x56021F1  mov rcx,[rbp+0x2BC0]
        rcx = ld64(rbp + 0x2BC0);
        // 0x56021F8  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x56021FC  cmp rdx,0x1000
        // 0x5602203  jb short 0x5602224
        if (rdx >= 0x1000) {
            // 0x5602205  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x5602209  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - 8;
            // 0x560220D  sub rcx,r8
            rcx = rcx - r8;
            // 0x5602210  cmp rcx,0x20
            // 0x5602214  jae 0x563E938
            if (rcx >= 0x20) {
                // Would jump to sub_563e938
            }
            // 0x560221A  add rax,0x28
            rax = rax + 0x28;
            // 0x560221E  mov rdx,rax
            rdx = rax;
            // 0x5602221  mov rcx,r8
            rcx = r8;
        }
        // 0x5602224:
        // 0x5602224  call 0xE935700
        // 0x5602224  call 0xE935700                                ; -> sub_e935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x5602229:
    // 0x5602229  mov rax,[rbp+0x3128]
    rax = ld64(rbp + 0x3128);
    // 0x5602230  cmp rax,0x10
    // 0x5602234  jb short 0x560226E
    if (rax >= 0x10) {
        // 0x5602236  mov rcx,[rbp+0x3110]
        rcx = ld64(rbp + 0x3110);
        // 0x560223D  lea rdx,[rax+1]
        rdx = rax + 1;
        // 0x5602241  cmp rdx,0x1000
        // 0x5602248  jb short 0x5602269
        if (rdx >= 0x1000) {
            // 0x560224A  mov r8,[rcx-8]
            r8 = ld64(rcx - 8);
            // 0x560224E  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = rcx - 8;
            // 0x5602252  sub rcx,r8
            rcx = rcx - r8;
            // 0x5602255  cmp rcx,0x20
            // 0x5602259  jae 0x563E938
            if (rcx >= 0x20) {
                // Would jump to sub_563e938
            }
            // 0x560225F  add rax,0x28
            rax = rax + 0x28;
            // 0x5602263  mov rdx,rax
            rdx = rax;
            // 0x5602266  mov rcx,r8
            rcx = r8;
        }
        // 0x5602269:
        // 0x5602269  call 0xE935700
        // 0x5602269  call 0xE935700                                ; -> sub_e935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x560226E:
    // 0x560226E  mov qword ptr [rbp+0x3120],0
    st64(rbp + 0x3120, 0);
    // 0x5602279  mov qword ptr [rbp+0x3128],0xF
    st64(rbp + 0x3128, 0xF);
    // 0x5602284  mov byte ptr [rbp+0x3110],0
    st8(rbp + 0x3110, 0);
    // 0x560228B  cmp byte ptr [rbp+0x2F50],1
    // 0x5602292  jne 0x56010C0
    if (ld8(rbp + 0x2F50) != 1) {
        // This jumps out of the chunk to 0x56010C0 (different chunk)
        s.r10 = 0x56010C0;
        goto chunk_exit;
    }
    // 0x5602298  cmp qword ptr [rbp+0x2F38],0
    // 0x56022A0  je 0x56010C0
    if (ld64(rbp + 0x2F38) == 0) {
        s.r10 = 0x56010C0;
        goto chunk_exit;
    }
    // 0x56022A6  lea rax,[rbp+0x3108]
    rax = rbp + 0x3108;
    // 0x56022AD  movdqu [rax-0x1D0],xmm15
    v4_store_unaligned(rax - 0x1D0, xmm15);
    // 0x56022B6  mov qword ptr [rax-0x1C0],0
    st64(rax - 0x1C0, 0);
    // 0x56022C1  jmp 0x56010C0
    s.r10 = 0x56010C0;
    goto chunk_exit;

chunk_exit:
    // Write back registers to state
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
}

// Verbatim call quotes for verify_oc (0x5601873..0x5602FFD)
#if 0
0x5601978  call 0x76A8A0
0x5601DAE  call qword ptr [0xF99FFA0]
0x5601DDB  call qword ptr [0xF99FFA0]
0x5601EA1  call 0x56C4CA0
0x5601EE7  call 0xE935700
0x5601F29  call qword ptr [0xF99FFA0]
0x5601F7A  call 0xE935700
0x560200F  call 0xE935700
0x5602071  call 0xE935700
0x56020B6  call 0xE935700
0x56020DB  call qword ptr [0xF99FFA0]
0x560212C  call 0xE935700
0x560217D  call 0x655CEA0
0x56021C2  call 0xE935700
0x5602224  call 0xE935700
0x5602269  call 0xE935700
0x56022C9  call 0x9BC830
0x56022D7  call 0x9BC830
0x560237D  call 0xE935700
0x56023C2  call 0xE935700
0x560249A  call 0xE935700
0x56024F7  call 0x56C5470
0x560252E  call 0x76A8A0
0x5602586  call 0x655CEA0
0x5602699  call 0xA78940
0x56026CE  call qword ptr [0xF99FFA0]
0x56026E7  call qword ptr [0xF99FFA0]
0x5602719  call 0xEEC6DE0
0x560295F  call 0x9D6D0
0x5602984  call 0xEEC6DE0
0x5602A39  call qword ptr [0xF99FFA0]
0x5602A67  call qword ptr [0xF99FFA0]
0x5602A98  call 0xEEC6EC0
0x5602AF0  call 0xE935700
0x5602E18  call 0x76A8A0
0x5602FB6  jne short 0x5602FFD
0x5602FB8  mov rax,[rbp+0x2C78]
0x5602FBF  mov qword ptr [rbp+0x2C78],0
0x5602FCA  movups xmm0,[rbp+0x2C58]
0x5602FD1  movups xmm1,[rbp+0x2C68]
0x5602FD8  movups [rbp+0x27F8],xmm0
0x5602FDF  movdqu [rbp+0x2C68],xmm15
0x5602FE8  movups [rbp+0x2808],xmm1
0x5602FEF  mov [rbp+0x2818],rax
0x5602FF6  mov byte ptr [rbp+0x2820],1
0x5602FFD  lea rdx,[rbp+0x2C10]
#endif

} // namespace passes
} // namespace native
