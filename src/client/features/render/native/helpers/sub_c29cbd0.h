#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Layouts for sub_c29cbd0, taken from the instruction operands in
// [0xc29cbd0, 0xc29cfa8). Offsets/widths come from the listing; names
// describe the role each field plays.

#pragma pack(push, 1)
struct sub_c29cbd0_map {
    void* vtable;                    // +0x00 R  (`mov rax,[r12]`)
    std::uint8_t pad0x08[0x280];     // +0x08..+0x287
    std::uint64_t end_node;          // +0x288 R (`mov r10,[r12+0x288]`)
    std::uint8_t pad0x290[0x08];     // +0x290..+0x297
    std::uint64_t buckets;           // +0x298 R (`mov r15,[r12+0x298]`)
    std::uint8_t pad0x2a0[0x10];     // +0x2a0..+0x2af
    std::uint64_t bucket_mask;       // +0x2b0 R (`and rdx,[r12+0x2B0]`, 64-bit)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c29cbd0_node {
    std::uint8_t pad0x00[0x08];
    sub_c29cbd0_node* next;          // +0x08 R (`mov r8,[r8+8]`)
    std::uint64_t key;               // +0x10 R (`cmp rax,[r8+0x10]`)
    void* value;                     // +0x18 R (`mov rdi,[r8+0x18]`)
    void* control;                   // +0x20 R (`mov rax,[r8+0x20]`)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c29cbd0_control {
    void* vtable;                    // +0x00 R (`mov rax,[rsi]`)
    std::uint32_t refs;              // +0x08 R/W (`lock inc/dec dword [rax+8]`)
    std::uint32_t weak;              // +0x0c R/W (`lock dec dword [rsi+0xC]`)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c29cbd0_entity {
    std::uint8_t pad0x00[0x4c];
    std::uint32_t f4c;               // +0x4c R/W (`cmp/mov dword [rdi+0x4C]`)
    std::uint8_t pad0x50[0x18];      // +0x50..+0x67
    std::uint32_t f68;               // +0x68 R/W (`mov eax,[rdi+0x68]`)
    std::uint8_t f6c;                // +0x6c R (`cmp byte [rdi+0x6C],0`)
    std::uint8_t f6d;                // +0x6d W (`mov byte [rdi+0x6D],1`)
    std::uint16_t f6e;               // +0x6e R (`movzx eax,word [rdi+0x6E]`)
    std::uint8_t pad0x70[0x18];      // +0x70..+0x87
    std::uint8_t f88[0x20];          // +0x88 R (`movups xmm,[rdi+0x88]`)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c29cbd0_result {
    std::uint16_t f0;                // +0x00 W (`mov [rcx],ax`)
    std::uint8_t f2[0x10];           // +0x02 W (`movdqu [rcx+2],xmm0`)
    std::uint8_t f12[0x10];          // +0x12 W (`movdqu [rcx+0x12],xmm1`)
    std::uint16_t f22;               // +0x22 W (`mov [rcx+0x22],ax`)
    std::uint8_t f24;                // +0x24 W (`mov byte [rcx+0x24],0`)
    std::uint8_t pad0x25[0x03];      // +0x25..+0x27
    std::uint8_t f28;                // +0x28 W (`mov byte [rcx+0x28],...`)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c29cbd0_frame {           // absolute offsets from rsp
    std::uint8_t pad0x00[0x20];
    std::uint64_t sse0[2];           // +0x20 (rbp-0x60)
    std::uint64_t sse1[2];           // +0x30 (rbp-0x50)
    std::uint64_t sse2[2];           // +0x40 (rbp-0x40)
    std::uint64_t sse3[2];           // +0x50 (rbp-0x30)
    void* f60;                       // +0x60 (rbp-0x20)
    void* f68;                       // +0x68 (rbp-0x18)
    void* f70;                       // +0x70 (rbp-0x10)
    void* f78;                       // +0x78 (rbp-0x08)
    void* f80;                       // +0x80 (rbp+0x00)
    std::uint16_t f88;               // +0x88 (rbp+0x08)
    std::uint8_t pad0x8a[0x16];      // +0x8a..+0x9f
    void* fA0;                       // +0xa0 (rbp+0x20)
    void* fA8;                       // +0xa8 (rbp+0x28)
    void* fB0;                       // +0xb0 (rbp+0x30)
    void* fB8;                       // +0xb8 (rbp+0x38)
    std::uint64_t fC0;               // +0xc0 (rbp+0x40)
};
#pragma pack(pop)

static_assert(offsetof(sub_c29cbd0_map, vtable) == 0x00, "map vtable");
static_assert(offsetof(sub_c29cbd0_map, end_node) == 0x288, "map end_node");
static_assert(offsetof(sub_c29cbd0_map, buckets) == 0x298, "map buckets");
static_assert(offsetof(sub_c29cbd0_map, bucket_mask) == 0x2b0, "map bucket_mask");
static_assert(sizeof(sub_c29cbd0_map) >= 0x2b8, "map size");

static_assert(offsetof(sub_c29cbd0_node, next) == 0x08, "node next");
static_assert(offsetof(sub_c29cbd0_node, key) == 0x10, "node key");
static_assert(offsetof(sub_c29cbd0_node, value) == 0x18, "node value");
static_assert(offsetof(sub_c29cbd0_node, control) == 0x20, "node control");
static_assert(sizeof(sub_c29cbd0_node) >= 0x28, "node size");

static_assert(offsetof(sub_c29cbd0_control, vtable) == 0x00, "control vtable");
static_assert(offsetof(sub_c29cbd0_control, refs) == 0x08, "control refs");
static_assert(offsetof(sub_c29cbd0_control, weak) == 0x0c, "control weak");
static_assert(sizeof(sub_c29cbd0_control) >= 0x10, "control size");

static_assert(offsetof(sub_c29cbd0_entity, f4c) == 0x4c, "entity f4c");
static_assert(offsetof(sub_c29cbd0_entity, f68) == 0x68, "entity f68");
static_assert(offsetof(sub_c29cbd0_entity, f6c) == 0x6c, "entity f6c");
static_assert(offsetof(sub_c29cbd0_entity, f6d) == 0x6d, "entity f6d");
static_assert(offsetof(sub_c29cbd0_entity, f6e) == 0x6e, "entity f6e");
static_assert(offsetof(sub_c29cbd0_entity, f88) == 0x88, "entity f88");
static_assert(sizeof(sub_c29cbd0_entity) >= 0xa8, "entity size");

static_assert(offsetof(sub_c29cbd0_result, f0) == 0x00, "result f0");
static_assert(offsetof(sub_c29cbd0_result, f2) == 0x02, "result f2");
static_assert(offsetof(sub_c29cbd0_result, f12) == 0x12, "result f12");
static_assert(offsetof(sub_c29cbd0_result, f22) == 0x22, "result f22");
static_assert(offsetof(sub_c29cbd0_result, f24) == 0x24, "result f24");
static_assert(offsetof(sub_c29cbd0_result, f28) == 0x28, "result f28");
static_assert(sizeof(sub_c29cbd0_result) >= 0x29, "result size");

static_assert(offsetof(sub_c29cbd0_frame, sse0) == 0x20, "frame sse0");
static_assert(offsetof(sub_c29cbd0_frame, sse1) == 0x30, "frame sse1");
static_assert(offsetof(sub_c29cbd0_frame, sse2) == 0x40, "frame sse2");
static_assert(offsetof(sub_c29cbd0_frame, sse3) == 0x50, "frame sse3");
static_assert(offsetof(sub_c29cbd0_frame, f60) == 0x60, "frame f60");
static_assert(offsetof(sub_c29cbd0_frame, f68) == 0x68, "frame f68");
static_assert(offsetof(sub_c29cbd0_frame, f70) == 0x70, "frame f70");
static_assert(offsetof(sub_c29cbd0_frame, f78) == 0x78, "frame f78");
static_assert(offsetof(sub_c29cbd0_frame, f80) == 0x80, "frame f80");
static_assert(offsetof(sub_c29cbd0_frame, f88) == 0x88, "frame f88");
static_assert(offsetof(sub_c29cbd0_frame, fA0) == 0xa0, "frame fA0");
static_assert(offsetof(sub_c29cbd0_frame, fA8) == 0xa8, "frame fA8");
static_assert(offsetof(sub_c29cbd0_frame, fB0) == 0xb0, "frame fB0");
static_assert(offsetof(sub_c29cbd0_frame, fB8) == 0xb8, "frame fB8");
static_assert(offsetof(sub_c29cbd0_frame, fC0) == 0xc0, "frame fC0");
static_assert(sizeof(sub_c29cbd0_frame) >= 0xc8, "frame size");

void sub_c29cbd0(void* a1, void* a2, std::uint64_t a3);

} // namespace native::helpers
