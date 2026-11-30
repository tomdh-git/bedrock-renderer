// LIFT 0x9e62b0 size 0x173 1.26.62.01 sub_9e62b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_9e62b0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

static_assert(offsetof(sub_9e62b0_rcx, f0) == 0x0, "sub_9e62b0 rcx+0x0 field");
static_assert(offsetof(sub_9e62b0_rcx, f10) == 0x10, "sub_9e62b0 rcx+0x10 field");
static_assert(offsetof(sub_9e62b0_rcx, f18) == 0x18, "sub_9e62b0 rcx+0x18 field");
static_assert(offsetof(sub_9e62b0_rcx, f20) == 0x20, "sub_9e62b0 rcx+0x20 field");
static_assert(sizeof(sub_9e62b0_rcx) >= 0x3d, "sub_9e62b0 rcx sizeof lower bound");

// Boundary callees (docs/data/native_boundary.tsv):
//   sub_9bc830: allocator OOM handler, RCX = size, noreturn in practice.
//   sub_75720: STL boundary, RCX = self, noreturn in practice.
native::Boundary<void, std::uintptr_t> sub_9bc830("sub_9bc830");
native::Boundary<void, void*> sub_75720("sub_75720");

LIFT_FN(sub_9e62b0, "sub_9e62b0", 0x9e62b0, sub_9e62b0, nullptr);

// Verbatim call instructions from the disassembly of [0x9e62b0, 0x9e6423) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x9e6381  call qword ptr [0xF99FFA0]
0x9e63b7  call qword ptr [0xF99FFA0]
0x9e63dd  call 0xEEC6EC0
0x9e63ee  call 0x9BC830
0x9e63f9  call 0x9BC830
0x9e641c  call 0x75720
#endif

uintptr_t sub_9e62b0(void* a0_rcx, void* a2_r8, void* rdx, uintptr_t r9) {
    (void)r9; // stored to stack only, never read by the lifted code

    auto* s = reinterpret_cast<sub_9e62b0_rcx*>(a0_rcx);
    auto* d = reinterpret_cast<sub_9e62b0_r8*>(a2_r8);
    uint8_t* src = reinterpret_cast<uint8_t*>(a0_rcx);
    uint8_t* dst = reinterpret_cast<uint8_t*>(a2_r8);
    uint8_t* end = reinterpret_cast<uint8_t*>(rdx);

    std::uint64_t curSize = 0;     // r15
    uint8_t* smallBase = src;      // r14
    std::uint64_t allocSize = 0;   // rdi / edi
    void* allocPtr = nullptr;      // r12 / rax (malloc result)
    void* alignedPtr = nullptr;    // r12 after alignment fixup

    // 0x9e62b0..0x9e62ec: block 0 (prologue, no side effects in C++), jmp -> L_0x9e631f
    goto L_0x9e631f;
L_0x9e62ec:; // block 1: nop [rax], fallthrough

    // 0x9e62f0..0x9e6303: block 2
    // 0x9e62f0 mov [rsi+0x10],r15 ; 0x9e62f4 mov qword ptr [rsi+0x18],0xF
    // 0x9e62fc movups xmm0,[r14] ; 0x9e6300 movups [rsi],xmm0
L_0x9e62f0: {
        alignas(16) std::uint64_t tmp[2];
        std::memcpy(tmp, reinterpret_cast<sub_9e62b0_r14*>(smallBase)->f0, 16);
        std::memcpy(dst, tmp, 16);
    }
    d->f10[0] = curSize;
    d->f10[1] = 0;
    d->f20[0] = 0xF;
    d->f20[1] = 0;
    goto L_0x9e6303;

    // 0x9e6303..0x9e631f: block 3
    // 0x9e6303 movups xmm0,[rbx+0x20] ; 0x9e6307 movups xmm1,[rbx+0x2D]
    // 0x9e630b movups [rsi+0x2D],xmm1 ; 0x9e630f movups [rsi+0x20],xmm0
    // 0x9e6313 add rsi,0x40 ; 0x9e631b add rbx,0x40
L_0x9e6303: {
        alignas(16) std::uint64_t a[2], b[2];
        std::memcpy(a, src + 0x20, 16);
        std::memcpy(b, src + 0x2D, 16);
        std::memcpy(dst + 0x2D, b, 16);
        std::memcpy(dst + 0x20, a, 16);
    }
    dst += 0x40;
    src += 0x40;
    goto L_0x9e631f;

    // 0x9e631f..0x9e6328: block 4
    // 0x9e631f cmp rbx,rdx ; 0x9e6322 je -> L_0x9e6404
L_0x9e631f:
    if (src == end) {
        goto L_0x9e6404;
    }
    // fallthrough to block 5

    // 0x9e6328..0x9e6339: block 5
    // 0x9e6328 movups [rsi+0x10],xmm6 ; 0x9e632c movups [rsi],xmm6
    // 0x9e632f cmp qword ptr [rbx+0x18],0x10 ; 0x9e6334 mov r14,rbx ; 0x9e6337 jb -> L_0x9e633c
L_0x9e6328: {
        alignas(16) std::uint64_t zero[2] = {0, 0};
        std::memcpy(dst, zero, 16);
        std::memcpy(dst + 0x10, zero, 16);
    }
    smallBase = src;
    if (s->f18 < 0x10ULL) {
        goto L_0x9e633c;
    }
    goto L_0x9e6339;

    // 0x9e6339..0x9e633c: block 6
    // 0x9e6339 mov r14,[rbx]
L_0x9e6339:
    smallBase = reinterpret_cast<uint8_t*>(s->f0);
    goto L_0x9e633c;

    // 0x9e633c..0x9e6349: block 7
    // 0x9e633c mov r15,[rbx+0x10] ; 0x9e6340 test r15,r15 ; 0x9e6343 js -> L_0x9e641c
L_0x9e633c:
    curSize = reinterpret_cast<sub_9e62b0_rcx*>(smallBase)->f10;
    if (static_cast<int64_t>(curSize) < 0) {
        goto L_0x9e641c;
    }
    goto L_0x9e6349;

    // 0x9e6349..0x9e634f: block 8
    // 0x9e6349 cmp r15,0xF ; 0x9e634d jbe -> L_0x9e62f0
L_0x9e6349:
    if (curSize <= 0xFULL) {
        goto L_0x9e62f0;
    }
    goto L_0x9e634f;

    // 0x9e634f..0x9e637a: block 9
    // 0x9e634f mov rdx,r15 ; 0x9e6352 or rdx,0xF ; 0x9e6356 cmp rdx,0x17
    // 0x9e635a mov edi,0x16 ; 0x9e635f cmovae rdi,rdx
    // 0x9e6363 mov rcx,[0x1233E1A8] ; 0x9e636a mov rax,[rcx] ; 0x9e636d mov rax,[rax+8]
    // 0x9e6371 cmp rdx,0xFFF ; 0x9e6378 jb -> L_0x9e63b0
L_0x9e634f: {
        std::uint64_t sz = curSize | 0xFULL;
        allocSize = (sz >= 0x17ULL) ? static_cast<uint8_t>(sz) : 0x16;
        void* handle = gameData<void*>(0x1233E1A8);
        // Load allocator vtable function pointer (vtable[1] = allocate)
        // 0x9e6363 mov rcx,[0x1233E1A8] ; 0x9e636a mov rax,[rcx] ; 0x9e636d mov rax,[rax+8]
        using AllocFn = void*(*)(void*, std::uintptr_t);
        AllocFn allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(handle)) + 8);
        // call qword ptr [0xF99FFA0] = allocFn(handle, size) via indirect-call guard (target in RAX)
        allocPtr = allocFn(handle, static_cast<std::uintptr_t>(sz));
        if ((curSize | 0xFULL) < 0xFFFULL) {
            goto L_0x9e63b0;
        }
        goto L_0x9e637a;
    }

    // 0x9e637a..0x9e6390: block 10
    // 0x9e637a lea r13,[rdi+0x28] ; 0x9e637e mov rdx,r13 ; call malloc(allocSize+0x28)
    // 0x9e6388 mov r12,rax ; test rax,rax ; je -> L_0x9e63eb
L_0x9e637a: {
        std::uintptr_t size = static_cast<std::uintptr_t>(allocSize) + 0x28ULL;
        void* handle = gameData<void*>(0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uintptr_t);
        AllocFn allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(handle)) + 8);
        allocPtr = allocFn(handle, size);
        if (allocPtr == nullptr) {
            goto L_0x9e63eb;
        }
        goto L_0x9e6390;
    }

    // 0x9e6390..0x9e63a2: block 11
    // 0x9e6390 mov rax,r12 ; add r12,0x27 ; and r12,~0x1F ; mov [r12-8],rax
L_0x9e6390: {
        uintptr_t raw = reinterpret_cast<uintptr_t>(allocPtr);
        uintptr_t aligned = (raw + 0x27ULL) & ~0x1FULL;
        *reinterpret_cast<uintptr_t*>(aligned - 8) = raw;
        alignedPtr = reinterpret_cast<void*>(aligned);
        goto L_0x9e63c6;
    }

    // 0x9e63a2..0x9e63b0: block 12: nop [rax+rax], fallthrough

    // 0x9e63b0..0x9e63c6: block 13
    // 0x9e63b0 lea r13,[rdi+1] ; 0x9e63b4 mov rdx,r13 ; call malloc(allocSize+1)
    // 0x9e63be mov r12,rax ; test rax,rax ; je -> L_0x9e63f6
L_0x9e63b0: {
        std::uintptr_t size = static_cast<std::uintptr_t>(allocSize) + 1ULL;
        void* handle = gameData<void*>(0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uintptr_t);
        AllocFn allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(handle)) + 8);
        allocPtr = allocFn(handle, size);
        if (allocPtr == nullptr) {
            goto L_0x9e63f6;
        }
        goto L_0x9e63c6;
    }

    // 0x9e63c6..0x9e63eb: block 14
    // 0x9e63c6 mov [rsi],r12 ; mov [rsi+0x10],r15 ; mov [rsi+0x18],rdi
    // 0x9e63d1 inc r15 ; mov rcx,r12 ; mov rdx,r14 ; mov r8,r15 ; call memcpy(dst,src,size)
    // 0x9e63e2 mov rdx,[rbp-0x20] ; jmp L_0x9e6303
L_0x9e63c6:
    d->f0[0] = reinterpret_cast<uint64_t>(alignedPtr);
    d->f0[1] = 0;
    d->f10[0] = curSize;
    d->f10[1] = 0;
    d->f20[0] = allocSize;
    d->f20[1] = 0;
    curSize += 1;
    sub_eec6ec0(alignedPtr, smallBase, static_cast<size_t>(curSize));
    // mov rdx,[rbp-0x20]: rdx restored from stack, dead after this
    goto L_0x9e6303;

    // 0x9e63eb..0x9e63f6: block 15
    // 0x9e63eb mov rcx,r13 ; call sub_9bc830(allocSize+0x28) ; jmp L_0x9e6390
L_0x9e63eb:
    sub_9bc830(static_cast<std::uintptr_t>(allocSize) + 0x28ULL);
    goto L_0x9e6390;

    // 0x9e63f6..0x9e6404: block 16
    // 0x9e63f6 mov rcx,r13 ; call sub_9bc830(allocSize+1) ; xor r12d,r12d ; jmp L_0x9e63c6
L_0x9e63f6:
    sub_9bc830(static_cast<std::uintptr_t>(allocSize) + 1ULL);
    alignedPtr = nullptr;
    goto L_0x9e63c6;

    // 0x9e6404..0x9e641c: block 17
    // 0x9e6404 mov rax,rsi ; epilogue ; ret  (returns dst)
L_0x9e6404:
    return reinterpret_cast<uintptr_t>(dst);

    // 0x9e641c..0x9e6423: block 18
    // 0x9e641c call sub_75720 ; int3 ; unreachable
L_0x9e641c:
    sub_75720(reinterpret_cast<void*>(0));
    __assume(false);

    return 0;
}

} // namespace native::helpers