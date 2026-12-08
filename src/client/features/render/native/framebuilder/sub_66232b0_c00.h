#pragma once

// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// Chunk 0/10: range 0x66232b0..0x6624ab0 (prologue-early-exits)

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>

// Forward declarations for callees in the lift set
namespace native {
    // 0xe9e7970 - stack probe / guard
    uint64_t sub_e9e7970(uint64_t size);
    // 0xc293850 - frame state init
    void sub_c293850(void* rcx);
    // 0xbcbf290 - per-frame resource begin
    void sub_bcbf290(void* rcx);
    // 0x6632bf0 - deferred transactions flush
    void sub_6632bf0(void* rcx);
    // 0xc25a8d0 - task queue get
    void* sub_c25a8d0(void* rcx);
    // 0x67577c0 - task queue run
    void sub_67577c0(void* rcx);
    // 0xe935700 - sized free
    void sub_e935700(void* ptr, uint64_t size);
    // 0xc25fe20 - graphics tasks drain-and-run
    void sub_c25fe20(void* rcx);
    // 0xe943178 - refcount acquire
    void sub_e943178(void* rcx);
    // 0xe94319c - refcount release
    void sub_e94319c(void* rcx);
    // 0x3b2020 - shared_ptr-like destroy
    void sub_3b2020(void* rcx);
    // 0x72c010 - time query
    void sub_72c010(void* rcx);
    // 0x39a7d40 - frame setup
    void sub_39a7d40(void* rcx, void* rdx, void* r8);
    // 0xc25f960 - wait for previous frame
    void sub_c25f960(void* rcx);
    // 0xc288880 - resource set begin
    void sub_c288880(void* rcx);
    // 0xc288990 - resource set begin
    void sub_c288990(void* rcx);
    // 0xc28d3e0 - resource set begin (x7)
    void sub_c28d3e0(void* rcx);
    // 0x9e61c0 - UI target create
    void sub_9e61c0(void* rcx);
    // 0xc26b060 - allocator
    void* sub_c26b060(void* rcx);
    // 0x9e62b0 - UI target finalize
    uint64_t sub_9e62b0(void* rcx, void* rdx, void* r8);
    // 0x9d6d0 - string hash/lookup
    void sub_9d6d0(void* rcx, uint32_t edx, void* r9);
    // 0xbc40a30 - render target create
    void* sub_bc40a30(void* rcx, void* rdx);
    // 0x4e05450 - render target init
    void sub_4e05450(void* rcx, void* rdx, void* r8);
    // 0x4e052d0 - render target destroy
    void sub_4e052d0(void* rcx);
    // 0x660d590 - persistent UI depth
    void sub_660d590(void* rcx, void* rdx);
    // 0x6622590 - screenshot check
    uint8_t sub_6622590(void* rcx);
    // 0xeec6ec0 - memcpy-like (returns destination)
    void* sub_eec6ec0(void* rcx, void* rdx, uint32_t r8d);
    // 0x77a2500 - boundary
    void* sub_77a2500(void* rcx, void* rdx, void* r8);
    // 0xeec5920 - shared_ptr get
    void* sub_eec5920(void* rcx);
    // 0xeec5930 - shared_ptr get
    uint64_t sub_eec5930(void* rcx);
    // 0xeec59f0 - shared_ptr from control
    int32_t sub_eec59f0(void* rcx);
    // 0xeec5a10 - shared_ptr from control
    void sub_eec5a10(void* rcx);
    // 0xc28e330 - frame time setup
    void sub_c28e330(void* rcx, void* rdx, float xmm2);
    // 0xc28d710 - frame params
    void sub_c28d710(void* rcx, bool dl, bool r8b, void* r9, float xmm6, void* stack30, void* stack28, void* stack20);
    // 0xc28d9a0 - declarator fill
    void sub_c28d9a0(void* rcx, ...);
    // 0x6632fd0 - frame renderer module
    void sub_6632fd0(void* rcx, void* rdx, void* r8);
    // 0x6618810 - deferred txn container
    void* sub_6618810(void* rcx);
    // 0xc29f820 - frame renderer init
    void sub_c29f820(void* rcx, void* rdx);
    // 0xe328dd0 - frame renderer init
    void sub_e328dd0(void* rcx, void* rdx);
    // 0xe32f300 - frame renderer init
    void sub_e32f300(void* rcx, void* rdx);
    // 0x67591e0 - deferred txn setup
    void sub_67591e0(void* rcx, void* rdx, void* r8);
    // 0x12893d0 - deferred txn container init
    void sub_12893d0(void* rcx, void* rdx);
    // 0x67594c0 - resource array grow
    void* sub_67594c0(void* rcx, void* rdx);
    // 0x20497b0 - hash map rehash
    void sub_20497b0(void* rcx);
    // 0xc295b80 - frame renderer end
    void sub_c295b80(void* rcx);
    // 0x5a4c4f0 - frame renderer end
    void sub_5a4c4f0(void* rcx);
    // 0xc2962f0 - frame renderer end
    void sub_c2962f0(void* rcx);
    // 0x5a4d0d0 - frame renderer end
    void sub_5a4d0d0(void* rcx);
    // 0xc25f680 - frame end
    void sub_c25f680(void* rcx);
    // 0x660e670 - frame builder construct
    void* sub_660e670(void* rcx, void* rdx, uint8_t r8b);
    // 0x9bc830 - allocation failure
    [[noreturn]] void boundary_alloc_fail_9bc830(uint64_t size);
    // 0xe938cb0 - TLS get
    void* sub_e938cb0(void);
    // 0xe938d70 - TLS get
    void* sub_e938d70(void);
    // 0x75740 - boundary (CFG guard)
    void* sub_75740(void* rcx);
    // 0x75b60 - boundary
    void* sub_75b60(void* rcx);
    // 0x79280 - boundary
    void* sub_79280(void* rcx);
    // 0x9d6d0 - boundary (same as sub_9d6d0 above)
    // 0xa45c0 - boundary
    void* sub_a45c0(void* rcx);
    // 0xa4c70 - boundary (STL)
    void* sub_a4c70(void* rcx);
    // 0xa4ea0 - boundary
    void* sub_a4ea0(void* rcx);
    // 0x26e880 - boundary
    void* sub_26e880(void* rcx);
    // 0x392920 - boundary (allocator)
    void* sub_392920(uint64_t rcx);
    // 0x42a4c0 - boundary
    void* sub_42a4c0(void* rcx);
    // 0x72c010 - boundary (same as sub_72c010 above)
    // 0x9e61c0 - boundary (same as sub_9e61c0 above)
    // 0xa10cc0 - boundary
    void* sub_a10cc0(void* rcx);
    // 0x159eb70 - boundary
    void* sub_159eb70(void* rcx);
    // 0x20497b0 - boundary (STL, same as sub_20497b0 above)
    // 0x5aba6d0 - boundary
    void* sub_5aba6d0(void* rcx);
    // 0x88ad710 - boundary
    void* sub_88ad710(void* rcx);
    // 0xe935740 - boundary
    void* sub_e935740(void* rcx);
    // 0xe9e7970 - boundary (stack probe, same as sub_e9e7970 above)
} // namespace native

// Frame layout constants (from dossier)
constexpr uint64_t kStackFrameSize = 0x1AA8;
constexpr uint64_t kRbpOffset = 0x80;
constexpr uint64_t kCookieOffset = 0x19D8;
constexpr uint64_t kArg2HomeOffset = 0x1998;
constexpr uint64_t kThisHomeOffset = 0x19D0;
constexpr uint64_t kXmm6SaveOffset = 0x19E0;
constexpr uint64_t kXmm7SaveOffset = 0x19F0;
constexpr uint64_t kXmm8SaveOffset = 0x1A00;
constexpr uint64_t kXmm9SaveOffset = 0x1A10;

// Offsets into BgfxFrameBuilder (this)
constexpr uint64_t kThis_Offset28 = 0x28;
constexpr uint64_t kThis_OffsetF0 = 0xF0;
constexpr uint64_t kThis_Offset898 = 0x898;
constexpr uint64_t kThis_Offset20 = 0x20;
constexpr uint64_t kThis_Offset3A8 = 0x3A8;
constexpr uint64_t kThis_Offset260 = 0x260;
constexpr uint64_t kThis_Offset138 = 0x138;
constexpr uint64_t kThis_Offset28_18 = 0x18;  // [this+0x28]+0x18
constexpr uint64_t kThis_OffsetF8 = 0xF8;
constexpr uint64_t kThis_Offset30 = 0x30;
constexpr uint64_t kThis_Offset6A0 = 0x6A0;
constexpr uint64_t kThis_Offset6D0 = 0x6D0;
constexpr uint64_t kThis_Offset6D8 = 0x6D8;
constexpr uint64_t kThis_Offset6C0 = 0x6C0;
constexpr uint64_t kThis_Offset6C8 = 0x6C8;
constexpr uint64_t kThis_Offset380 = 0x380;
constexpr uint64_t kThis_Offset388 = 0x388;
constexpr uint64_t kThis_Offset20_20 = 0x20;
constexpr uint64_t kThis_Offset438 = 0x438;
constexpr uint64_t kThis_Offset430 = 0x430;
constexpr uint64_t kThis_Offset440 = 0x440;
constexpr uint64_t kThis_Offset6F4 = 0x6F4;
constexpr uint64_t kThis_Offset100 = 0x100;
constexpr uint64_t kThis_Offset850 = 0x850;
constexpr uint64_t kThis_Offset838 = 0x838;
constexpr uint64_t kThis_Offset828 = 0x828;
constexpr uint64_t kThis_Offset240 = 0x240;
constexpr uint64_t kThis_Offset250 = 0x250;
constexpr uint64_t kThis_Offset258 = 0x258;
constexpr uint64_t kThis_Offset248 = 0x248;
constexpr uint64_t kThis_Offset268 = 0x268;
constexpr uint64_t kThis_Offset740 = 0x740;
constexpr uint64_t kThis_Offset748 = 0x748;
constexpr uint64_t kThis_Offset730 = 0x730;
constexpr uint64_t kThis_Offset340 = 0x340;
constexpr uint64_t kThis_Offset1A0 = 0x1A0;
constexpr uint64_t kThis_Offset190 = 0x190;
constexpr uint64_t kThis_Offset198 = 0x198;
constexpr uint64_t kThis_Offset8B8 = 0x8B8;
constexpr uint64_t kThis_Offset8D8 = 0x8D8;
constexpr uint64_t kThis_Offset8D0 = 0x8D0;
constexpr uint64_t kThis_Offset8C8 = 0x8C8;
constexpr uint64_t kThis_Offset8C0 = 0x8C0;
constexpr uint64_t kThis_Offset3F0 = 0x3F0;
constexpr uint64_t kThis_Offset6EA = 0x6EA;
constexpr uint64_t kThis_Offset278 = 0x278;
constexpr uint64_t kThis_Offset288 = 0x288;
constexpr uint64_t kThis_Offset3C8 = 0x3C8;
constexpr uint64_t kThis_Offset3D0 = 0x3D0;
constexpr uint64_t kThis_Offset788 = 0x788;
constexpr uint64_t kThis_Offset790 = 0x790;
constexpr uint64_t kThis_Offset540 = 0x540;
constexpr uint64_t kThis_Offset548 = 0x548;
constexpr uint64_t kThis_Offset568 = 0x568;
constexpr uint64_t kThis_Offset558 = 0x558;
constexpr uint64_t kThis_Offset7A0 = 0x7A0;
constexpr uint64_t kThis_Offset7A8 = 0x7A8;
constexpr uint64_t kThis_Offset7B0 = 0x7B0;

// RBP-relative frame slots used in this chunk
constexpr uint64_t kSlot_170 = 0x170;  // general purpose / xmm spill
constexpr uint64_t kSlot_178 = 0x178;  // byte flag / pointer
constexpr uint64_t kSlot_180 = 0x180;  // xmm spill (16 bytes)
constexpr uint64_t kSlot_190 = 0x190;  // pointer
constexpr uint64_t kSlot_11D0 = 0x11D0; // shared_ptr-like
constexpr uint64_t kSlot_11D8 = 0x11D8; // shared_ptr-like control
constexpr uint64_t kSlot_11E0 = 0x11E0; // dword
constexpr uint64_t kSlot_11E8 = 0x11E8; // 16-byte
constexpr uint64_t kSlot_11F8 = 0x11F8; // qword
constexpr uint64_t kSlot_1200 = 0x1200; // qword
constexpr uint64_t kSlot_1208 = 0x1208; // dword
constexpr uint64_t kSlot_120D = 0x120D; // byte
constexpr uint64_t kSlot_130 = 0x130;   // vtable ptr
constexpr uint64_t kSlot_138 = 0x138;   // this
constexpr uint64_t kSlot_168 = 0x168;   // &slot130
constexpr uint64_t kSlot_1420 = 0x1420; // float/dword
constexpr uint64_t kSlot_15B0 = 0x15B0; // 16-byte
constexpr uint64_t kSlot_15B8 = 0x15B8; // pointer
constexpr uint64_t kSlot_15C0 = 0x15C0; // pointer
constexpr uint64_t kSlot_17A0 = 0x17A0; // pointer
constexpr uint64_t kSlot_17A8 = 0x17A8; // pointer
constexpr uint64_t kSlot_17B0 = 0x17B0; // pointer
constexpr uint64_t kSlot_188 = 0x188;   // pointer (saved rsi)
constexpr uint64_t kSlot_1950 = 0x1950; // vector begin
constexpr uint64_t kSlot_1958 = 0x1958; // vector end
constexpr uint64_t kSlot_1960 = 0x1960; // vector capacity
constexpr uint64_t kSlot_1970 = 0x1970; // this+0x28
constexpr uint64_t kSlot_1980 = 0x1980; // this+0x6EE
constexpr uint64_t kSlot_1990 = 0x1990; // this+0x6EA
constexpr uint64_t kSlot_19A0 = 0x19A0; // loop end
constexpr uint64_t kSlot_19A8 = 0x19A8; // saved value
constexpr uint64_t kSlot_19B8 = 0x19B8; // this+0x6A8
constexpr uint64_t kSlot_19C0 = 0x19C0; // allocation base
constexpr uint64_t kSlot_19C8 = 0x19C8; // saved pointer
constexpr uint64_t kSlot_19D0 = 0x19D0; // this
constexpr uint64_t kSlot_19D8 = 0x19D8; // cookie
constexpr uint64_t kSlot_19E0 = 0x19E0; // xmm6
constexpr uint64_t kSlot_19F0 = 0x19F0; // xmm7
constexpr uint64_t kSlot_1A00 = 0x1A00; // xmm8
constexpr uint64_t kSlot_1A10 = 0x1A10; // xmm9
constexpr uint64_t kSlot_230 = 0x230;   // byte buffer
constexpr uint64_t kSlot_240 = 0x240;   // byte buffer
constexpr uint64_t kSlot_248 = 0x248;   // word
constexpr uint64_t kSlot_250 = 0x250;   // pointer
constexpr uint64_t kSlot_258 = 0x258;   // pointer
constexpr uint64_t kSlot_268 = 0x268;   // byte flag
constexpr uint64_t kSlot_1530 = 0x1530; // 16-byte
constexpr uint64_t kSlot_1538 = 0x1538; // pointer
constexpr uint64_t kSlot_1740 = 0x1740; // dword
constexpr uint64_t kSlot_1908 = 0x1908; // pointer
constexpr uint64_t kSlot_1928 = 0x1928; // cached vector begin
constexpr uint64_t kSlot_1948 = 0x1948; // cached vector begin
constexpr uint64_t kSlot_1978 = 0x1978; // cached vector begin
constexpr uint64_t kSlot_1998 = 0x1998; // arg2
constexpr uint64_t kSlot_1A8 = 0x1A8;   // byte

// Chunk state passed between chunks
struct ChunkState_66232b0_c00 {
    uint64_t rbp;           // frame base = rsp + 0x80
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rax;
    uint64_t rcx;           // this (BgfxFrameBuilder*)
    uint64_t rdx;           // arg2
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    // xmm6-xmm9 are saved at [rbp+0x19E0..0x1A10], not carried in struct
    // Frame slots are accessed via rbp
};

static_assert(sizeof(ChunkState_66232b0_c00) == 0x78, "ChunkState_66232b0_c00 size mismatch");
static_assert(offsetof(ChunkState_66232b0_c00, rbp) == 0x00, "ChunkState_66232b0_c00 rbp offset");
static_assert(offsetof(ChunkState_66232b0_c00, rbx) == 0x08, "ChunkState_66232b0_c00 rbx offset");
static_assert(offsetof(ChunkState_66232b0_c00, rsi) == 0x10, "ChunkState_66232b0_c00 rsi offset");
static_assert(offsetof(ChunkState_66232b0_c00, rdi) == 0x18, "ChunkState_66232b0_c00 rdi offset");
static_assert(offsetof(ChunkState_66232b0_c00, r12) == 0x20, "ChunkState_66232b0_c00 r12 offset");
static_assert(offsetof(ChunkState_66232b0_c00, r13) == 0x28, "ChunkState_66232b0_c00 r13 offset");
static_assert(offsetof(ChunkState_66232b0_c00, r14) == 0x30, "ChunkState_66232b0_c00 r14 offset");
static_assert(offsetof(ChunkState_66232b0_c00, r15) == 0x38, "ChunkState_66232b0_c00 r15 offset");
static_assert(offsetof(ChunkState_66232b0_c00, rax) == 0x40, "ChunkState_66232b0_c00 rax offset");
static_assert(offsetof(ChunkState_66232b0_c00, rcx) == 0x48, "ChunkState_66232b0_c00 rcx offset");
static_assert(offsetof(ChunkState_66232b0_c00, rdx) == 0x50, "ChunkState_66232b0_c00 rdx offset");
static_assert(offsetof(ChunkState_66232b0_c00, r8) == 0x58, "ChunkState_66232b0_c00 r8 offset");
static_assert(offsetof(ChunkState_66232b0_c00, r9) == 0x60, "ChunkState_66232b0_c00 r9 offset");

// Next instruction after this chunk (0x6624ab0 is the start of chunk 1)
constexpr uint64_t kNext_66232b0_c00_end = 0x6624AB0;

// Lifted step function signature
// Returns the next instruction address (kNext_66232b0_c00_end for fallthrough, or a branch target)
extern "C" uint64_t sub_66232b0_c00_step(ChunkState_66232b0_c00& state, uint8_t* frame_base);
