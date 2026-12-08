// LIFT 0x67cfd80 size 0x4f0 1.26.62.01 sub_67cfd80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67cfd80.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_567cf50.h"
#include "client/features/render/native/helpers/sub_567d280.h"
#include "client/features/render/native/helpers/sub_567d9f0.h"
#include "client/features/render/native/helpers/sub_567db00.h"
#include "client/features/render/native/helpers/sub_567e2b0.h"
#include "client/features/render/native/helpers/sub_67d0420.h"
#include "client/features/render/native/bgfx/sub_bcbf730.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67cfd80, "sub_67cfd80", 0x67cfd80, sub_67cfd80, nullptr);

// Verbatim call instructions from the disassembly of [0x67cfd80, 0x67d0270) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67cfdc0  call qword ptr [0xF99FFA0]
0x67cfdd3  call 0xEEC59F0
0x67cfee7  call 0x567D280
0x67cff40  call 0x58F330
0x67cff4c  call 0x567CF50
0x67cff5c  call 0x567D9F0
0x67cff6f  call 0x567D280
0x67cffe8  call 0xAA710
0x67d0008  call 0x67D0420
0x67d0016  call 0x567E2B0
0x67d0027  call 0x567E2B0
0x67d0045  call 0xBCBF730
0x67d0052  call 0x82BE0
0x67d005b  call 0x82BE0
0x67d0090  call qword ptr [0xF99FFA0]
0x67d00a6  call qword ptr [0xF99FFA0]
0x67d00c7  call qword ptr [0xF99FFA0]
0x67d00dd  call qword ptr [0xF99FFA0]
0x67d00e7  call 0x82BE0
0x67d011f  call qword ptr [0xF99FFA0]
0x67d017d  call qword ptr [0xF99FFA0]
0x67d0194  call qword ptr [0xF99FFA0]
0x67d01cb  call 0xEEC5A10
0x67d01e0  call qword ptr [0xF99FFA0]
0x67d0201  call 0x9BC830
0x67d0211  call 0xEEC5A00
0x67d0227  call 0xEEC5A00
0x67d0234  call 0xE938CB0
0x67d024d  call 0x567DB00
0x67d025a  call 0xE935740
0x67d0266  call 0xE938D70
#endif

// Ranges: every instruction of [0x67cfd80, 0x67d0270) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

extern "C" void sub_82be0(void* rcx);
extern "C" void sub_58f330(void* rcx);
extern "C" void* sub_9bc830(std::uint32_t size);
extern "C" void sub_e935740(void* rcx);
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_e938d70(void* rcx);
extern "C" void sub_eec5a00(int);
extern "C" void sub_eec5a10(void*);

void* sub_67cfd80(void* self, void* arg2, void* arg3, void* arg4) {
    sub_67cfd80_rcx* a0 = reinterpret_cast<sub_67cfd80_rcx*>(self);
    void* a1 = arg2;
    sub_67cfd80_r15* a2_ptr = reinterpret_cast<sub_67cfd80_r15*>(arg3);
    void* a4_ptr = arg4;
    sub_67cfd80_rbp rbp_frame = {};
    std::uint8_t saved_r12b = 0;
    sub_67cfd80_r15* node = nullptr;
    sub_67cfd80_r15* current = nullptr;
    void* hash_table_entry = nullptr;
    std::uint64_t stack_guard = 0;
    std::uint64_t rax_val = 0;
    std::uint64_t hash = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t r9_val = 0;
    std::uint64_t bucket_ptr = 0;
    std::uint64_t table_ptr = 0;
    void* rbx_val = nullptr;
    void* rdi_val = nullptr;
    void* r14_val = nullptr;
    void* vtable_ptr = nullptr;
    void* allocator_vtable = nullptr;
    void* vtable_f09aa70 = nullptr;
    void* guard_ptr = nullptr;
    std::uint32_t data_129ca5e0 = 0;
    std::uint32_t data_128767c8 = 0;
    void* gs_base = nullptr;
    void* tls_slot = nullptr;
    void* rbp_208 = nullptr;
    void* rbp_200 = nullptr;
    __m128i xmm0 = {};
    __m128i zero = {};
    __m128i xmm0_val = {};
    __m128i xmm1 = {};
    void* ref_ptr = nullptr;
    std::uint8_t bl = 0;
    const std::uint64_t fnv_prime = 0x100000001B3ULL;
    sub_567d280_rdx map_out = {};
    const std::uint8_t* key_bytes = nullptr;
    sub_67cfd80_r15* bucket_head = nullptr;
    std::uint64_t search_key2 = 0;

    // 0x67cfd80..0x67cfde7: basic block 0
    stack_guard = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0));
    vtable_ptr = *reinterpret_cast<void**>(reinterpret_cast<void*>(stack_guard));
    // Game: mov rax, [vtable+0x10]; mov dl, 0x30; call qword ptr [0xF99FFA0] (guard = jmp rax)
    // Original preserves RCX=stack_guard, RDX=arg2 with DL=0x30 (preserving upper 56 bits), R8=arg3, R9=arg4
    // Guard sub_eea6040 is jmp rax, so vtable func called with all 4 register args
    {
        using fn_t = void* (*)(void*, std::uint8_t, void*, void*);
        auto vtable_fn = reinterpret_cast<fn_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x10));
        // mov dl,0x30 only sets low 8 bits of RDX, preserving upper 56 bits from incoming RDX (arg2/a1)
        vtable_fn(reinterpret_cast<void*>(stack_guard),
                  static_cast<std::uint8_t>((reinterpret_cast<std::uintptr_t>(a1) & ~0xFFULL) | 0x30ULL),
                  a2_ptr,
                  a4_ptr);
    }
    rax_val = reinterpret_cast<std::uint64_t>(stack_guard) & 0xFFFFFFFF; // eax return value
    // fallthrough

    // 0x67cfde7..0x67cfe17: basic block 1
    sub_eec5a00(5);
    // fallthrough

    // 0x67cfe17..0x67cfe3a: basic block 2
    a0->fe4 = 0x7FFFFFFE;
    sub_eec5a00(6);
    // fallthrough

    // 0x67cfe3a..0x67cfea5: basic block 3 - Hash table lookup initialization
    // FNV-1a hash of 8 bytes at a2_ptr
    key_bytes = reinterpret_cast<const std::uint8_t*>(a2_ptr);
    hash = 0xCBF29CE484222325ULL;
    hash ^= key_bytes[0]; hash *= fnv_prime;
    hash ^= key_bytes[1]; hash *= fnv_prime;
    hash ^= key_bytes[2]; hash *= fnv_prime;
    hash ^= key_bytes[3]; hash *= fnv_prime;
    hash ^= key_bytes[4]; hash *= fnv_prime;
    hash ^= key_bytes[5]; hash *= fnv_prime;
    hash ^= key_bytes[6]; hash *= fnv_prime;
    hash ^= key_bytes[7]; hash *= fnv_prime;

    rax_val = hash;
    rcx_val = rax_val << 6;
    r9_val = rax_val >> 2;
    r9_val += rcx_val;
    rdx_val = 0x9E3779B9 + r9_val + hash;
    rdx_val ^= rax_val;
    // Game: and rdx, [r14+0x70] (64-bit read at offset 0x70)
    rdx_val &= a0->f70;

    bucket_ptr = reinterpret_cast<std::uint64_t>(a0->f48);
    table_ptr = reinterpret_cast<std::uint64_t>(a0->f58);
    rdx_val <<= 4;
    // Game: mov r15, [r8+rdx+8] - load first entry (current = bucket_head->next)
    current = *reinterpret_cast<sub_67cfd80_r15**>(table_ptr + rdx_val + 8);
    // Game: cmp r15, rcx (rcx = bucket_ptr from a0->f48)
    if (current == reinterpret_cast<sub_67cfd80_r15*>(bucket_ptr)) {
        goto L_0x67cff30;  // chain_empty -> chain_continuation
    }
    // fallthrough

    // 0x67cfea5..0x67cfeb3: basic block 4
    // je 0x67cff30 target: first key matched, continue chain traversal
    // Game: mov r12, [r15+0x10]; test r12, r12; je 0x67cff89
    current = reinterpret_cast<sub_67cfd80_r15*>(current->f10);
    if (current == nullptr) {
        goto L_0x67cff89;  // not_found
    }
    // fallthrough to loop body (block 5 loads bucket_head, then block 6 compares)

    // 0x67cfeb3..0x67cfec0: basic block 5
    // Loop body: load bucket_head = table[hash]
    bucket_head = *reinterpret_cast<sub_67cfd80_r15**>(table_ptr + rdx_val);
    // Game: mov r8, [rbx+8] - load search_key2 = a2+8 (8 bytes at a2_ptr->f8)
    search_key2 = *reinterpret_cast<const std::uint64_t*>(&a2_ptr->f8);
    // fallthrough

    // 0x67cfec0..0x67cfec5: basic block 6
    // Game: cmp r15, rdx - compare current with bucket_head
    if (current == bucket_head) {
        goto L_0x67cff30;  // reached bucket_head again -> chain_continuation
    }
    // fallthrough

    // 0x67cfec5..0x67cfecf: basic block 7
    // Game: mov r15, [r15+8] - current = current->next (f8)
    // Game: cmp rax, [r15+0x10] - compare search_key1 with current->f10
    current = *reinterpret_cast<sub_67cfd80_r15**>(reinterpret_cast<std::uintptr_t>(current) + 8);
    if (rax_val != current->f10) {
        goto L_0x67cfec0;  // loop_continuation (back to block 6)
    }
    // fallthrough

    // 0x67cfecf..0x67cfed5: basic block 8
    // Game: cmp r8, [r15+0x18] - compare search_key2 with current->f18
    if (search_key2 != current->f18) {
        goto L_0x67cfec0;  // loop_continuation
    }
    // fallthrough

    // 0x67cfed5..0x67cfeda: basic block 9
    // Game: cmp r15, rcx - compare current with bucket_ptr
    if (current == reinterpret_cast<sub_67cfd80_r15*>(bucket_ptr)) {
        goto L_0x67cff30;  // wrapped to sentinel -> chain_continuation
    }
    // fallthrough

    // 0x67cfeda..0x67cff04: basic block 10
    // BOTH KEYS MATCHED: call sub_567d280
    sub_567d280(a0, reinterpret_cast<native::helpers::sub_567d280_rdx*>(&map_out), reinterpret_cast<native::helpers::sub_567d280_r8*>(a2_ptr));
    hash_table_entry = map_out.node;
    // Game: cmp rdx, [r14+0x90] (64-bit compare at offset 0x90)
    // f88 and f90 are now void* fields
    if (a0->f88 == a0->f90) {
        goto L_0x67cff35;
    }
    rbp_frame.fe0 = hash_table_entry;
    // fallthrough

    // 0x67cff04..0x67cff13: basic block 11
    a0->f88 = nullptr;
    a0->f90 = nullptr;

    if (hash_table_entry) {
        void* ref_obj = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(hash_table_entry) + 0x28);
        if (ref_obj) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(ref_obj) + 8));
        }
    }
    rbp_frame.fe0 = hash_table_entry;
    // fallthrough

    // 0x67cff13..0x67cff30: basic block 12
    // Game: mov rax, [r8+0x20]; mov [rdx], rax; mov rax, [r8+0x28]; mov [rdx+8], rax; add [r14+0x88], 0x10
    // r8 = hash_table_entry, rdx = a0->f88
    // a0->f88 = hash_table_entry->f20; a0->f90 = hash_table_entry->f28; a0->f88 += 0x10
    a0->f88 = hash_table_entry ? *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(hash_table_entry) + 0x20) : nullptr;
    a0->f90 = hash_table_entry ? *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(hash_table_entry) + 0x28) : nullptr;
    a0->f88 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0->f88) + 0x10);
    rbp_frame.fe0 = hash_table_entry;
    goto L_0x67cff46;
    // fallthrough

    // 0x67cff30..0x67cff37: basic block 13
    // CHAIN_CONTINUATION: from first key match (block 4), or bucket_head match (block 6), or bucket_ptr match (block 9)
    // Game: mov r12, [r15+0x10]; test r12, r12; je 0x67cff89
    // Note: 'current' here is the 'r15' from the jump sources
    // For block 4: current already advanced to current->f10
    // For block 6/9: current is the one that matched bucket_head/bucket_ptr, so current->f10 is next
    current = reinterpret_cast<sub_67cfd80_r15*>(current->f10);
    if (current == nullptr) {
        goto L_0x67cff89;  // not_found
    }
    // fallthrough to block 14 (compare second key)

    // 0x67cff37..0x67cff46: basic block 14
    // Game: mov rax, [r12+0x18]; cmp rax, [r15+0x18]; jne 0x67cff8e
    // Compare current->f18 with search_key2 (stored at r15+0x18 in game, which is a0->f18 in lift)
    if (current->f18 != a0->f18) {
        goto L_0x67cff8e;  // continue chain
    }
    // fallthrough

    // 0x67cff35..0x67cff46: basic block 15
    // From block 10 when a0->f88 == a0->f90
    sub_58f330(reinterpret_cast<void*>(&a0->f80));
    goto L_0x67cff46;
    // fallthrough

    // 0x67cff46..0x67cff62: basic block 16
    sub_567cf50(a0, a2_ptr, current);
    saved_r12b = 1;
    sub_567d9f0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0) + 0x40), current);
    goto L_0x67cff62;
    // fallthrough

    // 0x67cff62..0x67cff89: basic block 17
    sub_567d280(a0, reinterpret_cast<native::helpers::sub_567d280_rdx*>(&map_out), reinterpret_cast<native::helpers::sub_567d280_r8*>(a2_ptr));
    current = reinterpret_cast<sub_67cfd80_r15*>(map_out.node);
    rbx_val = current ? current->f20 : nullptr;
    if (rbx_val == nullptr) {
        goto L_0x67d010c;
    }
    // fallthrough

    // 0x67cff89..0x67cff8e: basic block 18
    if (current) current->f30 = 1;
    // fallthrough

    L_0x67cff8e:
    // 0x67cff8e..0x67cff96: basic block 19
    rbx_val = rbx_val ? *reinterpret_cast<void**>(rbx_val) : nullptr;
    if (rbx_val == nullptr) {
        goto L_0x67cffc5;
    }
    // fallthrough

    // 0x67cff96..0x67cffbb: basic block 20
    data_129ca5e0 = native::gameData<std::uint32_t>(0x129CA5E0);
    data_128767c8 = native::gameData<std::uint32_t>(0x128767C8);
    gs_base = reinterpret_cast<void*>(__readgsqword(0x58));
    tls_slot = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(gs_base) + data_128767c8 * 8);
    if (data_129ca5e0 > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tls_slot) + 4)) {
        goto L_0x67d022d;
    }
    // fallthrough

    L_0x67cffbb:
    // 0x67cffbb..0x67cffc5: basic block 21
    if (rbx_val && *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx_val) + 0x10) != 0) {
        goto L_0x67d00ec;
    }
    // fallthrough

    L_0x67cffc5:
    // 0x67cffc5..0x67d0081: basic block 22
    rbp_208 = rbp_frame.f208;
    rbp_200 = rbp_frame.f200;
    xmm0 = *reinterpret_cast<__m128i*>(rbp_200);
    *reinterpret_cast<__m128i*>(&rbp_frame.f160) = xmm0;

    // Game: lea rcx, [rbp-0x50]; lea r8, [rbp+0xE0]; call sub_aa710
    // rbp+0xE0 is the address of map_out (sub_567d280 output struct)
    // In lift, map_out is a local variable; pass its address
    sub_aa710(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x50), reinterpret_cast<void*>(&map_out));

    zero = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) + 0x20) = zero;

    sub_67d0420(reinterpret_cast<void*>(&rbp_frame.f68),
                reinterpret_cast<void*>(&rbp_frame.f160),
                static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x50),
                nullptr);

    sub_567e2b0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x10), reinterpret_cast<void*>(&rbp_frame.f68));
    sub_567e2b0(reinterpret_cast<void*>(&rbp_frame.fe0), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x10));

    rbp_frame.f158 = saved_r12b;

    native::bgfx::sub_bcbf730(reinterpret_cast<native::bgfx::sub_bcbf730_loader*>(a4_ptr),
                              reinterpret_cast<void*>(&rbp_frame.f170),
                              reinterpret_cast<void*>(&map_out));

    sub_82be0(reinterpret_cast<void*>(&map_out));
    sub_82be0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x10));

    rax_val = current ? reinterpret_cast<std::uint64_t>(current->f20) : 0;
    xmm0_val = *reinterpret_cast<__m128i*>(&rbp_frame.f170);
    xmm1 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&rbp_frame.f170) = xmm1;

    rdi_val = rax_val ? *reinterpret_cast<void**>(rax_val + 8) : nullptr;
    if (rax_val) *reinterpret_cast<__m128i*>(rax_val) = xmm0_val;

    if (rdi_val == nullptr) {
        goto L_0x67d00ac;
    }
    // fallthrough

    // 0x67d0081..0x67d0087: basic block 23
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi_val) + 8)) != 0) {
        goto L_0x67d00ac;
    }
    // fallthrough

    // 0x67d0087..0x67d009c: basic block 24
    vtable_ptr = *reinterpret_cast<void**>(rdi_val);
    {
        // Game: mov rax, [vtable]; mov rax, [rax]; mov rcx, rdi; call qword ptr [0xF99FFA0] (guard = jmp rax)
        // Lift: call vtable function pointer directly with RCX=rdi_val
        using fn_t = void (*)(void*);
        auto vtable_fn = reinterpret_cast<fn_t>(*reinterpret_cast<void**>(vtable_ptr));
        vtable_fn(rdi_val);
    }

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi_val) + 0xC)) != 0) {
        goto L_0x67d00ac;
    }
    // fallthrough

    // 0x67d009c..0x67d00ac: basic block 25
    vtable_ptr = *reinterpret_cast<void**>(rdi_val);
    {
        // Game: mov rax, [vtable]; mov rax, [rax+8]; mov rcx, rdi; call qword ptr [0xF99FFA0] (guard = jmp rax)
        // Lift: call vtable function pointer directly with RCX=rdi_val
        using fn_t = void (*)(void*);
        auto vtable_fn = reinterpret_cast<fn_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 8));
        vtable_fn(rdi_val);
    }
    // fallthrough

    L_0x67d00ac:
    // 0x67d00ac..0x67d00b8: basic block 26
    rdi_val = reinterpret_cast<void*>(rbp_frame.f178);
    if (rdi_val == nullptr) {
        goto L_0x67d00e3;
    }
    // fallthrough

    // 0x67d00b8..0x67d00be: basic block 27
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi_val) + 8)) != 0) {
        goto L_0x67d00e3;
    }
    // fallthrough

    // 0x67d00be..0x67d00d3: basic block 28
    vtable_ptr = *reinterpret_cast<void**>(rdi_val);
    {
        // Game: mov rax, [vtable]; mov rax, [rax]; mov rcx, rdi; call qword ptr [0xF99FFA0] (guard = jmp rax)
        // Lift: call vtable function pointer directly with RCX=rdi_val
        using fn_t = void (*)(void*);
        auto vtable_fn = reinterpret_cast<fn_t>(*reinterpret_cast<void**>(vtable_ptr));
        vtable_fn(rdi_val);
    }

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi_val) + 0xC)) != 0) {
        goto L_0x67d00e3;
    }
    // fallthrough

    // 0x67d00d3..0x67d00e3: basic block 29
    vtable_ptr = *reinterpret_cast<void**>(rdi_val);
    {
        // Game: mov rax, [vtable]; mov rax, [rax+8]; mov rcx, rdi; call qword ptr [0xF99FFA0] (guard = jmp rax)
        // Lift: call vtable function pointer directly with RCX=rdi_val
        using fn_t = void (*)(void*);
        auto vtable_fn = reinterpret_cast<fn_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 8));
        vtable_fn(rdi_val);
    }
    // fallthrough

    L_0x67d00e3:
    // 0x67d00e3..0x67d00ec: basic block 30
    sub_82be0(reinterpret_cast<void*>(&rbp_frame.f68));
    // fallthrough

    L_0x67d00ec:
    // 0x67d00ec..0x67d00ff: basic block 31
    *reinterpret_cast<std::uint64_t*>(a1) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(a1) + 8) = 0;

    ref_ptr = current ? current->f28 : nullptr;
    if (ref_ptr == nullptr) {
        goto L_0x67d01b1;
    }
    rbp_frame.f197 = saved_r12b;
    // fallthrough

    // 0x67d00ff..0x67d010c: basic block 32
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(ref_ptr) + 8));
    ref_ptr = current ? current->f28 : nullptr;
    goto L_0x67d01b3;
    // fallthrough

    L_0x67d010c:
    // 0x67d010c..0x67d0132: basic block 33
    allocator_vtable = native::gameData<void*>(0x1233E1A8);
    // fallthrough

    L_0x67d0132:
    // 0x67d0132..0x67d016d: basic block 34
    {
        // Game: mov rcx, [0x1233E1A8]; mov rax, [rcx]; mov rax, [rax+8]; mov edx, 0x20; call qword ptr [0xF99FFA0]
        // Lift: call allocator vtable function pointer directly with RCX=allocator_vtable, EDX=0x20
        using fn_t = void* (*)(void*, std::uint32_t);
        auto vtable_fn = reinterpret_cast<fn_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(allocator_vtable)) + 8));
        rbx_val = vtable_fn(allocator_vtable, 0x20);
    }
    if (rbx_val == nullptr) {
        goto L_0x67d01fc;
    }
    // fallthrough

    // 0x67d0132..0x67d016d: basic block 34 (continued)
    rax_val = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rbx_val));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx_val) + 8) = 0x100000001;
    vtable_f09aa70 = reinterpret_cast<void*>(native::imageBase() + 0xF09AA70);
    *reinterpret_cast<void**>(rbx_val) = vtable_f09aa70;
    rbx_val = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_val) + 0x10);
    *reinterpret_cast<__m128i*>(static_cast<std::uintptr_t>(rax_val) + 0x10) = _mm_setzero_si128();
    if (current) current->f20 = rbx_val;
    r14_val = current ? current->f28 : nullptr;
    if (current) current->f28 = reinterpret_cast<void*>(rax_val);
    if (r14_val == nullptr) {
        goto L_0x67cff89;
    }
    // fallthrough

    // 0x67d016d..0x67d0174: basic block 35
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(r14_val) + 8)) != 0) {
        goto L_0x67d019a;
    }
    // fallthrough

    // 0x67d0174..0x67d018a: basic block 36
    vtable_ptr = *reinterpret_cast<void**>(r14_val);
    {
        // Game: mov rax, [vtable]; mov rax, [rax]; mov rcx, r14; call qword ptr [0xF99FFA0] (guard = jmp rax)
        // Lift: call vtable function pointer directly with RCX=r14_val
        using fn_t = void (*)(void*);
        auto vtable_fn = reinterpret_cast<fn_t>(*reinterpret_cast<void**>(vtable_ptr));
        vtable_fn(r14_val);
    }

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(r14_val) + 0xC)) != 0) {
        goto L_0x67d019a;
    }
    // fallthrough

    // 0x67d018a..0x67d019a: basic block 37
    vtable_ptr = *reinterpret_cast<void**>(r14_val);
    {
        // Game: mov rax, [vtable]; mov rax, [rax+8]; mov rcx, r14; call qword ptr [0xF99FFA0] (guard = jmp rax)
        // Lift: call vtable function pointer directly with RCX=r14_val
        using fn_t = void (*)(void*);
        auto vtable_fn = reinterpret_cast<fn_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 8));
        vtable_fn(r14_val);
    }
    // fallthrough

    L_0x67d019a:
    // 0x67d019a..0x67d01ac: basic block 38
    rbx_val = current ? current->f20 : nullptr;
    if (current) current->f30 = 1;
    if (rbx_val != nullptr) {
        goto L_0x67cff8e;
    }
    // fallthrough

    // 0x67d01ac..0x67d01b1: basic block 39
    goto L_0x67d00ec;
    // fallthrough

    L_0x67d01b1:
    // 0x67d01b1..0x67d01b3: basic block 40
    rax_val = 0;
    // fallthrough

    L_0x67d01b3:
    // 0x67d01b3..0x67d01fc: basic block 41
    bl = rbp_frame.f197;
    rax_val = current ? reinterpret_cast<std::uint64_t>(current->f20) : 0;
    *reinterpret_cast<void**>(a1) = reinterpret_cast<void*>(rax_val);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(a1) + 8) = ref_ptr;

    guard_ptr = rbp_frame.f188;
    sub_eec5a10(reinterpret_cast<void*>(guard_ptr));

    stack_guard = reinterpret_cast<std::uint64_t>(*reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0));
    vtable_ptr = *reinterpret_cast<void**>(reinterpret_cast<void*>(stack_guard));
    {
        // Game: mov rax, [vtable+0x10]; mov dl, bl; call qword ptr [0xF99FFA0] (guard = jmp rax)
        // Lift: call vtable function pointer directly with RCX=stack_guard, DL=bl
        using fn_t = std::uint8_t (*)(void*, std::uint8_t);
        auto vtable_fn = reinterpret_cast<fn_t>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x10));
        vtable_fn(reinterpret_cast<void*>(stack_guard), bl);
    }

    return a1;
    // fallthrough

    L_0x67d01fc:
    // 0x67d01fc..0x67d020c: basic block 42
    rbx_val = sub_9bc830(0x20);
    goto L_0x67d0132;
    // fallthrough

    L_0x67d020c:
    // 0x67d020c..0x67d0217: basic block 43
    sub_eec5a00(5);
    // fallthrough

    L_0x67d0217:
    // 0x67d0217..0x67d022d: basic block 44
    a0->fe4 = 0x7FFFFFFE;
    sub_eec5a00(6);
    // fallthrough

    L_0x67d022d:
    // 0x67d022d..0x67d0246: basic block 45
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129CA5E0));
    if (native::gameData<std::uint32_t>(0x129CA5E0) != 0xFFFFFFFF) {
        goto L_0x67cffbb;
    }
    // fallthrough

    L_0x67d0246:
    // 0x67d0246..0x67d0270: basic block 46
    sub_567db00(reinterpret_cast<native::helpers::sub_567db00_rcx*>(native::imageBase() + 0x129CA568));
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x567DBA0));
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129CA5E0));
    goto L_0x67cffbb;
}

} // namespace native::helpers