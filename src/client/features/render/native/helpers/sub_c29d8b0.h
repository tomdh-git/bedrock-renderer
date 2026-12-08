#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layouts for sub_c29d8b0 [0xc29d8b0, 0xc29ddde), Minecraft Windows 1.26.62.01.
// Offsets and widths come from the instruction operands.

#pragma pack(push, 1)

// rcx / self / r13: persistent holder owning the keyed table.
struct sub_c29d8b0_self {
    void* owner;                 // +0x000 read 0xc29db1b
    std::uint8_t pad0x008[0x270];
    std::uint64_t mutex;         // +0x278 address 0xc29d8e8, passed 0xc29d920/0xc29da36
    std::uint8_t pad0x280[0x8];
    std::uint64_t sentinel;      // +0x288 read 0xc29d998
    std::uint8_t pad0x290[0x8];
    std::uint64_t* buckets;      // +0x298 read 0xc29d99f
    std::uint8_t pad0x2a0[0x10];
    std::uint64_t mask;          // +0x2b0 read 0xc29d991
};

// r8 / a2: lookup request.
struct sub_c29d8b0_input {
    std::uint64_t key;           // +0x0 read 0xc29d8e5
    std::uint8_t has_value;      // +0x8 read 0xc29d8d6
};

// rdx on entry / rbx inside: output pair.
struct sub_c29d8b0_out {
    void* payload;               // +0x0 write 0xc29da93, 0xc29db94
    void* control;               // +0x8 write 0xc29da96, 0xc29db97
};

// Control block allocated with size 0x18.
struct sub_c29d8b0_control {
    void* vtable;                // +0x0 write 0xc29da81, 0xc29db5a
    std::uint32_t strong;        // +0x8 write 0xc29da76
    std::uint32_t weak;          // +0xc atomics 0xc29dab4
    std::uint8_t f10;            // +0x10 byte 0xc29da8b, dword 0xc29db64
    std::uint8_t pad0x11[0x3];
    std::uint8_t f14;            // +0x14 write 0xc29da8f, 0xc29db6b
};

// Table node reached from the bucket array.
struct sub_c29d8b0_node {
    std::uint64_t unk0;          // +0x0 not read here
    sub_c29d8b0_node* next;      // +0x8 read 0xc29da05
    std::uint64_t key;           // +0x10 read 0xc29d9f2, 0xc29da09
    void* payload;               // +0x18 read 0xc29dae7
    void* control;               // +0x20 read 0xc29da14, 0xc29da25
};

// Object at *(self); only +0x68 is read.
struct sub_c29d8b0_owner {
    std::uint8_t pad0x00[0x68];
    std::uint64_t field68;       // +0x68 read 0xc29dc8c
};

// Stack record at rbp-0x58 handed to sub_5f6920.
struct sub_c29d8b0_record {
    void* type;                  // +0x0 write 0xc29dc4d
    void* owner;                 // +0x8 write 0xc29dc51
    void* payload2;              // +0x10 write 0xc29dc55
    void* control2;              // +0x18 write 0xc29dc55
    void* found_payload;         // +0x20 write 0xc29dc7c
    void* found_control;         // +0x28 write 0xc29dc80
};

#pragma pack(pop)

static_assert(offsetof(sub_c29d8b0_self, owner) == 0x0, "self owner");
static_assert(offsetof(sub_c29d8b0_self, mutex) == 0x278, "self mutex");
static_assert(offsetof(sub_c29d8b0_self, sentinel) == 0x288, "self sentinel");
static_assert(offsetof(sub_c29d8b0_self, buckets) == 0x298, "self buckets");
static_assert(offsetof(sub_c29d8b0_self, mask) == 0x2b0, "self mask");
static_assert(sizeof(sub_c29d8b0_self) >= 0x2b8, "self size");

static_assert(offsetof(sub_c29d8b0_input, key) == 0x0, "input key");
static_assert(offsetof(sub_c29d8b0_input, has_value) == 0x8, "input has_value");
static_assert(sizeof(sub_c29d8b0_input) >= 0x9, "input size");

static_assert(offsetof(sub_c29d8b0_out, payload) == 0x0, "out payload");
static_assert(offsetof(sub_c29d8b0_out, control) == 0x8, "out control");
static_assert(sizeof(sub_c29d8b0_out) >= 0x10, "out size");

static_assert(offsetof(sub_c29d8b0_control, vtable) == 0x0, "control vtable");
static_assert(offsetof(sub_c29d8b0_control, strong) == 0x8, "control strong");
static_assert(offsetof(sub_c29d8b0_control, weak) == 0xc, "control weak");
static_assert(offsetof(sub_c29d8b0_control, f10) == 0x10, "control f10");
static_assert(offsetof(sub_c29d8b0_control, f14) == 0x14, "control f14");
static_assert(sizeof(sub_c29d8b0_control) >= 0x15, "control size");

static_assert(offsetof(sub_c29d8b0_node, next) == 0x8, "node next");
static_assert(offsetof(sub_c29d8b0_node, key) == 0x10, "node key");
static_assert(offsetof(sub_c29d8b0_node, payload) == 0x18, "node payload");
static_assert(offsetof(sub_c29d8b0_node, control) == 0x20, "node control");
static_assert(sizeof(sub_c29d8b0_node) >= 0x28, "node size");

static_assert(offsetof(sub_c29d8b0_owner, field68) == 0x68, "owner field68");
static_assert(sizeof(sub_c29d8b0_owner) >= 0x70, "owner size");

static_assert(offsetof(sub_c29d8b0_record, type) == 0x0, "record type");
static_assert(offsetof(sub_c29d8b0_record, owner) == 0x8, "record owner");
static_assert(offsetof(sub_c29d8b0_record, payload2) == 0x10, "record payload2");
static_assert(offsetof(sub_c29d8b0_record, control2) == 0x18, "record control2");
static_assert(offsetof(sub_c29d8b0_record, found_payload) == 0x20, "record found_payload");
static_assert(offsetof(sub_c29d8b0_record, found_control) == 0x28, "record found_control");
static_assert(sizeof(sub_c29d8b0_record) >= 0x30, "record size");

// Boundary and lifted callees.
extern "C" std::uintptr_t sub_e943178(void* rcx);
extern "C" void sub_e94319c(void* rcx);
extern "C" void* sub_9bc830(std::uint32_t size);
extern "C" std::uintptr_t sub_abd50(std::uintptr_t rcx, void* rdx);
extern "C" void sub_5f6920(std::uintptr_t rcx, void* rdx);

// x64 Microsoft ABI: rcx=self, rdx=out, r8=request, r9 unused. Returns out.
std::uintptr_t sub_c29d8b0(void* self, std::uintptr_t a1, const sub_c29d8b0_input* a2, std::uintptr_t a3);

} // namespace native::helpers
