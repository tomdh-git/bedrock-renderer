#pragma once


// sub_5669770 (0x5669770, size 0x36a, 1.26.62.01, "bind-container float-block copy").
//
// Straight-line copy of exactly [0x00, 0x124) bytes from src to dst:
//   0x00..0x7C  32 x 4-byte movss stores  (dst+0x00 .. dst+0x7C)
//   0x80..0x8F  1 x 16-byte movups store  (dst+0x80)
//   0x90..0xFC  28 x 4-byte movss stores  (dst+0x90 .. dst+0xFC)
//   0x100..0x110 5 x 4-byte movss stores  (dst+0x100 .. dst+0x110)
//   0x114..0x123 1 x 16-byte movups store  (dst+0x114)
// Total 0x124 bytes. No branches, no calls. Returns dst (rax = rcx).
//
// Same reads, same writes, same calls (none), same return.
// [0x5669770, 0x5669ADA), size 0x36a, depth 0, 0 callees.
//
// Offset/span constants used by callers that pass &obj+0x118 to this function.
static constexpr std::size_t kSub5669770CopyBegin = 0x00;
static constexpr std::size_t kSub5669770CopyEnd   = 0x124;
static constexpr std::size_t kSub5669770CopySize  = kSub5669770CopyEnd - kSub5669770CopyBegin;

struct sub_5669770Layout {
    static_assert(kSub5669770CopySize == 0x124,
                  "sub_5669770 copies exactly [0x00, 0x124) bytes");
    static_assert(sizeof(void*) == 8, "sub_5669770: x64 pointers and arguments are 8 bytes");
};

namespace native {

// sub_5669770(void* dst, const void* src) -> void*  (returns dst)
// x64 Microsoft ABI: RCX = dst, RDX = src, RAX = dst.
void* sub_5669770(void* dst, const void* src);

} // namespace native
