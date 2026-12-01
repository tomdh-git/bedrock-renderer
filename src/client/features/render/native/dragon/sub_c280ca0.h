#pragma once

#include <cstdint>
#include <cstddef>

namespace native::dragon {

// Record layout for 0x80-byte pass records, keyed by +0x78 (signed u64 comparison)
// [proven] offsets/widths from disassembly; field names/meanings are [open]
#pragma pack(push, 1)
struct sub_c280ca0_record {
    std::uint8_t pad0x00[0x78];   // +0x00..+0x77 padding (no observed access)
    std::int64_t key;             // +0x78: signed key for stable_sort (jge at 0xc280d6b)
};
#pragma pack(pop)

static_assert(offsetof(sub_c280ca0_record, key) == 0x78, "sub_0xc280ca0 record+0x78 key");
static_assert(sizeof(sub_c280ca0_record) == 0x80, "sub_0xc280ca0 record size 0x80");

// Forward declarations for lifted callees
// sub_c280010: insertion sort on [first, last) of 0x80-byte records
void sub_c280010(void* first, void* last);

// sub_c281e50: merge sorted runs
// rcx = a0 (src base), rdx = a1 (dst end), r8 = a2 (dst base), r9 = a3 (count), [rsp+0xC0] = a4 (total limit)
uintptr_t sub_c281e50(void* a0, void* a1, void* a2, uintptr_t a3, uintptr_t a4);

// sub_c27ed70: free temporary buffer
uintptr_t sub_c27ed70(void* self);

// Boundary: vtable dispatch through data slot 0xF99FFA0 (holds sub_eea6040)
// rcx = object pointer, rax = vtable function pointer -> call via function pointer
// native::Boundary wrapper handles recording/replay in Shadow/Verify mode
using vtable_dispatch_t = void(void* obj);
inline void boundary_vtable_dispatch(void* obj, void* vtable_fn) {
    reinterpret_cast<vtable_dispatch_t*>(vtable_fn)(obj);
}

// Boundary: fatal error handler through data slot 0xF9A8C78
// Takes four zero arguments per disassembly
using fatal_fn = void(__cdecl*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);

// Signature (x64 Microsoft ABI) - matches entry disassembly:
// 0xc280cb0  mov rdi,rdx       -> rdi = last
// 0xc280cb3  mov r13,rcx       -> r13 = first
// 0xc280cb6  cmp r8,0x21       -> r8 = count
// 0xc280cc0  mov rsi,r9        -> rsi = temp buffer
extern "C" void sub_c280ca0(void* first, void* last, uintptr_t count, void* temp_buffer);

} // namespace native::dragon