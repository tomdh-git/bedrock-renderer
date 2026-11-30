#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c2838a0, reverse-engineered from the disassembly
// of [0xc2838a0, 0xc283cd8), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands; field names/meanings are our choice.
// One struct per base register that is dereferenced. Packed (#pragma pack(1)) so offsetof matches
// observed offsets exactly; sizeof is a lower bound (real object may have compiler padding).

// Struct for base register rcx (the `self` object, dereferenced in this function).
#pragma pack(push, 1)
struct sub_c2838a0_rcx {
    void* first_child;   // +0x00: void* R  (0xc283911:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f
    void* child;   // +0x10: void* R  (0xc283908:R)
    std::uint8_t pad0x18[0x1];   // +0x18
    std::uint8_t flags;   // +0x19: std::uint8_t R  (0xc2838b5:R, 0xc283902:R)
    std::uint8_t pad0x1a[0x1e];   // +0x1a..+0x37
    void* obj38;   // +0x38: void* R  (0xc283c0e:R)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47
    std::uint8_t tag48;   // +0x48: std::uint8_t R  (0xc283bf0:R)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f
    std::uint8_t tag50;   // +0x50: std::uint8_t R  (0xc283be7:R)
    std::uint8_t pad0x51[0x1ff];   // +0x51..+0x24f
    std::uint8_t flag250;   // +0x250: std::uint8_t R  (0xc283bd4:R)
    std::uint8_t pad0x251[0x7];   // +0x251..+0x257
    std::uint8_t flag258;   // +0x258: std::uint8_t R  (0xc283bcb:R)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f
    void* bufA;   // +0x260: void* R/W  (0xc283b79:R, 0xc283bc0:W)
    std::uint8_t pad0x268[0x8];   // +0x268..+0x26f
    std::uint64_t bufA_end;   // +0x270: std::uint64_t R/W  (0xc283b85:R, 0xc283bc0:W, 0xc283bc3:W)
    std::uint64_t listB_head;   // +0x278: std::uint64_t R/W  (0xc283aa9:R, 0xc283bc0:W - actually listB at 0xc283b6b W)
    void* listB_end;   // +0x280: void* R/W
    std::uint64_t listB_bufend;   // +0x288: std::uint64_t R/W  (0xc283b34:R)
    std::uint64_t listC_head;   // +0x290: std::uint64_t R/W  (0xc2839e9:R)
    void* listC_end;   // +0x298: void* R/W
    std::uint64_t listC_bufend;   // +0x2a0: std::uint64_t R/W  (0xc283a64:R)
    void* listD_head;   // +0x2a8: void* R/W  (0xc283919:R)
    void* listD_end;   // +0x2b0: void* R/W
    std::uint64_t listD_bufend;   // +0x2b8: std::uint64_t R/W  (0xc2839a4:R)
};
#pragma pack(pop)

// Struct for base register r12 (a list head slot: &self->listD_head / &self->listC_head / &self->listB_head).
#pragma pack(push, 1)
struct sub_c2838a0_r12 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (head pointer, end pointer)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (buffer end)
};
#pragma pack(pop)

// Struct for base register r14 (a refcounted object released via vfptr[0]/vfptr[1]).
#pragma pack(push, 1)
struct sub_c2838a0_r14 {
    void* vfptr;   // +0x00: void* R
    std::uint32_t refcount;   // +0x08: std::uint32_t RW (lock dec)
    std::uint32_t count0xC;   // +0x0c: std::uint32_t RW (lock dec)
};
#pragma pack(pop)

// Signature (x64 Microsoft ABI). The prologue saves r15,r14,r13,r12,rsi,rdi,rbp,rbx and
// the only real return path returns with RAX undefined on entry, so the lifted function
// returns 0 on that path; the noreturn fail path never returns.
uintptr_t sub_c2838a0(void* self);

} // namespace native::helpers

static_assert(offsetof(native::helpers::sub_c2838a0_rcx, first_child) == 0x0, "rcx+0x0");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, child) == 0x10, "rcx+0x10");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, flags) == 0x19, "rcx+0x19");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, obj38) == 0x38, "rcx+0x38");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, tag48) == 0x48, "rcx+0x48");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, tag50) == 0x50, "rcx+0x50");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, flag250) == 0x250, "rcx+0x250");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, flag258) == 0x258, "rcx+0x258");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, bufA) == 0x260, "rcx+0x260");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, bufA_end) == 0x270, "rcx+0x270");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, listB_head) == 0x278, "rcx+0x278");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, listB_end) == 0x280, "rcx+0x280");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, listB_bufend) == 0x288, "rcx+0x288");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, listC_head) == 0x290, "rcx+0x290");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, listC_end) == 0x298, "rcx+0x298");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, listC_bufend) == 0x2a0, "rcx+0x2a0");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, listD_head) == 0x2a8, "rcx+0x2a8");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, listD_end) == 0x2b0, "rcx+0x2b0");
static_assert(offsetof(native::helpers::sub_c2838a0_rcx, listD_bufend) == 0x2b8, "rcx+0x2b8");
static_assert(sizeof(native::helpers::sub_c2838a0_rcx) >= 0x2c0, "rcx sizeof lower bound");

static_assert(offsetof(native::helpers::sub_c2838a0_r12, f0) == 0x0, "r12+0x0");
static_assert(offsetof(native::helpers::sub_c2838a0_r12, f10) == 0x10, "r12+0x10");
static_assert(sizeof(native::helpers::sub_c2838a0_r12) >= 0x18, "r12 sizeof lower bound");

static_assert(offsetof(native::helpers::sub_c2838a0_r14, vfptr) == 0x0, "r14+0x0");
static_assert(offsetof(native::helpers::sub_c2838a0_r14, refcount) == 0x8, "r14+0x8");
static_assert(offsetof(native::helpers::sub_c2838a0_r14, count0xC) == 0xc, "r14+0xc");
static_assert(sizeof(native::helpers::sub_c2838a0_r14) >= 0x10, "r14 sizeof lower bound");
