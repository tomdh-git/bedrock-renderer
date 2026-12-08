// LIFT 0x1751bf0 size 0x1d9 1.26.62.01 sub_1751bf0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1751bf0.h"

#include <intrin.h>

namespace native {
// sub_eec6de0 is in the lift set (namespace native); forward-declared here so
// this TU does not pull in sub_eec6de0.h's dependencies.
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
} // namespace native

// Boundary callees (not in the lift set; forward-declared direct calls).
// sub_75b60 = boundary=stl (the allocator called via the guarded indirect call
// at 0x1751c6d/0x1751c9e; rcx = allocator context, rdx = size, rax = buffer),
// sub_9bc830 = boundary=alloc (allocation-failure path),
// sub_1770680 = direct call, not in the lift set.
extern "C" std::uintptr_t sub_75b60(std::uintptr_t context, std::uintptr_t size);
extern "C" void sub_9bc830(std::uintptr_t size);
extern "C" void sub_1770680(void* list, std::uintptr_t unk, void* arg2, void* arg3);

namespace native::helpers {

LIFT_FN(sub_1751bf0, "sub_1751bf0", 0x1751bf0, sub_1751bf0, nullptr);

#if 0
// Verbatim call instructions from the disassembly of [0x1751bf0, 0x1751dc9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
0x1751c6d  call qword ptr [0xF99FFA0]
0x1751c9e  call qword ptr [0xF99FFA0]
0x1751cd1  call 0xEEC6DE0
0x1751d83  call 0x1770680
0x1751da6  call 0x9BC830
0x1751db6  call 0x9BC830
0x1751dc3  call 0x75B60
#endif

// Allocation call: matches `mov rcx,[0x1233E1A8]; call qword ptr [0xF99FFA0]`
// with rdx = size. The call target is sub_75b60 (game+0x75b60); the
// `mov rax,[rcx]; mov rax,[rax+8]` sequence is the guard-check operand and its
// result is never used as the call target.
static std::uintptr_t do_alloc(std::uintptr_t size) {
    std::uintptr_t context = native::gameData<std::uintptr_t>(0x1233E1A8);
    return sub_75b60(context, size);
}

sub_1751bf0_rcx* sub_1751bf0(sub_1751bf0_rcx* dest, sub_1751bf0_rdx* src,
                              sub_1751bf0_r8* arg2, sub_1751bf0_r9* arg3) {
    // Block 0: 0x1751bf0..0x1751c3f
    // 0x1751c1e  movups [rcx],xmm6    ; zero dest->f0[0] and dest->f0[1]
    // 0x1751c21  mov qword ptr [rcx+0x10],0
    dest->f0[0] = 0;
    dest->f0[1] = 0;
    dest->f10 = 0;

    // 0x1751c29..0x1751c39: size = src->f8 - src->f0; if size == 0 goto block 7
    const std::uintptr_t size =
        reinterpret_cast<std::uintptr_t>(src->f8) -
        reinterpret_cast<std::uintptr_t>(src->f0);
    std::uintptr_t elem_count = 0;
    std::uintptr_t raw_buf = 0;
    std::uintptr_t buf = 0;
    if (size == 0) {
        goto L_0x1751cde;
    }

    // Block 1: 0x1751c3f..0x1751c50
    // 0x1751c3f  sar rax,3            ; elem_count = size >> 3
    // 0x1751c43  mov rcx,rax
    // 0x1751c46  shr rcx,0x3D         ; overflow check
    // 0x1751c4a  jne 0x1751DC3
    elem_count = size >> 3;
    if ((elem_count >> 0x3D) != 0) {
        // Block 17 (overflow path, terminal): 0x1751dc3..0x1751dc9
        // 0x1751dc3  call 0x75B60
        sub_75b60(elem_count, 0);
        __assume(false);
    }

    // Block 2: 0x1751c50..0x1751c58
    // 0x1751c50  cmp rax,0x200
    // 0x1751c56  jb short 0x1751C8D   ; elem_count < 0x200 -> small alloc
    if (elem_count >= 0x200) {
        // Blocks 3-4 (large allocation): 0x1751c58..0x1751c8d
        // 0x1751c58  lea r15,[r14+0x27]   ; alloc_size = size + 0x27
        // 0x1751c5c..0x1751c6d  call allocator via slot (size = alloc_size)
        // 0x1751c73  test rax,rax
        // 0x1751c76  je 0x1751DA0       ; alloc failure
        // 0x1751c7c  mov r15,rax
        // 0x1751c7f  add r15,0x27
        // 0x1751c83  and r15,0xFFFFFFFFFFFFFFE0   ; align down to 32
        // 0x1751c87  mov [r15-8],rax
        const std::uintptr_t alloc_size = size + 0x27;
        raw_buf = do_alloc(alloc_size);
        if (raw_buf == 0) {
            // Block 15 (alloc failure): 0x1751da0..0x1751c7c
            // 0x1751da0  mov rcx,r15
            // 0x1751da3  mov r15,rax
            // 0x1751da6  call 0x9BC830
            // 0x1751dab  mov rax,r15
            // 0x1751dae  jmp 0x1751C7C
            sub_9bc830(alloc_size);
            raw_buf = 0;
        }
        buf = (raw_buf + 0x27) & ~std::uintptr_t{0x1F};
        *reinterpret_cast<std::uintptr_t*>(buf - 8) = raw_buf;
    } else {
        // Blocks 5-6 (small allocation): 0x1751c8d..0x1751cb0
        // 0x1751c8d..0x1751c9e  call allocator via slot (size = size)
        // 0x1751ca4  mov r15,rax
        // 0x1751ca7  test rax,rax
        // 0x1751caa  je 0x1751DB3       ; alloc failure
        raw_buf = do_alloc(size);
        if (raw_buf == 0) {
            // Block 16 (alloc failure): 0x1751db3..0x1751cbe
            // 0x1751db3  mov rcx,r14
            // 0x1751db6  call 0x9BC830
            // 0x1751dbb  xor r15d,r15d
            // 0x1751dbe  jmp 0x1751CB0
            sub_9bc830(size);
            raw_buf = 0;
        }
        buf = raw_buf;
    }

    // Block 6: 0x1751cb0..0x1751cde
    // 0x1751cb0  mov [r12],r15
    // 0x1751cb4  mov [r12+8],r15
    // 0x1751cbc  mov [r12+0x10],r14   ; r14 = buf + size
    // 0x1751cd1  call 0xEEC6DE0       ; memmove(buf, src->f0, size)
    // 0x1751cd6  add r14,r15
    // 0x1751cd9  mov [r12+8],r14
    dest->f0[0] = buf;
    dest->f0[1] = buf;
    dest->f10 = buf + size;
    native::sub_eec6de0(reinterpret_cast<void*>(buf), src->f0, size);
    dest->f0[1] = buf + size;

L_0x1751cde:
    // Block 7: 0x1751cde..0x1751d04
    // 0x1751cde  mov eax,[rbx+0x20]   ; dest->f20 = src->f20
    // 0x1751ce6  mov rax,[rbx+0x18]   ; dest->f18 = src->f18
    // 0x1751cef  movups [r12+0x28],xmm6
    // 0x1751cf5  movups [r12+0x38],xmm6
    // 0x1751cfb  mov qword ptr [r12+0x48],0
    dest->f20 = src->f20;
    dest->f18 = src->f18;
    dest->f28[0] = 0;
    dest->f28[1] = 0;
    dest->f38[0] = 0;
    dest->f38[1] = 0;
    dest->f48 = 0;

    // Block 8: 0x1751d04..0x1751d30
    // 0x1751d04  mov rax,[rdi+8]      ; rax = arg3->f8
    // 0x1751d08  test rax,rax
    // 0x1751d0b  mov [rbp-0x20],r12
    // 0x1751d0f  je short 0x1751D5B   ; if arg3->f8 == 0 goto block 12
    // 0x1751d11  lock inc dword ptr [rax+8]   ; lock inc [arg3->f8 + 8]
    // 0x1751d15  mov rdx,[r12+0x30]
    // 0x1751d1a  cmp rdx,[r12+0x38]
    // 0x1751d1f  mov rax,[rdi]      ; dest->f38[1] = arg3->f0
    // 0x1751d22  mov [r12+0x40],rax
    // 0x1751d27  mov rax,[rdi+8]    ; dest->f48 = arg3->f8
    // 0x1751d2b  mov [r12+0x48],rax
    // 0x1751d30  je short 0x1751D6E   ; if rdx == [r12+0x38] goto block 13
    dest->f20 = src->f20;
    dest->f18 = src->f18;
    dest->f28[0] = 0;
    dest->f28[1] = 0;
    dest->f38[0] = 0;
    dest->f38[1] = 0;
    dest->f48 = 0;

    // Block 9: 0x1751d32..0x1751d45
    // 0x1751d32  xorps xmm0,xmm0
    // 0x1751d35  movups [rdx],xmm0        ; dest->f38[0] = 0
    // 0x1751d38  mov rax,[rsi+8]          ; rax = arg2->f8
    // 0x1751d3c  test rax,rax
    // 0x1751d3f  je short 0x1751D45       ; if arg2->f8 == 0 goto block 10
    // 0x1751d41  lock inc dword ptr [rax+8]   ; lock inc [arg2->f8 + 8]
    dest->f38[0] = 0;
    if (arg2->f8 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(arg2->f8) + 8));
    }

    // Block 12: 0x1751d5b..0x1751d6e
    // 0x1751d5b  mov rax,[rdi]      ; dest->f38[1] = arg3->f0
    // 0x1751d63  mov rax,[rdi+8]    ; dest->f48 = arg3->f8
    // 0x1751d67  mov [r12+0x48],rax
    // 0x1751d6c  xor edx,edx
    dest->f38[1] = arg3->f0;
    dest->f48 = arg3->f8;

L_0x1751d6e:
    // 0x1751d6e  lea rcx,[r12+0x28]   ; rcx = &dest->f28[0]
    // 0x1751d73  lea rax,[r12+0x40]
    // 0x1751d78  mov [rbp-0x28],rax
    // 0x1751d7c  mov [rbp-0x30],rcx
    // 0x1751d80  mov r8,rsi           ; r8 = arg2
    // 0x1751d83  call 0x1770680
    // 0x1751d88  nop
    sub_1770680(&dest->f28[0], 0, arg2, arg3);

    // Block 10: 0x1751d45..0x1751d59
    // 0x1751d45  mov rax,[rsi]        ; dest->f38[0] = arg2->f0
    // 0x1751d4b  mov rax,[rsi+8]
    // 0x1751d4f  mov [rdx+8],rax
    // 0x1751d53  add qword ptr [r12+0x30],0x10   ; dest->f38[0] += 0x10
    // 0x1751d59  jmp short 0x1751D89
    dest->f38[0] = arg2->f0;
    dest->f38[0] += 0x10;

    // Block 14: 0x1751d89..0x1751da0
    // 0x1751d89  mov rax,[rbp-0x20]   ; rax = dest
    return dest;
}

// Layout assertions for liftcheck - verify struct offsets match assembly accesses
static_assert(offsetof(sub_1751bf0_rcx, f0) == 0x0, "sub_0x1751bf0 rcx+0x0 field");
static_assert(offsetof(sub_1751bf0_rcx, f10) == 0x10, "sub_0x1751bf0 rcx+0x10 field");
static_assert(offsetof(sub_1751bf0_rcx, f18) == 0x18, "sub_0x1751bf0 rcx+0x18 field");
static_assert(offsetof(sub_1751bf0_rcx, f20) == 0x20, "sub_0x1751bf0 rcx+0x20 field");
static_assert(offsetof(sub_1751bf0_rcx, f28) == 0x28, "sub_0x1751bf0 rcx+0x28 field");
static_assert(offsetof(sub_1751bf0_rcx, f38) == 0x38, "sub_0x1751bf0 rcx+0x38 field");
static_assert(offsetof(sub_1751bf0_rcx, f48) == 0x48, "sub_0x1751bf0 rcx+0x48 field");
static_assert(sizeof(sub_1751bf0_rcx) >= 0x50, "sub_0x1751bf0 rcx sizeof lower bound");

static_assert(offsetof(sub_1751bf0_rdx, f0) == 0x0, "sub_0x1751bf0 rdx+0x0 field");
static_assert(offsetof(sub_1751bf0_rdx, f8) == 0x8, "sub_0x1751bf0 rdx+0x8 field");
static_assert(offsetof(sub_1751bf0_rdx, f18) == 0x18, "sub_0x1751bf0 rdx+0x18 field");
static_assert(offsetof(sub_1751bf0_rdx, f20) == 0x20, "sub_0x1751bf0 rdx+0x20 field");
static_assert(sizeof(sub_1751bf0_rdx) >= 0x24, "sub_0x1751bf0 rdx sizeof lower bound");

static_assert(offsetof(sub_1751bf0_r8, f0) == 0x0, "sub_0x1751bf0 r8+0x0 field");
static_assert(offsetof(sub_1751bf0_r8, f8) == 0x8, "sub_0x1751bf0 r8+0x8 field");
static_assert(sizeof(sub_1751bf0_r8) >= 0x10, "sub_0x1751bf0 r8 sizeof lower bound");

static_assert(offsetof(sub_1751bf0_r9, f0) == 0x0, "sub_0x1751bf0 r9+0x0 field");
static_assert(offsetof(sub_1751bf0_r9, f8) == 0x8, "sub_0x1751bf0 r9+0x8 field");
static_assert(sizeof(sub_1751bf0_r9) >= 0x10, "sub_0x1751bf0 r9 sizeof lower bound");

} // namespace native::helpers
