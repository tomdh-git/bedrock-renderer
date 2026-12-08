#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_16cfe40, reverse-engineered from the disassembly
// of [0x16cfe40, 0x16cffc1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Context object (rcx) - memory arena / allocator context.
// Offset 0x0 is a 4-byte dword field (written twice: first with the init flags,
// then with the 0x3F800000 bit pattern). It is NOT an 8-byte vtable pointer;
// writing 8 bytes there would clobber the untouched bytes at +0x04..+0x07.
#pragma pack(push, 1)
struct ArenaContext {
    std::uint32_t f0;                    // +0x00: dword field (flags, then 0x3F800000)
    std::uint8_t  pad0x04[4];            // +0x04..+0x07: gap, untouched by this function
    void* list_head_next;                // +0x08: circular list head next
    void* list_head_prev;                // +0x10: circular list head prev
    void* buffer_ptr;                    // +0x18: active buffer pointer
    void* buffer_end;                    // +0x20: buffer end
    std::uint64_t buffer_size;           // +0x28: current buffer size / offset
    std::uint64_t capacity;              // +0x30: capacity (initialized to 7)
    std::uint64_t alignment;             // +0x38: alignment (initialized to 8)
};
#pragma pack(pop)

// Input parameter (rdx) - single dword value
#pragma pack(push, 1)
struct ArenaInitParam {
    std::uint32_t flags;                 // +0x00: initialization flags / type
};
#pragma pack(pop)

// Allocated node (rax/rbx) - 0x80 byte block; all 16 qwords written with the sentinel
#pragma pack(push, 1)
struct ArenaNode {
    std::uint8_t node_type;              // +0x00: byte field
    std::uint8_t pad0x01[0x7];           // +0x01..+0x07 padding
    void* vptr;                          // +0x08: pointer field
    void* ptrs[14];                      // +0x10..+0x78: 14 pointer fields
};
#pragma pack(pop)

// Stack frame (rsp) - only accessed offsets shown
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x20];
    std::uint64_t error_handler_slot;    // +0x20: slot for error handler call
    std::uint8_t pad0x28[0x28];
    std::uint8_t saved_byte;             // +0x50: saved byte from prologue
};
#pragma pack(pop)

static_assert(offsetof(ArenaContext, f0) == 0x0, "ArenaContext f0 offset");
static_assert(offsetof(ArenaContext, list_head_next) == 0x8, "ArenaContext list_head_next offset");
static_assert(offsetof(ArenaContext, list_head_prev) == 0x10, "ArenaContext list_head_prev offset");
static_assert(offsetof(ArenaContext, buffer_ptr) == 0x18, "ArenaContext buffer_ptr offset");
static_assert(offsetof(ArenaContext, buffer_end) == 0x20, "ArenaContext buffer_end offset");
static_assert(offsetof(ArenaContext, buffer_size) == 0x28, "ArenaContext buffer_size offset");
static_assert(offsetof(ArenaContext, capacity) == 0x30, "ArenaContext capacity offset");
static_assert(offsetof(ArenaContext, alignment) == 0x38, "ArenaContext alignment offset");
static_assert(sizeof(ArenaContext) >= 0x40, "ArenaContext sizeof lower bound");

static_assert(offsetof(ArenaInitParam, flags) == 0x0, "ArenaInitParam flags offset");
static_assert(sizeof(ArenaInitParam) >= 0x4, "ArenaInitParam sizeof lower bound");

static_assert(offsetof(ArenaNode, node_type) == 0x0, "ArenaNode node_type offset");
static_assert(offsetof(ArenaNode, vptr) == 0x8, "ArenaNode vptr offset");
static_assert(offsetof(ArenaNode, ptrs) == 0x10, "ArenaNode ptrs offset");
static_assert(sizeof(ArenaNode) >= 0x80, "ArenaNode sizeof lower bound");

static_assert(offsetof(StackFrame, error_handler_slot) == 0x20, "StackFrame error_handler_slot offset");
static_assert(offsetof(StackFrame, saved_byte) == 0x50, "StackFrame saved_byte offset");
static_assert(sizeof(StackFrame) >= 0x51, "StackFrame sizeof lower bound");

// Function signatures for callees
using AllocFn = void*(void* this_ptr, std::uint64_t size);
using Sub9bc830Fn = void*(std::uint64_t size);
using SubE935700Fn = void(void* ptr, std::uint64_t size, void* arg3, void* arg4);
using ErrorHandlerFn = void(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

// Main function signature: returns the context pointer (rax = rsi = original rcx)
ArenaContext* sub_16cfe40(ArenaContext* ctx, const ArenaInitParam* param);

} // namespace native::helpers
