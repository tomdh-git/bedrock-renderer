// LIFT 0xe8146f0 size 0x372 1.26.62.01 sub_e8146f0
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8146f0.h"

namespace native::helpers { void sub_e83abb0(void*, std::uint64_t); void sub_bc5f110(void*, void*); void sub_e80f290(void*, std::uint8_t); }

namespace native::helpers {

LIFT_FN(sub_e8146f0, "sub_e8146f0", 0xe8146f0, sub_e8146f0, nullptr);

#if 0
0xe81471f  call 0xE83ABB0  -> sub_e83abb0
0xe81473f  call 0xBC5F110  -> sub_bc5f110
0xe814837  call 0x45EB90   -> sub_45eb90 (extern)
0xe81492f  call 0xEBCE430  -> sub_ebce430 (extern)
0xe814a03  call 0xE80F290  -> sub_e80f290
0xe814a5c  call 0xE951550  -> sub_e951550 (extern, CRT boundary)
#endif

namespace {
inline std::uint32_t ld32(const void* p) { std::uint32_t v; std::memcpy(&v, p, 4); return v; }
inline std::uint16_t ld16(const void* p) { std::uint16_t v; std::memcpy(&v, p, 2); return v; }
inline void st32(void* p, std::uint32_t v) { std::memcpy(p, &v, 4); }
} // namespace

void sub_e8146f0(void* self, std::uint16_t idx, std::uint64_t /*a2*/, void* ctx) {
    auto* selfObj = reinterpret_cast<sub_e8146f0_rcx*>(self);
    auto* base = reinterpret_cast<std::uint8_t*>(self) + 0xBDE178;
    const std::uint32_t r14 = idx;
    void* const rsi = ctx;

    // Contiguous frame scratch: rsp+0x20 .. rsp+0x5F.
    alignas(16) std::uint8_t sbuf[0x40] = {};
    std::uint8_t* const buf0 = sbuf + 0x00;   // rsp+0x20
    std::uint8_t* const buf1 = sbuf + 0x10;   // rsp+0x30
    std::uint8_t* const buf2 = sbuf + 0x20;   // rsp+0x40
    std::uint8_t* const slot50 = sbuf + 0x30; // rsp+0x50

    // 0xe8146f0..0xe814724
    sub_e83abb0(base, r14);

    // 0xe814724..0xe814820: resolve the element address for index r14.
    auto resolve = [&](std::uint64_t r8) -> sub_e8146f0_element* {
        // 0xe814761..0xe814779
        std::uint64_t off = r8 - 0xB8000;
        std::uint8_t* rcx = *reinterpret_cast<std::uint8_t**>(
            reinterpret_cast<std::uint8_t*>(selfObj->fc96178));
        if (off < 0xB8000u) {
            // 0xe814818
            return reinterpret_cast<sub_e8146f0_element*>(rcx + off);
        }
        // 0xe81477f..0xe8147a0
        r8 += 0xFFFFFFFFFFE90000ULL;
        const std::uint32_t h = static_cast<std::uint32_t>(
            (((r8 >> 0xF) * 0xB21642C8590B217ULL) >> 64));
        if (((~h) & 7u) != 0u) {
            std::uint32_t count = (h + 1u) & 7u;
            do {
                // 0xe8147b0..0xe8147c1
                off -= 0xB8000u;
                rcx = *reinterpret_cast<std::uint8_t**>(rcx + 0xB8000);
                --count;
            } while (count != 0u);
        }
        // 0xe8147c3..0xe814816
        while (static_cast<std::uint32_t>(r8) >= 0x508000u) {
            std::uint8_t* a = rcx;
            a = *reinterpret_cast<std::uint8_t**>(a + 0xB8000);
            a = *reinterpret_cast<std::uint8_t**>(a + 0xB8000);
            a = *reinterpret_cast<std::uint8_t**>(a + 0xB8000);
            a = *reinterpret_cast<std::uint8_t**>(a + 0xB8000);
            a = *reinterpret_cast<std::uint8_t**>(a + 0xB8000);
            a = *reinterpret_cast<std::uint8_t**>(a + 0xB8000);
            a = *reinterpret_cast<std::uint8_t**>(a + 0xB8000);
            off -= 0x5C0000u;
            rcx = *reinterpret_cast<std::uint8_t**>(a + 0xB8000);
        }
        return reinterpret_cast<sub_e8146f0_element*>(rcx + off);
    };

    sub_e8146f0_element* elem;
    {
        // 0xe814724..0xe81474d
        const std::uint64_t r8 = static_cast<std::uint64_t>(r14) * 0xB8u;
        if (r14 >= 0x1000u) {
            // 0xe81472d..0xe814744
            if (selfObj->fc96190 != 0) {
                sub_bc5f110(nullptr, reinterpret_cast<void*>(native::imageBase() + 0xF7F68E3));
                elem = resolve(r8);
            } else {
                elem = resolve(r8);
            }
        } else {
            // 0xe81481d: in-place entry on the first page
            elem = reinterpret_cast<sub_e8146f0_element*>(base + r8);
        }
    }

    // 0xe814820..0xe81482d
    elem->f98 = 0;

    std::uint32_t edx_val = 0;
    std::uint8_t al_val = 0;
    std::uint32_t ecx_val = 0;
    bool specialized = false;

    if (rsi == nullptr) {
        // 0xe814853..0xe814872
        std::memset(sbuf, 0, sizeof(sbuf));
        slot50[0] = slot50[1] = slot50[2] = slot50[3] = 0;
        slot50[4] = slot50[5] = slot50[6] = slot50[7] = 0;
        ecx_val = 0;
    } else {
        // 0xe81482f..0xe81483c
        sub_45eb90(rsi, buf0);
        edx_val = 0x200000;
        ecx_val = ld32(buf2);
        // 0xe814845..0xe814851
        if (ecx_val == 0x1B) {
            al_val = 0x5E;
            specialized = true;
        } else if (ecx_val == 0x5A) {
            al_val = 0x5F;
            specialized = true;
        }
    }

    if (!specialized) {
        // 0xe814874..0xe8148ab
        std::uint32_t eax = 2;
        const std::uint8_t* rdx =
            reinterpret_cast<const std::uint8_t*>(native::imageBase() + 0xF4ED72C);
        bool found = false;
        for (; eax < 0x5F; eax += 3, rdx += 0x30) {
            // 0xe8148b5..0xe8148bb
            if (ecx_val == ld32(rdx - 0x2C)) { eax -= 2; edx_val = 0; found = true; break; }
            // 0xe8148bd..0xe8148cd
            if (ecx_val == ld32(rdx - 0x20)) { eax -= 2; edx_val = 0x200000; found = true; break; }
            // 0xe8148c3..0xe8148c8
            if (ecx_val == ld32(rdx - 0x1C)) { eax -= 1; edx_val = 0; found = true; break; }
            // 0xe8148ca..0xe8148cd
            if (ecx_val == ld32(rdx - 0x10)) { eax -= 1; edx_val = 0x200000; found = true; break; }
            // 0xe8148b9
            if (ecx_val == ld32(rdx - 0x0C)) { edx_val = 0; found = true; break; }
            // 0xe8148cd
            if (ecx_val == ld32(rdx + 0x00)) { edx_val = 0x200000; found = true; break; }
        }
        if (found) {
            al_val = static_cast<std::uint8_t>(eax);
        } else {
            // 0xe8148ab..0xe8148af
            edx_val = 0;
            al_val = 0x22;
        }
    }

    // 0xe8148d2..0xe814923
    elem->faf = al_val;
    elem->fb0 = al_val;
    elem->f98 |= edx_val;

    elem->f9c = ld32(buf1 + 0x0);
    elem->fa0 = ld32(buf1 + 0x8);
    {
        const std::uint16_t ax3c = ld16(buf1 + 0xC);
        elem->fa8 = ax3c;
        elem->fa4 = ax3c;
    }
    const std::uint8_t al3e = buf1[0xE];
    elem->fb1 = al3e;
    elem->fae = 0;

    // 0xe814923..0xe814934
    sub_ebce430(&elem->f40, 0, 0x28);
    // 0xe814934..0xe81493b
    elem->f48 = 0x1688;

    // 0xe81493b..0xe814963
    {
        const std::uint32_t eax40 = ld32(buf2);
        elem->f68 = eax40;
        std::uint32_t ecx = (eax40 == 0x1B) ? 0x1C : eax40;
        const std::uint32_t edx = (ecx == 0x5A) ? 0x57 : ecx;
        (void)edx;
        const std::uint32_t eaxf = (eax40 == 0x2C) ? 0x2D : edx;
        elem->f40 = eaxf;
    }

    // 0xe814966: place the literal 3 into the frame scratch at rsp+0x20
    st32(buf0, 3);

    // 0xe81496e..0xe8149a4
    {
        const std::uint32_t ecx_a4 = elem->fa4;
        const std::uint8_t al_b1 = static_cast<std::uint8_t>(elem->fb1);
        std::uint32_t tmp5c;
        if (ecx_a4 >= 2u) {
            elem->f60 = 0;
            elem->f78 = ecx_a4;
            elem->f7c = 0;
            elem->f44 = 5;
            tmp5c = ecx_a4;
        } else {
            elem->f44 = 4;
            tmp5c = 0;
        }
        // 0xe8149a9..0xe8149c5
        elem->f50 = 0;
        elem->f54 = al_b1;
        elem->f58 = 0;
        elem->f5c = tmp5c;
        elem->f6c = elem->f44;
        elem->f70 = 0;
    }

    // 0xe8149cd..0xe8149fc: descriptor written to the 5th stack argument (rbx = [rsp+0xB0])
    {
        void** const ret_slot = reinterpret_cast<void**>(_AddressOfReturnAddress());
        auto* out = reinterpret_cast<sub_e8146f0_rcx*>(ret_slot[5]);
        const std::uint16_t cx3c = ld16(buf1 + 0xC);
        const std::uint8_t dl_b0 = elem->fb0;
        const std::uint8_t al_b1 = static_cast<std::uint8_t>(elem->fb1);
        out->f10 = ~0ULL;
        out->f18 = 0;
        out->f1e = 6;
        out->f1f = dl_b0;
        out->f20 = al_b1;
        out->f22 = cx3c;
        out->f24 = 0x100;
        out->f26 = 1;
    }

    // 0xe814a00..0xe814a08
    sub_e80f290(elem, elem->fb0);
    elem->f98 |= 0x40000000u;

    // 0xe814a0f..0xe814a32
    elem->f0 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rsi));
    std::memcpy(&elem->f8[0], buf0, 16);
    std::memcpy(&elem->f18[0], buf1, 16);
    std::memcpy(&elem->f28[0], buf2, 16);
    elem->f38 = *reinterpret_cast<std::uint64_t*>(slot50);

    // 0xe814a36..0xe814a5c: stack canary
    const std::uintptr_t S = reinterpret_cast<std::uintptr_t>(sbuf);
    const std::uint64_t saved = static_cast<std::uint64_t>(
        native::gameData<std::uint64_t>(0x1230A0C0)) ^ static_cast<std::uint64_t>(S);
    if ((saved ^ static_cast<std::uint64_t>(S)) !=
        static_cast<std::uint64_t>(native::gameData<std::uint64_t>(0x1230A0C0))) {
        sub_e951550(reinterpret_cast<void*>(static_cast<std::uintptr_t>(saved ^ S)));
    }
}

static_assert(offsetof(sub_e8146f0_rcx, f10) == 0x10, "rcx f10");
static_assert(offsetof(sub_e8146f0_rcx, f18) == 0x18, "rcx f18");
static_assert(offsetof(sub_e8146f0_rcx, f1e) == 0x1E, "rcx f1e");
static_assert(offsetof(sub_e8146f0_rcx, f1f) == 0x1F, "rcx f1f");
static_assert(offsetof(sub_e8146f0_rcx, f20) == 0x20, "rcx f20");
static_assert(offsetof(sub_e8146f0_rcx, f22) == 0x22, "rcx f22");
static_assert(offsetof(sub_e8146f0_rcx, f24) == 0x24, "rcx f24");
static_assert(offsetof(sub_e8146f0_rcx, f26) == 0x26, "rcx f26");
static_assert(offsetof(sub_e8146f0_rcx, fc96178) == 0xC96178, "rcx fc96178");
static_assert(offsetof(sub_e8146f0_rcx, fc96190) == 0xC96190, "rcx fc96190");

static_assert(offsetof(sub_e8146f0_element, f0) == 0x00, "elem f0");
static_assert(offsetof(sub_e8146f0_element, f40) == 0x40, "elem f40");
static_assert(offsetof(sub_e8146f0_element, f44) == 0x44, "elem f44");
static_assert(offsetof(sub_e8146f0_element, f48) == 0x48, "elem f48");
static_assert(offsetof(sub_e8146f0_element, f50) == 0x50, "elem f50");
static_assert(offsetof(sub_e8146f0_element, f54) == 0x54, "elem f54");
static_assert(offsetof(sub_e8146f0_element, f58) == 0x58, "elem f58");
static_assert(offsetof(sub_e8146f0_element, f5c) == 0x5C, "elem f5c");
static_assert(offsetof(sub_e8146f0_element, f60) == 0x60, "elem f60");
static_assert(offsetof(sub_e8146f0_element, f68) == 0x68, "elem f68");
static_assert(offsetof(sub_e8146f0_element, f6c) == 0x6C, "elem f6c");
static_assert(offsetof(sub_e8146f0_element, f70) == 0x70, "elem f70");
static_assert(offsetof(sub_e8146f0_element, f78) == 0x78, "elem f78");
static_assert(offsetof(sub_e8146f0_element, f7c) == 0x7C, "elem f7c");
static_assert(offsetof(sub_e8146f0_element, f98) == 0x98, "elem f98");
static_assert(offsetof(sub_e8146f0_element, f9c) == 0x9C, "elem f9c");
static_assert(offsetof(sub_e8146f0_element, fa0) == 0xA0, "elem fa0");
static_assert(offsetof(sub_e8146f0_element, fa4) == 0xA4, "elem fa4");
static_assert(offsetof(sub_e8146f0_element, fa8) == 0xA8, "elem fa8");
static_assert(offsetof(sub_e8146f0_element, fae) == 0xAE, "elem fae");
static_assert(offsetof(sub_e8146f0_element, faf) == 0xAF, "elem faf");
static_assert(offsetof(sub_e8146f0_element, fb0) == 0xB0, "elem fb0");
static_assert(offsetof(sub_e8146f0_element, fb1) == 0xB1, "elem fb1");
static_assert(sizeof(sub_e8146f0_element) == 0xB8, "elem size");

} // namespace native::helpers
