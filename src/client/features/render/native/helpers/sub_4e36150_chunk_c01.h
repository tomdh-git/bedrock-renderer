#pragma once
// LIFT 0x4e36150 size 0x39d1 1.26.62.01 sub_4e36150
// CHUNK 0x4e3794c..0x4e39144 (body1)

#include <cstdint>

namespace native {

// Frame layout constants (relative to rbp = rsp + 0x80 after prologue)
struct Sub_4e36150_FrameOffsets {
    // xmm spill / temp
    static constexpr std::ptrdiff_t FR_XMM_TEMP0 = 0x00;   // +0x00..0x0F
    static constexpr std::ptrdiff_t FR_XMM_TEMP1 = 0x10;   // +0x10..0x1F
    // struct temp (result construction)
    static constexpr std::ptrdiff_t FR_STRUCT_TEMP = 0x20; // +0x20..0x3F
    // xmm spill / temp
    static constexpr std::ptrdiff_t FR_XMM_TEMP2 = 0x40;   // +0x40..0x5F
    // loop counter / index
    static constexpr std::ptrdiff_t FR_LOOP_IDX = 0x60;    // +0x60..0x67
    // filter/lighting index
    static constexpr std::ptrdiff_t FR_FILTER_IDX = 0x68;  // +0x68 (4 bytes)
    // vector size/count
    static constexpr std::ptrdiff_t FR_VEC_COUNT = 0x70;   // +0x70 (8 bytes)
    // saved a3 (render state)
    static constexpr std::ptrdiff_t FR_SAVED_A3 = 0x78;    // +0x78 (8 bytes)
    // pointer to a3+0x108
    static constexpr std::ptrdiff_t FR_A3_108 = 0x80;      // +0x80 (8 bytes)
    // pointer to a4+0x48
    static constexpr std::ptrdiff_t FR_A4_48 = 0x88;       // +0x88 (8 bytes)
    // combined flags (shifted)
    static constexpr std::ptrdiff_t FR_FLAGS = 0x90;       // +0x90 (4 bytes)
    // word index/counter
    static constexpr std::ptrdiff_t FR_WORD_IDX = 0x94;    // +0x94 (2 bytes)
    // pointer to a3+0x30 / rbx alias
    static constexpr std::ptrdiff_t FR_A3_30 = 0x98;       // +0x98 (8 bytes)
    // saved r12 / vector size
    static constexpr std::ptrdiff_t FR_SAVED_R12 = 0xA0;   // +0xA0 (8 bytes)
    // word value from stack
    static constexpr std::ptrdiff_t FR_WORD_VAL = 0xA8;    // +0xA8 (4 bytes)
    // temp pointer / vector begin
    static constexpr std::ptrdiff_t FR_TEMP_PTR = 0xB0;    // +0xB0 (8 bytes)
    // dword temp
    static constexpr std::ptrdiff_t FR_DWORD_TEMP = 0xB8;  // +0xB8 (4 bytes)
    // struct temp (shared_ptr array)
    static constexpr std::ptrdiff_t FR_SHARED_PTR_ARR = 0xC0; // +0xC0..0xDF
    // xmm spill
    static constexpr std::ptrdiff_t FR_XMM_SPILL0 = 0xE0;  // +0xE0..0xEF
    static constexpr std::ptrdiff_t FR_XMM_SPILL1 = 0xF0;  // +0xF0..0xFF
    static constexpr std::ptrdiff_t FR_XMM_SPILL2 = 0x100; // +0x100..0x10F
    static constexpr std::ptrdiff_t FR_XMM_SPILL3 = 0x110; // +0x110..0x11F
    // pointer to light data
    static constexpr std::ptrdiff_t FR_LIGHT_PTR = 0x120;  // +0x120 (8 bytes)
    // combined entity/light index
    static constexpr std::ptrdiff_t FR_ENT_LIGHT_IDX = 0x128; // +0x128 (8 bytes)
    // vector count (from a3+0x40/0x38)
    static constexpr std::ptrdiff_t FR_VEC_COUNT2 = 0x130; // +0x130 (8 bytes)
    // alloc size for fallback
    static constexpr std::ptrdiff_t FR_ALLOC_FALLBACK = 0x138; // +0x138 (8 bytes)
    // pointer to current entity
    static constexpr std::ptrdiff_t FR_CUR_ENT = 0x140;    // +0x140 (8 bytes)
    // saved a2 (entity vector)
    static constexpr std::ptrdiff_t FR_SAVED_A2 = 0x148;   // +0x148 (8 bytes)
    // vector count (entities)
    static constexpr std::ptrdiff_t FR_ENT_COUNT = 0x150;  // +0x150 (8 bytes)
    // word temp
    static constexpr std::ptrdiff_t FR_WORD_TEMP = 0x158;  // +0x158 (2 bytes)
    // word counter (output index)
    static constexpr std::ptrdiff_t FR_OUT_IDX = 0x15E;    // +0x15E (2 bytes)
    // alloc size for vector growth
    static constexpr std::ptrdiff_t FR_ALLOC_GROW = 0x160; // +0x160 (8 bytes)
    // pointer to global context (rbx+0x338)
    static constexpr std::ptrdiff_t FR_GLOBAL_CTX = 0x168; // +0x168 (8 bytes)
    // saved a3 (render state)
    static constexpr std::ptrdiff_t FR_SAVED_A3_2 = 0x170; // +0x170 (8 bytes)
    // stack canary
    static constexpr std::ptrdiff_t FR_CANARY = 0x178;     // +0x178 (8 bytes)
    // saved xmm6..xmm15
    static constexpr std::ptrdiff_t FR_XMM6 = 0x180;       // +0x180..0x18F
    static constexpr std::ptrdiff_t FR_XMM7 = 0x190;       // +0x190..0x19F
    static constexpr std::ptrdiff_t FR_XMM8 = 0x1A0;       // +0x1A0..0x1AF
    static constexpr std::ptrdiff_t FR_XMM9 = 0x1B0;       // +0x1B0..0x1BF
    static constexpr std::ptrdiff_t FR_XMM10 = 0x1C0;      // +0x1C0..0x1CF
    static constexpr std::ptrdiff_t FR_XMM11 = 0x1D0;      // +0x1D0..0x1DF
    static constexpr std::ptrdiff_t FR_XMM12 = 0x1E0;      // +0x1E0..0x1EF
    static constexpr std::ptrdiff_t FR_XMM13 = 0x1F0;      // +0x1F0..0x1FF
    static constexpr std::ptrdiff_t FR_XMM14 = 0x200;      // +0x200..0x20F
    // xmm temp (lighting calc)
    static constexpr std::ptrdiff_t FR_XMM_LIGHT = 0x240;  // +0x240..0x24F
    static constexpr std::ptrdiff_t FR_XMM_TEMP3 = 0x250;  // +0x250..0x25F
    static constexpr std::ptrdiff_t FR_XMM_TEMP4 = 0x260;  // +0x260..0x26F
    static constexpr std::ptrdiff_t FR_XMM_TEMP5 = 0x270;  // +0x270..0x27F
    // byte flag
    static constexpr std::ptrdiff_t FR_BYTE_FLAG = 0x280;  // +0x280 (1 byte)
    // pointer to global render data
    static constexpr std::ptrdiff_t FR_GLOBAL_RENDER = 0x288; // +0x288 (8 bytes)
};

// Chunk state for body1 (0x4e3794c..0x4e39144)
// Live callee-saved registers: rbx, r12, r13, r14, r15, rsi, rdi
// Live stack slots per native_chunks/4e36150.tsv
struct Sub_4e36150_Chunk1State {
    // Callee-saved GPRs
    std::uint64_t rbx = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t rsi = 0;
    std::uint64_t rdi = 0;

    // Shadow stack frame (0x298 bytes, rbp = rsp + 0x80)
    // Frame slots accessed in this chunk (from tsv):
    // [rbp+0x78], [rbp+0xA0], [rbp+0xA8], [rbp+0xB0], [rbp+0x120],
    // [rbp+0x128], [rbp+0x130], [rbp+0x140], [rbp+0x148], [rbp+0x150],
    // [rbp+0x160], [rbp+0x168], [rbp+0x170]
    // xmm6..15 at [rbp+0x180..0x200]
    std::uint64_t frame[0x298 / 8] = {};

    // Scratch registers used during translation
    std::uint64_t rax = 0, rdx = 0, rcx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __m128 xmm0 = {}, xmm6 = {}, xmm7 = {}, xmm8 = {}, xmm9 = {}, xmm10 = {}, xmm11 = {}, xmm12 = {}, xmm13 = {}, xmm14 = {}, xmm15 = {};

    // Frame access helper
    template<typename T>
    T* FR(std::ptrdiff_t off) {
        // rbp = frame_base + 0x80 (since frame[0] = rsp, frame[0x10] = rbp)
        return reinterpret_cast<T*>(&frame[(off + 0x80) / 8]);
    }
    template<typename T>
    const T* FR(std::ptrdiff_t off) const {
        return reinterpret_cast<const T*>(&frame[(off + 0x80) / 8]);
    }
};

static_assert(sizeof(Sub_4e36150_Chunk1State) > 0, "Chunk1State layout mismatch");

// Forward declarations for callees in lift set
extern "C" void* sub_4e3b020(void* rcx);
extern "C" void* sub_4e69050(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_4e69370(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_4e698d0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_4e6ba90(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_4e6bb90(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void* sub_4e6c130(void* rcx, void* rdx);
extern "C" void* sub_6c339d0(void* rcx);
extern "C" void* sub_6c35d60(void* rcx);
extern "C" void* sub_6c35ea0(void* rcx, void* rdx, void* r8, void* r9);

// Boundary wrappers (forward declarations)
namespace boundary {
    extern "C" void* sub_9bc830(void* rcx);                    // alloc (deallocator)
    extern "C" void* sub_eec6de0(void* rcx, void* rdx, void* r8); // alloc
    extern "C" void* sub_e935700(void* rcx, void* rdx);        // alloc (deallocate)
    extern "C" void* sub_74c9c0(void* rcx, void* r8);          // other-subsystem
    extern "C" void* sub_a4ec0(void* rcx, void* r8);           // other-subsystem
    extern "C" void* sub_116730(void* rcx, void* r8);          // other-subsystem
    extern "C" void* sub_1197a0(void* rcx, void* r8);          // other-subsystem
    extern "C" void* sub_1eac280(void* rcx, void* rdx, void* r8); // other-subsystem
    extern "C" void* sub_75740(void* rcx);                     // alloc
    extern "C" void* sub_75b60(void* rcx);                     // crt (abort/terminate)
    extern "C" void* sub_eec6de0(void* rcx, void* rdx, void* r8);
    // Indirect call through [0xF99FFA0] -> sub_eea6040 (allocate)
    // Indirect call through [0xF9A8C78] -> __CxxThrowException
    extern "C" void __CxxThrowException(void*, void*);
}

// Global data pointers (from disassembly)
extern "C" {
    extern void* g_data_f9a8c78;      // [0xF9A8C78] = __CxxThrowException
    extern void* g_data_1233e1a8;     // [0x1233E1A8] global allocator context
    extern void* g_data_eecb580;      // [0xEECB580] xmm constant
    extern void* g_data_ef40de0;      // [0xEF40DE0] xmm6 constant
    extern void* g_data_f0a9630;      // [0xF0A9630] xmm0 constant
}

// Chunk entry point
void sub_4e36150_chunk_c01(Sub_4e36150_Chunk1State* state);

} // namespace native