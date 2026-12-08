// LIFT 0xe879eb0 size 0x568 1.26.62.01 sub_e879eb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e879eb0.h"
#include "client/features/render/native/helpers/sub_9b020.h"
#include "client/features/render/native/helpers/sub_77d80.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/d3d12/sub_e87b920.h"
#include "client/features/render/native/d3d12/sub_e879c60.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>

extern "C" float sub_eec73f0(float val);
extern "C" void sub_49b1a0(void* map, void** out_node, void* key, void* val);
extern "C" void sub_1336d0(void* map, void** out_node, void* key);
extern "C" void sub_9d6d0(void* str, std::uint64_t new_len);
extern "C" void* sub_eec6de0(void* dst, const void* src, std::size_t size);
extern "C" void sub_9b250(void* str);

namespace native::helpers {

LIFT_FN(sub_e879eb0, "sub_e879eb0", 0xe879eb0, sub_e879eb0, nullptr);

// Verbatim call instructions from the disassembly of [0xe879eb0, 0xe87a418) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe879efc  call 0x9B020
0xe879f33  call 0xEEC73F0
0xe879f8a  call 0xEEC73F0
0xe879fbb  call 0x77D80
0xe879ff6  call 0x49B1A0
0xe87a02d  call 0xEEC6DE0
0xe87a04a  call 0x1336D0
0xe87a08b  call 0x9D6D0
0xe87a0dd  call 0xEEC6DE0
0xe87a106  call 0xE87B920
0xe87a22a  call 0xEEC6EB0
0xe87a28d  call 0x1336D0
0xe87a2ca  call 0x9D6D0
0xe87a326  call 0xE879C60
0xe87a385  call 0xE935700
0xe87a3b7  call 0x9B250
0xe87a3c4  call 0xE935700
0xe87a3da  call 0xE935700
0xe87a411  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe879eb0, 0xe87a418) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_e879eb0(void* a0, void* a1, void* a2, void* a3) {
    PassMap* map0 = static_cast<PassMap*>(a0);
    CandidateArray* candidates = static_cast<CandidateArray*>(a1);
    PassMap* map2 = static_cast<PassMap*>(a2);
    PassMap* map3 = static_cast<PassMap*>(a3);

    HashTable local_map{};
    union {
        RenderResourceConfig cfg;
        void* node;
        std::uintptr_t raw;
    } out_slot{};

    PassListNode* rbp_m10 = nullptr;
    std::uint64_t rax_u64 = 0;
    std::uint64_t rcx_u64 = 0;
    std::uint64_t rdx_u64 = 0;
    std::uint64_t rsi_u64 = 0;
    float xmm0_f = 0.0f;
    float xmm6_f = 0.0f;
    float xmm7_f = 0.0f;

    PassListNode* rdi_node = nullptr;
    PassListNode* rbx_node = nullptr;
    PassListNode* r12_node = nullptr;
    PassListNode* r14_node = nullptr;
    std::uint64_t rbx_fnv = 0;
    std::uint64_t r15_len = 0;
    std::uint64_t r8_u64 = 0;
    std::uint64_t r9_u64 = 0;
    const void* rsi_str_ptr = nullptr;
    const void* r9_src_ptr = nullptr;
    PassSsoString* r13_dst_str = nullptr;
    PassSsoString* r14_dst_str = nullptr;
    std::uint64_t r12_copy_len = 0;
    std::uint64_t rsi_copy_len = 0;
    std::uint8_t* rcx_byte_ptr = nullptr;
    std::uintptr_t ret_candidate = 0;
    PassListNode* r13_chain_end = nullptr;
    void** bucket_base = nullptr;
    const void* rdx_cmp_ptr = nullptr;
    std::uint64_t rdi_cnt = 0;
    void** rbx_items = nullptr;
    void** r14_cur = nullptr;
    std::uint64_t r15_bytes = 0;
    void* free_ptr = nullptr;
    std::uint64_t free_size = 0;
    std::uintptr_t orig_ptr = 0;
    PassListNode* cur_node = nullptr;

    // 0xe879eb0..0xe879f0e: basic block 0
    // 0xe879eb0  push rbp ...
    L_0xe879eb0:;
    out_slot.raw = 0;
    sub_9b020(reinterpret_cast<RenderResourceContext*>(&local_map), &out_slot.cfg);
    rax_u64 = map0->size;
    if (static_cast<std::int64_t>(rax_u64) < 0) goto L_0xe879f15;
    goto L_0xe879f0e;

    // 0xe879f0e..0xe879f15: basic block 1
    // 0xe879f0e  cvtsi2ss xmm0,rax
    // 0xe879f13  jmp short 0xE879F2A
    L_0xe879f0e:;
    xmm0_f = static_cast<float>(static_cast<std::int64_t>(rax_u64));
    goto L_0xe879f2a;

    // 0xe879f15..0xe879f2a: basic block 2
    // 0xe879f15  mov rcx,rax ... addss xmm0,xmm0
    L_0xe879f15:;
    rcx_u64 = rax_u64 >> 1;
    rax_u64 = (rax_u64 & 1ULL) | rcx_u64;
    xmm0_f = static_cast<float>(static_cast<std::int64_t>(rax_u64));
    xmm0_f += xmm0_f;
    goto L_0xe879f2a;

    // 0xe879f2a..0xe879f64: basic block 3
    // 0xe879f2a  movss xmm6,[rbp-0x50] ... js short 0xE879F6E
    L_0xe879f2a:;
    xmm6_f = *reinterpret_cast<const float*>(&local_map);
    xmm0_f = sub_eec73f0(xmm0_f / xmm6_f);
    {
        std::int64_t i_rax = static_cast<std::int64_t>(xmm0_f);
        std::int64_t i_rcx = i_rax >> 63;
        xmm7_f = native::gameData<float>(0xEEE6700);
        xmm0_f -= xmm7_f;
        std::int64_t i_rsi = static_cast<std::int64_t>(xmm0_f);
        rsi_u64 = (static_cast<std::uint64_t>(i_rsi) & static_cast<std::uint64_t>(i_rcx)) | static_cast<std::uint64_t>(i_rax);
    }
    rax_u64 = local_map.bucket_count;
    if (static_cast<std::int64_t>(rax_u64) < 0) goto L_0xe879f6e;
    goto L_0xe879f64;

    // 0xe879f64..0xe879f6e: basic block 4
    // 0xe879f64  xorps xmm0,xmm0 ... jmp short 0xE879F86
    L_0xe879f64:;
    xmm0_f = static_cast<float>(static_cast<std::int64_t>(rax_u64));
    goto L_0xe879f86;

    // 0xe879f6e..0xe879f86: basic block 5
    // 0xe879f6e  mov rcx,rax ... addss xmm0,xmm0
    L_0xe879f6e:;
    rcx_u64 = rax_u64 >> 1;
    rax_u64 = (rax_u64 & 1ULL) | rcx_u64;
    xmm0_f = static_cast<float>(static_cast<std::int64_t>(rax_u64));
    xmm0_f += xmm0_f;
    goto L_0xe879f86;

    // 0xe879f86..0xe879fb7: basic block 6
    // 0xe879f86  divss xmm0,xmm6 ... jbe short 0xE879FC1
    L_0xe879f86:;
    xmm0_f = sub_eec73f0(xmm0_f / xmm6_f);
    {
        std::int64_t i_rax = static_cast<std::int64_t>(xmm0_f);
        std::int64_t i_rcx = i_rax >> 63;
        xmm0_f -= xmm7_f;
        std::int64_t i_rdx = static_cast<std::int64_t>(xmm0_f);
        rdx_u64 = (static_cast<std::uint64_t>(i_rdx) & static_cast<std::uint64_t>(i_rcx)) | static_cast<std::uint64_t>(i_rax);
    }
    if (rsi_u64 > rdx_u64) {
        rdx_u64 = rsi_u64;
    }
    if (rdx_u64 <= local_map.bucket_count2) goto L_0xe879fc1;
    goto L_0xe879fb7;

    // 0xe879fb7..0xe879fc1: basic block 7
    // 0xe879fb7  lea rcx,[rbp-0x50]; call 0x77D80
    L_0xe879fb7:;
    sub_77d80(&local_map, rdx_u64);
    goto L_0xe879fc1;

    // 0xe879fc1..0xe879fe0: basic block 8
    // 0xe879fc1  mov rax,[rbp] ... mov rbx,rdi
    L_0xe879fc1:;
    rdi_node = map0->sentinel;
    rbx_node = rdi_node;
    goto L_0xe879fe0;

    // 0xe879fe0..0xe879fe8: basic block 9
    // 0xe879fe0  mov rbx,[rbx]; cmp rbx,rdi; je short 0xE879FFE
    L_0xe879fe0:;
    rbx_node = rbx_node->next;
    if (rbx_node == rdi_node) goto L_0xe879ffe;
    goto L_0xe879fe8;

    // 0xe879fe8..0xe879ffe: basic block 10
    // 0xe879fe8  lea r8,[rbx+0x10]; mov r9,[rbx+0x30]; call 0x49B1A0; jmp short 0xE879FE0
    L_0xe879fe8:;
    sub_49b1a0(&local_map, &out_slot.node, &rbx_node->key, rbx_node->val.data.heap_ptr);
    goto L_0xe879fe0;

    // 0xe879ffe..0xe87a013: basic block 11
    // 0xe879ffe  mov rax,[rbp+8]; mov rbx,[rax+8]; mov rdi,rbx; jmp short 0xE87A038
    L_0xe879ffe:;
    rbx_node = map2->sentinel;
    rdi_node = rbx_node;
    goto L_0xe87a038;

    // 0xe87a013..0xe87a020: basic block 12
    // 0xe87a013  nop [rax+rax]
    L_0xe87a013:;
    goto L_0xe87a020;

    // 0xe87a020..0xe87a038: basic block 13
    // 0xe87a020  mov [rax+0x40],r12; call 0xEEC6DE0; mov byte ptr [r13+r12],0
    L_0xe87a020:;
    static_cast<PassListNode*>(out_slot.node)->val.size = r12_copy_len;
    sub_eec6de0(r13_dst_str, r9_src_ptr, r12_copy_len);
    reinterpret_cast<char*>(r13_dst_str)[r12_copy_len] = 0;
    goto L_0xe87a038;

    // 0xe87a038..0xe87a040: basic block 14
    // 0xe87a038  mov rdi,[rdi]; cmp rdi,rbx; je short 0xE87A0B3
    L_0xe87a038:;
    rdi_node = rdi_node->next;
    if (rdi_node == rbx_node) goto L_0xe87a0b3;
    goto L_0xe87a040;

    // 0xe87a040..0xe87a059: basic block 15
    // 0xe87a040  lea r8,[rdi+0x10]; call 0x1336D0; mov rax,[rbp+0x10]; cmp rax,rdi; je short 0xE87A038
    L_0xe87a040:;
    sub_1336d0(&local_map, &out_slot.node, &rdi_node->key);
    if (out_slot.node == rdi_node) goto L_0xe87a038;
    goto L_0xe87a059;

    // 0xe87a059..0xe87a060: basic block 16
    // 0xe87a059  cmp qword ptr [rdi+0x48],0x10; jb short 0xE87A070
    L_0xe87a059:;
    if (rdi_node->val.capacity < 0x10ULL) goto L_0xe87a070;
    goto L_0xe87a060;

    // 0xe87a060..0xe87a066: basic block 17
    // 0xe87a060  mov r9,[rdi+0x30]; jmp short 0xE87A074
    L_0xe87a060:;
    r9_src_ptr = rdi_node->val.data.heap_ptr;
    goto L_0xe87a074;

    // 0xe87a066..0xe87a070: basic block 18
    // 0xe87a066  nop [rax+rax]
    L_0xe87a066:;
    goto L_0xe87a070;

    // 0xe87a070..0xe87a074: basic block 19
    // 0xe87a070  lea r9,[rdi+0x30]
    L_0xe87a070:;
    r9_src_ptr = rdi_node->val.data.inline_buf;
    goto L_0xe87a074;

    // 0xe87a074..0xe87a085: basic block 20
    // 0xe87a074  lea r13,[rax+0x30]; mov r12,[rdi+0x40]; mov rcx,[rax+0x48]; cmp r12,rcx; jbe short 0xE87A0A0
    L_0xe87a074:;
    {
        PassListNode* out_n = static_cast<PassListNode*>(out_slot.node);
        r13_dst_str = &out_n->val;
        r12_copy_len = rdi_node->val.size;
        rcx_u64 = out_n->val.capacity;
    }
    if (r12_copy_len <= rcx_u64) goto L_0xe87a0a0;
    goto L_0xe87a085;

    // 0xe87a085..0xe87a093: basic block 21
    // 0xe87a085  mov rcx,r13; mov rdx,r12; call 0x9D6D0; jmp short 0xE87A038
    L_0xe87a085:;
    sub_9d6d0(r13_dst_str, r12_copy_len);
    goto L_0xe87a038;

    // 0xe87a093..0xe87a0a0: basic block 22
    // 0xe87a093  nop [rax+rax]
    L_0xe87a093:;
    goto L_0xe87a0a0;

    // 0xe87a0a0..0xe87a0aa: basic block 23
    // 0xe87a0a0  cmp rcx,0x10; jb 0xE87A020
    L_0xe87a0a0:;
    if (rcx_u64 < 0x10ULL) goto L_0xe87a020;
    goto L_0xe87a0aa;

    // 0xe87a0aa..0xe87a0b3: basic block 24
    // 0xe87a0aa  mov r13,[rax+0x30]; jmp 0xE87A020
    L_0xe87a0aa:;
    r13_dst_str = static_cast<PassSsoString*>(static_cast<PassListNode*>(out_slot.node)->val.data.heap_ptr);
    goto L_0xe87a020;

    // 0xe87a0b3..0xe87a0c7: basic block 25
    // 0xe87a0b3  mov r12,[r14+8]; mov rbx,0x100000001B3; mov [rbp-0x10],r12; jmp short 0xE87A0E7
    L_0xe87a0b3:;
    r12_node = map3->sentinel;
    rbx_fnv = 0x100000001B3ULL;
    rbp_m10 = r12_node;
    goto L_0xe87a0e7;

    // 0xe87a0c7..0xe87a0d0: basic block 26
    // 0xe87a0c7  nop [rax+rax]
    L_0xe87a0c7:;
    goto L_0xe87a0d0;

    // 0xe87a0d0..0xe87a0e7: basic block 27
    // 0xe87a0d0  mov [rax+0x40],rsi; call 0xEEC6DE0; mov byte ptr [r14+rsi],0
    L_0xe87a0d0:;
    static_cast<PassListNode*>(out_slot.node)->val.size = rsi_copy_len;
    sub_eec6de0(r14_dst_str, r9_src_ptr, rsi_copy_len);
    reinterpret_cast<char*>(r14_dst_str)[rsi_copy_len] = 0;
    goto L_0xe87a0e7;

    // 0xe87a0e7..0xe87a0f5: basic block 28
    // 0xe87a0e7  mov r12,[r12]; cmp r12,[rbp-0x10]; je 0xE87A2F3
    L_0xe87a0e7:;
    r12_node = r12_node->next;
    if (r12_node == rbp_m10) goto L_0xe87a2f3;
    goto L_0xe87a0f5;

    // 0xe87a0f5..0xe87a113: basic block 29
    // 0xe87a0f5  lea rsi,[r12+0x10]; lea r8,[r12+0x30]; mov rcx,[rbp]; mov rdx,rsi; call 0xE87B920; test al,al; je 0xE87A349
    L_0xe87a0f5:;
    rsi_str_ptr = &r12_node->key;
    if (!native::d3d12::sub_e87b920(
            reinterpret_cast<native::d3d12::Map*>(map0),
            reinterpret_cast<const native::d3d12::Str*>(&r12_node->key),
            reinterpret_cast<const native::d3d12::Str*>(&r12_node->val))) {
        goto L_0xe87a349;
    }
    goto L_0xe87a113;

    // 0xe87a113..0xe87a11b: basic block 30
    // 0xe87a113  cmp qword ptr [r12+0x28],0x10; jb short 0xE87A120
    L_0xe87a113:;
    if (r12_node->key.capacity < 0x10ULL) goto L_0xe87a120;
    goto L_0xe87a11b;

    // 0xe87a11b..0xe87a120: basic block 31
    // 0xe87a11b  mov rsi,[r12+0x10]
    L_0xe87a11b:;
    rsi_str_ptr = r12_node->key.data.heap_ptr;
    goto L_0xe87a120;

    // 0xe87a120..0xe87a138: basic block 32
    // 0xe87a120  mov r15,[r12+0x20]; mov rdx,0xCBF29CE484222325; test r15,r15; je 0xE87A1C7
    L_0xe87a120:;
    r15_len = r12_node->key.size;
    rdx_u64 = 0xCBF29CE484222325ULL;
    if (r15_len == 0) goto L_0xe87a1c7;
    goto L_0xe87a138;

    // 0xe87a138..0xe87a144: basic block 33
    // 0xe87a138  mov eax,r15d; and eax,3; cmp r15,4; jae short 0xE87A150
    L_0xe87a138:;
    rax_u64 = static_cast<std::uint32_t>(r15_len) & 3U;
    if (r15_len >= 4ULL) goto L_0xe87a150;
    goto L_0xe87a144;

    // 0xe87a144..0xe87a148: basic block 34
    // 0xe87a144  xor ecx,ecx; jmp short 0xE87A19F
    L_0xe87a144:;
    rcx_u64 = 0;
    goto L_0xe87a19f;

    // 0xe87a148..0xe87a150: basic block 35
    // 0xe87a148  nop [rax+rax]
    L_0xe87a148:;
    goto L_0xe87a150;

    // 0xe87a150..0xe87a160: basic block 36
    // 0xe87a150  mov r8,r15; and r8,0xFFFFFFFFFFFFFFFC; xor ecx,ecx
    L_0xe87a150:;
    r8_u64 = r15_len & 0xFFFFFFFFFFFFFFFCULL;
    rcx_u64 = 0;
    goto L_0xe87a160;

    // 0xe87a160..0xe87a19a: basic block 37
    // 0xe87a160  4-byte FNV-1a loop
    L_0xe87a160:;
    {
        const auto* bytes = static_cast<const std::uint8_t*>(rsi_str_ptr);
        r9_u64 = static_cast<std::uint64_t>(bytes[rcx_u64]) ^ rdx_u64;
        r9_u64 *= rbx_fnv;
        rdx_u64 = static_cast<std::uint64_t>(bytes[rcx_u64 + 1]) ^ r9_u64;
        rdx_u64 *= rbx_fnv;
        r9_u64 = static_cast<std::uint64_t>(bytes[rcx_u64 + 2]) ^ rdx_u64;
        r9_u64 *= rbx_fnv;
        rdx_u64 = static_cast<std::uint64_t>(bytes[rcx_u64 + 3]) ^ r9_u64;
        rdx_u64 *= rbx_fnv;
        rcx_u64 += 4;
    }
    if (r8_u64 != rcx_u64) goto L_0xe87a160;
    goto L_0xe87a19a;

    // 0xe87a19a..0xe87a19f: basic block 38
    // 0xe87a19a  test rax,rax; je short 0xE87A1C7
    L_0xe87a19a:;
    if (rax_u64 == 0) goto L_0xe87a1c7;
    goto L_0xe87a19f;

    // 0xe87a19f..0xe87a1b0: basic block 39
    // 0xe87a19f  add rcx,rsi; mov r9,rdx; xor r8d,r8d
    L_0xe87a19f:;
    rcx_byte_ptr = static_cast<std::uint8_t*>(const_cast<void*>(rsi_str_ptr)) + rcx_u64;
    r9_u64 = rdx_u64;
    r8_u64 = 0;
    goto L_0xe87a1b0;

    // 0xe87a1b0..0xe87a1c7: basic block 40
    // 0xe87a1b0  1-byte FNV-1a tail loop
    L_0xe87a1b0:;
    rdx_u64 = static_cast<std::uint64_t>(rcx_byte_ptr[r8_u64]) ^ r9_u64;
    rdx_u64 *= rbx_fnv;
    ++r8_u64;
    r9_u64 = rdx_u64;
    if (rax_u64 != r8_u64) goto L_0xe87a1b0;
    goto L_0xe87a1c7;

    // 0xe87a1c7..0xe87a1e9: basic block 41
    // 0xe87a1c7  mov rax,[rbp+8]; and rdx,[rax+0x30]; mov rdi,[rax+8]; mov rax,[rax+0x18]; shl rdx,4; mov r14,[rax+rdx+8]; cmp r14,rdi; je 0xE87A280
    L_0xe87a1c7:;
    rdx_u64 &= map2->mask;
    rdi_node = map2->sentinel;
    bucket_base = map2->buckets;
    r14_node = static_cast<PassListNode*>(bucket_base[rdx_u64 * 2 + 1]);
    if (r14_node == rdi_node) goto L_0xe87a280;
    goto L_0xe87a1e9;

    // 0xe87a1e9..0xe87a1f2: basic block 42
    // 0xe87a1e9  mov r13,[rax+rdx]; test r15,r15; je short 0xE87A254
    L_0xe87a1e9:;
    r13_chain_end = static_cast<PassListNode*>(bucket_base[rdx_u64 * 2]);
    if (r15_len == 0) goto L_0xe87a254;
    goto L_0xe87a1f2;

    // 0xe87a1f2..0xe87a206: basic block 43
    // 0xe87a1f2  cmp r15,[r14+0x20]; jne short 0xE87A233
    L_0xe87a1f2:;
    if (r15_len != r14_node->key.size) goto L_0xe87a233;
    goto L_0xe87a206;

    // 0xe87a206..0xe87a20d: basic block 44
    // 0xe87a206  cmp qword ptr [r14+0x28],0x10; jb short 0xE87A220
    L_0xe87a206:;
    if (r14_node->key.capacity < 0x10ULL) goto L_0xe87a220;
    goto L_0xe87a20d;

    // 0xe87a20d..0xe87a213: basic block 45
    // 0xe87a20d  mov rdx,[r14+0x10]; jmp short 0xE87A224
    L_0xe87a20d:;
    rdx_cmp_ptr = r14_node->key.data.heap_ptr;
    goto L_0xe87a224;

    // 0xe87a213..0xe87a220: basic block 46
    // 0xe87a213  nop [rax+rax]
    L_0xe87a213:;
    goto L_0xe87a220;

    // 0xe87a220..0xe87a224: basic block 47
    // 0xe87a220  lea rdx,[r14+0x10]
    L_0xe87a220:;
    rdx_cmp_ptr = r14_node->key.data.inline_buf;
    goto L_0xe87a224;

    // 0xe87a224..0xe87a233: basic block 48
    // 0xe87a224  mov rcx,rsi; mov r8,r15; call 0xEEC6EB0; test eax,eax; je short 0xE87A270
    L_0xe87a224:;
    if (native::sub_eec6eb0(rsi_str_ptr, rdx_cmp_ptr, r15_len) == 0) goto L_0xe87a270;
    goto L_0xe87a233;

    // 0xe87a233..0xe87a238: basic block 49
    // 0xe87a233  cmp r14,r13; je short 0xE87A280
    L_0xe87a233:;
    if (r14_node == r13_chain_end) goto L_0xe87a280;
    goto L_0xe87a238;

    // 0xe87a238..0xe87a242: basic block 50
    // 0xe87a238  mov r14,[r14+8]; cmp r15,[r14+0x20]; je short 0xE87A206
    L_0xe87a238:;
    r14_node = r14_node->bucket_next;
    if (r15_len == r14_node->key.size) goto L_0xe87a206;
    goto L_0xe87a242;

    // 0xe87a242..0xe87a244: basic block 51
    // 0xe87a242  jmp short 0xE87A233
    L_0xe87a242:;
    goto L_0xe87a233;

    // 0xe87a244..0xe87a250: basic block 52
    // 0xe87a244  nop [rax+rax]
    L_0xe87a244:;
    goto L_0xe87a250;

    // 0xe87a250..0xe87a254: basic block 53
    // 0xe87a250  mov r14,[r14+8]
    L_0xe87a250:;
    r14_node = r14_node->bucket_next;
    goto L_0xe87a254;

    // 0xe87a254..0xe87a25b: basic block 54
    // 0xe87a254  cmp qword ptr [r14+0x20],0; je short 0xE87A270
    L_0xe87a254:;
    if (r14_node->key.size == 0) goto L_0xe87a270;
    goto L_0xe87a25b;

    // 0xe87a25b..0xe87a260: basic block 55
    // 0xe87a25b  cmp r14,r13; jne short 0xE87A250
    L_0xe87a25b:;
    if (r14_node != r13_chain_end) goto L_0xe87a250;
    goto L_0xe87a260;

    // 0xe87a260..0xe87a262: basic block 56
    // 0xe87a260  jmp short 0xE87A280
    L_0xe87a260:;
    goto L_0xe87a280;

    // 0xe87a262..0xe87a270: basic block 57
    // 0xe87a262  nop [rax+rax]
    L_0xe87a262:;
    goto L_0xe87a270;

    // 0xe87a270..0xe87a279: basic block 58
    // 0xe87a270  cmp r14,rdi; jne 0xE87A0E7
    L_0xe87a270:;
    if (r14_node != rdi_node) goto L_0xe87a0e7;
    goto L_0xe87a279;

    // 0xe87a279..0xe87a280: basic block 59
    // 0xe87a279  nop [rax]
    L_0xe87a279:;
    goto L_0xe87a280;

    // 0xe87a280..0xe87a2a0: basic block 60
    // 0xe87a280  lea rcx,[rbp-0x50]; lea rdx,[rbp+0x10]; lea r8,[r12+0x10]; call 0x1336D0; cmp rax,r12; je 0xE87A0E7
    L_0xe87a280:;
    sub_1336d0(&local_map, &out_slot.node, &r12_node->key);
    if (out_slot.node == r12_node) goto L_0xe87a0e7;
    goto L_0xe87a2a0;

    // 0xe87a2a0..0xe87a2ad: basic block 61
    // 0xe87a2a0  cmp qword ptr [r12+0x48],0x10; lea r9,[r12+0x30]; jb short 0xE87A2B2
    L_0xe87a2a0:;
    r9_src_ptr = r12_node->val.data.inline_buf;
    if (r12_node->val.capacity < 0x10ULL) goto L_0xe87a2b2;
    goto L_0xe87a2ad;

    // 0xe87a2ad..0xe87a2b2: basic block 62
    // 0xe87a2ad  mov r9,[r12+0x30]
    L_0xe87a2ad:;
    r9_src_ptr = r12_node->val.data.heap_ptr;
    goto L_0xe87a2b2;

    // 0xe87a2b2..0xe87a2c4: basic block 63
    // 0xe87a2b2  lea r14,[rax+0x30]; mov rsi,[r12+0x40]; mov rcx,[rax+0x48]; cmp rsi,rcx; jbe short 0xE87A2E0
    L_0xe87a2b2:;
    {
        PassListNode* out_n = static_cast<PassListNode*>(out_slot.node);
        r14_dst_str = &out_n->val;
        rsi_copy_len = r12_node->val.size;
        rcx_u64 = out_n->val.capacity;
    }
    if (rsi_copy_len <= rcx_u64) goto L_0xe87a2e0;
    goto L_0xe87a2c4;

    // 0xe87a2c4..0xe87a2d5: basic block 64
    // 0xe87a2c4  mov rcx,r14; mov rdx,rsi; call 0x9D6D0; jmp 0xE87A0E7
    L_0xe87a2c4:;
    sub_9d6d0(r14_dst_str, rsi_copy_len);
    goto L_0xe87a0e7;

    // 0xe87a2d5..0xe87a2e0: basic block 65
    // 0xe87a2d5  nop [rax+rax]
    L_0xe87a2d5:;
    goto L_0xe87a2e0;

    // 0xe87a2e0..0xe87a2ea: basic block 66
    // 0xe87a2e0  cmp rcx,0x10; jb 0xE87A0D0
    L_0xe87a2e0:;
    if (rcx_u64 < 0x10ULL) goto L_0xe87a0d0;
    goto L_0xe87a2ea;

    // 0xe87a2ea..0xe87a2f3: basic block 67
    // 0xe87a2ea  mov r14,[rax+0x30]; jmp 0xE87A0D0
    L_0xe87a2ea:;
    r14_dst_str = static_cast<PassSsoString*>(static_cast<PassListNode*>(out_slot.node)->val.data.heap_ptr);
    goto L_0xe87a0d0;

    // 0xe87a2f3..0xe87a306: basic block 68
    // 0xe87a2f3  mov rax,[rbp-8]; mov rdi,[rax]; mov rbx,[rax+8]; mov r14,rbx; test rdi,rdi; je short 0xE87A33B
    L_0xe87a2f3:;
    rdi_cnt = candidates->count;
    rbx_items = candidates->items;
    r14_cur = rbx_items;
    if (rdi_cnt == 0) goto L_0xe87a33b;
    goto L_0xe87a306;

    // 0xe87a306..0xe87a320: basic block 69
    // 0xe87a306  lea r15,[rdi*8]; lea rsi,[rbp-0x50]; xor r12d,r12d; mov r14,rbx
    L_0xe87a306:;
    r15_bytes = rdi_cnt * 8ULL;
    ret_candidate = 0;
    r14_cur = rbx_items;
    goto L_0xe87a320;

    // 0xe87a320..0xe87a32f: basic block 70
    // 0xe87a320  mov rcx,[r14]; mov rdx,rsi; call 0xE879C60; test al,al; jne short 0xE87A33B
    L_0xe87a320:;
    if (native::sub_e879c60(*r14_cur, &local_map)) goto L_0xe87a33b;
    goto L_0xe87a32f;

    // 0xe87a32f..0xe87a339: basic block 71
    // 0xe87a32f  add r14,8; add r15,-8; jne short 0xE87A320
    L_0xe87a32f:;
    ++r14_cur;
    r15_bytes -= 8ULL;
    if (r15_bytes != 0) goto L_0xe87a320;
    goto L_0xe87a339;

    // 0xe87a339..0xe87a33b: basic block 72
    // 0xe87a339  jmp short 0xE87A34C
    L_0xe87a339:;
    goto L_0xe87a34c;

    // 0xe87a33b..0xe87a344: basic block 73
    // 0xe87a33b  lea rax,[rbx+rdi*8]; cmp r14,rax; je short 0xE87A349
    L_0xe87a33b:;
    if (r14_cur == rbx_items + rdi_cnt) goto L_0xe87a349;
    goto L_0xe87a344;

    // 0xe87a344..0xe87a349: basic block 74
    // 0xe87a344  mov r12,[r14]; jmp short 0xE87A34C
    L_0xe87a344:;
    ret_candidate = reinterpret_cast<std::uintptr_t>(*r14_cur);
    goto L_0xe87a34c;

    // 0xe87a349..0xe87a34c: basic block 75
    // 0xe87a349  xor r12d,r12d
    L_0xe87a349:;
    ret_candidate = 0;
    goto L_0xe87a34c;

    // 0xe87a34c..0xe87a355: basic block 76
    // 0xe87a34c  mov rcx,[rbp-0x38]; test rcx,rcx; je short 0xE87A398
    L_0xe87a34c:;
    free_ptr = local_map.buckets;
    if (free_ptr == nullptr) goto L_0xe87a398;
    goto L_0xe87a355;

    // 0xe87a355..0xe87a365: basic block 77
    // 0xe87a355  mov rdx,[rbp-0x28]; sub rdx,rcx; cmp rdx,0x1000; jb short 0xE87A381
    L_0xe87a355:;
    free_size = local_map.buckets_cap - reinterpret_cast<std::uintptr_t>(free_ptr);
    if (free_size < 0x1000ULL) goto L_0xe87a381;
    goto L_0xe87a365;

    // 0xe87a365..0xe87a37a: basic block 78
    // 0xe87a365  mov rax,[rcx-8]; add rcx,-8; sub rcx,rax; cmp rcx,0x20; jae 0xE87A3FE
    L_0xe87a365:;
    orig_ptr = reinterpret_cast<const std::uintptr_t*>(free_ptr)[-1];
    if ((reinterpret_cast<std::uintptr_t>(free_ptr) - 8ULL - orig_ptr) >= 0x20ULL) goto L_0xe87a3fe;
    goto L_0xe87a37a;

    // 0xe87a37a..0xe87a381: basic block 79
    // 0xe87a37a  add rdx,0x27; mov rcx,rax
    L_0xe87a37a:;
    free_size += 0x27ULL;
    free_ptr = reinterpret_cast<void*>(orig_ptr);
    goto L_0xe87a381;

    // 0xe87a381..0xe87a398: basic block 80
    // 0xe87a381  lea rsi,[rbp-0x38]; call 0xE935700; zero buckets/end/cap
    L_0xe87a381:;
    native::sub_e935700(reinterpret_cast<std::uint64_t>(free_ptr), free_size);
    local_map.buckets = nullptr;
    local_map.buckets_end = 0;
    local_map.buckets_cap = 0;
    goto L_0xe87a398;

    // 0xe87a398..0xe87a3af: basic block 81
    // 0xe87a398  mov rax,[rbp-0x48]; mov rcx,[rax+8]; mov qword ptr [rcx],0; mov rsi,[rax]; test rsi,rsi; je short 0xE87A3D1
    L_0xe87a398:;
    {
        PassListNode* sentinel = reinterpret_cast<PassListNode*>(local_map.sentinel);
        sentinel->bucket_next->next = nullptr;
        cur_node = sentinel->next;
    }
    if (cur_node == nullptr) goto L_0xe87a3d1;
    goto L_0xe87a3af;

    // 0xe87a3af..0xe87a3b0: basic block 82
    // 0xe87a3af  nop
    L_0xe87a3af:;
    goto L_0xe87a3b0;

    // 0xe87a3b0..0xe87a3d1: basic block 83
    // 0xe87a3b0  mov rdi,[rsi]; lea rcx,[rsi+0x10]; call 0x9B250; mov edx,0x50; mov rcx,rsi; call 0xE935700; mov rsi,rdi; test rdi,rdi; jne short 0xE87A3B0
    L_0xe87a3b0:;
    {
        PassListNode* next_node = cur_node->next;
        sub_9b250(&cur_node->key);
        native::sub_e935700(reinterpret_cast<std::uint64_t>(cur_node), 0x50ULL);
        cur_node = next_node;
    }
    if (cur_node != nullptr) goto L_0xe87a3b0;
    goto L_0xe87a3d1;

    // 0xe87a3d1..0xe87a3fe: basic block 84
    // 0xe87a3d1  mov rcx,[rbp-0x48]; mov edx,0x50; call 0xE935700; mov rax,r12; ret
    L_0xe87a3d1:;
    native::sub_e935700(reinterpret_cast<std::uint64_t>(local_map.sentinel), 0x50ULL);
    return ret_candidate;

    // 0xe87a3fe..0xe87a418: basic block 85
    // 0xe87a3fe  call qword ptr [0xF9A8C78]; int3
    L_0xe87a3fe:;
    using InvalidParamFn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
    native::gameData<InvalidParamFn>(0xF9A8C78)(0, 0, 0, 0, 0);
    std::abort();
    return 0;
}

} // namespace native::helpers
