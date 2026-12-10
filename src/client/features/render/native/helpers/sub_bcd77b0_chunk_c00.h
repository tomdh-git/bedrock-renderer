#pragma once

// LIFT 0xbcd77b0 size 0x33b4 1.26.62.01 sub_bcd77b0
// CHUNK 0xbcd77b0..0xbcd8fac


#include "client/features/render/native/Lift.h"

namespace native {

// Forward declarations for callees in the lift set
void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
void sub_eec5870(void* rcx, int edx);
void sub_9bd2e0(void* rcx);
void sub_5698290(void* rcx, void* rdx, void* r8);
void sub_56a8550(void* rcx, void* rdx, void* r8, void* r9);
void sub_e935700(void* rcx, void* rdx, uint32_t r8d);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_bc9c990(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28, void* rsp30, void* rsp38, void* rsp40, void* rsp48);
void sub_19932c0(void* rcx, void* rdx, int r8d);
void sub_56b8630(void* rcx, void* rdx, void* r8, void* r9);
void sub_56c9080(void* rcx, void* rdx, void* r8, void* r9, void* rsp20);
void sub_568ad40(void* rcx, void* rdx);
void sub_56c9fc0(void* rcx, void* rdx);
void sub_568c420(void* rcx, void* rdx);
void sub_5693a80(void* rcx, void* rdx);
void sub_56ca5e0(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec6ec0(void* rcx, void* rdx, void* r8);
void sub_56c9570(void* rcx);
void sub_56c9740(void* rcx);
void sub_9d6d0(void* rcx, int edx, void* r8, void* r9);
void sub_2679a0(void* rcx, void* r8);
void sub_5668ac0(void* rcx, void* rdx, void* r8);
void sub_56d5810(void* rcx);
void sub_9bd3c0(void* rcx);

// Boundary callees (wrappers in native::boundary)
namespace boundary {
    void sub_73150(void* rcx);
    void sub_75720();
    void sub_75740();
    void sub_78ed0();
    void sub_79580(void* rcx, void* rdx, void* r8, void* r9);
    void sub_9d6d0(void* rcx, int edx, void* r8, void* r9);
    void sub_2679a0(void* rcx, void* r8);
    void sub_9bc830(void* rcx, int edx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
}

// Game data access via Lift.h template

// Frame layout: rbp = frame base, locals at offsets from rbp
// State struct for chunk c00 (0xbcd77b0..0xbcd8fac)
// Contains all live registers and control flags needed across the chunk
struct SubBcd77b0ChunkC00State {
    // Frame base
    uint8_t* rbp;                    // +0x00 frame base (rbp = rsp + 0x80 after prologue)

    // Preserved argument registers (copied at entry)
    void* r12_a0;                    // +0x08 a0 (rcx at entry)
    void* rdi_a1;                    // +0x10 a1 (rdx at entry)
    void* r14_a2;                    // +0x18 a2 (r8 at entry)
    void* rbx_a3;                    // +0x20 a3 (r9 at entry)

    // Callee-saved registers used as temporaries
    void* rsi;                       // +0x28
    void* r13;                       // +0x30
    void* r15;                       // +0x38

    // Working registers that persist through the chunk
    union { void* r14_work; void* r14; }; // +0x40 loop/string object
    union { void* rbx_work; void* rbx; }; // +0x48 loop counter
    union { void* rdi_work; void* rdi; }; // +0x50 object pointer

    // Control fields
    uint32_t entry_point;            // +0x58
    bool jump_taken;                 // +0x5C
    uint8_t _pad5d[3];               // +0x5D..0x5F padding
    uint64_t jump_target;            // +0x60
    bool returned;                   // +0x68
    uint8_t _pad69[7];               // +0x69..0x6F padding

    // Scratch registers (volatile across calls but tracked for lifting)
    uintptr_t rax;                   // +0x70
    uintptr_t rcx;                   // +0x78
    uintptr_t rdx;                   // +0x80
    uintptr_t r8;                    // +0x88
    uintptr_t r9;                    // +0x90
    uintptr_t r10;                   // +0x98
    uintptr_t r11;                   // +0xA0

    uint8_t _padA8[8];               // +0xA8..0xAF padding to 0xB0
    uint8_t _padB0[8];               // +0xB0..0xB7 padding to 0xB8
};
// Ensure layout matches expected size 0xB8
static_assert(sizeof(SubBcd77b0ChunkC00State) == 0xB8, "Chunk state size mismatch");
static_assert(offsetof(SubBcd77b0ChunkC00State, rbp) == 0x00, "rbp offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, r12_a0) == 0x08, "r12_a0 offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, rdi_a1) == 0x10, "rdi_a1 offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, r14_a2) == 0x18, "r14_a2 offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, rbx_a3) == 0x20, "rbx_a3 offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, rsi) == 0x28, "rsi offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, r13) == 0x30, "r13 offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, r15) == 0x38, "r15 offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, r14_work) == 0x40, "r14_work offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, rbx_work) == 0x48, "rbx_work offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, rdi_work) == 0x50, "rdi_work offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, entry_point) == 0x58, "entry_point offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, jump_taken) == 0x5C, "jump_taken offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, jump_target) == 0x60, "jump_target offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, returned) == 0x68, "returned offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, rax) == 0x70, "rax offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, rcx) == 0x78, "rcx offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, rdx) == 0x80, "rdx offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, r8) == 0x88, "r8 offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, r9) == 0x90, "r9 offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, r10) == 0x98, "r10 offset");
static_assert(offsetof(SubBcd77b0ChunkC00State, r11) == 0xA0, "r11 offset");

// Constants for frame offsets (from dossier)
constexpr std::ptrdiff_t kSlotEC0   = 0xEC0;   // a0 save
constexpr std::ptrdiff_t kSlotEC8   = 0xEC8;   // stack cookie
constexpr std::ptrdiff_t kSlotED0   = 0xED0;   // xmm6 save
constexpr std::ptrdiff_t kSlotEE0   = 0xEE0;   // xmm7 save
constexpr std::ptrdiff_t kSlotEF0   = 0xEF0;   // xmm8 save
constexpr std::ptrdiff_t kSlot2A0   = 0x2A0;   // string ptr
constexpr std::ptrdiff_t kSlot2A8   = 0x2A8;   // string len
constexpr std::ptrdiff_t kSlotCB8   = 0xCB8;   // struct
constexpr std::ptrdiff_t kSlotCC8   = 0xCC8;   // struct
constexpr std::ptrdiff_t kSlot5F0   = 0x5F0;   // a1 save
constexpr std::ptrdiff_t kSlot5F8   = 0x5F8;   // struct
constexpr std::ptrdiff_t kSlot600   = 0x600;   // struct
constexpr std::ptrdiff_t kSlot630   = 0x630;   // struct
constexpr std::ptrdiff_t kSlot638   = 0x638;   // struct self-ref
constexpr std::ptrdiff_t kSlot640   = 0x640;   // struct self-ref
constexpr std::ptrdiff_t kSlot648   = 0x648;   // dword
constexpr std::ptrdiff_t kSlot650   = 0x650;   // xmm
constexpr std::ptrdiff_t kSlot690   = 0x690;   // qword
constexpr std::ptrdiff_t kSlot698   = 0x698;   // struct
constexpr std::ptrdiff_t kSlotDE8   = 0xDE8;   // dword
constexpr std::ptrdiff_t kSlotE10   = 0xE10;   // data ptr
constexpr std::ptrdiff_t kSlotE18   = 0xE18;   // word
constexpr std::ptrdiff_t kSlotE1C   = 0xE1C;   // dword
constexpr std::ptrdiff_t kSlotE20   = 0xE20;   // byte
constexpr std::ptrdiff_t kSlotE28   = 0xE28;   // qword
constexpr std::ptrdiff_t kSlotE32   = 0xE32;   // byte
constexpr std::ptrdiff_t kSlotE38   = 0xE38;   // byte
constexpr std::ptrdiff_t kSlotDEC   = 0xDEC;   // word
constexpr std::ptrdiff_t kSlotE90   = 0xE90;   // qword
constexpr std::ptrdiff_t kSlotCF0   = 0xCF0;   // qword
constexpr std::ptrdiff_t kSlotCD8   = 0xCD8;   // qword
constexpr std::ptrdiff_t kSlotCE0   = 0xCE0;   // qword
constexpr std::ptrdiff_t kSlotDF8   = 0xDF8;   // qword
constexpr std::ptrdiff_t kSlotCE8   = 0xCE8;   // qword
constexpr std::ptrdiff_t kSlotD3C   = 0xD3C;   // word
constexpr std::ptrdiff_t kSlotD3E   = 0xD3E;   // word
constexpr std::ptrdiff_t kSlotD40   = 0xD40;   // dword
constexpr std::ptrdiff_t kSlotD44   = 0xD44;   // word
constexpr std::ptrdiff_t kSlotD48   = 0xD48;   // dword
constexpr std::ptrdiff_t kSlotD4C   = 0xD4C;   // byte
constexpr std::ptrdiff_t kSlotD50   = 0xD50;   // dword
constexpr std::ptrdiff_t kSlotD54   = 0xD54;   // dword
constexpr std::ptrdiff_t kSlotCF8   = 0xCF8;   // data ptr
constexpr std::ptrdiff_t kSlotD00   = 0xD00;   // qword
constexpr std::ptrdiff_t kSlotD0A   = 0xD0A;   // byte
constexpr std::ptrdiff_t kSlot820   = 0x820;   // xmm
constexpr std::ptrdiff_t kSlot830   = 0x830;   // xmm size
constexpr std::ptrdiff_t kSlot834   = 0x834;   // dword
constexpr std::ptrdiff_t kSlot838   = 0x838;   // capacity
constexpr std::ptrdiff_t kSlot848   = 0x848;   // lea r13
constexpr std::ptrdiff_t kSlotEA4   = 0xEA4;   // dword
constexpr std::ptrdiff_t kSlotEA8   = 0xEA8;   // qword
constexpr std::ptrdiff_t kSlotEB0   = 0xEB0;   // qword
constexpr std::ptrdiff_t kSlotEB4   = 0xEB4;   // dword
constexpr std::ptrdiff_t kSlotEB8   = 0xEB8;   // qword
constexpr std::ptrdiff_t kSlotF70   = 0xF70;   // qword
constexpr std::ptrdiff_t kSlotF78   = 0xF78;   // qword
constexpr std::ptrdiff_t kSlotF80   = 0xF80;   // qword
constexpr std::ptrdiff_t kSlotF88   = 0xF88;   // word
constexpr std::ptrdiff_t kSlotF90   = 0xF90;   // dword
constexpr std::ptrdiff_t kSlot6A0   = 0x6A0;   // xmm
constexpr std::ptrdiff_t kSlot6A8   = 0x6A8;   // struct
constexpr std::ptrdiff_t kSlot6B0   = 0x6B0;   // xmm
constexpr std::ptrdiff_t kSlot6C0   = 0x6C0;   // qword
constexpr std::ptrdiff_t kSlot6C8   = 0x6C8;   // qword
constexpr std::ptrdiff_t kSlot2D8   = 0x2D8;   // qword
constexpr std::ptrdiff_t kSlot2E2   = 0x2E2;   // word
constexpr std::ptrdiff_t kSlot2C8   = 0x2C8;   // dword
constexpr std::ptrdiff_t kSlot2D0   = 0x2D0;   // qword
constexpr std::ptrdiff_t kSlot318   = 0x318;   // qword
constexpr std::ptrdiff_t kSlotDE4   = 0xDE4;   // dword
constexpr std::ptrdiff_t kSlotD10   = 0xD10;   // qword
constexpr std::ptrdiff_t kSlotD18   = 0xD18;   // qword
constexpr std::ptrdiff_t kSlotD20   = 0xD20;   // word
constexpr std::ptrdiff_t kSlotD22   = 0xD22;   // byte
constexpr std::ptrdiff_t kSlotDF0   = 0xDF0;   // qword
constexpr std::ptrdiff_t kSlot874   = 0x874;   // dword
constexpr std::ptrdiff_t kSlot888   = 0x888;   // dword
constexpr std::ptrdiff_t kSlot89C   = 0x89C;   // dword
constexpr std::ptrdiff_t kSlot8B0   = 0x8B0;   // qword
constexpr std::ptrdiff_t kSlot8C8   = 0x8C8;   // dword
constexpr std::ptrdiff_t kSlot8DC   = 0x8DC;   // dword
constexpr std::ptrdiff_t kSlot8F0   = 0x8F0;   // qword
constexpr std::ptrdiff_t kSlot908   = 0x908;   // dword
constexpr std::ptrdiff_t kSlot91C   = 0x91C;   // dword
constexpr std::ptrdiff_t kSlot930   = 0x930;   // dword
constexpr std::ptrdiff_t kSlot944   = 0x944;   // dword
constexpr std::ptrdiff_t kSlot948   = 0x948;   // byte
constexpr std::ptrdiff_t kSlot94C   = 0x94C;   // dword
constexpr std::ptrdiff_t kSlot950   = 0x950;   // word
constexpr std::ptrdiff_t kSlot952   = 0x952;   // byte
constexpr std::ptrdiff_t kSlot954   = 0x954;   // dword
constexpr std::ptrdiff_t kSlot958   = 0x958;   // byte
constexpr std::ptrdiff_t kSlot978   = 0x978;   // byte
constexpr std::ptrdiff_t kSlot97C   = 0x97C;   // qword
constexpr std::ptrdiff_t kSlot984   = 0x984;   // dword
constexpr std::ptrdiff_t kSlot988   = 0x988;   // byte
constexpr std::ptrdiff_t kSlot99A   = 0x99A;   // byte
constexpr std::ptrdiff_t kSlotC20   = 0xC20;   // qword
constexpr std::ptrdiff_t kSlotC28   = 0xC28;   // word
constexpr std::ptrdiff_t kSlotC2C   = 0xC2C;   // dword
constexpr std::ptrdiff_t kSlotC30   = 0xC30;   // byte
constexpr std::ptrdiff_t kSlotC38   = 0xC38;   // qword
constexpr std::ptrdiff_t kSlotC42   = 0xC42;   // byte
constexpr std::ptrdiff_t kSlot8A0   = 0x8A0;   // qword
constexpr std::ptrdiff_t kSlot8A8   = 0x8A8;   // qword
constexpr std::ptrdiff_t kSlot828   = 0x828;   // qword

// Additional frame slots used in remainder of chunk (0xbcd8003..0xbcd8fa7)
constexpr std::ptrdiff_t kSlotNeg28 = -0x28;   // [rbp-0x28]
constexpr std::ptrdiff_t kSlotNeg24 = -0x24;   // [rbp-0x24]
constexpr std::ptrdiff_t kSlotNeg1C = -0x1C;   // [rbp-0x1C]
constexpr std::ptrdiff_t kSlotNeg18 = -0x18;   // [rbp-0x18]
constexpr std::ptrdiff_t kSlotNeg14 = -0x14;   // [rbp-0x14]
constexpr std::ptrdiff_t kSlotNeg10 = -0x10;   // [rbp-0x10]
constexpr std::ptrdiff_t kSlotNeg0C = -0x0C;   // [rbp-0x0C]
constexpr std::ptrdiff_t kSlotNeg08 = -0x08;   // [rbp-0x08]
constexpr std::ptrdiff_t kSlotNeg04 = -0x04;   // [rbp-0x04]
constexpr std::ptrdiff_t kSlotP00   = 0x00;    // [rbp+0x00]
constexpr std::ptrdiff_t kSlotP04   = 0x04;    // [rbp+0x04]
constexpr std::ptrdiff_t kSlotP08   = 0x08;    // [rbp+0x08]
constexpr std::ptrdiff_t kSlotP0C   = 0x0C;    // [rbp+0x0C]
constexpr std::ptrdiff_t kSlotP10   = 0x10;    // [rbp+0x10]
constexpr std::ptrdiff_t kSlotP14   = 0x14;    // [rbp+0x14]
constexpr std::ptrdiff_t kSlotP18   = 0x18;    // [rbp+0x18]
constexpr std::ptrdiff_t kSlotP1C   = 0x1C;    // [rbp+0x1C]
constexpr std::ptrdiff_t kSlot2C0   = 0x2C0;   // qword
constexpr std::ptrdiff_t kSlot320   = 0x320;   // qword
constexpr std::ptrdiff_t kSlot588   = 0x588;   // qword
constexpr std::ptrdiff_t kSlot5C0   = 0x5C0;   // qword
constexpr std::ptrdiff_t kSlot6B4   = 0x6B4;   // dword
constexpr std::ptrdiff_t kSlot6DC   = 0x6DC;   // xmm/qword
constexpr std::ptrdiff_t kSlot6F4   = 0x6F4;   // dword
constexpr std::ptrdiff_t kSlot708   = 0x708;   // dword
constexpr std::ptrdiff_t kSlot71C   = 0x71C;   // dword
constexpr std::ptrdiff_t kSlot720   = 0x720;   // qword
constexpr std::ptrdiff_t kSlot728   = 0x728;   // qword
constexpr std::ptrdiff_t kSlot730   = 0x730;   // qword
constexpr std::ptrdiff_t kSlot748   = 0x748;   // dword
constexpr std::ptrdiff_t kSlot75C   = 0x75C;   // dword
constexpr std::ptrdiff_t kSlot770   = 0x770;   // xmm/qword
constexpr std::ptrdiff_t kSlot788   = 0x788;   // dword
constexpr std::ptrdiff_t kSlot79C   = 0x79C;   // dword
constexpr std::ptrdiff_t kSlot7B0   = 0x7B0;   // dword
constexpr std::ptrdiff_t kSlot7C4   = 0x7C4;   // dword
constexpr std::ptrdiff_t kSlot7C8   = 0x7C8;   // byte
constexpr std::ptrdiff_t kSlot7CC   = 0x7CC;   // dword
constexpr std::ptrdiff_t kSlot7D0   = 0x7D0;   // word
constexpr std::ptrdiff_t kSlot7D2   = 0x7D2;   // byte
constexpr std::ptrdiff_t kSlot7D4   = 0x7D4;   // dword
constexpr std::ptrdiff_t kSlot7D8   = 0x7D8;   // byte
constexpr std::ptrdiff_t kSlot7F8   = 0x7F8;   // byte
constexpr std::ptrdiff_t kSlot7FC   = 0x7FC;   // qword
constexpr std::ptrdiff_t kSlot804   = 0x804;   // dword
constexpr std::ptrdiff_t kSlot808   = 0x808;   // byte
constexpr std::ptrdiff_t kSlot81A   = 0x81A;   // byte
constexpr std::ptrdiff_t kSlotB08   = 0xB08;   // qword
constexpr std::ptrdiff_t kSlotB40   = 0xB40;   // qword
constexpr std::ptrdiff_t kSlotB48   = 0xB48;   // qword
constexpr std::ptrdiff_t kSlotB50   = 0xB50;   // qword
constexpr std::ptrdiff_t kSlotB60   = 0xB60;   // qword
constexpr std::ptrdiff_t kSlotB68   = 0xB68;   // qword
constexpr std::ptrdiff_t kSlotB70   = 0xB70;   // qword
constexpr std::ptrdiff_t kSlotB78   = 0xB78;   // qword
constexpr std::ptrdiff_t kSlotBA0   = 0xBA0;   // qword
constexpr std::ptrdiff_t kSlotBE0   = 0xBE0;   // qword
constexpr std::ptrdiff_t kSlotBE8   = 0xBE8;   // qword
constexpr std::ptrdiff_t kSlotBF0   = 0xBF0;   // qword
constexpr std::ptrdiff_t kSlotBF8   = 0xBF8;   // qword
constexpr std::ptrdiff_t kSlotC40   = 0xC40;   // qword
constexpr std::ptrdiff_t kSlotC48   = 0xC48;   // qword
constexpr std::ptrdiff_t kSlotC50   = 0xC50;   // qword
constexpr std::ptrdiff_t kSlotC78   = 0xC78;   // qword
constexpr std::ptrdiff_t kSlotC80   = 0xC80;   // word
constexpr std::ptrdiff_t kSlotC84   = 0xC84;   // dword
constexpr std::ptrdiff_t kSlotC88   = 0xC88;   // byte
constexpr std::ptrdiff_t kSlotC90   = 0xC90;   // qword
constexpr std::ptrdiff_t kSlotC9A   = 0xC9A;   // byte
constexpr std::ptrdiff_t kSlotD28   = 0xD28;   // qword
constexpr std::ptrdiff_t kSlotD30   = 0xD30;   // qword
constexpr std::ptrdiff_t kSlotD60   = 0xD60;   // qword
constexpr std::ptrdiff_t kSlotD68   = 0xD68;   // qword/byte
constexpr std::ptrdiff_t kSlotD70   = 0xD70;   // xmm
constexpr std::ptrdiff_t kSlotD78   = 0xD78;   // qword
constexpr std::ptrdiff_t kSlotD80   = 0xD80;   // qword
constexpr std::ptrdiff_t kSlotD90   = 0xD90;   // qword
constexpr std::ptrdiff_t kSlotD98   = 0xD98;   // qword/byte
constexpr std::ptrdiff_t kSlotDA0   = 0xDA0;   // qword
constexpr std::ptrdiff_t kSlotDA8   = 0xDA8;   // qword
constexpr std::ptrdiff_t kSlotDB0   = 0xDB0;   // qword
constexpr std::ptrdiff_t kSlotDB8   = 0xDB8;   // qword
constexpr std::ptrdiff_t kSlotDC0   = 0xDC0;   // qword
constexpr std::ptrdiff_t kSlotDD0   = 0xDD0;   // xmm
constexpr std::ptrdiff_t kSlotDD8   = 0xDD8;   // qword
constexpr std::ptrdiff_t kSlotE00   = 0xE00;   // xmm
constexpr std::ptrdiff_t kSlotE08   = 0xE08;   // qword
constexpr std::ptrdiff_t kSlotE30   = 0xE30;   // qword
constexpr std::ptrdiff_t kSlotE40   = 0xE40;   // xmm
constexpr std::ptrdiff_t kSlotE50   = 0xE50;   // xmm/qword
constexpr std::ptrdiff_t kSlotE58   = 0xE58;   // qword
constexpr std::ptrdiff_t kSlotE60   = 0xE60;   // qword
constexpr std::ptrdiff_t kSlotE68   = 0xE68;   // xmm
constexpr std::ptrdiff_t kSlotE70   = 0xE70;   // xmm
constexpr std::ptrdiff_t kSlotE78   = 0xE78;   // qword
constexpr std::ptrdiff_t kSlotE80   = 0xE80;   // qword
constexpr std::ptrdiff_t kSlotE88   = 0xE88;   // qword

// Data RVAs
constexpr std::uintptr_t kData12AE2970 = 0x12AE2970;
constexpr std::uintptr_t kData128767C8 = 0x128767C8;
constexpr std::uintptr_t kDataF56E968  = 0xF56E968;
constexpr std::uintptr_t kData12AE2960 = 0x12AE2960;
constexpr std::uintptr_t kData12AE2988 = 0x12AE2988;
constexpr std::uintptr_t kData12AE2978 = 0x12AE2978;
constexpr std::uintptr_t kDataF539A84  = 0xF539A84;
constexpr std::uintptr_t kDataF25C7F0  = 0xF25C7F0;
constexpr std::uintptr_t kData12AE2998 = 0x12AE2998;
constexpr std::uintptr_t kData12AE29A8 = 0x12AE29A8;
constexpr std::uintptr_t kData12AE29B8 = 0x12AE29B8;
constexpr std::uintptr_t kData12AE29C8 = 0x12AE29C8;
constexpr std::uintptr_t kData12AE29D8 = 0x12AE29D8;
constexpr std::uintptr_t kData12AE29D0 = 0x12AE29D0;
constexpr std::uintptr_t kData1233E1A8 = 0x1233E1A8;
constexpr std::uintptr_t kDataF53F575  = 0xF53F575;
constexpr std::uintptr_t kDataF53F567  = 0xF53F567;
constexpr std::uintptr_t kDataF99FFA0  = 0xF99FFA0;
constexpr std::uintptr_t kDataEFD3400  = 0xEFD3400;
constexpr std::uintptr_t kDataF595D82  = 0xF595D82;
constexpr std::uintptr_t kData12AE2990 = 0x12AE2990;
constexpr std::uintptr_t kData128C1A5A = 0x128C1A5A;
constexpr std::uintptr_t kDataF44C140  = 0xF44C140;
constexpr std::uintptr_t kDataF44C1A0  = 0xF44C1A0;
constexpr std::uintptr_t kDataF0EA4C0  = 0xF0EA4C0;
constexpr std::uintptr_t kDataF56E955  = 0xF56E955;
constexpr std::uintptr_t kData12AE29C0 = 0x12AE29C0;
constexpr std::uintptr_t kData12AE29E8 = 0x12AE29E8;
constexpr std::uintptr_t kData12AE29B0 = 0x12AE29B0;
constexpr std::uintptr_t kData12AE29E0 = 0x12AE29E0;
constexpr std::uintptr_t kData12AE29A0 = 0x12AE29A0;

constexpr std::uint64_t kFnvPrime = 0x100000001B3ull;
constexpr std::uint64_t kFnvOffsetBasis = 0xCBF29CE484222325ull;

using VTableDestroyFn = void (*)(void*);
using VTableFreeFn = void (*)(void*);

// Frame load/store helpers
template <typename T>
T frame_load(const SubBcd77b0ChunkC00State& s, std::ptrdiff_t offset) {
    return *reinterpret_cast<const T*>(s.rbp + offset);
}

template <typename T>
void frame_store(SubBcd77b0ChunkC00State& s, std::ptrdiff_t offset, T value) {
    *reinterpret_cast<T*>(s.rbp + offset) = value;
}

// XMM register store helper (16-byte aligned)
inline void frame_store_xmm(SubBcd77b0ChunkC00State& s, std::ptrdiff_t offset, __m128 value) {
    *reinterpret_cast<__m128*>(s.rbp + offset) = value;
}

inline __m128 frame_load_xmm(const SubBcd77b0ChunkC00State& s, std::ptrdiff_t offset) {
    return *reinterpret_cast<const __m128*>(s.rbp + offset);
}

// Step function for chunk 0 (0xbcd77b0..0xbcd8fac)
// Implements the function body from entry through the first major loop/dispatch
// Returns true if chunk completes (jump to chunk 1 or return), false if it jumps to another chunk 0 fragment
bool sub_bcd77b0_chunk_c00_step(SubBcd77b0ChunkC00State& state);

} // namespace native
