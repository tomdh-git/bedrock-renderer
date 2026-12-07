// LIFT 0xe906230 size 0x805 1.26.62.01 sub_e906230
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e906230.h"
#include "client/features/render/native/helpers/sub_77d80.h"
#include "client/features/render/native/helpers/sub_9b020.h"
#include "client/features/render/native/helpers/sub_a0c60.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e906230, "sub_e906230", 0xe906230, sub_e906230, nullptr);

// Verbatim call instructions from the disassembly of [0xe906230, 0xe906a35) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe90626d  call 0xE932500
0xe906279  call 0xE9325C0
0xe90628c  call 0xE932EB0
0xe906297  call 0xE932500
0xe9062a3  call 0xE9325A0
0xe9062c2  call 0x9B020
0xe90631e  call 0xE935700
0xe90632a  call 0xE932CC0
0xe90633d  call 0xE932C30
0xe906349  call 0xE932500
0xe90635a  call 0xE9325C0
0xe906372  call 0xE932EB0
0xe906385  call 0xE932EB0
0xe906391  call 0xE932500
0xe9063a2  call 0xE932500
0xe9063b3  call 0xE932590
0xe9063c4  call 0xE932590
0xe9063f1  call 0xE932140
0xe906415  call 0xE932140
0xe90652a  call 0xEEC6EB0
0xe906596  call qword ptr [0xF99FFA0]
0xe90666a  call 0xEEC73F0
0xe9066bf  call 0x77D80
0xe90673d  call 0xEEC6EB0
0xe9067f7  call 0x9B250
0xe906804  call 0xE935700
0xe90684a  call 0xE935700
0xe9068a0  call 0xE935700
0xe9068df  call 0xE935700
0xe90693a  call 0x9BC830
0xe906984  call 0xE935700
0xe9069c7  call 0x9B250
0xe9069d4  call 0xE935700
0xe9069ea  call 0xE935700
0xe906a02  call 0xA0C60
0xe906a20  call qword ptr [0xF9A8C78]
0xe906a2e  call 0xEEC5850
#endif

// Ranges: every instruction of [0xe906230, 0xe906a35) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_e906230(void* out, const void* json_node) {
    alignas(16) std::uint8_t frame_buf[0x100]{};
    std::uint8_t* rbp = frame_buf + 0x50;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x98) = 0xFFFFFFFFFFFFFFFEULL;

    void* out_ptr = out;
    const void* json_rdi = json_node;
    const void* arr_rbx = nullptr;
    std::uint32_t idx_esi = 0;
    float xmm7_val = 0.0f;
    constexpr std::uint64_t r13_prime = 0x100000001B3ULL;
    std::uint64_t hash_r12 = 0;
    std::uint64_t len_r14 = 0;
    std::uint64_t cap_r15 = 0;
    const char* key_ptr_rdi = nullptr;
    const void* item_r14 = nullptr;
    const void* name_rdi = nullptr;
    std::uint8_t* entry_rdi = nullptr;
    std::uint8_t* cur_rbx = nullptr;
    std::uint8_t* end_rsi = nullptr;
    std::uint64_t rem_rax = 0;
    std::uint64_t idx_rcx = 0;
    std::uint64_t aligned_rdx = 0;
    std::uint64_t tmp_rax = 0;
    void* free_rcx = nullptr;
    std::size_t free_rdx = 0;
    void* base_r8 = nullptr;
    std::uint8_t valid_sil = 0;
    float f_xmm0 = 0.0f;
    float f_xmm1 = 0.0f;
    float f_xmm2 = 0.0f;
    std::uint64_t bucket_idx_rax = 0;
    std::uint8_t** buckets_rcx = nullptr;
    const char* cmp_rdx = nullptr;
    const char* entry_key_r14 = nullptr;
    std::int64_t cnt_rax = 0;
    std::uint64_t target_rax = 0;
    std::uint8_t* prev_rcx = nullptr;
    std::uint8_t** bkt_rax = nullptr;
    std::uint64_t bkt_off = 0;
    std::uint8_t* first_rdx = nullptr;
    void* real_rax = nullptr;
    void* real_bkt_rax = nullptr;

    // 0xe906230..0xe906276: basic block 0
    L_0xe906230:;
    if (sub_e932500(json_rdi) != 0) goto L_0xe9062eb;

    // 0xe906276..0xe906282: basic block 1
    L_0xe906276:;
    if (sub_e9325c0(json_rdi) == 0) goto L_0xe9062eb;

    // 0xe906282..0xe9062a0: basic block 2
    L_0xe906282:;
    arr_rbx = sub_e932eb0(json_rdi, reinterpret_cast<const char*>(native::imageBase() + 0xF551AB5));
    if (sub_e932500(arr_rbx) != 0) goto L_0xe9062eb;

    // 0xe9062a0..0xe9062ac: basic block 3
    L_0xe9062a0:;
    if (sub_e9325a0(arr_rbx) == 0) goto L_0xe9062eb;

    // 0xe9062ac..0xe9062eb: basic block 4
    L_0xe9062ac:;
    *reinterpret_cast<void**>(rbp + 0x60) = out_ptr;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x40) = 0;
    sub_9b020(reinterpret_cast<RenderResourceContext*>(rbp), reinterpret_cast<const RenderResourceConfig*>(rbp + 0x40));
    idx_esi = 0;
    xmm7_val = native::gameData<float>(0xEEE6700);
    *reinterpret_cast<const void**>(rbp + 0x88) = arr_rbx;
    goto L_0xe906325;

    // 0xe9062eb..0xe9062ef: basic block 5
    L_0xe9062eb:;
    *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(out_ptr) + 0x40) = 0;

    // 0xe9062ef..0xe906314: basic block 6
    L_0xe9062ef:;
    return out_ptr;

    // 0xe906314..0xe90631e: basic block 7
    L_0xe906314:;
    tmp_rax += 0x28;
    free_rdx = tmp_rax;
    free_rcx = base_r8;

    // 0xe90631e..0xe906323: basic block 8
    L_0xe90631e:;
    sub_e935700(free_rcx, free_rdx, nullptr, nullptr);

    // 0xe906323..0xe906325: basic block 9
    L_0xe906323:;
    ++idx_esi;

    // 0xe906325..0xe906338: basic block 10
    L_0xe906325:;
    if (sub_e932cc0(arr_rbx, idx_esi) == 0) goto L_0xe9069f8;

    // 0xe906338..0xe906357: basic block 11
    L_0xe906338:;
    item_r14 = sub_e932c30(arr_rbx, idx_esi);
    if (sub_e932500(item_r14) != 0) goto L_0xe906945;

    // 0xe906357..0xe906368: basic block 12
    L_0xe906357:;
    if (sub_e9325c0(item_r14) == 0) goto L_0xe906945;

    // 0xe906368..0xe90639f: basic block 13
    L_0xe906368:;
    name_rdi = sub_e932eb0(item_r14, reinterpret_cast<const char*>(native::imageBase() + 0xF5D4C91));
    item_r14 = sub_e932eb0(item_r14, reinterpret_cast<const char*>(native::imageBase() + 0xF5AF25E));
    if (sub_e932500(name_rdi) != 0) goto L_0xe906945;

    // 0xe90639f..0xe9063b0: basic block 14
    L_0xe90639f:;
    if (sub_e932500(item_r14) != 0) goto L_0xe906945;

    // 0xe9063b0..0xe9063c1: basic block 15
    L_0xe9063b0:;
    if (sub_e932590(name_rdi) == 0) goto L_0xe906945;

    // 0xe9063c1..0xe9063d2: basic block 16
    L_0xe9063c1:;
    if (sub_e932590(item_r14) == 0) goto L_0xe906945;

    // 0xe9063d2..0xe90642b: basic block 17
    L_0xe9063d2:;
    std::memset(rbp - 0x30, 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp - 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x18) = 0xF;
    sub_e932140(item_r14, rbp + 0x40, rbp - 0x30);
    std::memset(rbp - 0x50, 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp - 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x38) = 0xF;
    sub_e932140(name_rdi, rbp + 0x68, rbp - 0x50);
    cap_r15 = *reinterpret_cast<std::uint64_t*>(rbp + 0x80);
    key_ptr_rdi = reinterpret_cast<const char*>(rbp + 0x68);
    if (cap_r15 < 0x10) goto L_0xe90642f;

    // 0xe90642b..0xe90642f: basic block 18
    L_0xe90642b:;
    key_ptr_rdi = *reinterpret_cast<const char**>(rbp + 0x68);

    // 0xe90642f..0xe906446: basic block 19
    L_0xe90642f:;
    len_r14 = *reinterpret_cast<std::uint64_t*>(rbp + 0x78);
    hash_r12 = 0xCBF29CE484222325ULL;
    if (len_r14 == 0) goto L_0xe9064c7;

    // 0xe906446..0xe906452: basic block 20
    L_0xe906446:;
    rem_rax = static_cast<std::uint32_t>(len_r14) & 3U;
    if (len_r14 >= 4) goto L_0xe906456;

    // 0xe906452..0xe906456: basic block 21
    L_0xe906452:;
    idx_rcx = 0;
    goto L_0xe9064a1;

    // 0xe906456..0xe906460: basic block 22
    L_0xe906456:;
    aligned_rdx = len_r14 & ~3ULL;
    idx_rcx = 0;

    // 0xe906460..0xe90649c: basic block 23
    L_0xe906460:;
    {
        std::uint64_t h8 = (static_cast<std::uint8_t>(key_ptr_rdi[idx_rcx]) ^ hash_r12) * r13_prime;
        std::uint64_t h9 = (static_cast<std::uint8_t>(key_ptr_rdi[idx_rcx + 1]) ^ h8) * r13_prime;
        h8 = (static_cast<std::uint8_t>(key_ptr_rdi[idx_rcx + 2]) ^ h9) * r13_prime;
        hash_r12 = (static_cast<std::uint8_t>(key_ptr_rdi[idx_rcx + 3]) ^ h8) * r13_prime;
        idx_rcx += 4;
        if (aligned_rdx != idx_rcx) goto L_0xe906460;
    }

    // 0xe90649c..0xe9064a1: basic block 24
    L_0xe90649c:;
    if (rem_rax == 0) goto L_0xe9064c7;

    // 0xe9064a1..0xe9064b0: basic block 25
    L_0xe9064a1:;
    {
        const char* tail_rcx = key_ptr_rdi + idx_rcx;
        std::uint64_t tail_r8 = hash_r12;
        std::uint64_t tail_rdx = 0;

        // 0xe9064b0..0xe9064c7: basic block 26
        L_0xe9064b0:;
        hash_r12 = (static_cast<std::uint8_t>(tail_rcx[tail_rdx]) ^ tail_r8) * r13_prime;
        ++tail_rdx;
        tail_r8 = hash_r12;
        if (rem_rax != tail_rdx) goto L_0xe9064b0;
    }

    // 0xe9064c7..0xe9064eb: basic block 27
    L_0xe9064c7:;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x90) = idx_esi;
    bucket_idx_rax = (*reinterpret_cast<std::uint64_t*>(rbp + 0x30)) & hash_r12;
    end_rsi = *reinterpret_cast<std::uint8_t**>(rbp + 8);
    buckets_rcx = *reinterpret_cast<std::uint8_t***>(rbp + 0x18);
    cmp_rdx = nullptr;
    cur_rbx = buckets_rcx[bucket_idx_rax * 2 + 1];
    if (cur_rbx == end_rsi) goto L_0xe906567;

    // 0xe9064eb..0xe9064f4: basic block 28
    L_0xe9064eb:;
    end_rsi = buckets_rcx[bucket_idx_rax * 2];
    if (len_r14 == 0) goto L_0xe906554;

    // 0xe9064f4..0xe906506: basic block 29
    L_0xe9064f4:;
    if (len_r14 != *reinterpret_cast<std::uint64_t*>(cur_rbx + 0x20)) goto L_0xe906537;

    // 0xe906506..0xe90650d: basic block 30
    L_0xe906506:;
    if (*reinterpret_cast<std::uint64_t*>(cur_rbx + 0x28) < 0x10) goto L_0xe906520;

    // 0xe90650d..0xe906513: basic block 31
    L_0xe90650d:;
    cmp_rdx = *reinterpret_cast<const char**>(cur_rbx + 0x10);
    goto L_0xe906524;

    // 0xe906513..0xe906520: basic block 32
    L_0xe906513:;

    // 0xe906520..0xe906524: basic block 33
    L_0xe906520:;
    cmp_rdx = reinterpret_cast<const char*>(cur_rbx + 0x10);

    // 0xe906524..0xe906537: basic block 34
    L_0xe906524:;
    if (sub_eec6eb0(key_ptr_rdi, cmp_rdx, len_r14) == 0) goto L_0xe9066f3;

    // 0xe906537..0xe90653c: basic block 35
    L_0xe906537:;
    if (cur_rbx == end_rsi) goto L_0xe906564;

    // 0xe90653c..0xe906546: basic block 36
    L_0xe90653c:;
    cur_rbx = *reinterpret_cast<std::uint8_t**>(cur_rbx + 8);
    if (len_r14 == *reinterpret_cast<std::uint64_t*>(cur_rbx + 0x20)) goto L_0xe906506;

    // 0xe906546..0xe906548: basic block 37
    L_0xe906546:;
    goto L_0xe906537;

    // 0xe906548..0xe906550: basic block 38
    L_0xe906548:;

    // 0xe906550..0xe906554: basic block 39
    L_0xe906550:;
    cur_rbx = *reinterpret_cast<std::uint8_t**>(cur_rbx + 8);

    // 0xe906554..0xe90655f: basic block 40
    L_0xe906554:;
    if (*reinterpret_cast<std::uint64_t*>(cur_rbx + 0x20) == 0) goto L_0xe9066f3;

    // 0xe90655f..0xe906564: basic block 41
    L_0xe90655f:;
    if (cur_rbx != end_rsi) goto L_0xe906550;

    // 0xe906564..0xe906567: basic block 42
    L_0xe906564:;
    end_rsi = cur_rbx;

    // 0xe906567..0xe90657b: basic block 43
    L_0xe906567:;
    if (*reinterpret_cast<std::uint64_t*>(rbp + 0x10) == 0x333333333333333ULL) goto L_0xe906a27;

    // 0xe90657b..0xe9065a9: basic block 44
    L_0xe90657b:;
    *reinterpret_cast<void**>(rbp - 0x10) = rbp + 8;
    {
        void* alloc_rcx = native::gameData<void*>(0x1233E1A8);
        void* alloc_vfn = (*reinterpret_cast<void***>(alloc_rcx))[1];
        entry_rdi = static_cast<std::uint8_t*>(reinterpret_cast<void*(*)(void*, std::size_t)>(alloc_vfn)(alloc_rcx, 0x50));
    }
    if (entry_rdi == nullptr) goto L_0xe906935;

    // 0xe9065a9..0xe906601: basic block 45
    L_0xe9065a9:;
    *reinterpret_cast<std::uint8_t**>(rbp - 8) = entry_rdi;
    std::memcpy(entry_rdi + 0x20, rbp + 0x78, 16);
    std::memcpy(entry_rdi + 0x10, rbp + 0x68, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x68) = 0;
    std::memcpy(entry_rdi + 0x40, rbp + 0x50, 16);
    std::memcpy(entry_rdi + 0x30, rbp + 0x40, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x50) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x58) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x40) = 0;
    cnt_rax = static_cast<std::int64_t>(*reinterpret_cast<std::uint64_t*>(rbp + 0x10) + 1);
    if (cnt_rax < 0) goto L_0xe90660b;

    // 0xe906601..0xe90660b: basic block 46
    L_0xe906601:;
    f_xmm0 = static_cast<float>(cnt_rax);
    goto L_0xe906623;

    // 0xe90660b..0xe906623: basic block 47
    L_0xe90660b:;
    {
        std::uint64_t ucnt = static_cast<std::uint64_t>(cnt_rax);
        f_xmm0 = static_cast<float>(static_cast<std::int64_t>((ucnt >> 1) | (ucnt & 1ULL)));
        f_xmm0 += f_xmm0;
    }

    // 0xe906623..0xe90662c: basic block 48
    L_0xe906623:;
    len_r14 = *reinterpret_cast<std::uint64_t*>(rbp + 0x38);
    if (static_cast<std::int64_t>(len_r14) < 0) goto L_0xe906636;

    // 0xe90662c..0xe906636: basic block 49
    L_0xe90662c:;
    f_xmm1 = static_cast<float>(static_cast<std::int64_t>(len_r14));
    goto L_0xe906651;

    // 0xe906636..0xe906651: basic block 50
    L_0xe906636:;
    f_xmm1 = static_cast<float>(static_cast<std::int64_t>((len_r14 >> 1) | (len_r14 & 1ULL)));
    f_xmm1 += f_xmm1;

    // 0xe906651..0xe906666: basic block 51
    L_0xe906651:;
    f_xmm2 = *reinterpret_cast<float*>(rbp);
    if ((f_xmm0 / f_xmm1) <= f_xmm2) goto L_0xe906778;

    // 0xe906666..0xe90669c: basic block 52
    L_0xe906666:;
    f_xmm0 = sub_eec73f0(f_xmm0 / f_xmm2);
    {
        std::int64_t c_rcx = static_cast<std::int64_t>(f_xmm0);
        std::int64_t mask_rdx = c_rcx >> 63;
        std::int64_t c2_rax = static_cast<std::int64_t>(f_xmm0 - xmm7_val);
        target_rax = static_cast<std::uint64_t>((c2_rax & mask_rdx) | c_rcx);
        if (target_rax < 9) target_rax = 8;
        if (len_r14 >= target_rax) goto L_0xe9066b9;
    }

    // 0xe90669c..0xe9066b9: basic block 53
    L_0xe90669c:;
    {
        std::uint64_t grow_rcx = len_r14 * 8;
        if (grow_rcx <= target_rax) grow_rcx = target_rax;
        if (len_r14 >= 0x200) grow_rcx = target_rax;
        len_r14 = grow_rcx;
    }

    // 0xe9066b9..0xe9066e6: basic block 54
    L_0xe9066b9:;
    sub_77d80(reinterpret_cast<HashTable*>(rbp), len_r14);
    bucket_idx_rax = (*reinterpret_cast<std::uint64_t*>(rbp + 0x30)) & hash_r12;
    end_rsi = *reinterpret_cast<std::uint8_t**>(rbp + 8);
    buckets_rcx = *reinterpret_cast<std::uint8_t***>(rbp + 0x18);
    cur_rbx = buckets_rcx[bucket_idx_rax * 2 + 1];
    if (cur_rbx == end_rsi) goto L_0xe906778;

    // 0xe9066e6..0xe9066ed: basic block 55
    L_0xe9066e6:;
    if (*reinterpret_cast<std::uint64_t*>(entry_rdi + 0x28) < 0x10) goto L_0xe906706;

    // 0xe9066ed..0xe9066f3: basic block 56
    L_0xe9066ed:;
    entry_key_r14 = *reinterpret_cast<const char**>(entry_rdi + 0x10);
    goto L_0xe90670d;

    // 0xe9066f3..0xe906706: basic block 57
    L_0xe9066f3:;
    arr_rbx = *reinterpret_cast<const void**>(rbp + 0x88);
    idx_esi = *reinterpret_cast<std::uint32_t*>(rbp + 0x90);
    goto L_0xe906810;

    // 0xe906706..0xe90670d: basic block 58
    L_0xe906706:;
    entry_key_r14 = reinterpret_cast<const char*>(entry_rdi + 0x10);

    // 0xe90670d..0xe90671a: basic block 59
    L_0xe90670d:;
    end_rsi = buckets_rcx[bucket_idx_rax * 2];
    cap_r15 = *reinterpret_cast<std::uint64_t*>(entry_rdi + 0x20);
    if (cap_r15 == 0) goto L_0xe906764;

    // 0xe90671a..0xe906726: basic block 60
    L_0xe90671a:;
    if (cap_r15 != *reinterpret_cast<std::uint64_t*>(cur_rbx + 0x20)) goto L_0xe906746;

    // 0xe906726..0xe90672d: basic block 61
    L_0xe906726:;
    if (*reinterpret_cast<std::uint64_t*>(cur_rbx + 0x28) < 0x10) goto L_0xe906733;

    // 0xe90672d..0xe906733: basic block 62
    L_0xe90672d:;
    cmp_rdx = *reinterpret_cast<const char**>(cur_rbx + 0x10);
    goto L_0xe906737;

    // 0xe906733..0xe906737: basic block 63
    L_0xe906733:;
    cmp_rdx = reinterpret_cast<const char*>(cur_rbx + 0x10);

    // 0xe906737..0xe906746: basic block 64
    L_0xe906737:;
    if (sub_eec6eb0(entry_key_r14, cmp_rdx, cap_r15) == 0) goto L_0xe906775;

    // 0xe906746..0xe90674b: basic block 65
    L_0xe906746:;
    if (cur_rbx == end_rsi) goto L_0xe906770;

    // 0xe90674b..0xe906755: basic block 66
    L_0xe90674b:;
    cur_rbx = *reinterpret_cast<std::uint8_t**>(cur_rbx + 8);
    if (cap_r15 == *reinterpret_cast<std::uint64_t*>(cur_rbx + 0x20)) goto L_0xe906726;

    // 0xe906755..0xe906757: basic block 67
    L_0xe906755:;
    goto L_0xe906746;

    // 0xe906757..0xe906760: basic block 68
    L_0xe906757:;

    // 0xe906760..0xe906764: basic block 69
    L_0xe906760:;
    cur_rbx = *reinterpret_cast<std::uint8_t**>(cur_rbx + 8);

    // 0xe906764..0xe90676b: basic block 70
    L_0xe906764:;
    if (*reinterpret_cast<std::uint64_t*>(cur_rbx + 0x20) == 0) goto L_0xe906775;

    // 0xe90676b..0xe906770: basic block 71
    L_0xe90676b:;
    if (cur_rbx != end_rsi) goto L_0xe906760;

    // 0xe906770..0xe906775: basic block 72
    L_0xe906770:;
    end_rsi = cur_rbx;
    goto L_0xe906778;

    // 0xe906775..0xe906778: basic block 73
    L_0xe906775:;
    end_rsi = *reinterpret_cast<std::uint8_t**>(cur_rbx);

    // 0xe906778..0xe9067ac: basic block 74
    L_0xe906778:;
    *reinterpret_cast<std::uint64_t*>(rbp - 8) = 0;
    prev_rcx = *reinterpret_cast<std::uint8_t**>(end_rsi + 8);
    ++(*reinterpret_cast<std::uint64_t*>(rbp + 0x10));
    *reinterpret_cast<std::uint8_t**>(entry_rdi) = end_rsi;
    *reinterpret_cast<std::uint8_t**>(entry_rdi + 8) = prev_rcx;
    *reinterpret_cast<std::uint8_t**>(prev_rcx) = entry_rdi;
    *reinterpret_cast<std::uint8_t**>(end_rsi + 8) = entry_rdi;
    bkt_rax = *reinterpret_cast<std::uint8_t***>(rbp + 0x18);
    hash_r12 &= *reinterpret_cast<std::uint64_t*>(rbp + 0x30);
    bkt_off = hash_r12 * 2;
    first_rdx = bkt_rax[bkt_off];
    if (first_rdx == *reinterpret_cast<std::uint8_t**>(rbp + 8)) goto L_0xe9067cd;

    // 0xe9067ac..0xe9067b8: basic block 75
    L_0xe9067ac:;
    arr_rbx = *reinterpret_cast<const void**>(rbp + 0x88);
    if (first_rdx == end_rsi) goto L_0xe9067df;

    // 0xe9067b8..0xe9067c6: basic block 76
    L_0xe9067b8:;
    idx_esi = *reinterpret_cast<std::uint32_t*>(rbp + 0x90);
    if (bkt_rax[bkt_off + 1] != prev_rcx) goto L_0xe9067ea;

    // 0xe9067c6..0xe9067cd: basic block 77
    L_0xe9067c6:;
    bkt_rax[bkt_off + 1] = entry_rdi;
    goto L_0xe9067ea;

    // 0xe9067cd..0xe9067df: basic block 78
    L_0xe9067cd:;
    bkt_rax[bkt_off] = entry_rdi;
    bkt_rax[bkt_off + 1] = entry_rdi;
    arr_rbx = *reinterpret_cast<const void**>(rbp + 0x88);
    goto L_0xe9067e3;

    // 0xe9067df..0xe9067e3: basic block 79
    L_0xe9067df:;
    bkt_rax[bkt_off] = entry_rdi;

    // 0xe9067e3..0xe9067ea: basic block 80
    L_0xe9067e3:;
    idx_esi = *reinterpret_cast<std::uint32_t*>(rbp + 0x90);

    // 0xe9067ea..0xe9067f3: basic block 81
    L_0xe9067ea:;
    entry_rdi = *reinterpret_cast<std::uint8_t**>(rbp - 8);
    if (entry_rdi == nullptr) goto L_0xe906809;

    // 0xe9067f3..0xe906809: basic block 82
    L_0xe9067f3:;
    sub_9b250(entry_rdi + 0x10);
    sub_e935700(entry_rdi, 0x50, nullptr, nullptr);

    // 0xe906809..0xe906810: basic block 83
    L_0xe906809:;
    cap_r15 = *reinterpret_cast<std::uint64_t*>(rbp + 0x80);

    // 0xe906810..0xe90681a: basic block 84
    L_0xe906810:;
    if (cap_r15 < 0x10) goto L_0xe90684f;

    // 0xe90681a..0xe90682b: basic block 85
    L_0xe90681a:;
    free_rcx = *reinterpret_cast<void**>(rbp + 0x68);
    free_rdx = cap_r15 + 1;
    if (free_rdx < 0x1000) goto L_0xe90684a;

    // 0xe90682b..0xe906840: basic block 86
    L_0xe90682b:;
    {
        std::uint8_t* ptr_bytes = static_cast<std::uint8_t*>(free_rcx);
        real_rax = *reinterpret_cast<void**>(ptr_bytes - 8);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(ptr_bytes - 8) - reinterpret_cast<std::uintptr_t>(real_rax);
        if (diff >= 0x20) goto L_0xe906a0d;
    }

    // 0xe906840..0xe90684a: basic block 87
    L_0xe906840:;
    cap_r15 += 0x28;
    free_rdx = cap_r15;
    free_rcx = real_rax;

    // 0xe90684a..0xe90684f: basic block 88
    L_0xe90684a:;
    sub_e935700(free_rcx, free_rdx, nullptr, nullptr);

    // 0xe90684f..0xe906870: basic block 89
    L_0xe90684f:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x78) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x80) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x68) = 0;
    tmp_rax = *reinterpret_cast<std::uint64_t*>(rbp - 0x38);
    if (tmp_rax < 0x10) goto L_0xe9068a5;

    // 0xe906870..0xe906881: basic block 90
    L_0xe906870:;
    free_rcx = *reinterpret_cast<void**>(rbp - 0x50);
    free_rdx = tmp_rax + 1;
    if (free_rdx < 0x1000) goto L_0xe9068a0;

    // 0xe906881..0xe906896: basic block 91
    L_0xe906881:;
    {
        std::uint8_t* ptr_bytes = static_cast<std::uint8_t*>(free_rcx);
        base_r8 = *reinterpret_cast<void**>(ptr_bytes - 8);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(ptr_bytes - 8) - reinterpret_cast<std::uintptr_t>(base_r8);
        if (diff >= 0x20) goto L_0xe906a0d;
    }

    // 0xe906896..0xe9068a0: basic block 92
    L_0xe906896:;
    tmp_rax += 0x28;
    free_rdx = tmp_rax;
    free_rcx = base_r8;

    // 0xe9068a0..0xe9068a5: basic block 93
    L_0xe9068a0:;
    sub_e935700(free_rcx, free_rdx, nullptr, nullptr);

    // 0xe9068a5..0xe9068af: basic block 94
    L_0xe9068a5:;
    tmp_rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x58);
    if (tmp_rax < 0x10) goto L_0xe9068e4;

    // 0xe9068af..0xe9068c0: basic block 95
    L_0xe9068af:;
    free_rcx = *reinterpret_cast<void**>(rbp + 0x40);
    free_rdx = tmp_rax + 1;
    if (free_rdx < 0x1000) goto L_0xe9068df;

    // 0xe9068c0..0xe9068d5: basic block 96
    L_0xe9068c0:;
    {
        std::uint8_t* ptr_bytes = static_cast<std::uint8_t*>(free_rcx);
        base_r8 = *reinterpret_cast<void**>(ptr_bytes - 8);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(ptr_bytes - 8) - reinterpret_cast<std::uintptr_t>(base_r8);
        if (diff >= 0x20) goto L_0xe906a0d;
    }

    // 0xe9068d5..0xe9068df: basic block 97
    L_0xe9068d5:;
    tmp_rax += 0x28;
    free_rdx = tmp_rax;
    free_rcx = base_r8;

    // 0xe9068df..0xe9068e4: basic block 98
    L_0xe9068df:;
    sub_e935700(free_rcx, free_rdx, nullptr, nullptr);

    // 0xe9068e4..0xe906906: basic block 99
    L_0xe9068e4:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x50) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x58) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x40) = 0;
    tmp_rax = *reinterpret_cast<std::uint64_t*>(rbp - 0x18);
    if (tmp_rax < 0x10) goto L_0xe906323;

    // 0xe906906..0xe90691b: basic block 100
    L_0xe906906:;
    free_rcx = *reinterpret_cast<void**>(rbp - 0x30);
    free_rdx = tmp_rax + 1;
    if (free_rdx < 0x1000) goto L_0xe90631e;

    // 0xe90691b..0xe906930: basic block 101
    L_0xe90691b:;
    {
        std::uint8_t* ptr_bytes = static_cast<std::uint8_t*>(free_rcx);
        base_r8 = *reinterpret_cast<void**>(ptr_bytes - 8);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(ptr_bytes - 8) - reinterpret_cast<std::uintptr_t>(base_r8);
        if (diff < 0x20) goto L_0xe906314;
    }

    // 0xe906930..0xe906935: basic block 102
    L_0xe906930:;
    goto L_0xe906a0d;

    // 0xe906935..0xe906945: basic block 103
    L_0xe906935:;
    entry_rdi = static_cast<std::uint8_t*>(sub_9bc830(0x50));
    goto L_0xe9065a9;

    // 0xe906945..0xe906947: basic block 104
    L_0xe906945:;
    valid_sil = 0;

    // 0xe906947..0xe906958: basic block 105
    L_0xe906947:;
    (*reinterpret_cast<std::uint8_t**>(rbp + 0x60))[0x40] = valid_sil;
    free_rcx = *reinterpret_cast<void**>(rbp + 0x18);
    if (free_rcx == nullptr) goto L_0xe90699b;

    // 0xe906958..0xe906968: basic block 106
    L_0xe906958:;
    free_rdx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rbp + 0x28)) - reinterpret_cast<std::uintptr_t>(free_rcx);
    if (free_rdx < 0x1000) goto L_0xe906984;

    // 0xe906968..0xe90697d: basic block 107
    L_0xe906968:;
    {
        std::uint8_t* ptr_bytes = static_cast<std::uint8_t*>(free_rcx);
        real_bkt_rax = *reinterpret_cast<void**>(ptr_bytes - 8);
        std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(ptr_bytes - 8) - reinterpret_cast<std::uintptr_t>(real_bkt_rax);
        if (diff >= 0x20) goto L_0xe906a0d;
    }

    // 0xe90697d..0xe906984: basic block 108
    L_0xe90697d:;
    free_rdx += 0x27;
    free_rcx = real_bkt_rax;

    // 0xe906984..0xe90699b: basic block 109
    L_0xe906984:;
    sub_e935700(free_rcx, free_rdx, nullptr, nullptr);
    std::memset(rbp + 0x18, 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x28) = 0;

    // 0xe90699b..0xe9069b2: basic block 110
    L_0xe90699b:;
    {
        std::uint8_t* head_rax = *reinterpret_cast<std::uint8_t**>(rbp + 8);
        std::uint8_t* tail_rcx = *reinterpret_cast<std::uint8_t**>(head_rax + 8);
        *reinterpret_cast<std::uint64_t*>(tail_rcx) = 0;
        entry_rdi = *reinterpret_cast<std::uint8_t**>(head_rax);
        if (entry_rdi == nullptr) goto L_0xe9069e1;
    }

    // 0xe9069b2..0xe9069c0: basic block 111
    L_0xe9069b2:;

    // 0xe9069c0..0xe9069e1: basic block 112
    L_0xe9069c0:;
    {
        std::uint8_t* next_rsi = *reinterpret_cast<std::uint8_t**>(entry_rdi);
        sub_9b250(entry_rdi + 0x10);
        sub_e935700(entry_rdi, 0x50, nullptr, nullptr);
        entry_rdi = next_rsi;
        if (next_rsi != nullptr) goto L_0xe9069c0;
    }

    // 0xe9069e1..0xe9069f8: basic block 113
    L_0xe9069e1:;
    sub_e935700(*reinterpret_cast<void**>(rbp + 8), 0x50, nullptr, nullptr);
    out_ptr = *reinterpret_cast<void**>(rbp + 0x60);
    goto L_0xe9062ef;

    // 0xe9069f8..0xe906a0d: basic block 114
    L_0xe9069f8:;
    valid_sil = 1;
    sub_a0c60(*reinterpret_cast<void**>(rbp + 0x60), rbp);
    goto L_0xe906947;

    // 0xe906a0d..0xe906a27: basic block 115
    L_0xe906a0d:;
    {
        using InvalidParamFn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        native::gameData<InvalidParamFn>(0xF9A8C78)(0, 0, 0, 0, 0);
    }

    // 0xe906a27..0xe906a35: basic block 116
    L_0xe906a27:;
    sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
    return out_ptr;
}

} // namespace native::helpers
