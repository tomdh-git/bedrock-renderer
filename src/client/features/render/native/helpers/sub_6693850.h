#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6693850, reverse-engineered from the disassembly
// of [0x6693850, 0x66943d7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// rcx (r15 in function) = allocator/refcounted object with vtable
#pragma pack(push, 1)
struct sub_6693850_rcx {
    void* vtable;                    // +0x00: vtable pointer
    std::uint32_t refCount;          // +0x08: reference count (atomic dec at +0x08)
    std::uint32_t weakRefCount;      // +0x0c: weak reference count (atomic dec at +0x0c)
    void* vtableSlot1;               // +0x10: vtable slot 1 (called at 0x66939a0)
};
#pragma pack(pop)

// rdx (r12 in function) = key object being inserted/looked up
#pragma pack(push, 1)
struct sub_6693850_rdx {
    void* vtable;                    // +0x00: vtable (slots 1,2,3,6 called)
    std::uint64_t field8;            // +0x08: used in list linking
    std::uint64_t field10;           // +0x10: key data bytes 0-7 (hash input)
    // bytes 0x11-0x17: key data bytes 8-14 (hash input, accessed bytewise)
    std::uint16_t field18;           // +0x18: key data word at offset 0x18
    std::uint8_t pad0x1a[0x6];       // +0x1a..+0x1f padding
    std::uint64_t field20;           // +0x20: key data at offset 0x20
    // bytes 0x21-0x27: key data bytes 0x21-0x27 (hash input, accessed bytewise)
    std::uint8_t pad0x28[0x248];     // +0x28..+0x26f padding
    void* field270;                  // +0x270: written at 0x66939b8
    std::uint8_t pad0x278[0x808];    // +0x278..+0xa7f padding
    void* fieldA80;                  // +0xa80: read at 0x66939ad
    std::uint8_t fieldA88;           // +0xa88: read at 0x66939a4
};
#pragma pack(pop)

// r8 (rdi in function) = hash map/set container
#pragma pack(push, 1)
struct sub_6693850_r8 {
    float loadFactor;                // +0x00: load factor threshold
    std::uint8_t pad0x04[0x4];       // +0x04..+0x07 padding
    void* bucketArray;               // +0x08: pointer to bucket array
    std::uint64_t size;              // +0x10: current size (element count)
    void* allocator;                 // +0x18: allocator object (vtable slots 0,1,2,4,336)
    std::uint64_t field20;           // +0x20: end pointer (for capacity calc)
    std::uint64_t field28;           // +0x28: allocator-related (vtable slots 0,1,2,4)
    std::uint64_t field30;           // +0x30: hash seed/mask (vtable slots 0,2)
    std::uint64_t field38;           // +0x38: max size / capacity related
    std::uint8_t field40;            // +0x40: flag byte (read at 0x669387f)
    std::uint8_t pad0x41[0x4b];      // +0x41..+0x8b padding
    std::uint32_t maxSizeOrFlag;     // +0x8c: max size or sentinel (0x7fffffff check)
};
#pragma pack(pop)

// r11 = temporary node pointer during tree rotation
#pragma pack(push, 1)
struct sub_6693850_r11 {
    std::uint8_t colorOrFlag;        // +0x00: written at 0x6693fe4 (rb-tree color?)
};
#pragma pack(pop)

// r13 = allocated node being initialized
#pragma pack(push, 1)
struct sub_6693850_r13 {
    std::uint8_t field0;             // +0x00: written at 0x6693ff2, 0x66941f8
    std::uint8_t pad0x01[0x7];       // +0x01..+0x07 padding
    std::uint64_t field8;            // +0x08: read/write (tree links)
    std::uint8_t pad0x10[0x17];      // +0x10..+0x26 padding
    std::uint8_t field27;            // +0x27: read at 0x6693e1d (size class?)
};
#pragma pack(pop)

// r14 = rdi+0x40 = iterator/entry pointer
#pragma pack(push, 1)
struct sub_6693850_r14 {
    void* field0;                    // +0x00: read at 0x66939f0
};
#pragma pack(pop)

// rbp = stack frame with saved registers
#pragma pack(push, 1)
struct sub_6693850_rbp {
    std::uint8_t pad0x00[0x210];     // +0x00..+0x20f padding
    std::uint64_t savedAllocSize;    // +0x210: allocation size (for retry)
    std::uint64_t savedMask;         // +0x218: hash mask (bucket count - 1)
    std::uint64_t savedNodePtr;      // +0x220: allocated node pointer
    void* savedThis;                 // +0x228: saved r15 (this pointer)
    std::uint64_t savedR14;          // +0x230: saved r13 (hash mask)
    std::uint64_t savedR14_2;        // +0x238: saved r14 (rdi+0x40)
    std::uint64_t stackCookie;       // +0x240: stack cookie / SEH frame
};
#pragma pack(pop)

// rbx = hash bucket list node during traversal
#pragma pack(push, 1)
struct sub_6693850_rbx {
    std::uint8_t pad0x00[0x8];       // +0x00..+0x07 padding
    void* next;                      // +0x08: next pointer in bucket chain
    std::uint64_t hash;              // +0x10: stored hash value
    std::uint16_t field18;           // +0x18: compared at 0x6693970
    std::uint8_t pad0x1a[0x6];       // +0x1a..+0x1f padding
    std::uint8_t field20;            // +0x20: compared at 0x6693977
    std::uint8_t pad0x21[0x7];       // +0x21..+0x27 padding
    void* valuePtr;                  // +0x28: pointer to value object (vtable slots 0,1,2,4)
};
#pragma pack(pop)

// rsi = allocated node (0x278 bytes) being initialized
#pragma pack(push, 1)
struct sub_6693850_rsi {
    void* vtable;                    // +0x00: vtable pointer
    void* field8;                    // +0x08: link pointer (to refcounted object)
    void* field10;                   // +0x10: initialized to -1 (empty hash)
    std::uint16_t field18;           // +0x18: initialized to 0
    std::uint8_t pad0x1a[0x6];       // +0x1a..+0x1f padding
    std::uint64_t keyPtr;            // +0x20: key pointer (r12)
    std::uint8_t field28;            // +0x28: set to 1 (initialized flag)
    std::uint8_t pad0x29[0x37];      // +0x29..+0x5f padding
    std::uint8_t field60;            // +0x60: read at 0x6693a0f
    std::uint8_t pad0x61[0x15f];     // +0x61..+0x1bf padding
    std::uint64_t field1c0[2];       // +0x1c0: zeroed (xmm)
    std::uint64_t field1d0[2];       // +0x1d0: zeroed (xmm)
    std::uint32_t field1e0;          // +0x1e0: read at 0x6693b5e
    std::uint8_t field1e4;           // +0x1e4: flag byte (init 0, read later)
    std::uint8_t pad0x1e5[0x3];      // +0x1e5..+0x1e7 padding
    std::uint16_t field1e8;          // +0x1e8: init 0
    std::uint64_t field1ea[2];       // +0x1ea: filled with -1 (pcmpeqd)
    std::uint8_t pad0x1fa[0xe];      // +0x1fa..+0x207 padding
    std::uint16_t field208;          // +0x208: init 0
    std::uint8_t field20a;           // +0x20a: init 1
    std::uint8_t pad0x20b[0x1];      // +0x20b padding
    std::uint16_t field20c;          // +0x20c: init 0
    std::uint64_t field20e[2];       // +0x20e: filled with -1
    std::uint8_t pad0x21e[0xe];      // +0x21e..+0x22b padding
    std::uint16_t field22c;          // +0x22c: init 0
    std::uint8_t field22e;           // +0x22e: init 1
    std::uint8_t pad0x22f[0x1];      // +0x22f padding
    std::uint16_t field230;          // +0x230: init 0
    std::uint64_t field232[2];       // +0x232: filled with -1
    std::uint8_t pad0x242[0xe];      // +0x242..+0x24f padding
    std::uint16_t field250;          // +0x250: init 0
    std::uint8_t field252;           // +0x252: init 1
    std::uint8_t pad0x253[0x1];      // +0x253 padding
    std::uint8_t field254;           // +0x254: init 0
    std::uint8_t pad0x255[0x3];      // +0x255..+0x257 padding
    std::uint64_t field258[2];       // +0x258: zeroed
    std::uint64_t field268[2];       // +0x268: zeroed
};
#pragma pack(pop)

// rsp = stack spill slots
#pragma pack(push, 1)
struct sub_6693850_rsp {
    std::uint8_t pad0x00[0x20];      // +0x00..+0x1f padding
    std::uint64_t spill20;           // +0x20: written at 0x66943bd
    std::uint8_t pad0x28[0x58];      // +0x28..+0x7f padding
    std::uint8_t frameBase;          // +0x80: rbp frame base
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6693850_rcx, vtable) == 0x0, "sub_0x6693850 rcx+0x0 field");
static_assert(offsetof(sub_6693850_rcx, refCount) == 0x8, "sub_0x6693850 rcx+0x8 field");
static_assert(offsetof(sub_6693850_rcx, weakRefCount) == 0xc, "sub_0x6693850 rcx+0xc field");
static_assert(offsetof(sub_6693850_rcx, vtableSlot1) == 0x10, "sub_0x6693850 rcx+0x10 field");
static_assert(sizeof(sub_6693850_rcx) >= 0x18, "sub_0x6693850 rcx sizeof lower bound");

static_assert(offsetof(sub_6693850_rdx, vtable) == 0x0, "sub_0x6693850 rdx+0x0 field");
static_assert(offsetof(sub_6693850_rdx, field8) == 0x8, "sub_0x6693850 rdx+0x8 field");
static_assert(offsetof(sub_6693850_rdx, field10) == 0x10, "sub_0x6693850 rdx+0x10 field");
static_assert(offsetof(sub_6693850_rdx, field18) == 0x18, "sub_0x6693850 rdx+0x18 field");
static_assert(offsetof(sub_6693850_rdx, field20) == 0x20, "sub_0x6693850 rdx+0x20 field");
static_assert(offsetof(sub_6693850_rdx, field270) == 0x270, "sub_0x6693850 rdx+0x270 field");
static_assert(offsetof(sub_6693850_rdx, fieldA80) == 0xa80, "sub_0x6693850 rdx+0xa80 field");
static_assert(offsetof(sub_6693850_rdx, fieldA88) == 0xa88, "sub_0x6693850 rdx+0xa88 field");
static_assert(sizeof(sub_6693850_rdx) >= 0xa89, "sub_0x6693850 rdx sizeof lower bound");

static_assert(offsetof(sub_6693850_r8, loadFactor) == 0x0, "sub_0x6693850 r8+0x0 field");
static_assert(offsetof(sub_6693850_r8, bucketArray) == 0x8, "sub_0x6693850 r8+0x8 field");
static_assert(offsetof(sub_6693850_r8, size) == 0x10, "sub_0x6693850 r8+0x10 field");
static_assert(offsetof(sub_6693850_r8, allocator) == 0x18, "sub_0x6693850 r8+0x18 field");
static_assert(offsetof(sub_6693850_r8, field20) == 0x20, "sub_0x6693850 r8+0x20 field");
static_assert(offsetof(sub_6693850_r8, field28) == 0x28, "sub_0x6693850 r8+0x28 field");
static_assert(offsetof(sub_6693850_r8, field30) == 0x30, "sub_0x6693850 r8+0x30 field");
static_assert(offsetof(sub_6693850_r8, field38) == 0x38, "sub_0x6693850 r8+0x38 field");
static_assert(offsetof(sub_6693850_r8, field40) == 0x40, "sub_0x6693850 r8+0x40 field");
static_assert(offsetof(sub_6693850_r8, maxSizeOrFlag) == 0x8c, "sub_0x6693850 r8+0x8c field");
static_assert(sizeof(sub_6693850_r8) >= 0x90, "sub_0x6693850 r8 sizeof lower bound");

static_assert(offsetof(sub_6693850_r11, colorOrFlag) == 0x0, "sub_0x6693850 r11+0x0 field");
static_assert(sizeof(sub_6693850_r11) >= 0x1, "sub_0x6693850 r11 sizeof lower bound");

static_assert(offsetof(sub_6693850_r13, field0) == 0x0, "sub_0x6693850 r13+0x0 field");
static_assert(offsetof(sub_6693850_r13, field8) == 0x8, "sub_0x6693850 r13+0x8 field");
static_assert(offsetof(sub_6693850_r13, field27) == 0x27, "sub_0x6693850 r13+0x27 field");
static_assert(sizeof(sub_6693850_r13) >= 0x28, "sub_0x6693850 r13 sizeof lower bound");

static_assert(offsetof(sub_6693850_r14, field0) == 0x0, "sub_0x6693850 r14+0x0 field");
static_assert(sizeof(sub_6693850_r14) >= 0x8, "sub_0x6693850 r14 sizeof lower bound");

static_assert(offsetof(sub_6693850_rbp, savedAllocSize) == 0x210, "sub_0x6693850 rbp+0x210 field");
static_assert(offsetof(sub_6693850_rbp, savedMask) == 0x218, "sub_0x6693850 rbp+0x218 field");
static_assert(offsetof(sub_6693850_rbp, savedNodePtr) == 0x220, "sub_0x6693850 rbp+0x220 field");
static_assert(offsetof(sub_6693850_rbp, savedThis) == 0x228, "sub_0x6693850 rbp+0x228 field");
static_assert(offsetof(sub_6693850_rbp, savedR14) == 0x230, "sub_0x6693850 rbp+0x230 field");
static_assert(offsetof(sub_6693850_rbp, savedR14_2) == 0x238, "sub_0x6693850 rbp+0x238 field");
static_assert(offsetof(sub_6693850_rbp, stackCookie) == 0x240, "sub_0x6693850 rbp+0x240 field");
static_assert(sizeof(sub_6693850_rbp) >= 0x248, "sub_0x6693850 rbp sizeof lower bound");

static_assert(offsetof(sub_6693850_rbx, next) == 0x8, "sub_0x6693850 rbx+0x8 field");
static_assert(offsetof(sub_6693850_rbx, hash) == 0x10, "sub_0x6693850 rbx+0x10 field");
static_assert(offsetof(sub_6693850_rbx, field18) == 0x18, "sub_0x6693850 rbx+0x18 field");
static_assert(offsetof(sub_6693850_rbx, field20) == 0x20, "sub_0x6693850 rbx+0x20 field");
static_assert(offsetof(sub_6693850_rbx, valuePtr) == 0x28, "sub_0x6693850 rbx+0x28 field");
static_assert(sizeof(sub_6693850_rbx) >= 0x30, "sub_0x6693850 rbx sizeof lower bound");

static_assert(offsetof(sub_6693850_rsi, vtable) == 0x0, "sub_0x6693850 rsi+0x0 field");
static_assert(offsetof(sub_6693850_rsi, field8) == 0x8, "sub_0x6693850 rsi+0x8 field");
static_assert(offsetof(sub_6693850_rsi, field10) == 0x10, "sub_0x6693850 rsi+0x10 field");
static_assert(offsetof(sub_6693850_rsi, field18) == 0x18, "sub_0x6693850 rsi+0x18 field");
static_assert(offsetof(sub_6693850_rsi, keyPtr) == 0x20, "sub_0x6693850 rsi+0x20 field");
static_assert(offsetof(sub_6693850_rsi, field28) == 0x28, "sub_0x6693850 rsi+0x28 field");
static_assert(offsetof(sub_6693850_rsi, field60) == 0x60, "sub_0x6693850 rsi+0x60 field");
static_assert(offsetof(sub_6693850_rsi, field1c0) == 0x1c0, "sub_0x6693850 rsi+0x1c0 field");
static_assert(offsetof(sub_6693850_rsi, field1d0) == 0x1d0, "sub_0x6693850 rsi+0x1d0 field");
static_assert(offsetof(sub_6693850_rsi, field1e0) == 0x1e0, "sub_0x6693850 rsi+0x1e0 field");
static_assert(offsetof(sub_6693850_rsi, field1e4) == 0x1e4, "sub_0x6693850 rsi+0x1e4 field");
static_assert(offsetof(sub_6693850_rsi, field1e8) == 0x1e8, "sub_0x6693850 rsi+0x1e8 field");
static_assert(offsetof(sub_6693850_rsi, field1ea) == 0x1ea, "sub_0x6693850 rsi+0x1ea field");
static_assert(offsetof(sub_6693850_rsi, field208) == 0x208, "sub_0x6693850 rsi+0x208 field");
static_assert(offsetof(sub_6693850_rsi, field20a) == 0x20a, "sub_0x6693850 rsi+0x20a field");
static_assert(offsetof(sub_6693850_rsi, field20c) == 0x20c, "sub_0x6693850 rsi+0x20c field");
static_assert(offsetof(sub_6693850_rsi, field20e) == 0x20e, "sub_0x6693850 rsi+0x20e field");
static_assert(offsetof(sub_6693850_rsi, field22c) == 0x22c, "sub_0x6693850 rsi+0x22c field");
static_assert(offsetof(sub_6693850_rsi, field22e) == 0x22e, "sub_0x6693850 rsi+0x22e field");
static_assert(offsetof(sub_6693850_rsi, field230) == 0x230, "sub_0x6693850 rsi+0x230 field");
static_assert(offsetof(sub_6693850_rsi, field232) == 0x232, "sub_0x6693850 rsi+0x232 field");
static_assert(offsetof(sub_6693850_rsi, field250) == 0x250, "sub_0x6693850 rsi+0x250 field");
static_assert(offsetof(sub_6693850_rsi, field252) == 0x252, "sub_0x6693850 rsi+0x252 field");
static_assert(offsetof(sub_6693850_rsi, field254) == 0x254, "sub_0x6693850 rsi+0x254 field");
static_assert(offsetof(sub_6693850_rsi, field258) == 0x258, "sub_0x6693850 rsi+0x258 field");
static_assert(offsetof(sub_6693850_rsi, field268) == 0x268, "sub_0x6693850 rsi+0x268 field");
static_assert(sizeof(sub_6693850_rsi) >= 0x278, "sub_0x6693850 rsi sizeof lower bound");

static_assert(offsetof(sub_6693850_rsp, spill20) == 0x20, "sub_0x6693850 rsp+0x20 field");
static_assert(offsetof(sub_6693850_rsp, frameBase) == 0x80, "sub_0x6693850 rsp+0x80 field");
static_assert(sizeof(sub_6693850_rsp) >= 0x81, "sub_0x6693850 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
extern "C" void sub_4de83f0(void*, void*);
extern "C" void sub_4de8170(void*, void*);
extern "C" void sub_4dea990(void*);
extern "C" void sub_6693320(void*, void*, void*);
extern "C" void sub_e935700(void*, void*);
// Boundary callees (CRT/allocator thunks)
extern "C" void sub_eec59f0(void*);
extern "C" void sub_eec5a10(void*);
extern "C" void sub_eec6ed0(void*, void*, std::size_t);
extern "C" void sub_4df0440(void*);
extern "C" void sub_eec73f0(float*);
extern "C" void sub_eec5850(const char*);
extern "C" void sub_eec5a00(int);
extern "C" void sub_9bc830(std::size_t);
extern "C" void sub_78ed0();
// Vendor thunk via data slot [0xF99FFA0] = sub_eea6040
// Data slot [0x1233E1A8] = allocator vtable
// Data slot [0xF9A8C78] = terminate handler
// Data slot [0xEEE6700] = float constant 1.0f
// Data slot [0xF5B2BCD] = "unordered_map/set too long"
// Data slot [0xF53078E] = "invalid hash bucket count"

using AllocFn = void*(*)(void*, std::size_t);
using FreeFn = void(*)(void*, void*);
using VtableSlotFn = void(*)(void*);

uintptr_t sub_6693850(void* self, void* key, void* map);

} // namespace native::helpers