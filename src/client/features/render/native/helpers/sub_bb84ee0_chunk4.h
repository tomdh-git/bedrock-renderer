// LIFT header for sub_bb84ee0 chunk 0xbb88a1d..0xbb893fa (part 4/5)
// Unit U-EX7.bb84ee0.c03 -- sub_bb84ee0 part 4/5, role render_pass_setup
// Assembled signature of the whole function (x64 Microsoft ABI):
//   void sub_bb84ee0(void* rcx /*RenderContext*/, void* rdx /*SceneData*/,
//                    void* r8 /*CameraData*/, void* r9 /*PassConfig*/);
// This chunk is an internal step of that function: final pass setup / submit.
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
// The chunk is entered at 0xbb88a1d. Registers that the chunk reads or writes
// are carried explicitly; frame[] is the rbp-relative stack image with base
// rbp (offset = rbp - 0).
struct ChunkState_bb84ee0_c04 {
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
    __m128   xmm7{};       // live-in xmm7; stored to frame by this chunk
    uint64_t rbp = 0;   // frame base; frame[] indexed by rbp offset
    uint64_t rsp = 0;
    uint64_t next_rva = 0; // set when a branch leaves this chunk (to chunk 3/5)
    uint8_t  frame[0x1618]; // rbp-0x80 .. rbp+0x1598 (max frame)
};

static_assert(offsetof(ChunkState_bb84ee0_c04, rax) == 0x00, "rax offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, rbx) == 0x08, "rbx offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, rcx) == 0x10, "rcx offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, rdx) == 0x18, "rdx offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, r8)  == 0x20, "r8 offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, r9)  == 0x28, "r9 offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, r10) == 0x30, "r10 offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, r11) == 0x38, "r11 offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, r12) == 0x40, "r12 offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, r13) == 0x48, "r13 offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, r14) == 0x50, "r14 offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, r15) == 0x58, "r15 offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, xmm7) == 0x60, "xmm7 offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, rbp) == 0x70, "rbp offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, rsp) == 0x78, "rsp offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, next_rva) == 0x80, "next_rva offset");
static_assert(offsetof(ChunkState_bb84ee0_c04, frame) == 0x88, "frame offset");
static_assert(sizeof(ChunkState_bb84ee0_c04) == 0x88 + 0x1618, "chunk state size");

// --- Argument map (after prologue) -------------------------------------------
// rcx (arg1 RenderContext*)  -> rsi, saved [rbp+0x14B0]
// rdx (arg2 SceneData*)      -> rdi, saved [rbp+0xCB0]
// r8  (arg3 CameraData*)     -> rbx, saved [rbp+0x14A8]
// r9  (arg4 PassConfig*)     -> r14, saved [rbp+0x14A0]

// --- Frame layout constants (offsets from rbp) -------------------------------
static constexpr std::ptrdiff_t kSlot_0x1260 = 0x1260; // qword, set by rcx/rax pair
static constexpr std::ptrdiff_t kSlot_0x1268 = 0x1268;
static constexpr std::ptrdiff_t kSlot_0x08E0 = 0x08E0; // lea rcx target (string buf)
static constexpr std::ptrdiff_t kSlot_0x04B0 = 0x04B0; // lea r8 target (vector ws)
static constexpr std::ptrdiff_t kSlot_0x1290 = 0x1290; // qword ptr
static constexpr std::ptrdiff_t kSlot_0x12C8 = 0x12C8; // qword ptr / null
static constexpr std::ptrdiff_t kSlot_0x0C48 = 0x0C48; // qword (jne target test)
static constexpr std::ptrdiff_t kSlot_0x0C10 = 0x0C10; // qword
static constexpr std::ptrdiff_t kSlot_0x1410 = 0x1410; // std::string (assign dst)
static constexpr std::ptrdiff_t kSlot_0x1468 = 0x1468; // std::string (assign src)
static constexpr std::ptrdiff_t kSlot_0x1418 = 0x1418; // string size byte
static constexpr std::ptrdiff_t kSlot_0x1430 = 0x1430; // string cap / qword
static constexpr std::ptrdiff_t kSlot_0x1408 = 0x1408; // qword
static constexpr std::ptrdiff_t kSlot_0x13E8 = 0x13E8; // qword
static constexpr std::ptrdiff_t kSlot_0x13E0 = 0x13E0; // qword
static constexpr std::ptrdiff_t kSlot_0x13F8 = 0x13F8; // qword
static constexpr std::ptrdiff_t kSlot_0x1400 = 0x1400; // qword
static constexpr std::ptrdiff_t kSlot_0x15F0 = 0x15F0; // qword (vector source)
static constexpr std::ptrdiff_t kSlot_0x1490 = 0x1490; // qword
static constexpr std::ptrdiff_t kSlot_0x01F0 = 0x01F0; // qword (r13+0x70 store)
static constexpr std::ptrdiff_t kSlot_0x0208 = 0x0208; // qword
static constexpr std::ptrdiff_t kSlot_0x0212 = 0x0212; // byte
static constexpr std::ptrdiff_t kSlot_0x1448 = 0x1448; // qword
static constexpr std::ptrdiff_t kSlot_0x0218 = 0x0218; // qword
static constexpr std::ptrdiff_t kSlot_0x1238 = 0x1238; // dword
static constexpr std::ptrdiff_t kSlot_0x1230 = 0x1230; // qword
static constexpr std::ptrdiff_t kSlot_0x1498 = 0x1498; // qword
static constexpr std::ptrdiff_t kSlot_0x0230 = 0x0230; // qword
static constexpr std::ptrdiff_t kSlot_0x023A = 0x023A; // byte
static constexpr std::ptrdiff_t kSlot_0x13D8 = 0x13D8; // qword
static constexpr std::ptrdiff_t kSlot_0x0240 = 0x0240; // qword
static constexpr std::ptrdiff_t kSlot_0x1248 = 0x1248; // dword
static constexpr std::ptrdiff_t kSlot_0x1240 = 0x1240; // qword
static constexpr std::ptrdiff_t kSlot_0x1450 = 0x1450; // qword
static constexpr std::ptrdiff_t kSlot_0x0258 = 0x0258; // qword
static constexpr std::ptrdiff_t kSlot_0x0262 = 0x0262; // byte
static constexpr std::ptrdiff_t kSlot_0x14A8 = 0x14A8; // qword (CameraData saved)
static constexpr std::ptrdiff_t kSlot_0x0268 = 0x0268; // qword
static constexpr std::ptrdiff_t kSlot_0x1228 = 0x1228; // dword
static constexpr std::ptrdiff_t kSlot_0x1220 = 0x1220; // qword
static constexpr std::ptrdiff_t kSlot_0x14A0 = 0x14A0; // qword (PassConfig saved)
static constexpr std::ptrdiff_t kSlot_0x0280 = 0x0280; // qword
static constexpr std::ptrdiff_t kSlot_0x028A = 0x028A; // byte
static constexpr std::ptrdiff_t kSlot_0x15B0 = 0x15B0; // qword
static constexpr std::ptrdiff_t kSlot_0x01B8 = 0x01B8; // qword
static constexpr std::ptrdiff_t kSlot_0x0198 = 0x0198; // qword / byte
static constexpr std::ptrdiff_t kSlot_0x1420 = 0x1420; // qword / upd
static constexpr std::ptrdiff_t kSlot_0x13F0 = 0x13F0; // qword
static constexpr std::ptrdiff_t kSlot_0x01A0 = 0x01A0; // qword
static constexpr std::ptrdiff_t kSlot_0x01B0 = 0x01B0; // qword
static constexpr std::ptrdiff_t kSlot_0x1428 = 0x1428; // qword
static constexpr std::ptrdiff_t kSlot_0x0190 = 0x0190; // qword
static constexpr std::ptrdiff_t kSlot_0x0CD0 = 0x0CD0; // string buffer (std::string)
static constexpr std::ptrdiff_t kSlot_0x1068 = 0x1068; // qword
static constexpr std::ptrdiff_t kSlot_0x1048 = 0x1048; // qword / byte
static constexpr std::ptrdiff_t kSlot_0x1040 = 0x1040; // qword
static constexpr std::ptrdiff_t kSlot_0x1070 = 0x1070; // qword
static constexpr std::ptrdiff_t kSlot_0x01A8 = 0x01A8; // qword
static constexpr std::ptrdiff_t kSlot_0x10A0 = 0x10A0; // qword
static constexpr std::ptrdiff_t kSlot_0x10C8 = 0x10C8; // qword
static constexpr std::ptrdiff_t kSlot_0x10F0 = 0x10F0; // qword
static constexpr std::ptrdiff_t kSlot_0x1118 = 0x1118; // qword
static constexpr std::ptrdiff_t kSlot_0x1140 = 0x1140; // qword
static constexpr std::ptrdiff_t kSlot_0x1098 = 0x1098; // byte
static constexpr std::ptrdiff_t kSlot_0x1060 = 0x1060; // qword
static constexpr std::ptrdiff_t kSlot_0x1058 = 0x1058; // qword
static constexpr std::ptrdiff_t kSlot_0x12E0 = 0x12E0; // qword (lea target)
static constexpr std::ptrdiff_t kSlot_0x13E8b = 0x13E8; // dup used later
static constexpr std::ptrdiff_t kSlot_0x1430b= 0x1430; // dup used later
static constexpr std::ptrdiff_t kSlot_0x1418b= 0x1418; // dup used later
static constexpr std::ptrdiff_t kSlot_0x12C8b= 0x12C8; // dup used later
static constexpr std::ptrdiff_t kSlot_0x1290b= 0x1290; // dup used later
static constexpr std::ptrdiff_t kSlot_0x1288 = 0x1288; // qword
static constexpr std::ptrdiff_t kSlot_0x1270 = 0x1270; // qword
static constexpr std::ptrdiff_t kSlot_0x07B8 = 0x07B8; // byte
static constexpr std::ptrdiff_t kSlot_0x0778 = 0x0778; // qword
static constexpr std::ptrdiff_t kSlot_0x0788 = 0x0788; // qword
static constexpr std::ptrdiff_t kSlot_0x11E0 = 0x11E0; // byte
static constexpr std::ptrdiff_t kSlot_0x11A0 = 0x11A0; // qword
static constexpr std::ptrdiff_t kSlot_0x11B0 = 0x11B0; // qword
static constexpr std::ptrdiff_t kSlot_0x0900 = 0x0900; // qword (lea rbx/r14 target)
static constexpr std::ptrdiff_t kSlot_0x1480 = 0x1480; // qword
static constexpr std::ptrdiff_t kSlot_0x1468b= 0x1468; // dup used later
static constexpr std::ptrdiff_t kSlot_0x0CA8 = 0x0CA8; // qword
static constexpr std::ptrdiff_t kSlot_0x0CF0 = 0x0CF0; // qword
static constexpr std::ptrdiff_t kSlot_0x0CE0 = 0x0CE0; // qword
static constexpr std::ptrdiff_t kSlot_0x0CE8 = 0x0CE8; // qword
static constexpr std::ptrdiff_t kSlot_0x1000 = 0x1000; // qword
static constexpr std::ptrdiff_t kSlot_0x1378 = 0x1378; // qword
static constexpr std::ptrdiff_t kSlot_0x1380 = 0x1380; // qword
static constexpr std::ptrdiff_t kSlot_0x02E0 = 0x02E0; // qword (movapd xmm7)
static constexpr std::ptrdiff_t kSlot_0x04A0 = 0x04A0; // qword (string ptr)
static constexpr std::ptrdiff_t kSlot_0x04A8 = 0x04A8; // qword (string len)

// --- r13-relative slots (r13 holds a struct base read in chunk 3) ------------
static constexpr std::ptrdiff_t kR13_0x30 = 0x30;
static constexpr std::ptrdiff_t kR13_0x40 = 0x40;
static constexpr std::ptrdiff_t kR13_0x50 = 0x50;
static constexpr std::ptrdiff_t kR13_0x68 = 0x68;
static constexpr std::ptrdiff_t kR13_0x70 = 0x70;
static constexpr std::ptrdiff_t kR13_0x90 = 0x90;
static constexpr std::ptrdiff_t kR13_0x98 = 0x98;
static constexpr std::ptrdiff_t kR13_0xB8 = 0xB8;
static constexpr std::ptrdiff_t kR13_0xC0 = 0xC0;
static constexpr std::ptrdiff_t kR13_0xE0 = 0xE0;
static constexpr std::ptrdiff_t kR13_0xE8 = 0xE8;
static constexpr std::ptrdiff_t kR13_0x100 = 0x100;
static constexpr std::ptrdiff_t kR13_0x110 = 0x110;
static constexpr std::ptrdiff_t kR13_0x60 = 0x60;
static constexpr std::ptrdiff_t kR13_0x80 = 0x80;
static constexpr std::ptrdiff_t kR13_0x88 = 0x88;
static constexpr std::ptrdiff_t kR13_0x98b= 0x98; // dup
static constexpr std::ptrdiff_t kR13_0xA8 = 0xA8;
static constexpr std::ptrdiff_t kR13_0xB0 = 0xB0;
static constexpr std::ptrdiff_t kR13_0xD0 = 0xD0;
static constexpr std::ptrdiff_t kR13_0xD8 = 0xD8;
static constexpr std::ptrdiff_t kR13_0xF8 = 0xF8;

// --- Game globals written by this chunk (1.26.62.01 RVAs) --------------------
static constexpr std::uint32_t kData_0x1233E1A8 = 0x1233E1A8; // allocator vtable ptr
static constexpr std::uint32_t kData_0xF99FFA0  = 0xF99FFA0;  // indirect thunk slot (sub_eea6040)
static constexpr std::uint32_t kData_0x12ADECF8 = 0x12ADECF8; // guard dword
static constexpr std::uint32_t kData_0x12ADECE8 = 0x12ADECE8; // string ptr
static constexpr std::uint32_t kData_0x12ADED08 = 0x12ADED08; // guard dword
static constexpr std::uint32_t kData_0x128C1A58 = 0x128C1A58; // word
static constexpr std::uint32_t kData_0x12ADECFC = 0x12ADECFC; // word store
static constexpr std::uint32_t kData_0x12ADED00 = 0x12ADED00; // dword store
static constexpr std::uint32_t kData_0x12ADED04 = 0x12ADED04; // byte store
static constexpr std::uint32_t kData_0x12ADED18 = 0x12ADED18; // guard dword (next chunk)

// --- Lifted callee forward declarations --------------------------------------
void sub_568ad40(void* rcx, void* rdx, void* r8);                            // 0x568AD40
void sub_bc04bb0(void* rcx, void* rdx, void* r8);                            // 0xBC04BB0
void sub_bc054a0(void* rcx, void* rdx);                                      // 0xBC054A0
void sub_bc04620(void* rcx, void* rdx, void* r8, void* r9);                  // 0xBC04620
void sub_568c420(void* rcx, void* rdx);                                     // 0x568C420
void sub_5693a80(void* rcx, void* rdx);                                     // 0x5693A80
void sub_bc03cd0(void* rcx);                                                 // 0xBC03CD0
void sub_56c9740(void* rcx);                                                 // 0x56C9740
void sub_5668ac0(void* out, const void* name_pair, const void* range_pair); // 0x5668AC0
void sub_e935700(void* rcx);                                                 // 0xE935700 (lift: auto-unresolved->lift)
void sub_eec6de0(void* dst, const void* src, uint64_t len);                  // 0xEEC6DE0 (lift: memcpy-like)

// --- Boundary callees (from native_boundary.tsv) -----------------------------
namespace boundary {
    void sub_76a8a0(void* a1, void* a2);            // 0x76A8A0 stl std::string assign/move
    void sub_9d6d0(void* dst, const void* src);      // 0x9D6D0 stl std::string ctor
    void sub_2679a0(void* a1, void* a2);            // 0x2679A0 stl
    void* sub_9bc830(uint64_t size);                // 0x9BC830 alloc
    void sub_e938cb0(void* rcx);                    // 0xE938CB0 os
    void sub_e938d70(void* rcx);                    // 0xE938D70 os
    // call qword ptr [0xF99FFA0] -> sub_eea6040 vendor thunk via data slot
}

// --- Step function for chunk 4/5: 0xbb88a1d..0xbb893fa -----------------------
static inline void chunk_bb84ee0_c04(ChunkState_bb84ee0_c04& s);

} // namespace helpers
} // namespace native
