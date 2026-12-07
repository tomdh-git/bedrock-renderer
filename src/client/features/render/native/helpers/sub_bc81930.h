#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Local object at [rbp-0x30]. It is initialized as an identity 4x4 float
// matrix (16 floats at +0x00..+0x3f) with the byte at +0x40 cleared, then
// passed by address (r8) to sub_bc81a40. On the flagged path (+0x40 == 1) the
// first 0x18 bytes are read as a begin/cursor/end pointer triple.
#pragma pack(push, 1)
struct sub_bc81930_vec {
    void* begin;   // +0x00  vector first (read at 0xbc819ad)
    void* cursor;  // +0x08
    void* end;     // +0x10  vector last (read at 0xbc819b6)
};
struct sub_bc81930_local {
    union {
        float matrix[16];       // +0x00 identity 4x4 matrix (written at 0xbc81957..0xbc8197b)
        sub_bc81930_vec vec;    // +0x00 aliased begin/cursor/end triple
    } u;
    std::uint8_t isVector;      // +0x40 cleared at 0xbc81982, read at 0xbc819a7
    std::uint8_t pad[7];
};
#pragma pack(pop)

static_assert(offsetof(sub_bc81930_local, u) == 0x00, "sub_bc81930 local+0x00 matrix/vector");
static_assert(offsetof(sub_bc81930_vec, begin) == 0x00, "sub_bc81930 vec+0x00");
static_assert(offsetof(sub_bc81930_vec, cursor) == 0x08, "sub_bc81930 vec+0x08");
static_assert(offsetof(sub_bc81930_vec, end) == 0x10, "sub_bc81930 vec+0x10");
static_assert(offsetof(sub_bc81930_local, isVector) == 0x40, "sub_bc81930 local+0x40");
static_assert(sizeof(sub_bc81930_local) >= 0x41, "sub_bc81930 local size lower bound");

// x64 Microsoft ABI: rcx,rdx,r8,r9 plus five qword stack arguments read at
// [rbp+0x50], [rbp+0x58], [rbp+0x60], [rbp+0x68] and [rbp+0x70].
void sub_bc81930(void* a1, void* a2, void* a3, void* a4,
                 std::uint64_t a5, std::uint64_t a6, std::uint64_t a7,
                 std::uint64_t a8, std::uint64_t a9);

} // namespace native::helpers
