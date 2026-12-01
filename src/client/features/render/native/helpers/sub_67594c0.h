#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67594c0, reverse-engineered from the disassembly
// of [0x67594c0, 0x67596fd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Array element (16 bytes): offset 0 = object pointer, offset 8 = refcounted object pointer
#pragma pack(push, 1)
struct FrameElement {
    void* object_ptr;        // +0x00: void* R  (R/W cited: 0x675951e:R, 0x67595c0:R)
    void* refcounted_obj;    // +0x08: void* R/RW  (R/W cited: 0x67594f7:R, 0x6759504:R, 0x6759517:RW, 0x6759521:R, 0x6759598:R, 0x67595a1:R, 0x67595b8:RW, 0x67595c3:R, 0x6759967:R, 0x6759974:R, 0x6759987:RW)
};
#pragma pack(pop)

static_assert(offsetof(FrameElement, object_ptr) == 0x0, "FrameElement+0x0 field");
static_assert(offsetof(FrameElement, refcounted_obj) == 0x8, "FrameElement+0x8 field");
static_assert(sizeof(FrameElement) == 0x10, "FrameElement size");

// Refcounted object header (pointed to by FrameElement::refcounted_obj)
#pragma pack(push, 1)
struct RefcountedHeader {
    void* vtable;                 // +0x00: void* R // vtable-call slot(s) slot 0,1,2  (R/W cited: 0x6759530:R, 0x6759545:R, 0x67595d2:R, 0x67595e7:R, 0x67596b3:R, 0x67596e4:R)
    std::uint32_t strong_refs;    // +0x08: std::uint32_t RW  (R/W cited: 0x675952a:RW, 0x67595cc:RW, 0x675981d:RW, 0x675999a:RW)
    std::uint32_t weak_refs;      // +0x0c: std::uint32_t RW  (R/W cited: 0x675953f:RW, 0x67595e1:RW, 0x6759834:RW, 0x67599bb:RW)
};
#pragma pack(pop)

static_assert(offsetof(RefcountedHeader, vtable) == 0x0, "RefcountedHeader+0x0 field");
static_assert(offsetof(RefcountedHeader, strong_refs) == 0x8, "RefcountedHeader+0x8 field");
static_assert(offsetof(RefcountedHeader, weak_refs) == 0xc, "RefcountedHeader+0xc field");
static_assert(sizeof(RefcountedHeader) >= 0x10, "RefcountedHeader sizeof lower bound");

// Vtable for RefcountedHeader (3 slots observed)
#pragma pack(push, 1)
struct RefcountedVtable {
    void (*destructor)(RefcountedHeader*);     // +0x00: slot 0  (called at 0x6759539, 0x67595db, 0x675982e, 0x67599b0)
    void (*deleter)(RefcountedHeader*);        // +0x08: slot 1  (called at 0x675954f, 0x67595f1, 0x6759846, 0x67599c8)
    void (*callback)(RefcountedHeader*);       // +0x10: slot 2  (called at 0x67596ba, 0x67596f1, 0x675993c, 0x6759a62)
};
#pragma pack(pop)

static_assert(offsetof(RefcountedVtable, destructor) == 0x0, "RefcountedVtable+0x0 field");
static_assert(offsetof(RefcountedVtable, deleter) == 0x8, "RefcountedVtable+0x8 field");
static_assert(offsetof(RefcountedVtable, callback) == 0x10, "RefcountedVtable+0x10 field");
static_assert(sizeof(RefcountedVtable) >= 0x18, "RefcountedVtable sizeof lower bound");

// Frame builder context (first argument, rcx/rsi)
#pragma pack(push, 1)
struct FrameBuilderContext {
    std::uint64_t field_0;       // +0x00: std::uint64_t R  (R/W cited: 0x67596e7:R)
    FrameElement* elements;      // +0x08: FrameElement* R  (R/W cited: 0x67594e8:R, 0x67594f7:R, 0x675951e:R, 0x6759521:R, 0x6759565:R, 0x6759592:R, 0x67595c0:R)
    std::uint64_t field_10;      // +0x10: std::uint64_t R  (R/W cited: 0x67596e7:R)
};
#pragma pack(pop)

static_assert(offsetof(FrameBuilderContext, field_0) == 0x0, "FrameBuilderContext+0x0 field");
static_assert(offsetof(FrameBuilderContext, elements) == 0x8, "FrameBuilderContext+0x8 field");
static_assert(offsetof(FrameBuilderContext, field_10) == 0x10, "FrameBuilderContext+0x10 field");
static_assert(sizeof(FrameBuilderContext) >= 0x18, "FrameBuilderContext sizeof lower bound");

// Stack frame layout (rbp-relative)
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0xfc0];   // +0x00..+0xfbf padding
    void* saved_rsi;               // +0xfc0: std::uint64_t R/W  (R/W cited: 0x675967d:R, 0x6759692:R)
    std::uint8_t pad0xfc8[0x8];    // +0xfc8..+0xfcf padding
    std::int64_t guard_value;      // +0xfd0: std::uint64_t W  (R/W cited: 0x67594dd:W)
};
#pragma pack(pop)

static_assert(offsetof(StackFrame, saved_rsi) == 0xfc0, "StackFrame+0xfc0 field");
static_assert(offsetof(StackFrame, guard_value) == 0xfd0, "StackFrame+0xfd0 field");
static_assert(sizeof(StackFrame) >= 0xfd8, "StackFrame sizeof lower bound");

// External function declarations
extern "C" void* sub_e9e7970(std::size_t size);  // __chkstk-like stack probe
extern "C" void* sub_e9425f0(std::size_t size, void* allocator);  // allocator function
extern "C" void sub_6759740(void** out_ptr, FrameElement* start, FrameElement* end, std::uint64_t count);  // lifted callee

// Global data slots
inline RefcountedHeader** gameData_1233E1A8() {
    return reinterpret_cast<RefcountedHeader**>(native::imageBase() + 0x1233E1A8);
}
inline void* gameData_EECC260() {
    return reinterpret_cast<void*>(native::imageBase() + 0xEECC260);
}

// Signature (x64 Microsoft ABI)
uintptr_t sub_67594c0(FrameBuilderContext* self, FrameElement* end);

} // namespace native::helpers