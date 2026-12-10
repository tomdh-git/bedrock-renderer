// Chunk c00 of RenderChunkFogAlpha (0x670b6e0): draw-builder part 1/6.
// Range 0x670b6e0..0x670c75a.  All offsets are [rbp+off] of the parent frame.
#pragma once


namespace native::framebuilder {

union XmmC00 {
    uint64_t q[2];
    float    f[4];
};
static_assert(sizeof(XmmC00) == 16, "XmmC00 must be one SSE register");

struct ChunkC00Offsets {
    static constexpr uint32_t FRAME_SIZE   = 0x988;  // sub rsp,0x988
    static constexpr uint32_t ARG1_THIS    = 0x778;  // spilled rcx
    static constexpr uint32_t ARG2_FRAME   = 0x838;  // spilled rdx
    static constexpr uint32_t ARG4_UNK     = 0x108;  // spilled r9
    static constexpr uint32_t VEC_BASE     = 0x580;  // r13
    static constexpr uint32_t WORD_OUTPUT  = 0x720;  // u16 word of the record
    static constexpr uint32_t CHUNK_LIST   = 0x788;  // chunk list head (this+0x470)
    static constexpr uint32_t FOG_MODE     = 0x784;  // dword fog mode flag
    static constexpr uint32_t ALLOC_BYTE1  = 0x847;  // sub_eea6040 result (0x3E)
    static constexpr uint32_t ALLOC_BYTE2  = 0x848;  // sub_eea6040 result (0x4A)
    static constexpr uint32_t FLAG_82A     = 0x82A;  // bool flag
    static constexpr uint32_t INT_82C      = 0x82C;  // from [rdi+0xC4]
    static constexpr uint32_t INT_830      = 0x830;  // from [rdi+0xC0]
    static constexpr uint32_t FLAG_837     = 0x837;  // byte flag
    static constexpr uint32_t FOG_BYTE     = 0x846;  // fog mode byte from [rdi+0xD8]
    static constexpr uint32_t XMM_SAVE     = 0x860;  // xmm6..xmm15 save base
    static constexpr uint32_t CANARY       = 0x858;  // stack canary
};
static_assert(ChunkC00Offsets::FRAME_SIZE == 0x988, "frame size");
static_assert(ChunkC00Offsets::ARG1_THIS + 8 <= ChunkC00Offsets::FRAME_SIZE, "arg1 spill fits");
static_assert(ChunkC00Offsets::XMM_SAVE + 0xA0 <= ChunkC00Offsets::FRAME_SIZE, "xmm save area fits");

// Live state at the chunk boundary 0x670c75a (docs/data/native_chunks/670b6e0.tsv):
// entry of chunk c00 is the function entry (rcx=this, rdx=arg2, r8=arg3, r9=arg4).
// Only xmm6,12,13,14,15 are live at the exit (matching chunk c01).
struct LiveStateC00 {
    uint64_t rax;   // +0x00  scratch
    uint64_t rcx;   // +0x08  this on entry, then scratch
    uint64_t rdx;   // +0x10  arg2 on entry, then scratch / record write ptr
    uint64_t rdi;   // +0x18  variant (a3), callee-saved
    uint64_t rbx;   // +0x20  iterator
    uint64_t rsi;   // +0x28
    uint64_t r12;   // +0x30  frame context (a2)
    uint64_t r13;   // +0x38  vector base [rbp+0x580]
    uint64_t r14;   // +0x40  allocation result
    uint64_t r15;   // +0x48  current output container
    uint64_t rbp;   // +0x50  frame base (carried)
    XmmC00   xmm6;  // zero
    XmmC00   xmm12; // record float
    XmmC00   xmm13; // record float increment
    XmmC00   xmm14; // record float increment (4 lanes)
    XmmC00   xmm15; // record floats (4 lanes)
    uint32_t entry_pc; // RVA of the block to execute (default 0x670b6e0)
    alignas(16) uint8_t frame[ChunkC00Offsets::FRAME_SIZE];

    template <typename T> T& at(uint32_t off) { return *reinterpret_cast<T*>(frame + off); }
};
static_assert(offsetof(LiveStateC00, frame) % 16 == 0, "frame is 16-byte aligned");

// Lift-set callees used by this chunk (forward declarations, lifted by their own units).
void sub_5679db0(void* rcx, void* rdx, void* r8);
void sub_e86b370(void* rcx, void* rdx, void* r8);
void sub_5ab9970(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx, void* rdx);
void sub_aa6580(void* rcx, void* rdx, void* r8);
void sub_678c4c0(void* rcx, void* rdx, void* r8, void* r9, void* s20);
void sub_67e2190(void* rcx, void* rdx);
void sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9, void* s20);
void sub_67e23f0(void* rcx);
void sub_678e420(void* rcx, void* rdx, void* r8, void* r9, void* s20);
void* sub_5aba5c0(void* rcx);
void sub_678f640(void* rcx, void* rdx, void* r8, void* r9);
void sub_6791880(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28, void* s30);
void sub_6791f20(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28);

// Boundary callees: allocator is reached via the data slot [0x1233E1B0]+vtable+0x10
// (helper call_slot_allocator lives in the .cpp; the guard slot [0xF99FFA0] is never
// called directly).

// Chunk step: runs from entry_pc until it leaves the chunk; returns the next RVA.
uint64_t chunk_c00(LiveStateC00& s);

} // namespace native::framebuilder