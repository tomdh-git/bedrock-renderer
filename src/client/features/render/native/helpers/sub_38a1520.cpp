// LIFT 0x38a1520 size 0x1a8 1.26.62.01 sub_38a1520
#include "sub_38a1520.h"

#include <cstdint>

static_assert(sizeof(native::Bitmap0x200) == native::kBitmapBytes,
              "sub_38a1520: the read object is 0x200 bytes wide");
static_assert(native::kBitmapLastQwordOff + 8 == native::kBitmapBytes,
              "sub_38a1520: the last qword read ends exactly at 0x200");

namespace native {

// One qword load exactly as the exe performs it: `mov rX,[rcx+0xNN]` / `or rX,[rcx+0xNN]`.
// The pointer is 8-byte aligned for every caller (ctx + 0x48 / 0xA258 / 0x224A8), and the
// exe performs the same unaligned-capable qword loads with no guard, so there is none here.
static inline uint64_t ldq(const void* bitmap, uint32_t off) {
    return *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(bitmap) + off);
}

// sub_38a1520 (0x38a1520, size 0x1a8, 1.26.62.01).
//
// Returns true iff any of the 0x200 bytes of the bitmap is non-zero. Reads only; the
// fold order below is the exe's OR tree (rdx / rax / r8 accumulators), so a reviewer can
// walk the listing and the source side by side. No early exit: all 64 qwords are read.
bool sub_38a1520(const void* bitmap) {
    // 0x38a1520..0x38a1543
    // rdx = [rcx+0x8]; rdx |= [rcx+0x0]
    uint64_t rdx = ldq(bitmap, 0x08) | ldq(bitmap, 0x00);
    // rax = [rcx+0x18] | [rcx+0x10] | [rcx+0x20] .. [rcx+0x40]
    uint64_t rax = ldq(bitmap, 0x18) | ldq(bitmap, 0x10) | ldq(bitmap, 0x20) |
                   ldq(bitmap, 0x28) | ldq(bitmap, 0x30) | ldq(bitmap, 0x38) |
                   ldq(bitmap, 0x40);

    // 0x38a1543..0x38a155f
    // r8 = [rcx+0x50] | [rcx+0x48] | [rcx+0x58] .. [rcx+0x78]
    uint64_t r8 = ldq(bitmap, 0x50) | ldq(bitmap, 0x48) | ldq(bitmap, 0x58) |
                  ldq(bitmap, 0x60) | ldq(bitmap, 0x68) | ldq(bitmap, 0x70) |
                  ldq(bitmap, 0x78);
    // 0x38a155f  or rax,rdx
    rax |= rdx;

    // 0x38a1562..0x38a15a8
    r8 |= ldq(bitmap, 0x80);
    // rdx = [rcx+0x90] | [rcx+0x88] | [rcx+0x98] .. [rcx+0xC8]
    rdx = ldq(bitmap, 0x90) | ldq(bitmap, 0x88) | ldq(bitmap, 0x98) |
          ldq(bitmap, 0xA0) | ldq(bitmap, 0xA8) | ldq(bitmap, 0xB0) |
          ldq(bitmap, 0xB8) | ldq(bitmap, 0xC0) | ldq(bitmap, 0xC8);
    // 0x38a15a8  or r8,rax
    r8 |= rax;

    // 0x38a15ab..0x38a15f1
    // rax = [rcx+0xD8] | [rcx+0xD0] | [rcx+0xE0] .. [rcx+0x118]
    rax = ldq(bitmap, 0xD8) | ldq(bitmap, 0xD0) | ldq(bitmap, 0xE0) |
          ldq(bitmap, 0xE8) | ldq(bitmap, 0xF0) | ldq(bitmap, 0xF8) |
          ldq(bitmap, 0x100) | ldq(bitmap, 0x108) | ldq(bitmap, 0x110) |
          ldq(bitmap, 0x118);
    // 0x38a15f1  or rdx,r8
    rdx |= r8;

    // 0x38a15f4..0x38a163a
    // r8 = [rcx+0x128] | [rcx+0x120] | [rcx+0x130] .. [rcx+0x170]
    r8 = ldq(bitmap, 0x128) | ldq(bitmap, 0x120) | ldq(bitmap, 0x130) |
         ldq(bitmap, 0x138) | ldq(bitmap, 0x140) | ldq(bitmap, 0x148) |
         ldq(bitmap, 0x150) | ldq(bitmap, 0x158) | ldq(bitmap, 0x160) |
         ldq(bitmap, 0x168) | ldq(bitmap, 0x170);
    // 0x38a163a  or rax,rdx
    rax |= rdx;

    // 0x38a1644..0x38a1691
    // rdx = [rcx+0x180] | [rcx+0x178] | [rcx+0x188] .. [rcx+0x1D0]
    rdx = ldq(bitmap, 0x180) | ldq(bitmap, 0x178) | ldq(bitmap, 0x188) |
          ldq(bitmap, 0x190) | ldq(bitmap, 0x198) | ldq(bitmap, 0x1A0) |
          ldq(bitmap, 0x1A8) | ldq(bitmap, 0x1B0) | ldq(bitmap, 0x1B8) |
          ldq(bitmap, 0x1C0) | ldq(bitmap, 0x1C8) | ldq(bitmap, 0x1D0);
    // 0x38a1691  or r8,rax
    r8 |= rax;

    // 0x38a169b..0x38a16ba
    // rax = [rcx+0x1E0] | [rcx+0x1D8] | [rcx+0x1E8]
    rax = ldq(bitmap, 0x1E0) | ldq(bitmap, 0x1D8) | ldq(bitmap, 0x1E8);
    // 0x38a16b0  or rdx,r8
    rdx |= r8;
    // 0x38a16b3  or rax,[rcx+0x1F0]
    rax |= ldq(bitmap, 0x1F0);
    // 0x38a16ba  or rax,rdx
    rax |= rdx;
    // 0x38a16bd  or rax,[rcx+0x1F8]
    rax |= ldq(bitmap, 0x1F8);

    // 0x38a16c4  setne al
    // 0x38a16c7  ret
    return rax != 0;
}

} // namespace native

LIFT_FN(38a1520, "sub_38a1520", 0x38A1520, native::sub_38a1520, nullptr);

#if 0
// Verbatim listing of 0x38a1520..0x38a16c7 (rdis dis 0x38a1520 0x1a8), machine-checked.
0x38a1520  mov rdx,[rcx+8]
0x38a1524  or rdx,[rcx]
0x38a1527  mov rax,[rcx+0x18]
0x38a152b  or rax,[rcx+0x10]
0x38a152f  or rax,[rcx+0x20]
0x38a1533  or rax,[rcx+0x28]
0x38a1537  or rax,[rcx+0x30]
0x38a153b  or rax,[rcx+0x38]
0x38a153f  or rax,[rcx+0x40]
0x38a1543  mov r8,[rcx+0x50]
0x38a1547  or r8,[rcx+0x48]
0x38a154b  or r8,[rcx+0x58]
0x38a154f  or r8,[rcx+0x60]
0x38a1553  or r8,[rcx+0x68]
0x38a1557  or r8,[rcx+0x70]
0x38a155b  or r8,[rcx+0x78]
0x38a155f  or rax,rdx
0x38a1562  or r8,[rcx+0x80]
0x38a1569  mov rdx,[rcx+0x90]
0x38a1570  or rdx,[rcx+0x88]
0x38a1577  or rdx,[rcx+0x98]
0x38a157e  or rdx,[rcx+0xA0]
0x38a1585  or rdx,[rcx+0xA8]
0x38a158c  or rdx,[rcx+0xB0]
0x38a1593  or rdx,[rcx+0xB8]
0x38a159a  or rdx,[rcx+0xC0]
0x38a15a1  or rdx,[rcx+0xC8]
0x38a15a8  or r8,rax
0x38a15ab  mov rax,[rcx+0xD8]
0x38a15b2  or rax,[rcx+0xD0]
0x38a15b9  or rax,[rcx+0xE0]
0x38a15c0  or rax,[rcx+0xE8]
0x38a15c7  or rax,[rcx+0xF0]
0x38a15ce  or rax,[rcx+0xF8]
0x38a15d5  or rax,[rcx+0x100]
0x38a15dc  or rax,[rcx+0x108]
0x38a15e3  or rax,[rcx+0x110]
0x38a15ea  or rax,[rcx+0x118]
0x38a15f1  or rdx,r8
0x38a15f4  mov r8,[rcx+0x128]
0x38a15fb  or r8,[rcx+0x120]
0x38a1602  or r8,[rcx+0x130]
0x38a1609  or r8,[rcx+0x138]
0x38a1610  or r8,[rcx+0x140]
0x38a1617  or r8,[rcx+0x148]
0x38a161e  or r8,[rcx+0x150]
0x38a1625  or r8,[rcx+0x158]
0x38a162c  or r8,[rcx+0x160]
0x38a1633  or r8,[rcx+0x168]
0x38a163a  or rax,rdx
0x38a163d  or r8,[rcx+0x170]
0x38a1644  mov rdx,[rcx+0x180]
0x38a164b  or rdx,[rcx+0x178]
0x38a1652  or rdx,[rcx+0x188]
0x38a1659  or rdx,[rcx+0x190]
0x38a1660  or rdx,[rcx+0x198]
0x38a1667  or rdx,[rcx+0x1A0]
0x38a166e  or rdx,[rcx+0x1A8]
0x38a1675  or rdx,[rcx+0x1B0]
0x38a167c  or rdx,[rcx+0x1B8]
0x38a1683  or rdx,[rcx+0x1C0]
0x38a168a  or rdx,[rcx+0x1C8]
0x38a1691  or r8,rax
0x38a1694  or rdx,[rcx+0x1D0]
0x38a169b  mov rax,[rcx+0x1E0]
0x38a16a2  or rax,[rcx+0x1D8]
0x38a16a9  or rax,[rcx+0x1E8]
0x38a16b0  or rdx,r8
0x38a16b3  or rax,[rcx+0x1F0]
0x38a16ba  or rax,rdx
0x38a16bd  or rax,[rcx+0x1F8]
0x38a16c4  setne al
0x38a16c7  ret
#endif
