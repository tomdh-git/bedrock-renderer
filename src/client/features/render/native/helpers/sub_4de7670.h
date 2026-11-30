#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_4de7670, reverse-engineered from the disassembly
// of [0x4de7670, 0x4de798e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// RefCountedObject: base register rdi/rsi (dereferenced in this function)
// Standard ref-counted object with vtable and two reference counts (strong at +8, weak at +0xC)
#pragma pack(push, 1)
struct RefCountedObject {
    void** vtable;           // +0x00: void** R  (vtable pointer)
    std::uint32_t strongRefs; // +0x08: std::uint32_t RW  (strong reference count)
    std::uint32_t weakRefs;   // +0x0C: std::uint32_t RW  (weak reference count)
};
#pragma pack(pop)

// GlobalState1: base register rax (from [0x128C5038])
// Object with a state byte at offset 0 and vtable
#pragma pack(push, 1)
struct GlobalState1 {
    std::uint8_t state;      // +0x00: std::uint8_t R  (must be 1 for active path, 0 for crash path)
    std::uint8_t pad0x01[0x7]; // +0x01..+0x07 padding
    void** vtable;           // +0x08: void** R  (vtable pointer)
};
#pragma pack(pop)

// GlobalState2: base register rcx/rdx (from [0x128C5040])
// Object with strong reference count at +8
#pragma pack(push, 1)
struct GlobalState2 {
    std::uint8_t pad0x00[0x8]; // +0x00..+0x07 padding
    std::uint32_t strongRefs;  // +0x08: std::uint32_t RW  (strong reference count)
};
#pragma pack(pop)

// Stack frame layout (base register rbp)
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t cookie;    // +0x00: std::uint64_t W  (stack cookie = -2)
};
#pragma pack(pop)

// Stack locals (base register rsp, accessed via rbp-relative)
#pragma pack(push, 1)
struct StackLocals {
    std::uint8_t pad0x00[0x60]; // +0x00..+0x5F padding
    std::uint8_t cookieCheck;   // +0x60: std::uint8_t R  (stack cookie check)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(RefCountedObject, vtable) == 0x0, "RefCountedObject vtable offset");
static_assert(offsetof(RefCountedObject, strongRefs) == 0x8, "RefCountedObject strongRefs offset");
static_assert(offsetof(RefCountedObject, weakRefs) == 0xC, "RefCountedObject weakRefs offset");
static_assert(sizeof(RefCountedObject) >= 0x10, "RefCountedObject sizeof lower bound");

static_assert(offsetof(GlobalState1, state) == 0x0, "GlobalState1 state offset");
static_assert(offsetof(GlobalState1, vtable) == 0x8, "GlobalState1 vtable offset");
static_assert(sizeof(GlobalState1) >= 0x10, "GlobalState1 sizeof lower bound");

static_assert(offsetof(GlobalState2, strongRefs) == 0x8, "GlobalState2 strongRefs offset");
static_assert(sizeof(GlobalState2) >= 0xC, "GlobalState2 sizeof lower bound");

static_assert(offsetof(StackFrame, cookie) == 0x0, "StackFrame cookie offset");
static_assert(sizeof(StackFrame) >= 0x8, "StackFrame sizeof lower bound");

static_assert(offsetof(StackLocals, cookieCheck) == 0x60, "StackLocals cookieCheck offset");
static_assert(sizeof(StackLocals) >= 0x61, "StackLocals sizeof lower bound");

// Global data RVAs
constexpr uint32_t GLOBAL_OBJ_A        = 0x128C4FD0; // sub_3b2020 state
constexpr uint32_t GLOBAL_COUNTER_B    = 0x128C5030; // atomic qword counter
constexpr uint32_t GLOBAL_STATE1_PTR   = 0x128C5038; // GlobalState1*
constexpr uint32_t GLOBAL_STATE2_PTR   = 0x128C5040; // GlobalState2*
constexpr uint32_t GLOBAL_OBJ_C_PTR    = 0x128C5048; // RefCountedObject*
constexpr uint32_t GUARDED_CALL_SLOT   = 0xF99FFA0;  // guarded indirect call target (sub_eea6040)

// Forward declarations for external callees (not in lift set)
using SubE943178_t = void(*)(void* objA);
using SubE94319C_t = void(*)(void* objA);
using VtableFunc0_t = void(*)(RefCountedObject* self); // vtable[0] - destructor/dtor
using VtableFunc1_t = void(*)(RefCountedObject* self); // vtable[1] - cleanup/release

// Function signature: uintptr_t sub_4de7670(void* self)
// x64 Microsoft ABI: RCX = self (unused in function), returns uintptr_t (rsi at exit)
uintptr_t sub_4de7670(void* self);

} // namespace native::helpers