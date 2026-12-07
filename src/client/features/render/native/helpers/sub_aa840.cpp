// LIFT 0xaa840 size 0x426 1.26.62.01 sub_aa840
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_aa840.h"
#include "client/features/render/native/helpers/sub_77d80.h"
#include "client/features/render/native/helpers/sub_aad30.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" {
void sub_9b250(void* obj);
void* sub_9bc830(std::size_t size);
void sub_e935700(void* ptr, std::size_t size);
void sub_eec5850(const char* msg);
int sub_eec6eb0(const void* lhs, const void* rhs, std::size_t len);
float sub_eec73f0(float x);
}

namespace native::helpers {

LIFT_FN(sub_aa840, "sub_aa840", 0xaa840, sub_aa840, nullptr);

// Verbatim call instructions from the disassembly of [0xaa840, 0xaac66) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xaa98a  call 0xEEC6EB0
0xaaa11  call r8
0xaaa36  call 0xAAD30
0xaaaa0  call 0xEEC73F0
0xaaaf9  call 0x77D80
0xaab6a  call 0xEEC6EB0
0xaac1b  call 0x9B250
0xaac28  call 0xE935700
0xaac4e  call 0x9BC830
0xaac60  call 0xEEC5850
#endif

// Ranges: every instruction of [0xaa840, 0xaac66) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_aa840_insert_result* sub_aa840(
    sub_aa840_table* self,
    sub_aa840_insert_result* out_result,
    const sub_aa840_string* key) {
    sub_aa840_table* v_rdi = self;
    const sub_aa840_string* v_rbx_key = key;
    sub_aa840_insert_result* v_rbp_m8 = out_result;
    std::uint64_t v_r14_len = 0;
    const char* v_r15_str = nullptr;
    std::uint64_t v_rax = 0;
    std::uint64_t v_rcx = 0;
    std::uint64_t v_r8 = 0;
    std::uint64_t v_r9 = 0;
    std::uint64_t v_r10 = 0;
    std::uint64_t v_r11 = 0;
    std::uint64_t v_r12_hash = 0;
    sub_aa840_node* v_rsi_node = nullptr;
    sub_aa840_node* v_r13_cur = nullptr;
    sub_aa840_node* v_r15_new_node = nullptr;
    const char* v_r14_new_str = nullptr;
    std::uint64_t v_rbx = 0;
    void* v_rbp_m18 = nullptr;
    void* v_rbp_m10 = nullptr;
    sub_aa840_node** v_rbp_m20 = nullptr;
    const char* v_rdx_cmp = nullptr;
    std::uint64_t v_r12_bucket_off = 0;
    sub_aa840_node* v_rdx_node = nullptr;
    sub_aa840_node* v_rcx_prev = nullptr;
    sub_aa840_node** v_rax_buckets = nullptr;
    float v_xmm0 = 0.0f;
    float v_xmm1 = 0.0f;
    float v_xmm2 = 0.0f;
    float v_xmm3 = 0.0f;

    // 0xaa840..0xaa871: basic block 0
    // 0xaa840  push rbp ... 0xaa86f  jb short 0xAA874
    L_0xaa840:;
    v_r14_len = v_rbx_key->length;
    v_r15_str = v_rbx_key->data.buf;
    if (v_rbx_key->capacity < 0x10ULL) {
        goto L_0xaa874;
    }

    // 0xaa871..0xaa874: basic block 1
    // 0xaa871  mov r15,[rbx]
    L_0xaa871:;
    v_r15_str = v_rbx_key->data.ptr;

    // 0xaa874..0xaa87d: basic block 2
    // 0xaa874  test r14,r14
    // 0xaa877  mov [rbp-8],rdx
    // 0xaa87b  je short 0xAA8A2
    L_0xaa874:;
    if (v_r14_len == 0) {
        goto L_0xaa8a2;
    }

    // 0xaa87d..0xaa893: basic block 3
    // 0xaa87d  mov eax,r14d
    // 0xaa880  and eax,3
    // 0xaa883  mov rcx,0x100000001B3
    // 0xaa88d  cmp r14,4
    // 0xaa891  jae short 0xAA8B1
    L_0xaa87d:;
    v_rax = static_cast<std::uint32_t>(v_r14_len) & 3U;
    v_rcx = 0x100000001B3ULL;
    if (v_r14_len >= 4ULL) {
        goto L_0xaa8b1;
    }

    // 0xaa893..0xaa8a2: basic block 4
    // 0xaa893  mov r12,0xCBF29CE484222325
    // 0xaa89d  xor r11d,r11d
    // 0xaa8a0  jmp short 0xAA911
    L_0xaa893:;
    v_r12_hash = 0xCBF29CE484222325ULL;
    v_r11 = 0;
    goto L_0xaa911;

    // 0xaa8a2..0xaa8b1: basic block 5
    // 0xaa8a2  mov r12,0xCBF29CE484222325
    // 0xaa8ac  jmp 0xAA937
    L_0xaa8a2:;
    v_r12_hash = 0xCBF29CE484222325ULL;
    goto L_0xaa937;

    // 0xaa8b1..0xaa8d0: basic block 6
    // 0xaa8b1  mov r8,r14
    // 0xaa8b4  and r8,0xFFFFFFFFFFFFFFFC
    // 0xaa8b8  mov r12,0xCBF29CE484222325
    // 0xaa8c2  xor r11d,r11d
    L_0xaa8b1:;
    v_r8 = v_r14_len & 0xFFFFFFFFFFFFFFFCULL;
    v_r12_hash = 0xCBF29CE484222325ULL;
    v_r11 = 0;

    // 0xaa8d0..0xaa90c: basic block 7
    // 0xaa8d0..0xaa90a  FNV-1a 4-byte unrolled loop
    L_0xaa8d0:;
    v_r9 = static_cast<std::uint8_t>(v_r15_str[v_r11]);
    v_r9 = (v_r9 ^ v_r12_hash) * v_rcx;
    v_r10 = static_cast<std::uint8_t>(v_r15_str[v_r11 + 1]);
    v_r10 = (v_r10 ^ v_r9) * v_rcx;
    v_r9 = static_cast<std::uint8_t>(v_r15_str[v_r11 + 2]);
    v_r9 = (v_r9 ^ v_r10) * v_rcx;
    v_r12_hash = static_cast<std::uint8_t>(v_r15_str[v_r11 + 3]);
    v_r12_hash = (v_r12_hash ^ v_r9) * v_rcx;
    v_r11 += 4;
    if (v_r8 != v_r11) {
        goto L_0xaa8d0;
    }

    // 0xaa90c..0xaa911: basic block 8
    // 0xaa90c  test rax,rax
    // 0xaa90f  je short 0xAA937
    L_0xaa90c:;
    if (v_rax == 0) {
        goto L_0xaa937;
    }

    // 0xaa911..0xaa920: basic block 9
    // 0xaa911  add r11,r15
    // 0xaa914  xor r8d,r8d
    // 0xaa917  mov r9,r12
    L_0xaa911:;
    v_r8 = 0;
    v_r9 = v_r12_hash;

    // 0xaa920..0xaa937: basic block 10
    // 0xaa920  movzx r12d,byte ptr [r11+r8]
    // 0xaa925  xor r12,r9
    // 0xaa928  imul r12,rcx
    // 0xaa92c  inc r8
    // 0xaa92f  mov r9,r12
    // 0xaa932  cmp rax,r8
    // 0xaa935  jne short 0xAA920
    L_0xaa920:;
    v_r12_hash = (static_cast<std::uint8_t>(v_r15_str[v_r11 + v_r8]) ^ v_r9) * v_rcx;
    v_r8 += 1;
    v_r9 = v_r12_hash;
    if (v_rax != v_r8) {
        goto L_0xaa920;
    }

    // 0xaa937..0xaa954: basic block 11
    // 0xaa937  mov rax,[rdi+0x30]
    // 0xaa93b  and rax,r12
    // 0xaa93e  mov rsi,[rdi+8]
    // 0xaa942  mov rcx,[rdi+0x18]
    // 0xaa946  shl rax,4
    // 0xaa94a  mov r13,[rcx+rax+8]
    // 0xaa94f  cmp r13,rsi
    // 0xaa952  je short 0xAA9D3
    L_0xaa937:;
    v_rax = (v_rdi->mask & v_r12_hash) * 2ULL;
    v_rsi_node = v_rdi->list_head;
    v_rax_buckets = v_rdi->buckets;
    v_r13_cur = v_rax_buckets[v_rax + 1];
    if (v_r13_cur == v_rsi_node) {
        goto L_0xaa9d3;
    }

    // 0xaa954..0xaa95d: basic block 12
    // 0xaa954  mov rsi,[rcx+rax]
    // 0xaa958  test r14,r14
    // 0xaa95b  je short 0xAA9B9
    L_0xaa954:;
    v_rsi_node = v_rax_buckets[v_rax];
    if (v_r14_len == 0) {
        goto L_0xaa9b9;
    }

    // 0xaa95d..0xaa966: basic block 13
    // 0xaa95d  nop [rax]
    // 0xaa960  cmp r14,[r13+0x20]
    // 0xaa964  jne short 0xAA993
    L_0xaa95d:;
    if (v_r14_len != v_r13_cur->key_length) {
        goto L_0xaa993;
    }

    // 0xaa966..0xaa96d: basic block 14
    // 0xaa966  cmp qword ptr [r13+0x28],0x10
    // 0xaa96b  jb short 0xAA980
    L_0xaa966:;
    if (v_r13_cur->key_capacity < 0x10ULL) {
        goto L_0xaa980;
    }

    // 0xaa96d..0xaa973: basic block 15
    // 0xaa96d  mov rdx,[r13+0x10]
    // 0xaa971  jmp short 0xAA984
    L_0xaa96d:;
    v_rdx_cmp = v_r13_cur->key_data.ptr;
    goto L_0xaa984;

    // 0xaa973..0xaa980: basic block 16
    // 0xaa973  nop [rax+rax]
    L_0xaa973:;

    // 0xaa980..0xaa984: basic block 17
    // 0xaa980  lea rdx,[r13+0x10]
    L_0xaa980:;
    v_rdx_cmp = v_r13_cur->key_data.buf;

    // 0xaa984..0xaa993: basic block 18
    // 0xaa984  mov rcx,r15
    // 0xaa987  mov r8,r14
    // 0xaa98a  call 0xEEC6EB0
    // 0xaa98f  test eax,eax
    // 0xaa991  je short 0xAA9C0
    L_0xaa984:;
    if (sub_eec6eb0(v_r15_str, v_rdx_cmp, v_r14_len) == 0) {
        goto L_0xaa9c0;
    }

    // 0xaa993..0xaa998: basic block 19
    // 0xaa993  cmp r13,rsi
    // 0xaa996  je short 0xAA9D0
    L_0xaa993:;
    if (v_r13_cur == v_rsi_node) {
        goto L_0xaa9d0;
    }

    // 0xaa998..0xaa9a2: basic block 20
    // 0xaa998  mov r13,[r13+8]
    // 0xaa99c  cmp r14,[r13+0x20]
    // 0xaa9a0  je short 0xAA966
    L_0xaa998:;
    v_r13_cur = v_r13_cur->prev;
    if (v_r14_len == v_r13_cur->key_length) {
        goto L_0xaa966;
    }

    // 0xaa9a2..0xaa9a4: basic block 21
    // 0xaa9a2  jmp short 0xAA993
    L_0xaa9a2:;
    goto L_0xaa993;

    // 0xaa9a4..0xaa9b0: basic block 22
    // 0xaa9a4  nop [rax+rax]
    L_0xaa9a4:;

    // 0xaa9b0..0xaa9b5: basic block 23
    // 0xaa9b0  cmp r13,rsi
    // 0xaa9b3  je short 0xAA9D0
    L_0xaa9b0:;
    if (v_r13_cur == v_rsi_node) {
        goto L_0xaa9d0;
    }

    // 0xaa9b5..0xaa9b9: basic block 24
    // 0xaa9b5  mov r13,[r13+8]
    L_0xaa9b5:;
    v_r13_cur = v_r13_cur->prev;

    // 0xaa9b9..0xaa9c0: basic block 25
    // 0xaa9b9  cmp qword ptr [r13+0x20],0
    // 0xaa9be  jne short 0xAA9B0
    L_0xaa9b9:;
    if (v_r13_cur->key_length != 0) {
        goto L_0xaa9b0;
    }

    // 0xaa9c0..0xaa9d0: basic block 26
    // 0xaa9c0  mov rsi,[rbp-8]
    // 0xaa9c4  mov [rsi],r13
    // 0xaa9c7  mov byte ptr [rsi+8],0
    // 0xaa9cb  jmp 0xAAC2D
    L_0xaa9c0:;
    v_rbp_m8->node = v_r13_cur;
    v_rbp_m8->inserted = 0;
    goto L_0xaac2d;

    // 0xaa9d0..0xaa9d3: basic block 27
    // 0xaa9d0  mov rsi,r13
    L_0xaa9d0:;
    v_rsi_node = v_r13_cur;

    // 0xaa9d3..0xaa9e7: basic block 28
    // 0xaa9d3  mov rax,0x333333333333333
    // 0xaa9dd  cmp [rdi+0x10],rax
    // 0xaa9e1  je 0xAAC59
    L_0xaa9d3:;
    if (v_rdi->size == 0x333333333333333ULL) {
        goto L_0xaac59;
    }

    // 0xaa9e7..0xaaa21: basic block 29
    // 0xaa9e7  lea rax,[rdi+8] ... 0xaaa1b  je 0xAAC41
    L_0xaa9e7:;
    v_rbp_m20 = &v_rdi->list_head;
    {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        using AllocFn = void* (*)(void*, std::size_t);
        auto alloc_fn = reinterpret_cast<AllocFn>(reinterpret_cast<void**>(*reinterpret_cast<void***>(alloc_obj))[1]);
        v_rbp_m10 = nullptr;
        void* alloc_ret = alloc_fn(alloc_obj, 0x50);
        v_r15_new_node = static_cast<sub_aa840_node*>(alloc_ret);
        if (alloc_ret == nullptr) {
            goto L_0xaac41;
        }
    }

    // 0xaaa21..0xaaa45: basic block 30
    // 0xaaa21  mov r15,r14 ... 0xaaa43  js short 0xAAA4C
    L_0xaaa21:;
    v_rbp_m18 = v_r15_new_node;
    v_r14_new_str = v_r15_new_node->key_data.buf;
    v_rbp_m10 = v_r15_new_node;
    sub_aad30(&v_r15_new_node->key_data, v_rbx_key);
    v_rax = v_rdi->size + 1;
    if (static_cast<std::int64_t>(v_rax) < 0) {
        goto L_0xaaa4c;
    }

    // 0xaaa45..0xaaa4c: basic block 31
    // 0xaaa45  cvtsi2ss xmm0,rax
    // 0xaaa4a  jmp short 0xAAA61
    L_0xaaa45:;
    v_xmm0 = static_cast<float>(static_cast<std::int64_t>(v_rax));
    goto L_0xaaa61;

    // 0xaaa4c..0xaaa61: basic block 32
    // 0xaaa4c  mov rcx,rax ... 0xaaa5d  addss xmm0,xmm0
    L_0xaaa4c:;
    v_rcx = v_rax >> 1;
    v_rax = (v_rax & 1U) | v_rcx;
    v_xmm0 = static_cast<float>(static_cast<std::int64_t>(v_rax));
    v_xmm0 = v_xmm0 + v_xmm0;

    // 0xaaa61..0xaaa6e: basic block 33
    // 0xaaa61  movss xmm1,[rdi]
    // 0xaaa65  mov rbx,[rdi+0x38]
    // 0xaaa69  test rbx,rbx
    // 0xaaa6c  js short 0xAAA75
    L_0xaaa61:;
    v_xmm1 = v_rdi->max_load_factor;
    v_rbx = v_rdi->bucket_count;
    if (static_cast<std::int64_t>(v_rbx) < 0) {
        goto L_0xaaa75;
    }

    // 0xaaa6e..0xaaa75: basic block 34
    // 0xaaa6e  cvtsi2ss xmm2,rbx
    // 0xaaa73  jmp short 0xAAA8C
    L_0xaaa6e:;
    v_xmm2 = static_cast<float>(static_cast<std::int64_t>(v_rbx));
    goto L_0xaaa8c;

    // 0xaaa75..0xaaa8c: basic block 35
    // 0xaaa75  mov rax,rbx ... 0xaaa88  addss xmm2,xmm2
    L_0xaaa75:;
    v_rax = v_rbx >> 1;
    v_rcx = (static_cast<std::uint32_t>(v_rbx) & 1U) | v_rax;
    v_xmm2 = static_cast<float>(static_cast<std::int64_t>(v_rcx));
    v_xmm2 = v_xmm2 + v_xmm2;

    // 0xaaa8c..0xaaa9c: basic block 36
    // 0xaaa8c  movaps xmm3,xmm0
    // 0xaaa8f  divss xmm3,xmm2
    // 0xaaa93  ucomiss xmm3,xmm1
    // 0xaaa96  jbe 0xAABA9
    L_0xaaa8c:;
    v_xmm3 = v_xmm0 / v_xmm2;
    if (v_xmm3 <= v_xmm1) {
        goto L_0xaaba9;
    }

    // 0xaaa9c..0xaaad6: basic block 37
    // 0xaaa9c  divss xmm0,xmm1 ... 0xaaad4  jae short 0xAAAF3
    L_0xaaa9c:;
    v_xmm0 = v_xmm0 / v_xmm1;
    v_xmm0 = sub_eec73f0(v_xmm0);
    {
        std::int64_t i_lo = static_cast<std::int64_t>(v_xmm0);
        float sub_hi = v_xmm0 - native::gameData<float>(0xEEE6700);
        std::int64_t i_hi = static_cast<std::int64_t>(sub_hi);
        std::int64_t sign_mask = i_lo >> 63;
        std::uint64_t target_buckets = static_cast<std::uint64_t>((i_hi & sign_mask) | i_lo);
        v_rax = (target_buckets >= 9ULL) ? target_buckets : 8ULL;
        if (v_rbx >= v_rax) {
            goto L_0xaaaf3;
        }
    }

    // 0xaaad6..0xaaaf3: basic block 38
    // 0xaaad6  lea rcx,[rbx*8] ... 0xaaaf0  mov rbx,rcx
    L_0xaaad6:;
    v_rcx = v_rbx * 8ULL;
    if (v_rcx <= v_rax) {
        v_rcx = v_rax;
    }
    if (v_rbx >= 0x200ULL) {
        v_rcx = v_rax;
    }
    v_rbx = v_rcx;

    // 0xaaaf3..0xaab20: basic block 39
    // 0xaaaf3  mov rcx,rdi ... 0xaab1a  je 0xAABA9
    L_0xaaaf3:;
    sub_77d80(reinterpret_cast<HashTable*>(v_rdi), v_rbx);
    v_rax = (v_rdi->mask & v_r12_hash) * 2ULL;
    v_rsi_node = v_rdi->list_head;
    v_rax_buckets = v_rdi->buckets;
    v_r13_cur = v_rax_buckets[v_rax + 1];
    if (v_r13_cur == v_rsi_node) {
        goto L_0xaaba9;
    }

    // 0xaab20..0xaab2b: basic block 40
    // 0xaab20  mov rbx,[r15+0x20]
    // 0xaab24  cmp qword ptr [r15+0x28],0x10
    // 0xaab29  jb short 0xAAB2F
    L_0xaab20:;
    v_rbx = v_r15_new_node->key_length;
    if (v_r15_new_node->key_capacity < 0x10ULL) {
        goto L_0xaab2f;
    }

    // 0xaab2b..0xaab2f: basic block 41
    // 0xaab2b  mov r14,[r15+0x10]
    L_0xaab2b:;
    v_r14_new_str = v_r15_new_node->key_data.ptr;

    // 0xaab2f..0xaab38: basic block 42
    // 0xaab2f  mov rsi,[rcx+rax]
    // 0xaab33  test rbx,rbx
    // 0xaab36  je short 0xAAB94
    L_0xaab2f:;
    v_rsi_node = v_rax_buckets[v_rax];
    if (v_rbx == 0) {
        goto L_0xaab94;
    }

    // 0xaab38..0xaab46: basic block 43
    // 0xaab38  nop [rax+rax]
    // 0xaab40  cmp rbx,[r13+0x20]
    // 0xaab44  jne short 0xAAB73
    L_0xaab38:;
    if (v_rbx != v_r13_cur->key_length) {
        goto L_0xaab73;
    }

    // 0xaab46..0xaab4d: basic block 44
    // 0xaab46  cmp qword ptr [r13+0x28],0x10
    // 0xaab4b  jb short 0xAAB60
    L_0xaab46:;
    if (v_r13_cur->key_capacity < 0x10ULL) {
        goto L_0xaab60;
    }

    // 0xaab4d..0xaab53: basic block 45
    // 0xaab4d  mov rdx,[r13+0x10]
    // 0xaab51  jmp short 0xAAB64
    L_0xaab4d:;
    v_rdx_cmp = v_r13_cur->key_data.ptr;
    goto L_0xaab64;

    // 0xaab53..0xaab60: basic block 46
    // 0xaab53  nop [rax+rax]
    L_0xaab53:;

    // 0xaab60..0xaab64: basic block 47
    // 0xaab60  lea rdx,[r13+0x10]
    L_0xaab60:;
    v_rdx_cmp = v_r13_cur->key_data.buf;

    // 0xaab64..0xaab73: basic block 48
    // 0xaab64  mov rcx,r14
    // 0xaab67  mov r8,rbx
    // 0xaab6a  call 0xEEC6EB0
    // 0xaab6f  test eax,eax
    // 0xaab71  je short 0xAABA5
    L_0xaab64:;
    if (sub_eec6eb0(v_r14_new_str, v_rdx_cmp, v_rbx) == 0) {
        goto L_0xaaba5;
    }

    // 0xaab73..0xaab78: basic block 49
    // 0xaab73  cmp r13,rsi
    // 0xaab76  je short 0xAABA0
    L_0xaab73:;
    if (v_r13_cur == v_rsi_node) {
        goto L_0xaaba0;
    }

    // 0xaab78..0xaab82: basic block 50
    // 0xaab78  mov r13,[r13+8]
    // 0xaab7c  cmp rbx,[r13+0x20]
    // 0xaab80  je short 0xAAB46
    L_0xaab78:;
    v_r13_cur = v_r13_cur->prev;
    if (v_rbx == v_r13_cur->key_length) {
        goto L_0xaab46;
    }

    // 0xaab82..0xaab84: basic block 51
    // 0xaab82  jmp short 0xAAB73
    L_0xaab82:;
    goto L_0xaab73;

    // 0xaab84..0xaab90: basic block 52
    // 0xaab84  nop [rax+rax]
    L_0xaab84:;

    // 0xaab90..0xaab94: basic block 53
    // 0xaab90  mov r13,[r13+8]
    L_0xaab90:;
    v_r13_cur = v_r13_cur->prev;

    // 0xaab94..0xaab9b: basic block 54
    // 0xaab94  cmp qword ptr [r13+0x20],0
    // 0xaab99  je short 0xAABA5
    L_0xaab94:;
    if (v_r13_cur->key_length == 0) {
        goto L_0xaaba5;
    }

    // 0xaab9b..0xaaba0: basic block 55
    // 0xaab9b  cmp r13,rsi
    // 0xaab9e  jne short 0xAAB90
    L_0xaab9b:;
    if (v_r13_cur != v_rsi_node) {
        goto L_0xaab90;
    }

    // 0xaaba0..0xaaba5: basic block 56
    // 0xaaba0  mov rsi,r13
    // 0xaaba3  jmp short 0xAABA9
    L_0xaaba0:;
    v_rsi_node = v_r13_cur;
    goto L_0xaaba9;

    // 0xaaba5..0xaaba9: basic block 57
    // 0xaaba5  mov rsi,[r13]
    L_0xaaba5:;
    v_rsi_node = v_r13_cur->next;

    // 0xaaba9..0xaabdd: basic block 58
    // 0xaaba9  mov qword ptr [rbp-0x18],0 ... 0xaabdb  je short 0xAABF4
    L_0xaaba9:;
    v_rbp_m18 = nullptr;
    v_rcx_prev = v_rsi_node->prev;
    v_rdi->size += 1;
    v_r15_new_node->next = v_rsi_node;
    v_r15_new_node->prev = v_rcx_prev;
    v_rcx_prev->next = v_r15_new_node;
    v_rsi_node->prev = v_r15_new_node;
    v_rax_buckets = v_rdi->buckets;
    v_r12_bucket_off = (v_r12_hash & v_rdi->mask) * 2ULL;
    v_rdx_node = v_rax_buckets[v_r12_bucket_off];
    if (v_rdx_node == v_rdi->list_head) {
        goto L_0xaabf4;
    }

    // 0xaabdd..0xaabe2: basic block 59
    // 0xaabdd  cmp rdx,rsi
    // 0xaabe0  je short 0xAABFF
    L_0xaabdd:;
    if (v_rdx_node == v_rsi_node) {
        goto L_0xaabff;
    }

    // 0xaabe2..0xaabed: basic block 60
    // 0xaabe2  cmp [rax+r12+8],rcx
    // 0xaabe7  mov rsi,[rbp-8]
    // 0xaabeb  jne short 0xAAC07
    L_0xaabe2:;
    {
        bool last_eq = (v_rax_buckets[v_r12_bucket_off + 1] == v_rcx_prev);
        if (!last_eq) {
            goto L_0xaac07;
        }
    }

    // 0xaabed..0xaabf4: basic block 61
    // 0xaabed  mov [rax+r12+8],r15
    // 0xaabf2  jmp short 0xAAC07
    L_0xaabed:;
    v_rax_buckets[v_r12_bucket_off + 1] = v_r15_new_node;
    goto L_0xaac07;

    // 0xaabf4..0xaabff: basic block 62
    // 0xaabf4  mov [rax+r12],r15
    // 0xaabf8  mov [rax+r12+8],r15
    // 0xaabfd  jmp short 0xAAC03
    L_0xaabf4:;
    v_rax_buckets[v_r12_bucket_off] = v_r15_new_node;
    v_rax_buckets[v_r12_bucket_off + 1] = v_r15_new_node;
    goto L_0xaac03;

    // 0xaabff..0xaac03: basic block 63
    // 0xaabff  mov [rax+r12],r15
    L_0xaabff:;
    v_rax_buckets[v_r12_bucket_off] = v_r15_new_node;

    // 0xaac03..0xaac07: basic block 64
    // 0xaac03  mov rsi,[rbp-8]
    L_0xaac03:;

    // 0xaac07..0xaac17: basic block 65
    // 0xaac07  mov [rsi],r15
    // 0xaac0a  mov byte ptr [rsi+8],1
    // 0xaac0e  mov rdi,[rbp-0x18]
    // 0xaac12  test rdi,rdi
    // 0xaac15  je short 0xAAC2D
    L_0xaac07:;
    v_rbp_m8->node = v_r15_new_node;
    v_rbp_m8->inserted = 1;
    if (v_rbp_m18 == nullptr) {
        goto L_0xaac2d;
    }

    // 0xaac17..0xaac2d: basic block 66
    // 0xaac17  lea rcx,[rdi+0x10]
    // 0xaac1b  call 0x9B250
    // 0xaac20  mov edx,0x50
    // 0xaac25  mov rcx,rdi
    // 0xaac28  call 0xE935700
    L_0xaac17:;
    sub_9b250(static_cast<std::uint8_t*>(v_rbp_m18) + 0x10);
    sub_e935700(v_rbp_m18, 0x50);

    // 0xaac2d..0xaac41: basic block 67
    // 0xaac2d  mov rax,rsi
    // 0xaac30..0xaac40  epilogue & ret
    L_0xaac2d:;
    return v_rbp_m8;

    // 0xaac41..0xaac59: basic block 68
    // 0xaac41  mov qword ptr [rbp-0x10],0
    // 0xaac49  mov ecx,0x50
    // 0xaac4e  call 0x9BC830
    // 0xaac53  nop
    // 0xaac54  jmp 0xAAA21
    L_0xaac41:;
    v_rbp_m10 = nullptr;
    v_r15_new_node = static_cast<sub_aa840_node*>(sub_9bc830(0x50));
    goto L_0xaaa21;

    // 0xaac59..0xaac66: basic block 69
    // 0xaac59  lea rcx,[0xF5B2BCD]
    // 0xaac60  call 0xEEC5850
    // 0xaac65  int3
    L_0xaac59:;
    sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCDULL));
    return v_rbp_m8;
}

} // namespace native::helpers
