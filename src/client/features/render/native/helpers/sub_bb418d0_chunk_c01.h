// LIFT 0xbb418d0 size 0x197b 1.26.62.01 sub_bb418d0 chunk c01 (0xbb43069..0xbb4324b)
#pragma once

#include <cstddef>
#include <cstdint>

namespace native { namespace helpers {

// --- Lift-set callees (forward declarations) ----------------------------------
// 0xE935700  sub_e935700  (native_boundary.tsv: lift)
// 0xEEC6DE0  sub_eec6de0  (native_boundary.tsv: lift)
// 0x130EE0   sub_130ee0   (native_boundary.tsv: lift)
// 0x568AD40  sub_568ad40  (native_boundary.tsv: lift)
// 0x568C420  sub_568c420  (native_boundary.tsv: lift)
// 0xA78940   sub_a78940   (native_boundary.tsv: lift)
// 0xC25A260  sub_c25a260  (native_boundary.tsv: lift)
// 0xC25A8D0  sub_c25a8d0  (native_boundary.tsv: lift)
// 0xC260A60  sub_c260a60  (native_boundary.tsv: lift)
// 0x67577C0  sub_67577c0  (native_boundary.tsv: lift)
void sub_e935700(void* ptr);
void sub_eec6de0(void* dst, const void* src, std::size_t size);
void sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);
void sub_568ad40(void* rcx);
void sub_568c420(void* rcx);
void sub_a78940(void* rcx, std::size_t size, void* rdx);
void sub_c25a260(void* rcx);
void sub_c25a8d0(void* rcx);
void sub_c260a60(void* rcx);
void sub_67577c0(void* rcx);

// --- Boundary callees (classes per docs/data/native_boundary.tsv) -------------
// 0x655CEA0  sub_655cea0  (stl boundary: string dtor)
// 0x75720    sub_75720    (stl boundary)
// 0x75B60    sub_75b60    (stl boundary)
// 0x75740    sub_75740    (stl boundary: std::terminate)
// 0x76A8A0   sub_76a8a0   (stl boundary: string ctor)
// 0x78ED0    sub_78ed0    (crt boundary)
// 0x79580    sub_79580    (stl boundary)
// 0x9BC830   sub_9bc830   (alloc boundary)
// 0x9D6D0    sub_9d6d0    (stl boundary)
// 0xBC01C50  sub_bc01c50  (unresolved in boundary.tsv -> Boundary wrapper)
// 0xE935740  sub_e935740  (os boundary)
// 0xE938CB0  sub_e938cb0  (os boundary)
// 0xE938D70  sub_e938d70  (os boundary)
::native::Boundary<void, void*> sub_655cea0("sub_655cea0");
::native::Boundary<void, void*, void*, void*, void*> sub_75720("sub_75720");
::native::Boundary<void, void*, void*, void*, void*> sub_75b60("sub_75b60");
::native::Boundary<void, void*, void*, void*, void*> sub_75740("sub_75740");
::native::Boundary<void, void*> sub_76a8a0("sub_76a8a0");
::native::Boundary<void> sub_78ed0("sub_78ed0");
::native::Boundary<void, void*, void*> sub_79580("sub_79580");
::native::Boundary<void, std::size_t> sub_9bc830("sub_9bc830");
::native::Boundary<void, void*> sub_9d6d0("sub_9d6d0");
::native::Boundary<void, void*> sub_bc01c50("sub_bc01c50");
::native::Boundary<void, void*> sub_e935740("sub_e935740");
::native::Boundary<void, void*> sub_e938cb0("sub_e938cb0");
::native::Boundary<void, void*> sub_e938d70("sub_e938d70");

// --- Layout constants ---------------------------------------------------------
static constexpr std::uintptr_t kVecBeginSlot    = 0x6E8;  // [rbp+0x6E8] = begin of 0x90-stride vector
static constexpr std::uintptr_t kVecEndSlot      = 0x6F0;  // [rbp+0x6F0] = end of 0x90-stride vector
static constexpr std::uintptr_t kA5Slot          = 0x820;  // [rbp+0x820] = a5 (5th argument pointer)
static constexpr std::uintptr_t kSavedXmm6Slot   = 0x790;  // [rbp+0x790] = saved xmm6
static constexpr std::uintptr_t kSavedXmm7Slot   = 0x7A0;  // [rbp+0x7A0] = saved xmm7
static constexpr std::uintptr_t kStackAlloc      = 0x838;  // sub rsp,0x838

// Cold stub frame slots written
static constexpr std::uintptr_t kSlot738 = 0x738;  // [rbp+0x738] = r14 (cold stub 0xbb43133)
static constexpr std::uintptr_t kSlot758 = 0x758;  // [rbp+0x758] = 0 (cold stub 0xbb4314f)
static constexpr std::uintptr_t kSlot768 = 0x768;  // [rbp+0x768] = r12 (cold stub 0xbb43218)
static constexpr std::uintptr_t kSlot780 = 0x780;  // [rbp+0x780] = r15 (cold stub 0xbb4321f)
static constexpr std::uintptr_t kSlotRsp20 = -0x60; // [rsp+0x20] = [rbp-0x60] (cold stub 0xbb431b5)

// Data slots
static constexpr std::uintptr_t kFailHandlerSlot = 0xF9A8C78; // [0xF9A8C78] fail handler
static constexpr std::uintptr_t kData12ADF408    = 0x12ADF408; // [0x12ADF408]
static constexpr std::uintptr_t kData12ADF3E8    = 0x12ADF3E8; // [0x12ADF3E8]
static constexpr std::uintptr_t kStrTerrainAtlas = 0xF539A0B;  // "TerrainAtlasBlit"
static constexpr std::uintptr_t kSubBc01b50      = 0xBC01B50;  // sub_bc01b50

// Vtable thunk slot
static constexpr std::uintptr_t kVtableThunkSlot = 0xF99FFA0;  // [0xF99FFA0] = sub_eea6040 (guard thunk)

// Backward jump targets (into chunk 1)
static constexpr std::uintptr_t kJmpTarget_bb41bd0 = 0xBB41BD0;
static constexpr std::uintptr_t kJmpTarget_bb42180 = 0xBB42180;
static constexpr std::uintptr_t kJmpTarget_bb423ae = 0xBB423AE;
static constexpr std::uintptr_t kJmpTarget_bb427b1 = 0xBB427B1;
static constexpr std::uintptr_t kJmpTarget_bb42a01 = 0xBB42A01;
static constexpr std::uintptr_t kJmpTarget_bb42a2c = 0xBB42A2C;
static constexpr std::uintptr_t kJmpTarget_bb42b4f = 0xBB42B4F;
static constexpr std::uintptr_t kJmpTarget_bb42b3b = 0xBB42B3B;
static constexpr std::uintptr_t kJmpTarget_bb41c46 = 0xBB41C46;

// Entry points within this chunk
enum class ChunkEntryPoint : std::uintptr_t {
    Main        = 0xBB43069, // fallthrough from chunk 1 call 0x655CEA0
    ColdStub_1  = 0xBB4311D, // call 0x78ED0; mov ecx,0x30; call 0x9BC830; jmp 0xBB41BD0
    ColdStub_2  = 0xBB43133, // mov [rbp+0x738],r14; mov ecx,0x20; mov rsi,rax; call 0x9BC830; mov rax,rsi; jmp 0xBB42180
    ColdStub_3  = 0xBB4314F, // mov [rbp+0x758],0; mov ecx,0x130; call 0x9BC830; jmp 0xBB423AE
    ColdStub_4  = 0xBB4316A, // mov ecx,0x160; call 0x9BC830; jmp 0xBB427B1
    ColdStub_5  = 0xBB4317A, // mov rcx,r12; call 0x9BC830; jmp 0xBB42A01
    ColdStub_6  = 0xBB43188, // mov rcx,r12; call 0x9BC830; xor r15d,r15d; jmp 0xBB42A2C
    ColdStub_7  = 0xBB43199, // mov rcx,r12; call 0x9BC830; jmp 0xBB42B4F
    ColdStub_8  = 0xBB431A7, // mov rcx,r12; call 0x9BC830; jmp 0xBB42B3B
    ColdStub_9  = 0xBB431B5, // fail handler path -> jmp 0xBB41C46 (two ways)
};

// Fail handler function pointer type (5 zero args, noreturn)
using FailHandlerFn = void (*)(void*, void*, void*, void*, void*);

// --- Live state handed to the chunk step function -----------------------------
// Documented in docs/functions/bb418d0.md section 'Chunk state (unit c01)'.
// Holds the registers and frame slots live at chunk entry (0xbb43069).
// The whole frame [rbp-0x80 .. rbp+0x7B7] stays live; we model accessed slots explicitly.
struct SubBb418d0ChunkC01State {
    // Registers live at main entry (0xbb43069)
    std::uintptr_t rbp;        // +0x00: frame pointer
    std::uintptr_t rsp;        // +0x08: stack pointer (rbp - 0x80 at entry)
    std::uintptr_t r13;        // +0x10: a1 (out pointer)
    std::uintptr_t r12;        // +0x18: used by cold stubs 5-8
    std::uintptr_t r14;        // +0x20: used by cold stub 2
    std::uintptr_t r15;        // +0x28: used by cold stubs 6, 10
    std::uintptr_t rsi;        // +0x30: vector drain cursor (main), scratch (cold)

    // Frame slots read/written in this chunk (accessed via rbp)
    std::uintptr_t f6e8;       // +0x38: [rbp+0x6E8] vector begin
    std::uintptr_t f6f0;       // +0x40: [rbp+0x6F0] vector end
    std::uintptr_t f820;       // +0x48: [rbp+0x820] a5 pointer
    std::uintptr_t f738;       // +0x50: [rbp+0x738] written by cold stub 2
    std::uintptr_t f758;       // +0x58: [rbp+0x758] written by cold stub 3
    std::uintptr_t f768;       // +0x60: [rbp+0x768] written by cold stub 9
    std::uintptr_t f780;       // +0x68: [rbp+0x780] written by cold stub 10
    std::uintptr_t fm60;       // +0x70: [rbp-0x60] == [rsp+0x20] written by cold stub 9

    // Saved XMM registers (restored at epilogue)
    // Stored as 16-byte aligned pairs; we model as uint64_t[2] each
    std::uint64_t xmm6_lo;     // +0x78: low 64 bits of saved xmm6
    std::uint64_t xmm6_hi;     // +0x80: high 64 bits of saved xmm6
    std::uint64_t xmm7_lo;     // +0x88: low 64 bits of saved xmm7
    std::uint64_t xmm7_hi;     // +0x90: high 64 bits of saved xmm7

    // Control flow outputs
    ChunkEntryPoint entry_point; // +0x98: which entry point to execute
    bool jump_taken;           // +0xA0: set true when a backward jump is executed
    std::uintptr_t jump_target; // +0xA8: target RVA of the backward jump
};

static_assert(offsetof(SubBb418d0ChunkC01State, rbp) == 0x00, "rbp at +0x00");
static_assert(offsetof(SubBb418d0ChunkC01State, rsp) == 0x08, "rsp at +0x08");
static_assert(offsetof(SubBb418d0ChunkC01State, r13) == 0x10, "r13 at +0x10");
static_assert(offsetof(SubBb418d0ChunkC01State, r12) == 0x18, "r12 at +0x18");
static_assert(offsetof(SubBb418d0ChunkC01State, r14) == 0x20, "r14 at +0x20");
static_assert(offsetof(SubBb418d0ChunkC01State, r15) == 0x28, "r15 at +0x28");
static_assert(offsetof(SubBb418d0ChunkC01State, rsi) == 0x30, "rsi at +0x30");
static_assert(offsetof(SubBb418d0ChunkC01State, f6e8) == 0x38, "f6e8 at +0x38");
static_assert(offsetof(SubBb418d0ChunkC01State, f6f0) == 0x40, "f6f0 at +0x40");
static_assert(offsetof(SubBb418d0ChunkC01State, f820) == 0x48, "f820 at +0x48");
static_assert(offsetof(SubBb418d0ChunkC01State, f738) == 0x50, "f738 at +0x50");
static_assert(offsetof(SubBb418d0ChunkC01State, f758) == 0x58, "f758 at +0x58");
static_assert(offsetof(SubBb418d0ChunkC01State, f768) == 0x60, "f768 at +0x60");
static_assert(offsetof(SubBb418d0ChunkC01State, f780) == 0x68, "f780 at +0x68");
static_assert(offsetof(SubBb418d0ChunkC01State, fm60) == 0x70, "fm60 at +0x70");
static_assert(offsetof(SubBb418d0ChunkC01State, xmm6_lo) == 0x78, "xmm6_lo at +0x78");
static_assert(offsetof(SubBb418d0ChunkC01State, xmm6_hi) == 0x80, "xmm6_hi at +0x80");
static_assert(offsetof(SubBb418d0ChunkC01State, xmm7_lo) == 0x88, "xmm7_lo at +0x88");
static_assert(offsetof(SubBb418d0ChunkC01State, xmm7_hi) == 0x90, "xmm7_hi at +0x90");
static_assert(offsetof(SubBb418d0ChunkC01State, entry_point) == 0x98, "entry_point at +0x98");
static_assert(offsetof(SubBb418d0ChunkC01State, jump_taken) == 0xA0, "jump_taken at +0xA0");
static_assert(offsetof(SubBb418d0ChunkC01State, jump_target) == 0xA8, "jump_target at +0xA8");
static_assert(sizeof(SubBb418d0ChunkC01State) == 0xB0, "chunk state layout");

/// Step function for chunk c01 (defined in .cpp)
/// Implements the full range 0xbb43069..0xbb4324b with multiple entry points.
void sub_bb418d0_chunk_c01_step(SubBb418d0ChunkC01State& state);

}} // namespace native::helpers