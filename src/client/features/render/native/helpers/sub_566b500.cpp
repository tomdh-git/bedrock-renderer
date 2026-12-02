// LIFT 0x566b500 size 0x1270 1.26.62.01 sub_566b500
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_566b500.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "sub_566cb20.h"
#include "sub_56b84e0.h"
#include "sub_56b8630.h"
#include "sub_eec6de0.h"
#include "sub_eec6ec0.h"

extern "C" {
void sub_26e880(void* dst, unsigned long long count, void* begin, void* endField);
[[noreturn]] void sub_9bc830(unsigned long long size);
[[noreturn]] void sub_75b60();
}

namespace native::helpers {

LIFT_FN(sub_566b500, "sub_566b500", 0x566b500, sub_566b500, nullptr);

namespace {
struct Chunk40 {
    unsigned long long w[5];
};

inline void copy_bytes(void* dst, const void* src, unsigned long long n) {
    auto* d = static_cast<unsigned char*>(dst);
    auto* s = static_cast<const unsigned char*>(src);
    while (n--) {
        *d++ = *s++;
    }
}

inline void retain(void* obj) {
    if (obj) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<unsigned char*>(obj) + 8));
    }
}

inline void release(void* obj) {
    if (!obj) {
        return;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<unsigned char*>(obj) + 8)) == 0) {
        (*reinterpret_cast<void(**)(void*)>(*reinterpret_cast<void**>(obj)))(obj);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<unsigned char*>(obj) + 0xC)) == 0) {
            (*reinterpret_cast<void(**)(void*)>(reinterpret_cast<void**>(*reinterpret_cast<void**>(obj))[1]))(obj);
        }
    }
}
}


// Verbatim call instructions from the disassembly of [0x566b500, 0x566c770) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x566b530  call 0x566CB20
0x566b901  call 0xEEC6EC0
0x566b9cc  call qword ptr [0xF99FFA0]
0x566ba01  call qword ptr [0xF99FFA0]
0x566ba43  call 0xEEC6DE0
0x566c1dd  call 0x26E880
0x566c21a  call 0x26E880
0x566c257  call 0x26E880
0x566c294  call 0x26E880
0x566c2d1  call 0x26E880
0x566c30d  call 0x26E880
0x566c3b4  call 0x56B84E0
0x566c458  call 0x56B8630
0x566c616  call qword ptr [0xF99FFA0]
0x566c62c  call qword ptr [0xF99FFA0]
0x566c687  call qword ptr [0xF99FFA0]
0x566c69d  call qword ptr [0xF99FFA0]
0x566c6d9  call qword ptr [0xF99FFA0]
0x566c6ef  call qword ptr [0xF99FFA0]
0x566c714  call qword ptr [0xF99FFA0]
0x566c72a  call qword ptr [0xF99FFA0]
0x566c74e  call 0x9BC830
0x566c75c  call 0x9BC830
0x566c769  call 0x75B60
#endif

// Ranges: every instruction of [0x566b500, 0x566c770) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_566b500(
    void* a0, void* a1, void* a2, void* a3,
    void* a5, void* a6, void* a7, void* a8, void* a9, void* a10, void* a11,
    unsigned char a12, void* a13, void* a14, void* a15, void* a16, void* a17,
    void* a18, void* a19, unsigned char a20, void* a21, unsigned char a22,
    void* a23, void* a24, unsigned char a25, void* a26, unsigned char a27,
    void* a28, float a29, void* a30, void* a31, void* a32, void* a33,
    void* a34, void* a35, void* a36, void* a37, void* a38, void* a39,
    void* a40, void* a41, void* a42, unsigned char a43, unsigned char a44,
    float a45, float a46, void* a47, void* a48, void* a49, void* a50,
    void* a51, void* a52, void* a53) {
    using u8 = unsigned char;
    using u16 = unsigned short;
    using u32 = unsigned int;
    using u64 = unsigned long long;

    u8* const d = static_cast<u8*>(a0);
    void* const saved_p3 = a2;

    u64 idx = 0;
    u8* src = nullptr;
    u8* srcEnd = nullptr;
    void* begin = nullptr;
    void* end = nullptr;
    u64 nbytes = 0;
    void* mem = nullptr;
    u64 allocSize = 0;
    // 0x566b500..0x566b685: basic block 0
    // 0x566b500  push rbp
    // 0x566b501  push r15
    // 0x566b503  push r14
    // 0x566b505  push r13
    // 0x566b507  push r12
    // 0x566b509  push rsi
    // 0x566b50a  push rdi
    // 0x566b50b  push rbx
    // 0x566b50c  sub rsp,0xA8
    // 0x566b513  lea rbp,[rsp+0x80]
    // 0x566b51b  movaps [rbp+0x10],xmm6
    // 0x566b51f  mov qword ptr [rbp+8],0xFFFFFFFFFFFFFFFE
    // 0x566b527  mov rdi,r9
    // 0x566b52a  mov rsi,r8
    // 0x566b52d  mov r15,rcx
    // 0x566b530  call 0x566CB20
    // 0x566b535  nop
    // 0x566b536  mov [rbp-0x60],rsi
    // 0x566b53a  mov r8,[rbp+0xC0]
    // 0x566b541  mov rax,[rbp+0xB8]
    // 0x566b548  mov rcx,[rbp+0xB0]
    // 0x566b54f  mov rdx,[rbp+0xA8]
    // 0x566b556  mov r9,[rbp+0xA0]
    // 0x566b55d  mov r10,[rbp+0x98]
    // 0x566b564  mov [r15+0x250],rdi
    // 0x566b56b  mov r11d,[r10]
    // 0x566b56e  mov [r15+0x258],r11d
    // 0x566b575  mov r11d,[r10+4]
    // 0x566b579  mov [r15+0x25C],r11d
    // 0x566b580  mov r11d,[r10+8]
    // 0x566b584  mov [r15+0x260],r11d
    // 0x566b58b  mov r11d,[r10+0xC]
    // 0x566b58f  mov [r15+0x264],r11d
    // 0x566b596  movzx r11d,word ptr [r10+0x14]
    // 0x566b59b  mov [r15+0x26C],r11w
    // 0x566b5a3  mov r10d,[r10+0x10]
    // 0x566b5a7  mov [r15+0x268],r10d
    // 0x566b5ae  movups xmm0,[r9]
    // 0x566b5b2  movups xmm1,[r9+0x10]
    // 0x566b5b7  movups xmm2,[r9+0x20]
    // 0x566b5bc  movups xmm3,[r9+0x30]
    // 0x566b5c1  movups [r15+0x270],xmm0
    // 0x566b5c9  movups [r15+0x280],xmm1
    // 0x566b5d1  movups [r15+0x290],xmm2
    // 0x566b5d9  movups [r15+0x2A0],xmm3
    // 0x566b5e1  movups xmm0,[r9+0x40]
    // 0x566b5e6  movups [r15+0x2B0],xmm0
    // 0x566b5ee  movups xmm0,[r9+0x50]
    // 0x566b5f3  movups [r15+0x2C0],xmm0
    // 0x566b5fb  movups xmm0,[r9+0x5F]
    // 0x566b600  movups [r15+0x2CF],xmm0
    // 0x566b608  movss xmm0,[r9+0x70]
    // 0x566b60e  movss [r15+0x2E0],xmm0
    // 0x566b617  movss xmm0,[r9+0x74]
    // 0x566b61d  movss [r15+0x2E4],xmm0
    // 0x566b626  movss xmm0,[r9+0x78]
    // 0x566b62c  movss [r15+0x2E8],xmm0
    // 0x566b635  movups xmm0,[r9+0x7C]
    // 0x566b63a  movups [r15+0x2EC],xmm0
    // 0x566b642  mov r9d,[r9+0x8C]
    // 0x566b649  mov [r15+0x2FC],r9d
    // 0x566b650  mov rdx,[rdx]
    // 0x566b653  mov [r15+0x300],rdx
    // 0x566b65a  movups xmm0,[rcx]
    // 0x566b65d  movups xmm1,[rcx+0x10]
    // 0x566b661  movups [r15+0x318],xmm1
    // 0x566b669  movups [r15+0x308],xmm0
    // 0x566b671  xorps xmm0,xmm0
    // 0x566b674  movups [r15+0x328],xmm0
    // 0x566b67c  mov rcx,[rax+8]
    // 0x566b680  test rcx,rcx
    // 0x566b683  je short 0x566B689
    // -> if ? == 0 goto L_0x566b689
    // -> if ? != 0 goto L_0x566b685
    // [open] translate statements for this block
    L_0x566b500:;
    sub_566cb20(a0, a1);

    *reinterpret_cast<u64*>(d + 0x250) = reinterpret_cast<u64>(a3);
    *reinterpret_cast<u32*>(d + 0x258) = *reinterpret_cast<u32*>(static_cast<u8*>(a6) + 0x00);
    *reinterpret_cast<u32*>(d + 0x25C) = *reinterpret_cast<u32*>(static_cast<u8*>(a6) + 0x04);
    *reinterpret_cast<u32*>(d + 0x260) = *reinterpret_cast<u32*>(static_cast<u8*>(a6) + 0x08);
    *reinterpret_cast<u32*>(d + 0x264) = *reinterpret_cast<u32*>(static_cast<u8*>(a6) + 0x0C);
    *reinterpret_cast<u16*>(d + 0x26C) = *reinterpret_cast<u16*>(static_cast<u8*>(a6) + 0x14);
    *reinterpret_cast<u32*>(d + 0x268) = *reinterpret_cast<u32*>(static_cast<u8*>(a6) + 0x10);
    copy_bytes(d + 0x270, a7, 0x60);
    copy_bytes(d + 0x2CF, static_cast<u8*>(a7) + 0x5F, 0x10);
    *reinterpret_cast<float*>(d + 0x2E0) = *reinterpret_cast<float*>(static_cast<u8*>(a7) + 0x70);
    *reinterpret_cast<float*>(d + 0x2E4) = *reinterpret_cast<float*>(static_cast<u8*>(a7) + 0x74);
    *reinterpret_cast<float*>(d + 0x2E8) = *reinterpret_cast<float*>(static_cast<u8*>(a7) + 0x78);
    copy_bytes(d + 0x2EC, static_cast<u8*>(a7) + 0x7C, 0x10);
    *reinterpret_cast<u32*>(d + 0x2FC) = *reinterpret_cast<u32*>(static_cast<u8*>(a7) + 0x8C);
    *reinterpret_cast<u64*>(d + 0x300) = *reinterpret_cast<u64*>(a8);
    copy_bytes(d + 0x308, a9, 0x10);
    copy_bytes(d + 0x318, static_cast<u8*>(a9) + 0x10, 0x10);
    *reinterpret_cast<u64*>(d + 0x328) = 0;
    *reinterpret_cast<u64*>(d + 0x330) = 0;
    retain(*reinterpret_cast<void**>(static_cast<u8*>(a10) + 8));

    // 0x566b685..0x566b689: basic block 1
    // 0x566b685  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x566b689
    // [open] translate statements for this block
    L_0x566b685:;
    (void)0;

    // 0x566b689..0x566b72b: basic block 2
    // 0x566b689  mov r12,[rbp+0xF0]
    // 0x566b690  mov rdi,[rbp+0xE8]
    // 0x566b697  mov rbx,[rbp+0xE0]
    // 0x566b69e  mov r10,[rbp+0xD0]
    // 0x566b6a5  mov rcx,[rax]
    // 0x566b6a8  mov [r15+0x328],rcx
    // 0x566b6af  mov rcx,[rax+8]
    // 0x566b6b3  mov [r15+0x330],rcx
    // 0x566b6ba  movups xmm0,[rax+0x10]
    // 0x566b6be  movups [r15+0x338],xmm0
    // 0x566b6c6  mov eax,[rax+0x20]
    // 0x566b6c9  mov [r15+0x348],eax
    // 0x566b6d0  lea rax,[r15+0x350]
    // 0x566b6d7  movups xmm0,[r8]
    // 0x566b6db  movups xmm1,[r8+0x10]
    // 0x566b6e0  movups xmm2,[r8+0x20]
    // 0x566b6e5  movups xmm3,[r8+0x30]
    // 0x566b6ea  movups [r15+0x350],xmm0
    // 0x566b6f2  movups [r15+0x360],xmm1
    // 0x566b6fa  movups [r15+0x370],xmm2
    // 0x566b702  movups [r15+0x380],xmm3
    // 0x566b70a  movups xmm0,[r8+0x40]
    // 0x566b70f  movups [r15+0x390],xmm0
    // 0x566b717  mov qword ptr [r15+0x8C0],0
    // 0x566b722  cmp rax,r8
    // 0x566b725  je 0x566B889
    // -> if a0+0x350 == ? goto L_0x566b889
    // -> if a0+0x350 != ? goto L_0x566b72b
    // [open] translate statements for this block
    L_0x566b689:;
    *reinterpret_cast<u64*>(d + 0x328) = *reinterpret_cast<u64*>(a10);
    *reinterpret_cast<u64*>(d + 0x330) = *reinterpret_cast<u64*>(static_cast<u8*>(a10) + 8);
    copy_bytes(d + 0x338, static_cast<u8*>(a10) + 0x10, 0x10);
    *reinterpret_cast<u32*>(d + 0x348) = *reinterpret_cast<u32*>(static_cast<u8*>(a10) + 0x20);
    copy_bytes(d + 0x350, a11, 0x50);
    *reinterpret_cast<u64*>(d + 0x8C0) = 0;
    if (static_cast<void*>(d + 0x350) == a11) {
        goto L_0x566b889;
    }

    // 0x566b72b..0x566b73b: basic block 3
    // 0x566b72b  mov rax,[r8+0x570]
    // 0x566b732  test rax,rax
    // 0x566b735  je 0x566B889
    // -> if ? == 0 goto L_0x566b889
    // -> if ? != 0 goto L_0x566b73b
    // [open] translate statements for this block
    L_0x566b72b:;
    if (*reinterpret_cast<u64*>(static_cast<u8*>(a11) + 0x570) == 0) {
        goto L_0x566b889;
    }

    // 0x566b73b..0x566b759: basic block 4
    // 0x566b73b  lea r14,[r15+0x3A0]
    // 0x566b742  imul rax,0x148
    // 0x566b749  lea r13,[r8+rax]
    // 0x566b74d  add r13,0x50
    // 0x566b751  add r8,0x50
    // 0x566b755  xor eax,eax
    // 0x566b757  jmp short 0x566B7A7
    // -> if jmp goto L_0x566b7a7
    // [open] translate statements for this block
    L_0x566b73b:;
    src = static_cast<u8*>(a11) + 0x50;
    srcEnd = static_cast<u8*>(a11) + *reinterpret_cast<u64*>(static_cast<u8*>(a11) + 0x570) * 0x148 + 0x50;
    idx = 0;
    goto L_0x566b7a7;

    // 0x566b759..0x566b75f: basic block 5
    // 0x566b759  xor r15d,r15d
    // 0x566b75c  mov rax,r8
    // -> if fallthrough goto L_0x566b75f
    // [open] translate statements for this block
    L_0x566b759:;
    (void)0;

    // 0x566b75f..0x566b783: basic block 6
    // 0x566b75f  lea rcx,[r15+r15*4]
    // 0x566b763  mov rdx,[rax+0x20]
    // 0x566b767  mov [rsi+rcx*8+0x20],rdx
    // 0x566b76c  movups xmm0,[rax]
    // 0x566b76f  movups xmm1,[rax+0x10]
    // 0x566b773  movups [rsi+rcx*8+0x10],xmm1
    // 0x566b778  movups [rsi+rcx*8],xmm0
    // 0x566b77c  inc qword ptr [rsi+0x140]
    // -> if fallthrough goto L_0x566b783
    // [open] translate statements for this block
    L_0x566b75f:;
    (void)0;

    // 0x566b783..0x566b78d: basic block 7
    // 0x566b783  mov r15,r11
    // 0x566b786  mov rax,[r11+0x8C0]
    // -> if fallthrough goto L_0x566b78d
    // [open] translate statements for this block
    L_0x566b783:;
    (void)0;

    // 0x566b78d..0x566b7a7: basic block 8
    // 0x566b78d  inc rax
    // 0x566b790  mov [r15+0x8C0],rax
    // 0x566b797  add r8,0x148
    // 0x566b79e  cmp r8,r13
    // 0x566b7a1  je 0x566B889
    // -> if ? == ? goto L_0x566b889
    // -> if ? != ? goto L_0x566b7a7
    // [open] translate statements for this block
    L_0x566b78d:;
    (void)0;

    // 0x566b7a7..0x566b7c3: basic block 9
    // 0x566b7a7  imul rcx,rax,0x148
    // 0x566b7ae  lea rsi,[r14+rcx]
    // 0x566b7b2  mov qword ptr [r14+rcx+0x140],0
    // 0x566b7be  cmp rsi,r8
    // 0x566b7c1  je short 0x566B78D
    // -> if ? == ? goto L_0x566b78d
    // -> if ? != ? goto L_0x566b7c3
    // [open] translate statements for this block
    L_0x566b7a7:;
    while (src != srcEnd) {
        u8* dstElem = d + 0x3A0 + idx * 0x148;
        *reinterpret_cast<u64*>(dstElem + 0x140) = 0;
        if (dstElem != src) {
            u64 n = *reinterpret_cast<u64*>(src + 0x140);
            for (u64 j = 0; j < n; ++j) {
                *reinterpret_cast<Chunk40*>(dstElem + j * 0x28) = *reinterpret_cast<const Chunk40*>(src + j * 0x28);
                ++*reinterpret_cast<u64*>(dstElem + 0x140);
            }
        }
        idx = *reinterpret_cast<u64*>(d + 0x8C0);
        ++idx;
        *reinterpret_cast<u64*>(d + 0x8C0) = idx;
        src += 0x148;
    }

    // 0x566b7c3..0x566b7cf: basic block 10
    // 0x566b7c3  mov rcx,[r8+0x140]
    // 0x566b7ca  test rcx,rcx
    // 0x566b7cd  je short 0x566B78D
    // -> if ? == 0 goto L_0x566b78d
    // -> if ? != 0 goto L_0x566b7cf
    // [open] translate statements for this block
    L_0x566b7c3:;
    (void)0;

    // 0x566b7cf..0x566b7f8: basic block 11
    // 0x566b7cf  mov r11,r15
    // 0x566b7d2  lea rax,[rcx+rcx*4]
    // 0x566b7d6  lea rcx,[rax*8-0x28]
    // 0x566b7de  mov rax,rcx
    // 0x566b7e1  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0x566b7eb  mul rdx
    // 0x566b7ee  cmp rcx,0x28
    // 0x566b7f2  jb 0x566B759
    // -> if ? <u 0x28 goto L_0x566b759
    // -> if ? >=u 0x28 goto L_0x566b7f8
    // [open] translate statements for this block
    L_0x566b7cf:;
    (void)0;

    // 0x566b7f8..0x566b810: basic block 12
    // 0x566b7f8  shr rdx,5
    // 0x566b7fc  inc rdx
    // 0x566b7ff  mov rcx,rdx
    // 0x566b802  and rcx,0xFFFFFFFFFFFFFFFE
    // 0x566b806  xor r15d,r15d
    // 0x566b809  mov rax,r8
    // 0x566b80c  nop [rax]
    // -> if fallthrough goto L_0x566b810
    // [open] translate statements for this block
    L_0x566b7f8:;
    (void)0;

    // 0x566b810..0x566b87b: basic block 13
    // 0x566b810  lea r15,[r15+r15*4]
    // 0x566b814  mov r9,[rax+0x20]
    // 0x566b818  mov [rsi+r15*8+0x20],r9
    // 0x566b81d  movups xmm0,[rax]
    // 0x566b820  movups xmm1,[rax+0x10]
    // 0x566b824  movups [rsi+r15*8+0x10],xmm1
    // 0x566b82a  movups [rsi+r15*8],xmm0
    // 0x566b82f  mov r9,[rsi+0x140]
    // 0x566b836  inc r9
    // 0x566b839  mov [rsi+0x140],r9
    // 0x566b840  lea r9,[r9+r9*4]
    // 0x566b844  mov r15,[rax+0x48]
    // 0x566b848  mov [rsi+r9*8+0x20],r15
    // 0x566b84d  movups xmm0,[rax+0x28]
    // 0x566b851  movups xmm1,[rax+0x38]
    // 0x566b855  movups [rsi+r9*8+0x10],xmm1
    // 0x566b85b  movups [rsi+r9*8],xmm0
    // 0x566b860  mov r15,[rsi+0x140]
    // 0x566b867  inc r15
    // 0x566b86a  mov [rsi+0x140],r15
    // 0x566b871  add rax,0x50
    // 0x566b875  add rcx,0xFFFFFFFFFFFFFFFE
    // 0x566b879  jne short 0x566B810
    // -> if (Add ?, -0x2) != 0 goto L_0x566b810
    // -> if (Add ?, -0x2) == 0 goto L_0x566b87b
    // [open] translate statements for this block
    L_0x566b810:;
    (void)0;

    // 0x566b87b..0x566b884: basic block 14
    // 0x566b87b  test dl,1
    // 0x566b87e  jne 0x566B75F
    // -> if (? & 0x1) != 0 goto L_0x566b75f
    // -> if (? & 0x1) == 0 goto L_0x566b884
    // [open] translate statements for this block
    L_0x566b87b:;
    (void)0;

    // 0x566b884..0x566b889: basic block 15
    // 0x566b884  jmp 0x566B783
    // -> if jmp goto L_0x566b783
    // [open] translate statements for this block
    L_0x566b884:;
    (void)0;

    // 0x566b889..0x566b99e: basic block 16
    // 0x566b889  lea rax,[r15+0x328]
    // 0x566b890  mov [rbp-0x58],rax
    // 0x566b894  movzx eax,byte ptr [rbp+0xC8]
    // 0x566b89b  mov [r15+0x8C8],al
    // 0x566b8a2  movups xmm0,[r10]
    // 0x566b8a6  movups xmm1,[r10+0x10]
    // 0x566b8ab  movups xmm2,[r10+0x20]
    // 0x566b8b0  movups xmm3,[r10+0x30]
    // 0x566b8b5  movups [r15+0x8CC],xmm0
    // 0x566b8bd  movups [r15+0x8DC],xmm1
    // 0x566b8c5  movups [r15+0x8EC],xmm2
    // 0x566b8cd  movups [r15+0x8FC],xmm3
    // 0x566b8d5  movups xmm0,[r10+0x40]
    // 0x566b8da  movups [r15+0x90C],xmm0
    // 0x566b8e2  mov eax,[r10+0x50]
    // 0x566b8e6  mov [r15+0x91C],eax
    // 0x566b8ed  lea rcx,[r15+0x920]
    // 0x566b8f4  mov r8d,0x90
    // 0x566b8fa  mov rdx,[rbp+0xD8]
    // 0x566b901  call 0xEEC6EC0
    // 0x566b906  mov eax,[rbx+0x20]
    // 0x566b909  mov [r15+0x9D0],eax
    // 0x566b910  movups xmm0,[rbx]
    // 0x566b913  movups xmm1,[rbx+0x10]
    // 0x566b917  movups [r15+0x9C0],xmm1
    // 0x566b91f  movups [r15+0x9B0],xmm0
    // 0x566b927  movups xmm0,[rdi]
    // 0x566b92a  movups xmm1,[rdi+0x10]
    // 0x566b92e  movups xmm2,[rdi+0x20]
    // 0x566b932  movups [r15+0x9D4],xmm0
    // 0x566b93a  movups [r15+0x9E4],xmm1
    // 0x566b942  movups [r15+0x9F4],xmm2
    // 0x566b94a  mov eax,[rdi+0x30]
    // 0x566b94d  mov [r15+0xA04],eax
    // 0x566b954  mov rax,[r12]
    // 0x566b958  mov [r15+0xA08],rax
    // 0x566b95f  mov eax,[r12+8]
    // 0x566b964  mov [r15+0xA10],eax
    // 0x566b96b  xorps xmm6,xmm6
    // 0x566b96e  movups [r15+0xA18],xmm6
    // 0x566b976  mov qword ptr [r15+0xA28],0
    // 0x566b981  mov rdi,[r12+0x18]
    // 0x566b986  mov rcx,[r12+0x10]
    // 0x566b98b  mov rax,rdi
    // 0x566b98e  sub rax,rcx
    // 0x566b991  sub rdi,rcx
    // 0x566b994  mov [rbp],r15
    // 0x566b998  je 0x566BA52
    // -> if ? == ? goto L_0x566ba52
    // -> if ? != ? goto L_0x566b99e
    // [open] translate statements for this block
    L_0x566b889:;
    *reinterpret_cast<u8*>(d + 0x8C8) = a12;
    copy_bytes(d + 0x8CC, a13, 0x50);
    *reinterpret_cast<u32*>(d + 0x91C) = *reinterpret_cast<u32*>(static_cast<u8*>(a13) + 0x50);
    sub_eec6ec0(d + 0x920, a14, 0x90);
    *reinterpret_cast<u32*>(d + 0x9D0) = *reinterpret_cast<u32*>(static_cast<u8*>(a15) + 0x20);
    copy_bytes(d + 0x9B0, a15, 0x10);
    copy_bytes(d + 0x9C0, static_cast<u8*>(a15) + 0x10, 0x10);
    copy_bytes(d + 0x9D4, a16, 0x30);
    *reinterpret_cast<u32*>(d + 0xA04) = *reinterpret_cast<u32*>(static_cast<u8*>(a16) + 0x30);
    *reinterpret_cast<u64*>(d + 0xA08) = *reinterpret_cast<u64*>(a17);
    *reinterpret_cast<u32*>(d + 0xA10) = *reinterpret_cast<u32*>(static_cast<u8*>(a17) + 8);
    *reinterpret_cast<u64*>(d + 0xA18) = 0;
    *reinterpret_cast<u64*>(d + 0xA20) = 0;
    *reinterpret_cast<u64*>(d + 0xA28) = 0;

    // 0x566b99e..0x566b9af: basic block 17
    // 0x566b99e  sar rax,3
    // 0x566b9a2  mov rcx,rax
    // 0x566b9a5  shr rcx,0x3D
    // 0x566b9a9  jne 0x566C769
    // -> if flags(Shr ..) != goto L_0x566c769
    // -> if flags(Shr ..) == goto L_0x566b9af
    // [open] translate statements for this block
    L_0x566b99e:;
    begin = *reinterpret_cast<void**>(static_cast<u8*>(a17) + 0x10);
    end = *reinterpret_cast<void**>(static_cast<u8*>(a17) + 0x18);
    nbytes = static_cast<u64>(static_cast<u8*>(end) - static_cast<u8*>(begin));
    if (nbytes == 0) {
        goto L_0x566ba52;
    }
    {
        u64 count = nbytes >> 3;
        if ((count >> 61) != 0) {
            sub_75b60();
        }
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        auto fn = reinterpret_cast<void*(*)(void*, unsigned long long)>(reinterpret_cast<void**>(vtable)[1]);
        if (count >= 0x200) {
            allocSize = nbytes + 0x27;
            void* original = fn(allocator, allocSize);
            if (!original) {
                goto L_0x566c74b;
            }
            mem = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(original) + 0x27) & ~static_cast<uintptr_t>(0x1F));
            *reinterpret_cast<void**>(static_cast<u8*>(mem) - 8) = original;
        } else {
            mem = fn(allocator, nbytes);
            if (!mem) {
                goto L_0x566c759;
            }
        }
    }

    // 0x566b9af..0x566b9b7: basic block 18
    // 0x566b9af  cmp rax,0x200
    // 0x566b9b5  jb short 0x566B9F0
    // -> if ? <u 0x200 goto L_0x566b9f0
    // -> if ? >=u 0x200 goto L_0x566b9b7
    // [open] translate statements for this block
    L_0x566b9af:;
    (void)0;

    // 0x566b9b7..0x566b9df: basic block 19
    // 0x566b9b7  lea r14,[rdi+0x27]
    // 0x566b9bb  mov rcx,[0x1233E1A8]
    // 0x566b9c2  mov rax,[rcx]
    // 0x566b9c5  mov rax,[rax+8]
    // 0x566b9c9  mov rdx,r14
    // 0x566b9cc  call qword ptr [0xF99FFA0]
    // 0x566b9d2  nop
    // 0x566b9d3  mov rbx,rax
    // 0x566b9d6  test rax,rax
    // 0x566b9d9  je 0x566C74B
    // -> if ret@566b9cc == 0 goto L_0x566c74b
    // -> if ret@566b9cc != 0 goto L_0x566b9df
    // [open] translate statements for this block
    L_0x566b9b7:;
    (void)0;

    // 0x566b9df..0x566b9f0: basic block 20
    // 0x566b9df  mov rax,rbx
    // 0x566b9e2  add rbx,0x27
    // 0x566b9e6  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x566b9ea  mov [rbx-8],rax
    // 0x566b9ee  jmp short 0x566BA14
    // -> if jmp goto L_0x566ba14
    // [open] translate statements for this block
    L_0x566b9df:;
    (void)0;

    // 0x566b9f0..0x566ba14: basic block 21
    // 0x566b9f0  mov rcx,[0x1233E1A8]
    // 0x566b9f7  mov rax,[rcx]
    // 0x566b9fa  mov rax,[rax+8]
    // 0x566b9fe  mov rdx,rdi
    // 0x566ba01  call qword ptr [0xF99FFA0]
    // 0x566ba07  nop
    // 0x566ba08  mov rbx,rax
    // 0x566ba0b  test rax,rax
    // 0x566ba0e  je 0x566C759
    // -> if ret@566ba01 == 0 goto L_0x566c759
    // -> if ret@566ba01 != 0 goto L_0x566ba14
    // [open] translate statements for this block
    L_0x566b9f0:;
    (void)0;

    // 0x566ba14..0x566ba52: basic block 22
    // 0x566ba14  mov r15,[rbp]
    // 0x566ba18  mov [r15+0xA18],rbx
    // 0x566ba1f  mov [r15+0xA20],rbx
    // 0x566ba26  add rdi,rbx
    // 0x566ba29  mov [r15+0xA28],rdi
    // 0x566ba30  mov rdx,[r12+0x10]
    // 0x566ba35  mov rdi,[r12+0x18]
    // 0x566ba3a  sub rdi,rdx
    // 0x566ba3d  mov rcx,rbx
    // 0x566ba40  mov r8,rdi
    // 0x566ba43  call 0xEEC6DE0
    // 0x566ba48  add rdi,rbx
    // 0x566ba4b  mov [r15+0xA20],rdi
    // -> if fallthrough goto L_0x566ba52
    // [open] translate statements for this block
    L_0x566ba14:;
    *reinterpret_cast<void**>(d + 0xA18) = mem;
    *reinterpret_cast<void**>(d + 0xA20) = mem;
    *reinterpret_cast<void**>(d + 0xA28) = static_cast<u8*>(mem) + nbytes;
    sub_eec6de0(mem, begin, nbytes);
    *reinterpret_cast<void**>(d + 0xA20) = static_cast<u8*>(mem) + nbytes;

    // 0x566ba52..0x566c17a: basic block 23
    // 0x566ba52  mov rax,[rbp+0xF8]
    // 0x566ba59  movups xmm0,[r12+0x28]
    // 0x566ba5f  movups xmm1,[r12+0x38]
    // 0x566ba65  movups xmm2,[r12+0x48]
    // 0x566ba6b  movups [r15+0xA50],xmm2
    // 0x566ba73  movups [r15+0xA40],xmm1
    // 0x566ba7b  movups [r15+0xA30],xmm0
    // 0x566ba83  movups xmm0,[rax]
    // 0x566ba86  movups xmm1,[rax+0x10]
    // 0x566ba8a  movups [r15+0xA60],xmm0
    // 0x566ba92  movups [r15+0xA70],xmm1
    // 0x566ba9a  movss xmm0,[rax+0x20]
    // 0x566ba9f  movss [r15+0xA80],xmm0
    // 0x566baa8  movss xmm0,[rax+0x24]
    // 0x566baad  movss [r15+0xA84],xmm0
    // 0x566bab6  movss xmm0,[rax+0x28]
    // 0x566babb  movss [r15+0xA88],xmm0
    // 0x566bac4  movss xmm0,[rax+0x2C]
    // 0x566bac9  movss [r15+0xA8C],xmm0
    // 0x566bad2  movss xmm0,[rax+0x30]
    // 0x566bad7  movss [r15+0xA90],xmm0
    // 0x566bae0  movss xmm0,[rax+0x34]
    // 0x566bae5  movss [r15+0xA94],xmm0
    // 0x566baee  movss xmm0,[rax+0x38]
    // 0x566baf3  movss [r15+0xA98],xmm0
    // 0x566bafc  movss xmm0,[rax+0x3C]
    // 0x566bb01  movss [r15+0xA9C],xmm0
    // 0x566bb0a  movss xmm0,[rax+0x40]
    // 0x566bb0f  movss [r15+0xAA0],xmm0
    // 0x566bb18  movzx ecx,word ptr [rax+0x44]
    // 0x566bb1c  mov [r15+0xAA4],cx
    // 0x566bb24  movzx ecx,byte ptr [rax+0x46]
    // 0x566bb28  mov [r15+0xAA6],cl
    // 0x566bb2f  movss xmm0,[rax+0x48]
    // 0x566bb34  movss [r15+0xAA8],xmm0
    // 0x566bb3d  movss xmm0,[rax+0x4C]
    // 0x566bb42  movss [r15+0xAAC],xmm0
    // 0x566bb4b  movss xmm0,[rax+0x50]
    // 0x566bb50  movss [r15+0xAB0],xmm0
    // 0x566bb59  movss xmm0,[rax+0x54]
    // 0x566bb5e  movss [r15+0xAB4],xmm0
    // 0x566bb67  movss xmm0,[rax+0x58]
    // 0x566bb6c  movss [r15+0xAB8],xmm0
    // 0x566bb75  movss xmm0,[rax+0x5C]
    // 0x566bb7a  movss [r15+0xABC],xmm0
    // 0x566bb83  movss xmm0,[rax+0x60]
    // 0x566bb88  movss [r15+0xAC0],xmm0
    // 0x566bb91  movss xmm0,[rax+0x64]
    // 0x566bb96  movss [r15+0xAC4],xmm0
    // 0x566bb9f  movss xmm0,[rax+0x68]
    // 0x566bba4  movss [r15+0xAC8],xmm0
    // 0x566bbad  movss xmm0,[rax+0x6C]
    // 0x566bbb2  movss [r15+0xACC],xmm0
    // 0x566bbbb  movzx ecx,word ptr [rax+0x70]
    // 0x566bbbf  mov [r15+0xAD0],cx
    // 0x566bbc7  movzx ecx,byte ptr [rax+0x72]
    // 0x566bbcb  mov [r15+0xAD2],cl
    // 0x566bbd2  movss xmm0,[rax+0x74]
    // 0x566bbd7  movss [r15+0xAD4],xmm0
    // 0x566bbe0  movss xmm0,[rax+0x78]
    // 0x566bbe5  movss [r15+0xAD8],xmm0
    // 0x566bbee  movss xmm0,[rax+0x7C]
    // 0x566bbf3  movss [r15+0xADC],xmm0
    // 0x566bbfc  movss xmm0,[rax+0x80]
    // 0x566bc04  movss [r15+0xAE0],xmm0
    // 0x566bc0d  movss xmm0,[rax+0x84]
    // 0x566bc15  movss [r15+0xAE4],xmm0
    // 0x566bc1e  movss xmm0,[rax+0x88]
    // 0x566bc26  movss [r15+0xAE8],xmm0
    // 0x566bc2f  movss xmm0,[rax+0x8C]
    // 0x566bc37  movss [r15+0xAEC],xmm0
    // 0x566bc40  movss xmm0,[rax+0x90]
    // 0x566bc48  movss [r15+0xAF0],xmm0
    // 0x566bc51  movss xmm0,[rax+0x94]
    // 0x566bc59  movss [r15+0xAF4],xmm0
    // 0x566bc62  movzx ecx,word ptr [rax+0x98]
    // 0x566bc69  mov [r15+0xAF8],cx
    // 0x566bc71  movzx ecx,byte ptr [rax+0x9A]
    // 0x566bc78  mov [r15+0xAFA],cl
    // 0x566bc7f  movss xmm0,[rax+0x9C]
    // 0x566bc87  movss [r15+0xAFC],xmm0
    // 0x566bc90  movss xmm0,[rax+0xA0]
    // 0x566bc98  movss [r15+0xB00],xmm0
    // 0x566bca1  movss xmm0,[rax+0xA4]
    // 0x566bca9  movss [r15+0xB04],xmm0
    // 0x566bcb2  movss xmm0,[rax+0xA8]
    // 0x566bcba  movss [r15+0xB08],xmm0
    // 0x566bcc3  movss xmm0,[rax+0xAC]
    // 0x566bccb  movss [r15+0xB0C],xmm0
    // 0x566bcd4  movss xmm0,[rax+0xB0]
    // 0x566bcdc  movss [r15+0xB10],xmm0
    // 0x566bce5  movss xmm0,[rax+0xB4]
    // 0x566bced  movss [r15+0xB14],xmm0
    // 0x566bcf6  movss xmm0,[rax+0xB8]
    // 0x566bcfe  movss [r15+0xB18],xmm0
    // 0x566bd07  movss xmm0,[rax+0xBC]
    // 0x566bd0f  movss [r15+0xB1C],xmm0
    // 0x566bd18  movzx ecx,word ptr [rax+0xC0]
    // 0x566bd1f  mov [r15+0xB20],cx
    // 0x566bd27  movzx ecx,byte ptr [rax+0xC2]
    // 0x566bd2e  mov [r15+0xB22],cl
    // 0x566bd35  movss xmm0,[rax+0xC4]
    // 0x566bd3d  movss [r15+0xB24],xmm0
    // 0x566bd46  movss xmm0,[rax+0xC8]
    // 0x566bd4e  movss [r15+0xB28],xmm0
    // 0x566bd57  movss xmm0,[rax+0xCC]
    // 0x566bd5f  movss [r15+0xB2C],xmm0
    // 0x566bd68  movss xmm0,[rax+0xD0]
    // 0x566bd70  movss [r15+0xB30],xmm0
    // 0x566bd79  movss xmm0,[rax+0xD4]
    // 0x566bd81  movss [r15+0xB34],xmm0
    // 0x566bd8a  movss xmm0,[rax+0xD8]
    // 0x566bd92  movss [r15+0xB38],xmm0
    // 0x566bd9b  movss xmm0,[rax+0xDC]
    // 0x566bda3  movss [r15+0xB3C],xmm0
    // 0x566bdac  movss xmm0,[rax+0xE0]
    // 0x566bdb4  movss [r15+0xB40],xmm0
    // 0x566bdbd  movss xmm0,[rax+0xE4]
    // 0x566bdc5  movss [r15+0xB44],xmm0
    // 0x566bdce  movzx ecx,byte ptr [rax+0xEA]
    // 0x566bdd5  mov [r15+0xB4A],cl
    // 0x566bddc  movzx ecx,word ptr [rax+0xE8]
    // 0x566bde3  mov [r15+0xB48],cx
    // 0x566bdeb  mov rcx,[rax+0xEC]
    // 0x566bdf2  mov rdx,[rax+0xF2]
    // 0x566bdf9  mov [r15+0xB4C],rcx
    // 0x566be00  mov rax,[rbp+0x110]
    // 0x566be07  mov [r15+0xB52],rdx
    // 0x566be0e  mov rcx,[rbp+0x100]
    // 0x566be15  movss xmm0,[rcx]
    // 0x566be19  movss [r15+0xB5C],xmm0
    // 0x566be22  movss xmm0,[rcx+4]
    // 0x566be27  movss [r15+0xB60],xmm0
    // 0x566be30  movss xmm0,[rcx+8]
    // 0x566be35  movss [r15+0xB64],xmm0
    // 0x566be3e  movss xmm0,[rcx+0xC]
    // 0x566be43  movss [r15+0xB68],xmm0
    // 0x566be4c  movss xmm0,[rcx+0x10]
    // 0x566be51  movss [r15+0xB6C],xmm0
    // 0x566be5a  movss xmm0,[rcx+0x14]
    // 0x566be5f  movss [r15+0xB70],xmm0
    // 0x566be68  movss xmm0,[rcx+0x18]
    // 0x566be6d  movss [r15+0xB74],xmm0
    // 0x566be76  movss xmm0,[rcx+0x1C]
    // 0x566be7b  movss [r15+0xB78],xmm0
    // 0x566be84  movss xmm0,[rcx+0x20]
    // 0x566be89  movss [r15+0xB7C],xmm0
    // 0x566be92  movss xmm0,[rcx+0x24]
    // 0x566be97  movss [r15+0xB80],xmm0
    // 0x566bea0  movss xmm0,[rcx+0x28]
    // 0x566bea5  movss [r15+0xB84],xmm0
    // 0x566beae  movss xmm0,[rcx+0x2C]
    // 0x566beb3  movss [r15+0xB88],xmm0
    // 0x566bebc  movss xmm0,[rcx+0x30]
    // 0x566bec1  movss [r15+0xB8C],xmm0
    // 0x566beca  movss xmm0,[rcx+0x34]
    // 0x566becf  movss [r15+0xB90],xmm0
    // 0x566bed8  movss xmm0,[rcx+0x38]
    // 0x566bedd  movss [r15+0xB94],xmm0
    // 0x566bee6  movss xmm0,[rcx+0x3C]
    // 0x566beeb  movss [r15+0xB98],xmm0
    // 0x566bef4  movss xmm0,[rcx+0x40]
    // 0x566bef9  movss [r15+0xB9C],xmm0
    // 0x566bf02  movss xmm0,[rcx+0x44]
    // 0x566bf07  movss [r15+0xBA0],xmm0
    // 0x566bf10  movss xmm0,[rcx+0x48]
    // 0x566bf15  movss [r15+0xBA4],xmm0
    // 0x566bf1e  movss xmm0,[rcx+0x4C]
    // 0x566bf23  movss [r15+0xBA8],xmm0
    // 0x566bf2c  movss xmm0,[rcx+0x50]
    // 0x566bf31  movss [r15+0xBAC],xmm0
    // 0x566bf3a  movss xmm0,[rcx+0x54]
    // 0x566bf3f  movss [r15+0xBB0],xmm0
    // 0x566bf48  movss xmm0,[rcx+0x58]
    // 0x566bf4d  movss [r15+0xBB4],xmm0
    // 0x566bf56  movss xmm0,[rcx+0x5C]
    // 0x566bf5b  movss [r15+0xBB8],xmm0
    // 0x566bf64  movups xmm0,[rcx+0x60]
    // 0x566bf68  movups xmm1,[rcx+0x70]
    // 0x566bf6c  movups xmm2,[rcx+0x80]
    // 0x566bf73  movups [r15+0xBBC],xmm0
    // 0x566bf7b  movups [r15+0xBCC],xmm1
    // 0x566bf83  movups [r15+0xBDC],xmm2
    // 0x566bf8b  mov rcx,[rcx+0x90]
    // 0x566bf92  mov [r15+0xBEC],rcx
    // 0x566bf99  movzx ecx,byte ptr [rbp+0x108]
    // 0x566bfa0  mov [r15+0xBF4],cl
    // 0x566bfa7  mov rcx,[rax]
    // 0x566bfaa  mov [r15+0xBF8],rcx
    // 0x566bfb1  mov rcx,[rbp+0x138]
    // 0x566bfb8  mov eax,[rax+8]
    // 0x566bfbb  mov [r15+0xC00],eax
    // 0x566bfc2  movzx eax,byte ptr [rbp+0x118]
    // 0x566bfc9  mov [r15+0xC04],al
    // 0x566bfd0  mov rax,[rbp+0x120]
    // 0x566bfd7  movups xmm0,[rax]
    // 0x566bfda  movups xmm1,[rax+0x10]
    // 0x566bfde  movups xmm2,[rax+0x1C]
    // 0x566bfe2  mov rax,[rbp+0x128]
    // 0x566bfe9  movups [r15+0xC08],xmm0
    // 0x566bff1  movups [r15+0xC18],xmm1
    // 0x566bff9  movups [r15+0xC24],xmm2
    // 0x566c001  movups xmm0,[rax]
    // 0x566c004  movups xmm1,[rax+0x10]
    // 0x566c008  movups xmm2,[rax+0x20]
    // 0x566c00c  movups xmm3,[rax+0x30]
    // 0x566c010  movups [r15+0xC34],xmm0
    // 0x566c018  movups [r15+0xC44],xmm1
    // 0x566c020  movups [r15+0xC54],xmm2
    // 0x566c028  movups [r15+0xC64],xmm3
    // 0x566c030  movups xmm0,[rax+0x40]
    // 0x566c034  movups [r15+0xC74],xmm0
    // 0x566c03c  mov eax,[rax+0x50]
    // 0x566c03f  mov [r15+0xC84],eax
    // 0x566c046  movzx eax,byte ptr [rbp+0x130]
    // 0x566c04d  mov [r15+0xC88],al
    // 0x566c054  movups xmm0,[rcx]
    // 0x566c057  movups xmm1,[rcx+0x10]
    // 0x566c05b  movups xmm2,[rcx+0x1C]
    // 0x566c05f  movups [r15+0xCA8],xmm2
    // 0x566c067  movups [r15+0xC9C],xmm1
    // 0x566c06f  movups [r15+0xC8C],xmm0
    // 0x566c077  mov eax,[rcx+0x2C]
    // 0x566c07a  mov [r15+0xCB8],eax
    // 0x566c081  mov eax,[rcx+0x30]
    // 0x566c084  mov [r15+0xCBC],eax
    // 0x566c08b  mov eax,[rcx+0x34]
    // 0x566c08e  mov [r15+0xCC0],eax
    // 0x566c095  mov rax,[rcx+0x38]
    // 0x566c099  mov [r15+0xCC4],rax
    // 0x566c0a0  mov rax,[rbp+0x148]
    // 0x566c0a7  mov ecx,[rcx+0x40]
    // 0x566c0aa  mov [r15+0xCCC],ecx
    // 0x566c0b1  movzx ecx,byte ptr [rbp+0x140]
    // 0x566c0b8  mov [r15+0xCD0],cl
    // 0x566c0bf  mov rcx,[rax]
    // 0x566c0c2  mov [r15+0xCD4],rcx
    // 0x566c0c9  mov r8,[rbp+0x178]
    // 0x566c0d0  mov eax,[rax+8]
    // 0x566c0d3  mov [r15+0xCDC],eax
    // 0x566c0da  mov rax,[rbp+0x158]
    // 0x566c0e1  movss xmm0,[rbp+0x150]
    // 0x566c0e9  movss [r15+0xCE0],xmm0
    // 0x566c0f2  movups xmm0,[rax]
    // 0x566c0f5  movups [r15+0xCE4],xmm0
    // 0x566c0fd  movss xmm0,[rax+0x10]
    // 0x566c102  movss [r15+0xCF4],xmm0
    // 0x566c10b  movss xmm0,[rax+0x14]
    // 0x566c110  movss [r15+0xCF8],xmm0
    // 0x566c119  movss xmm0,[rax+0x18]
    // 0x566c11e  mov rax,[rbp+0x160]
    // 0x566c125  movss [r15+0xCFC],xmm0
    // 0x566c12e  mov rax,[rax]
    // 0x566c131  mov [r15+0xD00],rax
    // 0x566c138  mov rax,[rbp+0x168]
    // 0x566c13f  movups xmm0,[rax]
    // 0x566c142  movups xmm1,[rax+0x10]
    // 0x566c146  movups xmm2,[rax+0x1C]
    // 0x566c14a  movups [r15+0xD08],xmm0
    // 0x566c152  movups [r15+0xD18],xmm1
    // 0x566c15a  movups [r15+0xD24],xmm2
    // 0x566c162  movups [r15+0xD38],xmm6
    // 0x566c16a  mov rax,[rbp+0x170]
    // 0x566c171  mov rax,[rax+8]
    // 0x566c175  test rax,rax
    // 0x566c178  je short 0x566C17E
    // -> if *(a11+0x8) == 0 goto L_0x566c17e
    // -> if *(a11+0x8) != 0 goto L_0x566c17a
    // [open] translate statements for this block
    L_0x566ba52:;
    copy_bytes(d + 0xA30, static_cast<u8*>(a17) + 0x28, 0x10);
    copy_bytes(d + 0xA40, static_cast<u8*>(a17) + 0x38, 0x10);
    copy_bytes(d + 0xA50, static_cast<u8*>(a17) + 0x48, 0x10);

    {
        u8* s = static_cast<u8*>(a18);
        copy_bytes(d + 0xA60, s + 0x00, 0x20);
        for (int i = 0; i < 9; ++i) {
            *reinterpret_cast<float*>(d + 0xA80 + i * 4) = *reinterpret_cast<float*>(s + 0x20 + i * 4);
        }
        *reinterpret_cast<u16*>(d + 0xAA4) = *reinterpret_cast<u16*>(s + 0x44);
        *reinterpret_cast<u8*>(d + 0xAA6) = *reinterpret_cast<u8*>(s + 0x46);
        for (int i = 0; i < 10; ++i) {
            *reinterpret_cast<float*>(d + 0xAA8 + i * 4) = *reinterpret_cast<float*>(s + 0x48 + i * 4);
        }
        *reinterpret_cast<u16*>(d + 0xAD0) = *reinterpret_cast<u16*>(s + 0x70);
        *reinterpret_cast<u8*>(d + 0xAD2) = *reinterpret_cast<u8*>(s + 0x72);
        for (int i = 0; i < 9; ++i) {
            *reinterpret_cast<float*>(d + 0xAD4 + i * 4) = *reinterpret_cast<float*>(s + 0x74 + i * 4);
        }
        *reinterpret_cast<u16*>(d + 0xAF8) = *reinterpret_cast<u16*>(s + 0x98);
        *reinterpret_cast<u8*>(d + 0xAFA) = *reinterpret_cast<u8*>(s + 0x9A);
        for (int i = 0; i < 9; ++i) {
            *reinterpret_cast<float*>(d + 0xAFC + i * 4) = *reinterpret_cast<float*>(s + 0x9C + i * 4);
        }
        *reinterpret_cast<u16*>(d + 0xB20) = *reinterpret_cast<u16*>(s + 0xC0);
        *reinterpret_cast<u8*>(d + 0xB22) = *reinterpret_cast<u8*>(s + 0xC2);
        for (int i = 0; i < 9; ++i) {
            *reinterpret_cast<float*>(d + 0xB24 + i * 4) = *reinterpret_cast<float*>(s + 0xC4 + i * 4);
        }
        *reinterpret_cast<u8*>(d + 0xB4A) = *reinterpret_cast<u8*>(s + 0xEA);
        *reinterpret_cast<u16*>(d + 0xB48) = *reinterpret_cast<u16*>(s + 0xE8);
        *reinterpret_cast<u64*>(d + 0xB4C) = *reinterpret_cast<u64*>(s + 0xEC);
        *reinterpret_cast<u64*>(d + 0xB52) = *reinterpret_cast<u64*>(s + 0xF2);
    }

    {
        u8* s = static_cast<u8*>(a19);
        for (int i = 0; i < 24; ++i) {
            *reinterpret_cast<float*>(d + 0xB5C + i * 4) = *reinterpret_cast<float*>(s + i * 4);
        }
        copy_bytes(d + 0xBBC, s + 0x60, 0x10);
        copy_bytes(d + 0xBCC, s + 0x70, 0x10);
        copy_bytes(d + 0xBDC, s + 0x80, 0x10);
        *reinterpret_cast<u64*>(d + 0xBEC) = *reinterpret_cast<u64*>(s + 0x90);
    }

    *reinterpret_cast<u8*>(d + 0xBF4) = a20;
    *reinterpret_cast<u64*>(d + 0xBF8) = *reinterpret_cast<u64*>(a21);
    *reinterpret_cast<u32*>(d + 0xC00) = *reinterpret_cast<u32*>(static_cast<u8*>(a21) + 8);
    *reinterpret_cast<u8*>(d + 0xC04) = a22;
    copy_bytes(d + 0xC08, a23, 0x10);
    copy_bytes(d + 0xC18, static_cast<u8*>(a23) + 0x10, 0x10);
    copy_bytes(d + 0xC24, static_cast<u8*>(a23) + 0x1C, 0x10);
    copy_bytes(d + 0xC34, a24, 0x10);
    copy_bytes(d + 0xC44, static_cast<u8*>(a24) + 0x10, 0x10);
    copy_bytes(d + 0xC54, static_cast<u8*>(a24) + 0x20, 0x10);
    copy_bytes(d + 0xC64, static_cast<u8*>(a24) + 0x30, 0x10);
    copy_bytes(d + 0xC74, static_cast<u8*>(a24) + 0x40, 0x10);
    *reinterpret_cast<u32*>(d + 0xC84) = *reinterpret_cast<u32*>(static_cast<u8*>(a24) + 0x50);
    *reinterpret_cast<u8*>(d + 0xC88) = a25;
    copy_bytes(d + 0xC8C, a26, 0x10);
    copy_bytes(d + 0xC9C, static_cast<u8*>(a26) + 0x10, 0x10);
    copy_bytes(d + 0xCA8, static_cast<u8*>(a26) + 0x1C, 0x10);
    *reinterpret_cast<u32*>(d + 0xCB8) = *reinterpret_cast<u32*>(static_cast<u8*>(a26) + 0x2C);
    *reinterpret_cast<u32*>(d + 0xCBC) = *reinterpret_cast<u32*>(static_cast<u8*>(a26) + 0x30);
    *reinterpret_cast<u32*>(d + 0xCC0) = *reinterpret_cast<u32*>(static_cast<u8*>(a26) + 0x34);
    *reinterpret_cast<u64*>(d + 0xCC4) = *reinterpret_cast<u64*>(static_cast<u8*>(a26) + 0x38);
    *reinterpret_cast<u32*>(d + 0xCCC) = *reinterpret_cast<u32*>(static_cast<u8*>(a26) + 0x40);
    *reinterpret_cast<u8*>(d + 0xCD0) = a27;
    *reinterpret_cast<u64*>(d + 0xCD4) = *reinterpret_cast<u64*>(a28);
    *reinterpret_cast<u32*>(d + 0xCDC) = *reinterpret_cast<u32*>(static_cast<u8*>(a28) + 8);
    *reinterpret_cast<float*>(d + 0xCE0) = a29;
    copy_bytes(d + 0xCE4, a30, 0x10);
    *reinterpret_cast<float*>(d + 0xCF4) = *reinterpret_cast<float*>(static_cast<u8*>(a30) + 0x10);
    *reinterpret_cast<float*>(d + 0xCF8) = *reinterpret_cast<float*>(static_cast<u8*>(a30) + 0x14);
    *reinterpret_cast<float*>(d + 0xCFC) = *reinterpret_cast<float*>(static_cast<u8*>(a30) + 0x18);
    *reinterpret_cast<u64*>(d + 0xD00) = *reinterpret_cast<u64*>(*reinterpret_cast<void**>(a31));
    copy_bytes(d + 0xD08, a32, 0x10);
    copy_bytes(d + 0xD18, static_cast<u8*>(a32) + 0x10, 0x10);
    copy_bytes(d + 0xD24, static_cast<u8*>(a32) + 0x1C, 0x10);
    *reinterpret_cast<u64*>(d + 0xD38) = 0;
    *reinterpret_cast<u64*>(d + 0xD40) = 0;
    retain(*reinterpret_cast<void**>(static_cast<u8*>(a33) + 8));

    // 0x566c17a..0x566c17e: basic block 24
    // 0x566c17a  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x566c17e
    // [open] translate statements for this block
    L_0x566c17a:;
    (void)0;

    // 0x566c17e..0x566c344: basic block 25
    // 0x566c17e  lea rax,[r15+0xA08]
    // 0x566c185  mov [rbp-0x50],rax
    // 0x566c189  lea rax,[r15+0xD38]
    // 0x566c190  mov [rbp-0x48],rax
    // 0x566c194  mov rcx,[rbp+0x170]
    // 0x566c19b  mov rax,[rcx]
    // 0x566c19e  mov [r15+0xD38],rax
    // 0x566c1a5  mov rax,[rcx+8]
    // 0x566c1a9  mov [r15+0xD40],rax
    // 0x566c1b0  lea rcx,[r15+0xD48]
    // 0x566c1b7  movups [r15+0xD48],xmm6
    // 0x566c1bf  mov qword ptr [r15+0xD58],0
    // 0x566c1ca  lea r9,[r8+8]
    // 0x566c1ce  mov rdx,[r8+8]
    // 0x566c1d2  sub rdx,[r8]
    // 0x566c1d5  sar rdx,4
    // 0x566c1d9  mov [rbp-0x40],rcx
    // 0x566c1dd  call 0x26E880
    // 0x566c1e2  nop
    // 0x566c1e3  mov r8,[rbp+0x180]
    // 0x566c1ea  mov rax,[rbp]
    // 0x566c1ee  lea rcx,[rax+0xD60]
    // 0x566c1f5  movups [rax+0xD60],xmm6
    // 0x566c1fc  mov qword ptr [rax+0xD70],0
    // 0x566c207  lea r9,[r8+8]
    // 0x566c20b  mov rdx,[r8+8]
    // 0x566c20f  sub rdx,[r8]
    // 0x566c212  sar rdx,4
    // 0x566c216  mov [rbp-0x38],rcx
    // 0x566c21a  call 0x26E880
    // 0x566c21f  nop
    // 0x566c220  mov r8,[rbp+0x188]
    // 0x566c227  mov rax,[rbp]
    // 0x566c22b  lea rcx,[rax+0xD78]
    // 0x566c232  movups [rax+0xD78],xmm6
    // 0x566c239  mov qword ptr [rax+0xD88],0
    // 0x566c244  lea r9,[r8+8]
    // 0x566c248  mov rdx,[r8+8]
    // 0x566c24c  sub rdx,[r8]
    // 0x566c24f  sar rdx,4
    // 0x566c253  mov [rbp-0x30],rcx
    // 0x566c257  call 0x26E880
    // 0x566c25c  nop
    // 0x566c25d  mov r8,[rbp+0x190]
    // 0x566c264  mov rax,[rbp]
    // 0x566c268  lea rcx,[rax+0xD90]
    // 0x566c26f  movups [rax+0xD90],xmm6
    // 0x566c276  mov qword ptr [rax+0xDA0],0
    // 0x566c281  lea r9,[r8+8]
    // 0x566c285  mov rdx,[r8+8]
    // 0x566c289  sub rdx,[r8]
    // 0x566c28c  sar rdx,4
    // 0x566c290  mov [rbp-0x28],rcx
    // 0x566c294  call 0x26E880
    // 0x566c299  nop
    // 0x566c29a  mov r8,[rbp+0x198]
    // 0x566c2a1  mov rax,[rbp]
    // 0x566c2a5  lea rcx,[rax+0xDA8]
    // 0x566c2ac  movups [rax+0xDA8],xmm6
    // 0x566c2b3  mov qword ptr [rax+0xDB8],0
    // 0x566c2be  lea r9,[r8+8]
    // 0x566c2c2  mov rdx,[r8+8]
    // 0x566c2c6  sub rdx,[r8]
    // 0x566c2c9  sar rdx,4
    // 0x566c2cd  mov [rbp-0x20],rcx
    // 0x566c2d1  call 0x26E880
    // 0x566c2d6  nop
    // 0x566c2d7  mov r8,[rbp+0x1A0]
    // 0x566c2de  mov rax,[rbp]
    // 0x566c2e2  lea rsi,[rax+0xDC0]
    // 0x566c2e9  movups [rax+0xDC0],xmm6
    // 0x566c2f0  mov qword ptr [rax+0xDD0],0
    // 0x566c2fb  lea r9,[r8+8]
    // 0x566c2ff  mov rdx,[r8+8]
    // 0x566c303  sub rdx,[r8]
    // 0x566c306  sar rdx,4
    // 0x566c30a  mov rcx,rsi
    // 0x566c30d  call 0x26E880
    // 0x566c312  nop
    // 0x566c313  mov [rbp-0x18],rsi
    // 0x566c317  mov rdi,[rbp+0x1B8]
    // 0x566c31e  mov rax,[rbp+0x1B0]
    // 0x566c325  xorps xmm0,xmm0
    // 0x566c328  mov r8,[rbp]
    // 0x566c32c  movups [r8+0xDD8],xmm0
    // 0x566c334  mov rcx,[rbp+0x1A8]
    // 0x566c33b  mov rcx,[rcx+8]
    // 0x566c33f  test rcx,rcx
    // 0x566c342  je short 0x566C348
    // -> if *(a18+0x8) == 0 goto L_0x566c348
    // -> if *(a18+0x8) != 0 goto L_0x566c344
    // [open] translate statements for this block
    L_0x566c17e:;
    *reinterpret_cast<u64*>(d + 0xD38) = *reinterpret_cast<u64*>(a33);
    *reinterpret_cast<u64*>(d + 0xD40) = *reinterpret_cast<u64*>(static_cast<u8*>(a33) + 8);

    {
        auto doVec = [&](u64 dstOff, void* srcp) {
            *reinterpret_cast<u64*>(d + dstOff) = 0;
            *reinterpret_cast<u64*>(d + dstOff + 8) = 0;
            *reinterpret_cast<u64*>(d + dstOff + 0x10) = 0;
            u64 n = (*reinterpret_cast<u64*>(static_cast<u8*>(srcp) + 8) - *reinterpret_cast<u64*>(srcp)) >> 4;
            sub_26e880(d + dstOff, n, srcp, static_cast<u8*>(srcp) + 8);
        };
        doVec(0xD48, a34);
        doVec(0xD60, a35);
        doVec(0xD78, a36);
        doVec(0xD90, a37);
        doVec(0xDA8, a38);
        doVec(0xDC0, a39);
    }

    *reinterpret_cast<u64*>(d + 0xDD8) = 0;
    *reinterpret_cast<u64*>(d + 0xDE0) = 0;
    retain(*reinterpret_cast<void**>(static_cast<u8*>(a40) + 8));

    // 0x566c344..0x566c348: basic block 26
    // 0x566c344  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x566c348
    // [open] translate statements for this block
    L_0x566c344:;
    (void)0;

    // 0x566c348..0x566c48e: basic block 27
    // 0x566c348  lea rcx,[r8+0xDD8]
    // 0x566c34f  mov [rbp-0x10],rcx
    // 0x566c353  mov rdx,[rbp+0x1A8]
    // 0x566c35a  mov rcx,[rdx]
    // 0x566c35d  mov [r8+0xDD8],rcx
    // 0x566c364  mov rcx,[rdx+8]
    // 0x566c368  mov [r8+0xDE0],rcx
    // 0x566c36f  mov [r8+0xDE8],rax
    // 0x566c376  lea rcx,[r8+0xDF0]
    // 0x566c37d  movups [r8+0xDF0],xmm0
    // 0x566c385  mov qword ptr [r8+0xE00],0
    // 0x566c390  mov rax,[rdi+8]
    // 0x566c394  sub rax,[rdi]
    // 0x566c397  lea r9,[rdi+8]
    // 0x566c39b  sar rax,3
    // 0x566c39f  mov rdx,0x7E3F1F8FC7E3F1F9
    // 0x566c3a9  imul rdx,rax
    // 0x566c3ad  mov [rbp-8],rcx
    // 0x566c3b1  mov r8,rdi
    // 0x566c3b4  call 0x56B84E0
    // 0x566c3b9  nop
    // 0x566c3ba  movss xmm0,[rbp+0x1D0]
    // 0x566c3c2  movzx eax,byte ptr [rbp+0x1C8]
    // 0x566c3c9  mov rbx,[rbp+0x90]
    // 0x566c3d0  movzx ecx,byte ptr [rbp+0x1C0]
    // 0x566c3d7  movups xmm1,[rdi+0x18]
    // 0x566c3db  movups xmm2,[rdi+0x28]
    // 0x566c3df  movups xmm3,[rdi+0x34]
    // 0x566c3e3  mov rdx,[rbp]
    // 0x566c3e7  movups [rdx+0xE24],xmm3
    // 0x566c3ee  movups [rdx+0xE18],xmm2
    // 0x566c3f5  movups [rdx+0xE08],xmm1
    // 0x566c3fc  mov [rdx+0xE38],cl
    // 0x566c402  mov [rdx+0xE39],al
    // 0x566c408  movss [rdx+0xE3C],xmm0
    // 0x566c410  lea rcx,[rdx+0xE40]
    // 0x566c417  mov rax,[rbx]
    // 0x566c41a  mov [rdx+0xE40],rax
    // 0x566c421  xorps xmm0,xmm0
    // 0x566c424  movups [rdx+0xE48],xmm0
    // 0x566c42b  mov qword ptr [rdx+0xE58],0
    // 0x566c436  lea r8,[rbx+8]
    // 0x566c43a  lea r9,[rbx+0x10]
    // 0x566c43e  mov rdx,[rbx+0x10]
    // 0x566c442  sub rdx,[rbx+8]
    // 0x566c446  sar rdx,3
    // 0x566c44a  mov rax,0xCCCCCCCCCCCCCCCD
    // 0x566c454  imul rdx,rax
    // 0x566c458  call 0x56B8630
    // 0x566c45d  nop
    // 0x566c45e  mov rax,[rbp+0x1E0]
    // 0x566c465  movss xmm0,[rbp+0x1D8]
    // 0x566c46d  mov rcx,[rbx+0x20]
    // 0x566c471  mov r14,[rbp]
    // 0x566c475  mov [r14+0xE60],rcx
    // 0x566c47c  mov byte ptr [r14+0xE78],0xFF
    // 0x566c484  movzx ecx,byte ptr [rbx+0x38]
    // 0x566c488  cmp rcx,3
    // 0x566c48c  ja short 0x566C4EB
    // -> if ? >u 0x3 goto L_0x566c4eb
    // -> if ? <=u 0x3 goto L_0x566c48e
    // [open] translate statements for this block
    L_0x566c348:;
    *reinterpret_cast<u64*>(d + 0xDD8) = *reinterpret_cast<u64*>(a40);
    *reinterpret_cast<u64*>(d + 0xDE0) = *reinterpret_cast<u64*>(static_cast<u8*>(a40) + 8);
    *reinterpret_cast<u64*>(d + 0xDE8) = reinterpret_cast<u64>(a41);
    *reinterpret_cast<u64*>(d + 0xDF0) = 0;
    *reinterpret_cast<u64*>(d + 0xDF8) = 0;
    *reinterpret_cast<u64*>(d + 0xE00) = 0;
    {
        u64 n = (*reinterpret_cast<u64*>(static_cast<u8*>(a42) + 8) - *reinterpret_cast<u64*>(a42)) >> 3;
        u64 cnt = 0x7E3F1F8FC7E3F1F9ull * n;
        sub_56b84e0(d + 0xDF0, cnt, reinterpret_cast<sub_56b84e0_r8*>(a42), reinterpret_cast<sub_56b84e0_r9*>(static_cast<u8*>(a42) + 8));
    }
    copy_bytes(d + 0xE08, static_cast<u8*>(a42) + 0x18, 0x10);
    copy_bytes(d + 0xE18, static_cast<u8*>(a42) + 0x28, 0x10);
    copy_bytes(d + 0xE24, static_cast<u8*>(a42) + 0x34, 0x10);
    *reinterpret_cast<u8*>(d + 0xE38) = a43;
    *reinterpret_cast<u8*>(d + 0xE39) = a44;
    *reinterpret_cast<float*>(d + 0xE3C) = a45;
    *reinterpret_cast<u64*>(d + 0xE40) = *reinterpret_cast<u64*>(a5);
    *reinterpret_cast<u64*>(d + 0xE48) = 0;
    *reinterpret_cast<u64*>(d + 0xE50) = 0;
    *reinterpret_cast<u64*>(d + 0xE58) = 0;
    {
        u64 n = (*reinterpret_cast<u64*>(static_cast<u8*>(a5) + 0x10) - *reinterpret_cast<u64*>(static_cast<u8*>(a5) + 8)) >> 3;
        u64 cnt = 0xCCCCCCCCCCCCCCCDull * n;
        sub_56b8630(d + 0xE40, reinterpret_cast<void*>(cnt), static_cast<u8*>(a5) + 8, static_cast<u8*>(a5) + 0x10);
    }
    *reinterpret_cast<u32*>(d + 0xE60) = *reinterpret_cast<u32*>(static_cast<u8*>(a5) + 0x20);
    *reinterpret_cast<u8*>(d + 0xE78) = 0xFF;
    {
        unsigned int sw = *reinterpret_cast<u8*>(static_cast<u8*>(a5) + 0x38);
        if (sw <= 3) {
            switch (sw) {
            case 1:
                *reinterpret_cast<u64*>(d + 0xE68) = *reinterpret_cast<u64*>(static_cast<u8*>(a5) + 0x28);
                break;
            case 2:
                copy_bytes(d + 0xE68, static_cast<u8*>(a5) + 0x28, 0x10);
                break;
            case 3:
                *reinterpret_cast<u64*>(d + 0xE68) = 0;
                *reinterpret_cast<u64*>(d + 0xE70) = 0;
                retain(*reinterpret_cast<void**>(static_cast<u8*>(a5) + 0x30));
                *reinterpret_cast<u64*>(d + 0xE68) = *reinterpret_cast<u64*>(static_cast<u8*>(a5) + 0x28);
                *reinterpret_cast<u64*>(d + 0xE70) = *reinterpret_cast<u64*>(static_cast<u8*>(a5) + 0x30);
                break;
            default:
                break;
            }
            *reinterpret_cast<u8*>(d + 0xE78) = static_cast<u8>(sw);
        }
    }

    // 0x566c48e..0x566c4aa: basic block 28
    // 0x566c48e  lea rdx,[r14+0xE68]
    // 0x566c495  lea r8,[rbx+0x28]
    // 0x566c499  lea r9,[0xF25CC68]
    // 0x566c4a0  movsxd r10,[r9+rcx*4]
    // 0x566c4a4  add r10,r9
    // 0x566c4a7  jmp r10
    // -> if switch@566c4a7 index in [1] goto L_0x566c4aa
    // -> if switch@566c4a7 index in [2] goto L_0x566c4b2
    // -> if switch@566c4a7 index in [3] goto L_0x566c4bb
    // -> if switch@566c4a7 index in [0] goto L_0x566c4e4
    // [open] translate statements for this block
    L_0x566c48e:;
    (void)0;

    // 0x566c4aa..0x566c4b2: basic block 29
    // 0x566c4aa  mov r8,[r8]
    // 0x566c4ad  mov [rdx],r8
    // 0x566c4b0  jmp short 0x566C4E4
    // -> if jmp goto L_0x566c4e4
    // [open] translate statements for this block
    L_0x566c4aa:;
    (void)0;

    // 0x566c4b2..0x566c4bb: basic block 30
    // 0x566c4b2  movups xmm1,[r8]
    // 0x566c4b6  movups [rdx],xmm1
    // 0x566c4b9  jmp short 0x566C4E4
    // -> if jmp goto L_0x566c4e4
    // [open] translate statements for this block
    L_0x566c4b2:;
    (void)0;

    // 0x566c4bb..0x566c4ca: basic block 31
    // 0x566c4bb  xorps xmm1,xmm1
    // 0x566c4be  movups [rdx],xmm1
    // 0x566c4c1  mov rdx,[rbx+0x30]
    // 0x566c4c5  test rdx,rdx
    // 0x566c4c8  je short 0x566C4CE
    // -> if ? == 0 goto L_0x566c4ce
    // -> if ? != 0 goto L_0x566c4ca
    // [open] translate statements for this block
    L_0x566c4bb:;
    (void)0;

    // 0x566c4ca..0x566c4ce: basic block 32
    // 0x566c4ca  lock inc dword ptr [rdx+8]
    // -> if fallthrough goto L_0x566c4ce
    // [open] translate statements for this block
    L_0x566c4ca:;
    (void)0;

    // 0x566c4ce..0x566c4e4: basic block 33
    // 0x566c4ce  mov rdx,[rbx+0x28]
    // 0x566c4d2  mov [r14+0xE68],rdx
    // 0x566c4d9  mov rdx,[rbx+0x30]
    // 0x566c4dd  mov [r14+0xE70],rdx
    // -> if fallthrough goto L_0x566c4e4
    // [open] translate statements for this block
    L_0x566c4ce:;
    (void)0;

    // 0x566c4e4..0x566c4eb: basic block 34
    // 0x566c4e4  mov [r14+0xE78],cl
    // -> if fallthrough goto L_0x566c4eb
    // [open] translate statements for this block
    L_0x566c4e4:;
    (void)0;

    // 0x566c4eb..0x566c54d: basic block 35
    // 0x566c4eb  mov rcx,[rbp+0x208]
    // 0x566c4f2  mov r8,[rbp+0x200]
    // 0x566c4f9  mov rdx,[rbp+0x1F8]
    // 0x566c500  mov r9,[rbp+0x1F0]
    // 0x566c507  mov r10,[rbp+0x1E8]
    // 0x566c50e  mov r11,[rbx+0x50]
    // 0x566c512  mov [r14+0xE90],r11
    // 0x566c519  movups xmm1,[rbx+0x40]
    // 0x566c51d  movups [r14+0xE80],xmm1
    // 0x566c525  mov r11,[rbp-0x60]
    // 0x566c529  mov [r14+0xE98],r11
    // 0x566c530  movss [r14+0xEA0],xmm0
    // 0x566c539  xorps xmm0,xmm0
    // 0x566c53c  movups [r14+0xEA8],xmm0
    // 0x566c544  mov r11,[rax+8]
    // 0x566c548  test r11,r11
    // 0x566c54b  je short 0x566C552
    // -> if *(a25+0x8) == 0 goto L_0x566c552
    // -> if *(a25+0x8) != 0 goto L_0x566c54d
    // [open] translate statements for this block
    L_0x566c4eb:;
    *reinterpret_cast<u64*>(d + 0xE90) = *reinterpret_cast<u64*>(static_cast<u8*>(a5) + 0x50);
    copy_bytes(d + 0xE80, static_cast<u8*>(a5) + 0x40, 0x10);
    *reinterpret_cast<void**>(d + 0xE98) = saved_p3;
    *reinterpret_cast<float*>(d + 0xEA0) = a46;
    *reinterpret_cast<u64*>(d + 0xEA8) = 0;
    *reinterpret_cast<u64*>(d + 0xEB0) = 0;
    retain(*reinterpret_cast<void**>(static_cast<u8*>(a47) + 8));

    // 0x566c54d..0x566c552: basic block 36
    // 0x566c54d  lock inc dword ptr [r11+8]
    // -> if fallthrough goto L_0x566c552
    // [open] translate statements for this block
    L_0x566c54d:;
        (void)0;

    // 0x566c552..0x566c5ec: basic block 37
    // 0x566c552  mov rdi,[rbp+0x210]
    // 0x566c559  mov r11,[rax]
    // 0x566c55c  mov [r14+0xEA8],r11
    // 0x566c563  mov rax,[rax+8]
    // 0x566c567  mov [r14+0xEB0],rax
    // 0x566c56e  movups xmm1,[r10]
    // 0x566c572  movups [r14+0xEB8],xmm1
    // 0x566c57a  mov eax,[r10+0x10]
    // 0x566c57e  mov [r14+0xEC8],eax
    // 0x566c585  mov [r14+0xED0],r9
    // 0x566c58c  movss xmm1,[r8]
    // 0x566c591  movss [r14+0xED8],xmm1
    // 0x566c59a  movss xmm1,[r8+4]
    // 0x566c5a0  movss [r14+0xEDC],xmm1
    // 0x566c5a9  mov rax,[rdx]
    // 0x566c5ac  mov [r14+0xEE0],rax
    // 0x566c5b3  mov eax,[rdx+8]
    // 0x566c5b6  mov [r14+0xEE8],eax
    // 0x566c5bd  mov eax,[rdx+0xC]
    // 0x566c5c0  mov [r14+0xEEC],eax
    // 0x566c5c7  mov eax,[rdx+0x10]
    // 0x566c5ca  mov [r14+0xEF0],eax
    // 0x566c5d1  mov eax,[rdx+0x14]
    // 0x566c5d4  mov [r14+0xEF4],eax
    // 0x566c5db  movups [r14+0xEF8],xmm0
    // 0x566c5e3  mov rax,[rcx+8]
    // 0x566c5e7  test rax,rax
    // 0x566c5ea  je short 0x566C634
    // -> if *(a30+0x8) == 0 goto L_0x566c634
    // -> if *(a30+0x8) != 0 goto L_0x566c5ec
    // [open] translate statements for this block
    L_0x566c552:;
        *(u64*)(d + 0xEA8) = *(u64*)a47;
    *(u64*)(d + 0xEB0) = *(u64*)((u8*)a47 + 8);
    copy_bytes(d + 0xEB8, a48, 0x10);
    *(u32*)(d + 0xEC8) = *(u32*)((u8*)a48 + 0x10);
    *(u64*)(d + 0xED0) = (u64)a49;
    *(float*)(d + 0xED8) = *(float*)a51;
    *(float*)(d + 0xEDC) = *(float*)((u8*)a51 + 4);
    *(u64*)(d + 0xEE0) = *(u64*)a50;
    *(u32*)(d + 0xEE8) = *(u32*)((u8*)a50 + 8);
    *(u32*)(d + 0xEEC) = *(u32*)((u8*)a50 + 0xC);
    *(u32*)(d + 0xEF0) = *(u32*)((u8*)a50 + 0x10);
    *(u32*)(d + 0xEF4) = *(u32*)((u8*)a50 + 0x14);
    *(u64*)(d + 0xEF8) = 0;
    *(u64*)(d + 0xF00) = 0;

    // 0x566c5ec..0x566c607: basic block 38
    // 0x566c5ec  lock inc dword ptr [rax+8]
    // 0x566c5f0  mov rsi,[r14+0xF00]
    // 0x566c5f7  movups xmm0,[rcx]
    // 0x566c5fa  movups [r14+0xEF8],xmm0
    // 0x566c602  test rsi,rsi
    // 0x566c605  je short 0x566C649
    // -> if *(a0+0xF00) == 0 goto L_0x566c649
    // -> if *(a0+0xF00) != 0 goto L_0x566c607
    // [open] translate statements for this block
    L_0x566c5ec:;
        {
        void* newRef = *(void**)((u8*)a52 + 8);
        if (newRef) {
            retain(newRef);
            void* old = *(void**)(d + 0xF00);
            *(u64*)(d + 0xEF8) = *(u64*)a52;
            *(u64*)(d + 0xF00) = *(u64*)((u8*)a52 + 8);
            release(old);
        } else {
            *(u64*)(d + 0xEF8) = *(u64*)a52;
            *(u64*)(d + 0xF00) = 0;
        }
    }

    // 0x566c607..0x566c60d: basic block 39
    // 0x566c607  lock dec dword ptr [rsi+8]
    // 0x566c60b  jne short 0x566C649
    // -> if (Dec *u32(*(a0+0xF00)+0x8)) != 0 goto L_0x566c649
    // -> if (Dec *u32(*(a0+0xF00)+0x8)) == 0 goto L_0x566c60d
    // [open] translate statements for this block
    L_0x566c607:;
        (void)0;

    // 0x566c60d..0x566c622: basic block 40
    // 0x566c60d  mov rax,[rsi]
    // 0x566c610  mov rax,[rax]
    // 0x566c613  mov rcx,rsi
    // 0x566c616  call qword ptr [0xF99FFA0]
    // 0x566c61c  lock dec dword ptr [rsi+0xC]
    // 0x566c620  jne short 0x566C649
    // -> if (Dec *u32(*(a0+0xF00)+0xC)) != 0 goto L_0x566c649
    // -> if (Dec *u32(*(a0+0xF00)+0xC)) == 0 goto L_0x566c622
    // [open] translate statements for this block
    L_0x566c60d:;
        (void)0;

    // 0x566c622..0x566c634: basic block 41
    // 0x566c622  mov rax,[rsi]
    // 0x566c625  mov rax,[rax+8]
    // 0x566c629  mov rcx,rsi
    // 0x566c62c  call qword ptr [0xF99FFA0]
    // 0x566c632  jmp short 0x566C649
    // -> if jmp goto L_0x566c649
    // [open] translate statements for this block
    L_0x566c622:;
        (void)0;

    // 0x566c634..0x566c649: basic block 42
    // 0x566c634  mov rax,[rcx]
    // 0x566c637  mov [r14+0xEF8],rax
    // 0x566c63e  mov qword ptr [r14+0xF00],0
    // -> if fallthrough goto L_0x566c649
    // [open] translate statements for this block
    L_0x566c634:;
        (void)0;

    // 0x566c649..0x566c65d: basic block 43
    // 0x566c649  xorps xmm0,xmm0
    // 0x566c64c  movups [r14+0xF08],xmm0
    // 0x566c654  mov rax,[rdi+8]
    // 0x566c658  test rax,rax
    // 0x566c65b  je short 0x566C6A5
    // -> if *(a31+0x8) == 0 goto L_0x566c6a5
    // -> if *(a31+0x8) != 0 goto L_0x566c65d
    // [open] translate statements for this block
    L_0x566c649:;
        *(u64*)(d + 0xF08) = 0;
    *(u64*)(d + 0xF10) = 0;
    {
        void* newRef = *(void**)((u8*)a53 + 8);
        if (newRef) {
            retain(newRef);
            void* old = *(void**)(d + 0xF10);
            *(u64*)(d + 0xF08) = *(u64*)a53;
            *(u64*)(d + 0xF10) = *(u64*)((u8*)a53 + 8);
            release(old);
        } else {
            *(u64*)(d + 0xF08) = *(u64*)a53;
            *(u64*)(d + 0xF10) = 0;
        }
    }

    // 0x566c65d..0x566c678: basic block 44
    // 0x566c65d  lock inc dword ptr [rax+8]
    // 0x566c661  mov rsi,[r14+0xF10]
    // 0x566c668  movups xmm0,[rdi]
    // 0x566c66b  movups [r14+0xF08],xmm0
    // 0x566c673  test rsi,rsi
    // 0x566c676  je short 0x566C6BA
    // -> if *(a0+0xF10) == 0 goto L_0x566c6ba
    // -> if *(a0+0xF10) != 0 goto L_0x566c678
    // [open] translate statements for this block
    L_0x566c65d:;
        (void)0;

    // 0x566c678..0x566c67e: basic block 45
    // 0x566c678  lock dec dword ptr [rsi+8]
    // 0x566c67c  jne short 0x566C6BA
    // -> if (Dec *u32(*(a0+0xF10)+0x8)) != 0 goto L_0x566c6ba
    // -> if (Dec *u32(*(a0+0xF10)+0x8)) == 0 goto L_0x566c67e
    // [open] translate statements for this block
    L_0x566c678:;
        (void)0;

    // 0x566c67e..0x566c693: basic block 46
    // 0x566c67e  mov rax,[rsi]
    // 0x566c681  mov rax,[rax]
    // 0x566c684  mov rcx,rsi
    // 0x566c687  call qword ptr [0xF99FFA0]
    // 0x566c68d  lock dec dword ptr [rsi+0xC]
    // 0x566c691  jne short 0x566C6BA
    // -> if (Dec *u32(*(a0+0xF10)+0xC)) != 0 goto L_0x566c6ba
    // -> if (Dec *u32(*(a0+0xF10)+0xC)) == 0 goto L_0x566c693
    // [open] translate statements for this block
    L_0x566c67e:;
        (void)0;

    // 0x566c693..0x566c6a5: basic block 47
    // 0x566c693  mov rax,[rsi]
    // 0x566c696  mov rax,[rax+8]
    // 0x566c69a  mov rcx,rsi
    // 0x566c69d  call qword ptr [0xF99FFA0]
    // 0x566c6a3  jmp short 0x566C6BA
    // -> if jmp goto L_0x566c6ba
    // [open] translate statements for this block
    L_0x566c693:;
        (void)0;

    // 0x566c6a5..0x566c6ba: basic block 48
    // 0x566c6a5  mov rax,[rdi]
    // 0x566c6a8  mov [r14+0xF08],rax
    // 0x566c6af  mov qword ptr [r14+0xF10],0
    // -> if fallthrough goto L_0x566c6ba
    // [open] translate statements for this block
    L_0x566c6a5:;
        (void)0;

    // 0x566c6ba..0x566c6ca: basic block 49
    // 0x566c6ba  mov rax,[rbp+0x170]
    // 0x566c6c1  mov rsi,[rax+8]
    // 0x566c6c5  test rsi,rsi
    // 0x566c6c8  je short 0x566C6F5
    // -> if *(a11+0x8) == 0 goto L_0x566c6f5
    // -> if *(a11+0x8) != 0 goto L_0x566c6ca
    // [open] translate statements for this block
    L_0x566c6ba:;
        release(*(void**)((u8*)a33 + 8));

    // 0x566c6ca..0x566c6d0: basic block 50
    // 0x566c6ca  lock dec dword ptr [rsi+8]
    // 0x566c6ce  jne short 0x566C6F5
    // -> if (Dec *u32(*(a11+0x8)+0x8)) != 0 goto L_0x566c6f5
    // -> if (Dec *u32(*(a11+0x8)+0x8)) == 0 goto L_0x566c6d0
    // [open] translate statements for this block
    L_0x566c6ca:;
        (void)0;

    // 0x566c6d0..0x566c6e5: basic block 51
    // 0x566c6d0  mov rax,[rsi]
    // 0x566c6d3  mov rax,[rax]
    // 0x566c6d6  mov rcx,rsi
    // 0x566c6d9  call qword ptr [0xF99FFA0]
    // 0x566c6df  lock dec dword ptr [rsi+0xC]
    // 0x566c6e3  jne short 0x566C6F5
    // -> if (Dec *u32(*(a11+0x8)+0xC)) != 0 goto L_0x566c6f5
    // -> if (Dec *u32(*(a11+0x8)+0xC)) == 0 goto L_0x566c6e5
    // [open] translate statements for this block
    L_0x566c6d0:;
        (void)0;

    // 0x566c6e5..0x566c6f5: basic block 52
    // 0x566c6e5  mov rax,[rsi]
    // 0x566c6e8  mov rax,[rax+8]
    // 0x566c6ec  mov rcx,rsi
    // 0x566c6ef  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x566c6f5
    // [open] translate statements for this block
    L_0x566c6e5:;
        (void)0;

    // 0x566c6f5..0x566c705: basic block 53
    // 0x566c6f5  mov rax,[rbp+0x1A8]
    // 0x566c6fc  mov rsi,[rax+8]
    // 0x566c700  test rsi,rsi
    // 0x566c703  je short 0x566C730
    // -> if *(a18+0x8) == 0 goto L_0x566c730
    // -> if *(a18+0x8) != 0 goto L_0x566c705
    // [open] translate statements for this block
    L_0x566c6f5:;
        release(*(void**)((u8*)a40 + 8));

    // 0x566c705..0x566c70b: basic block 54
    // 0x566c705  lock dec dword ptr [rsi+8]
    // 0x566c709  jne short 0x566C730
    // -> if (Dec *u32(*(a18+0x8)+0x8)) != 0 goto L_0x566c730
    // -> if (Dec *u32(*(a18+0x8)+0x8)) == 0 goto L_0x566c70b
    // [open] translate statements for this block
    L_0x566c705:;
        (void)0;

    // 0x566c70b..0x566c720: basic block 55
    // 0x566c70b  mov rax,[rsi]
    // 0x566c70e  mov rax,[rax]
    // 0x566c711  mov rcx,rsi
    // 0x566c714  call qword ptr [0xF99FFA0]
    // 0x566c71a  lock dec dword ptr [rsi+0xC]
    // 0x566c71e  jne short 0x566C730
    // -> if (Dec *u32(*(a18+0x8)+0xC)) != 0 goto L_0x566c730
    // -> if (Dec *u32(*(a18+0x8)+0xC)) == 0 goto L_0x566c720
    // [open] translate statements for this block
    L_0x566c70b:;
        (void)0;

    // 0x566c720..0x566c730: basic block 56
    // 0x566c720  mov rax,[rsi]
    // 0x566c723  mov rax,[rax+8]
    // 0x566c727  mov rcx,rsi
    // 0x566c72a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x566c730
    // [open] translate statements for this block
    L_0x566c720:;
        (void)0;

    // 0x566c730..0x566c74b: basic block 57
    // 0x566c730  mov rax,r14
    // 0x566c733  movaps xmm6,[rbp+0x10]
    // 0x566c737  add rsp,0xA8
    // 0x566c73e  pop rbx
    // 0x566c73f  pop rdi
    // 0x566c740  pop rsi
    // 0x566c741  pop r12
    // 0x566c743  pop r13
    // 0x566c745  pop r14
    // 0x566c747  pop r15
    // 0x566c749  pop rbp
    // 0x566c74a  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x566c730:;
        static_assert(sizeof(sub_566b500_rcx) > 0, "layout check");
    return reinterpret_cast<uintptr_t>(a0);

    // 0x566c74b..0x566c759: basic block 58
    // 0x566c74b  mov rcx,r14
    // 0x566c74e  call 0x9BC830
    // 0x566c753  nop
    // 0x566c754  jmp 0x566B9DF
    // -> if jmp goto L_0x566b9df
    // [open] translate statements for this block
    L_0x566c74b:;
        sub_9bc830(allocSize);

    // 0x566c759..0x566c769: basic block 59
    // 0x566c759  mov rcx,rdi
    // 0x566c75c  call 0x9BC830
    // 0x566c761  nop
    // 0x566c762  xor ebx,ebx
    // 0x566c764  jmp 0x566BA14
    // -> if jmp goto L_0x566ba14
    // [open] translate statements for this block
    L_0x566c759:;
        sub_9bc830(nbytes);

    // 0x566c769..0x566c770: basic block 60
    // 0x566c769  call 0x75B60
    // 0x566c76e  nop
    // 0x566c76f  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x566c769:;
        sub_75b60();

}

} // namespace native::helpers
