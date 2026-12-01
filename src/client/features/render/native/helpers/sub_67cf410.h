#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67cf410, reverse-engineered from the disassembly
// of [0x67cf410, 0x67cfb4f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct GlobalRenderContext {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 231,slot 232,slot 233  (R/W cited: 0x67cf48f:R, 0x67cf613:R, 0x67cf64c:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ItemGroup {
    void* field_0;           // +0x00: void* R
    void* refcounted_ptr_1;  // +0x08: void* R // refcounted (lock inc at +8)
    void* field_10;          // +0x10: void* R
    void* refcounted_ptr_2;  // +0x18: void* R // refcounted (lock inc at +8)
    std::uint32_t field_20;  // +0x20: std::uint32_t R
    std::uint8_t field_24;   // +0x24: std::uint8_t R
    std::uint8_t pad_25[0x203]; // +0x25..+0x227 padding
    std::uint64_t data_228[2];  // +0x228: std::uint64_t[2] R/W
    std::uint64_t data_238[2];  // +0x238: std::uint64_t[2] R/W
    std::uint8_t is_active;     // +0x248: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ItemSlot {
    void* field_0[2];           // +0x00: void*[2] R/W
    void* field_10[2];          // +0x10: void*[2] R/W
    std::uint32_t field_20;     // +0x20: std::uint32_t R/W
    std::uint8_t field_24;      // +0x24: std::uint8_t R
    std::uint8_t pad_25[0x2];   // +0x25..+0x26 padding
    std::uint8_t field_27;      // +0x27: std::uint8_t R
    std::uint8_t pad_28[0x200]; // +0x28..+0x227 padding
    std::uint64_t data_228[2];  // +0x228: std::uint64_t[2] R/W
    std::uint64_t data_238[2];  // +0x238: std::uint64_t[2] R/W
};
#pragma pack(pop)

// Struct for base register rax (from sub_5aba5c0 return) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct ThreadLocalFrameData {
    std::uint64_t field_0;       // +0x00: std::uint64_t R
    void* refcounted_ptr;        // +0x08: void* R/RW // refcounted (lock inc at +8)
    void* vtable_ptr;            // +0x10: void* R // vtable
    std::uint8_t pad_18[0x720];  // +0x18..+0x737 padding
    std::uint64_t base_ptr;      // +0x738: std::uint64_t R/W
    void* current_ptr;           // +0x740: void* R/RW/W
    void* end_ptr;               // +0x748: void* R/W
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad_00[0x8];     // +0x00..+0x07
    std::uint64_t xmm_save_0[2];  // +0x08: xmm save
    std::uint64_t xmm_save_1[2];  // +0x18: xmm save
    std::uint64_t xmm_save_2[2];  // +0x28: xmm save
    std::uint64_t xmm_save_3[2];  // +0x38: xmm save
    std::uint64_t xmm_save_4[2];  // +0x48: xmm save
    std::uint64_t xmm_save_5[2];  // +0x58: xmm save
    std::uint64_t xmm_save_6[2];  // +0x68: xmm save
    std::uint64_t saved_r13;      // +0x78: std::uint64_t W (r13)
    std::uint64_t saved_rcx;      // +0x80: std::uint64_t W (rcx)
    std::uint64_t saved_r14;      // +0x88: std::uint64_t W (r14)
    std::uint64_t saved_rax_1;    // +0x90: std::uint64_t W (rax)
    std::uint64_t saved_rax_2;    // +0x98: std::uint64_t W (rax)
    std::uint64_t saved_r8;       // +0xa0: std::uint64_t W (r8)
    std::uint64_t alloc_size;     // +0xa8: std::uint64_t W (alloc_size from 0x67cf5ef)
    std::uint64_t saved_rdx;      // +0xb0: std::uint64_t W (rdx)
    std::uint64_t saved_rcx_2;    // +0xb8: std::uint64_t W (rcx)
    std::uint8_t pad_c0[0x7];     // +0xc0..+0xc6
    std::uint8_t saved_dil2;      // +0xc7: std::uint8_t R/W
    std::uint64_t cookie;         // +0xc8: std::uint64_t W
    std::uint8_t xmm6_save;       // +0xd0: std::uint8_t R/W
};
#pragma pack(pop)

// Struct for base register rsp (stack) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct RspFrame {
    std::uint8_t pad_00[0x20];   // +0x00..+0x1f
    std::uint64_t error_code;    // +0x20: std::uint64_t W
    std::uint8_t pad_28[0x58];   // +0x28..+0x7f
    std::uint8_t rbp_offset;     // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(GlobalRenderContext, vtable) == 0x0, "sub_0x67cf410 rcx+0x0 field");
static_assert(sizeof(GlobalRenderContext) >= 0x8, "sub_0x67cf410 rcx sizeof lower bound");

static_assert(offsetof(ItemGroup, field_0) == 0x0, "sub_0x67cf410 rdx+0x0 field");
static_assert(offsetof(ItemGroup, refcounted_ptr_1) == 0x8, "sub_0x67cf410 rdx+0x8 field");
static_assert(offsetof(ItemGroup, field_10) == 0x10, "sub_0x67cf410 rdx+0x10 field");
static_assert(offsetof(ItemGroup, refcounted_ptr_2) == 0x18, "sub_0x67cf410 rdx+0x18 field");
static_assert(offsetof(ItemGroup, field_20) == 0x20, "sub_0x67cf410 rdx+0x20 field");
static_assert(offsetof(ItemGroup, field_24) == 0x24, "sub_0x67cf410 rdx+0x24 field");
static_assert(offsetof(ItemGroup, data_228) == 0x228, "sub_0x67cf410 rdx+0x228 field");
static_assert(offsetof(ItemGroup, data_238) == 0x238, "sub_0x67cf410 rdx+0x238 field");
static_assert(offsetof(ItemGroup, is_active) == 0x248, "sub_0x67cf410 rdx+0x248 field");
static_assert(sizeof(ItemGroup) >= 0x249, "sub_0x67cf410 rdx sizeof lower bound");

static_assert(offsetof(ItemSlot, field_0) == 0x0, "sub_0x67cf410 r12+0x0 field");
static_assert(offsetof(ItemSlot, field_10) == 0x10, "sub_0x67cf410 r12+0x10 field");
static_assert(offsetof(ItemSlot, field_20) == 0x20, "sub_0x67cf410 r12+0x20 field");
static_assert(offsetof(ItemSlot, field_24) == 0x24, "sub_0x67cf410 r12+0x24 field");
static_assert(offsetof(ItemSlot, field_27) == 0x27, "sub_0x67cf410 r12+0x27 field");
static_assert(offsetof(ItemSlot, data_228) == 0x228, "sub_0x67cf410 r12+0x228 field");
static_assert(offsetof(ItemSlot, data_238) == 0x238, "sub_0x67cf410 r12+0x238 field");
static_assert(sizeof(ItemSlot) >= 0x248, "sub_0x67cf410 r12 sizeof lower bound");

static_assert(offsetof(ThreadLocalFrameData, field_0) == 0x0, "sub_0x67cf410 rax+0x0 field");
static_assert(offsetof(ThreadLocalFrameData, refcounted_ptr) == 0x8, "sub_0x67cf410 rax+0x8 field");
static_assert(offsetof(ThreadLocalFrameData, vtable_ptr) == 0x10, "sub_0x67cf410 rax+0x10 field");
static_assert(offsetof(ThreadLocalFrameData, base_ptr) == 0x738, "sub_0x67cf410 rax+0x738 field");
static_assert(offsetof(ThreadLocalFrameData, current_ptr) == 0x740, "sub_0x67cf410 rax+0x740 field");
static_assert(offsetof(ThreadLocalFrameData, end_ptr) == 0x748, "sub_0x67cf410 rax+0x748 field");
static_assert(sizeof(ThreadLocalFrameData) >= 0x750, "sub_0x67cf410 rax sizeof lower bound");

static_assert(offsetof(StackFrame, xmm_save_0) == 0x8, "sub_0x67cf410 rbp+0x8 field");
static_assert(offsetof(StackFrame, xmm_save_1) == 0x18, "sub_0x67cf410 rbp+0x18 field");
static_assert(offsetof(StackFrame, xmm_save_2) == 0x28, "sub_0x67cf410 rbp+0x28 field");
static_assert(offsetof(StackFrame, xmm_save_3) == 0x38, "sub_0x67cf410 rbp+0x38 field");
static_assert(offsetof(StackFrame, xmm_save_4) == 0x48, "sub_0x67cf410 rbp+0x48 field");
static_assert(offsetof(StackFrame, xmm_save_5) == 0x58, "sub_0x67cf410 rbp+0x58 field");
static_assert(offsetof(StackFrame, xmm_save_6) == 0x68, "sub_0x67cf410 rbp+0x68 field");
static_assert(offsetof(StackFrame, saved_r13) == 0x78, "sub_0x67cf410 rbp+0x78 field");
static_assert(offsetof(StackFrame, saved_rcx) == 0x80, "sub_0x67cf410 rbp+0x80 field");
static_assert(offsetof(StackFrame, saved_r14) == 0x88, "sub_0x67cf410 rbp+0x88 field");
static_assert(offsetof(StackFrame, saved_rax_1) == 0x90, "sub_0x67cf410 rbp+0x90 field");
static_assert(offsetof(StackFrame, saved_rax_2) == 0x98, "sub_0x67cf410 rbp+0x98 field");
static_assert(offsetof(StackFrame, saved_r8) == 0xa0, "sub_0x67cf410 rbp+0xa0 field");
static_assert(offsetof(StackFrame, alloc_size) == 0xa8, "sub_0x67cf410 rbp+0xa8 field");
static_assert(offsetof(StackFrame, saved_rdx) == 0xb0, "sub_0x67cf410 rbp+0xb0 field");
static_assert(offsetof(StackFrame, saved_rcx_2) == 0xb8, "sub_0x67cf410 rbp+0xb8 field");
static_assert(offsetof(StackFrame, saved_dil2) == 0xc7, "sub_0x67cf410 rbp+0xc7 field");
static_assert(offsetof(StackFrame, cookie) == 0xc8, "sub_0x67cf410 rbp+0xc8 field");
static_assert(offsetof(StackFrame, xmm6_save) == 0xd0, "sub_0x67cf410 rbp+0xd0 field");
static_assert(sizeof(StackFrame) >= 0xd1, "sub_0x67cf410 rbp sizeof lower bound");

static_assert(offsetof(RspFrame, error_code) == 0x20, "sub_0x67cf410 rsp+0x20 field");
static_assert(offsetof(RspFrame, rbp_offset) == 0x80, "sub_0x67cf410 rsp+0x80 field");
static_assert(sizeof(RspFrame) >= 0x81, "sub_0x67cf410 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
extern "C" ThreadLocalFrameData* sub_5aba5c0(void);
extern "C" void sub_67cf1d0(void* dst, void* src);
extern "C" void sub_6694560(void* item);
extern "C" void sub_e935700(void* ptr);
extern "C" void sub_eec6ec0(void* dst, void* src, std::uint32_t size);
extern "C" void sub_5aba6d0(void* ctx, void* ptr, void* data);

// Forward declarations for boundary/unknown callees
extern "C" void sub_675cad0(void* dst, const void* src);
extern "C" void sub_9bc830(std::uint64_t size);
extern "C" void sub_75740(void);
extern "C" void sub_eec6e40(void);

// Vtable thunk at 0xF99FFA0 (sub_eea6040) - calls virtual function via rax
// We model this as a direct call through the vtable pointer
inline std::int32_t call_vtable_slot2(void* obj, std::uint8_t slot) {
    auto vtable = *static_cast<void***>(obj);
    using Fn = std::int32_t(*)(void*, std::uint8_t);
    return reinterpret_cast<Fn>(vtable[2])(obj, slot);
}
inline void* call_vtable_slot1_alloc(void* allocator, std::uint64_t size) {
    auto vtable = *static_cast<void***>(allocator);
    using Fn = void*(*)(void*, std::uint64_t);
    return reinterpret_cast<Fn>(vtable[1])(allocator, size);
}

// Data slot at 0x1233E1B0 - holds a pointer to an object with vtable
// Data slot at 0x1233E1A8 - holds a pointer to an allocator object
// Data slot at 0xF9A8C78 - function pointer for error handling

// Signature (x64 Microsoft ABI)
std::uintptr_t sub_67cf410(void* ctx, ItemGroup* group);

} // namespace native::helpers