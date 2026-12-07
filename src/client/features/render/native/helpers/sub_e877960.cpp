// LIFT 0xe877960 size 0x52c 1.26.62.01 sub_e877960
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e877960.h"
#include "client/features/render/native/helpers/sub_77d80.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" int sub_eec6eb0(const void* a, const void* b, std::size_t n);
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
extern "C" float sub_eec73f0(float x);
extern "C" void sub_9bc830(std::size_t size);
extern "C" [[noreturn]] void sub_eec5850(const char* msg);
extern "C" void sub_75720();

namespace native::helpers {

LIFT_FN(sub_e877960, "sub_e877960", 0xe877960, sub_e877960, nullptr);

// Verbatim call instructions from the disassembly of [0xe877960, 0xe877e8c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe877abb  call 0xEEC6EB0
0xe877b4b  call r8
0xe877be8  call r8
0xe877c15  call r8
0xe877c3a  call 0xEEC6EC0
0xe877cb2  call 0xEEC73F0
0xe877d0b  call 0x77D80
0xe877d7a  call 0xEEC6EB0
0xe877e3b  call 0x9BC830
0xe877e52  call 0x9BC830
0xe877e68  call 0x9BC830
0xe877e7c  call 0xEEC5850
0xe877e85  call 0x75720
#endif

// Ranges: every instruction of [0xe877960, 0xe877e8c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

HashInsertResult* sub_e877960(HashMap* self, HashInsertResult* out, const MsvcString* key) {
    const MsvcString* r14_key = nullptr;
    HashMap* rdi = nullptr;
    std::uint64_t rbx_len = 0;
    const char* r15_ptr = nullptr;
    HashInsertResult* out_ptr = nullptr;
    std::uint64_t rax_rem = 0;
    std::uint64_t rcx_prime = 0;
    std::uint64_t r8_u64 = 0;
    std::uint64_t r9_u64 = 0;
    std::uint64_t r10_u64 = 0;
    std::uint64_t r11_idx = 0;
    const char* r11_ptr = nullptr;
    std::uint64_t r13_hash = 0;
    HashNode* rsi_node = nullptr;
    HashNode* r12_node = nullptr;
    const char* rdx_ptr = nullptr;
    HashNode* rbx_node = nullptr;
    void* rax_ptr = nullptr;
    std::uint64_t r12_len = 0;
    const char* r14_str = nullptr;
    std::uint64_t r15_cap = 0;
    const char* r12_key_ptr = nullptr;
    std::uint64_t r14_u64 = 0;
    HashNode* r15_node = nullptr;
    HashNode* rcx_node = nullptr;
    HashNode* rdx_node = nullptr;
    std::uint64_t bucket_idx = 0;
    float xmm0_f = 0.0f;
    float xmm1_f = 0.0f;
    float xmm2_f = 0.0f;
    float xmm3_f = 0.0f;

    // 0xe877960..0xe877991: basic block 0
    // 0xe877960  push rbp
    // 0xe877961  push r15
    // 0xe877963  push r14
    // 0xe877965  push r13
    // 0xe877967  push r12
    // 0xe877969  push rsi
    // 0xe87796a  push rdi
    // 0xe87796b  push rbx
    // 0xe87796c  sub rsp,0x58
    // 0xe877970  lea rbp,[rsp+0x50]
    // 0xe877975  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe87797d  mov r14,r8
    // 0xe877980  mov rdi,rcx
    // 0xe877983  mov rbx,[r8+0x10]
    // 0xe877987  cmp qword ptr [r8+0x18],0x10
    // 0xe87798c  mov r15,r8
    // 0xe87798f  jb short 0xE877994
    L_0xe877960:;
    r14_key = key;
    rdi = self;
    rbx_len = r14_key->length;
    r15_ptr = reinterpret_cast<const char*>(r14_key);
    if (r14_key->capacity < 0x10) goto L_0xe877994;

    // 0xe877991..0xe877994: basic block 1
    // 0xe877991  mov r15,[r14]
    L_0xe877991:;
    r15_ptr = r14_key->data.ptr;

    // 0xe877994..0xe87799d: basic block 2
    // 0xe877994  test rbx,rbx
    // 0xe877997  mov [rbp-0x10],rdx
    // 0xe87799b  je short 0xE8779C1
    L_0xe877994:;
    out_ptr = out;
    if (rbx_len == 0) goto L_0xe8779c1;

    // 0xe87799d..0xe8779b2: basic block 3
    // 0xe87799d  mov eax,ebx
    // 0xe87799f  and eax,3
    // 0xe8779a2  mov rcx,0x100000001B3
    // 0xe8779ac  cmp rbx,4
    // 0xe8779b0  jae short 0xE8779D0
    L_0xe87799d:;
    rax_rem = static_cast<std::uint32_t>(rbx_len) & 3U;
    rcx_prime = 0x100000001B3ULL;
    if (rbx_len >= 4) goto L_0xe8779d0;

    // 0xe8779b2..0xe8779c1: basic block 4
    // 0xe8779b2  mov r13,0xCBF29CE484222325
    // 0xe8779bc  xor r11d,r11d
    // 0xe8779bf  jmp short 0xE877A31
    L_0xe8779b2:;
    r13_hash = 0xCBF29CE484222325ULL;
    r11_idx = 0;
    goto L_0xe877a31;

    // 0xe8779c1..0xe8779d0: basic block 5
    // 0xe8779c1  mov r13,0xCBF29CE484222325
    // 0xe8779cb  jmp 0xE877A57
    L_0xe8779c1:;
    r13_hash = 0xCBF29CE484222325ULL;
    goto L_0xe877a57;

    // 0xe8779d0..0xe8779f0: basic block 6
    // 0xe8779d0  mov r8,rbx
    // 0xe8779d3  and r8,0xFFFFFFFFFFFFFFFC
    // 0xe8779d7  mov r13,0xCBF29CE484222325
    // 0xe8779e1  xor r11d,r11d
    // 0xe8779e4  nop [rax+rax]
    L_0xe8779d0:;
    r8_u64 = rbx_len & ~3ULL;
    r13_hash = 0xCBF29CE484222325ULL;
    r11_idx = 0;

    // 0xe8779f0..0xe877a2c: basic block 7
    // 0xe8779f0  movzx r9d,byte ptr [r15+r11]
    // 0xe8779f5  xor r9,r13
    // 0xe8779f8  imul r9,rcx
    // 0xe8779fc  movzx r10d,byte ptr [r15+r11+1]
    // 0xe877a02  xor r10,r9
    // 0xe877a05  imul r10,rcx
    // 0xe877a09  movzx r9d,byte ptr [r15+r11+2]
    // 0xe877a0f  xor r9,r10
    // 0xe877a12  imul r9,rcx
    // 0xe877a16  movzx r13d,byte ptr [r15+r11+3]
    // 0xe877a1c  xor r13,r9
    // 0xe877a1f  imul r13,rcx
    // 0xe877a23  add r11,4
    // 0xe877a27  cmp r8,r11
    // 0xe877a2a  jne short 0xE8779F0
    L_0xe8779f0:;
    r9_u64 = static_cast<std::uint8_t>(r15_ptr[r11_idx]);
    r9_u64 ^= r13_hash;
    r9_u64 *= rcx_prime;
    r10_u64 = static_cast<std::uint8_t>(r15_ptr[r11_idx + 1]);
    r10_u64 ^= r9_u64;
    r10_u64 *= rcx_prime;
    r9_u64 = static_cast<std::uint8_t>(r15_ptr[r11_idx + 2]);
    r9_u64 ^= r10_u64;
    r9_u64 *= rcx_prime;
    r13_hash = static_cast<std::uint8_t>(r15_ptr[r11_idx + 3]);
    r13_hash ^= r9_u64;
    r13_hash *= rcx_prime;
    r11_idx += 4;
    if (r8_u64 != r11_idx) goto L_0xe8779f0;

    // 0xe877a2c..0xe877a31: basic block 8
    // 0xe877a2c  test rax,rax
    // 0xe877a2f  je short 0xE877A57
    L_0xe877a2c:;
    if (rax_rem == 0) goto L_0xe877a57;

    // 0xe877a31..0xe877a40: basic block 9
    // 0xe877a31  add r11,r15
    // 0xe877a34  xor r8d,r8d
    // 0xe877a37  mov r9,r13
    // 0xe877a3a  nop [rax+rax]
    L_0xe877a31:;
    r11_ptr = r15_ptr + r11_idx;
    r8_u64 = 0;
    r9_u64 = r13_hash;

    // 0xe877a40..0xe877a57: basic block 10
    // 0xe877a40  movzx r13d,byte ptr [r11+r8]
    // 0xe877a45  xor r13,r9
    // 0xe877a48  imul r13,rcx
    // 0xe877a4c  inc r8
    // 0xe877a4f  mov r9,r13
    // 0xe877a52  cmp rax,r8
    // 0xe877a55  jne short 0xE877A40
    L_0xe877a40:;
    r13_hash = static_cast<std::uint8_t>(r11_ptr[r8_u64]);
    r13_hash ^= r9_u64;
    r13_hash *= rcx_prime;
    ++r8_u64;
    r9_u64 = r13_hash;
    if (rax_rem != r8_u64) goto L_0xe877a40;

    // 0xe877a57..0xe877a78: basic block 11
    // 0xe877a57  mov rax,[rdi+0x30]
    // 0xe877a5b  and rax,r13
    // 0xe877a5e  mov rsi,[rdi+8]
    // 0xe877a62  mov rcx,[rdi+0x18]
    // 0xe877a66  shl rax,4
    // 0xe877a6a  mov r12,[rcx+rax+8]
    // 0xe877a6f  cmp r12,rsi
    // 0xe877a72  je 0xE877B05
    L_0xe877a57:;
    bucket_idx = (rdi->mask & r13_hash) << 1;
    rsi_node = rdi->sentinel;
    r12_node = rdi->buckets[bucket_idx + 1];
    if (r12_node == rsi_node) goto L_0xe877b05;

    // 0xe877a78..0xe877a81: basic block 12
    // 0xe877a78  mov rsi,[rcx+rax]
    // 0xe877a7c  test rbx,rbx
    // 0xe877a7f  je short 0xE877AEA
    L_0xe877a78:;
    rsi_node = rdi->buckets[bucket_idx];
    if (rbx_len == 0) goto L_0xe877aea;

    // 0xe877a81..0xe877a97: basic block 13
    // 0xe877a81  nop [rax+rax]
    // 0xe877a90  cmp rbx,[r12+0x20]
    // 0xe877a95  jne short 0xE877AC4
    L_0xe877a81:;
    if (rbx_len != r12_node->key.length) goto L_0xe877ac4;

    // 0xe877a97..0xe877a9f: basic block 14
    // 0xe877a97  cmp qword ptr [r12+0x28],0x10
    // 0xe877a9d  jb short 0xE877AB0
    L_0xe877a97:;
    if (r12_node->key.capacity < 0x10) goto L_0xe877ab0;

    // 0xe877a9f..0xe877aa6: basic block 15
    // 0xe877a9f  mov rdx,[r12+0x10]
    // 0xe877aa4  jmp short 0xE877AB5
    L_0xe877a9f:;
    rdx_ptr = r12_node->key.data.ptr;
    goto L_0xe877ab5;

    // 0xe877aa6..0xe877ab0: basic block 16
    // 0xe877aa6  nop [rax+rax]
    L_0xe877aa6:;

    // 0xe877ab0..0xe877ab5: basic block 17
    // 0xe877ab0  lea rdx,[r12+0x10]
    L_0xe877ab0:;
    rdx_ptr = r12_node->key.data.inline_buf;

    // 0xe877ab5..0xe877ac4: basic block 18
    // 0xe877ab5  mov rcx,r15
    // 0xe877ab8  mov r8,rbx
    // 0xe877abb  call 0xEEC6EB0
    // 0xe877ac0  test eax,eax
    // 0xe877ac2  je short 0xE877AF2
    L_0xe877ab5:;
    if (sub_eec6eb0(r15_ptr, rdx_ptr, rbx_len) == 0) goto L_0xe877af2;

    // 0xe877ac4..0xe877ac9: basic block 19
    // 0xe877ac4  cmp r12,rsi
    // 0xe877ac7  je short 0xE877B02
    L_0xe877ac4:;
    if (r12_node == rsi_node) goto L_0xe877b02;

    // 0xe877ac9..0xe877ad5: basic block 20
    // 0xe877ac9  mov r12,[r12+8]
    // 0xe877ace  cmp rbx,[r12+0x20]
    // 0xe877ad3  je short 0xE877A97
    L_0xe877ac9:;
    r12_node = r12_node->prev;
    if (rbx_len == r12_node->key.length) goto L_0xe877a97;

    // 0xe877ad5..0xe877ad7: basic block 21
    // 0xe877ad5  jmp short 0xE877AC4
    L_0xe877ad5:;
    goto L_0xe877ac4;

    // 0xe877ad7..0xe877ae0: basic block 22
    // 0xe877ad7  nop [rax+rax]
    L_0xe877ad7:;

    // 0xe877ae0..0xe877ae5: basic block 23
    // 0xe877ae0  cmp r12,rsi
    // 0xe877ae3  je short 0xE877B02
    L_0xe877ae0:;
    if (r12_node == rsi_node) goto L_0xe877b02;

    // 0xe877ae5..0xe877aea: basic block 24
    // 0xe877ae5  mov r12,[r12+8]
    L_0xe877ae5:;
    r12_node = r12_node->prev;

    // 0xe877aea..0xe877af2: basic block 25
    // 0xe877aea  cmp qword ptr [r12+0x20],0
    // 0xe877af0  jne short 0xE877AE0
    L_0xe877aea:;
    if (r12_node->key.length != 0) goto L_0xe877ae0;

    // 0xe877af2..0xe877b02: basic block 26
    // 0xe877af2  mov rax,[rbp-0x10]
    // 0xe877af6  mov [rax],r12
    // 0xe877af9  mov byte ptr [rax+8],0
    // 0xe877afd  jmp 0xE877E1D
    L_0xe877af2:;
    out_ptr->node = r12_node;
    out_ptr->inserted = 0;
    goto L_0xe877e1d;

    // 0xe877b02..0xe877b05: basic block 27
    // 0xe877b02  mov rsi,r12
    L_0xe877b02:;
    rsi_node = r12_node;

    // 0xe877b05..0xe877b19: basic block 28
    // 0xe877b05  mov rax,0x1FFFFFFFFFFFFFF
    // 0xe877b0f  cmp [rdi+0x10],rax
    // 0xe877b13  je 0xE877E75
    L_0xe877b05:;
    if (rdi->size == 0x1FFFFFFFFFFFFFFULL) goto L_0xe877e75;

    // 0xe877b19..0xe877b5b: basic block 29
    // 0xe877b19  lea rax,[rdi+8]
    // 0xe877b1d  mov [rbp-0x20],rax
    // 0xe877b21  mov qword ptr [rbp-0x18],0
    // 0xe877b29  mov rcx,[0x1233E1A8]
    // 0xe877b30  mov rax,[rcx]
    // 0xe877b33  mov rax,[rax+8]
    // 0xe877b37  mov r8,[0xF99FFA0]
    // 0xe877b3e  mov qword ptr [rbp-8],0
    // 0xe877b46  mov edx,0x80
    // 0xe877b4b  call r8
    // 0xe877b4e  nop
    // 0xe877b4f  mov rbx,rax
    // 0xe877b52  test rax,rax
    // 0xe877b55  je 0xE877E2E
    L_0xe877b19:;
    {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** alloc_vt = *reinterpret_cast<void***>(alloc_obj);
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::size_t)>(alloc_vt[1]);
        rax_ptr = alloc_fn(alloc_obj, 0x80);
    }
    rbx_node = static_cast<HashNode*>(rax_ptr);
    if (rax_ptr == nullptr) goto L_0xe877e2e;

    // 0xe877b5b..0xe877b75: basic block 30
    // 0xe877b5b  mov [rbp-0x18],rbx
    // 0xe877b5f  xorps xmm0,xmm0
    // 0xe877b62  movups [rbx+0x20],xmm0
    // 0xe877b66  movups [rbx+0x10],xmm0
    // 0xe877b6a  mov r12,[r14+0x10]
    // 0xe877b6e  cmp qword ptr [r14+0x18],0x10
    // 0xe877b73  jb short 0xE877B78
    L_0xe877b5b:;
    std::memset(&rbx_node->key, 0, 0x20);
    r12_len = r14_key->length;
    r14_str = r14_key->data.inline_buf;
    if (r14_key->capacity < 0x10) goto L_0xe877b78;

    // 0xe877b75..0xe877b78: basic block 31
    // 0xe877b75  mov r14,[r14]
    L_0xe877b75:;
    r14_str = r14_key->data.ptr;

    // 0xe877b78..0xe877b81: basic block 32
    // 0xe877b78  test r12,r12
    // 0xe877b7b  js 0xE877E81
    L_0xe877b78:;
    if (static_cast<std::int64_t>(r12_len) < 0) goto L_0xe877e81;

    // 0xe877b81..0xe877b8e: basic block 33
    // 0xe877b81  mov rax,rbx
    // 0xe877b84  add rax,0x10
    // 0xe877b88  cmp r12,0xF
    // 0xe877b8c  ja short 0xE877BA9
    L_0xe877b81:;
    if (r12_len > 0xF) goto L_0xe877ba9;

    // 0xe877b8e..0xe877ba9: basic block 34
    // 0xe877b8e  mov [rbx+0x20],r12
    // 0xe877b92  mov qword ptr [rbx+0x28],0xF
    // 0xe877b9a  movups xmm0,[r14]
    // 0xe877b9e  movups [rax],xmm0
    // 0xe877ba1  mov r12,rax
    // 0xe877ba4  jmp 0xE877C43
    L_0xe877b8e:;
    rbx_node->key.length = r12_len;
    rbx_node->key.capacity = 0xF;
    std::memcpy(rbx_node->key.data.inline_buf, r14_str, 16);
    r12_key_ptr = rbx_node->key.data.inline_buf;
    goto L_0xe877c43;

    // 0xe877ba9..0xe877bd9: basic block 35
    // 0xe877ba9  mov [rbp-0x30],rax
    // 0xe877bad  mov rdx,r12
    // 0xe877bb0  or rdx,0xF
    // 0xe877bb4  cmp rdx,0x17
    // 0xe877bb8  mov r15d,0x16
    // 0xe877bbe  cmovae r15,rdx
    // 0xe877bc2  mov rcx,[0x1233E1A8]
    // 0xe877bc9  mov rax,[rcx]
    // 0xe877bcc  mov rax,[rax+8]
    // 0xe877bd0  cmp rdx,0xFFF
    // 0xe877bd7  jb short 0xE877C06
    L_0xe877ba9:;
    r12_key_ptr = rbx_node->key.data.inline_buf;
    {
        std::uint64_t rdx_or = r12_len | 0xF;
        r15_cap = (rdx_or >= 0x17) ? rdx_or : 0x16ULL;
        if (rdx_or < 0xFFF) goto L_0xe877c06;
    }

    // 0xe877bd9..0xe877bf5: basic block 36
    // 0xe877bd9  lea rdx,[r15+0x28]
    // 0xe877bdd  mov r8,[0xF99FFA0]
    // 0xe877be4  mov [rbp-8],rbx
    // 0xe877be8  call r8
    // 0xe877beb  nop
    // 0xe877bec  test rax,rax
    // 0xe877bef  je 0xE877E46
    L_0xe877bd9:;
    {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** alloc_vt = *reinterpret_cast<void***>(alloc_obj);
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::size_t)>(alloc_vt[1]);
        rax_ptr = alloc_fn(alloc_obj, r15_cap + 0x28);
    }
    if (rax_ptr == nullptr) goto L_0xe877e46;

    // 0xe877bf5..0xe877c06: basic block 37
    // 0xe877bf5  mov rcx,rax
    // 0xe877bf8  add rax,0x27
    // 0xe877bfc  and rax,0xFFFFFFFFFFFFFFE0
    // 0xe877c00  mov [rax-8],rcx
    // 0xe877c04  jmp short 0xE877C22
    L_0xe877bf5:;
    {
        std::uintptr_t raw_ptr = reinterpret_cast<std::uintptr_t>(rax_ptr);
        std::uintptr_t aligned = (raw_ptr + 0x27) & ~0x1FULL;
        *reinterpret_cast<std::uintptr_t*>(aligned - 8) = raw_ptr;
        rax_ptr = reinterpret_cast<void*>(aligned);
    }
    goto L_0xe877c22;

    // 0xe877c06..0xe877c22: basic block 38
    // 0xe877c06  lea rdx,[r15+1]
    // 0xe877c0a  mov r8,[0xF99FFA0]
    // 0xe877c11  mov [rbp-8],rbx
    // 0xe877c15  call r8
    // 0xe877c18  nop
    // 0xe877c19  test rax,rax
    // 0xe877c1c  je 0xE877E60
    L_0xe877c06:;
    {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** alloc_vt = *reinterpret_cast<void***>(alloc_obj);
        auto alloc_fn = reinterpret_cast<void* (*)(void*, std::size_t)>(alloc_vt[1]);
        rax_ptr = alloc_fn(alloc_obj, r15_cap + 1);
    }
    if (rax_ptr == nullptr) goto L_0xe877e60;

    // 0xe877c22..0xe877c43: basic block 39
    // 0xe877c22  mov [rbx+0x10],rax
    // 0xe877c26  mov [rbx+0x20],r12
    // 0xe877c2a  mov [rbx+0x28],r15
    // 0xe877c2e  inc r12
    // 0xe877c31  mov rcx,rax
    // 0xe877c34  mov rdx,r14
    // 0xe877c37  mov r8,r12
    // 0xe877c3a  call 0xEEC6EC0
    // 0xe877c3f  mov r12,[rbp-0x30]
    L_0xe877c22:;
    rbx_node->key.data.ptr = static_cast<const char*>(rax_ptr);
    rbx_node->key.length = r12_len;
    rbx_node->key.capacity = r15_cap;
    sub_eec6ec0(rax_ptr, r14_str, r12_len + 1);

    // 0xe877c43..0xe877c50: basic block 40
    // 0xe877c43  mov byte ptr [rbx+0x7C],0
    // 0xe877c47  mov rax,[rdi+0x10]
    // 0xe877c4b  inc rax
    // 0xe877c4e  js short 0xE877C5A
    L_0xe877c43:;
    rbx_node->value_flag = 0;
    {
        std::uint64_t new_size = rdi->size + 1;
        if (static_cast<std::int64_t>(new_size) < 0) goto L_0xe877c5a;

    // 0xe877c50..0xe877c5a: basic block 41
    // 0xe877c50  xorps xmm0,xmm0
    // 0xe877c53  cvtsi2ss xmm0,rax
    // 0xe877c58  jmp short 0xE877C72
    L_0xe877c50:;
        xmm0_f = static_cast<float>(static_cast<std::int64_t>(new_size));
        goto L_0xe877c72;

    // 0xe877c5a..0xe877c72: basic block 42
    // 0xe877c5a  mov rcx,rax
    // 0xe877c5d  shr rcx,1
    // 0xe877c60  and eax,1
    // 0xe877c63  or rax,rcx
    // 0xe877c66  xorps xmm0,xmm0
    // 0xe877c69  cvtsi2ss xmm0,rax
    // 0xe877c6e  addss xmm0,xmm0
    L_0xe877c5a:;
        xmm0_f = static_cast<float>(static_cast<std::int64_t>((new_size >> 1) | (new_size & 1ULL)));
        xmm0_f += xmm0_f;
    }

    // 0xe877c72..0xe877c7f: basic block 43
    // 0xe877c72  movss xmm1,[rdi]
    // 0xe877c76  mov r14,[rdi+0x38]
    // 0xe877c7a  test r14,r14
    // 0xe877c7d  js short 0xE877C86
    L_0xe877c72:;
    xmm1_f = rdi->max_load_factor;
    r14_u64 = rdi->bucket_count;
    if (static_cast<std::int64_t>(r14_u64) < 0) goto L_0xe877c86;

    // 0xe877c7f..0xe877c86: basic block 44
    // 0xe877c7f  cvtsi2ss xmm2,r14
    // 0xe877c84  jmp short 0xE877C9E
    L_0xe877c7f:;
    xmm2_f = static_cast<float>(static_cast<std::int64_t>(r14_u64));
    goto L_0xe877c9e;

    // 0xe877c86..0xe877c9e: basic block 45
    // 0xe877c86  mov rax,r14
    // 0xe877c89  shr rax,1
    // 0xe877c8c  mov ecx,r14d
    // 0xe877c8f  and ecx,1
    // 0xe877c92  or rcx,rax
    // 0xe877c95  cvtsi2ss xmm2,rcx
    // 0xe877c9a  addss xmm2,xmm2
    L_0xe877c86:;
    xmm2_f = static_cast<float>(static_cast<std::int64_t>((r14_u64 >> 1) | (r14_u64 & 1ULL)));
    xmm2_f += xmm2_f;

    // 0xe877c9e..0xe877cae: basic block 46
    // 0xe877c9e  movaps xmm3,xmm0
    // 0xe877ca1  divss xmm3,xmm2
    // 0xe877ca5  ucomiss xmm3,xmm1
    // 0xe877ca8  jbe 0xE877DB8
    L_0xe877c9e:;
    xmm3_f = xmm0_f / xmm2_f;
    if (!(xmm3_f > xmm1_f)) goto L_0xe877db8;

    // 0xe877cae..0xe877ce8: basic block 47
    // 0xe877cae  divss xmm0,xmm1
    // 0xe877cb2  call 0xEEC73F0
    // 0xe877cb7  cvttss2si rax,xmm0
    // 0xe877cbc  mov rcx,rax
    // 0xe877cbf  subss xmm0,[0xEEE6700]
    // 0xe877cc7  cvttss2si rdx,xmm0
    // 0xe877ccc  sar rcx,0x3F
    // 0xe877cd0  and rdx,rcx
    // 0xe877cd3  or rdx,rax
    // 0xe877cd6  cmp rdx,9
    // 0xe877cda  mov eax,8
    // 0xe877cdf  cmovae rax,rdx
    // 0xe877ce3  cmp r14,rax
    // 0xe877ce6  jae short 0xE877D05
    L_0xe877cae:;
    {
        xmm0_f = sub_eec73f0(xmm0_f / xmm1_f);
        std::int64_t rax_i = static_cast<std::int64_t>(xmm0_f);
        std::int64_t rcx_mask = rax_i >> 63;
        float thresh = native::gameData<float>(0xEEE6700);
        std::int64_t rdx_i = static_cast<std::int64_t>(xmm0_f - thresh);
        std::uint64_t rdx_u = static_cast<std::uint64_t>((rdx_i & rcx_mask) | rax_i);
        std::uint64_t rax_u = (rdx_u >= 9ULL) ? rdx_u : 8ULL;
        if (r14_u64 >= rax_u) goto L_0xe877d05;

    // 0xe877ce8..0xe877d05: basic block 48
    // 0xe877ce8  lea rcx,[r14*8]
    // 0xe877cf0  cmp rcx,rax
    // 0xe877cf3  cmovbe rcx,rax
    // 0xe877cf7  cmp r14,0x200
    // 0xe877cfe  cmovae rcx,rax
    // 0xe877d02  mov r14,rcx
    L_0xe877ce8:;
        std::uint64_t rcx_u = r14_u64 * 8ULL;
        if (rcx_u <= rax_u) rcx_u = rax_u;
        if (r14_u64 >= 0x200ULL) rcx_u = rax_u;
        r14_u64 = rcx_u;
    }

    // 0xe877d05..0xe877d32: basic block 49
    // 0xe877d05  mov rcx,rdi
    // 0xe877d08  mov rdx,r14
    // 0xe877d0b  call 0x77D80
    // 0xe877d10  nop
    // 0xe877d11  mov rax,[rdi+0x30]
    // 0xe877d15  and rax,r13
    // 0xe877d18  mov rsi,[rdi+8]
    // 0xe877d1c  mov rcx,[rdi+0x18]
    // 0xe877d20  shl rax,4
    // 0xe877d24  mov r15,[rcx+rax+8]
    // 0xe877d29  cmp r15,rsi
    // 0xe877d2c  je 0xE877DB8
    L_0xe877d05:;
    sub_77d80(reinterpret_cast<HashTable*>(rdi), r14_u64);
    bucket_idx = (rdi->mask & r13_hash) << 1;
    rsi_node = rdi->sentinel;
    r15_node = rdi->buckets[bucket_idx + 1];
    if (r15_node == rsi_node) goto L_0xe877db8;

    // 0xe877d32..0xe877d3d: basic block 50
    // 0xe877d32  mov r14,[rbx+0x20]
    // 0xe877d36  cmp qword ptr [rbx+0x28],0x10
    // 0xe877d3b  jb short 0xE877D41
    L_0xe877d32:;
    r14_u64 = rbx_node->key.length;
    if (rbx_node->key.capacity < 0x10) goto L_0xe877d41;

    // 0xe877d3d..0xe877d41: basic block 51
    // 0xe877d3d  mov r12,[rbx+0x10]
    L_0xe877d3d:;
    r12_key_ptr = rbx_node->key.data.ptr;

    // 0xe877d41..0xe877d4a: basic block 52
    // 0xe877d41  mov rsi,[rcx+rax]
    // 0xe877d45  test r14,r14
    // 0xe877d48  je short 0xE877DA4
    L_0xe877d41:;
    rsi_node = rdi->buckets[bucket_idx];
    if (r14_u64 == 0) goto L_0xe877da4;

    // 0xe877d4a..0xe877d56: basic block 53
    // 0xe877d4a  nop [rax+rax]
    // 0xe877d50  cmp r14,[r15+0x20]
    // 0xe877d54  jne short 0xE877D83
    L_0xe877d4a:;
    if (r14_u64 != r15_node->key.length) goto L_0xe877d83;

    // 0xe877d56..0xe877d5d: basic block 54
    // 0xe877d56  cmp qword ptr [r15+0x28],0x10
    // 0xe877d5b  jb short 0xE877D70
    L_0xe877d56:;
    if (r15_node->key.capacity < 0x10) goto L_0xe877d70;

    // 0xe877d5d..0xe877d63: basic block 55
    // 0xe877d5d  mov rdx,[r15+0x10]
    // 0xe877d61  jmp short 0xE877D74
    L_0xe877d5d:;
    rdx_ptr = r15_node->key.data.ptr;
    goto L_0xe877d74;

    // 0xe877d63..0xe877d70: basic block 56
    // 0xe877d63  nop [rax+rax]
    L_0xe877d63:;

    // 0xe877d70..0xe877d74: basic block 57
    // 0xe877d70  lea rdx,[r15+0x10]
    L_0xe877d70:;
    rdx_ptr = r15_node->key.data.inline_buf;

    // 0xe877d74..0xe877d83: basic block 58
    // 0xe877d74  mov rcx,r12
    // 0xe877d77  mov r8,r14
    // 0xe877d7a  call 0xEEC6EB0
    // 0xe877d7f  test eax,eax
    // 0xe877d81  je short 0xE877DB5
    L_0xe877d74:;
    if (sub_eec6eb0(r12_key_ptr, rdx_ptr, r14_u64) == 0) goto L_0xe877db5;

    // 0xe877d83..0xe877d88: basic block 59
    // 0xe877d83  cmp r15,rsi
    // 0xe877d86  je short 0xE877DB0
    L_0xe877d83:;
    if (r15_node == rsi_node) goto L_0xe877db0;

    // 0xe877d88..0xe877d92: basic block 60
    // 0xe877d88  mov r15,[r15+8]
    // 0xe877d8c  cmp r14,[r15+0x20]
    // 0xe877d90  je short 0xE877D56
    L_0xe877d88:;
    r15_node = r15_node->prev;
    if (r14_u64 == r15_node->key.length) goto L_0xe877d56;

    // 0xe877d92..0xe877d94: basic block 61
    // 0xe877d92  jmp short 0xE877D83
    L_0xe877d92:;
    goto L_0xe877d83;

    // 0xe877d94..0xe877da0: basic block 62
    // 0xe877d94  nop [rax+rax]
    L_0xe877d94:;

    // 0xe877da0..0xe877da4: basic block 63
    // 0xe877da0  mov r15,[r15+8]
    L_0xe877da0:;
    r15_node = r15_node->prev;

    // 0xe877da4..0xe877dab: basic block 64
    // 0xe877da4  cmp qword ptr [r15+0x20],0
    // 0xe877da9  je short 0xE877DB5
    L_0xe877da4:;
    if (r15_node->key.length == 0) goto L_0xe877db5;

    // 0xe877dab..0xe877db0: basic block 65
    // 0xe877dab  cmp r15,rsi
    // 0xe877dae  jne short 0xE877DA0
    L_0xe877dab:;
    if (r15_node != rsi_node) goto L_0xe877da0;

    // 0xe877db0..0xe877db5: basic block 66
    // 0xe877db0  mov rsi,r15
    // 0xe877db3  jmp short 0xE877DB8
    L_0xe877db0:;
    rsi_node = r15_node;
    goto L_0xe877db8;

    // 0xe877db5..0xe877db8: basic block 67
    // 0xe877db5  mov rsi,[r15]
    L_0xe877db5:;
    rsi_node = r15_node->next;

    // 0xe877db8..0xe877dec: basic block 68
    // 0xe877db8  mov qword ptr [rbp-0x18],0
    // 0xe877dc0  mov rcx,[rsi+8]
    // 0xe877dc4  inc qword ptr [rdi+0x10]
    // 0xe877dc8  mov [rbx],rsi
    // 0xe877dcb  mov [rbx+8],rcx
    // 0xe877dcf  mov [rcx],rbx
    // 0xe877dd2  mov [rsi+8],rbx
    // 0xe877dd6  mov r8,[rdi+0x18]
    // 0xe877dda  and r13,[rdi+0x30]
    // 0xe877dde  shl r13,4
    // 0xe877de2  mov rdx,[r8+r13]
    // 0xe877de6  cmp rdx,[rdi+8]
    // 0xe877dea  je short 0xE877E03
    L_0xe877db8:;
    rcx_node = rsi_node->prev;
    ++rdi->size;
    rbx_node->next = rsi_node;
    rbx_node->prev = rcx_node;
    rcx_node->next = rbx_node;
    rsi_node->prev = rbx_node;
    bucket_idx = (r13_hash & rdi->mask) << 1;
    rdx_node = rdi->buckets[bucket_idx];
    if (rdx_node == rdi->sentinel) goto L_0xe877e03;

    // 0xe877dec..0xe877df1: basic block 69
    // 0xe877dec  cmp rdx,rsi
    // 0xe877def  je short 0xE877E0E
    L_0xe877dec:;
    if (rdx_node == rsi_node) goto L_0xe877e0e;

    // 0xe877df1..0xe877dfc: basic block 70
    // 0xe877df1  cmp [r8+r13+8],rcx
    // 0xe877df6  mov rax,[rbp-0x10]
    // 0xe877dfa  jne short 0xE877E16
    L_0xe877df1:;
    if (rdi->buckets[bucket_idx + 1] != rcx_node) goto L_0xe877e16;

    // 0xe877dfc..0xe877e03: basic block 71
    // 0xe877dfc  mov [r8+r13+8],rbx
    // 0xe877e01  jmp short 0xE877E16
    L_0xe877dfc:;
    rdi->buckets[bucket_idx + 1] = rbx_node;
    goto L_0xe877e16;

    // 0xe877e03..0xe877e0e: basic block 72
    // 0xe877e03  mov [r8+r13],rbx
    // 0xe877e07  mov [r8+r13+8],rbx
    // 0xe877e0c  jmp short 0xE877E12
    L_0xe877e03:;
    rdi->buckets[bucket_idx] = rbx_node;
    rdi->buckets[bucket_idx + 1] = rbx_node;
    goto L_0xe877e12;

    // 0xe877e0e..0xe877e12: basic block 73
    // 0xe877e0e  mov [r8+r13],rbx
    L_0xe877e0e:;
    rdi->buckets[bucket_idx] = rbx_node;

    // 0xe877e12..0xe877e16: basic block 74
    // 0xe877e12  mov rax,[rbp-0x10]
    L_0xe877e12:;

    // 0xe877e16..0xe877e1d: basic block 75
    // 0xe877e16  mov [rax],rbx
    // 0xe877e19  mov byte ptr [rax+8],1
    L_0xe877e16:;
    out_ptr->node = rbx_node;
    out_ptr->inserted = 1;

    // 0xe877e1d..0xe877e2e: basic block 76
    // 0xe877e1d  add rsp,0x58
    // 0xe877e21  pop rbx
    // 0xe877e22  pop rdi
    // 0xe877e23  pop rsi
    // 0xe877e24  pop r12
    // 0xe877e26  pop r13
    // 0xe877e28  pop r14
    // 0xe877e2a  pop r15
    // 0xe877e2c  pop rbp
    // 0xe877e2d  ret
    L_0xe877e1d:;
    return out_ptr;

    // 0xe877e2e..0xe877e46: basic block 77
    // 0xe877e2e  mov qword ptr [rbp-8],0
    // 0xe877e36  mov ecx,0x80
    // 0xe877e3b  call 0x9BC830
    // 0xe877e40  nop
    // 0xe877e41  jmp 0xE877B5B
    L_0xe877e2e:;
    sub_9bc830(0x80);
    goto L_0xe877b5b;

    // 0xe877e46..0xe877e60: basic block 78
    // 0xe877e46  mov [rbp-8],rbx
    // 0xe877e4a  lea rcx,[r15+0x28]
    // 0xe877e4e  mov [rbp-0x28],rax
    // 0xe877e52  call 0x9BC830
    // 0xe877e57  mov rax,[rbp-0x28]
    // 0xe877e5b  jmp 0xE877BF5
    L_0xe877e46:;
    sub_9bc830(r15_cap + 0x28);
    goto L_0xe877bf5;

    // 0xe877e60..0xe877e75: basic block 79
    // 0xe877e60  mov [rbp-8],rbx
    // 0xe877e64  lea rcx,[r15+1]
    // 0xe877e68  call 0x9BC830
    // 0xe877e6d  nop
    // 0xe877e6e  xor eax,eax
    // 0xe877e70  jmp 0xE877C22
    L_0xe877e60:;
    sub_9bc830(r15_cap + 1);
    rax_ptr = nullptr;
    goto L_0xe877c22;

    // 0xe877e75..0xe877e81: basic block 80
    // 0xe877e75  lea rcx,[0xF5B2BCD]
    // 0xe877e7c  call 0xEEC5850
    L_0xe877e75:;
    sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));

    // 0xe877e81..0xe877e8c: basic block 81
    // 0xe877e81  mov [rbp-8],rbx
    // 0xe877e85  call 0x75720
    // 0xe877e8a  nop
    // 0xe877e8b  int3
    L_0xe877e81:;
    sub_75720();
    return out_ptr;
}

} // namespace native::helpers
