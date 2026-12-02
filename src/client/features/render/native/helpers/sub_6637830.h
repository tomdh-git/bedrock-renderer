#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6637830_rcx {
    std::uint64_t vtable;
    void* ref_counted_object;
    std::uint8_t pad10[0x14];
    std::uint32_t frame_index;
    std::uint8_t pad28[8];
    void* frame_state;
    std::uint8_t pad38[0x10];
    void* frame_owner;
    void* frame_context;
};
struct sub_6637830_rdx {
    void* vtable;
    std::uint8_t pad8[0x30];
    std::uint8_t state;
    std::uint8_t pad39[7];
    std::uint32_t status;
    std::uint8_t pad44[4];
    std::uint64_t result;
    void* source;
};
struct sub_6637830_r8 { void* object; };
struct sub_6637830_rax { void* vtable; std::uint32_t count; std::uint32_t padc; void* object; };
struct sub_6637830_rbp { std::uint64_t saved; };
struct sub_6637830_rbx {
    void* first_vtable; void* second_vtable; std::uint8_t pad10[0x18];
    std::uint8_t phase; std::uint8_t pad29[0x17]; std::uint32_t status; std::uint8_t pad44[4];
    std::uint64_t frame_index; std::uint8_t pad50[8]; void* frame_owner;
};
struct sub_6637830_rdi { void* vtable; std::uint32_t refs; std::uint32_t weak_refs; };
struct sub_6637830_rsp { std::uint8_t pad[0x60]; std::uint8_t saved_state; };
#pragma pack(pop)

static_assert(offsetof(sub_6637830_rcx, ref_counted_object)==8);
static_assert(offsetof(sub_6637830_rcx, frame_index)==0x24);
static_assert(offsetof(sub_6637830_rcx, frame_state)==0x30);
static_assert(offsetof(sub_6637830_rcx, frame_owner)==0x48);
static_assert(offsetof(sub_6637830_rcx, frame_context)==0x50);
static_assert(offsetof(sub_6637830_rdx, state)==0x38);
static_assert(offsetof(sub_6637830_rdx, status)==0x40);
static_assert(offsetof(sub_6637830_rdx, result)==0x48);
static_assert(offsetof(sub_6637830_rdx, source)==0x50);
static_assert(offsetof(sub_6637830_rbx, phase)==0x28);
static_assert(offsetof(sub_6637830_rbx, status)==0x40);
static_assert(offsetof(sub_6637830_rbx, frame_index)==0x48);
static_assert(offsetof(sub_6637830_rbx, frame_owner)==0x58);
static_assert(offsetof(sub_6637830_rdi, refs)==8);
static_assert(offsetof(sub_6637830_rdi, weak_refs)==0xc);
static_assert(offsetof(sub_6637830_rsp, saved_state)==0x60);

using FrameDone = void(__fastcall*)(void*);
using Sub6637830 = void*;
Sub6637830 sub_6637830(void* self, void* output, void* source);

} // namespace native::helpers
