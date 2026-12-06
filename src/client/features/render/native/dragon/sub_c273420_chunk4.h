// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
// CHUNK 0xc278ff7..0xc27a772  (frame-graph generate/encode part 5/6)
#pragma once
#include "client/features/render/native/Lift.h"
#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

namespace native::dragon {

// ---------------------------------------------------------------------------
// Callees in the lift set (native_boundary.tsv class 'lift'): forward-declared
// with the exact x64 ABI signature observed at the call sites in this chunk.
// ---------------------------------------------------------------------------
// 0xc2793fe: rcx = &[rbp+0x32E0], rdx = r15, r8 = [rbp+0x3470], r9 = rbx
void sub_c27ec60(void* a0, void* a1, uintptr_t a2, void* a3);
// 0xc279514: rcx = rdi, rdx = rbx (end), r8 = count, r9 = &[rbp+0x1FC0]
void sub_c27efb0(void* a0, void* a1, uintptr_t a2, void* a3);
// 0xc27968f: rcx = &[rbp+0x32C0], rdx = &[rbp+0x32C0], r8 = &[rbp+0x3380]
void sub_56bb7d0(void* a0, void* a1, void* a2);
// 0xc2797b5: rcx = &[rbp+0x32C0], rdx = &[rbp+0x31F8], r8d = 8
void sub_bc76610(void* a0, void* a1, uint32_t a2);
// 0xc279a1b/0xc27a04e/0xc27a2ce/0xc27a768: rcx = ptr, rdx = bytes
void sub_e935700(void* ptr, uint32_t size);
// 0xc279e09/0xc279fbd: rcx = &[rbp+0x33F0], rdx = record → node ptr
void* sub_e905ef0(void* a0, void* a1);
// 0xc279e3f/0xc279e68/0xc27a017/0xc27a444/0xc27a4b3/0xc27a567: key compare
bool sub_e905ce0(void* a0, void* a1);
// 0xc279ea8: rcx = r12, rdx = &[rbp+0x32C0], r8 = &[rbp+0x3380]
void sub_e905990(void* a0, void* a1, void* a2);
// 0xc27a65a: rcx = [rbx], rdx = [rbx+8] → begin of array
void* sub_67bf2c0(void* a0, void* a1);
// 0xc27a0ea: xmm0 = float → float
float sub_eec73f0(float a0);

// ---------------------------------------------------------------------------
// Chunk state 0xc278ff7..0xc27a772 (documented in docs/functions/c273420.md,
// section 'Chunk state'). The frame pointer is the live rbp of the assembled
// function; every [rbp+off] slot therefore lives in the real frame. The GPRs
// and xmm registers are the values carried across the chunk boundary; the
// out-of-range jump targets set resume_rva and return to the assembler.
// ---------------------------------------------------------------------------
struct ChunkState_c278ff7 {
    uintptr_t rbp;                    // frame pointer (live rbp of sub_c273420)
    uintptr_t rax, rbx, rcx, rdx;     // live GPRs at 0xc278ff7 / across blocks
    uintptr_t rsi, rdi;
    uintptr_t r8, r9, r10, r11;
    uintptr_t r12, r13, r14, r15;     // r14 = output end ptr (live-in), r15b flag
    __m128i xmm6;                     // bias subtracted from the float result
    __m128i xmm7;                     // zero vector used by all stores in range
    __m128i xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
    uint32_t resume_rva;              // out-of-chunk jump target (0 = none)
};

// ---------------------------------------------------------------------------
// Frame slots touched by this chunk (rbp-relative).
// ---------------------------------------------------------------------------
constexpr ptrdiff_t kF_1FC0   = 0x1FC0;   // temp record (0x60 bytes) / node rec
constexpr ptrdiff_t kF_1FC8   = 0x1FC8;   // temp record + 8 (ctrl)
constexpr ptrdiff_t kF_1FD0   = 0x1FD0;   // temp record + 0x10 (type word)
constexpr ptrdiff_t kF_1FD8   = 0x1FD8;   // 16 type bytes, stride 0x20
constexpr ptrdiff_t kF_2FD0   = 0x2FD0;   // mode-1 source begin
constexpr ptrdiff_t kF_2FE0   = 0x2FE0;   // mode-1 begin/end pair
constexpr ptrdiff_t kF_2FE8   = 0x2FE8;
constexpr ptrdiff_t kF_2FF0   = 0x2FF0;   // slot records (16 x 0x20)
constexpr ptrdiff_t kF_3000   = 0x3000;   // slot record type words
constexpr ptrdiff_t kF_3008   = 0x3008;   // slot record type bytes
constexpr ptrdiff_t kF_31F8   = 0x31F8;   // vcall result temp
constexpr ptrdiff_t kF_3200   = 0x3200;   // mode-1 source vector
constexpr ptrdiff_t kF_3278   = 0x3278;   // new node ptr
constexpr ptrdiff_t kF_32C0   = 0x32C0;   // 12-byte record {iter,hash,type}
constexpr ptrdiff_t kF_32C4   = 0x32C4;   // hash dword 1
constexpr ptrdiff_t kF_32CC   = 0x32CC;   // hash dword 2
constexpr ptrdiff_t kF_32E0   = 0x32E0;   // output buffer {begin,end,cap}
constexpr ptrdiff_t kF_2FF8   = 0x2FF8;   // slot record owner
constexpr ptrdiff_t kF_3307   = 0x3307;   // compare-key third field
constexpr ptrdiff_t kF_3310   = 0x3310;   // scratch (xmm)
constexpr ptrdiff_t kF_331C   = 0x331C;   // scratch + 0xC
constexpr ptrdiff_t kF_3322   = 0x3322;   // flag byte (resume selector)
constexpr ptrdiff_t kF_3330   = 0x3330;   // dep vector 0x28 #1
constexpr ptrdiff_t kF_3340   = 0x3340;   // dep vector 0x28 #1 cap
constexpr ptrdiff_t kF_3348   = 0x3348;   // dep vector 0x20 #1
constexpr ptrdiff_t kF_3358   = 0x3358;   // dep vector 0x20 #1 cap
constexpr ptrdiff_t kF_3360   = 0x3360;   // dep vector 0x20 #2
constexpr ptrdiff_t kF_3370   = 0x3370;   // dep vector 0x20 #2 cap
constexpr ptrdiff_t kF_3380   = 0x3380;   // temp record / compare key (0x18B)
constexpr ptrdiff_t kF_3382   = 0x3382;   // temp record + 2
constexpr ptrdiff_t kF_3388   = 0x3388;   // temp record + 8
constexpr ptrdiff_t kF_3390   = 0x3390;   // temp record + 0x10
constexpr ptrdiff_t kF_3398   = 0x3398;   // temp record type byte
constexpr ptrdiff_t kF_33A0   = 0x33A0;   // temp record + 0x20
constexpr ptrdiff_t kF_33B0   = 0x33B0;   // temp record + 0x30
constexpr ptrdiff_t kF_33C0   = 0x33C0;   // temp record + 0x40
constexpr ptrdiff_t kF_33D0   = 0x33D0;   // temp record + 0x50
constexpr ptrdiff_t kF_33B8   = 0x33B8;   // compare-key cursor
constexpr ptrdiff_t kF_33DE   = 0x33DE;   // record tail qword
constexpr ptrdiff_t kF_33E0   = 0x33E0;   // mode word
constexpr ptrdiff_t kF_33E2   = 0x33E2;   // mode byte 0
constexpr ptrdiff_t kF_33E4   = 0x33E4;   // mode byte 1
constexpr ptrdiff_t kF_33E8   = 0x33E8;   // hash dword
constexpr ptrdiff_t kF_33F0   = 0x33F0;   // temp vector {begin,end,cap}
constexpr ptrdiff_t kF_33F8   = 0x33F8;   //   end
constexpr ptrdiff_t kF_3400   = 0x3400;   //   cap
constexpr ptrdiff_t kF_3420   = 0x3420;   // this (S*)
constexpr ptrdiff_t kF_3428   = 0x3428;   // node hash mask temp
constexpr ptrdiff_t kF_3430   = 0x3430;   // vector grow temp
constexpr ptrdiff_t kF_3438   = 0x3438;   // vector grow temp
constexpr ptrdiff_t kF_3440   = 0x3440;   // vector grow temp
constexpr ptrdiff_t kF_3448   = 0x3448;   // state dword (2/3)
constexpr ptrdiff_t kF_3450   = 0x3450;   // pass cursor
constexpr ptrdiff_t kF_3458   = 0x3458;   // new node ptr
constexpr ptrdiff_t kF_3460   = 0x3460;   // per-pass record
constexpr ptrdiff_t kF_3468   = 0x3468;   // arena-derived tree root
constexpr ptrdiff_t kF_3470   = 0x3470;   // vector grow byte size

// Tree node used by the mode dispatch (0xc279b10/0xc279c50/0xc27a1f1):
// children at +0x00/+0x08/+0x10, flags at +0x18/+0x19, key at +0x20,
// value at +0x28, flag at +0x38.
struct TreeNode {
    TreeNode* child0;     // +0x00
    TreeNode* child1;     // +0x08
    TreeNode* child2;     // +0x10
    uint8_t  b18;         // +0x18
    uint8_t  nil;         // +0x19
    uint8_t  pad_1A[6];   // +0x1A
    void*    key;         // +0x20
    void*    val;         // +0x28
    uint8_t  pad_30[8];   // +0x30
    uint8_t  b38;         // +0x38
    uint8_t  pad_39[7];   // +0x39
};
static_assert(offsetof(TreeNode, nil) == 0x19, "c273420 c04: TreeNode::nil at +0x19");
static_assert(offsetof(TreeNode, key) == 0x20, "c273420 c04: TreeNode::key at +0x20");
static_assert(offsetof(TreeNode, val) == 0x28, "c273420 c04: TreeNode::val at +0x28");
static_assert(offsetof(TreeNode, b38) == 0x38, "c273420 c04: TreeNode::b38 at +0x38");

// Output record appended to the [rbp+0x32E0] vector, stride 0x80.
struct OutRecord80 {
    uint64_t key;         // +0x00
    uint64_t key2;        // +0x08
    uint8_t  data10[0x20]; // +0x10..+0x30 (stores at +0x10 and +0x1C overlap)
    uint64_t v30;         // +0x30
    uint64_t v38;         // +0x38
    uint64_t v40;         // +0x40
    uint64_t v48;         // +0x48
    uint64_t v50;         // +0x50
    uint64_t v58;         // +0x58
    uint64_t v60;         // +0x60
    uint64_t v68;         // +0x68
    uint64_t v70;         // +0x70
    uint64_t v78;         // +0x78
};
static_assert(sizeof(OutRecord80) == 0x80, "c273420 c04: OutRecord80 size 0x80");

// Node allocated with alloc_singleton(0x88) at 0xc279f48 and linked into
// the [r12] hash map at 0xc27a58b. Packed to match exact binary layout.
#pragma pack(push, 1)
struct Node88 {
    Node88*  next;        // +0x00
    Node88*  prev;        // +0x08
    uint64_t hash;        // +0x10
    uint8_t  rec[0x5E];   // +0x18..+0x75 (record copy, r15 = rec base)
    uint64_t v76;         // +0x76
    uint8_t  pad_7E[2];   // +0x7E
    uint16_t flags;       // +0x80
    uint8_t  flag82;      // +0x82
    uint8_t  pad_83[5];   // +0x83
};
#pragma pack(pop)
static_assert(sizeof(Node88) == 0x88, "c273420 c04: Node88 size 0x88");
static_assert(offsetof(Node88, hash) == 0x10, "c273420 c04: Node88::hash at +0x10");
static_assert(offsetof(Node88, rec) == 0x18, "c273420 c04: Node88::rec at +0x18");
static_assert(offsetof(Node88, v76) == 0x76, "c273420 c04: Node88::v76 at +0x76");
static_assert(offsetof(Node88, flags) == 0x80, "c273420 c04: Node88::flags at +0x80");
static_assert(offsetof(Node88, flag82) == 0x82, "c273420 c04: Node88::flag82 at +0x82");

// Node freed with sub_e935700(rsi, 0x50) at 0xc27a768.
struct Node50 {
    Node50*  next;        // +0x00
    Node50*  prev;        // +0x08
    uint64_t hash;        // +0x10
    uint8_t  pad_18[0x28]; // +0x18
    void*    ctrl;        // +0x40
    uint8_t  flag;        // +0x48
    uint8_t  pad_49[7];   // +0x49
};
static_assert(sizeof(Node50) == 0x50, "c273420 c04: Node50 size 0x50");
static_assert(offsetof(Node50, ctrl) == 0x40, "c273420 c04: Node50::ctrl at +0x40");
static_assert(offsetof(Node50, flag) == 0x48, "c273420 c04: Node50::flag at +0x48");

// The chunk's step function (a member of the assembled sub_c273420).
void chunk_c273420_c04(ChunkState_c278ff7& state);

} // namespace native::dragon