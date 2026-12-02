#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_56b3eb0_rdx { void* source_storage; std::uint8_t pad08[8]; std::uint16_t secondary_index; std::uint8_t pad12[0x2a]; std::uint16_t primary_index; };
struct sub_56b3eb0_r8 { void* first; std::uint8_t pad08[0x38]; void* end_node; };
struct sub_56b3eb0_r9 { void* descriptor; };
struct sub_56b3eb0_r13 { void* data; std::uint64_t size; std::uint8_t trailing; };
struct sub_56b3eb0_r15 { void* next; std::uint32_t strong; std::uint32_t weak; std::uint64_t begin_end[2]; std::uint64_t capacity; std::uint8_t node_data[0x678]; std::uint64_t type_map; std::uint8_t pad8a8[0x208]; std::uint64_t secondary_map; };
struct sub_56b3eb0_rax { void* vtable; std::uint64_t second; };
struct sub_56b3eb0_rbp { std::uint64_t saved_end; std::uint64_t saved_rcx; void* output; void* source; std::uint64_t marker; };
struct sub_56b3eb0_rdi { std::uint64_t begin; std::uint64_t end; };
struct sub_56b3eb0_rsi { void* vtable; std::uint32_t strong; std::uint32_t weak; };
#pragma pack(pop)
static_assert(offsetof(sub_56b3eb0_rdx, source_storage)==0);
static_assert(offsetof(sub_56b3eb0_rdx, secondary_index)==0x10);
static_assert(offsetof(sub_56b3eb0_rdx, primary_index)==0x3c);
static_assert(offsetof(sub_56b3eb0_r8, end_node)==0x40);
static_assert(offsetof(sub_56b3eb0_r9, descriptor)==0);
static_assert(offsetof(sub_56b3eb0_r13, size)==8);
static_assert(offsetof(sub_56b3eb0_r13, trailing)==0x10);
static_assert(offsetof(sub_56b3eb0_r15, strong)==8);
static_assert(offsetof(sub_56b3eb0_r15, weak)==0xc);
static_assert(offsetof(sub_56b3eb0_r15, begin_end)==0x10);
static_assert(offsetof(sub_56b3eb0_r15, capacity)==0x20);
static_assert(offsetof(sub_56b3eb0_r15, type_map)==0x6a0);
static_assert(offsetof(sub_56b3eb0_r15, secondary_map)==0x8b0);
static_assert(offsetof(sub_56b3eb0_rax, second)==8);
static_assert(offsetof(sub_56b3eb0_rbp, output)==0x10);
static_assert(offsetof(sub_56b3eb0_rbp, source)==0x18);
static_assert(offsetof(sub_56b3eb0_rbp, marker)==0x20);
static_assert(offsetof(sub_56b3eb0_rdi, end)==8);
static_assert(offsetof(sub_56b3eb0_rsi, strong)==8);
static_assert(offsetof(sub_56b3eb0_rsi, weak)==0xc);
void* sub_56b3eb0(void* self, void* source, void* graph, void* descriptor);
} // namespace native::helpers
