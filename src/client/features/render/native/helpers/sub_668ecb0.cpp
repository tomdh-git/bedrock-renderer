// LIFT 0x668ecb0 size 0x1fd 1.26.62.01 sub_668ecb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_668ecb0.h"
#include "client/features/render/native/helpers/sub_4e052d0.h"
#include "client/features/render/native/bgfx/sub_bc40a30.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

// Forward declarations for sub_4e05450 types and function (avoid including sub_4e05450.h due to conflicting forward declarations in that file)
namespace native::helpers {
struct RenderContext;
struct TransactionOutput;
struct TransactionInput;
std::uintptr_t sub_4e05450(RenderContext* self, TransactionOutput* output, TransactionInput* input);
}

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Forward declarations for boundary callees
extern "C" void sub_9d6d0(void* rcx, std::uint64_t rdx); // [boundary=stl] signature from disassembly

LIFT_FN(sub_668ecb0, "sub_668ecb0", 0x668ecb0, sub_668ecb0, nullptr);

// Verbatim call instructions from the disassembly of [0x668ecb0, 0x668eead) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x668ed1e  call 0x9D6D0
0x668ed3d  call 0xEEC6DE0
0x668ed60  call 0xBC40A30
0x668ed71  call 0x4E05450
0x668ed9d  call qword ptr [0xF99FFA0]
0x668edb3  call qword ptr [0xF99FFA0]
0x668edd1  call qword ptr [0xF99FFA0]
0x668ede7  call qword ptr [0xF99FFA0]
0x668edf1  call 0x4E052D0
0x668ee7d  call 0xE935700
0x668eea6  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x668ecb0, 0x668eead) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_668ecb0(sub_668ecb0_rcx* a0, sub_668ecb0_rdx* a1, sub_668ecb0_r8* a2) {
    // Stack frame: rbp = rsp+0x80 after prologue
    // Local buffers at rbp-0x58 (16 bytes) and rbp+0x30 (16 bytes)
    // rbp+0x48 = saved a2, rbp+0x38 = saved a1->f30, rbp+0x50 = stack cookie

    __m128i xmm0, xmm1;
    sub_668ecb0_r8* saved_a2;
    std::uint64_t r14;
    std::uint64_t* r9_ptr;
    void* r15;
    void* rdi;

    // 0x668ecb0..0x668ecf2: basic block 0
    // 0x668ecb0  push rbp
    // 0x668ecb1  push r15
    // 0x668ecb3  push r14
    // 0x668ecb5  push rsi
    // 0x668ecb6  push rdi
    // 0x668ecb7  push rbx
    // 0x668ecb8  sub rsp,0xD8
    // 0x668ecbf  lea rbp,[rsp+0x80]
    // 0x668ecc7  mov qword ptr [rbp+0x50],0xFFFFFFFFFFFFFFFE
    // 0x668eccf  mov rdi,rdx
    // 0x668ecd2  mov rsi,rcx
    // 0x668ecd5  lea rbx,[rcx+0x10]
    // 0x668ecd9  mov rax,[r8+0x10]
    // 0x668ecdd  mov [rcx+0x20],rax
    // 0x668ece1  movups xmm0,[r8]
    // 0x668ece5  movups [rcx+0x10],xmm0
    // 0x668ece9  cmp rbx,r8
    // 0x668ecec  mov [rbp+0x48],r8
    // 0x668ecf0  je short 0x668ED47
    // -> if a0+0x10 == a2 goto L_0x668ed47
    // -> if a0+0x10 != a2 goto L_0x668ecf2
    rdi = a1;
    saved_a2 = a2;
    a0->f20 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(a2->f10));
    xmm0 = *reinterpret_cast<const __m128i*>(&a2->f0);
    *reinterpret_cast<__m128i*>(&a0->f10) = xmm0;
    if (reinterpret_cast<std::uintptr_t>(&a0->f10) == reinterpret_cast<std::uintptr_t>(a2)) {
        goto L_0x668ed47;
    }

    // 0x668ecf2..0x668ed01: basic block 1
    // 0x668ecf2  mov rax,[rbp+0x48]
    // 0x668ecf6  mov r14,[rax+0x28]
    // 0x668ecfa  cmp qword ptr [rax+0x30],0x10
    // 0x668ecff  jb short 0x668ED07
    // -> if *(a2+0x30) <u 0x10 goto L_0x668ed07
    // -> if *(a2+0x30) >=u 0x10 goto L_0x668ed01
    L_0x668ecf2:;
    {
        // rax = saved_a2->f10 (pointer to sub_668ecb0_rax object)
        sub_668ecb0_rax* rax_obj = reinterpret_cast<sub_668ecb0_rax*>(saved_a2->f10);
        r14 = rax_obj->f28;
        if (rax_obj->f30 < 0x10) {
            goto L_0x668ed07;
        }
        // 0x668ed01..0x668ed07: basic block 2
        // 0x668ed01  mov r9,[rax+0x18]
        // 0x668ed05  jmp short 0x668ED0B
        // -> if jmp goto L_0x668ed0b
        r9_ptr = &rax_obj->f18;
        goto L_0x668ed0b;

        // 0x668ed07..0x668ed0b: basic block 3
        // 0x668ed07  lea r9,[rax+0x18]
        // -> if fallthrough goto L_0x668ed0b
        L_0x668ed07:;
        r9_ptr = &rax_obj->f18;
    }

    // 0x668ed0b..0x668ed18: basic block 4
    // 0x668ed0b  lea r15,[rsi+0x28]
    // 0x668ed0f  mov rax,[rsi+0x40]
    // 0x668ed13  cmp r14,rax
    // 0x668ed16  jbe short 0x668ED26
    // -> if *(a2+0x28) <=u *(a0+0x40) goto L_0x668ed26
    // -> if *(a2+0x28) >u *(a0+0x40) goto L_0x668ed18
    L_0x668ed0b:;
    r15 = &a0->f28;
    if (r14 <= reinterpret_cast<std::uintptr_t>(a0->f40)) {
        goto L_0x668ed26;
    }

    // 0x668ed18..0x668ed26: basic block 5
    // 0x668ed18  mov rcx,r15
    // 0x668ed1b  mov rdx,r14
    // 0x668ed1e  call 0x9D6D0
    // 0x668ed23  nop
    // 0x668ed24  jmp short 0x668ED47
    // -> if jmp goto L_0x668ed47
    sub_9d6d0(r15, r14);
    goto L_0x668ed47;

    // 0x668ed26..0x668ed2c: basic block 6
    // 0x668ed26  cmp rax,0x10
    // 0x668ed2a  jb short 0x668ED30
    // -> if *(a0+0x40) <u 0x10 goto L_0x668ed30
    // -> if *(a0+0x40) >=u 0x10 goto L_0x668ed2c
    L_0x668ed26:;
    if (reinterpret_cast<std::uintptr_t>(a0->f40) < 0x10) {
        goto L_0x668ed30;
    }

    // 0x668ed2c..0x668ed30: basic block 7
    // 0x668ed2c  mov r15,[rsi+0x28]
    // -> if fallthrough goto L_0x668ed30
    L_0x668ed2c:;
    r15 = a0->f28;

    // 0x668ed30..0x668ed47: basic block 8
    // 0x668ed30  mov [rsi+0x38],r14
    // 0x668ed34  mov rcx,r15
    // 0x668ed37  mov rdx,r9
    // 0x668ed3a  mov r8,r14
    // 0x668ed3d  call 0xEEC6DE0
    // 0x668ed42  mov byte ptr [r15+r14],0
    // -> if fallthrough goto L_0x668ed47
    L_0x668ed30:;
    a0->f38 = static_cast<std::uint8_t>(r14);
    native::sub_eec6de0(r15, r9_ptr, r14);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r15) + r14) = 0;

    // 0x668ed47..0x668ed8e: basic block 9
    // 0x668ed47  mov rcx,[rbp+0x48]
    // 0x668ed4b  movzx eax,word ptr [rcx+0x3C]
    // 0x668ed4f  mov [rsi+0x4C],ax
    // 0x668ed53  mov eax,[rcx+0x38]
    // 0x668ed56  mov [rsi+0x48],eax
    // 0x668ed59  lea rcx,[rbp-0x58]
    // 0x668ed5d  mov rdx,rbx
    // 0x668ed60  call 0xBC40A30
    // 0x668ed65  nop
    // 0x668ed66  lea rdx,[rbp+0x30]
    // 0x668ed6a  lea r8,[rbp-0x58]
    // 0x668ed6e  mov rcx,rdi
    // 0x668ed71  call 0x4E05450
    // 0x668ed76  nop
    // 0x668ed77  movaps xmm0,[rbp+0x30]
    // 0x668ed7b  xorps xmm1,xmm1
    // 0x668ed7e  movaps [rbp+0x30],xmm1
    // 0x668ed82  mov rdi,[rsi+8]
    // 0x668ed86  movups [rsi],xmm0
    // 0x668ed89  test rdi,rdi
    // 0x668ed8c  je short 0x668EDB9
    // -> if *(a0+0x8) == 0 goto L_0x668edb9
    // -> if *(a0+0x8) != 0 goto L_0x668ed8e
    L_0x668ed47:;
    a0->f4c = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(saved_a2) + 0x3C);
    a0->f48 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(saved_a2) + 0x38);

    alignas(16) std::uint8_t buf1[16]; // rbp-0x58
    alignas(16) std::uint8_t buf2[16]; // rbp+0x30

    // sub_bc40a30: native::bgfx::endFrame(BgfxFrameBuilder* dst, void* src)
    native::bgfx::endFrame(reinterpret_cast<native::bgfx::BgfxFrameBuilder*>(buf1), &a0->f10);
    // sub_4e05450: std::uintptr_t sub_4e05450(RenderContext* self, TransactionOutput* output, TransactionInput* input)
    sub_4e05450(reinterpret_cast<RenderContext*>(rdi), reinterpret_cast<TransactionOutput*>(buf2), reinterpret_cast<TransactionInput*>(buf1));

    xmm0 = *reinterpret_cast<__m128i*>(buf2);
    xmm1 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(buf2) = xmm1;

    rdi = reinterpret_cast<void*>(a0->f0[1]);
    *reinterpret_cast<__m128i*>(&a0->f0) = xmm0;

    if (rdi == nullptr) {
        goto L_0x668edb9;
    }

    // 0x668ed8e..0x668ed94: basic block 10
    // 0x668ed8e  lock dec dword ptr [rdi+8]
    // 0x668ed92  jne short 0x668EDB9
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) != 0 goto L_0x668edb9
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) == 0 goto L_0x668ed94
    L_0x668ed8e:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi) + 8)) != 0) {
        goto L_0x668edb9;
    }

    // 0x668ed94..0x668eda9: basic block 11
    // 0x668ed94  mov rax,[rdi]
    // 0x668ed97  mov rax,[rax]
    // 0x668ed9a  mov rcx,rdi
    // 0x668ed9d  call qword ptr [0xF99FFA0]
    // 0x668eda3  lock dec dword ptr [rdi+0xC]
    // 0x668eda7  jne short 0x668EDB9
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) != 0 goto L_0x668edb9
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) == 0 goto L_0x668eda9
    L_0x668ed94:;
    {
        void* vtable = *reinterpret_cast<void**>(rdi);
        using Fn = void(*)(void*);
        Fn fn = *reinterpret_cast<Fn*>(vtable); // vtable[0]
        fn(rdi);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi) + 0xC)) != 0) {
        goto L_0x668edb9;
    }

    // 0x668eda9..0x668edb9: basic block 12
    // 0x668eda9  mov rax,[rdi]
    // 0x668edac  mov rax,[rax+8]
    // 0x668edb0  mov rcx,rdi
    // 0x668edb3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x668edb9
    L_0x668eda9:;
    {
        void* vtable = *reinterpret_cast<void**>(rdi);
        using Fn = void(*)(void*);
        Fn fn = *reinterpret_cast<Fn*>(reinterpret_cast<std::uintptr_t>(vtable) + 8); // vtable[1]
        fn(rdi);
    }

    // 0x668edb9..0x668edc2: basic block 13
    // 0x668edb9  mov rdi,[rbp+0x38]
    // 0x668edbd  test rdi,rdi
    // 0x668edc0  je short 0x668EDED
    // -> if ? == 0 goto L_0x668eded
    // -> if ? != 0 goto L_0x668edc2
    L_0x668edb9:;
    rdi = a1->f30;
    if (rdi == nullptr) {
        goto L_0x668eded;
    }

    // 0x668edc2..0x668edc8: basic block 14
    // 0x668edc2  lock dec dword ptr [rdi+8]
    // 0x668edc6  jne short 0x668EDED
    // -> if (Dec ?, ?) != 0 goto L_0x668eded
    // -> if (Dec ?, ?) == 0 goto L_0x668edc8
    L_0x668edc2:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi) + 8)) != 0) {
        goto L_0x668eded;
    }

    // 0x668edc8..0x668eddd: basic block 15
    // 0x668edc8  mov rax,[rdi]
    // 0x668edcb  mov rax,[rax]
    // 0x668edce  mov rcx,rdi
    // 0x668edd1  call qword ptr [0xF99FFA0]
    // 0x668edd7  lock dec dword ptr [rdi+0xC]
    // 0x668eddb  jne short 0x668EDED
    // -> if (Dec ?, ?) != 0 goto L_0x668eded
    // -> if (Dec ?, ?) == 0 goto L_0x668eddd
    L_0x668edc8:;
    {
        void* vtable = *reinterpret_cast<void**>(rdi);
        using Fn = void(*)(void*);
        Fn fn = *reinterpret_cast<Fn*>(vtable); // vtable[0]
        fn(rdi);
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi) + 0xC)) != 0) {
        goto L_0x668eded;
    }

    // 0x668eddd..0x668eded: basic block 16
    // 0x668eddd  mov rax,[rdi]
    // 0x668ede0  mov rax,[rax+8]
    // 0x668ede4  mov rcx,rdi
    // 0x668ede7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x668eded
    L_0x668eddd:;
    {
        void* vtable = *reinterpret_cast<void**>(rdi);
        using Fn = void(*)(void*);
        Fn fn = *reinterpret_cast<Fn*>(reinterpret_cast<std::uintptr_t>(vtable) + 8); // vtable[1]
        fn(rdi);
    }

    // 0x668eded..0x668ee51: basic block 17
    // 0x668eded  lea rcx,[rbp-0x58]
    // 0x668edf1  call 0x4E052D0
    // 0x668edf6  mov byte ptr [rsi+0x50],0
    // 0x668edfa  xorps xmm0,xmm0
    // 0x668edfd  movups [rsi+0x54],xmm0
    // 0x668ee01  movups [rsi+0x64],xmm0
    // 0x668ee05  movups [rsi+0x74],xmm0
    // 0x668ee09  movups [rsi+0x7E],xmm0
    // 0x668ee0d  movsd xmm1,[0xF0FD5A0]
    // 0x668ee15  movsd [rsi+0x90],xmm1
    // 0x668ee1d  mov dword ptr [rsi+0x98],0x7F7FFFFF
    // 0x668ee27  movups [rsi+0x9C],xmm0
    // 0x668ee2e  movups [rsi+0xAC],xmm0
    // 0x668ee35  movups [rsi+0xBC],xmm0
    // 0x668ee3c  movups [rsi+0xC8],xmm0
    // 0x668ee43  mov rcx,[rbp+0x48]
    // 0x668ee47  mov rax,[rcx+0x30]
    // 0x668ee4b  cmp rax,0x10
    // 0x668ee4f  jb short 0x668EE83
    // -> if ? <u 0x10 goto L_0x668ee83
    // -> if ? >=u 0x10 goto L_0x668ee51
    L_0x668eded:;
    sub_4e052d0(reinterpret_cast<sub_4e052d0_rcx*>(buf1));

    a0->f50 = 0;
    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&a0->f54) = xmm0;
    *reinterpret_cast<__m128i*>(&a0->f64) = xmm0;
    *reinterpret_cast<__m128i*>(&a0->f74) = xmm0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&a0->f74) + 0xA) = xmm0; // 0x7E

    // Game data at 0xF0FD5A0 - read via native::gameData
    a0->f90 = native::gameData<double>(0xF0FD5A0);
    a0->f98 = 0x7F7FFFFF;
    *reinterpret_cast<__m128i*>(&a0->f9c) = xmm0;
    *reinterpret_cast<__m128i*>(&a0->fac) = xmm0;
    *reinterpret_cast<__m128i*>(&a0->fbc) = xmm0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&a0->fbc) + 0xC) = xmm0; // 0xC8

    if (reinterpret_cast<std::uintptr_t>(saved_a2->f30) < 0x10) {
        goto L_0x668ee83;
    }

    // 0x668ee51..0x668ee62: basic block 18
    // 0x668ee51  mov rcx,[rcx+0x18]
    // 0x668ee55  lea rdx,[rax+1]
    // 0x668ee59  cmp rdx,0x1000
    // 0x668ee60  jb short 0x668EE7D
    // -> if ? <u 0x1000 goto L_0x668ee7d
    // -> if ? >=u 0x1000 goto L_0x668ee62
    L_0x668ee51:;
    {
        // rax = saved_a2->f30 (length), rcx = saved_a2->f10 (pointer to rax_obj)
        sub_668ecb0_rax* rax_obj = reinterpret_cast<sub_668ecb0_rax*>(saved_a2->f10);
        void* str_ptr = reinterpret_cast<void*>(rax_obj->f18);
        std::uint64_t len_plus_1 = rax_obj->f30 + 1;
        if (len_plus_1 < 0x1000) {
            // Path 1: short string - call sub_e935700 with str_ptr
            native::sub_e935700(str_ptr);
            goto L_0x668ee83;
        }

        // 0x668ee62..0x668ee73: basic block 19
        // 0x668ee62  mov r8,[rcx-8]
        // 0x668ee66  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x668ee6a  sub rcx,r8
        // 0x668ee6d  cmp rcx,0x20
        // 0x668ee71  jae short 0x668EE93
        // -> if ? >=u 0x20 goto L_0x668ee93
        // -> if ? <u 0x20 goto L_0x668ee73
        void* alloc_header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(str_ptr) - 8);
        std::uintptr_t adjusted_ptr = reinterpret_cast<std::uintptr_t>(str_ptr) - 8;
        std::uintptr_t diff = adjusted_ptr - reinterpret_cast<std::uintptr_t>(alloc_header);
        if (diff >= 0x20) {
            goto L_0x668ee93;
        }

        // 0x668ee73..0x668ee7d: basic block 20
        // 0x668ee73  add rax,0x28
        // 0x668ee77  mov rdx,rax
        // 0x668ee7a  mov rcx,r8
        // -> if fallthrough goto L_0x668ee7d
        len_plus_1 += 0x28;

        // 0x668ee7d..0x668ee83: basic block 21
        // 0x668ee7d  call 0xE935700
        // 0x668ee82  nop
        // -> if fallthrough goto L_0x668ee83
        // Path 2: long string with small allocation header - call sub_e935700 with alloc_header
        native::sub_e935700(alloc_header);
    }

    // 0x668ee83..0x668ee93: basic block 22
    // 0x668ee83  add rsp,0xD8
    // 0x668ee8a  pop rbx
    // 0x668ee8b  pop rdi
    // 0x668ee8c  pop rsi
    // 0x668ee8d  pop r14
    // 0x668ee8f  pop r15
    // 0x668ee91  pop rbp
    // 0x668ee92  ret
    // -> (fall-through / ret / end)
    L_0x668ee83:;
    return 0; // Return value in RAX not explicitly set in this path; original returns whatever in RAX

    // 0x668ee93..0x668eead: basic block 23 (error path)
    // 0x668ee93  mov qword ptr [rsp+0x20],0
    // 0x668ee9c  xor ecx,ecx
    // 0x668ee9e  xor edx,edx
    // 0x668eea0  xor r8d,r8d
    // 0x668eea3  xor r9d,r9d
    // 0x668eea6  call qword ptr [0xF9A8C78]
    // 0x668eeac  int3
    // -> (fall-through / ret / end)
    L_0x668ee93:;
    using FailFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    FailFn fail_fn = native::gameData<FailFn>(0xF9A8C78);
    fail_fn(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers