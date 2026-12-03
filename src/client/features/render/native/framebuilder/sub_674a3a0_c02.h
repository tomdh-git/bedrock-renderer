#pragma once
// LIFT 0x674a3a0 size 0x4c66 1.26.62.01 UI text renderer (UI/Text UI/Glint)
// CHUNK 0x674cc90..0x674ce4f

#include <cstdint>
#include <cstddef>

namespace native {
namespace framebuilder {

// Chunk c02 of sub_674a3a0 (docs/data/native_chunks/674a3a0.tsv line 3):
// range 0x674cc90..0x674ce4f, record_kind_switch_epilogue, 0x1BF bytes = 447 bytes,
// 100 instructions. Loop: rdi walks a record list from entry value until rdi == rbx,
// each iteration checks [rdi+0x18]==2, then releases refcounted object at [rdi+8] via
// two virtual calls through data slot 0xF99FFA0 (sub_eea6040 vendor boundary).
// After the list is exhausted: TLS-thread data lookup, guard cmp [0x129FA2A0],ecx
// jg 0x674E3C0, then record processing with 7 lift calls (sub_66b2310, sub_67d6d70,
// sub_66a0760, sub_bcab880, sub_675dd80, sub_7e6d0 x2), table lookup, and epilogue.
// Live state at entry 0x674cc90 (TSV role): r13=rcx(BgfxFrameBuilder),
// rsi=rdx(frameCtx), r12d=r8d(textPathFlag), r14=[rbp+0xE80] (item/pass owner),
// rbx=[rbp+0xE88] (list end sentinel), r15=[rbp+0xEB8], edi=[rbp+0xED0] (alt flag),
// rbp frame, al = jump-table index from [rec+0x18]. Pass payload builders active;
// material pointers at rbp+0xC10 (name ptr) / rbp+0xC18 (name len).
// Stack frame 0xE98 (sub rsp,0xE98 at function entry), rbp = rsp+0x80.
// Saved GPRs rbx,rsi,rdi,r12,r13,r14,r15,rbp and xmm6 at [rbp+0xE00].
struct ChunkState_674a3a0_c02 {
    std::uintptr_t r13;   // +0x00 BgfxFrameBuilder this (never dereferenced)
    std::uintptr_t rsi;   // +0x08 FrameContext*
    std::uintptr_t r12d;  // +0x10 text-path flag (low 32 bits significant)
    std::uintptr_t r14;   // +0x18 item/pass owner [rbp+0xE80]
    std::uintptr_t rbx;   // +0x20 list end sentinel [rbp+0xE88]
    std::uintptr_t r15;   // +0x28 [rbp+0xEB8]
    std::uintptr_t edi;   // +0x30 alt flag [rbp+0xED0]
    std::uintptr_t rbp;   // +0x38 frame base == frame + kRbp_off
    std::uintptr_t rdi;   // +0x40 record-list walker (live-in, then advanced)
    std::uintptr_t rax;   // +0x48 scratch
    std::uintptr_t rcx;   // +0x50 scratch / jump-table index carrier
    std::uintptr_t rdx;   // +0x58 scratch
    std::uintptr_t r8;    // +0x60 scratch
    std::uintptr_t r9;    // +0x68 scratch
    std::uintptr_t r10;   // +0x70 table-walk scratch
    std::uint32_t eax32;  // +0x78 eax (TLS index)
    std::uint32_t ecx32;  // +0x7C ecx (guard compare value)
    // rsp implicit: frame-live, rbp = rsp + 0x80
    // al/jump-table index carried in rcx low byte when needed.
};

static_assert(sizeof(ChunkState_674a3a0_c02) == 0x80,
              "ChunkState_674a3a0_c02 size mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, r13) == 0x00, "r13 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, rsi) == 0x08, "rsi offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, r12d) == 0x10, "r12d offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, r14) == 0x18, "r14 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, rbx) == 0x20, "rbx offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, r15) == 0x28, "r15 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, edi) == 0x30, "edi offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, rbp) == 0x38, "rbp offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, rdi) == 0x40, "rdi offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, rax) == 0x48, "rax offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, rcx) == 0x50, "rcx offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, rdx) == 0x58, "rdx offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, r8) == 0x60, "r8 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, r9) == 0x68, "r9 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, r10) == 0x70, "r10 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, eax32) == 0x78, "eax32 offset mismatch");
static_assert(offsetof(ChunkState_674a3a0_c02, ecx32) == 0x7C, "ecx32 offset mismatch");

// Stack slots relative to rbp (frame-live; rbp = rsp + 0x80 established in chunk c00).
constexpr std::ptrdiff_t kStack_674a3a0_c02_E80 = 0xE80;  // r14 item/pass owner
constexpr std::ptrdiff_t kStack_674a3a0_c02_E88 = 0xE88;  // rbx list end sentinel
constexpr std::ptrdiff_t kStack_674a3a0_c02_EB8 = 0xEB8;  // r15
constexpr std::ptrdiff_t kStack_674a3a0_c02_ED0 = 0xED0;  // edi alt flag
constexpr std::ptrdiff_t kStack_674a3a0_c02_C10 = 0xC10;  // material name pointer
constexpr std::ptrdiff_t kStack_674a3a0_c02_C18 = 0xC18;  // material name length
constexpr std::ptrdiff_t kStack_674a3a0_c02_BF0 = 0xBF0;  // flag byte
constexpr std::ptrdiff_t kStack_674a3a0_c02_B68 = 0xB68;  // material struct ptr
constexpr std::ptrdiff_t kStack_674a3a0_c02_BA0 = 0xBA0;  // table base ptr
constexpr std::ptrdiff_t kStack_674a3a0_c02_BAA = 0xBAA;  // table entry count (word)
constexpr std::ptrdiff_t kStack_674a3a0_c02_910 = 0x910;  // uniform block ptr
constexpr std::ptrdiff_t kStack_674a3a0_c02_918 = 0x918;  // table walk ptr out
constexpr std::ptrdiff_t kStack_674a3a0_c02_E00 = 0xE00;  // saved xmm6 (16 bytes)

// Global data read in this chunk (absolute RVAs, 1.26.62.01).
constexpr std::uintptr_t kData_674a3a0_c02_128767C8 = 0x128767C8; // thread local array index
constexpr std::uintptr_t kData_674a3a0_c02_129FA2A0 = 0x129FA2A0; // guard compare dword
constexpr std::uintptr_t kData_674a3a0_c02_F2BE648 = 0xF2BE648;   // "UI/Fill" string
constexpr std::uintptr_t kData_674a3a0_c02_129FB170 = 0x129FB170; // vtable-ish ptr
constexpr std::uintptr_t kData_674a3a0_c02_129FA290 = 0x129FA290; // r8 table base
constexpr std::uintptr_t kData_674a3a0_c02_129FA178 = 0x129FA178; // r8 table walk base

// Callees in this chunk.
constexpr std::uintptr_t kCallee_674a3a0_c02_eea6040 = 0xEEA6040; // vendor boundary (data slot 0xF99FFA0)
constexpr std::uintptr_t kCallee_674a3a0_c02_66b2310 = 0x66B2310; // lift
constexpr std::uintptr_t kCallee_674a3a0_c02_67d6d70 = 0x67D6D70; // lift
constexpr std::uintptr_t kCallee_674a3a0_c02_66a0760 = 0x66A0760; // lift
constexpr std::uintptr_t kCallee_674a3a0_c02_bcab880 = 0xBCAB880; // lift, returns bool
constexpr std::uintptr_t kCallee_674a3a0_c02_675dd80 = 0x675DD80; // lift
constexpr std::uintptr_t kCallee_674a3a0_c02_7e6d0 = 0x7E6D0;     // lift, called twice

// Branch targets leaving this chunk.
constexpr std::uintptr_t kBranch_674a3a0_c02_ce34 = 0x674CE34; // epilogue (chunk c03 tail)
constexpr std::uintptr_t kBranch_674a3a0_c02_e3c0 = 0x674E3C0; // TLS guard cold entry
constexpr std::uintptr_t kBranch_674a3a0_c02_ce4f = 0x674CE4F; // cold-tail entry (chunk c03)
constexpr std::uintptr_t kBranch_674a3a0_c02_b411 = 0x674B411; // table-miss exit

// sub_eea6040 (class vendor, docs/data/native_boundary.tsv line 506) is a `jmp rax`
// thunk reached through data slot 0xF99FFA0. The original loads RAX = vtable slot,
// RCX = object, RDX = context, then `call qword ptr [0xF99FFA0]`. Lifted code invokes
// the same vtable slot directly with the same arguments (virtual slot 0 or slot 1).
static inline void vtableCallSlot0(void* obj, void* context) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, void*)>(vt[0])(obj, context);
}
static inline void vtableCallSlot1(void* obj, void* context) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, void*)>(vt[1])(obj, context);
}

// Lift callees called directly in this chunk (forward-declared; lifted by their own units).
std::uintptr_t sub_66b2310(std::uintptr_t a0);
std::uintptr_t sub_67d6d70(std::uintptr_t a0);
std::uintptr_t sub_66a0760(std::uintptr_t a0);
std::uintptr_t sub_bcab880(std::uintptr_t a0);
std::uintptr_t sub_675dd80(std::uintptr_t a0);
void* sub_7e6d0(void* a0);

// Step c02 of the assembled sub_674a3a0. Entry state lives in ChunkState_674a3a0_c02.
// Control exits through kBranch_* targets; the assembled dispatcher continues there.
static inline void sub_674a3a0_chunk_c02(ChunkState_674a3a0_c02& s);

} // namespace framebuilder
} // namespace native
