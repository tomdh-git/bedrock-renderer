#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for destroyFrameBuffer slot 41 (release swap chain,
// window-list swap-remove), reverse-engineered from the disassembly of
// [0xe817c00, 0xe817ce5), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come from the instruction operands; field names describe the role
// the listing proves.
//
// Base register rcx (a0, RendererContextD3D12*). Packed so every field sits at
// its observed offset; the real object may carry extra alignment padding, so
// sizeof is a lower bound.
#pragma pack(push, 1)
struct sub_e817c00_rcx {
    void*          f0;                    // +0x00  mov rax,[rsi]                         vtable pointer (0xe817c27)
    std::uint8_t   pad0x08[0x2F0];        // +0x08..+0x2F7
    std::uint16_t  f2f8;                  // +0x2F8  mov [rsi+0x2F8],cx / cmp cx,2        window count (16-bit store/cmp; the dword load at 0xe817ca5 only consumes its low half)
    std::uint16_t  f2fa;                  // +0x2FA  movzx ...[rsi+rcx*2+0x2FA]           first u16 element of the slot-index table
    std::uint8_t   pad0x2fc[0x19C5C];     // +0x2FC..+0x19F57
    std::uint8_t*  f19f58;                // +0x19F58 mov [rsi+0x19F58],rax               frame pointer from sub_e81ac80 (0xe817c58)
    std::uint8_t   pad0x19f60[0xC7D738];  // +0x19F60..+0xC97697
    std::uint8_t   fc97698;               // +0xC97698 lea rdx,[rsi+0xC97698]             base of the 0x68-stride swap-entry array (0xe817cba)
    std::uint8_t   pad0xc97699[0x31BCF];  // +0xC97699..+0xCC9267
    std::uint8_t   fcc9268;               // +0xCC9268 lea rdi,[rsi+0xCC9268]             queue-manager base passed to sub_e80ecb0/sub_e81ac80 (0xe817c3c)
};
#pragma pack(pop)

// Base register rax: a vtable pointer. Two slots are read and called through
// the guarded thunk: slot 61 (offset 0x1E8) of a0's vtable and slot 2
// (offset 0x10) of the entry's object vtable.
#pragma pack(push, 1)
struct sub_e817c00_rax {
    std::uint8_t pad0x00[0x10];           // +0x00..+0x0F
    void*        f10;                     // +0x10  mov rax,[rax+0x10]                  vtable slot 2 (0xe817c6b)
    std::uint8_t pad0x18[0x1D0];          // +0x18..+0x1E7
    void*        f1e8;                    // +0x1E8 mov rax,[rax+0x1E8]                 vtable slot 61 (0xe817c2a)
};
#pragma pack(pop)

// Base register rbx: one 0x68-stride entry of the swap-entry array at
// a0+0xC97698, selected by the zero-extended 16-bit handle a1.
#pragma pack(push, 1)
struct sub_e817c00_rbx {
    std::uint8_t  pad0x00[0x10];          // +0x00..+0x0F
    std::uint16_t f10;                    // +0x10  mov word ptr [rbx+0x10],0xFFFF        (0xe817c8d)
    std::uint8_t  pad0x12[0x6];           // +0x12..+0x17
    void*         f18;                    // +0x18  mov rcx,[rbx+0x18] / mov qword ptr [rbx+0x18],0 (0xe817c5f, 0xe817c75)
    std::uint64_t f20;                    // +0x20  mov qword ptr [rbx+0x20],0            (0xe817c7d)
    std::uint8_t  pad0x28[0x8];           // +0x28..+0x2F
    std::uint16_t f30;                    // +0x30  movzx eax,word ptr [rbx+0x30] / mov word ptr [rbx+0x30],0xFFFF (0xe817c93, 0xe817c97)
    std::uint8_t  pad0x32[0x1];           // +0x32
    std::uint8_t  f33;                    // +0x33  mov byte ptr [rbx+0x33],0             (0xe817c85)
    std::uint8_t  pad0x34[0x30];          // +0x34..+0x63
    std::uint8_t  f64;                    // +0x64  mov byte ptr [rbx+0x64],0             (0xe817c89)
};
#pragma pack(pop)

static_assert(offsetof(sub_e817c00_rcx, f0) == 0x0, "sub_e817c00 rcx+0x0");
static_assert(offsetof(sub_e817c00_rcx, f2f8) == 0x2F8, "sub_e817c00 rcx+0x2F8");
static_assert(offsetof(sub_e817c00_rcx, f2fa) == 0x2FA, "sub_e817c00 rcx+0x2FA");
static_assert(offsetof(sub_e817c00_rcx, f19f58) == 0x19F58, "sub_e817c00 rcx+0x19F58");
static_assert(offsetof(sub_e817c00_rcx, fc97698) == 0xC97698, "sub_e817c00 rcx+0xC97698");
static_assert(offsetof(sub_e817c00_rcx, fcc9268) == 0xCC9268, "sub_e817c00 rcx+0xCC9268");
static_assert(sizeof(sub_e817c00_rcx) >= 0xCC9269, "sub_e817c00 rcx sizeof lower bound");

static_assert(offsetof(sub_e817c00_rax, f10) == 0x10, "sub_e817c00 rax+0x10");
static_assert(offsetof(sub_e817c00_rax, f1e8) == 0x1E8, "sub_e817c00 rax+0x1E8");
static_assert(sizeof(sub_e817c00_rax) >= 0x1F0, "sub_e817c00 rax sizeof lower bound");

static_assert(offsetof(sub_e817c00_rbx, f10) == 0x10, "sub_e817c00 rbx+0x10");
static_assert(offsetof(sub_e817c00_rbx, f18) == 0x18, "sub_e817c00 rbx+0x18");
static_assert(offsetof(sub_e817c00_rbx, f20) == 0x20, "sub_e817c00 rbx+0x20");
static_assert(offsetof(sub_e817c00_rbx, f30) == 0x30, "sub_e817c00 rbx+0x30");
static_assert(offsetof(sub_e817c00_rbx, f33) == 0x33, "sub_e817c00 rbx+0x33");
static_assert(offsetof(sub_e817c00_rbx, f64) == 0x64, "sub_e817c00 rbx+0x64");
static_assert(sizeof(sub_e817c00_rbx) >= 0x65, "sub_e817c00 rbx sizeof lower bound");

// x64 Microsoft ABI: rcx = a0 (RendererContextD3D12*), dx = a1 (16-bit handle).
// No meaningful return value (the epilog is add rsp / pops / ret).
void sub_e817c00(void* a0, std::uint16_t a1);

} // namespace native::helpers
