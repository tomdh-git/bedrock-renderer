#pragma once

namespace native { namespace d3d12 {

// Entry structure (stride 0x30, accessed via rdi/cur)
struct E84b0d0Entry {
    char pad_0[0x20];           // 0x00..0x1F
    void* field_20;             // 0x20
    std::uint32_t field_28;     // 0x28
    char pad_2C[0x4];           // 0x2C..0x2F
};
static_assert(sizeof(E84b0d0Entry) == 0x30, "E84b0d0Entry size");
static_assert(offsetof(E84b0d0Entry, field_20) == 0x20, "E84b0d0Entry.field_20 offset");
static_assert(offsetof(E84b0d0Entry, field_28) == 0x28, "E84b0d0Entry.field_28 offset");

// Container structure (accessed via a0/rsi)
struct E84b0d0Container {
    void* begin_ptr;            // 0x00
    void* end_ptr;              // 0x08
    std::uintptr_t field_10;    // 0x10
};
static_assert(sizeof(E84b0d0Container) >= 0x18, "E84b0d0Container size");
static_assert(offsetof(E84b0d0Container, begin_ptr) == 0x00, "E84b0d0Container.begin_ptr offset");
static_assert(offsetof(E84b0d0Container, end_ptr) == 0x08, "E84b0d0Container.end_ptr offset");
static_assert(offsetof(E84b0d0Container, field_10) == 0x10, "E84b0d0Container.field_10 offset");

// VTable-like structure (accessed via rcx from gameData)
struct E84b0d0VTable {
    void* field_0;              // 0x00
    void* field_8;              // 0x08
};
static_assert(sizeof(E84b0d0VTable) == 0x10, "E84b0d0VTable size");
static_assert(offsetof(E84b0d0VTable, field_0) == 0x00, "E84b0d0VTable.field_0 offset");
static_assert(offsetof(E84b0d0VTable, field_8) == 0x08, "E84b0d0VTable.field_8 offset");

// Header structure for free path (accessed at rdi-0x8)
struct E84b0d0Header {
    void* field_m8;             // -0x08
};
static_assert(offsetof(E84b0d0Header, field_m8) == 0, "E84b0d0Header.field_m8 offset");

extern "C" void sub_e84b0d0(void* a0);

} } // namespace native::d3d12