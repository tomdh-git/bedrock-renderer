#pragma once
#include <cstddef>
#include <cstdint>

// Chunk 0x66dfa6a..0x66e1117 of 0x66d9af0 (batch-actor extractor), part 5/6.
// Layout constants, chunk state and callee declarations for the step function.
// See docs/functions/66d9af0.md section 'Chunk state'.

namespace native::framebuilder {

// 16-byte XMM register slot (movups/movaps/movsd/movss).
struct Xmm66d9af0 {
    uint64_t lo;
    uint64_t hi;
};

struct ChunkC04Offsets {
    // ---- rbp frame size (prologue sub rsp,0x908; rbp = rsp+0x80) ----
    static constexpr uint32_t FRAME_SIZE = 0x908;

    // ---- frame slots touched by this chunk ----
    static constexpr uint32_t F_108       = 0x108;
    static constexpr uint32_t F_110       = 0x110; // std::string destroyed by sub_73150
    static constexpr uint32_t F_310       = 0x310; // shared_ptr pair lo
    static constexpr uint32_t F_318       = 0x318; // shared_ptr pair hi
    static constexpr uint32_t F_360       = 0x360; // draw state (0x3C0 bytes)
    static constexpr uint32_t F_398       = 0x398; // selector byte (0..3)
    static constexpr uint32_t F_3C0       = 0x3C0; // saved instance index
    static constexpr uint32_t F_400       = 0x400; // per-group record
    static constexpr uint32_t F_404       = 0x404;
    static constexpr uint32_t F_414       = 0x414;
    static constexpr uint32_t F_418       = 0x418;
    static constexpr uint32_t F_460       = 0x460;
    static constexpr uint32_t F_480       = 0x480; // slot index vector begin
    static constexpr uint32_t F_498       = 0x498;
    static constexpr uint32_t F_4A0       = 0x4A0; // MSVC std::string (ptr/size/cap)
    static constexpr uint32_t F_4B0       = 0x4B0; // string size
    static constexpr uint32_t F_4B8       = 0x4B8; // string capacity
    static constexpr uint32_t F_6A8       = 0x6A8;
    static constexpr uint32_t F_6B0       = 0x6B0;
    static constexpr uint32_t F_6B8       = 0x6B8;
    static constexpr uint32_t F_6C0       = 0x6C0;
    static constexpr uint32_t F_718       = 0x718; // material pass record
    static constexpr uint32_t F_720       = 0x720;
    static constexpr uint32_t F_728       = 0x728;
    static constexpr uint32_t F_730       = 0x730;
    static constexpr uint32_t F_738       = 0x738; // groupHandle u32[]
    static constexpr uint32_t F_740       = 0x740;
    static constexpr uint32_t F_748       = 0x748;
    static constexpr uint32_t F_750       = 0x750;
    static constexpr uint32_t F_768       = 0x768;
    static constexpr uint32_t F_770       = 0x770;
    static constexpr uint32_t F_778       = 0x778;
    static constexpr uint32_t F_7A0       = 0x7A0; // builder state
    static constexpr uint32_t F_7A8       = 0x7A8; // RenderBatchActorDescription*
    static constexpr uint32_t F_7B0       = 0x7B0; // Variant*
    static constexpr uint32_t F_7B8       = 0x7B8;
    static constexpr uint32_t F_7C0       = 0x7C0; // instance index
    static constexpr uint32_t F_7C8       = 0x7C8; // selector flag byte
    static constexpr uint32_t F_7D0       = 0x7D0; // current group record

    // ---- static hash slots written by the uniform bindings ----
    static constexpr uint32_t D_129F90F8 = 0x129F90F8;
    static constexpr uint32_t D_129F9100 = 0x129F9100;
    static constexpr uint32_t D_129F9108 = 0x129F9108;
    static constexpr uint32_t D_129F9110 = 0x129F9110;
    static constexpr uint32_t D_129F9118 = 0x129F9118;
    static constexpr uint32_t D_129F9120 = 0x129F9120;
    static constexpr uint32_t D_129F9128 = 0x129F9128;
    static constexpr uint32_t D_129F9130 = 0x129F9130;
    static constexpr uint32_t D_129F9138 = 0x129F9138;
    static constexpr uint32_t D_129F9140 = 0x129F9140;
    static constexpr uint32_t D_129F9148 = 0x129F9148;
    static constexpr uint32_t D_129F9150 = 0x129F9150;
    static constexpr uint32_t D_129F9158 = 0x129F9158;
    static constexpr uint32_t D_129F9160 = 0x129F9160;
    static constexpr uint32_t D_129F9168 = 0x129F9168;
    static constexpr uint32_t D_129F9170 = 0x129F9170;
    static constexpr uint32_t D_129F9178 = 0x129F9178;
    static constexpr uint32_t D_129F9180 = 0x129F9180;
    static constexpr uint32_t D_129F9188 = 0x129F9188;
    static constexpr uint32_t D_129F9190 = 0x129F9190;
    static constexpr uint32_t D_129F9198 = 0x129F9198;
    static constexpr uint32_t D_129F91A0 = 0x129F91A0;
    static constexpr uint32_t D_129F91A8 = 0x129F91A8;
    static constexpr uint32_t D_129F91B0 = 0x129F91B0;
    static constexpr uint32_t D_129F91B8 = 0x129F91B8;
    static constexpr uint32_t D_129F91C0 = 0x129F91C0;
    static constexpr uint32_t D_129F91C8 = 0x129F91C8;
    static constexpr uint32_t D_129F91D0 = 0x129F91D0;
    static constexpr uint32_t D_129F91D8 = 0x129F91D8;
    static constexpr uint32_t D_129F91E0 = 0x129F91E0;
    static constexpr uint32_t D_129F91E8 = 0x129F91E8;
    static constexpr uint32_t D_129F91F0 = 0x129F91F0;
    static constexpr uint32_t D_129F91F8 = 0x129F91F8;
    static constexpr uint32_t D_129F9200 = 0x129F9200;
    static constexpr uint32_t D_129F9208 = 0x129F9208;
    static constexpr uint32_t D_129F9210 = 0x129F9210;
    static constexpr uint32_t D_129C13C0 = 0x129C13C0; // shared magic-static guard
    static constexpr uint32_t D_4E05030  = 0x4E05030;  // init object passed to sub_e935740

    // ---- uniform / texture name literals (RVA of the char array) ----
    static constexpr uint32_t LIT_UVSCALE       = 0xF5DE988; // "UVScale"
    static constexpr uint32_t LIT_GLINTCOLOR    = 0xF563953; // "GlintColor"
    static constexpr uint32_t LIT_USEALPHA      = 0xF5C0654; // "UseAlphaRewrite"
    static constexpr uint32_t LIT_PREVBONES     = 0xF557D3F; // "PrevBones"
    static constexpr uint32_t LIT_PREVWORLD     = 0xF5EEBB4; // "PrevWorld"
    static constexpr uint32_t LIT_MERSTEX       = 0xF5C6EEE; // "MERSTexture"
    static constexpr uint32_t LIT_NORMALTEX     = 0xF5C6DAA; // "NormalTexture"
    static constexpr uint32_t LIT_MATTEX1       = 0xF7DE5C0; // "MatTexture1"
    static constexpr uint32_t LIT_MATTEX2       = 0xF7DA300; // "MatTexture2"

    static constexpr uint32_t D_EEE7C00 = 0xEEE7C00; // float distance scale
    static constexpr uintptr_t D_F99FFA0 = 0xF99FFA0; // indirect-call guard slot

    // ---- exits taken by this chunk ----
    static constexpr uint32_t EXIT_66DC722 = 0x66DC722;
    static constexpr uint32_t EXIT_66DDAB2 = 0x66DDAB2;
    static constexpr uint32_t EXIT_66DDBC8 = 0x66DDBC8;
    static constexpr uint32_t EXIT_66DDD22 = 0x66DDD22;
    static constexpr uint32_t EXIT_66DC3AE = 0x66DC3AE;
    static constexpr uint32_t EXIT_66DC3D3 = 0x66DC3D3;
    static constexpr uint32_t EXIT_66DC8EA = 0x66DC8EA;
    static constexpr uint32_t EXIT_66DEFDA = 0x66DEFDA;
    static constexpr uint32_t EXIT_66DF21C = 0x66DF21C;
    static constexpr uint32_t EXIT_66DE092 = 0x66DE092;
    static constexpr uint32_t EXIT_66DDC1C = 0x66DDC1C;
    static constexpr uint32_t EXIT_66DDD8A = 0x66DDD8A;
    static constexpr uint32_t EXIT_66DE0C8 = 0x66DE0C8;
    static constexpr uint32_t EXIT_66DE1EC = 0x66DE1EC;
    static constexpr uint32_t EXIT_66DCAA5 = 0x66DCAA5;
    static constexpr uint32_t EXIT_66DCD4E = 0x66DCD4E;
    static constexpr uint32_t EXIT_66DCD73 = 0x66DCD73;
    static constexpr uint32_t EXIT_66DCD98 = 0x66DCD98;
    static constexpr uint32_t EXIT_66DCDBD = 0x66DCDBD;
    static constexpr uint32_t EXIT_66DDE95 = 0x66DDE95;
    static constexpr uint32_t EXIT_66DE325 = 0x66DE325;
    static constexpr uint32_t EXIT_66DF42F = 0x66DF42F;
    static constexpr uint32_t EXIT_66DE222 = 0x66DE222;
    static constexpr uint32_t EXIT_66DB1AC = 0x66DB1AC;
    static constexpr uint32_t EXIT_66E221C = 0x66E221C;
    static constexpr uint32_t EXIT_66E2217 = 0x66E2217;
    static constexpr uint32_t EXIT_66E25BB = 0x66E25BB;
    static constexpr uint32_t EXIT_66E12C3 = 0x66E12C3;
    static constexpr uint32_t EXIT_66E1419 = 0x66E1419;
    static constexpr uint32_t EXIT_66E1F58 = 0x66E1F58;
    static constexpr uint32_t EXIT_66E1783 = 0x66E1783;
    static constexpr uint32_t EXIT_66E1117 = 0x66E1117; // successor chunk
    static constexpr uint32_t EXIT_66DA21C = 0x66DA21C;
};

static_assert(ChunkC04Offsets::FRAME_SIZE == 0x908, "frame size");
static_assert(ChunkC04Offsets::F_360 + 0x3C0 <= ChunkC04Offsets::FRAME_SIZE,
              "draw-state record stays inside the frame");
static_assert(ChunkC04Offsets::F_7D0 + 8 <= ChunkC04Offsets::FRAME_SIZE,
              "group record slot stays inside the frame");

// Callee-saved registers plus the volatile entry registers and the raw rbp
// frame bytes. frame[off] is exactly [rbp+off].
struct ChunkState_66d9af0_c04 {
    uint64_t rax;  // +0x00
    uint64_t rbx;  // +0x08
    uint64_t rcx;  // +0x10
    uint64_t rdx;  // +0x18
    uint64_t rsi;  // +0x20
    uint64_t rdi;  // +0x28
    uint64_t rbp;  // +0x30
    uint64_t rsp;  // +0x38
    uint64_t r8;   // +0x40
    uint64_t r9;   // +0x48
    uint64_t r10;  // +0x50
    uint64_t r11;  // +0x58
    uint64_t r12;  // +0x60
    uint64_t r13;  // +0x68
    uint64_t r14;  // +0x70
    uint64_t r15;  // +0x78
    Xmm66d9af0 xmm6;   // +0x80
    Xmm66d9af0 xmm7;   // +0x90
    Xmm66d9af0 xmm8;   // +0xA0
    Xmm66d9af0 xmm9;   // +0xB0
    Xmm66d9af0 xmm10;  // +0xC0
    Xmm66d9af0 xmm11;  // +0xD0
    Xmm66d9af0 xmm12;  // +0xE0
    Xmm66d9af0 xmm13;  // +0xF0
    Xmm66d9af0 xmm14;  // +0x100
    Xmm66d9af0 xmm15;  // +0x110
    alignas(16) uint8_t frame[ChunkC04Offsets::FRAME_SIZE]; // +0x120

    template <typename T>
    T& at(uint32_t off) { return *reinterpret_cast<T*>(frame + off); }
    uint8_t* addr(uint32_t off) { return frame + off; }
};
static_assert(offsetof(ChunkState_66d9af0_c04, frame) == 0x120, "frame starts after the register block");
static_assert(sizeof(ChunkState_66d9af0_c04::frame) == 0x908, "frame byte count equals the prologue frame size");

// ---- lift callees (already in the lift set) ----
void* sub_bbd7c70(void* rcx, void* rdx, void* r8);
void* sub_4dedd00(void* rcx, void* rdx);
void* sub_66b2b30(void* rcx, void* rdx, void* r8);
void* sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9,
                  uint64_t a5, uint64_t a6, uint64_t a7);

// ---- boundary callees (docs/data/native_boundary.tsv) ----
namespace boundary {
void sub_e938cb0(void* rcx);                 // 0xE938CB0 os
void sub_e938d70(void* rcx);                 // 0xE938D70 os
void sub_e935740(void* rcx);                 // 0xE935740 os
void sub_79580(void* rcx, const char* rdx);  // 0x79580 stl
void sub_73150(void* rcx);                   // 0x73150 stl
void* sub_eec6ed0(void* rcx, uint64_t rdx, uint64_t r8); // 0xEEC6ED0 crt
}

static inline uint64_t sub_66d9af0_c04_step(ChunkState_66d9af0_c04& s, uint64_t entry_rva);

} // namespace native::framebuilder
