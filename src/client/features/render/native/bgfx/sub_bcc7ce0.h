#pragma once
#include <cstddef>
#include <cstdint>

namespace native::bgfx {

// Layout constants for sub_bcc7ce0 (0xbcc7ce0, size 0x17b), Minecraft Bedrock 1.26.62.01.
// Offsets from the disassembly of [0xbcc7ce0, 0xbcc7e5b). Fields not read by this function are pad.
// Every field touched has a static_assert below.

struct DefineMap {
    std::uint8_t pad0[0x10];
    std::uint64_t size;              // +0x10: define-map entry count (bcc7ced:R)
};

struct VariantNode {
    std::uint8_t pad0[0x08];         // +0x00: not read by this function
    VariantNode* next;               // +0x08: next in bucket chain (bcc7e25:R)
    std::uint64_t key;               // +0x10: variant id compared against the hashed id (bcc7e0a,bcc7e29:R)
    std::uint8_t pad1[0x04];
    std::uint32_t programDword;      // +0x1C: {u16 program id, bit16 valid} (bcc7e34:R)
    // +0x20: variant data pointer returned as out->ptr (bcc7e37:R as an address)
};

struct OptionalVariant {
    std::uint32_t dword;             // +0x00: variant dword {program, valid} (bcc7e3b:W)
    void* ptr;                       // +0x08: node + 0x20 (bcc7e3d:W); untouched when not found
    std::uint8_t engaged;            // +0x10: 1 when variant matched, 0 otherwise (bcc7e47:W)
};

struct MaterialPass {
    std::uint8_t pad0[0x40];
    void* flagTable;                 // +0x40: passed as rcx to sub_e879eb0 (bcc7cf7:R)
    void* variantsData;              // +0x48: variant data base (bcc7cfb:R)
    void* variantsEnd;               // +0x50: variant data end   (bcc7cff:R)
    std::uint8_t pad1[0x60 - 0x58];
    void* passFlags;                 // +0x60: its ADDRESS (pass + 0x60) is passed as r8 to sub_e879eb0 (bcc7d38:R)
    std::uint8_t pad2[0xA0 - 0x68];
    std::uint64_t defaultMask;       // +0xA0: default variant id when defines->size == 0 (bcc7d50:R)
    std::uint8_t pad3[0x108 - 0xA8];
    VariantNode* sentinel;           // +0x108: bucket-list sentinel (bcc7dee:R)
    std::uint8_t pad4[0x118 - 0x110];
    VariantNode** buckets;           // +0x118: array of {head, first} VariantNode* pairs (bcc7df5:R)
    std::uint8_t pad5[0x130 - 0x120];
    std::uint64_t bucketMask;        // +0x130: bucket count mask for the FNV-1a bucket index (bcc7de7:R)
};

static_assert(offsetof(DefineMap, size) == 0x10, "DefineMap::size must be at 0x10");
static_assert(offsetof(VariantNode, next) == 0x08, "VariantNode::next must be at 0x08");
static_assert(offsetof(VariantNode, key) == 0x10, "VariantNode::key must be at 0x10");
static_assert(offsetof(VariantNode, programDword) == 0x1C, "VariantNode::programDword must be at 0x1C");
static_assert(offsetof(OptionalVariant, dword) == 0x00, "OptionalVariant::dword must be at 0x00");
static_assert(offsetof(OptionalVariant, ptr) == 0x08, "OptionalVariant::ptr must be at 0x08");
static_assert(offsetof(OptionalVariant, engaged) == 0x10, "OptionalVariant::engaged must be at 0x10");
static_assert(offsetof(MaterialPass, flagTable) == 0x40, "MaterialPass::flagTable must be at 0x40");
static_assert(offsetof(MaterialPass, variantsData) == 0x48, "MaterialPass::variantsData must be at 0x48");
static_assert(offsetof(MaterialPass, variantsEnd) == 0x50, "MaterialPass::variantsEnd must be at 0x50");
static_assert(offsetof(MaterialPass, passFlags) == 0x60, "MaterialPass::passFlags must be at 0x60");
static_assert(offsetof(MaterialPass, defaultMask) == 0xA0, "MaterialPass::defaultMask must be at 0xA0");
static_assert(offsetof(MaterialPass, sentinel) == 0x108, "MaterialPass::sentinel must be at 0x108");
static_assert(offsetof(MaterialPass, buckets) == 0x118, "MaterialPass::buckets must be at 0x118");
static_assert(offsetof(MaterialPass, bucketMask) == 0x130, "MaterialPass::bucketMask must be at 0x130");

// Signature (x64 Microsoft ABI): rcx = pass, rdx = out, r8 = defines; returns out.
extern "C" std::uintptr_t sub_bcc7ce0(MaterialPass* pass, OptionalVariant* out, const DefineMap* defines);

} // namespace native::bgfx
