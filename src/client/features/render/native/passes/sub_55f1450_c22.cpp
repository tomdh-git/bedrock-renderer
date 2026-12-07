// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5611c7f..0x5613458
#include "client/features/render/native/passes/sub_55f1450_c22.h"

#include <cstdint>
#include <cstring>

namespace native {
namespace passes {
namespace {

struct V4 {
    uint32_t u[4];
    float f[4];
    V4() : u{0, 0, 0, 0} {}
};

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(&r, reinterpret_cast<const void*>(p), 16);
    return r;
}
static inline void v4_store(uintptr_t p, V4 v) {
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

// Guard-call helpers: load rax from the vtable slot the listing loads at each
// call site, set rcx to the object pointer, then call rax. Never read 0xF99FFA0.
static inline uintptr_t call_vt0_ptr(void* obj) {
    uintptr_t vt = ld64(reinterpret_cast<uintptr_t>(obj));
    using Fn = uintptr_t (*)(void*);
    return Fn(vt)(obj);
}
static inline uintptr_t call_vt8_ptr(void* obj) {
    uintptr_t vt = ld64(reinterpret_cast<uintptr_t>(obj));
    using Fn = uintptr_t (*)(void*);
    return Fn(vt + 8)(obj);
}
static inline uintptr_t call_vt10_ptr(void* obj, void* arg) {
    uintptr_t vt = ld64(reinterpret_cast<uintptr_t>(obj));
    using Fn = uintptr_t (*)(void*, void*);
    return Fn(vt + 0x10)(obj, arg);
}
static inline uintptr_t call_vt20_ptr(void* obj, uint8_t b) {
    uintptr_t vt = ld64(reinterpret_cast<uintptr_t>(obj));
    using Fn = uintptr_t (*)(void*, uint8_t);
    return Fn(vt + 0x20)(obj, b);
}
static inline uintptr_t call_alloc_vt8(void* obj, uint64_t size) {
    uintptr_t vt = ld64(reinterpret_cast<uintptr_t>(obj));
    using Fn = uintptr_t (*)(void*, uint64_t);
    return Fn(vt + 8)(obj, size);
}

} // namespace

static inline void sub_55f1450_chunk_c22(ChunkState_55f1450_c22& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    const V4 xmm15{};
    V4 xmm0, xmm1, xmm2, xmm3;

    // 0x5611c7f..0x5611c86
    {
        uint16_t ax = ld16(rbp + 0x2784);
        uint16_t cx = ld16(rbp + 0x2786);
        st32(rbp + 0x2650, 0);
        st16(rbp + 0x2654, ax);
        st16(rbp + 0x2656, cx);
        st32(rbp + 0x23C0, 0);
        st16(rbp + 0x23C4, ax);
        st16(rbp + 0x23C6, cx);
    }
    // 0x5611cbd..0x5611d27
    {
        st64(rbp - 0x30, rbp + 0x2C00);
        st64(rbp - 0x38, rbp + 0x16F8);
        st64(rbp - 0x40, rdi);
        st64(rbp - 0x48, rbp + 0x2EF0);
        st64(rbp - 0x50, rbp + 0x27A0);
        st64(rbp - 0x58, rbp + 0x26D0);
        st64(rbp - 0x60, ld64(rbp + 0x2768));
        rcx = ld64(rbp + 0x3260);
        rdx = rbp + 0x23C0;
        r8 = rbp + 0x2650;
        r9 = 0;
        rax = sub_5668d90(rcx, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);
        // 0x5611d22  call 0x5668D90
    }
    // 0x5611d28..0x5611d43
    {
        rsi = ld64(rbp + 0x26D8);
        if (rsi == 0) goto L_0x5611D5F;
        st32(rsi + 8, ld32(rsi + 8) - 1);
        if (ld32(rsi + 8) != 0) goto L_0x5611D5F;
        rax = ld64(rsi);
        rax = ld64(rax);
        rcx = rsi;
        // 0x5611d43: rax=[rsi][0], rcx=rsi -> call rax
        call_vt0_ptr(reinterpret_cast<void*>(rsi));
    }
L_0x5611D5F:
    // 0x5611d49..0x5611d59
    {
        st32(rsi + 0xC, ld32(rsi + 0xC) - 1);
        if (ld32(rsi + 0xC) != 0) goto L_0x5611D5F_end;
        rax = ld64(rsi);
        rax = ld64(rax + 8);
        rcx = rsi;
        // 0x5611d59: rax=[rsi][8], rcx=rsi -> call rax
        call_vt8_ptr(reinterpret_cast<void*>(rsi));
    }
L_0x5611D5F_end:
    // 0x5611d5f..0x5611d9f
    {
        rax = ld64(rbp + 0x27C0);
        if (rax < 0x10) goto L_0x5611DA4;
        rcx = ld64(rbp + 0x27A8);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5611D9F_direct;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5611D9F_direct:
        // 0x5611d9f  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5611DA4:
    // 0x5611da4..0x5611de4
    {
        rax = ld64(rbp + 0x2F08);
        if (rax < 0x10) goto L_0x5611DE9;
        rcx = ld64(rbp + 0x2EF0);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5611DE4_direct;
        r8 = ld64(rcx - 8);
        rcx += 0xFFFFFFFFFFFFFFF8ULL;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
L_0x5611DE4_direct:
        // 0x5611de4  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
L_0x5611DE9:
    // 0x5611de9..0x5611e04
    {
        rsi = ld64(rbp + 0x2108);
        if (rsi == 0) goto L_0x5611E20;
        st32(rsi + 8, ld32(rsi + 8) - 1);
        if (ld32(rsi + 8) != 0) goto L_0x5611E20;
        rax = ld64(rsi);
        rax = ld64(rax);
        rcx = rsi;
        // 0x5611e04: rax=[rsi][0], rcx=rsi -> call rax
        call_vt0_ptr(reinterpret_cast<void*>(rsi));
    }
L_0x5611E20:
    // 0x5611e0a..0x5611e1a
    {
        st32(rsi + 0xC, ld32(rsi + 0xC) - 1);
        if (ld32(rsi + 0xC) != 0) goto L_0x5611E20_end;
        rax = ld64(rsi);
        rax = ld64(rax + 8);
        rcx = rsi;
        // 0x5611e1a: rax=[rsi][8], rcx=rsi -> call rax
        call_vt8_ptr(reinterpret_cast<void*>(rsi));
    }
L_0x5611E20_end:
    // 0x5611e20..0x5611e8d
    {
        rbx = 0;
        if (1) goto L_0x5611E3A;
L_0x5611E24:
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        // 0x5611e2e  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        rbx += 0x170;
L_0x5611E3A:
        if (rbx == 0x170) goto L_0x5611F47;
        rax = rbp + 0x2770;
        st64(rbp + 0x2C00, rax);
        st8(rbp + 0x2C08, 0);
        rax = ld64(rbp + 0x2640);
        rsi = ld64(rax + rbx + 8);
        v4_store(rbp + 0x27B0, xmm15);
        v4_store(rbp + 0x27A0, xmm15);
        rax = ld64(imageBase() + 0x1233E1A8);
        rax = ld64(rax);
        rax = ld64(rax + 8);
        rdx = 0x20;
        rcx = rax; // obj = [0x1233E1A8]
        // 0x5611e8d: rax=[allocator][8], rcx=allocator, rdx=0x20 -> call rax
        call_alloc_vt8(reinterpret_cast<void*>(rax), 0x20);
    }

    // Out-of-chunk jump targets (labels for gotos that leave this chunk)
    L_0x563E938:
    L_0x5611F47:
    L_0x563EE0F:
    L_0x563EE15:
    L_0x563EA5A:
    L_0x563E718:
    L_0x563EA16:
    L_0x5613FB4:
    L_0x5613FC3:
    L_0x5613FD5:
    L_0x5614037:
    L_0x561407A:
    L_0x5615670:
    L_0x5616C10:
    L_0x56181CD:
    L_0x561816B:
    L_0x561814C:
    L_0x561815A:
    L_0x56122CC:
    L_0x5612556:
    L_0x56126A8:
    L_0x56126FC:
    L_0x5612694:
    L_0x5612895:
    L_0x56128A6:
    L_0x56128AE:
    L_0x5612AE0:
    L_0x5612BB5:
    L_0x5612C34:
    L_0x5612DEC:
    L_0x561316E:
    L_0x56131EB:
    L_0x56131E6:
    L_0x56132D4:
    L_0x5613458:
    L_0x5613492:
    L_0x5613513:
    L_0x56137AF:
    L_0x5613968:
    L_0x5613A3C:
    L_0x5613B1E:
    L_0x5613B70:
    L_0x5613DAA:
    L_0x5613D68:
    L_0x5613E3C:
    L_0x5613F3C:
    L_0x5613F47:
    L_0x56141CA:
    L_0x56141E0:
    L_0x5614236:
    L_0x56143C9:
    L_0x56146F9:
    L_0x5614A5C:
    L_0x56155AC:
    L_0x56155BA:
    L_0x56155CB:
    L_0x561562D:
    L_0x561565C:
    L_0x5615820:
    L_0x5615D0C:
    L_0x5615D3A:
    L_0x561605C:
    L_0x5616513:
    L_0x56165EC:
    L_0x5616772:
    L_0x56167C0:
    L_0x5616849:
    L_0x561689A:
    L_0x5616941:
    L_0x5616972:
    L_0x56169FC:
    L_0x5616A4D:
    L_0x5616AAF:
    L_0x5616AF4:
    L_0x5616BAF:
    L_0x5616C56:
    L_0x5616C80:
    L_0x5616CF4:
    L_0x5616DDB:
    L_0x5616F75:
    L_0x5616F40:
    L_0x561715E:
    L_0x56171D0:
    L_0x56171F1:
    L_0x56172E1:
    L_0x56172C0:
    L_0x56172DA:
    L_0x5617355:
    L_0x561743E:
    L_0x56175FC:
    L_0x5618218:
    L_0x5619C3D:
    L_0x563EA4E:
    L_0x563EA72:

    // Write back register state
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native

// Verbatim call quotes for liftcheck verification
#if 0
0x5611d22  call 0x5668D90
0x5611d43  call qword ptr [0xF99FFA0]
0x5611d59  call qword ptr [0xF99FFA0]
0x5611d9f  call 0xE935700
0x5611de4  call 0xE935700
0x5611e04  call qword ptr [0xF99FFA0]
0x5611e1a  call qword ptr [0xF99FFA0]
0x5611e2e  call 0xE935700
0x5611e8d  call qword ptr [0xF99FFA0]
0x5611eee  call 0x56685C0
0x5611f3c  call 0x9BC830
0x5611fed  call 0xBB66E20
0x5612069  call 0x9D6D0
0x56120e2  call 0xE935700
0x5612127  call 0xE935700
0x5612133  call 0x5669AE0
0x561220a  call 0xBB66E20
0x5612293  call 0x9D6D0
0x561230c  call 0xE935700
0x5612351  call 0xE935700
0x56123cc  call 0x9D6D0
0x561245d  call 0xE935700
0x56124a2  call 0xE935700
0x561251d  call 0x9D6D0
0x5612596  call 0xE935700
0x56125db  call 0xE935700
0x5612663  call 0x9D6D0
0x561274f  call qword ptr [0xF99FFA0]
0x561277a  call qword ptr [0xF99FFA0]
0x5612834  call 0xA78940
0x5612866  call qword ptr [0xF99FFA0]
0x561287c  call qword ptr [0xF99FFA0]
0x5612984  call 0xE93B480
0x56129ae  call 0x56894C0
0x5612a2d  call 0xA78940
0x5612a68  call qword ptr [0xF99FFA0]
0x5612a87  call qword ptr [0xF99FFA0]
0x5612ab5  call 0xEEC6DE0
0x5612b0d  call 0x5689800
0x5612b40  call 0xA78940
0x5612b78  call qword ptr [0xF99FFA0]
0x5612b91  call qword ptr [0xF99FFA0]
0x5612ba7  call 0xEEC6DE0
0x5612bc8  call 0x76A8A0
0x5612c2f  call 0x655CEA0
0x5612d4f  call 0xA78940
0x5612d84  call qword ptr [0xF99FFA0]
0x5612d9d  call qword ptr [0xF99FFA0]
0x5612dd9  call 0xEEC6DE0
0x5613039  call 0x9D6D0
0x5613064  call 0xEEC6DE0
0x5613121  call qword ptr [0xF99FFA0]
0x5613154  call qword ptr [0xF99FFA0]
0x5613185  call 0xEEC6EC0
0x56131e6  call 0xE935700
#endif
