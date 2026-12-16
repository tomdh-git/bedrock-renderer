// LIFT header for sub_bb84ee0 chunk 0xbb84ee0..0xbb86653 (part 1/5)
// Unit U-EX7.bb84ee0.c00 -- sub_bb84ee0 part 1/5, role entry_prologue_scene_iter
// Assembled signature of the whole function (x64 Microsoft ABI):
//   void sub_bb84ee0(void* rcx /*RenderContext*/, void* rdx /*SceneData*/,
//                    void* r8 /*CameraData*/, void* r9 /*PassConfig*/);
// This chunk is an internal step of that function: prologue, scene iteration
// setup, per-scene string buffers, and entity list building.
// Live state across chunk boundary: rsp+0x80=rbp, rbx rsi rdi r12 r13 r14 r15,
// xmm0-xmm9. frame[] is the rbp-relative stack image with base rbp.
// Documented in docs/functions/bb84ee0.md section 'Assembly'.

#pragma once


namespace native {
namespace helpers {

// --- Assembled function signature (x64 Microsoft ABI) ------------------------
void sub_bb84ee0(void* rcx, void* rdx, void* r8, void* r9);

// --- Live state handed to the chunk step function ----------------------------
struct ChunkState_bb84ee0_c01 {
    uint64_t rax = 0;
    uint64_t rbx = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint64_t rdi = 0;   // live-in rdi (arg2 SceneData*)
    uint64_t rsi = 0;   // live-in rsi (arg1 RenderContext*)
    __m128   xmm0{};       // temp xmm0
    __m128   xmm1{};       // temp xmm1
    __m128   xmm2{};       // temp xmm2
    __m128   xmm3{};       // temp xmm3
    __m128   xmm4{};       // temp xmm4
    __m128   xmm5{};       // temp xmm5
    __m128   xmm6{};       // live-in xmm6
    __m128   xmm7{};       // live-in xmm7
    __m128   xmm8{};       // live-in xmm8
    __m128   xmm9{};       // live-in xmm9
    uint32_t eax = 0;   // temp
    uint32_t ecx = 0;   // temp
    uint32_t edx = 0;   // temp
    uint8_t  cl = 0;    // temp (overlaps ecx)
    uint8_t  al = 0;    // temp (overlaps eax)
    uint8_t  dl = 0;    // temp (overlaps edx)
    uint32_t esi = 0;   // temp
    uint32_t r8d = 0;   // temp (overlaps r8)
    uint32_t r9d = 0;   // temp (overlaps r9)
    uint64_t rbp = 0;   // frame base; frame[] indexed by rbp offset
    uint64_t rsp = 0;
    uint64_t next_rva = 0; // set when a branch leaves this chunk (to chunk 2)
    uint8_t  frame[0x1618]; // rbp-0x80 .. rbp+0x1598 (max frame)
};

static_assert(offsetof(ChunkState_bb84ee0_c01, rax) == 0x00, "rax offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, rbx) == 0x08, "rbx offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, rcx) == 0x10, "rcx offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, rdx) == 0x18, "rdx offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, r8)  == 0x20, "r8 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, r9)  == 0x28, "r9 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, r10) == 0x30, "r10 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, r11) == 0x38, "r11 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, r12) == 0x40, "r12 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, r13) == 0x48, "r13 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, r14) == 0x50, "r14 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, r15) == 0x58, "r15 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, rdi) == 0x60, "rdi offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, rsi) == 0x68, "rsi offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, xmm0) == 0x70, "xmm0 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, xmm1) == 0x80, "xmm1 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, xmm2) == 0x90, "xmm2 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, xmm3) == 0xA0, "xmm3 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, xmm4) == 0xB0, "xmm4 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, xmm5) == 0xC0, "xmm5 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, xmm6) == 0xD0, "xmm6 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, xmm7) == 0xE0, "xmm7 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, xmm8) == 0xF0, "xmm8 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, xmm9) == 0x100, "xmm9 offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, eax) == 0x110, "eax offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, ecx) == 0x114, "ecx offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, edx) == 0x118, "edx offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, cl)  == 0x11C, "cl offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, al)  == 0x11D, "al offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, dl)  == 0x11E, "dl offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, esi) == 0x120, "esi offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, r8d) == 0x124, "r8d offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, r9d) == 0x128, "r9d offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, rbp) == 0x130, "rbp offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, rsp) == 0x138, "rsp offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, next_rva) == 0x140, "next_rva offset");
static_assert(offsetof(ChunkState_bb84ee0_c01, frame) == 0x148, "frame offset");
static_assert(sizeof(ChunkState_bb84ee0_c01) >= 0x148 + 0x1618, "chunk state size");

// --- Argument map (after prologue) -------------------------------------------
// rcx (arg1 RenderContext*)  -> rsi, saved [rbp+0x14B0]
// rdx (arg2 SceneData*)      -> rdi, saved [rbp+0xCB0]
// r8  (arg3 CameraData*)     -> rbx, saved [rbp+0x14A8]
// r9  (arg4 PassConfig*)     -> r14, saved [rbp+0x14A0]

// --- Frame layout constants (offsets from rbp) -------------------------------
static constexpr std::ptrdiff_t kSlot_0x0020 = 0x0020; // [rsp+0x20] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0028 = 0x0028; // [rsp+0x28] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0030 = 0x0030; // [rsp+0x30] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0038 = 0x0038; // [rsp+0x38] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0040 = 0x0040; // [rsp+0x40] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0048 = 0x0048; // [rsp+0x48] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0050 = 0x0050; // [rsp+0x50] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0058 = 0x0058; // [rsp+0x58] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0060 = 0x0060; // [rsp+0x60] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0068 = 0x0068; // [rsp+0x68] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0070 = 0x0070; // [rsp+0x70] tmp ptr
static constexpr std::ptrdiff_t kSlot_0x0168 = 0x0168; // string buffer
static constexpr std::ptrdiff_t kSlot_0x0178 = 0x0178; // qword
static constexpr std::ptrdiff_t kSlot_0x0180 = 0x0180; // qword
static constexpr std::ptrdiff_t kSlot_0x0190 = 0x0190; // string buffer
static constexpr std::ptrdiff_t kSlot_0x0198 = 0x0198; // qword
static constexpr std::ptrdiff_t kSlot_0x022C = 0x022C; // qword
static constexpr std::ptrdiff_t kSlot_0x0238 = 0x0238; // matrix workspace
static constexpr std::ptrdiff_t kSlot_0x0240 = 0x0240; // qword (entity list)
static constexpr std::ptrdiff_t kSlot_0x0248 = 0x0248; // qword (entity list end)
static constexpr std::ptrdiff_t kSlot_0x0250 = 0x0250; // qword
static constexpr std::ptrdiff_t kSlot_0x0258 = 0x0258; // qword
static constexpr std::ptrdiff_t kSlot_0x0260 = 0x0260; // matrix workspace
static constexpr std::ptrdiff_t kSlot_0x0268 = 0x0268; // qword
static constexpr std::ptrdiff_t kSlot_0x0280 = 0x0280; // byte
static constexpr std::ptrdiff_t kSlot_0x0284 = 0x0284; // xmm
static constexpr std::ptrdiff_t kSlot_0x0294 = 0x0294; // byte
static constexpr std::ptrdiff_t kSlot_0x02D8 = 0x02D8; // byte
static constexpr std::ptrdiff_t kSlot_0x02F0 = 0x02F0; // xmm workspace
static constexpr std::ptrdiff_t kSlot_0x02F8 = 0x02F8; // xmm workspace+8
static constexpr std::ptrdiff_t kSlot_0x0300 = 0x0300; // xmm workspace
static constexpr std::ptrdiff_t kSlot_0x0308 = 0x0308; // xmm workspace+8
static constexpr std::ptrdiff_t kSlot_0x0470 = 0x0470; // xmm
static constexpr std::ptrdiff_t kSlot_0x0478 = 0x0478; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x0480 = 0x0480; // xmm
static constexpr std::ptrdiff_t kSlot_0x0488 = 0x0488; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x0490 = 0x0490; // xmm
static constexpr std::ptrdiff_t kSlot_0x0498 = 0x0498; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x04B0 = 0x04B0; // xmm workspace
static constexpr std::ptrdiff_t kSlot_0x04B8 = 0x04B8; // dword
static constexpr std::ptrdiff_t kSlot_0x04C0 = 0x04C0; // qword
static constexpr std::ptrdiff_t kSlot_0x04E0 = 0x04E0; // byte + xmm
static constexpr std::ptrdiff_t kSlot_0x04E8 = 0x04E8; // xmm
static constexpr std::ptrdiff_t kSlot_0x04F0 = 0x04F0; // qword
static constexpr std::ptrdiff_t kSlot_0x04F8 = 0x04F8; // xmm
static constexpr std::ptrdiff_t kSlot_0x0500 = 0x0500; // qword
static constexpr std::ptrdiff_t kSlot_0x0508 = 0x0508; // qword
static constexpr std::ptrdiff_t kSlot_0x0510 = 0x0510; // byte
static constexpr std::ptrdiff_t kSlot_0x0518 = 0x0518; // qword
static constexpr std::ptrdiff_t kSlot_0x0520 = 0x0520; // qword
static constexpr std::ptrdiff_t kSlot_0x0528 = 0x0528; // xmm
static constexpr std::ptrdiff_t kSlot_0x0530 = 0x0530; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x0538 = 0x0538; // xmm
static constexpr std::ptrdiff_t kSlot_0x0540 = 0x0540; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x0548 = 0x0548; // xmm
static constexpr std::ptrdiff_t kSlot_0x0550 = 0x0550; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x0558 = 0x0558; // xmm
static constexpr std::ptrdiff_t kSlot_0x0560 = 0x0560; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x0568 = 0x0568; // xmm
static constexpr std::ptrdiff_t kSlot_0x0570 = 0x0570; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x0578 = 0x0578; // xmm
static constexpr std::ptrdiff_t kSlot_0x0580 = 0x0580; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x0588 = 0x0588; // xmm
static constexpr std::ptrdiff_t kSlot_0x0590 = 0x0590; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x0598 = 0x0598; // xmm
static constexpr std::ptrdiff_t kSlot_0x05A0 = 0x05A0; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x05BC = 0x05BC; // xmm
static constexpr std::ptrdiff_t kSlot_0x05C4 = 0x05C4; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x05CC = 0x05CC; // xmm
static constexpr std::ptrdiff_t kSlot_0x05D4 = 0x05D4; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x05DC = 0x05DC; // xmm
static constexpr std::ptrdiff_t kSlot_0x05E4 = 0x05E4; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x05EC = 0x05EC; // xmm
static constexpr std::ptrdiff_t kSlot_0x05F4 = 0x05F4; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x05FC = 0x05FC; // xmm
static constexpr std::ptrdiff_t kSlot_0x0604 = 0x0604; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x060C = 0x060C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0614 = 0x0614; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x061C = 0x061C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0624 = 0x0624; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x062C = 0x062C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0634 = 0x0634; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x066C = 0x066C; // byte
static constexpr std::ptrdiff_t kSlot_0x0670 = 0x0670; // xmm
static constexpr std::ptrdiff_t kSlot_0x0678 = 0x0678; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x0680 = 0x0680; // byte
static constexpr std::ptrdiff_t kSlot_0x06C4 = 0x06C4; // byte
static constexpr std::ptrdiff_t kSlot_0x06C8 = 0x06C8; // qword
static constexpr std::ptrdiff_t kSlot_0x06D0 = 0x06D0; // string buffer (inline std::string)
static constexpr std::ptrdiff_t kSlot_0x06E0 = 0x06E0; // qword
static constexpr std::ptrdiff_t kSlot_0x06E8 = 0x06E8; // qword
static constexpr std::ptrdiff_t kSlot_0x06F0 = 0x06F0; // qword
static constexpr std::ptrdiff_t kSlot_0x07C8 = 0x07C8; // xmm
static constexpr std::ptrdiff_t kSlot_0x07D8 = 0x07D8; // byte
static constexpr std::ptrdiff_t kSlot_0x07E0 = 0x07E0; // xmm matrix (4x4)
static constexpr std::ptrdiff_t kSlot_0x07E8 = 0x07E8; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x07F0 = 0x07F0; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x07F8 = 0x07F8; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x0800 = 0x0800; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0808 = 0x0808; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x0810 = 0x0810; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0818 = 0x0818; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x0820 = 0x0820; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0828 = 0x0828; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x0830 = 0x0830; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0838 = 0x0838; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x0840 = 0x0840; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0848 = 0x0848; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x0850 = 0x0850; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0858 = 0x0858; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x0860 = 0x0860; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0868 = 0x0868; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x0870 = 0x0870; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0878 = 0x0878; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x0880 = 0x0880; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0888 = 0x0888; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x0890 = 0x0890; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0898 = 0x0898; // xmm matrix+8
static constexpr std::ptrdiff_t kSlot_0x08A0 = 0x08A0; // xmm
static constexpr std::ptrdiff_t kSlot_0x08A8 = 0x08A8; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x08B0 = 0x08B0; // qword
static constexpr std::ptrdiff_t kSlot_0x08C0 = 0x08C0; // xmm
static constexpr std::ptrdiff_t kSlot_0x08C8 = 0x08C8; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x08D0 = 0x08D0; // qword
static constexpr std::ptrdiff_t kSlot_0x08E0 = 0x08E0; // xmm / string buffer
static constexpr std::ptrdiff_t kSlot_0x08E8 = 0x08E8; // xmm+8 / string size
static constexpr std::ptrdiff_t kSlot_0x08EC = 0x08EC; // byte
static constexpr std::ptrdiff_t kSlot_0x08F0 = 0x08F0; // xmm
static constexpr std::ptrdiff_t kSlot_0x0900 = 0x0900; // xmm
static constexpr std::ptrdiff_t kSlot_0x0910 = 0x0910; // qword
static constexpr std::ptrdiff_t kSlot_0x0930 = 0x0930; // byte
static constexpr std::ptrdiff_t kSlot_0x0938 = 0x0938; // xmm
static constexpr std::ptrdiff_t kSlot_0x0948 = 0x0948; // xmm
static constexpr std::ptrdiff_t kSlot_0x0958 = 0x0958; // qword
static constexpr std::ptrdiff_t kSlot_0x0960 = 0x0960; // byte
static constexpr std::ptrdiff_t kSlot_0x0978 = 0x0978; // xmm
static constexpr std::ptrdiff_t kSlot_0x0988 = 0x0988; // xmm
static constexpr std::ptrdiff_t kSlot_0x0998 = 0x0998; // xmm
static constexpr std::ptrdiff_t kSlot_0x09A8 = 0x09A8; // xmm
static constexpr std::ptrdiff_t kSlot_0x09B8 = 0x09B8; // xmm
static constexpr std::ptrdiff_t kSlot_0x09C8 = 0x09C8; // xmm
static constexpr std::ptrdiff_t kSlot_0x09D8 = 0x09D8; // xmm
static constexpr std::ptrdiff_t kSlot_0x09E8 = 0x09E8; // xmm
static constexpr std::ptrdiff_t kSlot_0x09F0 = 0x09F0; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A0C = 0x0A0C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A1C = 0x0A1C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A2C = 0x0A2C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A3C = 0x0A3C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A4C = 0x0A4C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A5C = 0x0A5C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A6C = 0x0A6C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A78 = 0x0A78; // qword (CameraData+0xA78)
static constexpr std::ptrdiff_t kSlot_0x0A7C = 0x0A7C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0ABC = 0x0ABC; // byte
static constexpr std::ptrdiff_t kSlot_0x0AC0 = 0x0AC0; // xmm
static constexpr std::ptrdiff_t kSlot_0x0AD0 = 0x0AD0; // byte
static constexpr std::ptrdiff_t kSlot_0x0B14 = 0x0B14; // byte
static constexpr std::ptrdiff_t kSlot_0x0B18 = 0x0B18; // qword
static constexpr std::ptrdiff_t kSlot_0x0B40 = 0x0B40; // qword
static constexpr std::ptrdiff_t kSlot_0x0B48 = 0x0B48; // qword
static constexpr std::ptrdiff_t kSlot_0x0B80 = 0x0B80; // qword
static constexpr std::ptrdiff_t kSlot_0x0C58 = 0x0C58; // qword
static constexpr std::ptrdiff_t kSlot_0x0C60 = 0x0C60; // qword
static constexpr std::ptrdiff_t kSlot_0x0C90 = 0x0C90; // qword ptr
static constexpr std::ptrdiff_t kSlot_0x0CA0 = 0x0CA0; // qword (std::string out)
static constexpr std::ptrdiff_t kSlot_0x0CB0 = 0x0CB0; // qword (SceneData* saved)
static constexpr std::ptrdiff_t kSlot_0x0CB8 = 0x0CB8; // qword
static constexpr std::ptrdiff_t kSlot_0x0CC0 = 0x0CC0; // qword
static constexpr std::ptrdiff_t kSlot_0x0CC8 = 0x0CC8; // qword
static constexpr std::ptrdiff_t kSlot_0x0CD0 = 0x0CD0; // xmm workspace (16-byte aligned)
static constexpr std::ptrdiff_t kSlot_0x0CD8 = 0x0CD8; // qword
static constexpr std::ptrdiff_t kSlot_0x0CE0 = 0x0CE0; // xmm / string size
static constexpr std::ptrdiff_t kSlot_0x0CE8 = 0x0CE8; // xmm / string capacity
static constexpr std::ptrdiff_t kSlot_0x0CF0 = 0x0CF0; // xmm
static constexpr std::ptrdiff_t kSlot_0x0D00 = 0x0D00; // qword
static constexpr std::ptrdiff_t kSlot_0x0D20 = 0x0D20; // byte
static constexpr std::ptrdiff_t kSlot_0x0D28 = 0x0D28; // xmm
static constexpr std::ptrdiff_t kSlot_0x0D38 = 0x0D38; // xmm
static constexpr std::ptrdiff_t kSlot_0x0D48 = 0x0D48; // qword
static constexpr std::ptrdiff_t kSlot_0x0D50 = 0x0D50; // byte
static constexpr std::ptrdiff_t kSlot_0x0D68 = 0x0D68; // xmm
static constexpr std::ptrdiff_t kSlot_0x0D78 = 0x0D78; // xmm
static constexpr std::ptrdiff_t kSlot_0x0D88 = 0x0D88; // xmm
static constexpr std::ptrdiff_t kSlot_0x0D98 = 0x0D98; // xmm
static constexpr std::ptrdiff_t kSlot_0x0DA8 = 0x0DA8; // xmm
static constexpr std::ptrdiff_t kSlot_0x0DB8 = 0x0DB8; // xmm
static constexpr std::ptrdiff_t kSlot_0x0DC8 = 0x0DC8; // xmm
static constexpr std::ptrdiff_t kSlot_0x0DD8 = 0x0DD8; // xmm
static constexpr std::ptrdiff_t kSlot_0x0DFC = 0x0DFC; // xmm
static constexpr std::ptrdiff_t kSlot_0x0E0C = 0x0E0C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0E1C = 0x0E1C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0E2C = 0x0E2C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0E3C = 0x0E3C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0E4C = 0x0E4C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0E5C = 0x0E5C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0E6C = 0x0E6C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0F04 = 0x0F04; // byte
static constexpr std::ptrdiff_t kSlot_0x0F80 = 0x0F80; // qword
static constexpr std::ptrdiff_t kSlot_0x1160 = 0x1160; // xmm (4x4 matrix)
static constexpr std::ptrdiff_t kSlot_0x1168 = 0x1168; // string buffer
static constexpr std::ptrdiff_t kSlot_0x1170 = 0x1170; // xmm
static constexpr std::ptrdiff_t kSlot_0x1180 = 0x1180; // xmm
static constexpr std::ptrdiff_t kSlot_0x1190 = 0x1190; // xmm
static constexpr std::ptrdiff_t kSlot_0x11A0 = 0x11A0; // xmm / std::string
static constexpr std::ptrdiff_t kSlot_0x11A4 = 0x11A4; // xmm
static constexpr std::ptrdiff_t kSlot_0x11A8 = 0x11A8; // string buffer ptr
static constexpr std::ptrdiff_t kSlot_0x11AC = 0x11AC; // byte
static constexpr std::ptrdiff_t kSlot_0x11B4 = 0x11B4; // dword
static constexpr std::ptrdiff_t kSlot_0x11B8 = 0x11B8; // qword (string buf ptr)
static constexpr std::ptrdiff_t kSlot_0x11C0 = 0x11C0; // qword (string size)
static constexpr std::ptrdiff_t kSlot_0x11C8 = 0x11C8; // dword
static constexpr std::ptrdiff_t kSlot_0x11DC = 0x11DC; // dword
static constexpr std::ptrdiff_t kSlot_0x11E0 = 0x11E0; // byte
static constexpr std::ptrdiff_t kSlot_0x11E8 = 0x11E8; // xmm
static constexpr std::ptrdiff_t kSlot_0x11EA = 0x11EA; // word
static constexpr std::ptrdiff_t kSlot_0x11EC = 0x11EC; // dword
static constexpr std::ptrdiff_t kSlot_0x11F0 = 0x11F0; // word
static constexpr std::ptrdiff_t kSlot_0x11F4 = 0x11F4; // dword
static constexpr std::ptrdiff_t kSlot_0x11F8 = 0x11F8; // byte
static constexpr std::ptrdiff_t kSlot_0x11FC = 0x11FC; // qword
static constexpr std::ptrdiff_t kSlot_0x1200 = 0x1200; // unused gap
static constexpr std::ptrdiff_t kSlot_0x1204 = 0x1204; // word
static constexpr std::ptrdiff_t kSlot_0x1206 = 0x1206; // word
static constexpr std::ptrdiff_t kSlot_0x1208 = 0x1208; // dword
static constexpr std::ptrdiff_t kSlot_0x120C = 0x120C; // word
static constexpr std::ptrdiff_t kSlot_0x1210 = 0x1210; // dword
static constexpr std::ptrdiff_t kSlot_0x1214 = 0x1214; // byte
static constexpr std::ptrdiff_t kSlot_0x1218 = 0x1218; // dword
static constexpr std::ptrdiff_t kSlot_0x121C = 0x121C; // dword
static constexpr std::ptrdiff_t kSlot_0x1220 = 0x1220; // qword
static constexpr std::ptrdiff_t kSlot_0x1228 = 0x1228; // dword
static constexpr std::ptrdiff_t kSlot_0x1230 = 0x1230; // qword
static constexpr std::ptrdiff_t kSlot_0x1238 = 0x1238; // dword
static constexpr std::ptrdiff_t kSlot_0x1240 = 0x1240; // qword
static constexpr std::ptrdiff_t kSlot_0x1248 = 0x1248; // dword
static constexpr std::ptrdiff_t kSlot_0x1250 = 0x1250; // qword
static constexpr std::ptrdiff_t kSlot_0x1258 = 0x1258; // dword
static constexpr std::ptrdiff_t kSlot_0x1260 = 0x1260; // qword
static constexpr std::ptrdiff_t kSlot_0x1268 = 0x1268; // dword
static constexpr std::ptrdiff_t kSlot_0x1270 = 0x1270; // xmm
static constexpr std::ptrdiff_t kSlot_0x1280 = 0x1280; // xmm
static constexpr std::ptrdiff_t kSlot_0x1288 = 0x1288; // qword
static constexpr std::ptrdiff_t kSlot_0x1290 = 0x1290; // qword
static constexpr std::ptrdiff_t kSlot_0x1298 = 0x1298; // qword
static constexpr std::ptrdiff_t kSlot_0x12A0 = 0x12A0; // qword
static constexpr std::ptrdiff_t kSlot_0x12A8 = 0x12A8; // qword
static constexpr std::ptrdiff_t kSlot_0x12B0 = 0x12B0; // qword
static constexpr std::ptrdiff_t kSlot_0x12B8 = 0x12B8; // qword
static constexpr std::ptrdiff_t kSlot_0x12C8 = 0x12C8; // qword
static constexpr std::ptrdiff_t kSlot_0x12D8 = 0x12D8; // qword
static constexpr std::ptrdiff_t kSlot_0x1310 = 0x1310; // qword
static constexpr std::ptrdiff_t kSlot_0x131A = 0x131A; // word
static constexpr std::ptrdiff_t kSlot_0x1320 = 0x1320; // qword
static constexpr std::ptrdiff_t kSlot_0x132A = 0x132A; // word
static constexpr std::ptrdiff_t kSlot_0x1360 = 0x1360; // xmm
static constexpr std::ptrdiff_t kSlot_0x1350 = 0x1350; // byte
static constexpr std::ptrdiff_t kSlot_0x1368 = 0x1368; // qword
static constexpr std::ptrdiff_t kSlot_0x1370 = 0x1370; // qword
static constexpr std::ptrdiff_t kSlot_0x1372 = 0x1372; // byte
static constexpr std::ptrdiff_t kSlot_0x1378 = 0x1378; // qword
static constexpr std::ptrdiff_t kSlot_0x1380 = 0x1380; // qword
static constexpr std::ptrdiff_t kSlot_0x1388 = 0x1388; // qword
static constexpr std::ptrdiff_t kSlot_0x1390 = 0x1390; // qword
static constexpr std::ptrdiff_t kSlot_0x1398 = 0x1398; // qword
static constexpr std::ptrdiff_t kSlot_0x13A0 = 0x13A0; // qword (string)
static constexpr std::ptrdiff_t kSlot_0x13A3 = 0x13A3; // string buffer
static constexpr std::ptrdiff_t kSlot_0x13A8 = 0x13A8; // qword (string size/cap)
static constexpr std::ptrdiff_t kSlot_0x13B0 = 0x13B0; // qword (string size)
static constexpr std::ptrdiff_t kSlot_0x13B8 = 0x13B8; // qword (string cap)
static constexpr std::ptrdiff_t kSlot_0x13C8 = 0x13C8; // xmm
static constexpr std::ptrdiff_t kSlot_0x13D0 = 0x13D0; // qword
static constexpr std::ptrdiff_t kSlot_0x13D2 = 0x13D2; // byte
static constexpr std::ptrdiff_t kSlot_0x13D8 = 0x13D8; // qword
static constexpr std::ptrdiff_t kSlot_0x13E0 = 0x13E0; // string (SSO buffer)
static constexpr std::ptrdiff_t kSlot_0x13E8 = 0x13E8; // string buf ptr
static constexpr std::ptrdiff_t kSlot_0x13EC = 0x13EC; // word
static constexpr std::ptrdiff_t kSlot_0x13EE = 0x13EE; // byte
static constexpr std::ptrdiff_t kSlot_0x13F0 = 0x13F0; // xmm
static constexpr std::ptrdiff_t kSlot_0x13F6 = 0x13F6; // word
static constexpr std::ptrdiff_t kSlot_0x13F8 = 0x13F8; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x1400 = 0x1400; // qword (SSO size)
static constexpr std::ptrdiff_t kSlot_0x1408 = 0x1408; // qword (SSO cap)
static constexpr std::ptrdiff_t kSlot_0x1410 = 0x1410; // string (SSO buffer)
static constexpr std::ptrdiff_t kSlot_0x1418 = 0x1418; // string buf ptr
static constexpr std::ptrdiff_t kSlot_0x1420 = 0x1420; // xmm
static constexpr std::ptrdiff_t kSlot_0x1428 = 0x1428; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x1430 = 0x1430; // qword (SSO size)
static constexpr std::ptrdiff_t kSlot_0x1438 = 0x1438; // qword (SSO cap)
static constexpr std::ptrdiff_t kSlot_0x1448 = 0x1448; // qword
static constexpr std::ptrdiff_t kSlot_0x1450 = 0x1450; // qword
static constexpr std::ptrdiff_t kSlot_0x1458 = 0x1458; // qword (loop end)
static constexpr std::ptrdiff_t kSlot_0x1460 = 0x1460; // qword
static constexpr std::ptrdiff_t kSlot_0x1468 = 0x1468; // string buffer
static constexpr std::ptrdiff_t kSlot_0x146F = 0x146F; // byte
static constexpr std::ptrdiff_t kSlot_0x1470 = 0x1470; // xmm
static constexpr std::ptrdiff_t kSlot_0x1478 = 0x1478; // qword
static constexpr std::ptrdiff_t kSlot_0x1480 = 0x1480; // qword
static constexpr std::ptrdiff_t kSlot_0x1488 = 0x1488; // qword
static constexpr std::ptrdiff_t kSlot_0x1490 = 0x1490; // qword
static constexpr std::ptrdiff_t kSlot_0x1498 = 0x1498; // qword
static constexpr std::ptrdiff_t kSlot_0x14A0 = 0x14A0; // qword (PassConfig* saved)
static constexpr std::ptrdiff_t kSlot_0x14A8 = 0x14A8; // qword (CameraData* saved)
static constexpr std::ptrdiff_t kSlot_0x14B0 = 0x14B0; // qword (RenderContext* saved)
static constexpr std::ptrdiff_t kSlot_0x14B8 = 0x14B8; // qword
static constexpr std::ptrdiff_t kSlot_0x14C8 = 0x14C8; // qword
static constexpr std::ptrdiff_t kSlot_0x14D0 = 0x14D0; // xmm
static constexpr std::ptrdiff_t kSlot_0x14D8 = 0x14D8; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x14E0 = 0x14E0; // xmm
static constexpr std::ptrdiff_t kSlot_0x14E8 = 0x14E8; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x14F0 = 0x14F0; // xmm
static constexpr std::ptrdiff_t kSlot_0x14F8 = 0x14F8; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x1500 = 0x1500; // xmm
static constexpr std::ptrdiff_t kSlot_0x1508 = 0x1508; // xmm+8
static constexpr std::ptrdiff_t kSlot_0x1580 = 0x1580; // qword
static constexpr std::ptrdiff_t kSlot_0x1588 = 0x1588; // qword
static constexpr std::ptrdiff_t kSlot_0x1590 = 0x1590; // qword
static constexpr std::ptrdiff_t kSlot_0x1598 = 0x1598; // qword
static constexpr std::ptrdiff_t kSlot_0x15A0 = 0x15A0; // qword
static constexpr std::ptrdiff_t kSlot_0x15A8 = 0x15A8; // qword
static constexpr std::ptrdiff_t kSlot_0x15B8 = 0x15B8; // dword
static constexpr std::ptrdiff_t kSlot_0x15C8 = 0x15C8; // qword
static constexpr std::ptrdiff_t kSlot_0x15D0 = 0x15D0; // qword
static constexpr std::ptrdiff_t kSlot_0x15D8 = 0x15D8; // qword
static constexpr std::ptrdiff_t kSlot_0x15E0 = 0x15E0; // qword
static constexpr std::ptrdiff_t kSlot_0x15E8 = 0x15E8; // qword
static constexpr std::ptrdiff_t kSlot_0x15F0 = 0x15F0; // qword
static constexpr std::ptrdiff_t kSlot_0x15F8 = 0x15F8; // qword
static constexpr std::ptrdiff_t kSlot_0x1600 = 0x1600; // qword

// One slot table for the whole function: the assembled translation unit includes
// this header first, so the later chunk headers reuse these names instead of
// defining a second copy (values are equal, checked when the chunks were joined).
#define BB84EE0_SLOT_BLOCK 1

// --- Game globals written/read by this chunk (1.26.62.01 RVAs) ---------------
static constexpr std::uint32_t kData_0x1233E1A8 = 0x1233E1A8; // allocator vtable
static constexpr std::uint32_t kData_0x128767C8 = 0x128767C8; // TLS index
static constexpr std::uint32_t kData_0x12ADEE28 = 0x12ADEE28; // guard dword
static constexpr std::uint32_t kData_0x12ADEE20 = 0x12ADEE20; // qword hash slot
static constexpr std::uint32_t kData_0xF5BE07D  = 0xF5BE07D;  // "ForwardPBROpaque"
static constexpr std::uint32_t kData_0xF52CF60  = 0xF52CF60;  // "ForwardPBRAlphaTest"
static constexpr std::uint32_t kData_0xF534325  = 0xF534325;  // "ForwardPBRTransparent"
static constexpr std::uint32_t kData_0xF5BE087  = 0xF5BE087;  // "Opaque"
static constexpr std::uint32_t kData_0xF5BE08B  = 0xF5BE08B;  // "Opaque" suffix
static constexpr std::uint32_t kData_0xF52CF6A  = 0xF52CF6A;  // "AlphaTest"
static constexpr std::uint32_t kData_0xF52CF72  = 0xF52CF72;  // "AlphaTest" suffix
static constexpr std::uint32_t kData_0xF53432F  = 0xF53432F;  // "Transparent"
static constexpr std::uint32_t kData_0xF534336  = 0xF534336;  // "rent"
static constexpr std::uint32_t kData_0xF5342FA  = 0xF5342FA;  // "EditorNonTransparent"
static constexpr std::uint32_t kData_0xF5376B7  = 0xF5376B7;  // "EditorOrderDependent"
static constexpr std::uint32_t kData_0xF5342E8  = 0xF5342E8;  // "EditorTransparent"
static constexpr std::uint32_t kData_0xF25B278  = 0xF25B278;  // double constant
static constexpr std::uint32_t kData_0xF43FCE0  = 0xF43FCE0;  // entity list ptr
static constexpr std::uint32_t kData_0xF99FFA0  = 0xF99FFA0;  // indirect thunk slot

// --- Name string literal constants (hash values stored after construction) ---
static constexpr std::uint64_t kHash_ForwardPBROpaque    = 0x2A13DE89D37C4761ULL;
static constexpr std::uint64_t kHash_ForwardPBRAlphaTest = 0xD858719899F35B00ULL;
static constexpr std::uint64_t kHash_ForwardPBRTransparent = 0x110679A640739046ULL;
static constexpr std::uint64_t kHash_Opaque     = 0xE21EA5624A44618CULL;
static constexpr std::uint64_t kHash_AlphaTest  = 0xA06C8C69391CE463ULL;
static constexpr std::uint64_t kHash_Transparent = 0xAE2D576F32B04C19ULL;

// --- Boundary callees (from native_boundary.tsv) -----------------------------
namespace boundary {
    void* sub_e9e7970(uint64_t size);                                     // 0xE9E7970 stack probe
    void* sub_9bc830(uint64_t size);                                      // 0x9BC830 alloc
    void  sub_9d6d0(void* dst, const void* src);                          // 0x9D6D0 stl string ctor
    void  sub_e935700(void* rcx);                                         // 0xE935700 stl string dtor
    void  sub_e93b480(void* rcx, void* rdx);                              // 0xE93B480 os
    void  sub_76a8a0(void* a1, void* a2);                                 // 0x76A8A0 stl string assign
    void  sub_655cea0(void* rcx);                                         // 0x655CEA0 stl string dtor
    void* sub_eec6de0(void* dst, void* src, void* count);                 // 0xEEC6DE0 memcpy-like
    void* sub_eec6ec0(void* dst, void* src, void* count);                 // 0xEEC6EC0 memcpy-like
    // Lifted callees (0x56xxxxx range):
    void  sub_5698290(void* rcx, void* rdx);                              // 0x5698290 string helper
    void  sub_5669cf0(void* rcx);                                         // 0x5669CF0 lift
    void  sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9);          // 0xBB66E20 lift
    void  sub_bc301c0(void* rcx, void* rdx, void* r8, void* r9);          // 0xBC301C0 lift
    void  sub_bc324a0(void* rcx, void* rdx, void* r8, void* r9);          // 0xBC324A0 lift
    void  sub_a78940(void* rcx, void* rdx, void* r8, void* r9);           // 0xA78940 lift
    void  sub_5689800(void* rcx, void* rdx, void* r8, void* r9);          // 0x5689800 lift
    void  sub_56cb540(void* rcx, void* rdx, void* r8, void* r9);          // 0x56CB540 lift
    // call qword ptr [0xF99FFA0] -> sub_eea6040 vendor thunk via data slot
}

// --- Step function for chunk 1/5: 0xbb84ee0..0xbb86653 -----------------------
void chunk_bb84ee0_c01(ChunkState_bb84ee0_c01& s);

} // namespace helpers
} // namespace native
