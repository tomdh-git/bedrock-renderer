// LIFT 0x6760560 size 0x1a3 1.26.62.01 sub_6760560
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760560.h"


namespace native::helpers {

// Layout assertions for the state structs (offsets proven from the disassembly).
static_assert(offsetof(sub_6760560_rcx, begin_ptr) == 0x0, "sub_6760560 rcx+0x0 field");
static_assert(offsetof(sub_6760560_rcx, end_ptr) == 0x8, "sub_6760560 rcx+0x8 field");
static_assert(offsetof(sub_6760560_rcx, limit_ptr) == 0x10, "sub_6760560 rcx+0x10 field");
static_assert(sizeof(sub_6760560_rcx) >= 0x18, "sub_6760560 rcx sizeof lower bound");

static_assert(offsetof(sub_6760560_rdx, f00) == 0x0, "sub_6760560 rdx+0x0 field");
static_assert(offsetof(sub_6760560_rdx, f04) == 0x4, "sub_6760560 rdx+0x4 field");
static_assert(offsetof(sub_6760560_rdx, f08) == 0x8, "sub_6760560 rdx+0x8 field");
static_assert(offsetof(sub_6760560_rdx, f0c) == 0xc, "sub_6760560 rdx+0xc field");
static_assert(offsetof(sub_6760560_rdx, f10) == 0x10, "sub_6760560 rdx+0x10 field");
static_assert(offsetof(sub_6760560_rdx, f14) == 0x14, "sub_6760560 rdx+0x14 field");
static_assert(offsetof(sub_6760560_rdx, f18) == 0x18, "sub_6760560 rdx+0x18 field");
static_assert(offsetof(sub_6760560_rdx, f1c) == 0x1c, "sub_6760560 rdx+0x1c field");
static_assert(offsetof(sub_6760560_rdx, f20) == 0x20, "sub_6760560 rdx+0x20 field");
static_assert(offsetof(sub_6760560_rdx, f24) == 0x24, "sub_6760560 rdx+0x24 field");
static_assert(offsetof(sub_6760560_rdx, f28) == 0x28, "sub_6760560 rdx+0x28 field");
static_assert(offsetof(sub_6760560_rdx, f2c) == 0x2c, "sub_6760560 rdx+0x2c field");
static_assert(offsetof(sub_6760560_rdx, f30) == 0x30, "sub_6760560 rdx+0x30 field");
static_assert(offsetof(sub_6760560_rdx, f34) == 0x34, "sub_6760560 rdx+0x34 field");
static_assert(offsetof(sub_6760560_rdx, f38) == 0x38, "sub_6760560 rdx+0x38 field");
static_assert(offsetof(sub_6760560_rdx, f3c) == 0x3c, "sub_6760560 rdx+0x3c field");
static_assert(sizeof(sub_6760560_rdx) >= 0x40, "sub_6760560 rdx sizeof lower bound");

static_assert(offsetof(sub_6760560_r8, start_ptr) == 0x0, "sub_6760560 r8+0x0 field");
static_assert(sizeof(sub_6760560_r8) >= 0x8, "sub_6760560 r8 sizeof lower bound");

static_assert(offsetof(sub_6760560_r9, end_ptr) == 0x0, "sub_6760560 r9+0x0 field");
static_assert(sizeof(sub_6760560_r9) >= 0x8, "sub_6760560 r9 sizeof lower bound");

LIFT_FN(sub_6760560, "sub_6760560", 0x6760560, sub_6760560, nullptr);

// Boundary calls out of lifted code: sub_9bc830 (alloc) and sub_75b60 (stl)
// are both listed as boundary functions in native_boundary.tsv.
uintptr_t sub_6760560(void* self, std::uint64_t a1, void* a2, void* a3) {
    static native::Boundary<void*, std::uint64_t> sub_9bc830_boundary{"sub_9bc830"};
    static native::Boundary<void, void*> sub_75b60_boundary{"sub_75b60"};

    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rcx = reinterpret_cast<std::uintptr_t>(self);
    std::uintptr_t rdx = a1;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t r8 = reinterpret_cast<std::uintptr_t>(a2);
    std::uintptr_t r9 = reinterpret_cast<std::uintptr_t>(a3);
    std::uintptr_t r12 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;

    auto* selfObj = reinterpret_cast<sub_6760560_rcx*>(self);

    // 0x6760560..0x6760576: block 0
    // test rdx,rdx; je 0x67606D3
    if (rdx == 0) goto L_0x67606d3;

    // 0x6760576..0x6760583: block 1
    // mov rax,rdx; shr rax,0x3A; jne 0x67606FD
    rax = rdx;
    rax >>= 0x3A;
    if (rax != 0) goto L_0x67606fd;

    // 0x6760583..0x6760599: block 2
    // mov rbx,r9; mov rdi,r8; mov rsi,rcx; mov r14,rdx; shl r14,6; cmp rdx,0x40; jb 0x67605D4
    rbx = r9;
    rdi = r8;
    rsi = rcx;
    r14 = rdx;
    r14 <<= 6;
    if (rdx < std::uintptr_t(0x40)) goto L_0x67605d4;

    // 0x6760599..0x67605c3: block 3
    // mov r15,r14; or r15,0x27;
    //   mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov rdx,r15; call [0xF99FFA0]
    // mov r12,rax; test rax,rax; je 0x67606E1
    r15 = r14;
    r15 |= 0x27;
    {
        std::uintptr_t objAddr = gameData<std::uintptr_t>(0x1233E1A8);
        void* obj = reinterpret_cast<void*>(objAddr);
        void** vtable = *reinterpret_cast<void***>(obj);
        using AllocFn = std::uintptr_t (*)(void*, std::uint64_t);
        rax = reinterpret_cast<AllocFn>(vtable[1])(obj, r15);
    }
    r12 = rax;
    if (rax == 0) goto L_0x67606e1;
    goto L_0x67605c3;

L_0x67605c3:
    // 0x67605c3..0x67605d4: block 4
    // mov rax,r12; add rax,0x27; and rax,0xFFFFFFFFFFFFFFE0; mov [rax-8],r12; jmp 0x67605F4
    rax = r12;
    rax += 0x27;
    rax &= ~std::uintptr_t(0x1f);
    *reinterpret_cast<std::uintptr_t*>(rax - 8) = r12;
    goto L_0x67605f4;

L_0x67605d4:
    // 0x67605d4..0x67605f4: block 5
    //   mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov rdx,r14; call [0xF99FFA0]
    // test rax,rax; je 0x67606EE
    {
        std::uintptr_t objAddr = gameData<std::uintptr_t>(0x1233E1A8);
        void* obj = reinterpret_cast<void*>(objAddr);
        void** vtable = *reinterpret_cast<void***>(obj);
        using AllocFn = std::uintptr_t (*)(void*, std::uint64_t);
        rax = reinterpret_cast<AllocFn>(vtable[1])(obj, r14);
    }
    if (rax == 0) goto L_0x67606ee;
    goto L_0x67605f4;

L_0x67605f4:
    // 0x67605f4..0x6760611: block 6
    // mov [rsi],rax; mov [rsi+8],rax; add r14,rax; mov [rsi+0x10],r14;
    // mov rcx,[rbx]; mov rdx,[rdi]; cmp rdx,rcx; je 0x67606CF
    selfObj->begin_ptr = rax;
    selfObj->end_ptr = rax;
    r14 += rax;
    selfObj->limit_ptr = r14;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbx);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi);
    if (rdx == rcx) goto L_0x67606cf;
    goto L_0x6760620;

L_0x6760620:
    // 0x6760620..0x67606cf: block 8
    // 16 x movss pairs copying 0x40 bytes per iteration from [rdx] to [rax],
    // advancing both by 0x40 until rdx == rcx
    while (rdx != rcx) {
        auto* dst = reinterpret_cast<std::uint64_t*>(rax);
        auto* src = reinterpret_cast<const std::uint64_t*>(rdx);
        for (int k = 0; k < 8; ++k) {
            *(dst + k) = *(src + k);
        }
        rax += 0x40;
        rdx += 0x40;
    }
    goto L_0x67606cf;

L_0x67606cf:
    // 0x67606cf..0x67606d3: block 9
    // mov [rsi+8],rax
    selfObj->end_ptr = rax;
    goto L_0x67606d3;

L_0x67606d3:
    // 0x67606d3..0x67606e1: block 10 (epilogue)
    return rax;

L_0x67606e1:
    // 0x67606e1..0x67606ee: block 11
    // mov rcx,r15; call sub_9bc830; jmp 0x67605C3
    sub_9bc830_boundary(static_cast<std::uint64_t>(r15));
    goto L_0x67605c3;

L_0x67606ee:
    // 0x67606ee..0x67606fd: block 12
    // mov rcx,r14; call sub_9bc830; xor eax,eax; jmp 0x67605F4
    sub_9bc830_boundary(static_cast<std::uint64_t>(r14));
    rax = 0;
    goto L_0x67605f4;

L_0x67606fd:
    // 0x67606fd..0x6760703: block 13
    // call sub_75b60; int3 (unreachable)
    sub_75b60_boundary(self);
    return 0;
}

} // namespace native::helpers
