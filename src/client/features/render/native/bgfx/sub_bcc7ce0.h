#pragma once


namespace native::bgfx {

// MaterialPass::findVariant - finds a shader program variant by feature flags
// Lifted from [0xbcc7ce0, 0xbcc7e5b), size 0x17b, Minecraft Windows 1.26.62.01.
// Every offset below is read or written by the function [V]; per-instruction address cites
// live in sub_bcc7ce0.cpp.

// Forward declarations for lifted callees
namespace native::helpers {
    std::uintptr_t sub_e879eb0(void* a0, void* a1, void* a2, void* a3);
}

// DefineMap layout (passed as r8)
#pragma pack(push, 1)
struct DefineMap {
    std::uint8_t padding0[0x10];  // +0x00..0x0F
    std::uint64_t size;           // +0x10: element count (0xbcc7ced:R)
    // ... other fields not accessed by this function
};
#pragma pack(pop)
static_assert(offsetof(DefineMap, size) == 0x10, "DefineMap size at +0x10");
static_assert(sizeof(DefineMap) >= 0x18, "DefineMap sizeof lower bound");

// Optional<Variant> output layout (passed as rdx, returned in rax)
#pragma pack(push, 1)
struct OptionalVariant {
    std::uint32_t dword;   // +0x00: variant dword {u16 program, bit16 valid} (0xbcc7e37:W, 0xbcc3b90:R)
    std::uint8_t  pad04[4]; // +0x04..0x07
    void*         ptr;     // +0x08: pointer to variant data (node+0x20) (0xbcc7e3d:W)
    std::uint8_t  engaged; // +0x10: 1=found, 0=not found (0xbcc7e41:W, 0xbcc7e47:W, 0xbcc3b90:R)
};
#pragma pack(pop)
static_assert(offsetof(OptionalVariant, dword) == 0x00, "OptionalVariant dword at +0x00");
static_assert(offsetof(OptionalVariant, ptr) == 0x08, "OptionalVariant ptr at +0x08");
static_assert(offsetof(OptionalVariant, engaged) == 0x10, "OptionalVariant engaged at +0x10");
static_assert(sizeof(OptionalVariant) == 0x11, "OptionalVariant size 0x11");

// Variant map node layout (from unordered_map<u64, Node> at pass+0x108)
// next at +0x08, key at +0x10, program_dword at +0x1C, data_ptr at +0x20
#pragma pack(push, 1)
struct VariantNode {
    std::uint8_t  padding0[0x08];  // +0x00..0x07
    VariantNode*  next;            // +0x08: next node in bucket chain (0xbcc7e25:R)
    std::uint64_t key;             // +0x10: variant id (u64) (0xbcc7e0a:R)
    std::uint8_t  pad18[0x04];     // +0x18..0x1B
    std::uint32_t program_dword;   // +0x1C: {u16 handle, valid bit16} (0xbcc7e34:R)
    void*         data_ptr;        // +0x20: pointer to variant data (0xbcc7e3b:R)
    // ... other fields not accessed
};
#pragma pack(pop)
static_assert(offsetof(VariantNode, next) == 0x08, "VariantNode next at +0x08");
static_assert(offsetof(VariantNode, key) == 0x10, "VariantNode key at +0x10");
static_assert(offsetof(VariantNode, program_dword) == 0x1C, "VariantNode program_dword at +0x1C");
static_assert(offsetof(VariantNode, data_ptr) == 0x20, "VariantNode data_ptr at +0x20");
static_assert(sizeof(VariantNode) >= 0x28, "VariantNode sizeof lower bound");

// MaterialPass layout (passed as rcx, kept in rdi)
#pragma pack(push, 1)
struct MaterialPass {
    std::uint8_t padding40[0x40];   // +0x00..0x3F
    void*        flagTable;         // +0x40: PassMap* for flag definitions (0xbcc7cf5:R)
    void*        variants_data;     // +0x48: CandidateArray* items (0xbcc7cfa:R)
    void*        variants_end;      // +0x50: end pointer (0xbcc7cff:R)
    std::uint8_t padding08[0x08];   // +0x58..0x5F
    void*        passFlags;         // +0x60: PassMap* for pass-specific flags (0xbcc7d38:R)
    std::uint8_t padding38[0x38];   // +0x68..0x9F
    std::uint64_t defaultMask;      // +0xA0: default variant id (0xbcc7d50:R)
    std::uint8_t padding60[0x60];   // +0xA8..0x107
    void*        variants_sentinel; // +0x108: unordered_map sentinel (0xbcc7dee:R)
    std::uint8_t padding08_2[0x08]; // +0x110..0x117
    void*        variants_buckets;  // +0x118: unordered_map buckets (0xbcc7df5:R)
    std::uint8_t padding10[0x10];   // +0x120..0x12F
    std::uint64_t variants_mask;    // +0x130: unordered_map bucket mask (0xbcc7de7:R)
    // ... other fields not accessed
};
#pragma pack(pop)
static_assert(offsetof(MaterialPass, flagTable) == 0x40, "MaterialPass flagTable at +0x40");
static_assert(offsetof(MaterialPass, variants_data) == 0x48, "MaterialPass variants_data at +0x48");
static_assert(offsetof(MaterialPass, variants_end) == 0x50, "MaterialPass variants_end at +0x50");
static_assert(offsetof(MaterialPass, passFlags) == 0x60, "MaterialPass passFlags at +0x60");
static_assert(offsetof(MaterialPass, defaultMask) == 0xA0, "MaterialPass defaultMask at +0xA0");
static_assert(offsetof(MaterialPass, variants_sentinel) == 0x108, "MaterialPass variants_sentinel at +0x108");
static_assert(offsetof(MaterialPass, variants_buckets) == 0x118, "MaterialPass variants_buckets at +0x118");
static_assert(offsetof(MaterialPass, variants_mask) == 0x130, "MaterialPass variants_mask at +0x130");
static_assert(sizeof(MaterialPass) >= 0x138, "MaterialPass sizeof lower bound");

// CandidateArray layout (used for variants span passed to sub_e879eb0)
#pragma pack(push, 1)
struct CandidateArray {
    std::uint64_t count;  // +0x00: number of candidate pointers
    void**        items;  // +0x08: array of candidate pointers
};
#pragma pack(pop)
static_assert(offsetof(CandidateArray, count) == 0x00, "CandidateArray count at +0x00");
static_assert(offsetof(CandidateArray, items) == 0x08, "CandidateArray items at +0x08");
static_assert(sizeof(CandidateArray) == 0x10, "CandidateArray size 0x10");

// FNV-1a 64-bit constants
static constexpr std::uint64_t kFnvOffsetBasis = 0xCBF29CE484222325ull;
static constexpr std::uint64_t kFnvPrime = 0x100000001B3ull;

// Signature: OptionalVariant* findVariant(OptionalVariant* out, MaterialPass* pass, const DefineMap* defines)
// x64 Microsoft ABI: rcx=pass, rdx=out, r8=defines; returns out in rax
OptionalVariant* sub_bcc7ce0(OptionalVariant* out, MaterialPass* pass, const DefineMap* defines);

} // namespace native::bgfx