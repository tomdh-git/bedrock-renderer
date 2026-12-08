#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6757d70, reverse-engineered from the disassembly
// of [0x6757d70, 0x6757f20), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field names and meanings are reverse-engineered.
// One struct per base register that is dereferenced. The struct is packed so every
// declared field sits exactly at its observed offset; offsetof() static asserts pin
// each observed offset. sizeof is a lower bound (the real object may have more tail
// padding), not an exact size.

#pragma pack(push, 1)
// Base register rcx: the `this` object passed in RCX.
struct sub_6757d70_rcx {
    void* bufferPtr;          // +0x00: pointer, zeroed on small-buffer reset (R: 0x6757eae, W: 0x6757efc)
    std::uint32_t refCount;   // +0x08: refcount, decremented (RW: 0x6757e6a)
    std::uint32_t refCount2;  // +0x0c: second refcount, decremented (RW: 0x6757e85)
    std::uint64_t length;     // +0x10: small-buffer length, zeroed on reset (W: 0x6757eec)
    void* capacity;           // +0x18: small-buffer capacity (R: 0x6757ea4, W: 0x6757ef4)
    std::uint8_t pad0x20[0x8];   // +0x20..0x27 padding (no observed access)
    std::uint8_t typeFlag;      // +0x28: compared against 1 (R: 0x6757e9e)
    std::uint8_t pad0x29[0xf];   // +0x29..0x37 padding (no observed access)
    std::uint64_t refObj;       // +0x38: pointer to a refcounted object (R: 0x6757e61)
    std::uint8_t pad0x40[0xc0];  // +0x40..0xff padding (no observed access)
    std::uint8_t smallFlag;     // +0x100: byte whose address is compared (R: 0x6757e1d)
    std::uint8_t pad0x101[0x37]; // +0x101..0x137 padding (no observed access)
    void* obj138;          // +0x138: refcounted child object (R: 0x6757e11, W: 0x6757e40)
    std::uint8_t unk140;           // +0x140: byte whose address is compared (R: 0x6757de3)
    std::uint8_t pad0x141[0x37];   // +0x141..0x177 padding (no observed access)
    void* obj178;          // +0x178: refcounted child object (R: 0x6757dd7, W: 0x6757e06)
    std::uint8_t pad0x180[0x10];   // +0x180..0x18f padding (no observed access)
    void* obj190;          // +0x190: refcounted child object (R: 0x6757d97)
    std::uint8_t pad0x198[0x78];   // +0x198..0x20f padding (no observed access)
    std::uint8_t switchIndex;  // +0x210: jump-table index (R: 0x6757d76)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Base register r8: pointer to an object whose vtable is read at +0x0.
struct sub_6757d70_r8 {
    void* vtable;   // +0x00: vtable pointer; slots 0/1/4 called through it (R: 0x6757df0, 0x6757e2a)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Base register rax: vtable pointer read from an object; slots 0/1/4 used as call targets.
struct sub_6757d70_rax {
    void* slot0;    // +0x00: vtable slot 0, called as void(*)(void*) (R: 0x6757dac, 0x6757e73)
    void* slot1;    // +0x08: vtable slot 1, called as void(*)(void*) (R: 0x6757dc7, 0x6757e8e)
    std::uint8_t pad0x10[0x10];  // +0x10..0x1f padding (no observed access)
    void* slot4;    // +0x20: vtable slot 4, called as void(*)(void*) (R: 0x6757df3, 0x6757e2d)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Base register rsi: pointer to a refcounted object.
struct sub_6757d70_rsi {
    void* vtable;     // +0x00: vtable pointer; slots 0/1 called (R: 0x6757da9, 0x6757dc4)
    std::uint32_t refCount;   // +0x08: decremented, zero tested (RW: 0x6757da3)
    std::uint32_t refCount2;  // +0x0c: second refcount, decremented, zero tested (RW: 0x6757dbe)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Base register rsp: the spill slot at [rsp+0x20] written on the noreturn path.
struct sub_6757d70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..0x1f padding (no observed access)
    std::uint64_t slot20;   // +0x20: written 0 (W: 0x6757f06)
};
#pragma pack(pop)

static_assert(offsetof(sub_6757d70_rcx, bufferPtr) == 0x0, "sub_0x6757d70 rcx+0x0 field");
static_assert(offsetof(sub_6757d70_rcx, refCount) == 0x8, "sub_0x6757d70 rcx+0x8 field");
static_assert(offsetof(sub_6757d70_rcx, refCount2) == 0xc, "sub_0x6757d70 rcx+0xc field");
static_assert(offsetof(sub_6757d70_rcx, length) == 0x10, "sub_0x6757d70 rcx+0x10 field");
static_assert(offsetof(sub_6757d70_rcx, capacity) == 0x18, "sub_0x6757d70 rcx+0x18 field");
static_assert(offsetof(sub_6757d70_rcx, typeFlag) == 0x28, "sub_0x6757d70 rcx+0x28 field");
static_assert(offsetof(sub_6757d70_rcx, refObj) == 0x38, "sub_0x6757d70 rcx+0x38 field");
static_assert(offsetof(sub_6757d70_rcx, smallFlag) == 0x100, "sub_0x6757d70 rcx+0x100 field");
static_assert(offsetof(sub_6757d70_rcx, obj138) == 0x138, "sub_0x6757d70 rcx+0x138 field");
static_assert(offsetof(sub_6757d70_rcx, unk140) == 0x140, "sub_0x6757d70 rcx+0x140 field");
static_assert(offsetof(sub_6757d70_rcx, obj178) == 0x178, "sub_0x6757d70 rcx+0x178 field");
static_assert(offsetof(sub_6757d70_rcx, obj190) == 0x190, "sub_0x6757d70 rcx+0x190 field");
static_assert(offsetof(sub_6757d70_rcx, switchIndex) == 0x210, "sub_0x6757d70 rcx+0x210 field");
static_assert(sizeof(sub_6757d70_rcx) >= 0x211, "sub_0x6757d70 rcx sizeof lower bound");

static_assert(offsetof(sub_6757d70_r8, vtable) == 0x0, "sub_0x6757d70 r8+0x0 field");
static_assert(sizeof(sub_6757d70_r8) >= 0x8, "sub_0x6757d70 r8 sizeof lower bound");

static_assert(offsetof(sub_6757d70_rax, slot0) == 0x0, "sub_0x6757d70 rax+0x0 field");
static_assert(offsetof(sub_6757d70_rax, slot1) == 0x8, "sub_0x6757d70 rax+0x8 field");
static_assert(offsetof(sub_6757d70_rax, slot4) == 0x20, "sub_0x6757d70 rax+0x20 field");
static_assert(sizeof(sub_6757d70_rax) >= 0x28, "sub_0x6757d70 rax sizeof lower bound");

static_assert(offsetof(sub_6757d70_rsi, vtable) == 0x0, "sub_0x6757d70 rsi+0x0 field");
static_assert(offsetof(sub_6757d70_rsi, refCount) == 0x8, "sub_0x6757d70 rsi+0x8 field");
static_assert(offsetof(sub_6757d70_rsi, refCount2) == 0xc, "sub_0x6757d70 rsi+0xc field");
static_assert(sizeof(sub_6757d70_rsi) >= 0x10, "sub_0x6757d70 rsi sizeof lower bound");

static_assert(offsetof(sub_6757d70_rsp, slot20) == 0x20, "sub_0x6757d70 rsp+0x20 field");
static_assert(sizeof(sub_6757d70_rsp) >= 0x28, "sub_0x6757d70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = `this` (the sub_6757d70_rcx object), return value
// is whatever RAX holds at ret (the sub_e935700 result on the small-buffer path, or the
// jump-table target address when the table targets the epilogue block).
uintptr_t sub_6757d70(void* self);

} // namespace native::helpers
