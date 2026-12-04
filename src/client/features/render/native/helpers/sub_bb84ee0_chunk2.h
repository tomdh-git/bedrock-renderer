// LIFT header for sub_bb84ee0 chunk 0xbb86653..0xbb87680 (part 2/5)
// Unit U-EX7.bb84ee0.c01 -- sub_bb84ee0 part 2/5, role render_loop_part1
// Assembled signature of the whole function (x64 Microsoft ABI):
//   void sub_bb84ee0(void* rcx /*RenderContext*/, void* rdx /*SceneData*/,
//                    void* r8 /*CameraData*/, void* r9 /*PassConfig*/);
// This chunk is an internal step of that function: render loop part 1.
// Live state across chunk boundary: rsp+0x80=rbp, rbx rsi rdi r12 r13 r14 r15 xmm6-xmm9.

#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native {
namespace helpers {

// --- Assembled function signature (x64 Microsoft ABI) ------------------------
void sub_bb84ee0(void* rcx, void* rdx, void* r8, void* r9);

// --- Live state handed to the chunk step function ----------------------------
// Documented in docs/functions/bb84ee0.md section 'Chunk state'.
// The chunk is entered at 0xbb86653. Registers that the chunk reads or writes
// are carried explicitly; frame[] is the rbp-relative stack image with base
// rbp (offset = rbp - 0).
struct ChunkState_bb84ee0_c02 {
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
    __m128   xmm6{};       // live-in xmm6; preserved across chunk
    __m128   xmm7{};       // live-in xmm7; stored to frame by this chunk
    __m128   xmm8{};       // live-in xmm8; preserved across chunk
    __m128   xmm9{};       // live-in xmm9; preserved across chunk
    uint64_t rbp = 0;   // frame base; frame[] indexed by rbp offset
    uint64_t rsp = 0;
    uint64_t next_rva = 0; // set when a branch leaves this chunk (to chunk 3)
    uint8_t  frame[0x1618]; // rbp-0x80 .. rbp+0x1598 (max frame)
};

static_assert(offsetof(ChunkState_bb84ee0_c02, rax) == 0x00, "rax offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, rbx) == 0x08, "rbx offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, rcx) == 0x10, "rcx offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, rdx) == 0x18, "rdx offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, r8)  == 0x20, "r8 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, r9)  == 0x28, "r9 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, r10) == 0x30, "r10 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, r11) == 0x38, "r11 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, r12) == 0x40, "r12 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, r13) == 0x48, "r13 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, r14) == 0x50, "r14 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, r15) == 0x58, "r15 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, rdi) == 0x60, "rdi offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, rsi) == 0x68, "rsi offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, xmm6) == 0x70, "xmm6 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, xmm7) == 0x80, "xmm7 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, xmm8) == 0x90, "xmm8 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, xmm9) == 0xA0, "xmm9 offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, rbp) == 0xB0, "rbp offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, rsp) == 0xB8, "rsp offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, next_rva) == 0xC0, "next_rva offset");
static_assert(offsetof(ChunkState_bb84ee0_c02, frame) == 0xC8, "frame offset");
static_assert(sizeof(ChunkState_bb84ee0_c02) == 0xC8 + 0x1618, "chunk state size");

// --- Argument map (after prologue) -------------------------------------------
// rcx (arg1 RenderContext*)  -> rsi, saved [rbp+0x14B0]
// rdx (arg2 SceneData*)      -> rdi, saved [rbp+0xCB0]
// r8  (arg3 CameraData*)     -> rbx, saved [rbp+0x14A8]
// r9  (arg4 PassConfig*)     -> r14, saved [rbp+0x14A0]

// --- Frame layout constants (offsets from rbp) -------------------------------
// Key slots used in chunk 2 (0xbb86653..0xbb87680)
static constexpr std::ptrdiff_t kSlot_0x02F0 = 0x02F0; // xmm workspace
static constexpr std::ptrdiff_t kSlot_0x02F8 = 0x02F8; // string buffer
static constexpr std::ptrdiff_t kSlot_0x0300 = 0x0300; // xmm workspace
static constexpr std::ptrdiff_t kSlot_0x0470 = 0x0470; // xmm
static constexpr std::ptrdiff_t kSlot_0x0480 = 0x0480; // xmm
static constexpr std::ptrdiff_t kSlot_0x0490 = 0x0490; // xmm
static constexpr std::ptrdiff_t kSlot_0x04B0 = 0x04B0; // xmm workspace
static constexpr std::ptrdiff_t kSlot_0x04C0 = 0x04C0; // qword
static constexpr std::ptrdiff_t kSlot_0x04E0 = 0x04E0; // byte + xmm
static constexpr std::ptrdiff_t kSlot_0x04E8 = 0x04E8; // xmm
static constexpr std::ptrdiff_t kSlot_0x04F8 = 0x04F8; // xmm
static constexpr std::ptrdiff_t kSlot_0x0508 = 0x0508; // qword
static constexpr std::ptrdiff_t kSlot_0x0510 = 0x0510; // 
static constexpr std::ptrdiff_t kSlot_0x0528 = 0x0528; // xmm
static constexpr std::ptrdiff_t kSlot_0x0538 = 0x0538; // xmm
static constexpr std::ptrdiff_t kSlot_0x0548 = 0x0548; // xmm
static constexpr std::ptrdiff_t kSlot_0x0558 = 0x0558; // xmm
static constexpr std::ptrdiff_t kSlot_0x0568 = 0x0568; // xmm
static constexpr std::ptrdiff_t kSlot_0x0578 = 0x0578; // xmm
static constexpr std::ptrdiff_t kSlot_0x0588 = 0x0588; // xmm
static constexpr std::ptrdiff_t kSlot_0x0598 = 0x0598; // xmm
static constexpr std::ptrdiff_t kSlot_0x05BC = 0x05BC; // xmm
static constexpr std::ptrdiff_t kSlot_0x05CC = 0x05CC; // xmm
static constexpr std::ptrdiff_t kSlot_0x05DC = 0x05DC; // xmm
static constexpr std::ptrdiff_t kSlot_0x05EC = 0x05EC; // xmm
static constexpr std::ptrdiff_t kSlot_0x05FC = 0x05FC; // xmm
static constexpr std::ptrdiff_t kSlot_0x060C = 0x060C; // xmm
static constexpr std::ptrdiff_t kSlot_0x061C = 0x061C; // xmm
static constexpr std::ptrdiff_t kSlot_0x062C = 0x062C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0670 = 0x0670; // xmm
static constexpr std::ptrdiff_t kSlot_0x0680 = 0x0680; // byte
static constexpr std::ptrdiff_t kSlot_0x06C4 = 0x06C4; // byte
static constexpr std::ptrdiff_t kSlot_0x06C8 = 0x06C8; // qword
static constexpr std::ptrdiff_t kSlot_0x06D0 = 0x06D0; // string buffer
static constexpr std::ptrdiff_t kSlot_0x06E0 = 0x06E0; // qword
static constexpr std::ptrdiff_t kSlot_0x06E8 = 0x06E8; // qword
static constexpr std::ptrdiff_t kSlot_0x07E0 = 0x07E0; // xmm matrix (4x4)
static constexpr std::ptrdiff_t kSlot_0x07F0 = 0x07F0; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0800 = 0x0800; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0810 = 0x0810; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0820 = 0x0820; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0830 = 0x0830; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0840 = 0x0840; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0850 = 0x0850; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0860 = 0x0860; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0870 = 0x0870; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0880 = 0x0880; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x0890 = 0x0890; // xmm matrix
static constexpr std::ptrdiff_t kSlot_0x08A0 = 0x08A0; // xmm
static constexpr std::ptrdiff_t kSlot_0x08B0 = 0x08B0; // qword
static constexpr std::ptrdiff_t kSlot_0x08C0 = 0x08C0; // xmm
static constexpr std::ptrdiff_t kSlot_0x08D0 = 0x08D0; // qword
static constexpr std::ptrdiff_t kSlot_0x08E0 = 0x08E0; // string buffer (std::string)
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
static constexpr std::ptrdiff_t kSlot_0x0A0C = 0x0A0C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A1C = 0x0A1C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A2C = 0x0A2C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A3C = 0x0A3C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A4C = 0x0A4C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A5C = 0x0A5C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A6C = 0x0A6C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0A7C = 0x0A7C; // xmm
static constexpr std::ptrdiff_t kSlot_0x0ABC = 0x0ABC; // byte
static constexpr std::ptrdiff_t kSlot_0x0AC0 = 0x0AC0; // xmm
static constexpr std::ptrdiff_t kSlot_0x0AD0 = 0x0AD0; // byte
static constexpr std::ptrdiff_t kSlot_0x0B14 = 0x0B14; // byte
static constexpr std::ptrdiff_t kSlot_0x0B18 = 0x0B18; // qword
static constexpr std::ptrdiff_t kSlot_0x0B40 = 0x0B40; // qword
static constexpr std::ptrdiff_t kSlot_0x0B48 = 0x0B48; // qword
static constexpr std::ptrdiff_t kSlot_0x0B80 = 0x0B80; // qword
static constexpr std::ptrdiff_t kSlot_0x0CA0 = 0x0CA0; // qword (std::string out)
static constexpr std::ptrdiff_t kSlot_0x0CB0 = 0x0CB0; // qword (SceneData* saved)
static constexpr std::ptrdiff_t kSlot_0x0CB8 = 0x0CB8; // qword
static constexpr std::ptrdiff_t kSlot_0x0CC0 = 0x0CC0; // qword
static constexpr std::ptrdiff_t kSlot_0x0CC8 = 0x0CC8; // qword
static constexpr std::ptrdiff_t kSlot_0x0CD0 = 0x0CD0; // xmm workspace (16-byte aligned)
static constexpr std::ptrdiff_t kSlot_0x0CD8 = 0x0CD8; // qword
static constexpr std::ptrdiff_t kSlot_0x0CE0 = 0x0CE0; // xmm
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
static constexpr std::ptrdiff_t kSlot_0x1160 = 0x1160; // xmm (4x4 matrix)
static constexpr std::ptrdiff_t kSlot_0x1168 = 0x1168; // string buffer
static constexpr std::ptrdiff_t kSlot_0x1170 = 0x1170; // xmm
static constexpr std::ptrdiff_t kSlot_0x1180 = 0x1180; // xmm
static constexpr std::ptrdiff_t kSlot_0x1190 = 0x1190; // xmm
static constexpr std::ptrdiff_t kSlot_0x11A0 = 0x11A0; // xmm
static constexpr std::ptrdiff_t kSlot_0x11A4 = 0x11A4; // xmm
static constexpr std::ptrdiff_t kSlot_0x11B4 = 0x11B4; // dword
static constexpr std::ptrdiff_t kSlot_0x11C8 = 0x11C8; // dword
static constexpr std::ptrdiff_t kSlot_0x11DC = 0x11DC; // dword
static constexpr std::ptrdiff_t kSlot_0x11E0 = 0x11E0; // byte
static constexpr std::ptrdiff_t kSlot_0x1220 = 0x1220; // qword
static constexpr std::ptrdiff_t kSlot_0x1228 = 0x1228; // dword
static constexpr std::ptrdiff_t kSlot_0x1230 = 0x1230; // qword
static constexpr std::ptrdiff_t kSlot_0x1238 = 0x1238; // dword
static constexpr std::ptrdiff_t kSlot_0x1240 = 0x1240; // qword
static constexpr std::ptrdiff_t kSlot_0x1248 = 0x1248; // dword
static constexpr std::ptrdiff_t kSlot_0x1250 = 0x1250; // qword
static constexpr std::ptrdiff_t kSlot_0x1258 = 0x1258; // dword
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
static constexpr std::ptrdiff_t kSlot_0x1368 = 0x1368; // qword
static constexpr std::ptrdiff_t kSlot_0x1370 = 0x1370; // qword
static constexpr std::ptrdiff_t kSlot_0x1388 = 0x1388; // qword
static constexpr std::ptrdiff_t kSlot_0x1390 = 0x1390; // qword
static constexpr std::ptrdiff_t kSlot_0x1398 = 0x1398; // qword
static constexpr std::ptrdiff_t kSlot_0x13A0 = 0x13A0; // qword (string)
static constexpr std::ptrdiff_t kSlot_0x13A3 = 0x13A3; // string buffer
static constexpr std::ptrdiff_t kSlot_0x13C8 = 0x13C8; // xmm
static constexpr std::ptrdiff_t kSlot_0x13D8 = 0x13D8; // qword
static constexpr std::ptrdiff_t kSlot_0x1448 = 0x1448; // qword
static constexpr std::ptrdiff_t kSlot_0x1450 = 0x1450; // qword
static constexpr std::ptrdiff_t kSlot_0x1458 = 0x1458; // qword (loop end)
static constexpr std::ptrdiff_t kSlot_0x1460 = 0x1460; // qword
static constexpr std::ptrdiff_t kSlot_0x1468 = 0x1468; // string buffer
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
static constexpr std::ptrdiff_t kSlot_0x1580 = 0x1580; // qword
static constexpr std::ptrdiff_t kSlot_0x1588 = 0x1588; // qword
static constexpr std::ptrdiff_t kSlot_0x1590 = 0x1590; // qword
static constexpr std::ptrdiff_t kSlot_0x15A0 = 0x15A0; // qword
static constexpr std::ptrdiff_t kSlot_0x15A8 = 0x15A8; // qword

// --- Game globals written/read by this chunk (1.26.62.01 RVAs) ---------------
static constexpr std::uint32_t kData_0xEFD3400 = 0xEFD3400; // xmm constant
static constexpr std::uint32_t kData_0xF43FD10  = 0xF43FD10; // string ptr
static constexpr std::uint32_t kData_0xF53ACCC = 0xF53ACCC; // "EditorHighlight"
static constexpr std::uint32_t kData_0xF5E130B = 0xF5E130B; // "HighlightTextureEdge"
static constexpr std::uint32_t kData_0xF99FFA0  = 0xF99FFA0;  // indirect thunk slot (sub_eea6040)
static constexpr std::uint32_t kData_0x12ADECE8 = 0x12ADECE8; // string ptr
static constexpr std::uint32_t kData_0x12ADECF8 = 0x12ADECF8; // guard dword
static constexpr std::uint32_t kData_0x12ADED04 = 0x12ADED04; // byte
static constexpr std::uint32_t kData_0x12ADED08 = 0x12ADED08; // guard dword
static constexpr std::uint32_t kData_0x12ADED10 = 0x12ADED10; // qword
static constexpr std::uint32_t kData_0x12ADED18 = 0x12ADED18; // guard dword
static constexpr std::uint32_t kData_0x12ADED20 = 0x12ADED20; // qword
static constexpr std::uint32_t kData_0x12ADED28 = 0x12ADED28; // guard dword
static constexpr std::uint32_t kData_0x12ADED30 = 0x12ADED30; // qword
static constexpr std::uint32_t kData_0x12ADED38 = 0x12ADED38; // guard dword
static constexpr std::uint32_t kData_0x12ADED40 = 0x12ADED40; // qword
static constexpr std::uint32_t kData_0x12ADED48 = 0x12ADED48; // guard dword
static constexpr std::uint32_t kData_0x12ADED50 = 0x12ADED50; // qword (array)
static constexpr std::uint32_t kData_0x12ADED58 = 0x12ADED58; // guard dword
static constexpr std::uint32_t kData_0x12ADED60 = 0x12ADED60; // qword (array)
static constexpr std::uint32_t kData_0x12ADED68 = 0x12ADED68; // guard dword
static constexpr std::uint32_t kData_0x12ADED70 = 0x12ADED70; // qword (array)
static constexpr std::uint32_t kData_0x12ADED78 = 0x12ADED78; // guard dword
static constexpr std::uint32_t kData_0x12ADED80 = 0x12ADED80; // qword (array)
static constexpr std::uint32_t kData_0x12ADED88 = 0x12ADED88; // guard dword
static constexpr std::uint32_t kData_0x12ADED90 = 0x12ADED90; // qword (array)
static constexpr std::uint32_t kData_0x12ADED98 = 0x12ADED98; // guard dword
static constexpr std::uint32_t kData_0x12ADEDA0 = 0x12ADEDA0; // qword (array)
static constexpr std::uint32_t kData_0x12ADEDA8 = 0x12ADEDA8; // guard dword
static constexpr std::uint32_t kData_0x12ADEDB0 = 0x12ADEDB0; // qword (array)
static constexpr std::uint32_t kData_0x12ADEDB8 = 0x12ADEDB8; // guard dword
static constexpr std::uint32_t kData_0x12ADEDC0 = 0x12ADEDC0; // qword (array)
static constexpr std::uint32_t kData_0x12ADEDC8 = 0x12ADEDC8; // guard dword
static constexpr std::uint32_t kData_0x12ADEDD0 = 0x12ADEDD0; // qword (array)
static constexpr std::uint32_t kData_0x12ADEDD8 = 0x12ADEDD8; // guard dword
static constexpr std::uint32_t kData_0x12ADEDE0 = 0x12ADEDE0; // qword (array)
static constexpr std::uint32_t kData_0x12ADEDE8 = 0x12ADEDE8; // guard dword
static constexpr std::uint32_t kData_0x12ADEDF0 = 0x12ADEDF0; // qword (array)
static constexpr std::uint32_t kData_0x12ADEDF8 = 0x12ADEDF8; // guard dword
static constexpr std::uint32_t kData_0x12ADEE00 = 0x12ADEE00; // qword (array)
static constexpr std::uint32_t kData_0x12ADEE08 = 0x12ADEE08; // guard dword
static constexpr std::uint32_t kData_0x12ADEE10 = 0x12ADEE10; // qword (array)
static constexpr std::uint32_t kData_0x12ADEE18 = 0x12ADEE18; // guard dword
static constexpr std::uint32_t kData_0x128767C8 = 0x128767C8; // TLS index

// --- Lifted callee forward declarations --------------------------------------
// Callee classification from native_boundary.tsv and function dossier
void sub_5667c80(void* rcx, void* rdx);                         // 0x5667C80 lift
void sub_5667e70(void* rcx);                                    // 0x5667E70 lift
void sub_5679db0(void* rcx, void* rdx, void* r8);               // 0x5679DB0 lift
void sub_567c8b0(void* rcx, void* rdx, void* r8);               // 0x567C8B0 lift
void sub_5694a50(void* rcx, void* rdx, void* r8, void* r9);     // 0x5694A50 lift
void sub_56d56a0(void* rcx, void* rdx, void* r8, void* r9);     // 0x56D56A0 lift
void sub_6760450(void* rcx, void* rdx);                         // 0x6760450 lift
void sub_aa6580(void* rcx, void* rdx, void* r8);                // 0xAA6580 lift
void sub_ab49c0(void* rcx, void* rdx);                          // 0xAB49C0 lift
void sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9);     // 0xBCABA00 lift
void sub_e86b370(void* rcx, void* rdx, void* r8, void* r9);     // 0xE86B370 lift

// --- Boundary callees (from native_boundary.tsv) -----------------------------
namespace boundary {
    void sub_76a8a0(void* a1, void* a2);            // 0x76A8A0 stl std::string assign/move
    void sub_9d6d0(void* dst, const void* src);      // 0x9D6D0 stl std::string ctor
    void sub_e935700(void* rcx);                     // 0xE935700 lift (large string dealloc)
    void sub_655cea0(void* rcx);                     // 0x655CEA0 stl string dtor
    void sub_9bc830(void* rcx);                      // 0x9BC830 alloc
    void sub_5669ae0(void* rcx);                     // 0x5669AE0 lift
    // call qword ptr [0xF99FFA0] -> sub_eea6040 vendor thunk via data slot
}

// --- Step function for chunk 2/5: 0xbb86653..0xbb87680 -----------------------
static inline void chunk_bb84ee0_c02(ChunkState_bb84ee0_c02& s);

} // namespace helpers
} // namespace native
