// LIFT 0x77a2500 size 0x359 1.26.62.01 sub_77a2500
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstring>

extern "C" {
void sub_1a2800();
void* sub_9bc830(std::size_t size);
void sub_77a4310(void* entry);
void** sub_77a4680(std::uint32_t* tid_ptr);
void sub_77a4d10(void* local_30, std::uint64_t elapsed_ns, void* entry);
void sub_e943170(std::uintptr_t lock_addr);
void sub_e943178(std::uintptr_t lock_addr);
void sub_e943194(std::uintptr_t lock_addr);
void sub_e94319c(std::uintptr_t lock_addr);
void sub_eec5870(void* dst, std::int32_t val);
std::uint32_t sub_eec58f0();
std::uint64_t sub_eec5920();
std::uint64_t sub_eec5930();
}


namespace native::helpers {

LIFT_FN(sub_77a2500, "sub_77a2500", 0x77a2500, sub_77a2500, nullptr);

// Verbatim call instructions from the disassembly of [0x77a2500, 0x77a2859) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x77a253a  call 0xEEC5920
0x77a2542  call 0xEEC5930
0x77a2617  call 0xEEC58F0
0x77a2628  call 0xE943178
0x77a26be  call 0x77A4D10
0x77a26cb  call 0xE94319C
0x77a26df  call 0xE94319C
0x77a26e7  call 0xE943170
0x77a26f1  call 0x77A4680
0x77a270d  call qword ptr [0xF99FFA0]
0x77a27a7  call 0xEEC5870
0x77a2802  call 0xEEC5870
0x77a2812  call 0x77A4310
0x77a2824  call 0x77A4D10
0x77a2831  call 0xE943194
0x77a2848  call 0x9BC830
0x77a2853  call 0x1A2800
#endif

// Ranges: every instruction of [0x77a2500, 0x77a2859) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_77a2500(void* a1, sub_77a2500_rdx* a2, sub_77a2500_r8* a3) {
    (void)a1;
    std::uint64_t rsi_val = 0;
    std::uint64_t rax_val = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t local_30[2]{};
    std::uint32_t local_1c = 0;
    std::uint32_t tid = 0;
    std::uintptr_t* bucket = nullptr;
    std::uintptr_t node = 0;
    std::uintptr_t bucket_head = 0;
    std::uintptr_t end_node = 0;
    void** slot_ptr = nullptr;
    sub_77a2500_rax* obj = nullptr;

    // 0x77a2500..0x77a2529: basic block 0
    L_0x77a2500:;
    if (native::gameData<std::uint64_t>(0x12A0B1B0) == 0) goto L_0x77a2836;

    // 0x77a2529..0x77a2537: basic block 1
    L_0x77a2529:;
    if (a2->f8 == 0) goto L_0x77a2836;

    // 0x77a2537..0x77a2550: basic block 2
    L_0x77a2537:;
    rsi_val = sub_eec5920();
    rax_val = sub_eec5930();
    if (rsi_val == 0x16E3600ULL) goto L_0x77a2562;

    // 0x77a2550..0x77a2559: basic block 3
    L_0x77a2550:;
    if (rsi_val != 0x989680ULL) goto L_0x77a25bd;

    // 0x77a2559..0x77a2562: basic block 4
    L_0x77a2559:;
    rsi_val = rax_val * 0x64ULL;
    goto L_0x77a2601;

    // 0x77a2562..0x77a25bd: basic block 5
    L_0x77a2562:;
    {
        const std::int64_t q = static_cast<std::int64_t>(rax_val) / 0x16E3600LL;
        const std::int64_t r = static_cast<std::int64_t>(rax_val) % 0x16E3600LL;
        rsi_val = static_cast<std::uint64_t>((r * 0x3B9ACA00LL) / 0x16E3600LL + q * 0x3B9ACA00LL);
    }
    goto L_0x77a2601;

    // 0x77a25bd..0x77a25c9: basic block 6
    L_0x77a25bd:;
    rcx_val = rax_val;
    if (((rcx_val | rsi_val) >> 0x20) == 0) goto L_0x77a25d0;

    // 0x77a25c9..0x77a25d0: basic block 7
    L_0x77a25c9:;
    {
        const std::int64_t num = static_cast<std::int64_t>(rax_val);
        const std::int64_t den = static_cast<std::int64_t>(rsi_val);
        rax_val = static_cast<std::uint64_t>(num / den);
        rdx_val = static_cast<std::uint64_t>(num % den);
    }
    goto L_0x77a25d4;

    // 0x77a25d0..0x77a25d4: basic block 8
    L_0x77a25d0:;
    {
        const std::uint32_t num = static_cast<std::uint32_t>(rax_val);
        const std::uint32_t den = static_cast<std::uint32_t>(rsi_val);
        rax_val = static_cast<std::uint64_t>(num / den);
        rdx_val = static_cast<std::uint64_t>(num % den);
    }

    // 0x77a25d4..0x77a25ee: basic block 9
    L_0x77a25d4:;
    rcx_val = rax_val * 0x3B9ACA00ULL;
    rax_val = rdx_val * 0x3B9ACA00ULL;
    rdx_val = rax_val;
    if (((rdx_val | rsi_val) >> 0x20) == 0) goto L_0x77a25f8;

    // 0x77a25ee..0x77a25f8: basic block 10
    L_0x77a25ee:;
    rsi_val = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax_val) / static_cast<std::int64_t>(rsi_val));
    goto L_0x77a25fe;

    // 0x77a25f8..0x77a25fe: basic block 11
    L_0x77a25f8:;
    rsi_val = static_cast<std::uint64_t>(static_cast<std::uint32_t>(rax_val) / static_cast<std::uint32_t>(rsi_val));

    // 0x77a25fe..0x77a2601: basic block 12
    L_0x77a25fe:;
    rsi_val += rcx_val;

    // 0x77a2601..0x77a260b: basic block 13
    L_0x77a2601:;
    if (a3->f28 == 0) goto L_0x77a2853;

    // 0x77a260b..0x77a2693: basic block 14
    L_0x77a260b:;
    rsi_val -= a2->f8;
    local_30[0] = a3->f18[0];
    local_30[1] = a3->f18[1];
    tid = sub_eec58f0();
    local_1c = tid;
    sub_e943178(native::imageBase() + 0x12A0B288ULL);
    {
        std::uint64_t h = (0xCBF29CE484222325ULL ^ (tid & 0xFFULL)) * 0x100000001B3ULL;
        h = (h ^ ((tid >> 8) & 0xFFULL)) * 0x100000001B3ULL;
        h = (h ^ ((tid >> 16) & 0xFFULL)) * 0x100000001B3ULL;
        h = (h ^ ((tid >> 24) & 0xFFULL)) * 0x100000001B3ULL;
        const std::uint64_t bucket_idx = h & native::gameData<std::uint64_t>(0x12A0B278);
        const std::uintptr_t table_base = native::gameData<std::uintptr_t>(0x12A0B260);
        bucket = reinterpret_cast<std::uintptr_t*>(table_base + (bucket_idx << 4));
        node = bucket[1];
        end_node = native::gameData<std::uintptr_t>(0x12A0B250);
    }
    if (node == end_node) goto L_0x77a26d5;

    // 0x77a2693..0x77a2698: basic block 15
    L_0x77a2693:;
    if (tid == *reinterpret_cast<const std::uint32_t*>(node + 0x10)) goto L_0x77a26ae;

    // 0x77a2698..0x77a26a0: basic block 16
    L_0x77a2698:;
    bucket_head = bucket[0];

    // 0x77a26a0..0x77a26a5: basic block 17
    L_0x77a26a0:;
    if (node == bucket_head) goto L_0x77a26d5;

    // 0x77a26a5..0x77a26ae: basic block 18
    L_0x77a26a5:;
    node = *reinterpret_cast<const std::uintptr_t*>(node + 8);
    if (tid != *reinterpret_cast<const std::uint32_t*>(node + 0x10)) goto L_0x77a26a0;

    // 0x77a26ae..0x77a26b3: basic block 19
    L_0x77a26ae:;
    if (node == end_node) goto L_0x77a26d5;

    // 0x77a26b3..0x77a26d5: basic block 20
    L_0x77a26b3:;
    sub_77a4d10(local_30, rsi_val, *reinterpret_cast<void* const*>(node + 0x18));
    sub_e94319c(native::imageBase() + 0x12A0B288ULL);
    goto L_0x77a2836;

    // 0x77a26d5..0x77a2720: basic block 21
    L_0x77a26d5:;
    sub_e94319c(native::imageBase() + 0x12A0B288ULL);
    sub_e943170(native::imageBase() + 0x12A0B288ULL);
    slot_ptr = sub_77a4680(&local_1c);
    {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** alloc_vt = *reinterpret_cast<void***>(alloc_obj);
        using AllocFn = sub_77a2500_rax* (*)(void*, std::size_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(alloc_vt[1]);
        obj = alloc_fn(alloc_obj, 0xF8);
    }
    if (obj == nullptr) goto L_0x77a2843;

    // 0x77a2720..0x77a2812: basic block 22
    L_0x77a2720:;
    std::memset(obj, 0, 0xF8);
    obj->f10[1] = 0xF;
    sub_eec5870(reinterpret_cast<std::uint8_t*>(obj) + 0x20, 2);
    *reinterpret_cast<std::uint8_t*>(obj->f70) = 0;
    sub_eec5870(reinterpret_cast<std::uint8_t*>(obj) + 0xA8, 2);
    {
        void* old_entry = *slot_ptr;
        *slot_ptr = obj;
        if (old_entry == nullptr) goto L_0x77a281a;

        // 0x77a2812..0x77a281a: basic block 23
        L_0x77a2812:;
        sub_77a4310(old_entry);
        obj = reinterpret_cast<sub_77a2500_rax*>(*slot_ptr);
    }

    // 0x77a281a..0x77a2836: basic block 24
    L_0x77a281a:;
    sub_77a4d10(local_30, rsi_val, obj);
    sub_e943194(native::imageBase() + 0x12A0B288ULL);

    // 0x77a2836..0x77a2843: basic block 25
    L_0x77a2836:;
    return;

    // 0x77a2843..0x77a2853: basic block 26
    L_0x77a2843:;
    obj = reinterpret_cast<sub_77a2500_rax*>(sub_9bc830(0xF8));
    goto L_0x77a2720;

    // 0x77a2853..0x77a2859: basic block 27
    L_0x77a2853:;
    sub_1a2800();
    return;
}

} // namespace native::helpers
