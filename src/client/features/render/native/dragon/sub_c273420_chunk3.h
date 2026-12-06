// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
// CHUNK 0xc2778cb..0xc278ff7  (frame-graph generate/encode part 4/6)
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
// 0xc277fd8: rcx = [[rbp+0x3288]], rdx = &[rbp+0x1FC0], r8d = 0x38, r9d = 1
void sub_a78940(void* allocator, void* out_ptr_ctrl, uint32_t size, uint32_t count);
// 0xc277d0f: rcx = r13, edx = 0x58 ; 0xc278dc1: rcx = old buffer base, rdx = bytes
void sub_e935700(void* ptr, uint32_t size);
// 0xc277e8c: rcx = &[rbp+0x32E0], rdx = rbx, r8d = 0, r9 = rsi
void sub_c27ec60(void* a0, void* a1, uintptr_t a2, void* a3);
// 0xc277ef7: rcx = &[rbp+0x3310]
void sub_c27ed70(void* a0);
// 0xc277d02: rcx = [r13+8]
void sub_c27ebd0(void* a0);
// 0xc278508/0xc27859e/0xc278625: rcx = &[rbp+0x3330], rdx = old end, r8 = &[rbp+0x1FC0]
void sub_c27f940(void* vec, void* end, void* src);
// 0xc27881d/0xc278882: rcx = &[rbp+0x3348], rdx = old end, r8 = &[rbp+0x1FC0]
void sub_c27fcc0(void* vec, void* end, void* src);

// ---------------------------------------------------------------------------
// Chunk state 0xc2778cb..0xc278ff7 (documented in docs/functions/c273420.md,
// section 'Chunk state'). The frame pointer is the live rbp of the assembled
// function; every [rbp+off] slot therefore lives in the real frame. The GPRs
// and xmm registers are the values carried across the chunk boundary; the
// out-of-range jump targets set resume_rva and return to the assembler.
// ---------------------------------------------------------------------------
struct ChunkState_c2778cb {
    uintptr_t rbp;                    // frame pointer (live rbp of sub_c273420)
    uintptr_t rax, rbx, rcx, rdx;     // live GPRs at 0xc2778cb / across blocks
    uintptr_t rsi, rdi;               // rdi low byte (dil) is the loop-continue flag
    uintptr_t r8, r9, r10, r11;
    uintptr_t r12, r13, r14, r15;
    __m128i xmm7;                     // zero vector used by all stores in range
    __m128i xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
    uint32_t resume_rva;              // out-of-chunk jump target (0 = none)
};

// ---------------------------------------------------------------------------
// Frame slots touched by this chunk (rbp-relative).
// ---------------------------------------------------------------------------
constexpr ptrdiff_t kF_1FB0   = 0x1FB0;   // loop/record counter (qword)
constexpr ptrdiff_t kF_1FC0   = 0x1FC0;   // temp dep-record source (0x28 bytes)
constexpr ptrdiff_t kF_1FC8   = 0x1FC8;   // temp shared_ptr ctrl
constexpr ptrdiff_t kF_1FD0   = 0x1FD0;   // temp shared_ptr ptr
constexpr ptrdiff_t kF_1FD8   = 0x1FD8;   // temp payload (0x10 bytes)
constexpr ptrdiff_t kF_1FE4   = 0x1FE4;   // temp type word
constexpr ptrdiff_t kF_1FE5   = 0x1FE5;   // temp flag byte
constexpr ptrdiff_t kF_2FD0   = 0x2FD0;   // mode-1 source begin
constexpr ptrdiff_t kF_2FD8   = 0x2FD8;   // mode-1 source iter
constexpr ptrdiff_t kF_2FF0   = 0x2FF0;   // slot record object  (16 slots x 0x20)
constexpr ptrdiff_t kF_2FF8   = 0x2FF8;   // slot record owner
constexpr ptrdiff_t kF_3000   = 0x3000;   // slot record type word
constexpr ptrdiff_t kF_3008   = 0x3008;   // 16 type bytes, stride 0x20
constexpr ptrdiff_t kF_3200   = 0x3200;   // mode-1 source vector iter
constexpr ptrdiff_t kF_3210   = 0x3210;   // saved begin
constexpr ptrdiff_t kF_3218   = 0x3218;   // saved end
constexpr ptrdiff_t kF_3270   = 0x3270;   // saved cap
constexpr ptrdiff_t kF_3280   = 0x3280;   // temp qword
constexpr ptrdiff_t kF_3288   = 0x3288;   // IntraFrameAllocator object
constexpr ptrdiff_t kF_3290   = 0x3290;   // pass map root
constexpr ptrdiff_t kF_3298   = 0x3298;   // pass map size guard
constexpr ptrdiff_t kF_32E0   = 0x32E0;   // output buffer {begin,end,cap} (0x80 stride)
constexpr ptrdiff_t kF_32E8   = 0x32E8;   //   end
constexpr ptrdiff_t kF_32F0   = 0x32F0;   //   cap
constexpr ptrdiff_t kF_3310   = 0x3310;   // per-pass scratch (0x68 bytes)
constexpr ptrdiff_t kF_331C   = 0x331C;   // scratch + 0xC
constexpr ptrdiff_t kF_3320   = 0x3320;   // scratch flag word
constexpr ptrdiff_t kF_3322   = 0x3322;   // scratch flag byte
constexpr ptrdiff_t kF_3324   = 0x3324;   // scratch dword
constexpr ptrdiff_t kF_3328   = 0x3328;   // scratch flag byte
constexpr ptrdiff_t kF_3330   = 0x3330;   // dep vector 0x28 #1 {begin,end,cap}
constexpr ptrdiff_t kF_3338   = 0x3338;   //   begin+8 = end
constexpr ptrdiff_t kF_3340   = 0x3340;   //   cap
constexpr ptrdiff_t kF_3348   = 0x3348;   // dep vector 0x20 #1
constexpr ptrdiff_t kF_3350   = 0x3350;
constexpr ptrdiff_t kF_3358   = 0x3358;
constexpr ptrdiff_t kF_3360   = 0x3360;   // dep vector 0x20 #2
constexpr ptrdiff_t kF_3368   = 0x3368;
constexpr ptrdiff_t kF_3370   = 0x3370;
constexpr ptrdiff_t kF_3380   = 0x3380;   // 16-byte compare key
constexpr ptrdiff_t kF_33E8   = 0x33E8;   // dword OR-ed into rbx
constexpr ptrdiff_t kF_33F0   = 0x33F0;   // temp vector {begin,end,cap}
constexpr ptrdiff_t kF_3400   = 0x3400;
constexpr ptrdiff_t kF_3418   = 0x3418;   // pass cursor end
constexpr ptrdiff_t kF_3420   = 0x3420;   // this (S*)
constexpr ptrdiff_t kF_3428   = 0x3428;   // vector grow temp
constexpr ptrdiff_t kF_3430   = 0x3430;   // vector grow temp
constexpr ptrdiff_t kF_3438   = 0x3438;   // vector grow temp
constexpr ptrdiff_t kF_3440   = 0x3440;   // alloc byte count
constexpr ptrdiff_t kF_3450   = 0x3450;   // pass cursor (current)
constexpr ptrdiff_t kF_3458   = 0x3458;   // vector grow new size
constexpr ptrdiff_t kF_3460   = 0x3460;   // found/inserted per-pass record
constexpr ptrdiff_t kF_3468   = 0x3468;   // arena-derived tree root
constexpr ptrdiff_t kF_3470   = 0x3470;   // vector grow byte size / dword temp

// Pass-map tree node (intrusive red-black tree; 16-byte stride for children).
struct MapNode {
    MapNode* child0;      // +0x00
    MapNode* parent;      // +0x08
    MapNode* child1;      // +0x10
    uint8_t  color;       // +0x18
    uint8_t  nil;         // +0x19
    uint8_t  pad_1A[2];   // +0x1A
    uint32_t key;         // +0x1C
    void*    payload;     // +0x20
    uint8_t  pad_28[0x10];
};
static_assert(offsetof(MapNode, nil) == 0x19, "c273420 c03: MapNode::nil at +0x19");
static_assert(offsetof(MapNode, key) == 0x1C, "c273420 c03: MapNode::key at +0x1C");
static_assert(offsetof(MapNode, payload) == 0x20, "c273420 c03: MapNode::payload at +0x20");

// Per-pass record allocated with sub_a78940(...,0x38,1).
struct PassRecord {
    void*    self0;       // +0x00
    void*    self1;       // +0x08
    void*    self2;       // +0x10
    uint16_t color;       // +0x18
    uint8_t  pad_1A[6];   // +0x1A
    void*    key;         // +0x20  (cursor key)
    uint64_t zero28;      // +0x28  (movdqu zero)
    uint64_t zero30;      // +0x30
};
static_assert(sizeof(PassRecord) == 0x38, "c273420 c03: PassRecord size 0x38");

// 40-byte dependency record pushed into the [rbp+0x3330] vector.
struct DepRecord40 {
    void*    key;         // +0x00
    void*    ptr;         // +0x08
    void*    ctrl;        // +0x10
    uint64_t payload;     // +0x18
    uint64_t payload2;    // +0x1E (overlapping 8-byte store)
};
static_assert(sizeof(DepRecord40) == 0x28, "c273420 c03: DepRecord40 size 0x28");

// 32-byte dependency record pushed into the [rbp+0x3348] vector.
struct DepRecord20 {
    void*    key;         // +0x00
    void*    ptr;         // +0x08
    void*    ctrl;        // +0x10
    uint8_t  type;        // +0x18
};
static_assert(sizeof(DepRecord20) == 0x20, "c273420 c03: DepRecord20 size 0x20");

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
static_assert(sizeof(OutRecord80) == 0x80, "c273420 c03: OutRecord80 size 0x80");

// The chunk's step function (a member of the assembled sub_c273420).
void chunk_c273420_c03(ChunkState_c2778cb& state);

} // namespace native::dragon
