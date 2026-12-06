#pragma once
#include <cstddef>
#include <cstdint>

// Chunk 0x66dcae0..0x66de27d of 0x66d9af0 (batch-actor extractor), part 3/6.
// Layout constants, chunk state and callee declarations for the step function.
// See docs/functions/66d9af0.md section 'Chunk state'.

namespace native::framebuilder {

// 16-byte XMM register slot (movups/movaps/movsd/movss).
struct Xmm66d9af0 {
    uint64_t lo;
    uint64_t hi;
};

struct ChunkC02Offsets {
    // ---- rbp frame size (prologue sub rsp,0x908; rbp = rsp+0x80) ----
    static constexpr uint32_t FRAME_SIZE = 0x908;

    // ---- frame slots touched by this chunk ----
    static constexpr uint32_t F_108       = 0x108;
    static constexpr uint32_t F_110       = 0x110;
    static constexpr uint32_t F_112       = 0x112;
    static constexpr uint32_t F_3C0       = 0x3C0;
    static constexpr uint32_t F_3E0       = 0x3E0;
    static constexpr uint32_t F_3E4       = 0x3E4;
    static constexpr uint32_t F_3E8       = 0x3E8;
    static constexpr uint32_t F_3EC       = 0x3EC;
    static constexpr uint32_t F_400       = 0x400;
    static constexpr uint32_t F_404       = 0x404;
    static constexpr uint32_t F_410       = 0x410;
    static constexpr uint32_t F_418       = 0x418;
    static constexpr uint32_t F_420       = 0x420;
    static constexpr uint32_t F_430       = 0x430;
    static constexpr uint32_t F_498       = 0x498;
    static constexpr uint32_t F_4A0       = 0x4A0; // MSVC std::string (ptr/size/cap)
    static constexpr uint32_t F_4A4       = 0x4A4;
    static constexpr uint32_t F_4A8       = 0x4A8;
    static constexpr uint32_t F_4AC       = 0x4AC;
    static constexpr uint32_t F_4B0       = 0x4B0; // string size
    static constexpr uint32_t F_4B8       = 0x4B8; // string capacity
    static constexpr uint32_t F_4C8       = 0x4C8;
    static constexpr uint32_t F_4CC       = 0x4CC;
    static constexpr uint32_t F_4D8       = 0x4D8;
    static constexpr uint32_t F_4DC       = 0x4DC;
    static constexpr uint32_t F_508       = 0x508;
    static constexpr uint32_t F_510       = 0x510;
    static constexpr uint32_t F_51C       = 0x51C;
    static constexpr uint32_t F_534       = 0x534;
    static constexpr uint32_t F_548       = 0x548;
    static constexpr uint32_t F_55C       = 0x55C;
    static constexpr uint32_t F_574       = 0x574;
    static constexpr uint32_t F_588       = 0x588;
    static constexpr uint32_t F_59C       = 0x59C;
    static constexpr uint32_t F_5B4       = 0x5B4;
    static constexpr uint32_t F_5C8       = 0x5C8;
    static constexpr uint32_t F_5DC       = 0x5DC;
    static constexpr uint32_t F_5F4       = 0x5F4;
    static constexpr uint32_t F_608       = 0x608;
    static constexpr uint32_t F_61C       = 0x61C;
    static constexpr uint32_t F_634       = 0x634;
    static constexpr uint32_t F_648       = 0x648;
    static constexpr uint32_t F_65C       = 0x65C;
    static constexpr uint32_t F_674       = 0x674;
    static constexpr uint32_t F_688       = 0x688;
    static constexpr uint32_t F_69C       = 0x69C;
    static constexpr uint32_t F_6A8       = 0x6A8;
    static constexpr uint32_t F_6B0       = 0x6B0;
    static constexpr uint32_t F_6B8       = 0x6B8;
    static constexpr uint32_t F_6C0       = 0x6C0;
    static constexpr uint32_t F_728       = 0x728;
    static constexpr uint32_t F_730       = 0x730;
    static constexpr uint32_t F_748       = 0x748;
    static constexpr uint32_t F_778       = 0x778;
    static constexpr uint32_t F_7A0       = 0x7A0; // builder state
    static constexpr uint32_t F_7A8       = 0x7A8; // RenderBatchActorDescription*
    static constexpr uint32_t F_7B0       = 0x7B0; // Variant*
    static constexpr uint32_t F_7C0       = 0x7C0;
    static constexpr uint32_t F_7C8       = 0x7C8; // selector flag byte
    static constexpr uint32_t F_7D0       = 0x7D0; // current group record

    // ---- small stack slots ----
    static constexpr uint32_t S_110       = 0x110;
    static constexpr uint32_t S_112       = 0x112;
    static constexpr uint32_t S_114       = 0x114;
    static constexpr uint32_t S_20        = 0x20; // [rsp+0x20]
    static constexpr uint32_t F_320       = 0x320; // object pointer slot
    static constexpr uint32_t F_328       = 0x328; // object pointer slot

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
    static constexpr uint32_t D_128767C8 = 0x128767C8; // TSD array base
    static constexpr uint32_t D_129F8318 = 0x129F8318; // hash slot bucket
    static constexpr uint32_t D_128C1A5E = 0x128C1A5E; // global word
    static constexpr uint32_t D_12ADFC94 = 0x12ADFC94; // float4 default block

    // ---- uniform / texture name literals (RVA of the char array) ----
    static constexpr uint32_t LIT_TINTEDALPHA = 0xF5FA1D7; // "TintedAlphaTestEnabled"
    static constexpr uint32_t LIT_METALNESS   = 0xF59991C; // "MetalnessUniform"
    static constexpr uint32_t LIT_EMISSIVE    = 0xF599951; // "EmissiveUniform"
    static constexpr uint32_t LIT_ROUGHNESS   = 0xF59992D; // "RoughnessUniform"
    static constexpr uint32_t LIT_SUBSURFACE  = 0xF599961; // "SubsurfaceUniform"
    static constexpr uint32_t LIT_PBRFLAGS    = 0xF5551FF; // "PBRTextureFlags"
    static constexpr uint32_t LIT_ACTORFP     = 0xF584FB4; // "ActorFPEpsilon"
    static constexpr uint32_t LIT_DITHERING   = 0xF5DAB0B; // "DitheringEnabledToggle"
    static constexpr uint32_t LIT_MULTITINT   = 0xF56395E; // "MultiplicativeTintColor"
    static constexpr uint32_t LIT_UVSCALE     = 0xF5DE988; // "UVScale"
    static constexpr uint32_t LIT_GLINTCOLOR  = 0xF563953; // "GlintColor"
    static constexpr uint32_t LIT_USEALPHA    = 0xF5C0654; // "UseAlphaRewrite"
    static constexpr uint32_t LIT_PREVBONES   = 0xF557D3F; // "PrevBones"
    static constexpr uint32_t LIT_PREVWORLD   = 0xF5EEBB4; // "PrevWorld"
    static constexpr uint32_t LIT_MERSTEX     = 0xF5C6EEE; // "MERSTexture"
    static constexpr uint32_t LIT_NORMALTEX   = 0xF5C6DAA; // "NormalTexture"
    static constexpr uint32_t LIT_MATTEX1     = 0xF7DE5C0; // "MatTexture1"
    static constexpr uint32_t LIT_MATTEX2     = 0xF7DA300; // "MatTexture2"

    // ---- float constants ----
    static constexpr uint32_t C_3F800000 = 0x3F800000; // 1.0f
    static constexpr uint32_t C_01000000 = 0x01000000;

    // ---- exits taken by this chunk ----
    static constexpr uint32_t EXIT_66DCAA5  = 0x66DCAA5;  // prev chunk c01
    static constexpr uint32_t EXIT_66DCD4E  = 0x66DCD4E;  // within chunk
    static constexpr uint32_t EXIT_66DCD73  = 0x66DCD73;  // within chunk
    static constexpr uint32_t EXIT_66DCD98  = 0x66DCD98;  // within chunk
    static constexpr uint32_t EXIT_66DCDBD  = 0x66DCDBD;  // within chunk
    static constexpr uint32_t EXIT_66DC722  = 0x66DC722;  // prev chunk c01
    static constexpr uint32_t EXIT_66DC3AE  = 0x66DC3AE;  // prev chunk c01
    static constexpr uint32_t EXIT_66DC3D3  = 0x66DC3D3;  // prev chunk c01
    static constexpr uint32_t EXIT_66DC8EA  = 0x66DC8EA;  // prev chunk c01
    static constexpr uint32_t EXIT_66DDE95  = 0x66DDE95;  // within chunk
    static constexpr uint32_t EXIT_66DDAB2  = 0x66DDAB2;  // within chunk
    static constexpr uint32_t EXIT_66DDBC8  = 0x66DDBC8;  // within chunk
    static constexpr uint32_t EXIT_66DDD22  = 0x66DDD22;  // within chunk
    static constexpr uint32_t EXIT_66DE04D  = 0x66DE04D;  // within chunk
    static constexpr uint32_t EXIT_66DE092  = 0x66DE092;  // next chunk c04
    static constexpr uint32_t EXIT_66DE1EC  = 0x66DE1EC;  // next chunk c04
    static constexpr uint32_t EXIT_66DE300  = 0x66DE300;  // within chunk
    static constexpr uint32_t EXIT_66DE325  = 0x66DE325;  // next chunk c04
    static constexpr uint32_t EXIT_66DE4D6  = 0x66DE4D6;  // next chunk c04
    static constexpr uint32_t EXIT_66DE693  = 0x66DE693;  // next chunk c04
    static constexpr uint32_t EXIT_66DE951  = 0x66DE951;  // next chunk c04
    static constexpr uint32_t EXIT_66DEA25  = 0x66DEA25;  // next chunk c04
    static constexpr uint32_t EXIT_66DEBC4  = 0x66DEBC4;  // next chunk c04
    static constexpr uint32_t EXIT_66DEDE0  = 0x66DEDE0;  // next chunk c04
    static constexpr uint32_t EXIT_66DEFB5  = 0x66DEFB5;  // next chunk c04
    static constexpr uint32_t EXIT_66DF19A  = 0x66DF19A;  // next chunk c04
    static constexpr uint32_t EXIT_66DF21C  = 0x66DF21C;  // next chunk c04
    static constexpr uint32_t EXIT_66DF3FC  = 0x66DF3FC;  // next chunk c04
    static constexpr uint32_t EXIT_66DF42F  = 0x66DF42F;  // next chunk c04
    static constexpr uint32_t EXIT_66DF9A2  = 0x66DF9A2;  // next chunk c04
    static constexpr uint32_t EXIT_66E2217  = 0x66E2217;  // shared error path

    // ---- exits this chunk jumps to (taken via sync(); return EXIT_xxx;) ----
    static constexpr uint32_t EXIT_66DCD29  = 0x66DCD29;  // within chunk (found-block chain)
    static constexpr uint32_t EXIT_66DF697  = 0x66DF697;  // guard fail (TSD +0x150)
    static constexpr uint32_t EXIT_66DF71A  = 0x66DF71A;  // guard fail (TSD +0x160)
    static constexpr uint32_t EXIT_66DF79D  = 0x66DF79D;  // guard fail (TSD +0x170)
    static constexpr uint32_t EXIT_66DF820  = 0x66DF820;  // guard fail (TSD +0x180)
    static constexpr uint32_t EXIT_66DCFD4  = 0x66DCFD4;  // within chunk
    static constexpr uint32_t EXIT_66DD16D  = 0x66DD16D;  // within chunk
    static constexpr uint32_t EXIT_66DD314  = 0x66DD314;  // within chunk
    static constexpr uint32_t EXIT_66DD4AD  = 0x66DD4AD;  // within chunk
    static constexpr uint32_t EXIT_66DD654  = 0x66DD654;  // within chunk
    static constexpr uint32_t EXIT_66DD7ED  = 0x66DD7ED;  // within chunk
    static constexpr uint32_t EXIT_66DDA24  = 0x66DDA24;  // within chunk
    static constexpr uint32_t EXIT_66DFAA6  = 0x66DFAA6;  // guard fail (lock inc)
    static constexpr uint32_t EXIT_66DFADC  = 0x66DFADC;  // guard fail (lock inc)
    static constexpr uint32_t EXIT_66DFE03  = 0x66DFE03;  // guard fail (+0x6A8 object)
    static constexpr uint32_t EXIT_66DFE84  = 0x66DFE84;  // guard fail (+0x6B0 object)
    static constexpr uint32_t EXIT_66DF8A3  = 0x66DF8A3;  // guard fail (FNV guard)
    static constexpr uint32_t EXIT_66DFDCD  = 0x66DFDCD;  // guard fail (+0x320 object)
    static constexpr uint32_t EXIT_66DFF05  = 0x66DFF05;  // guard fail (+0x320 object #2)
    static constexpr uint32_t EXIT_66DFF86  = 0x66DFF86;  // guard fail (+0x328 object)
    static constexpr uint32_t EXIT_66E0567  = 0x66E0567;  // guard fail (+0x328 object #2)
    static constexpr uint32_t EXIT_66DE2EC  = 0x66DE2EC;  // chunk boundary exit (last instr)
    static constexpr uint32_t EXIT_66DFB12  = 0x66DFB12;  // guard fail (+0x6B0 object lock)
    static constexpr uint32_t EXIT_66DDCE0  = 0x66DDCE0;  // within chunk (dil computation)
    static constexpr uint32_t EXIT_66DDE6B  = 0x66DDE6B;  // within chunk (FNV init)
};

static_assert(ChunkC02Offsets::FRAME_SIZE == 0x908, "frame size");
static_assert(ChunkC02Offsets::F_4A0 + 0x10 <= ChunkC02Offsets::FRAME_SIZE,
              "string slot stays inside the frame");

// Callee-saved registers plus the volatile entry registers and the raw rbp
// frame bytes. frame[off] is exactly [rbp+off].
struct ChunkState_66d9af0_c02 {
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
    alignas(16) uint8_t frame[ChunkC02Offsets::FRAME_SIZE]; // +0x120

    template <typename T>
    T& at(uint32_t off) { return *reinterpret_cast<T*>(frame + off); }
    uint8_t* addr(uint32_t off) { return frame + off; }
};
static_assert(offsetof(ChunkState_66d9af0_c02, frame) == 0x120, "frame starts after the register block");
static_assert(sizeof(ChunkState_66d9af0_c02::frame) == 0x908, "frame byte count equals the prologue frame size");

// ---- lift callees (already in the lift set) ----
namespace native {
uint64_t sub_19932c0(void* rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
void*  sub_bcaba00(void* rcx, void* rdx, void* r8, void* r9);
void*  sub_eec6ec0(void* rcx, uint64_t rdx, uint64_t r8);
}

// ---- boundary callees (docs/data/native_boundary.tsv) ----
namespace boundary {
void sub_e938cb0(void* rcx);                 // 0xE938CB0 os
void sub_e938d70(void* rcx);                 // 0xE938D70 os
void sub_e935740(void* rcx);                 // 0xE935740 os
void sub_79580(void* rcx, const char* rdx);  // 0x79580 stl
void sub_73150(void* rcx);                   // 0x73150 stl
}

static inline uint64_t sub_66d9af0_c02_step(ChunkState_66d9af0_c02& s, uint64_t entry_rva);

} // namespace native::framebuilder
