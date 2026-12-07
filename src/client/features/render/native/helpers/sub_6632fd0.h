#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for BgfxFrameBuilder::endFrame (0x6632fd0, size 0x1531, 1.26.62.01).
// Packed structs match observed [reg+off] accesses from the disassembly; sizeof is a lower bound.

#pragma pack(push, 1)
struct sub_6632fd0_rcx {
    std::uint8_t pad0[0x288];
    void* resource_state; // +0x288: R at 0x6633004, 0x663350e, 0x6634165
    std::uint8_t pad290[0x160];
    std::uint8_t loader[1]; // +0x3F0: ResourceLoader subobject passed to sub_4e05450 / sub_6622610
};

struct sub_6632fd0_rdx {
    void* data;               // +0x00: R at 0x6633033 (SSO buffer or heap pointer)
    std::uint8_t pad8[8];
    std::uint64_t size;       // +0x10: R at 0x663301c
    std::uint64_t capacity;   // +0x18: R at 0x6633036
};

struct sub_6632fd0_context {
    std::uint8_t pad0[0x38];
    void* services;           // +0x38: R at 0x66339a7, 0x6633aed, 0x6633c78, 0x6633dbb, 0x663401a, 0x66342d9
    std::uint8_t pad40[0x248];
    void* frame_state;        // +0x288
};

struct sub_6632fd0_state {
    std::uint8_t pad0[0x58];
    void* rt_texture_data;          // +0x58: W at 0x66341ab
    std::uint32_t rt_texture_size;  // +0x60: W at 0x66341af
    std::uint8_t pad64[0x424];
    void* blue_noise_ptr;           // +0x488: W (movups) at 0x66335d4
    void* blue_noise_ctrl;          // +0x490: R/W at 0x66335cd, 0x66335d4
    std::uint8_t pad498[0x4d8];
    void* rt_texture_buf;           // +0x970: R/W at 0x663416f, 0x6634176, 0x6634197
    std::uint64_t rt_texture_len;   // +0x978: W at 0x663419e
    std::uint32_t rt_texture_dim;   // +0x980: W at 0x66341a5
};

struct sub_6632fd0_refcnt {
    void* vtable;             // +0x00: R at 0x66335e7, 0x66335fd, 0x6633618, 0x663362d, 0x663364f, 0x6633664
    std::int32_t uses;        // +0x08: RW atomic at 0x66335c9, 0x66335e0, 0x6633612, 0x6633649
    std::int32_t weaks;       // +0x0c: RW atomic at 0x66335f6, 0x6633627, 0x663365e
};
#pragma pack(pop)

static_assert(offsetof(sub_6632fd0_rcx, resource_state) == 0x288);
static_assert(offsetof(sub_6632fd0_rcx, loader) == 0x3F0);
static_assert(offsetof(sub_6632fd0_rdx, data) == 0x0);
static_assert(offsetof(sub_6632fd0_rdx, size) == 0x10);
static_assert(offsetof(sub_6632fd0_rdx, capacity) == 0x18);
static_assert(offsetof(sub_6632fd0_context, services) == 0x38);
static_assert(offsetof(sub_6632fd0_context, frame_state) == 0x288);
static_assert(offsetof(sub_6632fd0_state, rt_texture_data) == 0x58);
static_assert(offsetof(sub_6632fd0_state, rt_texture_size) == 0x60);
static_assert(offsetof(sub_6632fd0_state, blue_noise_ptr) == 0x488);
static_assert(offsetof(sub_6632fd0_state, blue_noise_ctrl) == 0x490);
static_assert(offsetof(sub_6632fd0_state, rt_texture_buf) == 0x970);
static_assert(offsetof(sub_6632fd0_state, rt_texture_len) == 0x978);
static_assert(offsetof(sub_6632fd0_state, rt_texture_dim) == 0x980);
static_assert(offsetof(sub_6632fd0_refcnt, vtable) == 0x0);
static_assert(offsetof(sub_6632fd0_refcnt, uses) == 0x8);
static_assert(offsetof(sub_6632fd0_refcnt, weaks) == 0xc);

void sub_6632fd0(void* self, void* builder, void* frame);

} // namespace native::helpers
