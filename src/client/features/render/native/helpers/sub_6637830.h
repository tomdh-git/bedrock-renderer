#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
// rcx (a0): the "framebuilder" object this is a method of.
struct sub_6637830_rcx {
    std::uint64_t vtable;          // 0x00  R +0x0 via mov rax,[rcx]; R a0+0x8
    void* ref_counted_object;      // 0x08  R *(a0+0x8)+0x0 ; R *(a0+0x8)+0x4 ; R *(a0+0x30)+0x8
    std::uint8_t pad10[0x14];      // 0x10..0x24
    std::uint32_t frame_index;     // 0x24  R [rsi+0x24] (rsi==rcx=a0)
    std::uint8_t pad28[8];         // 0x28..0x30
    void* frame_state;             // 0x30  R *(a0+0x30)+0x0 ; R *(a0+0x30)+0x8 ; W lock inc [*(a0+0x30)+0x8]
    std::uint8_t pad38[0x10];      // 0x38..0x48
    void* frame_owner;             // 0x48  R [rsi+0x48]  (== a0->frame_owner)
    void* frame_context;           // 0x50  R [rsi+0x50]  (== a0->frame_context) ; W lock inc [*(a0+0x50)+0x8]
};
// rdx (a1): output object being built.
struct sub_6637830_rdx {
    void* vtable;                  // 0x00  W *(a2+0x0)->[0x0] stored to a1+0x0
    std::uint8_t pad8[0x30];       // 0x08..0x38 W zeroed by movups xmm0 x2
    std::uint8_t state;            // 0x38  W =2 ; W =3 ; R cmp state,2 / cmp state,3
    std::uint8_t pad39[7];         // 0x39..0x40
    std::uint32_t status;          // 0x40  W =0 ; W =0
    std::uint8_t pad44[4];         // 0x44..0x48
    std::uint64_t result;          // 0x48  W =0
    void* source;                  // 0x50  W =a2 (r8)
};
struct sub_6637830_r8 {            // r8 (a2): source object
    void* object;                  // 0x00  R [r8] ; R *(r8)+0x0
};
// Stack frame (rbp-based), size 0x68, rbp at rsp+0x60.
struct sub_6637830_stack {
    // [rbp-0x30] : 16 bytes { void* obj; std::uint32_t count; }  (an intrusive-refcounted handle)
    void* stack_obj;               // rbp-0x30
    std::uint32_t stack_count;     // rbp-0x28
    std::uint8_t state;            // rbp-0x18   (local "state", values 2 then 3)
    std::uint8_t pad19[7];         // rbp-0x19..0x20
    std::uint8_t phase;            // rbp-0x20   (local "phase", value 3)
    std::uint8_t pad21[3];         // rbp-0x1f..0x28 (align)
    void* frame_owner_slot;        // rbp-0x28  ... careful: same slot reused as stack_count
};
#pragma pack(pop)

// rbx (the returned object, alias of output+0x28 region): read as sub_6637830_rbx at [rbp-8] stored ... actually rbx=[rbp-8]
struct sub_6637830_rbx {
    void* first_vtable;            // 0x00
    void* second_vtable;           // 0x08
    std::uint8_t pad10[0x18];      // 0x10..0x28
    std::uint8_t phase;            // 0x28  W =3
    std::uint8_t pad29[0x17];      // 0x29..0x40
    std::uint32_t status;          // 0x40  W =0
    std::uint8_t pad44[4];         // 0x44..0x48
    std::uint64_t frame_index;     // 0x48  W =index
    std::uint8_t pad50[8];         // 0x50..0x58
    void* frame_owner;             // 0x58  W =owner value
};
struct sub_6637830_rdi {           // refcounted object with vtable + refs + weak_refs
    void* vtable;                  // 0x00  R [rdi] ; R [rdi] again (dtor vtable[0])
    std::uint32_t refs;            // 0x08  R/W lock inc ; R/W lock dec ; test ==1
    std::uint32_t weak_refs;       // 0x0c  R/W lock dec ; test ==1
};
static_assert(offsetof(sub_6637830_rcx, ref_counted_object)==8);
static_assert(offsetof(sub_6637830_rcx, frame_index)==0x24);
static_assert(offsetof(sub_6637830_rcx, frame_state)==0x30);
static_assert(offsetof(sub_6637830_rcx, frame_owner)==0x48);
static_assert(offsetof(sub_6637830_rcx, frame_context)==0x50);
static_assert(offsetof(sub_6637830_rdx, vtable)==0);
static_assert(offsetof(sub_6637830_rdx, state)==0x38);
static_assert(offsetof(sub_6637830_rdx, status)==0x40);
static_assert(offsetof(sub_6637830_rdx, result)==0x48);
static_assert(offsetof(sub_6637830_rdx, source)==0x50);
static_assert(offsetof(sub_6637830_rbx, phase)==0x28);
static_assert(offsetof(sub_6637830_rbx, status)==0x40);
static_assert(offsetof(sub_6637830_rbx, frame_index)==0x48);
static_assert(offsetof(sub_6637830_rbx, frame_owner)==0x58);
static_assert(offsetof(sub_6637830_rdi, refs)==8);
static_assert(offsetof(sub_6637830_rdi, weak_refs)==0xc);

using FrameDone = void(__fastcall*)(void*);
using Sub6637830 = void*;
Sub6637830 sub_6637830(void* self, void* output, void* source);

} // namespace native::helpers
