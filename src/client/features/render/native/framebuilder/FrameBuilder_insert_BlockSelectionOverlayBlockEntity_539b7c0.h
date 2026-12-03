#pragma once
// LIFT 0x539b7c0 size 0x1c00 1.26.62.01 insert<BlockSelectionOverlayBlockEntity>
// Chunk state documented in docs/functions/539b7c0.md section 'Chunk state'.

#include <cstdint>
#include <cstddef>

namespace native {

// Frame slot offsets (rbp-relative) used by chunk 0x539cf50..0x539d3c0
struct Chunk539cf50FrameOffsets {
    static constexpr size_t SLOT_58   = 0x58;   // rcx for sub_aaa6e0
    static constexpr size_t SLOT_68   = 0x68;   // rdx ptr
    static constexpr size_t SLOT_50   = 0x50;   // rcx for sub_4dea990
    static constexpr size_t SLOT_3F8  = 0x3F8;  // loop count (qword)
    static constexpr size_t SLOT_380  = 0x380;  // rsi base for loop array (16-byte entries)
    static constexpr size_t SLOT_450  = 0x450;  // xmm zero store
    static constexpr size_t SLOT_458  = 0x458;  // rdi ptr (refcount target)
    static constexpr size_t SLOT_460  = 0x460;  // qword zero store
    static constexpr size_t SLOT_4B0  = 0x4B0;  // xmm/movaps store
    static constexpr size_t SLOT_4B8  = 0x4B8;  // rdi ptr (refcount target)
    static constexpr size_t SLOT_558  = 0x558;  // qword zero check
    static constexpr size_t SLOT_560  = 0x560;  // rax storage (string ptr)
    static constexpr size_t SLOT_568  = 0x568;  // qword 0x15 store
    static constexpr size_t SLOT_580  = 0x580;  // rsi ptr (refcount target)
    static constexpr size_t SLOT_5A0  = 0x5A0;  // rdx ptr (refcount target)
    static constexpr size_t SLOT_5A8  = 0x5A8;  // rbx saved (a1 this)
    static constexpr size_t SLOT_510  = 0x510;  // rdi ptr (iterator current)
    static constexpr size_t SLOT_518  = 0x518;  // rsi limit (iterator end)
    static constexpr size_t SLOT_520  = 0x520;  // rdx (iterator end copy)
    static constexpr size_t SLOT_620  = 0x620;  // rbx (Actor*)
    static constexpr size_t FRAME_SIZE = 0x638;
};

static_assert(Chunk539cf50FrameOffsets::SLOT_58 == 0x58);
static_assert(Chunk539cf50FrameOffsets::SLOT_68 == 0x68);
static_assert(Chunk539cf50FrameOffsets::SLOT_50 == 0x50);
static_assert(Chunk539cf50FrameOffsets::SLOT_3F8 == 0x3F8);
static_assert(Chunk539cf50FrameOffsets::SLOT_380 == 0x380);
static_assert(Chunk539cf50FrameOffsets::SLOT_450 == 0x450);
static_assert(Chunk539cf50FrameOffsets::SLOT_458 == 0x458);
static_assert(Chunk539cf50FrameOffsets::SLOT_460 == 0x460);
static_assert(Chunk539cf50FrameOffsets::SLOT_4B0 == 0x4B0);
static_assert(Chunk539cf50FrameOffsets::SLOT_4B8 == 0x4B8);
static_assert(Chunk539cf50FrameOffsets::SLOT_558 == 0x558);
static_assert(Chunk539cf50FrameOffsets::SLOT_560 == 0x560);
static_assert(Chunk539cf50FrameOffsets::SLOT_568 == 0x568);
static_assert(Chunk539cf50FrameOffsets::SLOT_580 == 0x580);
static_assert(Chunk539cf50FrameOffsets::SLOT_5A0 == 0x5A0);
static_assert(Chunk539cf50FrameOffsets::SLOT_5A8 == 0x5A8);
static_assert(Chunk539cf50FrameOffsets::SLOT_510 == 0x510);
static_assert(Chunk539cf50FrameOffsets::SLOT_518 == 0x518);
static_assert(Chunk539cf50FrameOffsets::SLOT_520 == 0x520);
static_assert(Chunk539cf50FrameOffsets::SLOT_620 == 0x620);
static_assert(Chunk539cf50FrameOffsets::FRAME_SIZE == 0x638);

// Chunk state - live registers and frame base at chunk entry 0x539cf50
struct ChunkState_539b7c0 {
    void* rbx;   // current list node (also loop counter scratch)
    void* rsi;   // list head / sentinel
    void* rdi;   // iterator current / refcount target
    void* r14;   // preserved
    void* rbp;   // frame base
    void* rsp;   // stack pointer
    long long loopCount; // [rbp+0x3F8]
};
static_assert(sizeof(ChunkState_539b7c0) > 0, "chunk state non-empty");

// Forward declarations for lift-set callees called from this chunk
void sub_68bb9a0(void* rcx, void* rdx, void* r8);       // 0x68BB9A0 - lift
void sub_e935700(void* rcx);                              // 0xE935700 - lift
void sub_aaa6e0(void* rcx);                               // 0xAAA6E0 - lift
void sub_aaa420(void* rcx);                               // 0xAAA420 - lift
void sub_4dfb470(void* rcx);                              // 0x4DFB470 - lift
void sub_4df0440(void* rcx);                              // 0x4DF0440 - lift
void sub_4dea990(void* rcx);                              // 0x4DEA990 - lift
void sub_2fe330(void* rcx, void* rdx, void* r8, void* r9);// 0x2FE330 - lift

// Boundary forward declarations (resolved via Sigs.json at runtime)
namespace boundary {
    void* sub_9bc830(void* rcx);           // 0x9BC830 - alloc
    void sub_e938cb0(void* rcx);           // 0xE938CB0 - os
    void sub_e935740(void* rcx);           // 0xE935740 - os
    void sub_e938d70(void* rcx);           // 0xE938D70 - os
    void (*sub_f9a8c78)();                 // 0xF9A8C78 - data slot function pointer
}

// Chunk step function declaration
void step_539cf50(ChunkState_539b7c0& s);

} // namespace native
