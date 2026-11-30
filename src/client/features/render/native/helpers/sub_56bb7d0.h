#pragma once


namespace native::helpers {

// Typed state layout(s) for sub_56bb7d0, reverse-engineered from the disassembly
// of [0x56bb7d0, 0x56bba3a), Minecraft Windows 1.26.62.01. Offsets and widths are
// fixed by the instruction operands; field names describe the role proven by the
// reads and writes. Structs are packed so each field sits at its observed offset;
// sizeof is a lower bound because the real object may carry alignment padding.

// Frame object addressed through RDX = self: control-block pointer at +0x00, tag
// byte at +0x18.
#pragma pack(push, 1)
struct sub_56bb7d0_rdx {
    void* control;                       // +0x00  R   (object pointer)
    std::uint8_t pad0x08[0x10];          // +0x08..+0x17 padding
    std::uint8_t tag;                    // +0x18  R/W (state tag, compared against 4)
};
#pragma pack(pop)

// RCX carries the switch index (low 32 bits of the loaded dword at self+0x0).
struct sub_56bb7d0_rcx {
    std::uint32_t index;                 // +0x00  switch index
};

// 16-byte vector value carried in R8 (loaded via movups).
struct sub_56bb7d0_r8 {
    std::uint64_t f0[2];                 // +0x00  two u64 lanes (movups source/dest)
};

// Object addressed through RDI: control-block pointer at +0x00, tag byte at +0x18.
#pragma pack(push, 1)
struct sub_56bb7d0_rdi {
    void* control;                       // +0x00  R   (-> control block at rdi+8)
    std::uint8_t pad0x08[0x10];          // +0x08..+0x17 padding
    std::uint8_t tag;                    // +0x18  R/W (state tag)
};
#pragma pack(pop)

// Shared-pointer control block addressed through RSI: vtable pointer at +0x00,
// strong counter at +0x08, weak counter at +0x0C.
#pragma pack(push, 1)
struct sub_56bb7d0_rsi {
    void* vftable;                       // +0x00  R   (destructor/deallocator slots)
    std::uint32_t strong;                // +0x08  RMW (lock dec)
    std::uint32_t weak;                  // +0x0C  RMW (lock dec)
};
#pragma pack(pop)

// Object pointed at by RAX (reloaded from RDX control block): tag byte at +0x18.
#pragma pack(push, 1)
struct sub_56bb7d0_rax {
    std::uint8_t pad0x00[0x18];          // +0x00..+0x17 padding
    std::uint8_t tag;                    // +0x18  W   (state tag written: 0, 3, 4)
};
#pragma pack(pop)

// Stack frame: cookie at +0x30, two 8-byte spill slots at +0x20 and +0x28.
struct sub_56bb7d0_rsp {
    std::uint8_t pad0x00[0x20];          // +0x00..+0x1f padding
    std::uint8_t pad0x20[0x8];           // +0x20..+0x27 spill slot (u64, R/W via r8)
    std::uint8_t pad0x28[0x8];           // +0x28..+0x2f spill slot (u64, R/W via r8)
    std::uint64_t cookie;                // +0x30  R/W (stack cookie)
};
#pragma pack(pop)

static_assert(offsetof(sub_56bb7d0_rdx, control) == 0x0, "sub_0x56bb7d0 rdx+0x0 field");
static_assert(offsetof(sub_56bb7d0_rdx, tag) == 0x18, "sub_0x56bb7d0 rdx+0x18 field");
static_assert(sizeof(sub_56bb7d0_rdx) >= 0x19, "sub_0x56bb7d0 rdx sizeof lower bound");

static_assert(offsetof(sub_56bb7d0_rcx, index) == 0x0, "sub_0x56bb7d0 rcx+0x0 field");
static_assert(sizeof(sub_56bb7d0_rcx) >= 0x4, "sub_0x56bb7d0 rcx sizeof lower bound");

static_assert(offsetof(sub_56bb7d0_r8, f0) == 0x0, "sub_0x56bb7d0 r8+0x0 field");
static_assert(sizeof(sub_56bb7d0_r8) >= 0x10, "sub_0x56bb7d0 r8 sizeof lower bound");

static_assert(offsetof(sub_56bb7d0_rdi, control) == 0x0, "sub_0x56bb7d0 rdi+0x0 field");
static_assert(offsetof(sub_56bb7d0_rdi, tag) == 0x18, "sub_0x56bb7d0 rdi+0x18 field");
static_assert(sizeof(sub_56bb7d0_rdi) >= 0x19, "sub_0x56bb7d0 rdi sizeof lower bound");

static_assert(offsetof(sub_56bb7d0_rsi, vftable) == 0x0, "sub_0x56bb7d0 rsi+0x0 field");
static_assert(offsetof(sub_56bb7d0_rsi, strong) == 0x8, "sub_0x56bb7d0 rsi+0x8 field");
static_assert(offsetof(sub_56bb7d0_rsi, weak) == 0xc, "sub_0x56bb7d0 rsi+0xc field");
static_assert(sizeof(sub_56bb7d0_rsi) >= 0x10, "sub_0x56bb7d0 rsi sizeof lower bound");

static_assert(offsetof(sub_56bb7d0_rax, tag) == 0x18, "sub_0x56bb7d0 rax+0x18 field");
static_assert(sizeof(sub_56bb7d0_rax) >= 0x19, "sub_0x56bb7d0 rax sizeof lower bound");

static_assert(offsetof(sub_56bb7d0_rsp, cookie) == 0x30, "sub_0x56bb7d0 rsp+0x30 field");
static_assert(sizeof(sub_56bb7d0_rsp) >= 0x38, "sub_0x56bb7d0 rsp sizeof lower bound");

// x64 Microsoft ABI: RDX = self (frame object); return value unused (void). The
// prologue cites pushes of r14, rsi, rdi, rbx at 0x56bb7d0..0x56bb7d5.
void sub_56bb7d0(void* self);

} // namespace native::helpers
