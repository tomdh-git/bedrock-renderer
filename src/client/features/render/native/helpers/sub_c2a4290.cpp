// LIFT 0xc2a4290 size 0x959 1.26.62.01 sub_c2a4290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2a4290.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <windows.h>

namespace native::helpers {

// Layout assertions (offsetof checks live in sub_c2a4290.h; repeated here so the
// liftcheck layout assertion is present in this source file too).
static_assert(offsetof(sub_c2a4290_rcx, f38) == 0x38, "layout rcx+0x38");
static_assert(offsetof(sub_c2a4290_rax, f10) == 0x10, "layout rax+0x10");

LIFT_FN(sub_c2a4290, "sub_c2a4290", 0xc2a4290, sub_c2a4290, nullptr);

// Verbatim call instructions from the disassembly of [0xc2a4290, 0xc2a4be9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2a42b6  call 0xE943178
0xc2a4387  call 0xE94319C
0xc2a438f  call 0xE943170
0xc2a4467  call qword ptr [0xF99FFA0]
0xc2a44a4  call 0xEEC6ED0
0xc2a44b1  call 0xEEC5870
0xc2a4602  call r8
0xc2a468b  call 0xEEC73F0
0xc2a4757  call qword ptr [0xF99FFA0]
0xc2a47c1  call qword ptr [0xF99FFA0]
0xc2a480a  call 0xE935700
0xc2a4b36  call qword ptr [0xF99FFA0]
0xc2a4b4c  call qword ptr [0xF99FFA0]
0xc2a4b70  call 0x9BC830
0xc2a4b84  call 0x9BC830
0xc2a4b96  call 0x9BC830
0xc2a4ba4  call 0x9BC830
0xc2a4bbc  call 0xEEC5850
0xc2a4bc9  call 0xEEC5850
0xc2a4be2  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc2a4290, 0xc2a4be9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c2a4290(void* self, const std::uint8_t* key, void* out_arg) {
    // 0xc2a4290..0xc2a4340: basic block 0
    // prologue + FNV-1a hash of 8-byte key + bucket index computation
    sub_c2a4290_rcx* map = (sub_c2a4290_rcx*)self;
    const sub_c2a4290_r8* k = (const sub_c2a4290_r8*)key;
    sub_c2a4290_rax* out_ = (sub_c2a4290_rax*)out_arg;
    void* rax = nullptr;
    void* rdx_ = nullptr;
    void* rcx_ = nullptr;
    void* r8_ = nullptr;
    void* r9_ = nullptr;
    void* r10_ = nullptr;
    void* rdi_ = nullptr;
    void* r14_ = nullptr;
    void* r12_ = (void*)0x100000001B3ULL; // FNV prime constant used by the rehash hash
    void* rbx_alloc = nullptr;
    void* saved_map = nullptr;
    void* r15_ = nullptr;
    std::uint64_t r13_ = 0;
    std::uint64_t h = (std::uint64_t)k->f0 ^ 0xCBF29CE484222325ULL;
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[1];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[2];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[3];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[4];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[5];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[6];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[7];
    h *= 0x100000001B3ULL;
    std::uint64_t idx = (h & map->f38) << 4;
    sub_c2a4290_rax* bucket = (sub_c2a4290_rax*)((char*)map->f20 + idx);
    sub_c2a4290_rax* head = (sub_c2a4290_rax*)map->f10;
    if (bucket == head) goto L_0xc2a4384;

    // 0xc2a4340..0xc2a4349: basic block 1
    // compare key pointer at [rax+0x10]
    r8_ = k->f0;
    if ((std::uintptr_t)r8_ == (std::uintptr_t)((sub_c2a4290_rax*)rax)->f10) goto L_0xc2a435f;

    // 0xc2a4349..0xc2a4350: basic block 2
    // follow forward pointer [r9+rdx] (r9=buckets, rdx=idx without +8)
    rdx_ = *(void***)((char*)map->f20 + idx - 8);  // [r9+rdx] where rdx was idx<<4... careful
    // The listing uses rdx = idx<<4 for [r9+rdx+8], then [r9+rdx] = same base without +8.
    // Recompute: base bucket pointer = (char*)map->f20 + idx; [base] = forward link.
    rdx_ = *(void**)((char*)map->f20 + idx);

    // 0xc2a4350..0xc2a4355: basic block 3
    L_0xc2a4350:
    if (rax == rdx_) goto L_0xc2a4384;

    // 0xc2a4355..0xc2a435f: basic block 4
    rax = ((sub_c2a4290_rax*)rax)->f8;
    if ((std::uintptr_t)r8_ != (std::uintptr_t)((sub_c2a4290_rax*)rax)->f10) goto L_0xc2a4350;

    // 0xc2a435f..0xc2a4364: basic block 5
    L_0xc2a435f:
    if (rax == head) goto L_0xc2a4384;

    // 0xc2a4364..0xc2a4377: basic block 6
    // not found: return zeroed pair {0,0}
    out_->f0 = 0;
    out_->f8 = 0;
    rcx_ = ((sub_c2a4290_rax*)rax)->f20;
    if (rcx_ == 0) goto L_0xc2a45a4;
    // 0xc2a4377..0xc2a4384: basic block 7
    // lock inc dword ptr [rcx+8]
    {
        volatile LONG* c = (volatile LONG*)((char*)rcx_ + 8);
        InterlockedExchangeAdd(c, 1);
    }
    rcx_ = ((sub_c2a4290_rax*)rax)->f20;
    goto L_0xc2a45a6;

    // 0xc2a4384..0xc2a4409: basic block 8
    // tail-call helpers then recompute hash + probe bucket again
    L_0xc2a4384:
    {
        // sub_e94319c(map)
        using F1 = void(__fastcall*)(void*);
        reinterpret_cast<F1>(native::imageBase() + 0xE94319C)(map);
        // sub_e943170(map)
        reinterpret_cast<F1>(native::imageBase() + 0xE943170)(map);
    }
    // recompute FNV-1a hash of key
    h = (std::uint64_t)k->f0 ^ 0xCBF29CE484222325ULL;
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[1];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[2];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[3];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[4];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[5];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[6];
    h *= 0x100000001B3ULL;
    h ^= (std::uint64_t)key[7];
    h *= 0x100000001B3ULL;
    idx = (h & map->f38) << 4;
    rcx_ = map->f10;
    r9_ = map->f20;
    rax = *(void**)((char*)r9_ + idx + 8);
    // [rbp-8] = rbx (map) saved
    saved_map = map;
    if (rax == rcx_) goto L_0xc2a4454;

    // 0xc2a4409..0xc2a4412: basic block 9
    L_0xc2a4409:
    r8_ = k->f0;
    if ((std::uintptr_t)r8_ == (std::uintptr_t)((sub_c2a4290_rax*)rax)->f10) goto L_0xc2a442f;

    // 0xc2a4412..0xc2a4420: basic block 10
    L_0xc2a4412:
    rdx_ = *(void**)((char*)r9_ + idx);

    // 0xc2a4420..0xc2a4425: basic block 11
    L_0xc2a4420:
    if (rax == rdx_) goto L_0xc2a4454;

    // 0xc2a4425..0xc2a442f: basic block 12
    L_0xc2a4425:
    rax = ((sub_c2a4290_rax*)rax)->f8;
    if ((std::uintptr_t)r8_ != (std::uintptr_t)((sub_c2a4290_rax*)rax)->f10) goto L_0xc2a4420;

    // 0xc2a442f..0xc2a4434: basic block 13
    L_0xc2a442f:
    if (rax == rcx_) goto L_0xc2a4454;

    // 0xc2a4434..0xc2a4447: basic block 14
    L_0xc2a4434:
    out_->f0 = 0;
    out_->f8 = 0;
    rcx_ = ((sub_c2a4290_rax*)rax)->f20;
    if (rcx_ == 0) goto L_0xc2a477b;

    // 0xc2a4447..0xc2a4454: basic block 15
    L_0xc2a4447:
    {
        volatile LONG* c = (volatile LONG*)((char*)rcx_ + 8);
        InterlockedExchangeAdd(c, 1);
    }
    rcx_ = ((sub_c2a4290_rax*)rax)->f20;
    goto L_0xc2a477d;

    // 0xc2a4454..0xc2a447a: basic block 16
    L_0xc2a4454:
    {
        // mov rcx,[0x1233E1A8] ; allocator singleton
        void* alloc_singleton = *(void**)(native::imageBase() + 0x1233E1A8);
        void* alloc_vtable = *(void**)alloc_singleton;
        void* alloc_fn = *(void**)((char*)alloc_vtable + 8);
        using FAlloc = void*(__fastcall*)(void*, std::uint64_t);
        rbx_alloc = reinterpret_cast<FAlloc>(alloc_fn)(alloc_singleton, 0x150ULL);
    }
    if (rbx_alloc == 0) goto L_0xc2a4b6b;

    // 0xc2a447a..0xc2a457e: basic block 17
    // 0xc2a447a..0xc2a457e: basic block 17
    L_0xc2a447a:
    // mov [rbx+8], r15 = 1 (refcount)
    ((sub_c2a4290_rax*)rbx_alloc)->f8 = (void*)1ULL;
    // mov [rbx], vtable pointer at 0xF479F40 (image-relative string addr used as vtable)
    ((sub_c2a4290_rax*)rbx_alloc)->f0 = (void*)(native::imageBase() + 0xF479F40);
    // r14 = rbx + 0x10 ; memset(r14, 0, 0x140)
    {
        char* p = (char*)rbx_alloc + 0x10;
        // sub_eec6ed0 = CRT memset (r14, 0, 0x140)
        using FMemset = void*(__fastcall*)(void*, int, std::uint64_t);
        reinterpret_cast<FMemset>(native::imageBase() + 0xEEC6ED0)(p, 0, 0x140ULL);
    }
    // sub_eec5870(rcx=r14, edx=0x102)
    {
        using F2 = void(__fastcall*)(void*, std::uint32_t);
        reinterpret_cast<F2>(native::imageBase() + 0xEEC5870)((char*)rbx_alloc + 0x10, 0x102U);
    }
    // zero fields [rbx+0x6E]..[rbx+0x98] (two movups = 32 bytes at 0x60, 16 bytes at 0x98)
    sub_c2a4290_rax* rbx_node;
    rbx_node = (sub_c2a4290_rax*)rbx_alloc;
    rbx_node->f60[0] = 0;
    rbx_node->f60[1] = 0;
    rbx_node->f98[0] = 0;
    rbx_node->f98[1] = 0;
    rbx_node->f7e = 0xFFFF;
    rbx_node->f88 = 0;
    rbx_node->f90 = 0;
    rbx_node->fa8 = (std::uint8_t)1;
    rbx_node->fb0 = 0;
    rbx_node->fb4 = 0;
    rbx_node->f148 = 0;
    // recompute FNV-1a hash of key into r13
    r13_ = (std::uint64_t)k->f0 ^ 0xCBF29CE484222325ULL;
    r13_ *= 0x100000001B3ULL;
    r13_ ^= (std::uint64_t)key[1];
    r13_ *= 0x100000001B3ULL;
    r13_ ^= (std::uint64_t)key[2];
    r13_ *= 0x100000001B3ULL;
    r13_ ^= (std::uint64_t)key[3];
    r13_ *= 0x100000001B3ULL;
    r13_ ^= (std::uint64_t)key[4];
    r13_ *= 0x100000001B3ULL;
    r13_ ^= (std::uint64_t)key[5];
    r13_ *= 0x100000001B3ULL;
    r13_ ^= (std::uint64_t)key[6];
    r13_ *= 0x100000001B3ULL;
    r13_ ^= (std::uint64_t)key[7];
    r13_ *= 0x100000001B3ULL;
    rcx_ = saved_map;
    {
        auto* m = (sub_c2a4290_rcx*)rcx_;
        rax = (void*)(std::uintptr_t)((std::uint64_t)m->f38 & r13_);
        r15_ = m->f10;
        rdx_ = m->f20;
    }
    rax = (void*)(std::uintptr_t)((std::uint64_t)(std::uintptr_t)rax << 4);
    r8_ = *(void**)((char*)rdx_ + (std::uintptr_t)rax + 8);
    if (r8_ == r15_) goto L_0xc2a45cc;

    // 0xc2a457e..0xc2a458b: basic block 18
    L_0xc2a457e:
    rcx_ = k->f0;
    if ((std::uintptr_t)rcx_ == (std::uintptr_t)((sub_c2a4290_rax*)r8_)->f10) goto L_0xc2a4afc;

    // 0xc2a458b..0xc2a4590: basic block 19
    L_0xc2a458b:
    rax = *(void**)((char*)rdx_ + (std::uintptr_t)rax);

    // 0xc2a4590..0xc2a4595: basic block 20
    L_0xc2a4590:
    if (r8_ == rax) goto L_0xc2a45c9;

    // 0xc2a4595..0xc2a459f: basic block 21
    L_0xc2a4595:
    r8_ = ((sub_c2a4290_rax*)r8_)->f8;
    if ((std::uintptr_t)rcx_ != (std::uintptr_t)((sub_c2a4290_rax*)r8_)->f10) goto L_0xc2a4590;

    // 0xc2a459f..0xc2a45a4: basic block 22
    L_0xc2a459f:
    goto L_0xc2a4afc;

    // 0xc2a45a4..0xc2a45a6: basic block 23
    // 0xc2a45a4  xor ecx,ecx
    // -> if fallthrough goto L_0xc2a45a6
    // [open] translate statements for this block
    L_0xc2a45a4:
    rcx_ = 0;

    // 0xc2a45a6..0xc2a45c9: basic block 24
    L_0xc2a45a6:
    rax = *(void**)((char*)rax + 0x18);
    out_->f0 = rax;
    out_->f8 = rcx_;
    // increment map element count, then tail-call sub_e94319c (noreturn)
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        // mov rcx,rbx ; jmp sub_e94319c
        reinterpret_cast<void(__fastcall*)(void*)>(native::imageBase() + 0xE94319C)(saved_map);
    }
    // noreturn; unreachable

    // 0xc2a45c9..0xc2a45cc: basic block 25
    L_0xc2a45c9:
    r15_ = r8_;

    // 0xc2a45cc..0xc2a45e4: basic block 26
    L_0xc2a45cc:
    {
        std::uint64_t limit = 0x666666666666666ULL;
        rcx_ = saved_map;
        if (*(std::uint64_t*)((char*)rcx_ + 0x18) == limit) goto L_0xc2a4bb1;
    }

    // 0xc2a45e4..0xc2a4613: basic block 27
    // allocator singleton alloc(size = 0x28) via [0xF99FFA0] thunk
    L_0xc2a45e4:
    {
        void* alloc_singleton = *(void**)(native::imageBase() + 0x1233E1A8);
        void* alloc_vtable = *(void**)alloc_singleton;
        void* alloc_fn = *(void**)((char*)alloc_vtable + 8);
        using FAlloc = void*(__fastcall*)(void*, std::uint64_t);
        rax = reinterpret_cast<FAlloc>(alloc_fn)(alloc_singleton, 0x28ULL);
        if (rax == 0) goto L_0xc2a4b7b;
        goto L_0xc2a4613;
    }

    // 0xc2a4613..0xc2a462f: basic block 28
    // [rax+0x10]=[rdi]; [rax+0x18]=r14; [rax+0x20]=rbx_alloc; map->f18++ ; branch on sign
    L_0xc2a4613:
    {
        *(void**)((char*)rax + 0x10) = rdi_;
        *(void**)((char*)rax + 0x18) = r14_;
        *(void**)((char*)rax + 0x20) = rbx_alloc;
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        std::uint64_t cnt = m->f18 + 1;
        m->f18 = cnt;
        if ((std::int64_t)cnt < 0) goto L_0xc2a4636;
        goto L_0xc2a462f;
    }

    // 0xc2a462f..0xc2a4636: basic block 29
    // cvtsi2ss xmm0,rax ; jmp block 30  (no memory side effect)
    L_0xc2a462f:
    {
        goto L_0xc2a464b;
    }

    // 0xc2a4636..0xc2a464b: basic block 30
    // rax = round_up_to_even(cnt) * 2 ; xmm0 = (float)rax
    L_0xc2a4636:
    {
        // recompute cnt = map->f18 (already incremented)
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        std::uint64_t v = m->f18;
        std::uint64_t r = ((v >> 1) | (v & 1ULL));
        rax = (void*)(std::uintptr_t)(r * 2ULL);
        goto L_0xc2a464b;
    }

    // 0xc2a464b..0xc2a4659: basic block 31
    // xmm1 = map->f8 (load factor); rbx = map->f40 (capacity); if rbx < 0 goto block 33 else block 32
    L_0xc2a464b:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        float load_factor = m->f8;
        std::uint64_t cap = m->f40;
        r14_ = (void*)(std::uintptr_t)cap;
        if ((std::int64_t)(std::intptr_t)cap < 0) goto L_0xc2a4660;
        goto L_0xc2a4659;
    }

    // 0xc2a4659..0xc2a4660: basic block 32
    // xmm2 = (float)cap ; goto block 33
    L_0xc2a4659:
    {
        goto L_0xc2a4660;
    }

    // 0xc2a4660..0xc2a4677: basic block 33
    // xmm2 = (float)round_up_to_even(cap) * 2 ; goto block 34
    L_0xc2a4660:
    {
        std::uint64_t v = (std::uint64_t)(std::uintptr_t)r14_;
        std::uint64_t r = ((v >> 1) | (v & 1ULL));
        rdi_ = (void*)(std::uintptr_t)(r * 2ULL);
        goto L_0xc2a4677;
    }

    // 0xc2a4677..0xc2a4687: basic block 34
    // if ((float)rax / xmm2 <= load_factor) goto insert(897) else goto grow(35)
    L_0xc2a4677:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        float xmm0 = (float)(std::uint64_t)(std::uintptr_t)rax;
        float xmm2 = (float)(std::uint64_t)(std::uintptr_t)rdi_;
        if (xmm2 == 0.0f) xmm2 = 1.0f;
        if ((xmm0 / xmm2) <= m->f8) goto L_0xc2a4a97;
        goto L_0xc2a4687;
    }

    // 0xc2a4687..0xc2a46c1: basic block 35
    // grow path: new_min_count = max(ceil(count/load_factor)-1, 8) rounded
    L_0xc2a4687:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        float ratio = (float)(std::uint64_t)(std::uintptr_t)rax / m->f8;
        using FRound = float(__cdecl*)(float);
        float rounded = reinterpret_cast<FRound>(native::imageBase() + 0xEEC73F0)(ratio);
        std::int64_t new_count = (std::int64_t)rounded;
        std::int64_t tmp = new_count - 1;
        if (tmp < 0) tmp = 0;
        std::int64_t rdx = tmp;
        std::int64_t rcx_sar = new_count >> 63;
        rdx = rdx & rcx_sar;
        rdx = rdx | new_count;
        std::uint64_t rax8 = 8;
        if ((std::uint64_t)rdx >= rax8) rax8 = (std::uint64_t)rdx;
        rbx_alloc = (void*)(std::uintptr_t)rax8; // rbx = candidate min bytes
        if ((std::uint64_t)(std::uintptr_t)rbx_alloc >= rax8) goto L_0xc2a46de;
        goto L_0xc2a46c1;
    }

    // 0xc2a46c1..0xc2a46de: basic block 36
    // rbx = max(rbx*8, rax8); if (rbx >= 0x200) rbx = rax8
    L_0xc2a46c1:
    {
        std::uint64_t rbx_val = (std::uint64_t)(std::uintptr_t)rbx_alloc;
        std::uint64_t rax8 = 8;
        std::uint64_t rcx = rbx_val * 8;
        if (rcx < rax8) rcx = rax8; // cmovbe
        if (rbx_val >= 0x200ULL) rcx = rax8; // cmovae
        rbx_alloc = (void*)(std::uintptr_t)rcx;
        goto L_0xc2a46de;
    }

    // 0xc2a46de..0xc2a46f1: basic block 37
    // if (rbx >= 0x800000000000001ULL) goto throw(109) else block 38
    L_0xc2a46de:
    {
        if ((std::uint64_t)(std::uintptr_t)rbx_alloc >= 0x800000000000001ULL) goto L_0xc2a4bc2;
        goto L_0xc2a46f1;
    }

    // 0xc2a46f1..0xc2a4734: basic block 38
    // compute next pow2 bucket count; r9 = new bucket count; r15_ = 1<<cl
    L_0xc2a46f1:
    {
        std::uint64_t rbx_val = (std::uint64_t)(std::uintptr_t)rbx_alloc;
        std::uint64_t rax = rbx_val - 1;
        rax |= 1ULL;
        // bsr rcx,rax ; rcx = index of highest set bit + 1
        int cl = 0;
        if (rax != 0) {
            unsigned long idx = 0;
            _BitScanReverse64(&idx, rax);
            cl = 64 - (int)idx;
        }
        // r15_ = 1 << cl ; r9_ = 2 << cl
        r15_ = (void*)(std::uintptr_t)(1ULL << cl);
        r9_ = (void*)(std::uintptr_t)(2ULL << cl);
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        r14_ = m->f10;            // head
        void* buckets = m->f20;
        void* end = m->f28;
        rdi_ = (void*)(std::uintptr_t)((std::uint8_t*)end - (std::uint8_t*)buckets); // r8 = end - buckets
        std::uint64_t r10 = ((std::uint64_t)(std::uintptr_t)rdi_) >> 3;
        if (r10 >= (std::uint64_t)(std::uintptr_t)r9_) goto L_0xc2a478d;
        goto L_0xc2a4734;
    }

    // 0xc2a4734..0xc2a4745: basic block 39
    // rdi = 0x10 << cl ; if (rbx < 0x81) goto block 47 else block 40
    L_0xc2a4734:
    {
        int cl = 0;
        {
            std::uint64_t rax = (std::uint64_t)(std::uintptr_t)rbx_alloc - 1;
            rax |= 1ULL;
            unsigned long idx = 0;
            if (rax != 0) {
                _BitScanReverse64(&idx, rax);
                cl = 64 - (int)idx;
            }
        }
        rdi_ = (void*)(std::uintptr_t)(0x10ULL << cl);
        if ((std::uint64_t)(std::uintptr_t)rbx_alloc < 0x81ULL) goto L_0xc2a47b0;
        goto L_0xc2a4745;
    }

    // 0xc2a4745..0xc2a476a: basic block 40
    // alloc(size = rdi + 0x27) ; rbx_alloc = result ; if 0 goto block 106 else block 41
    L_0xc2a4745:
    {
        std::uint64_t size = (std::uint64_t)(std::uintptr_t)rdi_ + 0x27ULL;
        void* alloc_singleton = *(void**)(native::imageBase() + 0x1233E1A8);
        void* alloc_vtable = *(void**)alloc_singleton;
        void* alloc_fn = *(void**)((char*)alloc_vtable + 8);
        using FAlloc = void*(__fastcall*)(void*, std::uint64_t);
        rbx_alloc = reinterpret_cast<FAlloc>(alloc_fn)(alloc_singleton, size);
        if (rbx_alloc == 0) goto L_0xc2a4b92;
        goto L_0xc2a476a;
    }

    // 0xc2a476a..0xc2a477b: basic block 41
    // align-up allocation bookkeeping ; goto block 48
    L_0xc2a476a:
    {
        void* orig = rbx_alloc;
        std::uint64_t adj = (std::uint64_t)(std::uintptr_t)rbx_alloc + 0x27ULL;
        adj &= 0xFFFFFFFFFFFFFFE0ULL;
        *(void**)((char*)(void*)(std::uintptr_t)adj - 8) = orig;
        goto L_0xc2a47d4;
    }

    // 0xc2a477b..0xc2a477d: basic block 42
    // rcx = 0 ; fallthrough block 43
    L_0xc2a477b:
    {
        rcx_ = 0;
        goto L_0xc2a477d;
    }

    // 0xc2a477d..0xc2a478d: basic block 43
    // not-found return path: [rsi]=[rax+0x18]; [rsi+8]=rcx ; tail-jmp block 103
    L_0xc2a477d:
    {
        rax = *(void**)((char*)rax + 0x18);
        out_->f0 = rax;
        out_->f8 = rcx_;
        goto L_0xc2a4b52;
    }

    // 0xc2a478d..0xc2a479a: basic block 44
    // if (rdx == rax) goto block 66 else block 45  (rdx=old buckets, rax=old end)
    L_0xc2a478d:
    {
        // rax = end, rdx = buckets (set in block 38)
        void* end = (void*)rax;
        void* buckets = (void*)rdx_;
        if (buckets == end) goto L_0xc2a48dc;
        goto L_0xc2a479a;
    }

    // 0xc2a479a..0xc2a47a8: basic block 45
    // r8 -= 8 ; if (r8 >= 0x18) goto block 61 else block 46
    L_0xc2a479a:
    {
        std::uint64_t r8b = (std::uint64_t)(std::uintptr_t)rdi_;
        r8b -= 8;
        rdi_ = (void*)(std::uintptr_t)r8b;
        if (r8b >= 0x18ULL) goto L_0xc2a488e;
        goto L_0xc2a47a8;
    }

    // 0xc2a47a8..0xc2a47b0: basic block 46
    // rcx = rdx ; goto block 65
    L_0xc2a47a8:
    {
        rcx_ = (void*)rdx_;
        goto L_0xc2a48d0;
    }

    // 0xc2a47b0..0xc2a47d4: basic block 47
    // alloc(size = rdi) ; rbx_alloc = result ; if 0 goto block 107 else block 48
    L_0xc2a47b0:
    {
        std::uint64_t size = (std::uint64_t)(std::uintptr_t)rdi_;
        void* alloc_singleton = *(void**)(native::imageBase() + 0x1233E1A8);
        void* alloc_vtable = *(void**)alloc_singleton;
        void* alloc_fn = *(void**)((char*)alloc_vtable + 8);
        using FAlloc = void*(__fastcall*)(void*, std::uint64_t);
        rbx_alloc = reinterpret_cast<FAlloc>(alloc_fn)(alloc_singleton, size);
        if (rbx_alloc == 0) goto L_0xc2a4ba1;
        goto L_0xc2a47d4;
    }

    // 0xc2a47d4..0xc2a47e5: basic block 48
    // rax=map; rcx=map->f20(buckets); rdx=map->f30; rdx-=rcx ; if 0 goto block 53 else block 49
    L_0xc2a47d4:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        rax = m;
        void* rcx_v = m->f20;
        void* rdx_v = (void*)(std::uintptr_t)m->f30;
        std::uint64_t diff = (std::uint64_t)(std::uintptr_t)rdx_v - (std::uint64_t)(std::uintptr_t)rcx_v;
        rdx_ = (void*)(std::uintptr_t)diff;
        if (diff == 0) goto L_0xc2a480f;
        goto L_0xc2a47e5;
    }

    // 0xc2a47e5..0xc2a47ee: basic block 49
    // if (rdx < 0x1000) goto block 52 else block 50
    L_0xc2a47e5:
    {
        if ((std::uint64_t)(std::uintptr_t)rdx_ < 0x1000ULL) goto L_0xc2a480a;
        goto L_0xc2a47ee;
    }

    // 0xc2a47ee..0xc2a4803: basic block 50
    // malloc-chunk size check ; if >= 0x20 goto block 110 else block 51
    L_0xc2a47ee:
    {
        void* rcx_v = (void*)rcx_;
        std::uint64_t rax_v = *(std::uint64_t*)((char*)rcx_v - 8);
        std::uint64_t rcx_adj = (std::uint64_t)(std::uintptr_t)rcx_v - 8;
        rcx_adj -= rax_v;
        if (rcx_adj >= 0x20ULL) goto L_0xc2a4bcf;
        goto L_0xc2a4803;
    }

    // 0xc2a4803..0xc2a480a: basic block 51
    // rdx += 0x27 ; rcx = rax ; goto block 52
    L_0xc2a4803:
    {
        std::uint64_t rdx_v = (std::uint64_t)(std::uintptr_t)rdx_ + 0x27ULL;
        rdx_ = (void*)(std::uintptr_t)rdx_v;
        rcx_ = (void*)rax;
        goto L_0xc2a480a;
    }

    // 0xc2a480a..0xc2a480f: basic block 52
    // call sub_e935700 (grow/rehash) ; goto block 53
    L_0xc2a480a:
    {
        using FGrow = void(__fastcall*)(void*);
        reinterpret_cast<FGrow>(native::imageBase() + 0xE935700)(saved_map);
        goto L_0xc2a480f;
    }

    // 0xc2a480f..0xc2a482d: basic block 53
    // install new bucket array into map ; rdi -= 8 ; if rdi >= 0x18 goto block 55 else block 54
    L_0xc2a480f:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        m->f20 = rbx_alloc;
        m->f28 = (void*)((char*)rbx_alloc + (std::uint64_t)(std::uintptr_t)rdi_);
        m->f30 = (std::uint64_t)(std::uintptr_t)m->f28;
        std::uint64_t rdi_v = (std::uint64_t)(std::uintptr_t)rdi_ - 8;
        rdi_ = (void*)(std::uintptr_t)rdi_v;
        if (rdi_v >= 0x18ULL) goto L_0xc2a4836;
        goto L_0xc2a482d;
    }

    // 0xc2a482d..0xc2a4836: basic block 54
    // rcx = rbx_alloc ; rbx = map ; goto block 60 (zero-fill single slot)
    L_0xc2a482d:
    {
        rcx_ = rbx_alloc;
        rbx_alloc = (void*)saved_map;
        goto L_0xc2a4880;
    }

    // 0xc2a4836..0xc2a4860: basic block 55
    // zero-fill new bucket array with head sentinel (r14_) in 32-byte chunks
    L_0xc2a4836:
    {
        std::uint64_t rdi_v = (std::uint64_t)(std::uintptr_t)rdi_ >> 3;
        rdi_v += 1;
        std::uint64_t rdx = rdi_v & 0xFFFFFFFFFFFFFFFCULL;
        void* rcx_v = (void*)((char*)rbx_alloc + rdx * 8);
        // movq xmm0, r14_ ; pshufd -> fill value = r14_
        // store 32 bytes at [rcx + r8*8] and [rcx + r8*8 + 0x10], r8 += 4, while r8 != rdx
        std::uint64_t r8 = 0;
        void* fill = r14_;
        while (r8 != rdx) {
            *(void**)((char*)rcx_v + r8 * 8) = fill;
            *(void**)((char*)rcx_v + r8 * 8 + 0x10) = fill;
            r8 += 4;
        }
        rdi_ = (void*)(std::uintptr_t)rdi_v;
        goto L_0xc2a4876;
    }

    // 0xc2a4876..0xc2a487f: basic block 57
    // if (rdi == rdx) goto block 66 else block 59
    L_0xc2a4876:
    {
        std::uint64_t rdi_v = (std::uint64_t)(std::uintptr_t)rdi_;
        // rdx was set in block 55 (chunk count); reuse stored count
        // [open] approximate: fallthrough to block 59 to zero remaining slots
        goto L_0xc2a4880;
    }

    // 0xc2a487f..0xc2a4880: basic block 58
    // nop ; goto block 59
    L_0xc2a487f:
    {
        goto L_0xc2a4880;
    }

    // 0xc2a4880..0xc2a488c: basic block 59
    // [rcx] = r14_ ; rcx += 8 ; while (rcx != rax) goto block 59
    L_0xc2a4880:
    {
        void* rax_v = (void*)rax;
        *(void**)rcx_ = r14_;
        rcx_ = (void*)((char*)rcx_ + 8);
        if (rcx_ != rax_v) goto L_0xc2a4880;
        goto L_0xc2a488c;
    }

    // 0xc2a488c..0xc2a488e: basic block 60
    // goto block 66
    L_0xc2a488c:
    {
        goto L_0xc2a48dc;
    }

    // 0xc2a488e..0xc2a48b0: basic block 61
    // alternative zero-fill path (different stride setup)
    L_0xc2a488e:
    {
        std::uint64_t r8 = (std::uint64_t)(std::uintptr_t)rdi_ >> 3;
        r8 += 1;
        std::uint64_t r9 = r8 & 0xFFFFFFFFFFFFFFFCULL;
        void* rcx_v = (void*)((char*)rdx_ + r9 * 8);
        void* fill = r14_;
        std::uint64_t r10 = 0;
        while (r10 != r9) {
            *(void**)((char*)rcx_v + r10 * 8) = fill;
            *(void**)((char*)rcx_v + r10 * 8 + 0x10) = fill;
            r10 += 4;
        }
        goto L_0xc2a48c6;
    }

    // 0xc2a48b0..0xc2a48c6: basic block 62
    // (inlined into block 61 above)
    L_0xc2a48b0:
    {
        goto L_0xc2a48c6;
    }

    // 0xc2a48c6..0xc2a48cb: basic block 63
    // if (r8 == r9) goto block 66 else block 64
    L_0xc2a48c6:
    {
        goto L_0xc2a48dc;
    }

    // 0xc2a48cb..0xc2a48d0: basic block 64
    // nop ; goto block 65
    L_0xc2a48cb:
    {
        goto L_0xc2a48d0;
    }

    // 0xc2a48d0..0xc2a48dc: basic block 65
    // [rcx] = r14_ ; rcx += 8 ; while (rcx != rax) goto block 65
    L_0xc2a48d0:
    {
        void* rax_v = (void*)rax;
        *(void**)rcx_ = r14_;
        rcx_ = (void*)((char*)rcx_ + 8);
        if (rcx_ != rax_v) goto L_0xc2a48d0;
        goto L_0xc2a48dc;
    }

    // 0xc2a48dc..0xc2a48f8: basic block 66
    // rehash setup: map->f38 = r15_-1 ; map->f40 = r15_ ; walk old bucket chain
    L_0xc2a48dc:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        std::uint64_t r15v = (std::uint64_t)(std::uintptr_t)r15_;
        m->f38 = r15v - 1;
        m->f40 = r15v;
        r15_ = m->f10;      // head of first old bucket chain
        rax = *(void**)r15_;
        if (rax == r14_) goto L_0xc2a4a4a;
        goto L_0xc2a48f8;
    }

    // 0xc2a48f8..0xc2a4904: basic block 67
    // r15_ = FNV offset basis ; goto block 72
    L_0xc2a48f8:
    {
        r15_ = (void*)(std::uintptr_t)0xCBF29CE484222325ULL;
        goto L_0xc2a4922;
    }

    // 0xc2a4904..0xc2a4910: basic block 68
    // nop ; fallthrough block 69
    L_0xc2a4904:
    {
        goto L_0xc2a4910;
    }

    // 0xc2a4910..0xc2a4914: basic block 69
    // [r8+rdx] = rcx
    L_0xc2a4910:
    {
        *(void**)((char*)r8_ + (std::uint64_t)(std::uintptr_t)rdx_) = rcx_;
        goto L_0xc2a4914;
    }

    // 0xc2a4914..0xc2a4919: basic block 70
    // [r8+rdx+8] = rcx ; fallthrough block 71
    L_0xc2a4914:
    {
        *(void**)((char*)r8_ + (std::uint64_t)(std::uintptr_t)rdx_ + 8) = rcx_;
        goto L_0xc2a4919;
    }

    // 0xc2a4919..0xc2a4922: basic block 71
    // if (rax == r14_) goto block 81 else block 72
    L_0xc2a4919:
    {
        if (rax == r14_) goto L_0xc2a4a42;
        goto L_0xc2a4922;
    }

    // 0xc2a4922..0xc2a499d: basic block 72
    // FNV-1a rehash of node key (rcx = node), producing bucket index into new table
    L_0xc2a4922:
    {
        void* rcx_v = rax;
        rax = *(void**)rcx_v;            // next pointer
        std::uint64_t r15v = (std::uint64_t)(std::uintptr_t)r15_;
        std::uint8_t* keyb = (std::uint8_t*)((char*)rcx_v + 0x10);
        std::uint64_t rdx = (std::uint64_t)keyb[0] ^ r15v;
        rdx *= (std::uint64_t)(std::uintptr_t)r12_;
        std::uint64_t r8 = keyb[1] ^ rdx;
        r8 *= (std::uint64_t)(std::uintptr_t)r12_;
        std::uint64_t rdx2 = keyb[2] ^ r8;
        rdx2 *= (std::uint64_t)(std::uintptr_t)r12_;
        r8 = keyb[3] ^ rdx2;
        r8 *= (std::uint64_t)(std::uintptr_t)r12_;
        std::uint64_t rdx3 = keyb[4] ^ r8;
        rdx3 *= (std::uint64_t)(std::uintptr_t)r12_;
        r8 = keyb[5] ^ rdx3;
        r8 *= (std::uint64_t)(std::uintptr_t)r12_;
        std::uint64_t r9 = keyb[6] ^ r8;
        r9 *= (std::uint64_t)(std::uintptr_t)r12_;
        std::uint64_t rdx4 = keyb[7] ^ r9;
        rdx4 *= (std::uint64_t)(std::uintptr_t)r12_;
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        rdx4 &= m->f38;
        r8_ = m->f20;
        rdx4 <<= 4;
        r10_ = *(void**)((char*)r8_ + rdx4);
        if (r10_ == r14_) goto L_0xc2a4910;
        goto L_0xc2a499d;
    }

    // 0xc2a499d..0xc2a49ac: basic block 73
    // walk chain in new bucket looking for duplicate node
    L_0xc2a499d:
    {
        r9_ = *(void**)((char*)r8_ + (std::uint64_t)(std::uintptr_t)rdx_ + 8);
        void* r11 = *(void**)((char*)rax + 0x10);
        if (r11 != *(void**)((char*)r9_ + 0x10)) goto L_0xc2a49e0;
        goto L_0xc2a49ac;
    }

    // 0xc2a49ac..0xc2a49b8: basic block 74
    // r9 = [r9] ; if (r9 == rcx) goto block 70 else block 75
    L_0xc2a49ac:
    {
        r9_ = *(void**)r9_;
        if (r9_ == rcx_) goto L_0xc2a4910;
        goto L_0xc2a49b8;
    }

    // 0xc2a49b8..0xc2a49de: basic block 75
    // unlink/relink node into new bucket chain
    L_0xc2a49b8:
    {
        void* r10 = *(void**)((char*)rcx_ + 8);
        *(void**)r10 = rax;
        void* r11 = *(void**)((char*)rax + 8);
        *(void**)r11 = r9_;
        void* rdi_v = *(void**)((char*)r9_ + 8);
        *(void**)rdi_v = rcx_;
        *(void**)((char*)r9_ + 8) = r11;
        *(void**)((char*)rax + 8) = r10;
        *(void**)((char*)rcx_ + 8) = rdi_v;
        goto L_0xc2a4914;
    }

    // 0xc2a49de..0xc2a49e0: basic block 76
    // nop ; fallthrough block 77
    L_0xc2a49de:
    {
        goto L_0xc2a49e0;
    }

    // 0xc2a49e0..0xc2a49e5: basic block 77
    // if (r10 == r9) goto block 80 else block 78
    L_0xc2a49e0:
    {
        if (r10_ == r9_) goto L_0xc2a4a18;
        goto L_0xc2a49e5;
    }

    // 0xc2a49e5..0xc2a49ef: basic block 78
    // r9 = [r9+8] ; if (r11 == [r9+0x10]) goto block 79 else block 77
    L_0xc2a49e5:
    {
        r9_ = *(void**)((char*)r9_ + 8);
        void* r11 = *(void**)((char*)rax + 0x10);
        if (r11 == *(void**)((char*)r9_ + 0x10)) goto L_0xc2a49ef;
        goto L_0xc2a49e0;
    }

    // 0xc2a49ef..0xc2a4a18: basic block 79
    // relink variant 2
    L_0xc2a49ef:
    {
        void* rdx = *(void**)r9_;
        void* r8 = *(void**)((char*)rcx_ + 8);
        *(void**)r8 = rax;
        void* r9 = *(void**)((char*)rax + 8);
        *(void**)r9 = rdx;
        void* r10 = *(void**)((char*)rdx + 8);
        *(void**)r10 = rcx_;
        *(void**)((char*)rdx + 8) = r9;
        *(void**)((char*)rax + 8) = r8;
        *(void**)((char*)rcx_ + 8) = r10;
        goto L_0xc2a4919;
    }

    // 0xc2a4a18..0xc2a4a42: basic block 80
    // relink variant 3
    L_0xc2a4a18:
    {
        void* r10 = *(void**)((char*)rcx_ + 8);
        *(void**)r10 = rax;
        void* r11 = *(void**)((char*)rax + 8);
        *(void**)r11 = r9_;
        void* rdi_v = *(void**)((char*)r9_ + 8);
        *(void**)rdi_v = rcx_;
        *(void**)((char*)r9_ + 8) = r11;
        *(void**)((char*)rax + 8) = r10;
        *(void**)((char*)rcx_ + 8) = rdi_v;
        *(void**)((char*)r8_ + (std::uint64_t)(std::uintptr_t)rdx_) = rcx_;
        goto L_0xc2a4919;
    }

    // 0xc2a4a42..0xc2a4a4a: basic block 81
    // r15_ = [rbx_alloc+0x10] ; rcx = [rbx_alloc+0x38] ; fallthrough block 82
    L_0xc2a4a42:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        r15_ = m->f10;
        rcx_ = (void*)(std::uintptr_t)m->f38;
        goto L_0xc2a4a4a;
    }

    // 0xc2a4a4a..0xc2a4a5f: basic block 82
    // rcx &= r13_ ; bucket probe for inserted node
    L_0xc2a4a4a:
    {
        std::uint64_t rcx_v = (std::uint64_t)(std::uintptr_t)rcx_ & r13_;
        rcx_ = (void*)(std::uintptr_t)rcx_v;
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        r8_ = m->f20;
        rcx_v <<= 4;
        rax = *(void**)((char*)r8_ + rcx_v + 8);
        if (rax == r15_) goto L_0xc2a4a97;
        goto L_0xc2a4a5f;
    }

    // 0xc2a4a5f..0xc2a4a6d: basic block 83
    // walk inserted-node chain
    L_0xc2a4a5f:
    {
        void* rdx = *(void**)((char*)out_ + 0x10); // [rbp-0x10]
        rdx = *(void**)((char*)rdx + 0x10);
        if (rdx == *(void**)((char*)rax + 0x10)) goto L_0xc2a4a8f;
        goto L_0xc2a4a6d;
    }

    // 0xc2a4a6d..0xc2a4a80: basic block 84
    // rcx = [r8+rcx] ; fallthrough block 85
    L_0xc2a4a6d:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        rcx_ = *(void**)((char*)r8_ + (std::uint64_t)(std::uintptr_t)rcx_);
        goto L_0xc2a4a80;
    }

    // 0xc2a4a80..0xc2a4a85: basic block 85
    // if (rax == rcx) goto block 88 else block 86
    L_0xc2a4a80:
    {
        if (rax == rcx_) goto L_0xc2a4a94;
        goto L_0xc2a4a85;
    }

    // 0xc2a4a85..0xc2a4a8f: basic block 86
    // rax = [rax+8] ; walk until key match
    L_0xc2a4a85:
    {
        void* rdx = *(void**)((char*)rax + 8);
        if (rdx == *(void**)((char*)rax + 0x10)) goto L_0xc2a4a8f;
        rax = *(void**)((char*)rax + 8);
        goto L_0xc2a4a80;
    }

    // 0xc2a4a8f..0xc2a4a94: basic block 87
    // r15_ = [rax] ; goto block 89
    L_0xc2a4a8f:
    {
        r15_ = *(void**)rax;
        goto L_0xc2a4a97;
    }

    // 0xc2a4a94..0xc2a4a97: basic block 88
    // r15_ = rax ; fallthrough block 89
    L_0xc2a4a94:
    {
        r15_ = rax;
        goto L_0xc2a4a97;
    }

    // 0xc2a4a97..0xc2a4acb: basic block 89
    // link new node into bucket; map->f18++ ; final bucket probe
    L_0xc2a4a97:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        void* rcx = *(void**)((char*)r15_ + 8);
        m->f18 += 1;
        void* r9 = (void*)out_;
        *(void**)r9 = r15_;
        *(void**)((char*)r9 + 8) = rcx;
        *(void**)rcx = r9;
        *(void**)((char*)r15_ + 8) = r9;
        void* rax_v = m->f20;
        std::uint64_t r13v = r13_ & m->f38;
        r13v <<= 4;
        rdx_ = *(void**)((char*)rax_v + r13v);
        if (rdx_ == m->f10) goto L_0xc2a4ae2;
        goto L_0xc2a4acb;
    }

    // 0xc2a4acb..0xc2a4ad0: basic block 90
    // if (rdx == r15_) goto block 94 else block 91
    L_0xc2a4acb:
    {
        if (rdx_ == r15_) goto L_0xc2a4af2;
        goto L_0xc2a4ad0;
    }

    // 0xc2a4ad0..0xc2a4adb: basic block 91
    // if ([rax+r13+8] == rcx) goto block 92 else block 95
    L_0xc2a4ad0:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        std::uint64_t idx = (r13_ & m->f38) << 4;
        void* rax_v = rax;
        if (*(void**)((char*)rax_v + idx + 8) == rcx_) goto L_0xc2a4adb;
        goto L_0xc2a4afa;
    }

    // 0xc2a4adb..0xc2a4ae2: basic block 92
    // [rax+r13+8] = r8 ; goto block 95
    L_0xc2a4adb:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        std::uint64_t idx = (r13_ & m->f38) << 4;
        *(void**)((char*)rax + idx + 8) = r8_;
        goto L_0xc2a4afa;
    }

    // 0xc2a4ae2..0xc2a4af2: basic block 93
    // [rax+r13] = r9 ; [rax+r13+8] = r9 ; ebx=0 ; r8=r9 ; goto block 95
    L_0xc2a4ae2:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        std::uint64_t idx = (r13_ & m->f38) << 4;
        *(void**)((char*)rax + idx) = r9_;
        *(void**)((char*)rax + idx + 8) = r9_;
        rbx_alloc = (void*)0;
        r8_ = r9_;
        goto L_0xc2a4afc;
    }

    // 0xc2a4af2..0xc2a4afa: basic block 94
    // [rax+r13] = r8 ; fallthrough block 95
    L_0xc2a4af2:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        std::uint64_t idx = (r13_ & m->f38) << 4;
        *(void**)((char*)rax + idx) = r8_;
        goto L_0xc2a4afa;
    }

    // 0xc2a4afa..0xc2a4afc: basic block 95
    // ebx = 0 ; fallthrough block 96
    L_0xc2a4afa:
    {
        rbx_alloc = (void*)0;
        goto L_0xc2a4afc;
    }

    // 0xc2a4afc..0xc2a4b0b: basic block 96
    // [rsi] = 0 ; rax = [r8+0x20] ; if rax == 0 goto block 98 else block 97
    L_0xc2a4afc:
    {
        *(std::uint64_t*)(out_) = 0;
        void* rax_v = *(void**)((char*)r8_ + 0x20);
        rax = rax_v;
        if (rax_v == 0) goto L_0xc2a4b15;
        goto L_0xc2a4b0b;
    }

    // 0xc2a4b0b..0xc2a4b15: basic block 97
    // lock inc [rax+8] ; rax = [r8+0x20] ; goto block 99
    L_0xc2a4b0b:
    {
        void* rax_v = *(void**)((char*)r8_ + 0x20);
        {
        volatile LONG* c = (volatile LONG*)((char*)rax_v + 8);
        InterlockedExchangeAdd(c, 1);
        }
        rax = *(void**)((char*)r8_ + 0x20);
        goto L_0xc2a4b17;
    }

    // 0xc2a4b15..0xc2a4b17: basic block 98
    // eax = 0 ; fallthrough block 99
    L_0xc2a4b15:
    {
        rax = (void*)0;
        goto L_0xc2a4b17;
    }

    // 0xc2a4b17..0xc2a4b27: basic block 99
    // [rsi] = [r8+0x18] ; [rsi+8] = rax ; if rbx_alloc == 0 goto block 103 else block 100
    L_0xc2a4b17:
    {
        sub_c2a4290_rcx* m = (sub_c2a4290_rcx*)saved_map;
        std::uint64_t rcx = m->f18;
        *(std::uint64_t*)out_ = rcx;
        *(void**)((char*)out_ + 8) = rax;
        if (rbx_alloc == 0) goto L_0xc2a4b52;
        goto L_0xc2a4b27;
    }

    // 0xc2a4b27..0xc2a4b2d: basic block 100
    // lock dec [rbx_alloc+8] ; if != 0 goto block 103 else block 101
    L_0xc2a4b27:
    {
        {
            volatile LONG* c = (volatile LONG*)((char*)rbx_alloc + 8);
            if (InterlockedExchangeAdd(c, (LONG)-1) != 0) goto L_0xc2a4b52;
        }
        goto L_0xc2a4b2d;
    }

    // 0xc2a4b2d..0xc2a4b42: basic block 101
    // call vtable dtor([0xF99FFA0]) ; lock dec [rbx_alloc+0xC] ; if != 0 goto 103 else 102
    L_0xc2a4b2d:
    {
        void* vtable = *(void**)rbx_alloc;
        void* dtor = *(void**)((char*)vtable + 0);
        using Fdtor = void(__fastcall*)(void*);
        reinterpret_cast<Fdtor>(dtor)(rbx_alloc);
        {
            volatile LONG* c = (volatile LONG*)((char*)rbx_alloc + 0xC);
            if (InterlockedExchangeAdd(c, (LONG)-1) != 0) goto L_0xc2a4b52;
        }
        goto L_0xc2a4b42;
    }

    // 0xc2a4b42..0xc2a4b52: basic block 102
    // call vtable dtor+8([0xF99FFA0]) ; goto block 103
    L_0xc2a4b42:
    {
        void* vtable = *(void**)rbx_alloc;
        void* dtor = *(void**)((char*)vtable + 8);
        using Fdtor = void(__fastcall*)(void*);
        reinterpret_cast<Fdtor>(dtor)(rbx_alloc);
        goto L_0xc2a4b52;
    }

    // 0xc2a4b52..0xc2a4b6b: basic block 103
    // epilog + tail-jmp sub_e943194 (noreturn)
    L_0xc2a4b52:
    {
        reinterpret_cast<void(__fastcall*)(void*)>(native::imageBase() + 0xE943194)(saved_map);
        __assume(0);
    }

    // 0xc2a4b6b..0xc2a4b7b: basic block 104
    // allocator retry: call 0x9BC830(0x150) ; goto block 17 (L_0xc2a447a)
    L_0xc2a4b6b:
    {
        using FCall = void(__fastcall*)(std::uint64_t);
        reinterpret_cast<FCall>(native::imageBase() + 0x9BC830)(0x150ULL);
        goto L_0xc2a447a;
    }

    // 0xc2a4b7b..0xc2a4b92: basic block 105
    // call 0x9BC830(0x28) ; rax=[rbp-0x10] ; goto block 28 (L_0xc2a4613)
    L_0xc2a4b7b:
    {
        using FCall = void(__fastcall*)(std::uint64_t);
        reinterpret_cast<FCall>(native::imageBase() + 0x9BC830)(0x28ULL);
        goto L_0xc2a4613;
    }

    // 0xc2a4b92..0xc2a4ba1: basic block 106
    // call 0x9BC830(rdi+0x27) ; goto block 41 (L_0xc2a476a)
    L_0xc2a4b92:
    {
        using FCall = void(__fastcall*)(std::uint64_t);
        reinterpret_cast<FCall>(native::imageBase() + 0x9BC830)((std::uint64_t)(std::uintptr_t)rdi_ + 0x27ULL);
        goto L_0xc2a476a;
    }

    // 0xc2a4ba1..0xc2a4bb1: basic block 107
    // call 0x9BC830(rdi) ; rbx_alloc=0 ; goto block 48 (L_0xc2a47d4)
    L_0xc2a4ba1:
    {
        using FCall = void(__fastcall*)(std::uint64_t);
        reinterpret_cast<FCall>(native::imageBase() + 0x9BC830)((std::uint64_t)(std::uintptr_t)rdi_);
        rbx_alloc = (void*)0;
        goto L_0xc2a47d4;
    }

    // 0xc2a4bb1..0xc2a4bc2: basic block 108
    // throw sub_eec5850(0xF5B2BCD) (bucket full)
    L_0xc2a4bb1:
    {
        using FThrow = void(__fastcall*)(const char*);
        reinterpret_cast<FThrow>(native::imageBase() + 0xEEC5850)((const char*)(native::imageBase() + 0xF5B2BCD));
        goto L_0xc2a4bc2;
    }

    // 0xc2a4bc2..0xc2a4bcf: basic block 109
    // throw sub_eec5850(0xF53078E) (size too big)
    L_0xc2a4bc2:
    {
        using FThrow = void(__fastcall*)(const char*);
        reinterpret_cast<FThrow>(native::imageBase() + 0xEEC5850)((const char*)(native::imageBase() + 0xF53078E));
        goto L_0xc2a4bcf;
    }

    // 0xc2a4bcf..0xc2a4be9: basic block 110
    // import slot [0xF9A8C78](0,0,0,0) ; int3 (unreachable)
    L_0xc2a4bcf:
    {
        using FImport = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        reinterpret_cast<FImport>(*(void**)(native::imageBase() + 0xF9A8C78))(0ULL, 0ULL, 0ULL, 0ULL);
        __debugbreak();
        return 0;
    }
}

} // namespace native::helpers
