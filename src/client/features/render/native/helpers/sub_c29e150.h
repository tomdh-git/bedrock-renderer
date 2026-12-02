#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_c29e150_rcx { std::uint8_t pad0[0x18]; void* render_context; };
struct sub_c29e150_rdx { void* vtable; void* managed_object; };
struct sub_c29e150_r14 { std::uint8_t pad0[0x58]; void* resource_owner; };
struct sub_c29e150_rbp {
    void* a1_vtable; void* a1_object; void* self; void* a3;
    void* temporary_data; void* temporary_owner; void* data; void* owner;
    void* saved_a1_vtable; void* saved_a1_object; std::uint8_t pad50[8];
    void* saved_resource; std::uint64_t cookie;
};
#pragma pack(pop)
static_assert(offsetof(sub_c29e150_rcx, render_context) == 0x18);
static_assert(offsetof(sub_c29e150_rdx, vtable) == 0x0);
static_assert(offsetof(sub_c29e150_rdx, managed_object) == 0x8);
static_assert(offsetof(sub_c29e150_r14, resource_owner) == 0x58);
static_assert(offsetof(sub_c29e150_rbp, a1_vtable) == 0x00);
static_assert(offsetof(sub_c29e150_rbp, a1_object) == 0x08);
static_assert(offsetof(sub_c29e150_rbp, self) == 0x10);
static_assert(offsetof(sub_c29e150_rbp, a3) == 0x18);
static_assert(offsetof(sub_c29e150_rbp, temporary_data) == 0x20);
static_assert(offsetof(sub_c29e150_rbp, temporary_owner) == 0x28);
static_assert(offsetof(sub_c29e150_rbp, data) == 0x30);
static_assert(offsetof(sub_c29e150_rbp, owner) == 0x38);
static_assert(offsetof(sub_c29e150_rbp, saved_a1_vtable) == 0x40);
static_assert(offsetof(sub_c29e150_rbp, saved_a1_object) == 0x48);
static_assert(offsetof(sub_c29e150_rbp, saved_resource) == 0x58);
static_assert(offsetof(sub_c29e150_rbp, cookie) == 0x60);
void sub_9bc830(std::uint64_t size);
uintptr_t sub_c29e150(void* self, void* a1, void* a3);
} // namespace native::helpers