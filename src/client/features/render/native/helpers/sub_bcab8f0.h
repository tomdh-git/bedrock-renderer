#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for sub_bcab8f0 ([0xbcab8f0, 0xbcab9f4)). Offsets and widths are
// taken from the instruction operands; field names describe the observed role.

#pragma pack(push, 1)
struct sub_bcab8f0_node {
    std::uint8_t pad0x00[0x28];
    std::uint64_t key;            // +0x28 R 0xbcab943
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcab8f0_entry {
    sub_bcab8f0_node* node;       // +0x00 R 0xbcab940
    std::uint8_t pad0x08[0x28];   // +0x08..+0x2f
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcab8f0_object {
    std::uint8_t pad0x00[0x48];
    sub_bcab8f0_entry* entries;   // +0x48 R 0xbcab910
    std::uint8_t pad0x50[0x2];
    std::uint16_t entry_count;    // +0x52 R 0xbcab914
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcab8f0_key {
    std::uint64_t f0;             // +0x00 R 0xbcab92f
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcab8f0_query {
    std::uint64_t f0;             // +0x00 R 0xbcab991
    std::uint32_t f8;             // +0x08 R 0xbcab989
    std::uint8_t fC;              // +0x0c W 0xbcab999
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcab8f0_out {
    std::uint16_t index;          // +0x00 W 0xbcab9bf
    std::uint8_t flag;            // +0x02 W 0xbcab9c3
    std::uint8_t pad0x03;
};
#pragma pack(pop)

static_assert(offsetof(sub_bcab8f0_node, key) == 0x28, "node key");
static_assert(sizeof(sub_bcab8f0_node) >= 0x30, "node size");
static_assert(offsetof(sub_bcab8f0_entry, node) == 0x00, "entry node");
static_assert(sizeof(sub_bcab8f0_entry) == 0x30, "entry stride");
static_assert(offsetof(sub_bcab8f0_object, entries) == 0x48, "object entries");
static_assert(offsetof(sub_bcab8f0_object, entry_count) == 0x52, "object count");
static_assert(sizeof(sub_bcab8f0_object) >= 0x54, "object size");
static_assert(offsetof(sub_bcab8f0_key, f0) == 0x00, "key f0");
static_assert(offsetof(sub_bcab8f0_query, f0) == 0x00, "query f0");
static_assert(offsetof(sub_bcab8f0_query, f8) == 0x08, "query f8");
static_assert(offsetof(sub_bcab8f0_query, fC) == 0x0c, "query fC");
static_assert(offsetof(sub_bcab8f0_out, index) == 0x00, "out index");
static_assert(offsetof(sub_bcab8f0_out, flag) == 0x02, "out flag");

sub_bcab8f0_out* sub_bcab8f0(sub_bcab8f0_object* a0, sub_bcab8f0_out* a1,
                             const sub_bcab8f0_key* a2, void* a3,
                             const sub_bcab8f0_query* a4, std::uint32_t a5);

} // namespace native::helpers
