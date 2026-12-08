#pragma once

namespace native::helpers {

// Layouts for sub_67c7020 [0x67c7020,0x67c713f), Minecraft 1.26.62.01.
// The function inserts a key into an MSVC std::map-style red-black tree
// with 0x30-byte nodes and a one-byte key. 0x0555555555555555 == 2^64 / 0x30
// is the _Mysize max-size check, which confirms the node size.
// Field f<hex> sits at offset 0x<hex>.

#pragma pack(push, 1)
struct MapObject {                // map object (rcx/rdi)
    void* f0;                     // +0x00 _Myhead   R 0x67c7037
    std::uint64_t f8;             // +0x08 _Mysize   R 0x67c70a4
};
#pragma pack(pop)

#pragma pack(push, 1)
struct TreeNode {                 // tree node (rdx/r12/rbx/r15)
    void* f0;                     // +0x00 _Left
    void* f8;                     // +0x08 _Parent          R 0x67c703a
    void* f10;                    // +0x10 _Right
    std::uint8_t f18;             // +0x18 _Color
    std::uint8_t f19;             // +0x19 _Isnil           R 0x67c7040,0x67c7079,0x67c7087
    std::uint8_t pad0x1a[0x2];
    std::uint8_t f1c;             // +0x1c key byte         R 0x67c7063,0x67c7091
    std::uint8_t pad0x1d[0x3];
    std::uint64_t f20;            // +0x20 mapped value     W 0x67c70d6
    std::uint32_t f28;            // +0x28 mapped value     W 0x67c70de
    std::uint8_t pad0x2c[0x4];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct KeySource {                // key source (r8/r14)
    std::uint8_t f0;              // +0x00 key byte         R 0x67c7054,0x67c708d,0x67c70cf
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ResultPair {               // result pair written through rsi (a1)
    void* f0;                     // +0x00 node/iterator    W 0x67c7111
    std::uint8_t f8;              // +0x08 inserted flag    W 0x67c7114
    std::uint8_t pad0x09[0x7];
};
#pragma pack(pop)

static_assert(offsetof(MapObject, f0) == 0x0, "MapObject +0x0");
static_assert(offsetof(MapObject, f8) == 0x8, "MapObject +0x8");
static_assert(sizeof(MapObject) >= 0x10, "MapObject size");

static_assert(offsetof(TreeNode, f0) == 0x0, "TreeNode +0x0");
static_assert(offsetof(TreeNode, f8) == 0x8, "TreeNode +0x8");
static_assert(offsetof(TreeNode, f10) == 0x10, "TreeNode +0x10");
static_assert(offsetof(TreeNode, f18) == 0x18, "TreeNode +0x18");
static_assert(offsetof(TreeNode, f19) == 0x19, "TreeNode +0x19");
static_assert(offsetof(TreeNode, f1c) == 0x1c, "TreeNode +0x1c");
static_assert(offsetof(TreeNode, f20) == 0x20, "TreeNode +0x20");
static_assert(offsetof(TreeNode, f28) == 0x28, "TreeNode +0x28");
static_assert(sizeof(TreeNode) >= 0x30, "TreeNode size covers 0x30-byte allocation");

static_assert(offsetof(KeySource, f0) == 0x0, "KeySource +0x0");
static_assert(sizeof(KeySource) >= 0x1, "KeySource size");

static_assert(offsetof(ResultPair, f0) == 0x0, "ResultPair +0x0");
static_assert(offsetof(ResultPair, f8) == 0x8, "ResultPair +0x8");
static_assert(sizeof(ResultPair) >= 0x10, "ResultPair size");

// x64 Microsoft ABI: rcx = map object, rdx = result pair (also returned in rax),
// r8 = pointer to the one-byte key. Register roles from 0x67c702e..0x67c7037.
ResultPair* sub_67c7020(MapObject* map, ResultPair* result, const std::uint8_t* key);

} // namespace native::helpers
