// LIFT 0x6610ac0 size 0x27c 1.26.62.01 sub_6610ac0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6610ac0.h"
#include "client/features/render/native/helpers/sub_9e62b0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

LIFT_FN(sub_6610ac0, "sub_6610ac0", 0x6610ac0, sub_6610ac0, nullptr);

// Layout assertions mirroring sub_6610ac0.h (offsetof static_asserts for every field
// read or written by the lifted function).
static_assert(offsetof(sub_6610ac0_rcx, f758) == 0x758, "sub_6610ac0 rcx+0x758 field");
static_assert(offsetof(sub_6610ac0_rcx, f818) == 0x818, "sub_6610ac0 rcx+0x818 field");
static_assert(offsetof(sub_6610ac0_rcx, f828) == 0x828, "sub_6610ac0 rcx+0x828 field");
static_assert(offsetof(sub_6610ac0_rcx, f830) == 0x830, "sub_6610ac0 rcx+0x830 field");
static_assert(offsetof(sub_6610ac0_rcx, f838) == 0x838, "sub_6610ac0 rcx+0x838 field");
static_assert(offsetof(sub_6610ac0_rcx, f840) == 0x840, "sub_6610ac0 rcx+0x840 field");
static_assert(offsetof(sub_6610ac0_rcx, f850) == 0x850, "sub_6610ac0 rcx+0x850 field");
static_assert(offsetof(sub_6610ac0_rdx, fd0) == 0xd0, "sub_6610ac0 rdx+0xd0 field");
static_assert(offsetof(sub_6610ac0_rdx, fd8) == 0xd8, "sub_6610ac0 rdx+0xd8 field");
static_assert(offsetof(sub_6610ac0_rdx, fe0) == 0xe0, "sub_6610ac0 rdx+0xe0 field");
static_assert(offsetof(sub_6610ac0_rdx, ff0) == 0xf0, "sub_6610ac0 rdx+0xf0 field");
static_assert(offsetof(sub_6610ac0_rdx, ff8) == 0xf8, "sub_6610ac0 rdx+0xf8 field");

// Boundary callees (docs/data/native_boundary.tsv):
//   sub_9bc830: allocator OOM handler, RCX = size, noreturn in practice.
//   sub_75b60: STL boundary, reached only on the overflow/abort path, noreturn.
native::Boundary<void, std::uintptr_t> sub_9bc830("sub_9bc830");
native::Boundary<void> sub_75b60("sub_75b60");

// Verbatim call instructions from the disassembly of [0x6610ac0, 0x6610d3c) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
// 0x6610b04  call 0xEEC6EC0
// 0x6610c84  call qword ptr [0xF99FFA0]
// 0x6610cb9  call qword ptr [0xF99FFA0]
// 0x6610cf9  call 0x9E62B0
// 0x6610d21  call 0x9BC830
// 0x6610d2f  call 0x9BC830
// 0x6610d35  call 0x75B60

[[noreturn]] static void oom_handler(std::uintptr_t size) {
    sub_9bc830(size);
    __assume(false);
}

[[noreturn]] static void abort_path() {
    sub_75b60();
    __assume(false);
}

// The indirect call through slot 0xF99FFA0 is an allocator vtable call:
//   mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8]
//   call qword ptr [0xF99FFA0]   ; RAX = vtable[1] = allocate, RCX = handle, RDX = size
// Returns the allocated pointer in RAX.
static void* slot_allocate(std::uintptr_t size) {
    void* handle = gameData<void*>(0x1233E1A8);
    using AllocFn = void*(*)(void*, std::uintptr_t);
    AllocFn allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(handle)) + 8);
    return allocFn(handle, size);
}

uintptr_t sub_6610ac0(void* self, void* out) {
    auto* a0 = reinterpret_cast<sub_6610ac0_rcx*>(self);
    auto* a1 = reinterpret_cast<sub_6610ac0_rdx*>(out);

    // Local scratch state (mirrors register usage across blocks).
    std::uint8_t* srcPtr = nullptr;   // rax as byte cursor
    std::uint64_t rcx{};              // temp / remainder count
    std::uint64_t r8{};               // loop counter / count
    std::uintptr_t rdi{};             // allocator size hint / byte count
    std::uintptr_t rcxPtr{};          // [rsi+0x838]
    std::uintptr_t count{};           // byte count
    uint8_t* stack_0x10 = nullptr;    // [rbp-0x10] = &a1->fe0
    void* rbx = nullptr;              // allocated pointer (block 13/15) or out (elsewhere)
    void* allocPtr = nullptr;         // allocator result
    std::uintptr_t ret{};             // sub_9e62b0 return value

    // 0x6610ac0..0x6610aee: block 0
    // 0x6610ada  mov byte ptr [rdx+0xF8],0
    a1->ff8 = 0;
    // 0x6610ae1  cmp byte ptr [rcx+0x850],1 ; jne -> L_0x6610d10
    if (a0->f850 != 1) {
        goto L_0x6610d10;
    }
    // fallthrough to block 1

    // 0x6610aee..0x6610b1d: block 1
    // 0x6610b04  call 0xEEC6EC0(out, &self+0x758, 0xC0)   [memcpy]
    sub_eec6ec0(out, reinterpret_cast<uint8_t*>(self) + 0x758, 0xC0ULL);
    // 0x6610b09  mov qword ptr [rbx+0xD0],0
    a1->fd0 = 0;
    // 0x6610b14  cmp rbx,rdi ; je -> L_0x6610c06   (rbx = out, rdi = &self+0x758)
    if (out == reinterpret_cast<uint8_t*>(self) + 0x758) {
        goto L_0x6610c06;
    }
    // fallthrough to block 2

    // 0x6610b1d..0x6610b2d: block 2
    // 0x6610b1d  mov r8,[rsi+0x828]
    r8 = a0->f828;
    // 0x6610b24  test r8,r8 ; je -> L_0x6610c06
    if (r8 == 0) {
        goto L_0x6610c06;
    }
    // fallthrough to block 3

    // 0x6610b2d..0x6610b40: block 3
    // 0x6610b2d  lea rax,[rsi+0x818]
    srcPtr = reinterpret_cast<uint8_t*>(self) + 0x818;
    // 0x6610b34  mov ecx,r8d ; 0x6610b37  and ecx,3
    rcx = r8 & 3ULL;
    // 0x6610b3a  cmp r8,4 ; jae -> L_0x6610b47
    if (r8 >= 4ULL) {
        goto L_0x6610b47;
    }
    // fallthrough to block 4

    // 0x6610b40..0x6610b47: block 4
    // 0x6610b40  xor edx,edx ; jmp -> L_0x6610bdd
    a1->fd0 = 0;
    goto L_0x6610bdd;

    // 0x6610b47..0x6610b50: block 5
    L_0x6610b47:
    // 0x6610b47  and r8,0xFFFFFFFFFFFFFFFC ; 0x6610b4b  xor edx,edx
    r8 &= 0xFFFFFFFFFFFFFFFCULL;
    a1->fd0 = 0;
    // fallthrough to block 6

    // 0x6610b50..0x6610bd8: block 6 (4-byte unrolled copy loop)
    L_0x6610b50:
    for (;;) {
        // 0x6610b50  movzx r9d,byte ptr [rax] ; mov [rbx+rdx+0xC0],r9b   (rdx = fd0)
        {
            std::uint8_t b = srcPtr[0];
            std::uint64_t idx = a1->fd0;
            reinterpret_cast<uint8_t*>(out)[idx + 0xC0] = b;
        }
        // 0x6610b5c  mov rdx,[rbx+0xD0] ; lea r9,[rdx+1] ; mov [rbx+0xD0],r9
        a1->fd0 = a1->fd0 + 1;
        // 0x6610b6e  movzx r9d,byte ptr [rax+1] ; mov [rbx+rdx+0xC1],r9b   (rdx = fd0)
        {
            std::uint8_t b = srcPtr[1];
            std::uint64_t idx = a1->fd0;
            reinterpret_cast<uint8_t*>(out)[idx + 0xC1] = b;
        }
        // 0x6610b7b  mov rdx,[rbx+0xD0] ; lea r9,[rdx+1] ; mov [rbx+0xD0],r9
        a1->fd0 = a1->fd0 + 1;
        // 0x6610b8d  movzx r9d,byte ptr [rax+2] ; mov [rbx+rdx+0xC1],r9b   (rdx = fd0)
        {
            std::uint8_t b = srcPtr[2];
            std::uint64_t idx = a1->fd0;
            reinterpret_cast<uint8_t*>(out)[idx + 0xC1] = b;
        }
        // 0x6610b9a  mov rdx,[rbx+0xD0] ; lea r9,[rdx+1] ; mov [rbx+0xD0],r9
        a1->fd0 = a1->fd0 + 1;
        // 0x6610bac  movzx r9d,byte ptr [rax+3] ; mov [rbx+rdx+0xC1],r9b   (rdx = fd0)
        {
            std::uint8_t b = srcPtr[3];
            std::uint64_t idx = a1->fd0;
            reinterpret_cast<uint8_t*>(out)[idx + 0xC1] = b;
        }
        // 0x6610bb9  mov rdx,[rbx+0xD0] ; inc rdx ; mov [rbx+0xD0],rdx
        a1->fd0 = a1->fd0 + 1;
        // 0x6610bca  add rax,4 ; 0x6610bce  add r8,0xFFFFFFFFFFFFFFFC
        srcPtr += 4;
        r8 -= 4ULL;
        // 0x6610bd2  jne -> L_0x6610b50
        if (r8 == 0) {
            break;
        }
    }
    // fallthrough to block 7

    // 0x6610bd8..0x6610bdd: block 7
    L_0x6610bd8:
    // 0x6610bd8  test rcx,rcx ; 0x6610bdb  je -> L_0x6610c06
    if (rcx == 0) {
        goto L_0x6610c06;
    }
    // fallthrough to block 8

    // 0x6610bdd..0x6610be0: block 8
    L_0x6610bdd:
    // 0x6610bdd  xor r8d,r8d
    r8 = 0;
    // fallthrough to block 9

    // 0x6610be0..0x6610c06: block 9 (byte-copy remainder loop)
    L_0x6610be0:
    do {
        // 0x6610be0  movzx r9d,byte ptr [rax+r8] ; mov [rbx+rdx+0xC0],r9b   (rdx = fd0)
        {
            std::uint8_t b = srcPtr[r8];
            std::uint64_t idx = a1->fd0;
            reinterpret_cast<uint8_t*>(out)[idx + 0xC0] = b;
        }
        // 0x6610bed  mov rdx,[rbx+0xD0] ; inc rdx ; mov [rbx+0xD0],rdx
        a1->fd0 = a1->fd0 + 1;
        // 0x6610bfe  inc r8
        r8 += 1;
        // 0x6610c01  cmp rcx,r8 ; 0x6610c04  jne -> L_0x6610be0
    } while (rcx != r8);
    // fallthrough to block 10

    // 0x6610c06..0x6610c46: block 10
    L_0x6610c06:
    // 0x6610c06  movzx eax,word ptr [rsi+0x830] ; mov [rbx+0xD8],ax
    a1->fd8 = static_cast<std::uint8_t>(a0->f830);
    // 0x6610c14  xorps xmm0,xmm0 ; movups [rbx+0xE0],xmm0
    // 0x6610c1e  mov qword ptr [rbx+0xF0],0
    a1->fe0[0] = 0;
    a1->fe0[1] = 0;
    a1->ff0 = 0;
    // 0x6610c29  mov rdi,[rsi+0x840] ; mov rcx,[rsi+0x838]
    rdi = reinterpret_cast<uintptr_t>(a0->f840);
    rcxPtr = reinterpret_cast<uintptr_t>(a0->f838);
    // 0x6610c37  mov rax,rdi ; sub rax,rcx ; sub rdi,rcx
    count = rdi - rcxPtr;
    rdi = count;
    // 0x6610c40  je -> L_0x6610d09
    if (a0->f840 == a0->f838) {
        goto L_0x6610d09;
    }
    // fallthrough to block 11

    // 0x6610c46..0x6610c66: block 11
    L_0x6610c46:
    // 0x6610c46  lea rcx,[rbx+0xE0] ; mov [rbp-0x10],rcx   (rbx = out = a1)
    stack_0x10 = reinterpret_cast<uint8_t*>(&a1->fe0);
    // 0x6610c51  sar rax,6 ; shr rcx,0x3A (rcx = (count>>6)>>58)
    {
        std::int64_t s = static_cast<std::int64_t>(count);
        std::uint64_t shifted = static_cast<std::uint64_t>(s >> 6);
        std::uint64_t high = shifted >> 0x3AULL;
        // 0x6610c5c  mov [rbp-0x18],rbx   (rbx = out)
        (void)out;
        // 0x6610c60  jne -> L_0x6610d35
        if (high != 0) {
            goto L_0x6610d35;
        }
        // 0x6610c66..0x6610c6c: block 12
        // 0x6610c66  cmp rax,0x40 ; 0x6610c6a  jb -> L_0x6610ca8
        if (shifted < 0x40ULL) {
            goto L_0x6610ca8;
        }
        goto L_0x6610c6c;
    }

    // 0x6610c6c..0x6610c97: block 13 (large allocation)
    L_0x6610c6c:
    // 0x6610c6c  mov r14,rdi ; or r14,0x27
    {
        std::uintptr_t allocSize = rdi | 0x27ULL;
        // 0x6610c73..0x6610c84  call qword ptr [0xF99FFA0]  allocate(allocSize)
        void* allocPtr = slot_allocate(allocSize);
        // 0x6610c8b  mov rbx,rax ; test rax,rax ; je -> L_0x6610d1e
        if (allocPtr == nullptr) {
            oom_handler(allocSize);
        }
        // 0x6610c97..0x6610ca6: block 14
        // 0x6610c97  mov rax,rbx ; add rbx,0x27 ; and rbx,0xFFFFFFFFFFFFFFE0
        // 0x6610ca2  mov [rbx-8],rax
        {
            uintptr_t raw = reinterpret_cast<uintptr_t>(allocPtr);
            uintptr_t aligned = (raw + 0x27ULL) & ~0x1FULL;
            *reinterpret_cast<uintptr_t*>(aligned - 8) = raw;
            allocPtr = reinterpret_cast<void*>(aligned);
        }
        rbx = allocPtr;
        // 0x6610ca6  jmp -> L_0x6610cc8
        goto L_0x6610cc8;
    }

    // 0x6610ca8..0x6610cc8: block 15 (small allocation)
    L_0x6610ca8:
    {
        // 0x6610ca8..0x6610cb9  call qword ptr [0xF99FFA0]  allocate(count)
        void* allocPtr = slot_allocate(count);
        // 0x6610cc0  mov rbx,rax ; test rax,rax ; je -> L_0x6610d2c
        if (allocPtr == nullptr) {
            oom_handler(count);
        }
        rbx = allocPtr;
        // fallthrough to block 16
        goto L_0x6610cc8;
    }

    // 0x6610cc8..0x6610d09: block 16
    L_0x6610cc8:
    // 0x6610cc8  mov r14,[rbp-0x18]   (r14 = out = a1)
    // 0x6610ccc  mov [r14+0xE0],rbx ; 0x6610cd3  mov [r14+0xE8],rbx
    a1->fe0[0] = reinterpret_cast<std::uintptr_t>(rbx);
    a1->fe0[1] = reinterpret_cast<std::uintptr_t>(rbx);
    // 0x6610cda  add rdi,rbx ; 0x6610cdd  mov [r14+0xF0],rdi
    rdi = rdi + reinterpret_cast<std::uintptr_t>(rbx);
    a1->ff0 = static_cast<std::uint64_t>(rdi);
    // 0x6610ce4  mov rcx,[rsi+0x838] ; mov rdx,[rsi+0x840]
    // 0x6610cf2  mov r8,rbx ; mov r9,[rbp-0x10]
    // 0x6610cf9  call 0x9E62B0
    ret = sub_9e62b0(a0->f838, a0->f840, rbx,
                    reinterpret_cast<std::uintptr_t>(stack_0x10));
    // 0x6610cff  mov [r14+0xE8],rax
    a1->fe0[1] = ret;
    // 0x6610d06  mov rbx,r14   (rbx = out = a1)
    rbx = out;
    // fallthrough to block 17

    // 0x6610d09..0x6610d10: block 17
    L_0x6610d09:
    // 0x6610d09  mov byte ptr [rbx+0xF8],1   (rbx = out = a1)
    a1->ff8 = 1;
    // fallthrough to block 18

    // 0x6610d10..0x6610d1e: block 18 (epilogue)
    L_0x6610d10:
    // 0x6610d10  mov rax,rbx   (rbx = out)
    return reinterpret_cast<uintptr_t>(out);

    // 0x6610d35..0x6610d3c: block 21 (overflow/abort)
    L_0x6610d35:
    abort_path();
}

} // namespace native::helpers
