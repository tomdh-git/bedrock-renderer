#pragma once
// LIFT 0xe878010 size 0x4f2 1.26.62.01 BgfxFrameBuilder slot 16

#include <cstddef>
#include <cstdint>

namespace native {

// Global data slots read by 0xe878010 [V from the disassembly]
static constexpr std::uintptr_t kDataSlotAllocator = 0x1233E1A8u; // mov rcx,[0x1233E1A8] - allocator object

// ------------------------------------------------------------------
// Red-black tree node layout (0x50 bytes) [V from 0xe878010]
// MSVC std::_Tree_node: left/parent/right, colour+isnil, then the key.
// ------------------------------------------------------------------
struct HashMapNode {
    void* left;          // +0x00
    void* parent;        // +0x08
    void* right;         // +0x10
    std::uint8_t color;  // +0x18
    std::uint8_t isnil;  // +0x19
    std::uint8_t pad1A[6];
    void* keyData;       // +0x20 (inline key buffer starts here for SSO)
    std::uint64_t pad28; // +0x28
    std::uint64_t keyLen;    // +0x30
    std::uint64_t keyCap;    // +0x38
    void* field40;       // +0x40
    std::uint64_t field48;   // +0x48
};

static_assert(sizeof(HashMapNode) == 0x50, "e878010: HashMapNode size must be 0x50");
static_assert(offsetof(HashMapNode, left) == 0x00, "e878010: left offset");
static_assert(offsetof(HashMapNode, parent) == 0x08, "e878010: parent offset");
static_assert(offsetof(HashMapNode, right) == 0x10, "e878010: right offset");
static_assert(offsetof(HashMapNode, color) == 0x18, "e878010: color offset");
static_assert(offsetof(HashMapNode, isnil) == 0x19, "e878010: isnil offset");
static_assert(offsetof(HashMapNode, keyData) == 0x20, "e878010: keyData offset");
static_assert(offsetof(HashMapNode, keyLen) == 0x30, "e878010: keyLen offset");
static_assert(offsetof(HashMapNode, keyCap) == 0x38, "e878010: keyCap offset");
static_assert(offsetof(HashMapNode, field40) == 0x40, "e878010: field40 offset");
static_assert(offsetof(HashMapNode, field48) == 0x48, "e878010: field48 offset");

// Tree object: head sentinel pointer followed by the element count [V: [a0] and [a0+8]]
struct HashMapContainer {
    void* head;         // +0x00
    std::uint64_t size; // +0x08
};
static_assert(offsetof(HashMapContainer, head) == 0x00, "e878010: head offset");
static_assert(offsetof(HashMapContainer, size) == 0x08, "e878010: size offset");

// Key string object (a2): data buffer / length / capacity [V: [a2], [a2+0x10], [a2+0x18]]
struct KeyString {
    void* data;          // +0x00 (also the inline SSO buffer)
    std::uint64_t pad08; // +0x08
    std::uint64_t size;  // +0x10
    std::uint64_t cap;   // +0x18
};
static_assert(offsetof(KeyString, data) == 0x00, "e878010: key data offset");
static_assert(offsetof(KeyString, size) == 0x10, "e878010: key size offset");
static_assert(offsetof(KeyString, cap) == 0x18, "e878010: key cap offset");

// ------------------------------------------------------------------
// Function signature: x64 Microsoft ABI
// rcx = a0 (tree), rdx = a1 (output pair: node pointer, bool), r8 = a2 (key string)
// returns: rax = a1
// ------------------------------------------------------------------
extern "C" void* sub_e878010(void* a0_container, void* a1_output, void* a2_key);

} // namespace native
