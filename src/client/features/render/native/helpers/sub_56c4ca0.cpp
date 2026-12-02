// LIFT 0x56c4ca0 size 0x21a 1.26.62.01 sub_56c4ca0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c4ca0.h"
#include "client/features/render/native/helpers/sub_568bdc0.h"
#include "client/features/render/native/helpers/sub_568c420.h"
#include "client/features/render/native/helpers/sub_568cb30.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56c4ca0, "sub_56c4ca0", 0x56c4ca0, sub_56c4ca0, nullptr);

// Layout assertions mirror the offsetof checks in sub_56c4ca0.h (see the header for the
// full per-field set). These keep the source file self-checking as well.
static_assert(offsetof(sub_56c4ca0_rdx, f2c0) == 0x2c0, "sub_56c4ca0 rdx+0x2c0 layout");
static_assert(offsetof(sub_56c4ca0_payload, f30) == 0x30, "sub_56c4ca0 payload+0x30 layout");

// Verbatim call instructions from the disassembly of [0x56c4ca0, 0x56c4eba) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c4cd2  call qword ptr [0xF99FFA0]
0x56c4d32  call 0x568BDC0
0x56c4d7c  call 0x568CB30
0x56c4d8d  call 0x568C420
0x56c4d9e  call 0x568C420
0x56c4daf  call 0x568C420
0x56c4df3  call 0x2679A0
0x56c4e19  call qword ptr [0xF99FFA0]
0x56c4e33  call qword ptr [0xF99FFA0]
0x56c4e5b  call 0x9D6D0
0x56c4e7a  call 0xEEC6DE0
0x56c4eb0  call 0x9BC830
#endif

// Boundary callees outside the lift set, declared with the register setup the listing uses.
// 0x9d6d0: string assignment helper (this in RCX, count in RDX, source in R9).
// 0x2679a0: vector reallocation helper (vector in RCX, position in RDX, value in R8).
// 0x9bc830: allocation helper (size in ECX); the original jumps back to the construction
//           block after it, so it never returns here.
extern "C" void sub_9d6d0(void* dst_string, std::uint64_t count, std::uint64_t reserved, const char* src);
extern "C" void sub_2679a0(void* vector, void* position, void* value);
extern "C" void sub_9bc830(std::uint32_t size);

// Scratch shapes used by the construction block.
struct sub_56c4ca0_string_view {
    void* data;
    std::uint64_t size;
};
struct sub_56c4ca0_vector_elem {
    void* payload;
    void* control;
};

// Ranges: every instruction of [0x56c4ca0, 0x56c4eba) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_56c4ca0(sub_56c4ca0_rcx* a0, sub_56c4ca0_rdx* a1) {
    // Locals are declared before any label so the reconstructed gotos never bypass an
    // initialisation; the whole body below follows the exe's basic-block order.
    void* allocator;
    void* vtable;
    void* alloc_fn;
    void* result;
    void* control;
    void* payload;
    void* key_src;
    std::uint64_t key;
    sub_56c4ca0_string_view sv;
    sub_56c4ca0_vector_elem elem;
    void* end;
    void* rel;
    void** vt;
    void* payload2;
    void* key_addr;
    std::uint64_t size;
    void* src;
    void* dest_str;
    std::uint64_t cap;
    void* dest_data;

    // 0x56c4ca0..0x56c4ce7: basic block 0
    // 0x56c4ca0  push rbp
    // 0x56c4ca1  push r15
    // 0x56c4ca3  push r14
    // 0x56c4ca5  push rsi
    // 0x56c4ca6  push rdi
    // 0x56c4ca7  push rbx
    // 0x56c4ca8  sub rsp,0x58
    // 0x56c4cac  lea rbp,[rsp+0x50]
    // 0x56c4cb1  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56c4cb9  mov rsi,rdx
    // 0x56c4cbc  mov rbx,rcx
    // 0x56c4cbf  mov rcx,[0x1233E1A8]
    // 0x56c4cc6  mov rax,[rcx]
    // 0x56c4cc9  mov rax,[rax+8]
    // 0x56c4ccd  mov edx,0x2F0
    // 0x56c4cd2  call qword ptr [0xF99FFA0]
    // 0x56c4cd8  mov rdi,rax
    // 0x56c4cdb  mov r14,rax
    // 0x56c4cde  test rax,rax
    // 0x56c4ce1  je 0x56C4EAB
    // -> if ret@56c4cd2 == 0 goto L_0x56c4eab
    // -> if ret@56c4cd2 != 0 goto L_0x56c4ce7
    L_0x56c4ca0:;
    allocator = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void**>(allocator);
    alloc_fn = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(vtable) + 8);
    result = reinterpret_cast<void*(*)(void*, std::uint32_t)>(alloc_fn)(allocator, 0x2F0u);
    control = result;
    if (result == nullptr) goto L_0x56c4eab;

    // 0x56c4ce7..0x56c4d20: basic block 1
    // 0x56c4ce7  lea rdx,[rsi+0x268]
    // 0x56c4cee  lea r9,[rsi+0x20]
    // 0x56c4cf2  mov rax,0x100000001
    // 0x56c4cfc  mov [r14+8],rax
    // 0x56c4d00  lea rax,[0xF0EAB80]
    // 0x56c4d07  mov [rbp-8],r14
    // 0x56c4d0b  mov [r14],rax
    // 0x56c4d0e  add rdi,0x10
    // 0x56c4d12  mov rax,[rsi+0x10]
    // 0x56c4d16  cmp qword ptr [rsi+0x18],0x10
    // 0x56c4d1b  mov rcx,rsi
    // 0x56c4d1e  jb short 0x56C4D23
    // -> if *(a1+0x18) <u 0x10 goto L_0x56c4d23
    // -> if *(a1+0x18) >=u 0x10 goto L_0x56c4d20
    L_0x56c4ce7:;
    key = a1->f10;
    key_src = static_cast<void*>(a1);
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(control) + 8) = 0x100000001ull;
    *reinterpret_cast<void**>(control) =
        reinterpret_cast<void*>(native::imageBase() + 0xF0EAB80);
    payload = static_cast<std::uint8_t*>(control) + 0x10;
    if (a1->f18 < 0x10) goto L_0x56c4d23;

    // 0x56c4d20..0x56c4d23: basic block 2
    // 0x56c4d20  mov rcx,[rsi]
    // -> if fallthrough goto L_0x56c4d23
    L_0x56c4d20:;
    key_src = a1->f0;

    // 0x56c4d23..0x56c4d52: basic block 3
    // 0x56c4d23  mov [rbp-0x28],rcx
    // 0x56c4d27  mov [rbp-0x20],rax
    // 0x56c4d2b  lea r8,[rbp-0x28]
    // 0x56c4d2f  mov rcx,rdi
    // 0x56c4d32  call 0x568BDC0
    // 0x56c4d37  nop
    // 0x56c4d38  mov [rbp-0x18],rdi
    // 0x56c4d3c  mov rax,[rbp-8]
    // 0x56c4d40  mov [rbp-0x10],rax
    // 0x56c4d44  mov rdx,[rbx+0x10]
    // 0x56c4d48  cmp rdx,[rbx+0x18]
    // 0x56c4d4c  je 0x56C4DEB
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56c4deb
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56c4d52
    L_0x56c4d23:;
    sv.data = key_src;
    sv.size = key;
    sub_568bdc0(payload, reinterpret_cast<std::uint8_t*>(a1) + 0x268, &sv,
                 reinterpret_cast<std::uint8_t*>(a1) + 0x20);
    elem.payload = payload;
    elem.control = control;
    end = a0->f10;
    if (end == a0->f18) goto L_0x56c4deb;

    // 0x56c4d52..0x56c4d5e: basic block 4
    // 0x56c4d52  mov [rdx],rdi
    // 0x56c4d55  mov [rdx+8],rax
    // 0x56c4d59  add qword ptr [rbx+0x10],0x10
    // -> if fallthrough goto L_0x56c4d5e
    L_0x56c4d52:;
    *reinterpret_cast<void**>(end) = payload;
    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(end) + 8) = control;
    a0->f10 = static_cast<std::uint8_t*>(end) + 0x10;

    // 0x56c4d5e..0x56c4dd1: basic block 5
    // 0x56c4d5e  mov byte ptr [rbx+0x60],1
    // 0x56c4d62  mov rax,[rbx+0x10]
    // 0x56c4d66  mov rax,[rax-0x10]
    // 0x56c4d6a  mov [rbx+0x58],rax
    // 0x56c4d6e  lea rdx,[rsi+0x320]
    // 0x56c4d75  mov rcx,rbx
    // 0x56c4d78  mov [rbp-8],rbx
    // 0x56c4d7c  call 0x568CB30
    // 0x56c4d81  nop
    // 0x56c4d82  lea rdx,[rsi+0x308]
    // 0x56c4d89  mov rcx,[rbp-8]
    // 0x56c4d8d  call 0x568C420
    // 0x56c4d92  nop
    // 0x56c4d93  lea rdx,[rsi+0x2F0]
    // 0x56c4d9a  mov rcx,[rbp-8]
    // 0x56c4d9e  call 0x568C420
    // 0x56c4da3  nop
    // 0x56c4da4  lea rdx,[rsi+0x2D8]
    // 0x56c4dab  mov rcx,[rbp-8]
    // 0x56c4daf  call 0x568C420
    // 0x56c4db4  nop
    // 0x56c4db5  lea r15,[rsi+0x2A8]
    // 0x56c4dbc  mov rax,[rbp-8]
    // 0x56c4dc0  mov r14,[rax+0x58]
    // 0x56c4dc4  lea rax,[r14+8]
    // 0x56c4dc8  cmp rax,r15
    // 0x56c4dcb  je 0x56C4E83
    // -> if ? == a1+0x2A8 goto L_0x56c4e83
    // -> if ? != a1+0x2A8 goto L_0x56c4dd1
    L_0x56c4d5e:;
    a0->f60 = 1;
    a0->f58 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a0->f10) - 0x10);
    sub_568cb30(a0, reinterpret_cast<std::uint8_t*>(a1) + 0x320);
    sub_568c420(a0, reinterpret_cast<std::uint8_t*>(a1) + 0x308);
    sub_568c420(a0, reinterpret_cast<std::uint8_t*>(a1) + 0x2F0);
    sub_568c420(a0, reinterpret_cast<std::uint8_t*>(a1) + 0x2D8);
    payload2 = a0->f58;
    key_addr = reinterpret_cast<std::uint8_t*>(a1) + 0x2A8;
    if (static_cast<std::uint8_t*>(payload2) + 8 == key_addr) goto L_0x56c4e83;

    // 0x56c4dd1..0x56c4de2: basic block 6
    // 0x56c4dd1  mov rdi,[rsi+0x2C0]
    // 0x56c4dd8  cmp qword ptr [rsi+0x2C8],0x10
    // 0x56c4de0  jb short 0x56C4E3E
    // -> if *(a1+0x2C8) <u 0x10 goto L_0x56c4e3e
    // -> if *(a1+0x2C8) >=u 0x10 goto L_0x56c4de2
    L_0x56c4dd1:;
    size = a1->f2c0;
    if (a1->f2c8 < 0x10) goto L_0x56c4e3e;

    // 0x56c4de2..0x56c4deb: basic block 7
    // 0x56c4de2  mov rsi,[rsi+0x2B0]
    // 0x56c4de9  jmp short 0x56C4E45
    // -> if jmp goto L_0x56c4e45
    L_0x56c4de2:;
    src = a1->f2b0;
    goto L_0x56c4e45;

    // 0x56c4deb..0x56c4e06: basic block 8
    // 0x56c4deb  lea rcx,[rbx+8]
    // 0x56c4def  lea r8,[rbp-0x18]
    // 0x56c4df3  call 0x2679A0
    // 0x56c4df8  nop
    // 0x56c4df9  mov rdi,[rbp-0x10]
    // 0x56c4dfd  test rdi,rdi
    // 0x56c4e00  je 0x56C4D5E
    // -> if ? == 0 goto L_0x56c4d5e
    // -> if ? != 0 goto L_0x56c4e06
    L_0x56c4deb:;
    sub_2679a0(reinterpret_cast<std::uint8_t*>(a0) + 8, end, &elem);
    rel = elem.control;
    if (rel == nullptr) goto L_0x56c4d5e;

    // 0x56c4e06..0x56c4e10: basic block 9
    // 0x56c4e06  lock dec dword ptr [rdi+8]
    // 0x56c4e0a  jne 0x56C4D5E
    // -> if (Dec ?) != 0 goto L_0x56c4d5e
    // -> if (Dec ?) == 0 goto L_0x56c4e10
    L_0x56c4e06:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(rel) + 8)) != 0)
        goto L_0x56c4d5e;

    // 0x56c4e10..0x56c4e29: basic block 10
    // 0x56c4e10  mov rax,[rdi]
    // 0x56c4e13  mov rax,[rax]
    // 0x56c4e16  mov rcx,rdi
    // 0x56c4e19  call qword ptr [0xF99FFA0]
    // 0x56c4e1f  lock dec dword ptr [rdi+0xC]
    // 0x56c4e23  jne 0x56C4D5E
    // -> if (Dec ?) != 0 goto L_0x56c4d5e
    // -> if (Dec ?) == 0 goto L_0x56c4e29
    L_0x56c4e10:;
    vt = *reinterpret_cast<void***>(rel);
    reinterpret_cast<void(*)(void*)>(vt[0])(rel);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(rel) + 0xC)) != 0)
        goto L_0x56c4d5e;

    // 0x56c4e29..0x56c4e3e: basic block 11
    // 0x56c4e29  mov rax,[rdi]
    // 0x56c4e2c  mov rax,[rax+8]
    // 0x56c4e30  mov rcx,rdi
    // 0x56c4e33  call qword ptr [0xF99FFA0]
    // 0x56c4e39  jmp 0x56C4D5E
    // -> if jmp goto L_0x56c4d5e
    L_0x56c4e29:;
    vt = *reinterpret_cast<void***>(rel);
    reinterpret_cast<void(*)(void*)>(vt[1])(rel);
    goto L_0x56c4d5e;

    // 0x56c4e3e..0x56c4e45: basic block 12
    // 0x56c4e3e  add rsi,0x2B0
    // -> if fallthrough goto L_0x56c4e45
    L_0x56c4e3e:;
    src = reinterpret_cast<std::uint8_t*>(a1) + 0x2B0;

    // 0x56c4e45..0x56c4e52: basic block 13
    // 0x56c4e45  lea rbx,[r14+0x10]
    // 0x56c4e49  mov rax,[r14+0x28]
    // 0x56c4e4d  cmp rdi,rax
    // 0x56c4e50  jbe short 0x56C4E63
    // -> if *(a1+0x2C0) <=u ? goto L_0x56c4e63
    // -> if *(a1+0x2C0) >u ? goto L_0x56c4e52
    L_0x56c4e45:;
    dest_str = static_cast<std::uint8_t*>(payload2) + 0x10;
    dest_data = dest_str;
    cap = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(payload2) + 0x28);
    if (size <= cap) goto L_0x56c4e63;

    // 0x56c4e52..0x56c4e63: basic block 14
    // 0x56c4e52  mov rcx,rbx
    // 0x56c4e55  mov rdx,rdi
    // 0x56c4e58  mov r9,rsi
    // 0x56c4e5b  call 0x9D6D0
    // 0x56c4e60  nop
    // 0x56c4e61  jmp short 0x56C4E83
    // -> if jmp goto L_0x56c4e83
    L_0x56c4e52:;
    sub_9d6d0(dest_str, size, 0, static_cast<const char*>(src));
    goto L_0x56c4e83;

    // 0x56c4e63..0x56c4e69: basic block 15
    // 0x56c4e63  cmp rax,0x10
    // 0x56c4e67  jb short 0x56C4E6D
    // -> if ? <u 0x10 goto L_0x56c4e6d
    // -> if ? >=u 0x10 goto L_0x56c4e69
    L_0x56c4e63:;
    if (cap < 0x10) goto L_0x56c4e6d;

    // 0x56c4e69..0x56c4e6d: basic block 16
    // 0x56c4e69  mov rbx,[r14+0x10]
    // -> if fallthrough goto L_0x56c4e6d
    L_0x56c4e69:;
    dest_data = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(payload2) + 0x10);

    // 0x56c4e6d..0x56c4e83: basic block 17
    // 0x56c4e6d  mov [r14+0x20],rdi
    // 0x56c4e71  mov rcx,rbx
    // 0x56c4e74  mov rdx,rsi
    // 0x56c4e77  mov r8,rdi
    // 0x56c4e7a  call 0xEEC6DE0
    // 0x56c4e7f  mov byte ptr [rbx+rdi],0
    // -> if fallthrough goto L_0x56c4e83
    L_0x56c4e6d:;
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(payload2) + 0x20) = size;
    native::sub_eec6de0(dest_data, src, size);
    *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(dest_data) + size) = 0;

    // 0x56c4e83..0x56c4eab: basic block 18
    // 0x56c4e83  mov rax,[r15]
    // 0x56c4e86  mov [r14+8],rax
    // 0x56c4e8a  mov qword ptr [r14+0x30],0
    // 0x56c4e92  mov rax,[rbp-8]
    // 0x56c4e96  mov qword ptr [rax+0x58],0
    // 0x56c4e9e  add rsp,0x58
    // 0x56c4ea2  pop rbx
    // 0x56c4ea3  pop rdi
    // 0x56c4ea4  pop rsi
    // 0x56c4ea5  pop r14
    // 0x56c4ea7  pop r15
    // 0x56c4ea9  pop rbp
    // 0x56c4eaa  ret
    // -> (fall-through / ret / end)
    L_0x56c4e83:;
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(payload2) + 8) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0x2A8);
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(payload2) + 0x30) = 0;
    a0->f58 = nullptr;
    return;

    // 0x56c4eab..0x56c4eba: basic block 19
    // 0x56c4eab  mov ecx,0x2F0
    // 0x56c4eb0  call 0x9BC830
    // 0x56c4eb5  jmp 0x56C4CE7
    // -> if jmp goto L_0x56c4ce7
    L_0x56c4eab:;
    sub_9bc830(0x2F0u);
    goto L_0x56c4ce7;
}

} // namespace native::helpers
