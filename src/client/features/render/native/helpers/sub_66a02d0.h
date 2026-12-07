#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for 0x66a02d0, Minecraft Windows 1.26.62.01.
// Offsets, widths and signedness come from the instruction operands.
// Field names describe the observed use; a packed layout keeps every field at
// its observed offset and offsetof() matches the disassembly.

#pragma pack(push, 1)
// Output object (first argument, later held in rsi) and map node visited in rcx.
struct sub_66a02d0_rcx {
    std::uint64_t f0;   // +0x00 self hash  /  node next link        (0x66a03b7:W, 0x66a0434:R)
    std::uint64_t f8;   // +0x08 combined secondary hash             (0x66a064f:W)
    std::uint64_t f10;  // +0x10 key data pointer / inline buffer    (0x66a0450:R, 0x66a0460:R)
    std::uint8_t pad0x18[0x8];
    std::uint64_t f20;  // +0x20 key length                          (0x66a0440:R)
    std::uint64_t f28;  // +0x28 key capacity                        (0x66a0449:R)
    std::uint64_t f30;  // +0x30 value data pointer / inline buffer  (0x66a04fe:R, 0x66a0510:R)
    std::uint8_t pad0x38[0x8];
    std::uint64_t f40;  // +0x40 value length                        (0x66a0514:R)
    std::uint64_t f48;  // +0x48 value capacity                      (0x66a04f7:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Name argument held in rdx at entry (std::string-like view).
struct sub_66a02d0_rdx {
    std::uint64_t f0;   // +0x00 character data                     (0x66a030c:R)
    std::uint64_t f8;   // +0x08 character count                    (0x66a02f9:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Frame area based on rsp/rbp (rbp == rsp + 0x80).
struct sub_66a02d0_frame {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;  // +0x20 scratch slot                       (0x66a0706:W)
    std::uint8_t pad0x28[0x20];
    std::uint64_t f48;  // +0x48 adjacent container field           (0x66a05bc:R)
    std::uint8_t pad0x50[0x20];
    std::uint64_t f70;  // +0x70 saved second argument              (0x66a03c2:W, 0x66a0653:R)
    std::uint8_t pad0x78[0x7];
    std::uint8_t f7f;   // +0x7f scratch byte                       (0x66a03be:R)
    std::uint64_t f80;  // +0x80 frame marker                       (0x66a02eb:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Temporary container returned by sub_aa710 (base rbp-0x50, not rsp-relative).
struct sub_66a02d0_tmp {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8;   // +0x08 sentinel node pointer              (0x66a03cf:R, 0x66a0641:R)
    std::uint8_t pad0x10[0x8];
    std::uint64_t f18;  // +0x18 block pointer                      (0x66a0657:R)
    std::uint8_t pad0x20[0x8];
    std::uint64_t f28;  // +0x28 block end pointer                  (0x66a0660:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Node returned by the container iteration (base rdi while freeing).
struct sub_66a02d0_rdi {
    std::uint64_t f0;   // +0x00 next node                          (0x66a0620:R)
    std::uint8_t pad0x08[0x8];
    std::uint8_t f10;   // +0x10 embedded key object                (0x66a0623:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
// Nested container block (base rax while freeing the second map).
struct sub_66a02d0_rax {
    std::uint64_t f0;   // +0x00 first node                         (0x66a0617:R)
    std::uint64_t f8;   // +0x08 sentinel pointer                   (0x66a060c:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_66a02d0_rcx, f0) == 0x0, "sub_66a02d0 rcx+0x0");
static_assert(offsetof(sub_66a02d0_rcx, f8) == 0x8, "sub_66a02d0 rcx+0x8");
static_assert(offsetof(sub_66a02d0_rcx, f10) == 0x10, "sub_66a02d0 rcx+0x10");
static_assert(offsetof(sub_66a02d0_rcx, f20) == 0x20, "sub_66a02d0 rcx+0x20");
static_assert(offsetof(sub_66a02d0_rcx, f28) == 0x28, "sub_66a02d0 rcx+0x28");
static_assert(offsetof(sub_66a02d0_rcx, f30) == 0x30, "sub_66a02d0 rcx+0x30");
static_assert(offsetof(sub_66a02d0_rcx, f40) == 0x40, "sub_66a02d0 rcx+0x40");
static_assert(offsetof(sub_66a02d0_rcx, f48) == 0x48, "sub_66a02d0 rcx+0x48");
static_assert(offsetof(sub_66a02d0_rdx, f0) == 0x0, "sub_66a02d0 rdx+0x0");
static_assert(offsetof(sub_66a02d0_rdx, f8) == 0x8, "sub_66a02d0 rdx+0x8");
static_assert(offsetof(sub_66a02d0_frame, f20) == 0x20, "sub_66a02d0 frame+0x20");
static_assert(offsetof(sub_66a02d0_frame, f48) == 0x48, "sub_66a02d0 frame+0x48");
static_assert(offsetof(sub_66a02d0_frame, f70) == 0x70, "sub_66a02d0 frame+0x70");
static_assert(offsetof(sub_66a02d0_frame, f7f) == 0x7f, "sub_66a02d0 frame+0x7f");
static_assert(offsetof(sub_66a02d0_frame, f80) == 0x80, "sub_66a02d0 frame+0x80");
static_assert(offsetof(sub_66a02d0_tmp, f8) == 0x8, "sub_66a02d0 tmp+0x8");
static_assert(offsetof(sub_66a02d0_tmp, f18) == 0x18, "sub_66a02d0 tmp+0x18");
static_assert(offsetof(sub_66a02d0_tmp, f28) == 0x28, "sub_66a02d0 tmp+0x28");
static_assert(offsetof(sub_66a02d0_rdi, f0) == 0x0, "sub_66a02d0 rdi+0x0");
static_assert(offsetof(sub_66a02d0_rdi, f10) == 0x10, "sub_66a02d0 rdi+0x10");
static_assert(offsetof(sub_66a02d0_rax, f0) == 0x0, "sub_66a02d0 rax+0x0");
static_assert(offsetof(sub_66a02d0_rax, f8) == 0x8, "sub_66a02d0 rax+0x8");

// x64 ABI: rcx = output object, rdx = name string view, r8 = second argument.
// Returns the output object pointer held in rax.
std::uintptr_t sub_66a02d0(void* a0, const void* a1, void* a2);

} // namespace native::helpers
