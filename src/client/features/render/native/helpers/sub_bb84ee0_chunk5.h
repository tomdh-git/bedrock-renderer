// LIFT header for sub_bb84ee0 chunk 0xbb893fa..0xbb8aaa4 (part 5/5)
// Unit U-EX7.bb84ee0.c04 -- sub_bb84ee0 part 5/5, role epilog_cleanup
// Assembled signature of the whole function (x64 Microsoft ABI):
//   void sub_bb84ee0(void* rcx /*RenderContext*/, void* rdx /*SceneData*/,
//                    void* r8 /*CameraData*/, void* r9 /*PassConfig*/);
// This chunk is an internal step of that function: cached shader/pass name
// registration, the cold dispatch helpers, and the function epilogue.
// Live state across chunk boundary: rsp+0x80=rbp, rbx rsi rdi r12 r13 r14 r15,
// xmm6-xmm9, and the rbp-relative frame image.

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
// The chunk is entered at any of the addresses in the entry dispatch below.
// frame[] is the rbp-relative stack image with base rbp (offset = rbp - 0).
// frame is 16-byte aligned so the epilogue's movaps restores match the exe.
struct ChunkState_bb84ee0_c05 {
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
    uint64_t rdi = 0;      // SceneData* / render list, live across the chunk
    uint64_t rsi = 0;      // RenderContext*, live across the chunk
    __m128   xmm6{};       // restored from [rbp+0x14D0] by this chunk
    __m128   xmm7{};       // restored from [rbp+0x14E0] by this chunk
    __m128   xmm8{};       // restored from [rbp+0x14F0] by this chunk
    __m128   xmm9{};       // restored from [rbp+0x1500] by this chunk
    uint64_t rbp = 0;      // frame base; frame[] indexed by rbp offset
    uint64_t rsp = 0;
    uint64_t next_rva = 0; // target on exit; 0 means the function returned
    uint64_t reserved = 0; // pad so frame is 16-byte aligned
    uint8_t  frame[0x1620]; // rbp-0x80 .. rbp+0x1598 (max frame), 16-byte padded
};

static_assert(offsetof(ChunkState_bb84ee0_c05, rax) == 0x00, "rax offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, rbx) == 0x08, "rbx offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, rcx) == 0x10, "rcx offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, rdx) == 0x18, "rdx offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, r8)  == 0x20, "r8 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, r9)  == 0x28, "r9 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, r10) == 0x30, "r10 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, r11) == 0x38, "r11 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, r12) == 0x40, "r12 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, r13) == 0x48, "r13 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, r14) == 0x50, "r14 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, r15) == 0x58, "r15 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, rdi) == 0x60, "rdi offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, rsi) == 0x68, "rsi offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, xmm6) == 0x70, "xmm6 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, xmm7) == 0x80, "xmm7 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, xmm8) == 0x90, "xmm8 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, xmm9) == 0xA0, "xmm9 offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, rbp) == 0xB0, "rbp offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, rsp) == 0xB8, "rsp offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, next_rva) == 0xC0, "next_rva offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, reserved) == 0xC8, "reserved offset");
static_assert(offsetof(ChunkState_bb84ee0_c05, frame) == 0xD0, "frame offset");
static_assert(sizeof(ChunkState_bb84ee0_c05) == 0xD0 + 0x1620, "chunk state size");
static_assert((offsetof(ChunkState_bb84ee0_c05, frame) % 16) == 0, "frame alignment");

// --- Argument map (after prologue) -------------------------------------------
// rcx (arg1 RenderContext*)  -> rsi, saved [rbp+0x14B0]
// rdx (arg2 SceneData*)      -> rdi, saved [rbp+0xCB0]
// r8  (arg3 CameraData*)     -> rbx, saved [rbp+0x14A8]
// r9  (arg4 PassConfig*)     -> r14, saved [rbp+0x14A0]

// --- Frame layout constants (offsets from rbp) -------------------------------
static constexpr std::ptrdiff_t kSlot_0x0900 = 0x0900; // lea rbx target
static constexpr std::ptrdiff_t kSlot_0x0CD0 = 0x0CD0; // std::string object
static constexpr std::ptrdiff_t kSlot_0x0CE0 = 0x0CE0; // std::string size
static constexpr std::ptrdiff_t kSlot_0x0CE8 = 0x0CE8; // std::string capacity
static constexpr std::ptrdiff_t kSlot_0x12E0 = 0x12E0; // lea r14 target
static constexpr std::ptrdiff_t kSlot_0x14B8 = 0x14B8; // render object pointer
static constexpr std::ptrdiff_t kSlot_0x14D0 = 0x14D0; // saved xmm6
static constexpr std::ptrdiff_t kSlot_0x14E0 = 0x14E0; // saved xmm7
static constexpr std::ptrdiff_t kSlot_0x14F0 = 0x14F0; // saved xmm8
static constexpr std::ptrdiff_t kSlot_0x1500 = 0x1500; // saved xmm9

// --- Game globals written by this chunk (1.26.62.01 RVAs) --------------------
// Each cached name has a guard dword (-1 = not yet hashed) and a qword hash.
static constexpr std::uint32_t kData_0x12ADED10 = 0x12ADED10;
static constexpr std::uint32_t kData_0x12ADED18 = 0x12ADED18;
static constexpr std::uint32_t kData_0x12ADED20 = 0x12ADED20;
static constexpr std::uint32_t kData_0x12ADED28 = 0x12ADED28;
static constexpr std::uint32_t kData_0x12ADED30 = 0x12ADED30;
static constexpr std::uint32_t kData_0x12ADED38 = 0x12ADED38;
static constexpr std::uint32_t kData_0x12ADED40 = 0x12ADED40;
static constexpr std::uint32_t kData_0x12ADED48 = 0x12ADED48;
static constexpr std::uint32_t kData_0x12ADED50 = 0x12ADED50;
static constexpr std::uint32_t kData_0x12ADED58 = 0x12ADED58;
static constexpr std::uint32_t kData_0x12ADED60 = 0x12ADED60;
static constexpr std::uint32_t kData_0x12ADED68 = 0x12ADED68;
static constexpr std::uint32_t kData_0x12ADED70 = 0x12ADED70;
static constexpr std::uint32_t kData_0x12ADED78 = 0x12ADED78;
static constexpr std::uint32_t kData_0x12ADED80 = 0x12ADED80;
static constexpr std::uint32_t kData_0x12ADED88 = 0x12ADED88;
static constexpr std::uint32_t kData_0x12ADED90 = 0x12ADED90;
static constexpr std::uint32_t kData_0x12ADED98 = 0x12ADED98;
static constexpr std::uint32_t kData_0x12ADEDA0 = 0x12ADEDA0;
static constexpr std::uint32_t kData_0x12ADEDA8 = 0x12ADEDA8;
static constexpr std::uint32_t kData_0x12ADEDB0 = 0x12ADEDB0;
static constexpr std::uint32_t kData_0x12ADEDB8 = 0x12ADEDB8;
static constexpr std::uint32_t kData_0x12ADEDC0 = 0x12ADEDC0;
static constexpr std::uint32_t kData_0x12ADEDC8 = 0x12ADEDC8;
static constexpr std::uint32_t kData_0x12ADEDD0 = 0x12ADEDD0;
static constexpr std::uint32_t kData_0x12ADEDD8 = 0x12ADEDD8;
static constexpr std::uint32_t kData_0x12ADEDE0 = 0x12ADEDE0;
static constexpr std::uint32_t kData_0x12ADEDE8 = 0x12ADEDE8;
static constexpr std::uint32_t kData_0x12ADEDF0 = 0x12ADEDF0;
static constexpr std::uint32_t kData_0x12ADEDF8 = 0x12ADEDF8;
static constexpr std::uint32_t kData_0x12ADEE00 = 0x12ADEE00;
static constexpr std::uint32_t kData_0x12ADEE08 = 0x12ADEE08;
static constexpr std::uint32_t kData_0x12ADEE10 = 0x12ADEE10;
static constexpr std::uint32_t kData_0x12ADEE18 = 0x12ADEE18;
static constexpr std::uint32_t kData_0x12ADEE20 = 0x12ADEE20;
static constexpr std::uint32_t kData_0x12ADEE28 = 0x12ADEE28;
static constexpr std::uint32_t kData_0xF9A8C78  = 0xF9A8C78; // dispatcher function pointer

// --- Literal name strings (1.26.62.01 RVAs) ----------------------------------
static constexpr std::uint32_t kLiteral_0xF563BB9 = 0xF563BB9;
static constexpr std::uint32_t kLiteral_0xF5ADE48 = 0xF5ADE48;
static constexpr std::uint32_t kLiteral_0xF563BCF = 0xF563BCF;
static constexpr std::uint32_t kLiteral_0xF5ADE5E = 0xF5ADE5E;
static constexpr std::uint32_t kLiteral_0xF5BBFAF = 0xF5BBFAF;
static constexpr std::uint32_t kLiteral_0xF5639B8 = 0xF5639B8;
static constexpr std::uint32_t kLiteral_0xF60E182 = 0xF60E182;
static constexpr std::uint32_t kLiteral_0xF563BF7 = 0xF563BF7;
static constexpr std::uint32_t kLiteral_0xF5AEDCF = 0xF5AEDCF;
static constexpr std::uint32_t kLiteral_0xF547C0F = 0xF547C0F;
static constexpr std::uint32_t kLiteral_0xF563C68 = 0xF563C68;
static constexpr std::uint32_t kLiteral_0xF60E191 = 0xF60E191;
static constexpr std::uint32_t kLiteral_0xF5B058B = 0xF5B058B;
static constexpr std::uint32_t kLiteral_0xF5885DC = 0xF5885DC;
static constexpr std::uint32_t kLiteral_0xF522B08 = 0xF522B08;
static constexpr std::uint32_t kLiteral_0xF5C6B3C = 0xF5C6B3C;
static constexpr std::uint32_t kLiteral_0xF5FA786 = 0xF5FA786;
static constexpr std::uint32_t kLiteral_0xF7E41CA = 0xF7E41CA;

// --- Boundary callees (from docs/data/native_boundary.tsv) -------------------
namespace boundary {
    void  sub_73150(void* rcx);                                  // 0x73150 stl string destroy
    void  sub_75720();                                           // 0x75720 crt
    void  sub_75b60();                                           // 0x75B60 crt
    void* sub_78ed0();                                           // 0x78ED0 crt lookup
    void  sub_79580(void* rcx, const char* rdx);                 // 0x79580 stl string construct
    void* sub_9bc830(uint64_t size);                             // 0x9BC830 alloc
    void  sub_e938cb0(void* rcx);                                // 0xE938CB0 os guard acquire
    void  sub_e938d70(void* rcx);                                // 0xE938D70 os guard release
}

// --- Step function for chunk 5/5: 0xbb893fa..0xbb8aaa4 -----------------------
static inline void chunk_bb84ee0_c05(ChunkState_bb84ee0_c05& s);

} // namespace helpers
} // namespace native
