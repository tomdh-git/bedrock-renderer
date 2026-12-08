#pragma once

namespace native::bgfx {

struct sub_bc6e360_state {
    char pad0[0x14A];
    unsigned short field_0x14A;
    char pad1[7];
    unsigned char field_0x153;
    char pad2[0x52C];
    void* field_0x680;
    unsigned char field_0x688;
    char pad3[1];
};

struct sub_bc6e360_entry {
    void* field_0x00;
    unsigned int field_0x08;
    char pad[4];
};

struct sub_bc6e360_item {
    unsigned int field_0x00;
    char pad0[6];
    unsigned short field_0x0A;
    char pad1[4];
    unsigned int field_0x10;
};

// Exact x64 ABI signature (8 parameters: rcx, rdx, r8, r9, then 4 stack slots
// at entry [rsp+0x28]..[rsp+0x40]; nothing else is read from the stack area).
void sub_bc6e360(sub_bc6e360_state* a0, unsigned int a1, unsigned short* a2,
                 unsigned int a3, unsigned int* a4, unsigned int a5,
                 unsigned int a6, unsigned int a7);

// Layout constants
constexpr unsigned long long kOff_state_0x14A = 0x14A;
constexpr unsigned long long kOff_state_0x153 = 0x153;
constexpr unsigned long long kOff_state_0x680 = 0x680;
constexpr unsigned long long kOff_state_0x688 = 0x688;
constexpr unsigned long long kStride_entry = 0x10;
constexpr unsigned long long kStride_item = 0x14;
constexpr unsigned long long kItemOff_d = 0x00;
constexpr unsigned long long kItemOff_w = 0x0A;
constexpr unsigned long long kItemOff_flag = 0x10;
constexpr unsigned long long kCounterOff = 0x410;
constexpr unsigned long long kAllocSize = 0x418;
constexpr unsigned long long kMemsetSize = 0x410;

} // namespace native::bgfx

static_assert(sizeof(void*) == 8, "x64 ABI");
static_assert(offsetof(native::bgfx::sub_bc6e360_state, field_0x14A) == 0x14A, "state+0x14A");
static_assert(offsetof(native::bgfx::sub_bc6e360_state, field_0x153) == 0x153, "state+0x153");
static_assert(offsetof(native::bgfx::sub_bc6e360_state, field_0x680) == 0x680, "state+0x680");
static_assert(offsetof(native::bgfx::sub_bc6e360_state, field_0x688) == 0x688, "state+0x688");
// sizeof is padded to alignment (0x690); only offsets are proven.
static_assert(sizeof(native::bgfx::sub_bc6e360_entry) == 0x10, "entry size");
static_assert(sizeof(native::bgfx::sub_bc6e360_item) == 0x14, "item size");
static_assert(offsetof(native::bgfx::sub_bc6e360_item, field_0x0A) == 0x0A, "item+0x0A");
static_assert(offsetof(native::bgfx::sub_bc6e360_item, field_0x10) == 0x10, "item+0x10");