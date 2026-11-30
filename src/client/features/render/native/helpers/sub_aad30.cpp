// LIFT 0xaad30 size 0x226 1.26.62.01 sub_aad30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_aad30.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

LIFT_FN(sub_aad30, "sub_aad30", 0xaad30, sub_aad30, nullptr);

// Verbatim call instructions from the disassembly of [0xaad30, 0xaaf56) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
//
// Allocator calls go through the allocator interface at game global 0x1233E1A8:
//   0xaadab  mov rcx,[0x1233E1A8]   ; allocator interface
//   0xaadb2  mov rax,[rcx]          ; vtable
//   0xaadb5  mov rax,[rax+8]        ; vtable[8] = allocate function  (call rax, never sub_eea6040)
// The `call qword ptr [0xF99FFA0]` lines are the compiler's guarded indirect call to that vtable[8] value.
#if 0
0xaadc9  call qword ptr [0xF99FFA0]
0xaadf0  call qword ptr [0xF99FFA0]
0xaae19  call 0xEEC6EC0
0xaaea6  call qword ptr [0xF99FFA0]
0xaaecd  call qword ptr [0xF99FFA0]
0xaaefb  call 0xEEC6EC0
0xaaf18  call 0x9BC830
0xaaf28  call 0x9BC830
0xaaf33  call 0x9BC830
0xaaf3d  call 0x75720
0xaaf47  call 0x75720
0xaaf50  call 0x9BC830
#endif

// sub_75720 (boundary=stl): invalid-parameter-like handler, reached when a size is negative. Noreturn.
// sub_9bc830 (boundary=alloc): allocation-failure handler, reached when the allocator returns NULL.
//    Argument = the allocation size that failed. Noreturn (the original crashes if it ever returns).
__declspec(noreturn) void sub_75720();
__declspec(noreturn) void sub_9bc830(std::uint64_t size);

void* sub_aad30(void* self, const void* src) {
    auto* dst = reinterpret_cast<sub_aad30_rcx*>(self);
    const auto* s = reinterpret_cast<const sub_aad30_rdx*>(src);

    // Allocator interface at game global 0x1233E1A8; allocate function = vtable[8].
    // Same reads, in the same order, as the listing:
    //   [0x1233E1A8] -> [interface] -> [interface+8]
    void* const allocator_iface = native::gameData<void*>(0x1233E1A8);
    void** const vtable = *reinterpret_cast<void***>(allocator_iface);
    using allocate_fn = void* (*)(void*, std::uint64_t);
    const allocate_fn allocate = reinterpret_cast<allocate_fn>(vtable[8]);

    std::uint64_t size1 = 0;
    std::uint64_t cap1 = 0;
    std::uint64_t size2 = 0;
    std::uint64_t cap2 = 0;
    std::uint64_t r15 = 0;   // computed capacity
    std::uint64_t r14 = 0;   // allocation size argument
    std::uint64_t rdx = 0;   // scratch (size | 0xF, then allocation size passed to allocate)
    void* rax = nullptr;     // allocation result / scratch
    void* rcx = nullptr;     // scratch (aligned pointer)
    void* rbx = nullptr;     // source data pointer
    void* rsi = nullptr;     // source base / source data pointer
    std::uint64_t rdi = 0;   // size / memcpy count
    std::uint64_t r8 = 0;    // memcpy count

    // 0xaad30..0xaad69: block 0
    // 0xaad54  movups [rcx+0x10],xmm0   -> dst->f10 = 0, dst->f18 = 0
    // 0xaad58  movups [rcx],xmm0        -> dst->f0 = nullptr (16 bytes incl. pad)
    dst->f0 = nullptr;
    dst->f10 = 0;
    dst->f18 = 0;
    // 0xaad4b  mov rsi,rdx
    rsi = const_cast<sub_aad30_rdx*>(s);
    // 0xaad4e  mov r12,rcx   (dst, kept in `dst` variable)
    // 0xaad5b  mov rdi,[rdx+0x10]
    size1 = s->f10;
    // 0xaad5f  cmp [rdx+0x18],0x10 ; jb L_0xaad6c
    cap1 = s->f18;
    if (cap1 < 0x10ULL) goto L_0xaad6c;
    // 0xaad69  mov rbx,[rsi]   (heap: source data1 pointer)
    rbx = s->f0;

L_0xaad6c:;  // block 2
    // 0xaad6c  test rdi,rdi ; js L_0xaaf3d
    if (static_cast<std::int64_t>(size1) < 0) goto L_0xaaf3d;
    // 0xaad75  cmp rdi,0xF ; ja L_0xaad96
    if (size1 > 0xFULL) goto L_0xaad96;
    // 0xaad7b..0xaad91: block 4 (SSO buffer 1)
    // 0xaad7b  mov [r12+0x10],rdi
    dst->f10 = size1;
    // 0xaad80  mov [r12+0x18],0xF
    dst->f18 = 0xFULL;
    // 0xaad89  movups xmm0,[rbx] ; 0xaad8c  movups [r12],xmm0   -> copy 16 bytes
    std::memcpy(dst, rbx, 16);
    goto L_0xaae1e;

L_0xaad96:;  // block 5 (heap buffer 1)
    // 0xaad96  mov rdx,rdi ; 0xaad99  or rdx,0xF
    rdx = size1 | 0xFULL;
    // 0xaada1  mov r15d,0x16 ; 0xaada7  cmovae r15,rdx   -> r15 = max(0x16, size1|0xF)
    {
        const std::uint64_t x = size1 | 0xFULL;
        r15 = (x >= 0x17ULL) ? x : 0x16ULL;
    }
    // 0xaadb9  cmp rdx,0xFFF ; jb L_0xaade9  (small alloc) else L_0xaadc2 (large alloc)
    if (rdx < 0x1000ULL) goto L_0xaade9;
    // 0xaadc2..0xaadd7: block 6 (large alloc, size = r15+0x28)
    r14 = r15 + 0x28ULL;
    rdx = r14;
    rax = allocate(allocator_iface, r14);
    if (rax == nullptr) goto L_0xaaf12;
    goto L_0xaadd8;

L_0xaade9:;  // block 8 (small alloc, size = r15+1)
    r14 = r15 + 1ULL;
    rdx = r14;
    rax = allocate(allocator_iface, r14);
    if (rax == nullptr) goto L_0xaaf4d;
    goto L_0xaae02;

L_0xaadd8:;  // block 7 (large alloc post-align)
    // 0xaadd8  mov rcx,rax ; 0xaaddb  add rcx,0x27 ; 0xaaddf  and rcx,~0x1F
    rcx = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rax) + 0x27ULL) & ~0x1FULL);
    // 0xaade3  mov [rcx-8],rax
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) - 8ULL) = rax;
    goto L_0xaae02;

L_0xaae02:;  // block 9
    // 0xaae02  mov [r12],rcx ; 0xaae06  mov [r12+0x10],rdi ; 0xaae0b  mov [r12+0x18],r15
    dst->f0 = rcx;
    dst->f10 = size1;
    dst->f18 = r15;
    // 0xaae10  inc rdi
    rdi = size1 + 1ULL;
    // 0xaae13  mov rdx,rbx ; 0xaae16  mov r8,rdi ; 0xaae19  call sub_eec6ec0  (memcpy)
    r8 = rdi;
    sub_eec6ec0(rcx, rbx, r8);
    goto L_0xaae1e;

L_0xaae1e:;  // block 10
    // 0xaae21  movups [r12+0x30],xmm0 ; 0xaae27  movups [r12+0x20],xmm0
    dst->f30 = 0;
    dst->f20 = nullptr;
    dst->f38 = 0;
    // 0xaae2d  mov rdi,[rsi+0x30]   (rsi still = s)
    size2 = s->f30;
    // 0xaae31  cmp [rsi+0x38],0x10 ; jb L_0xaae3e
    cap2 = s->f38;
    if (cap2 < 0x10ULL) goto L_0xaae3e;
    // 0xaae38  mov rsi,[rsi+0x20]   (heap: source data2 pointer)
    rsi = const_cast<sub_aad30_rdx*>(s)->f20;
    goto L_0xaae42;

L_0xaae3e:;  // block 12 (SSO buffer 2: data at s+0x20)
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(s) + 0x20ULL);

L_0xaae42:;  // block 13
    // 0xaae42  test rdi,rdi ; js L_0xaaf43
    if (static_cast<std::int64_t>(size2) < 0) goto L_0xaaf43;
    // 0xaae4b  cmp rdi,0xF ; ja L_0xaae6f
    if (size2 > 0xFULL) goto L_0xaae6f;
    // 0xaae51..0xaae6a: block 15 (SSO buffer 2)
    {
        void* rax2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dst) + 0x20ULL);  // lea rax,[r12+0x20]
        // 0xaae56  mov [r12+0x30],rdi
        dst->f30 = size2;
        // 0xaae5b  mov [r12+0x38],0xF
        dst->f38 = 0xFULL;
        // 0xaae64  movups xmm0,[rsi] ; 0xaae67  movups [rax],xmm0   -> copy 16 bytes
        std::memcpy(rax2, rsi, 16);
        goto L_0xaaf00;
    }

L_0xaae6f:;  // block 16 (heap buffer 2)
    // 0xaae6f  mov [rbp-0x10],r12  (save dst; already in `dst` variable)
    // 0xaae73  mov rdx,rdi ; 0xaae76  or rdx,0xF
    rdx = size2 | 0xFULL;
    {
        const std::uint64_t x = size2 | 0xFULL;
        r15 = (x >= 0x17ULL) ? x : 0x16ULL;
    }
    // 0xaae96  cmp rdx,0xFFF ; jb L_0xaaec6 (small) else L_0xaae9f (large)
    if (rdx < 0x1000ULL) goto L_0xaaec6;
    // 0xaae9f..0xaaeb3: block 17 (large alloc, size = r15+0x28)
    r14 = r15 + 0x28ULL;
    rdx = r14;
    rax = allocate(allocator_iface, r14);
    // 0xaaeac  nop
    rbx = rax;
    if (rax == nullptr) goto L_0xaaf25;
    goto L_0xaaeb5;

L_0xaaec6:;  // block 19 (small alloc, size = r15+1)
    r14 = r15 + 1ULL;
    rdx = r14;
    rax = allocate(allocator_iface, r14);
    // 0xaaed3  nop
    rbx = rax;
    if (rax == nullptr) goto L_0xaaf30;
    goto L_0xaaedc;

L_0xaaeb5:;  // block 18 (large alloc post-align buffer 2)
    // 0xaaeb5  mov rax,rbx ; 0xaaeb8  add rbx,0x27 ; 0xaaebc  and rbx,~0x1F ; 0xaaec0  mov [rbx-8],rax
    rax = rbx;
    rbx = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rbx) + 0x27ULL) & ~0x1FULL);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) - 8ULL) = rax;
    goto L_0xaaedc;

L_0xaaedc:;  // block 20
    // 0xaaedc  mov r12,[rbp-0x10]  (dst restored; already in `dst` variable)
    // 0xaaee0  mov [r12+0x20],rbx ; 0xaaee5  mov [r12+0x30],rdi ; 0xaaeea  mov [r12+0x38],r15
    dst->f20 = rbx;
    dst->f30 = size2;
    dst->f38 = r15;
    // 0xaaeef  inc rdi
    rdi = size2 + 1ULL;
    // 0xaaef2  mov rcx,rbx ; 0xaaef5  mov rdx,rsi ; 0xaaef8  mov r8,rdi ; 0xaaefb  call sub_eec6ec0  (memcpy)
    r8 = rdi;
    sub_eec6ec0(rbx, rsi, r8);
    goto L_0xaaf00;

L_0xaaf00:;  // block 21
    // 0xaaf00  mov rax,r12 ; ret
    return self;

    // Layout assertion covering the container fields read/written by this lift.
    static_assert(offsetof(sub_aad30_rcx, f0) == 0x0, "rcx+0x0");
    static_assert(offsetof(sub_aad30_rcx, f10) == 0x10, "rcx+0x10");
    static_assert(offsetof(sub_aad30_rcx, f18) == 0x18, "rcx+0x18");
    static_assert(offsetof(sub_aad30_rcx, f20) == 0x20, "rcx+0x20");
    static_assert(offsetof(sub_aad30_rcx, f30) == 0x30, "rcx+0x30");
    static_assert(offsetof(sub_aad30_rcx, f38) == 0x38, "rcx+0x38");

// noreturn failure paths (sub_75720 / sub_9bc830 never return)
L_0xaaf3d:;  // block 25 (size1 < 0)
    sub_75720();
L_0xaaf43:;  // block 26 (size2 < 0)
    sub_75720();
L_0xaaf4d:;  // block 27 (alloc1 small failed)
    sub_9bc830(r14);
L_0xaaf12:;  // block 22 (alloc1 large failed)
    sub_9bc830(r14);
L_0xaaf25:;  // block 23 (alloc2 large failed)
    sub_9bc830(r14);
L_0xaaf30:;  // block 24 (alloc2 small failed)
    sub_9bc830(r14);
}

} // namespace native::helpers
