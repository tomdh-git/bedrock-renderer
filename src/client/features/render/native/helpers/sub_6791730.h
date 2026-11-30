#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6791730, reverse-engineered from the disassembly
// of [0x6791730, 0x6791877), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field names follow the role the
// instructions give them.
//
// Released objects match MSVC _Ref_count_base-compatible control blocks:
// +0x00 vptr, +0x08 strong count (`lock dec dword ptr [p+8]`), +0x0C weak count
// (`lock dec dword ptr [p+0xC]`). When the strong count reaches zero the function
// calls vtable[0](p); when the weak count then reaches zero it calls vtable[1](p).
// Both calls go through IAT slot 0xF99FFA0, a `jmp rax` forwarder to the loaded
// vtable slot, so they are direct vtable calls in the lifted source.

#pragma pack(push, 1)
// vtable object reached through a released pointer (+0x00/+0x08 reads)
struct sub_6791730_rax {
    std::uintptr_t (*slot0)(struct sub_6791730_rdi*);   // +0x00: slot 0, loaded at 0x679175c/0x67917c1/0x6791806/0x679183a
    std::uintptr_t (*slot1)(struct sub_6791730_rdi*);   // +0x08: slot 1, loaded at 0x6791771/0x67917d6/0x679181b/0x679184f
};
#pragma pack(pop)

#pragma pack(push, 1)
// released ref-counted object
struct sub_6791730_rdi {
    struct sub_6791730_rax* vtable;   // +0x00: vptr (0x6791759/0x67917be/0x6791803/0x6791818:R); selects the slot called
    std::uint32_t strong;             // +0x08: strong count, `lock dec dword ptr [p+8]` (0x6791753/0x67917b8/0x67917fd:RW)
    std::uint32_t weak;               // +0x0c: weak count, `lock dec dword ptr [p+0xC]` (0x6791768/0x67917cd/0x6791812:RW)
};
#pragma pack(pop)

#pragma pack(push, 1)
// list entry, stride 0x28
struct sub_6791730_rbx {
    std::uint8_t pad0x00[0x08];          // +0x00..0x07: no access in this function
    struct sub_6791730_rdi* target;      // +0x08: released when kind == 2 (0x67917af:R)
    std::uint8_t pad0x10[0x08];          // +0x10..0x17: no access in this function
    std::uint8_t kind;                   // +0x18: compared to 2 (0x67917a9:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
// &self + 0xE8, used by block 15 to clear the list
struct sub_6791730_r14 {
    std::uint64_t head_end[2];   // +0x00: 16-byte zero store (0x67917e8:W) clears list_head + list_end
    std::uint64_t f10;           // +0x10: zeroed (0x67917ec:W) clears self+0xF8
};
#pragma pack(pop)

#pragma pack(push, 1)
// the object passed in RCX (== RSI on entry)
struct sub_6791730_rcx {
    std::uint8_t pad0x00[0x08];                  // +0x00..0x07: no access in this function
    struct sub_6791730_rdi* next;                // +0x08: tail-released at the end (0x6791828:R, 0x6791831:RW)
    std::uint8_t pad0x10[0x08];                  // +0x10..0x17: no access in this function
    struct sub_6791730_rdi* child;               // +0x18: released (0x67917f4:R)
    std::uint8_t pad0x20[0xc8];                  // +0x20..0xe7: no access in this function
    struct sub_6791730_rbx* list_head;           // +0xe8: first entry (0x679177e:R, 0x679178a:R)
    struct sub_6791730_rbx* list_end;            // +0xf0: end sentinel (0x6791791:R)
    std::uint8_t pad0xf8[0x18];                  // +0xf8..0x10f: +0xf8 zeroed via the r14 view at 0x67917ec
    struct sub_6791730_rdi* release_target;      // +0x110: released first if type_flag == 3 (0x6791747:R)
    std::uint8_t type_flag;                      // +0x118: compared to 3 (0x679173e:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_6791730_rcx, next) == 0x8, "sub_6791730 rcx+0x08 field");
static_assert(offsetof(sub_6791730_rcx, child) == 0x18, "sub_6791730 rcx+0x18 field");
static_assert(offsetof(sub_6791730_rcx, list_head) == 0xe8, "sub_6791730 rcx+0xe8 field");
static_assert(offsetof(sub_6791730_rcx, list_end) == 0xf0, "sub_6791730 rcx+0xf0 field");
static_assert(offsetof(sub_6791730_rcx, release_target) == 0x110, "sub_6791730 rcx+0x110 field");
static_assert(offsetof(sub_6791730_rcx, type_flag) == 0x118, "sub_6791730 rcx+0x118 field");
static_assert(sizeof(sub_6791730_rcx) >= 0x119, "sub_6791730 rcx sizeof lower bound");

static_assert(offsetof(sub_6791730_r14, head_end) == 0x0, "sub_6791730 r14+0x0 field");
static_assert(offsetof(sub_6791730_r14, f10) == 0x10, "sub_6791730 r14+0x10 field");
static_assert(sizeof(sub_6791730_r14) == 0x18, "sub_6791730 r14 size");

static_assert(offsetof(sub_6791730_rax, slot0) == 0x0, "sub_6791730 rax+0x0 field");
static_assert(offsetof(sub_6791730_rax, slot1) == 0x8, "sub_6791730 rax+0x8 field");
static_assert(sizeof(sub_6791730_rax) == 0x10, "sub_6791730 rax size");

static_assert(offsetof(sub_6791730_rbx, target) == 0x8, "sub_6791730 rbx+0x08 field");
static_assert(offsetof(sub_6791730_rbx, kind) == 0x18, "sub_6791730 rbx+0x18 field");
static_assert(sizeof(sub_6791730_rbx) >= 0x19, "sub_6791730 rbx sizeof lower bound");

static_assert(offsetof(sub_6791730_rdi, vtable) == 0x0, "sub_6791730 rdi+0x0 field");
static_assert(offsetof(sub_6791730_rdi, strong) == 0x8, "sub_6791730 rdi+0x08 field");
static_assert(offsetof(sub_6791730_rdi, weak) == 0xc, "sub_6791730 rdi+0x0c field");
static_assert(sizeof(sub_6791730_rdi) == 0x10, "sub_6791730 rdi size");

// Signature (x64 Microsoft ABI): RCX = self.
// Returns the tail-called vtable[1](self->next) result, or `result` (0 where the
// original leaves RAX undefined) on the plain ret path.
// 0x6791730  push r15; 0x6791732  push r14; 0x6791734  push rsi; 0x6791735  push rdi
uintptr_t sub_6791730(void* self);

} // namespace native::helpers
