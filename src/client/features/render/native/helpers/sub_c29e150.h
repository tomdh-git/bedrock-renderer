#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_c29e150_rcx { std::uint8_t pad0[0x18]; void* render_context; };
struct sub_c29e150_rdx { void* object; void* control; };
struct sub_c29e150_r14 { std::uint8_t pad0[0x58]; void* resource_owner; };
struct sub_c29e150_rbp {
    void* a1_object; void* a1_control; void* self; void* a3;
    void* temporary_object; void* temporary_control; void* block_data; void* block;
    void* saved_a1_object; void* saved_a1_control; std::uint8_t pad50[8];
    void* saved_a1_control2; std::uint64_t cookie;
};
struct sub_c29e150_ctx {
    std::uint8_t pad0[0x38];
    void* outer;
};
#pragma pack(pop)
static_assert(offsetof(sub_c29e150_rcx, render_context) == 0x18);
static_assert(offsetof(sub_c29e150_rdx, object) == 0x0);
static_assert(offsetof(sub_c29e150_rdx, control) == 0x8);
static_assert(offsetof(sub_c29e150_r14, resource_owner) == 0x58);
static_assert(offsetof(sub_c29e150_rbp, a1_object) == 0x00);
static_assert(offsetof(sub_c29e150_rbp, a1_control) == 0x08);
static_assert(offsetof(sub_c29e150_rbp, self) == 0x10);
static_assert(offsetof(sub_c29e150_rbp, a3) == 0x18);
static_assert(offsetof(sub_c29e150_rbp, temporary_object) == 0x20);
static_assert(offsetof(sub_c29e150_rbp, temporary_control) == 0x28);
static_assert(offsetof(sub_c29e150_rbp, block_data) == 0x30);
static_assert(offsetof(sub_c29e150_rbp, block) == 0x38);
static_assert(offsetof(sub_c29e150_rbp, saved_a1_object) == 0x40);
static_assert(offsetof(sub_c29e150_rbp, saved_a1_control) == 0x48);
static_assert(offsetof(sub_c29e150_rbp, saved_a1_control2) == 0x58);
static_assert(offsetof(sub_c29e150_rbp, cookie) == 0x60);
static_assert(offsetof(sub_c29e150_ctx, outer) == 0x38);
void* sub_9bc830(std::uint64_t size);
void sub_c29e150(void* self, void* a1, void* a3);
} // namespace native::helpers
