#pragma once

// Layout of the `this` object read by sub_0x45eb70 (rcx), reverse-engineered from the
// disassembly of [0x45eb70, 0x45eb81), Minecraft Windows 1.26.62.01. The function reads
// the object's vtable pointer at self+0x00, then reads vtable[9] at vtable+0x48 (the
// latter is a read into the vtable array, not a field of this object). Only the offset
// the function touches on the `this` object is declared; the rest is padding.
#pragma pack(push, 1)
struct sub_45eb70_state {
    void* vptr;  // +0x00  object's vtable pointer (read by `mov rax,[rcx]`)
};               // sizeof == 0x08
#pragma pack(pop)

// Layout constants (one per offset the function touches on the `this` object).
static constexpr size_t kOffVptr = 0x00;

// Layout assertions.
static_assert(offsetof(sub_45eb70_state, vptr) == kOffVptr, "sub_0x45eb70 reads self+0x00 vptr");
static_assert(sizeof(sub_45eb70_state) == 0x08, "sub_0x45eb70_state size");

// sub_0x45eb70(void* this = rcx) -> tail-call vtable[9](this), return its result.
// The vtable[9] target is runtime-determined (virtual-call thunk through boundary
// sub_eea6040, data slot 0xF99FFA0); it is not a fixed lift/boundary address, so the
// call is modeled as an indirect call through the loaded vtable slot. Exact x64 ABI:
// this pointer in rcx, 8-byte return in rax.
namespace native {
void* sub_45eb70(void* thisPtr);
}
