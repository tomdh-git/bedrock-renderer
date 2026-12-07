#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c290410, reverse-engineered from the disassembly
// of [0xc290410, 0xc291122), Minecraft Windows 1.26.62.01.

// Allocator / object header accessed via rcx
#pragma pack(push, 1)
struct sub_c290410_rcx {
    void* vtable;               // +0x00: vtable pointer (R: 0xc29047b, 0xc290b90)
    std::uint8_t pad0x08[0x8];  // +0x08..+0x0f padding
    std::uint8_t payload;       // +0x10: payload start (R: 0xc290b93)
};
#pragma pack(pop)

// Input descriptor accessed via rdx (a1)
#pragma pack(push, 1)
struct sub_c290410_rdx {
    std::uint8_t pad0x00[0x10]; // +0x00..+0x0f padding
    std::uint64_t data_ptr;     // +0x10: data pointer checked for null (R: 0xc290445)
};
#pragma pack(pop)

// HashMap node structure (std::unordered_map<std::string, std::string> node, 0x50 bytes)
#pragma pack(push, 1)
struct sub_c290410_node {
    void* next;                 // +0x00: next node in list (R/W: 0xc29049e, 0xc2904dd, 0xc290d43)
    void* prev;                 // +0x08: prev node in list (R/W: 0xc2904a1, 0xc290d17, 0xc290fa6)
    union {
        char inline_buf[16];    // +0x10: inline SSO buffer
        char* heap_ptr;         // +0x10: heap string pointer
    } key_buf;                  // +0x10..+0x1f: key string buffer
    std::uint64_t key_size;     // +0x20: key string length (R/W: 0xc290530, 0xc2906ef, 0xc290f35)
    std::uint64_t key_cap;      // +0x28: key string capacity (R/W: 0xc290521, 0xc2906f3, 0xc290f3d)
    union {
        char inline_buf[16];    // +0x30: inline SSO buffer
        char* heap_ptr;         // +0x30: heap string pointer
    } val_buf;                  // +0x30..+0x3f: value string buffer
    std::uint64_t val_size;     // +0x40: value string length (R/W: 0xc2907bb, 0xc2907ea, 0xc290ee2)
    std::uint64_t val_cap;      // +0x48: value string capacity (R/W: 0xc2907bf, 0xc2907ee, 0xc290eea)
    void* extra;                // +0x50: trailing field (R: 0xc290b37)
};
#pragma pack(pop)

// Stack frame layout relative to rbp
#pragma pack(push, 1)
struct sub_c290410_rbp {
    std::uint64_t out_node;     // +0x00: output node pointer (R/W: 0xc29067f, 0xc290b15)
    void* temp_node;            // +0x08: temporary allocated node (R/W: 0xc2906b2, 0xc290a2c, 0xc290a7f)
    std::uint8_t pad0x10[0x4];  // +0x10..+0x13 padding
    std::uint32_t arg_a2;       // +0x14: saved third argument r8d (R/W: 0xc290441, 0xc290b0b)
    void* sentinel_cur;         // +0x18: current sentinel / list head (R/W: 0xc2904e0, 0xc290513, 0xc290d34)
    float max_load_factor;      // +0x20: unordered_map max load factor (R/W: 0xc290469, 0xc2908ab, 0xc290fab)
    std::uint8_t pad0x24[0x4];  // +0x24..+0x27 padding
    void* list_head;            // +0x28: unordered_map list head (R/W: 0xc2904a5, 0xc2905de, 0xc290fb5)
    std::uint64_t list_size;    // +0x30: unordered_map element count (R/W: 0xc29046c, 0xc290671, 0xc290a39)
    void* vec_first;            // +0x38: bucket vector begin (R/W: 0xc2904a9, 0xc2905e2, 0xc290fd1)
    void* vec_last;             // +0x40: bucket vector last (R/W: 0xc2904b0, 0xc290fe1)
    void* vec_end;              // +0x48: bucket vector end (R/W: 0xc2904b4, 0xc290fe9, 0xc29100a)
    std::uint64_t bucket_mask;  // +0x50: hash bucket mask (R/W: 0xc2904c0, 0xc2905d7, 0xc290ff5)
    std::uint64_t max_idx;      // +0x58: hash bucket count / max index (R/W: 0xc2908d8)
    std::uint64_t eh_temp;      // +0x60: EH spill slot (W: 0xc290698, 0xc29074a, 0xc290aa7)
    void* active_node;          // +0x68: active node pointer (R/W: 0xc2906e5, 0xc290746, 0xc290d1b)
    void* scratch_ptr;          // +0x70: scratch string/bucket pointer (R/W: 0xc290526, 0xc2906cc, 0xc290d27)
    std::uint64_t eh_cookie;    // +0x78: SEH state cookie (W: 0xc290439)
    std::uint8_t xmm6_save[16]; // +0x80..+0x8f: saved xmm6
    std::uint8_t xmm7_save[16]; // +0x90..+0x9f: saved xmm7
};
#pragma pack(pop)

// Stack spill area relative to rsp
#pragma pack(push, 1)
struct sub_c290410_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding
    std::uint64_t spill20;      // +0x20: stack spill slot (W: 0xc291108)
    std::uint8_t pad0x28[0x58]; // +0x28..+0x7f padding
    std::uint8_t rbp_anchor;    // +0x80: rbp base anchor (R: 0xc290423)
};
#pragma pack(pop)

static_assert(offsetof(sub_c290410_rcx, vtable) == 0x0, "sub_0xc290410 rcx+0x0 field");
static_assert(offsetof(sub_c290410_rcx, payload) == 0x10, "sub_0xc290410 rcx+0x10 field");
static_assert(sizeof(sub_c290410_rcx) >= 0x11, "sub_0xc290410 rcx sizeof lower bound");

static_assert(offsetof(sub_c290410_rdx, data_ptr) == 0x10, "sub_0xc290410 rdx+0x10 field");
static_assert(sizeof(sub_c290410_rdx) >= 0x18, "sub_0xc290410 rdx sizeof lower bound");

static_assert(offsetof(sub_c290410_node, next) == 0x0, "sub_0xc290410 node+0x0 field");
static_assert(offsetof(sub_c290410_node, prev) == 0x8, "sub_0xc290410 node+0x8 field");
static_assert(offsetof(sub_c290410_node, key_buf) == 0x10, "sub_0xc290410 node+0x10 field");
static_assert(offsetof(sub_c290410_node, key_size) == 0x20, "sub_0xc290410 node+0x20 field");
static_assert(offsetof(sub_c290410_node, key_cap) == 0x28, "sub_0xc290410 node+0x28 field");
static_assert(offsetof(sub_c290410_node, val_buf) == 0x30, "sub_0xc290410 node+0x30 field");
static_assert(offsetof(sub_c290410_node, val_size) == 0x40, "sub_0xc290410 node+0x40 field");
static_assert(offsetof(sub_c290410_node, val_cap) == 0x48, "sub_0xc290410 node+0x48 field");
static_assert(offsetof(sub_c290410_node, extra) == 0x50, "sub_0xc290410 node+0x50 field");
static_assert(sizeof(sub_c290410_node) >= 0x58, "sub_0xc290410 node sizeof lower bound");

static_assert(offsetof(sub_c290410_rbp, out_node) == 0x0, "sub_0xc290410 rbp+0x0 field");
static_assert(offsetof(sub_c290410_rbp, temp_node) == 0x8, "sub_0xc290410 rbp+0x8 field");
static_assert(offsetof(sub_c290410_rbp, arg_a2) == 0x14, "sub_0xc290410 rbp+0x14 field");
static_assert(offsetof(sub_c290410_rbp, sentinel_cur) == 0x18, "sub_0xc290410 rbp+0x18 field");
static_assert(offsetof(sub_c290410_rbp, max_load_factor) == 0x20, "sub_0xc290410 rbp+0x20 field");
static_assert(offsetof(sub_c290410_rbp, list_head) == 0x28, "sub_0xc290410 rbp+0x28 field");
static_assert(offsetof(sub_c290410_rbp, list_size) == 0x30, "sub_0xc290410 rbp+0x30 field");
static_assert(offsetof(sub_c290410_rbp, vec_first) == 0x38, "sub_0xc290410 rbp+0x38 field");
static_assert(offsetof(sub_c290410_rbp, vec_last) == 0x40, "sub_0xc290410 rbp+0x40 field");
static_assert(offsetof(sub_c290410_rbp, vec_end) == 0x48, "sub_0xc290410 rbp+0x48 field");
static_assert(offsetof(sub_c290410_rbp, bucket_mask) == 0x50, "sub_0xc290410 rbp+0x50 field");
static_assert(offsetof(sub_c290410_rbp, max_idx) == 0x58, "sub_0xc290410 rbp+0x58 field");
static_assert(offsetof(sub_c290410_rbp, eh_temp) == 0x60, "sub_0xc290410 rbp+0x60 field");
static_assert(offsetof(sub_c290410_rbp, active_node) == 0x68, "sub_0xc290410 rbp+0x68 field");
static_assert(offsetof(sub_c290410_rbp, scratch_ptr) == 0x70, "sub_0xc290410 rbp+0x70 field");
static_assert(offsetof(sub_c290410_rbp, eh_cookie) == 0x78, "sub_0xc290410 rbp+0x78 field");
static_assert(offsetof(sub_c290410_rbp, xmm6_save) == 0x80, "sub_0xc290410 rbp+0x80 field");
static_assert(offsetof(sub_c290410_rbp, xmm7_save) == 0x90, "sub_0xc290410 rbp+0x90 field");
static_assert(sizeof(sub_c290410_rbp) >= 0x91, "sub_0xc290410 rbp sizeof lower bound");

static_assert(offsetof(sub_c290410_rsp, spill20) == 0x20, "sub_0xc290410 rsp+0x20 field");
static_assert(offsetof(sub_c290410_rsp, rbp_anchor) == 0x80, "sub_0xc290410 rsp+0x80 field");
static_assert(sizeof(sub_c290410_rsp) >= 0x81, "sub_0xc290410 rsp sizeof lower bound");

// External callees
extern "C" void sub_75720();
extern "C" void sub_9b250(void* ptr);
extern "C" void sub_9bc830(std::uint64_t size);
extern "C" void sub_13459c0(void* obj);
// sub_e935700 declared in sub_c293ed0.h (4-arg ABI)extern "C" void sub_eec5850(const char* msg);
extern "C" int sub_eec6eb0(const void* a, const void* b, std::size_t n);
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
extern "C" float sub_eec73f0(float x);

// Signature (x64 Microsoft ABI): rcx = self, rdx = a1, r8d = a2
void sub_c290410(void* self, void* a1, std::uint32_t a2);

} // namespace native::helpers
