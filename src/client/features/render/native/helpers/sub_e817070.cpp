// LIFT 0xe817070 size 0x5e2 1.26.62.01 sub_e817070
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e817070.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_e817070, "sub_e817070", 0xe817070, sub_e817070, nullptr);

// Verbatim call instructions from [0xe817070,0xe817652).
#if 0
0xe8170f4  call qword ptr [0xF99FFA0]
0xe817138  call qword ptr [0xF99FFA0]
0xe817153  call 0xEEC6ED0
0xe817180  call 0xEEC6EC0
0xe81724e  call qword ptr [0xF99FFA0]
0xe817285  call qword ptr [0xF99FFA0]
0xe817298  call 0x9BC830
0xe81741b  call 0xE935700
0xe817472  call qword ptr [0xF9A8C78]
0xe8174ad  call 0xE935700
0xe81756e  call 0xE815590
0xe81760b  call qword ptr [0xF99FFA0]
0xe81761a  call 0x9BC830
0xe817628  call 0x9BC830
0xe81763a  call 0x9BC830
0xe817645  call 0x75740
0xe81764b  call 0x75740
#endif

static_assert(sizeof(ArenaBlock) >= 0x19f60, "sub_e817070 arena block layout");

using FreeFn5 = std::uint64_t (*)(std::uint64_t, std::uint64_t, std::uint64_t,
                                 std::uint64_t, std::uint64_t);
using SlotFn3 = std::uint64_t (*)(void *, std::uint32_t, void *);

std::uint64_t sub_e817070(RendererContextD3D12 *rbx, std::uint32_t r12d,
                          std::uint32_t edi, void *a3) {
    // Allocator: rcx=*[0x1233E1A8], function = vtable[1].
    const auto allocate = [](std::uint64_t n) -> void * {
        void *obj = native::gameData<void *>(0x1233E1A8);
        void **vt = *reinterpret_cast<void ***>(obj);
        return reinterpret_cast<AllocFn>(vt[1])(obj, n);
    };

    std::uint64_t rax = 0, rdx = 0, rcx = 0, r13 = 0, r15 = 0, r12 = 0, rsi = 0;
    std::uint64_t r14_offset = 0, new_block_ptr = 0, rbp_m10 = 0, rbp_m8 = 0, rbp_m38 = 0;
    std::uint64_t index_off = 0;
    std::uint16_t word_param = static_cast<std::uint16_t>(r12d);
    std::uint32_t esi = (edi < 0x4000u) ? edi : 0x4000u;
    alignas(16) std::uint8_t out_buf[0x20] = {};

    // 0xe8170c7..0xe8170d6
    if (edi == 0) goto L_e817118;
    { std::uint64_t v = static_cast<std::uint64_t>(esi) << 5; r15 = v + v * 2; }
    if (edi < 0x2Bu) goto L_e817127;

    // 0xe8170df..0xe817101
    r12 = r15 + 0x27;
    r13 = reinterpret_cast<std::uint64_t>(allocate(r12));
    if (r13 == 0) goto L_e817617;
L_e817107:
    // 0xe817107..0xe817116
    { std::uint64_t raw = r13; r13 = (r13 + 0x27) & 0xFFFFFFFFFFFFFFE0ui64;
      *reinterpret_cast<std::uint64_t *>(r13 - 8) = raw; }
    goto L_e81714b;

L_e817118:
    // 0xe817118..0xe817125
    { std::uint64_t v = static_cast<std::uint64_t>(esi) << 5; r15 = v + v * 2; }
    esi = 0; rsi = 0; r13 = 0;
    goto L_e817172;

L_e817127:
    // 0xe817127..0xe817145
    r13 = reinterpret_cast<std::uint64_t>(allocate(r15));
    if (r13 == 0) goto L_e817625;

L_e81714b:
    // 0xe81714b..0xe81716f
    sub_eec6ed0(reinterpret_cast<void *>(r13), 0, r15);
    { std::uint64_t v = static_cast<std::uint64_t>(esi); v = v + v * 2; v <<= 5;
      rsi = v + r13; }

L_e817172:
    // 0xe817172..0xe817193
    if (r15 != 0) sub_eec6ec0(reinterpret_cast<void *>(r13), a3, r15);
    r15 = rbx->arena_current;
    if (r15 == rbx->arena_limit) goto L_e8171c1;
    // 0xe817195..0xe8171bc append in place
    *reinterpret_cast<std::uint16_t *>(r15) = word_param;
    *reinterpret_cast<std::uint64_t *>(r15 + 8) = r13;
    *reinterpret_cast<std::uint64_t *>(r15 + 0x10) = rsi;
    *reinterpret_cast<std::uint64_t *>(r15 + 0x18) = rsi;
    rbx->arena_current = r15 + 0x20;
    goto L_e8174de;

L_e8171c1:
    // 0xe8171c1..0xe817208 grow decision
    r14_offset = r15 - rbx->arena_base;
    {
        std::uint64_t n = static_cast<std::uint64_t>(static_cast<std::int64_t>(r14_offset) >> 5);
        std::uint64_t newcap = n + 1, half = n >> 1;
        const std::uint64_t maxv = 0x7FFFFFFFFFFFFFFui64;
        std::uint64_t room = maxv - half, cand = half + n;
        if (cand <= newcap) cand = newcap;
        if (n > room) cand = maxv;
        rbp_m10 = newcap; rax = cand;
        if ((cand >> 0x3B) != 0) goto L_e817645;
    }
L_e81720e:
    // 0xe81720e..0xe817221
    new_block_ptr = rax << 5;
    if (rax == 0) goto L_e81729e;
L_e817223:
    if (rax < 0x80) goto L_e817273;
    if (rax == 0x7FFFFFFFFFFFFFFui64) goto L_e81764b;
L_e817234:
    // 0xe817234..0xe81725b
    rbp_m8 = new_block_ptr + 0x27;
    r12 = reinterpret_cast<std::uint64_t>(allocate(rbp_m8));
    if (r12 == 0) goto L_e817636;
L_e817261:
    { std::uint64_t raw = r12; r12 = (r12 + 0x27) & 0xFFFFFFFFFFFFFFE0ui64;
      *reinterpret_cast<std::uint64_t *>(r12 - 8) = raw; }
    goto L_e8172a1;
L_e817273:
    // 0xe817273..0xe81729d
    r12 = reinterpret_cast<std::uint64_t>(allocate(new_block_ptr));
    if (r12 != 0) goto L_e8172a1;
    sub_9bc830(reinterpret_cast<void *>(new_block_ptr));
L_e81729e:
    r12 = 0;

L_e8172a1:
    // 0xe8172a1..0xe8172dc
    {
        std::uint8_t *d = reinterpret_cast<std::uint8_t *>(r12 + r14_offset);
        *reinterpret_cast<std::uint16_t *>(d) = word_param;
        *reinterpret_cast<std::uint64_t *>(d + 8) = r13;
        *reinterpret_cast<std::uint64_t *>(d + 0x10) = rsi;
        *reinterpret_cast<std::uint64_t *>(d + 0x18) = rsi;
    }
    r13 = rbx->arena_base;
    rax = rbx->arena_current;
    if (r15 == rax) goto L_e817391;

L_e8172e2:
    // 0xe8172e2..0xe81732f
    if (r13 != r15) {
        for (std::uint64_t off = 0;; off += 0x20) {
            std::uint8_t *s = reinterpret_cast<std::uint8_t *>(r13 + off);
            std::uint8_t *d = reinterpret_cast<std::uint8_t *>(r12 + off);
            *reinterpret_cast<std::uint16_t *>(d) = *reinterpret_cast<std::uint16_t *>(s);
            std::uint64_t f18 = *reinterpret_cast<std::uint64_t *>(s + 0x18);
            *reinterpret_cast<std::uint64_t *>(s + 0x18) = 0;
            std::uint64_t lo = *reinterpret_cast<std::uint64_t *>(s + 8);
            std::uint64_t hi = *reinterpret_cast<std::uint64_t *>(s + 0x10);
            *reinterpret_cast<std::uint64_t *>(s + 8) = 0;
            *reinterpret_cast<std::uint64_t *>(s + 0x10) = 0;
            *reinterpret_cast<std::uint64_t *>(d + 8) = lo;
            *reinterpret_cast<std::uint64_t *>(d + 0x10) = hi;
            *reinterpret_cast<std::uint64_t *>(d + 0x18) = f18;
            if (r13 + off + 0x20 == r15) break;
        }
        rax = rbx->arena_current;
    }
L_e817338:
    // 0xe817338..0xe81738f
    if (r15 != rax) {
        for (std::uint64_t off = 0;; off += 0x20) {
            std::uint8_t *s = reinterpret_cast<std::uint8_t *>(r15 + off);
            std::uint8_t *d = reinterpret_cast<std::uint8_t *>(r12 + r14_offset + 0x20 + off);
            *reinterpret_cast<std::uint16_t *>(d) = *reinterpret_cast<std::uint16_t *>(s);
            std::uint64_t f18 = *reinterpret_cast<std::uint64_t *>(s + 0x18);
            *reinterpret_cast<std::uint64_t *>(s + 0x18) = 0;
            std::uint64_t lo = *reinterpret_cast<std::uint64_t *>(s + 8);
            std::uint64_t hi = *reinterpret_cast<std::uint64_t *>(s + 0x10);
            *reinterpret_cast<std::uint64_t *>(s + 8) = 0;
            *reinterpret_cast<std::uint64_t *>(s + 0x10) = 0;
            *reinterpret_cast<std::uint64_t *>(d + 8) = lo;
            *reinterpret_cast<std::uint64_t *>(d + 0x10) = hi;
            *reinterpret_cast<std::uint64_t *>(d + 0x18) = f18;
            if (r15 + off + 0x20 == rax) break;
        }
    }
    goto L_e8173e1;
L_e817391:
    // 0xe817391..0xe8173df
    if (r13 != r15) {
        for (std::uint64_t off = 0;; off += 0x20) {
            std::uint8_t *s = reinterpret_cast<std::uint8_t *>(r13 + off);
            std::uint8_t *d = reinterpret_cast<std::uint8_t *>(r12 + off);
            *reinterpret_cast<std::uint16_t *>(d) = *reinterpret_cast<std::uint16_t *>(s);
            std::uint64_t f18 = *reinterpret_cast<std::uint64_t *>(s + 0x18);
            *reinterpret_cast<std::uint64_t *>(s + 0x18) = 0;
            std::uint64_t lo = *reinterpret_cast<std::uint64_t *>(s + 8);
            std::uint64_t hi = *reinterpret_cast<std::uint64_t *>(s + 0x10);
            *reinterpret_cast<std::uint64_t *>(s + 8) = 0;
            *reinterpret_cast<std::uint64_t *>(s + 0x10) = 0;
            *reinterpret_cast<std::uint64_t *>(d + 8) = lo;
            *reinterpret_cast<std::uint64_t *>(d + 0x10) = hi;
            *reinterpret_cast<std::uint64_t *>(d + 0x18) = f18;
            if (r13 + off + 0x20 == r15) break;
        }
    }
L_e8173e1:
    r13 = rbx->arena_base;
L_e8173e8:
    // 0xe8173e8..0xe8173fb
    if (r13 == 0) goto L_e8174b2;
    rsi = rbx->arena_current;
    if (r13 == rsi) goto L_e81747f;
    goto L_e817435;
L_e817435:
    // 0xe817435..0xe81745d
    rcx = *reinterpret_cast<std::uint64_t *>(r13 + 8);
    if (rcx == 0) goto L_e81742c;
    rdx = *reinterpret_cast<std::uint64_t *>(r13 + 0x18) - rcx;
    if (rdx < 0x1000) goto L_e817417;
    rax = *reinterpret_cast<std::uint64_t *>(rcx - 8);
    rcx = (rcx - 8) - rax;
    if (rcx < 0x20) goto L_e817410;
    goto L_e81745f;
L_e817410:
    // 0xe817410..0xe817414
    rdx += 0x27;
    rcx = rax;
L_e817417:
    // 0xe817417..0xe817424
    { std::uint64_t p = r13 + 8; ::native::sub_e935700(rcx, rdx);
      *reinterpret_cast<std::uint64_t *>(p) = 0;
      *reinterpret_cast<std::uint64_t *>(p + 8) = 0;
      *reinterpret_cast<std::uint64_t *>(p + 0x10) = 0; }
L_e81742c:
    r13 += 0x20;
    if (r13 == rsi) goto L_e817478;
    goto L_e817435;
L_e81745f:
    // 0xe81745f..0xe817472
    { auto fn = native::gameData<FreeFn5>(0xF9A8C78); fn(0, 0, 0, 0, 0); }
    goto L_e817478;
L_e817478:
    r13 = rbx->arena_base;
L_e81747f:
    // 0xe81747f..0xe8174ad
    rdx = rbx->arena_limit - r13;
    if (rdx < 0x1000) goto L_e8174aa;
    rax = *reinterpret_cast<std::uint64_t *>(r13 - 8);
    r13 = (r13 - 8) - rax;
    if (r13 >= 0x20) goto L_e81745f;
    rdx += 0x27;
    r13 = rax;
L_e8174aa:
    ::native::sub_e935700(r13, rdx);
L_e8174b2:
    // 0xe8174b2..0xe8174d9
    rbx->arena_base = r12;
    rbx->arena_current = (rbp_m10 << 5) + r12;
    rbx->arena_limit = new_block_ptr + r12;
L_e8174de:
    // 0xe8174de..0xe8174ef
    rax = static_cast<std::uint64_t>(word_param);
    rax *= 0x78;
    index_off = rax;
    if (*reinterpret_cast<std::uint64_t *>(
            reinterpret_cast<std::uint8_t *>(rbx) + index_off + 0x57A178) == 0)
        goto L_e817518;
L_e8174f1:
    // 0xe8174f1..0xe8174f9
    if (edi != 0) {
        *reinterpret_cast<std::uint32_t *>(reinterpret_cast<std::uint8_t *>(a3) + 0x10) = 0;
        rax = reinterpret_cast<std::uint64_t>(a3);
    }
    return rax;
L_e817518:
    {
        // 0xe817518..0xe817534
        std::uint8_t *h = reinterpret_cast<std::uint8_t *>(rbx) + index_off + 0x57A178;
        *reinterpret_cast<std::uint32_t *>(h + 0x60) = 0x2000000;
        *reinterpret_cast<std::uint16_t *>(h + 0x64) = 0x200;
        *reinterpret_cast<std::uint8_t *>(h + 0x66) = 1;
        *reinterpret_cast<std::uint32_t *>(h + 0x70) = 1;
        // 0xe81753b..0xe81756e
        void *g4910 = native::gameData<void *>(0x12BB4910);
        std::uint32_t eax_val = native::gameData<std::uint32_t>(0x1285DC6C);
        sub_e815590(g4910, out_buf,
                    reinterpret_cast<const char *>(native::imageBase() + 0xF848B20), 5,
                    reinterpret_cast<void *>(0x2000000ui64),
                    static_cast<int>(eax_val), 4);
        // 0xe817574..0xe81757b
        rax = *reinterpret_cast<std::uint64_t *>(out_buf);
        if (rax == 0) goto L_e8174f1;
        // 0xe817581..0xe8175b9
        std::uint64_t field10 = *reinterpret_cast<std::uint64_t *>(out_buf + 0x10);
        std::uint32_t field8 = *reinterpret_cast<std::uint32_t *>(out_buf + 8);
        *reinterpret_cast<std::uint64_t *>(h) = rax;
        *reinterpret_cast<std::uint64_t *>(h + 0x58) = field10;
        *reinterpret_cast<std::uint64_t *>(h + 8) = 0xB00000000ui64;
        *reinterpret_cast<std::uint32_t *>(h + 0x10) = 0x1688;
        *reinterpret_cast<std::uint64_t *>(h + 0x18) = field10;
        rbp_m38 = *reinterpret_cast<std::uint64_t *>(
            reinterpret_cast<std::uint8_t *>(g4910) + 0x19F58);
        if (rbp_m38 == 0) goto L_e8174f1;
        // 0xe8175bf..0xe8175d1
        if (field8 == 0xAC3u) goto L_e8174f1;
        if (field8 == 0x400000u) goto L_e8174f1;
        // 0xe8175d7..0xe817612
        std::uint8_t temp[0x20] = {};
        *reinterpret_cast<std::uint64_t *>(temp + 0x00) = 0;
        *reinterpret_cast<std::uint64_t *>(temp + 0x08) = rax;
        *reinterpret_cast<std::uint32_t *>(temp + 0x10) = 0xFFFFFFFFu;
        *reinterpret_cast<std::uint32_t *>(temp + 0x14) = field8;
        *reinterpret_cast<std::uint32_t *>(temp + 0x18) = 0xAC3u;
        void *this_obj = *reinterpret_cast<void **>(
            reinterpret_cast<std::uint8_t *>(rbp_m38) + 0x30);
        void **vt = *reinterpret_cast<void ***>(this_obj);
        SlotFn3 fn = reinterpret_cast<SlotFn3>(vt[0xD0 / 8]);
        rax = fn(this_obj, 1u, temp);
        goto L_e8174f1;
    }
L_e817617:
    sub_9bc830(reinterpret_cast<void *>(r12));
    goto L_e817107;
L_e817625:
    sub_9bc830(reinterpret_cast<void *>(r15));
    r13 = 0;
    goto L_e81714b;
L_e817636:
    sub_9bc830(reinterpret_cast<void *>(rbp_m8));
    goto L_e817261;
L_e817645:
    sub_75740();
    goto L_e81764b;
L_e81764b:
    sub_75740();
    return rax;
}

} // namespace native::helpers
