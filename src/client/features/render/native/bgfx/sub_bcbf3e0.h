// LIFT 0xbcbf3e0 size 0x181 1.26.62.01 BgfxFrameBuilder slot 15
#pragma once

namespace native {

// Forward declarations for lift callees (game functions at known RVAs)
extern "C" void* sub_e935700(void* ptr, size_t size);  // 0xe935700 - free buffer
extern "C" void* sub_9bc830(size_t size);              // 0x9bc830 - boundary allocator

// Data slot function pointers (accessed via gameData)
using alloc_fn_t = void*(void* context, size_t size);
using error_fn_t = void(void*, void*, void*, void*);

// BgfxFrameBuilder layout assertions (a0 = this)
struct BgfxFrameBuilder {
    // +0x00: dword - copied from input, then set to 1.0f (0x3F800000)
    uint32_t field_0x00;
    // +0x04: padding (4 bytes)
    uint32_t pad_0x04;
    // +0x08: qword - pointer to first allocation (circular list head)
    void* field_0x08;
    // +0x10: padding (8 bytes) - unused
    uint64_t pad_0x10;
    // +0x18: qword - buffer pointer
    void* field_0x18;
    // +0x20: qword - buffer start (buffer - 0x80)
    void* field_0x20;
    // +0x28: qword - buffer end
    void* field_0x28;
    // +0x30: qword - constant 7
    uint64_t field_0x30;
    // +0x38: qword - constant 8
    uint64_t field_0x38;
    // Total: 0x40 bytes
};

static_assert(sizeof(BgfxFrameBuilder) == 0x40, "BgfxFrameBuilder size");
static_assert(offsetof(BgfxFrameBuilder, field_0x00) == 0x00, "field_0x00 offset");
static_assert(offsetof(BgfxFrameBuilder, field_0x08) == 0x08, "field_0x08 offset");
static_assert(offsetof(BgfxFrameBuilder, field_0x18) == 0x18, "field_0x18 offset");
static_assert(offsetof(BgfxFrameBuilder, field_0x20) == 0x20, "field_0x20 offset");
static_assert(offsetof(BgfxFrameBuilder, field_0x28) == 0x28, "field_0x28 offset");
static_assert(offsetof(BgfxFrameBuilder, field_0x30) == 0x30, "field_0x30 offset");
static_assert(offsetof(BgfxFrameBuilder, field_0x38) == 0x38, "field_0x38 offset");

// First allocation (0x38 bytes): circular list node
struct ListNode38 {
    ListNode38* next;  // +0x00
    ListNode38* prev;  // +0x08
    uint8_t pad_0x10[0x28];  // +0x10..0x37: padding/unknown (0x28 bytes)
};
static_assert(sizeof(ListNode38) == 0x38, "ListNode38 size");

// Second allocation (0x80 bytes): array of 16 pointers to ListNode38
static constexpr size_t kSecondAllocSize = 0x80;
static constexpr size_t kSecondAllocCount = 16;  // 0x80 / 8

// Lifted function signature
extern "C" void* sub_bcbf3e0(void* a0, const void* a1);

}  // namespace native