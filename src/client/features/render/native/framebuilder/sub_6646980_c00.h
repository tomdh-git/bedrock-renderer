#pragma once

#include <cstdint>

namespace native {
namespace framebuilder {

// Frame layout constants (offsets from RBP)
constexpr uint64_t kFrame_RetAddr       = 0x0000;  // return address
constexpr uint64_t kFrame_Rbx           = 0x0008;
constexpr uint64_t kFrame_Rdi           = 0x0010;
constexpr uint64_t kFrame_Rsi           = 0x0018;
constexpr uint64_t kFrame_R12           = 0x0020;
constexpr uint64_t kFrame_R13           = 0x0028;
constexpr uint64_t kFrame_R14           = 0x0030;
constexpr uint64_t kFrame_R15           = 0x0038;
constexpr uint64_t kFrame_Rbp           = 0x0040;
constexpr uint64_t kFrame_Home          = 0x0048;  // home space for 4 args
constexpr uint64_t kFrame_LocalBase     = 0x0080;  // RBP+0x80 = local frame base
constexpr uint64_t kFrame_Xmm6          = 0x08B0;  // [rbp+0x8B0]
constexpr uint64_t kFrame_Xmm7          = 0x08C0;
constexpr uint64_t kFrame_Xmm8          = 0x08D0;
constexpr uint64_t kFrame_Xmm9          = 0x08E0;
constexpr uint64_t kFrame_Xmm10         = 0x08F0;
constexpr uint64_t kFrame_Xmm11         = 0x0900;
constexpr uint64_t kFrame_Xmm12         = 0x0910;
constexpr uint64_t kFrame_Xmm13         = 0x0920;
constexpr uint64_t kFrame_Cookie        = 0x08A8;  // [rbp+0x8A8] = cookie (0xFFFFFFFFFFFFFFFE)
constexpr uint64_t kFrame_Arg2          = 0x08A0;  // [rbp+0x8A0] = rdx (arg2)
constexpr uint64_t kFrame_StackSize     = 0x09B8;  // total stack allocation

// Game-data slots (image-relative RVAs)
constexpr uintptr_t kSlot_DataF2BF2D0    = 0xF2BF2D0;  // jump table
constexpr uintptr_t kSlot_DataF563B37    = 0xF563B37;  // "MeshFallbackPosUVNormalColor"
constexpr uintptr_t kSlot_Data129F9AE0   = 0x129F9AE0;
constexpr uintptr_t kSlot_Data128767C8   = 0x128767C8;
constexpr uintptr_t kSlot_Data129FB1B0   = 0x129FB1B0;
constexpr uintptr_t kSlot_DataF2BE528    = 0xF2BE528;  // "ChunkOccluder"
constexpr uintptr_t kSlot_Data129FB170   = 0x129FB170;
constexpr uintptr_t kSlot_Data129F9AD0   = 0x129F9AD0;
constexpr uintptr_t kSlot_Data129CA5E0   = 0x129CA5E0;
constexpr uintptr_t kSlot_DataF7C86B5    = 0xF7C86B5;  // "ALPHA_TEST"
constexpr uintptr_t kSlot_DataF7C86BD    = 0xF7C86BD;
constexpr uintptr_t kSlot_Data1233E1B0   = 0x1233E1B0;
constexpr uintptr_t kSlot_Data128D6FA8   = 0x128D6FA8;
constexpr uintptr_t kSlot_DataF515E74    = 0xF515E74;  // "CracksBlockEntity"
constexpr uintptr_t kSlot_Data129F9CC8   = 0x129F9CC8;
constexpr uintptr_t kSlot_Data129F9CB8   = 0x129F9CB8;
constexpr uintptr_t kSlot_Data1232E708   = 0x1232E708;
constexpr uintptr_t kSlot_Data129F9CA0   = 0x129F9CA0;
constexpr uintptr_t kSlot_DataF552ED0    = 0xF552ED0;  // "Cracks"
constexpr uintptr_t kSlot_Data129F9C90   = 0x129F9C90;
constexpr uintptr_t kSlot_DataF2BF30C    = 0xF2BF30C;  // jump table 2
constexpr uintptr_t kSlot_DataF7CA238    = 0xF7CA238;  // "GlowInkSignForwardPBR"
constexpr uintptr_t kSlot_Data129F9330   = 0x129F9330;
constexpr uintptr_t kSlot_Data129F92B0   = 0x129F92B0;
constexpr uintptr_t kSlot_DataF7CA28E    = 0xF7CA28E;  // "MeshFallbackForwardPBR"
constexpr uintptr_t kSlot_Data1233E1A8   = 0x1233E1A8;
constexpr uintptr_t kSlot_DataF99FFA0    = 0xF99FFA0;  // CFG guard pointer (-> sub_eea6040)
constexpr uintptr_t kSlot_Data6EF4382226DE1FD6 = 0x6EF4382226DE1FD6;  // constant
constexpr uintptr_t kSlot_DataCBF29CE484222325 = 0xCBF29CE484222325;  // constant
constexpr uintptr_t kSlot_Data100000001B3      = 0x100000001B3;      // constant
constexpr uintptr_t kSlot_Data9E3779B9         = 0x9E3779B9;         // constant
constexpr uintptr_t kSlot_Data5857C29E32ACEF88 = 0x5857C29E32ACEF88; // constant
constexpr uintptr_t kSlot_DataAAAAAAAAAAAAAAAB = 0xAAAAAAAAAAAAAAAB; // constant
constexpr uintptr_t kSlot_DataAAAAAAAAAAAAAAA  = 0xAAAAAAAAAAAAAAA;  // constant
constexpr uintptr_t kSlot_DataAAAAAAAAAAAAAAB  = 0xAAAAAAAAAAAAAAB; // constant
constexpr uintptr_t kSlot_Data4B8EDB299C93ABB3 = 0x4B8EDB299C93ABB3;
constexpr uintptr_t kSlot_Data416AE22CAB22EA37 = 0x416AE22CAB22EA37;
constexpr uintptr_t kSlot_Data2C8B246FD3EDDC59 = 0x2C8B246FD3EDDC59;
constexpr uintptr_t kSlot_DataD8EF928BC853553A = 0xD8EF928BC853553A;

// Callee RVAs (lift-set: direct calls)
constexpr uintptr_t kCallee_67D6D70  = 0x67D6D70;
constexpr uintptr_t kCallee_5ABA5C0  = 0x5ABA5C0;
constexpr uintptr_t kCallee_675E440  = 0x675E440;
constexpr uintptr_t kCallee_66B2B30  = 0x66B2B30;
constexpr uintptr_t kCallee_567D280  = 0x567D280;
constexpr uintptr_t kCallee_4DEF080  = 0x4DEF080;
constexpr uintptr_t kCallee_4DF6E80  = 0x4DF6E80;
constexpr uintptr_t kCallee_AA710    = 0xAA710;
constexpr uintptr_t kCallee_66A02D0  = 0x66A02D0;
constexpr uintptr_t kCallee_67CFD80  = 0x67CFD80;
constexpr uintptr_t kCallee_E86B370  = 0xE86B370;
constexpr uintptr_t kCallee_BBD7C70  = 0xBBD7C70;
constexpr uintptr_t kCallee_4DEDD00  = 0x4DEDD00;
constexpr uintptr_t kCallee_66A0F60  = 0x66A0F60;

// Callee RVAs (boundary calls)
constexpr uintptr_t kCallee_9D6D0    = 0x9D6D0;
constexpr uintptr_t kCallee_358C40   = 0x358C40;
constexpr uintptr_t kCallee_9BC830   = 0x9BC830;
constexpr uintptr_t kCallee_5ABA6D0  = 0x5ABA6D0;

// Callee RVAs (auto-unresolved -> lift)
constexpr uintptr_t kCallee_EEC59F0  = 0xEEC59F0;
constexpr uintptr_t kCallee_E935700  = 0xE935700;
constexpr uintptr_t kCallee_EEC6EC0  = 0xEEC6EC0;

// Next chunk entry points (tail calls / jumps out of chunk)
constexpr uintptr_t kNext_664EF12   = 0x664EF12;
constexpr uintptr_t kNext_664EBD7   = 0x664EBD7;
constexpr uintptr_t kNext_664EE3A   = 0x664EE3A;
constexpr uintptr_t kNext_664EEA4   = 0x664EEA4;
constexpr uintptr_t kNext_664E2D6   = 0x664E2D6;
constexpr uintptr_t kNext_66476BB   = 0x66476BB;
constexpr uintptr_t kNext_6647BB4   = 0x6647BB4;
constexpr uintptr_t kNext_66477CE   = 0x66477CE;
constexpr uintptr_t kNext_66477D8   = 0x66477D8;
constexpr uintptr_t kNext_66474E8   = 0x66474E8;
constexpr uintptr_t kNext_6647A74   = 0x6647A74;
constexpr uintptr_t kNext_6649E41   = 0x6649E41;
constexpr uintptr_t kNext_6649DFC   = 0x6649DFC;
constexpr uintptr_t kNext_6648A35   = 0x6648A35;
constexpr uintptr_t kNext_66EA3D0   = 0x66EA3D0;  // tail call
constexpr uintptr_t kNext_6647449   = 0x6647449;
constexpr uintptr_t kNext_6646E13   = 0x6646E13;
constexpr uintptr_t kNext_66475BB   = 0x66475BB;
constexpr uintptr_t kNext_664EFDD   = 0x664EFDD;
constexpr uintptr_t kNext_664CB91   = 0x664CB91;
constexpr uintptr_t kNext_664F1B9   = 0x664F1B9;
constexpr uintptr_t kNext_6647F50   = 0x6647F50;
constexpr uintptr_t kNext_6647F5A   = 0x6647F5A;
constexpr uintptr_t kNext_6647FE7   = 0x6647FE7;
constexpr uintptr_t kNext_6647FF1   = 0x6647FF1;
constexpr uintptr_t kNext_6698E30   = 0x6698E30;  // tail call
constexpr uintptr_t kNext_66D9AF0   = 0x66D9AF0;  // tail call
constexpr uintptr_t kNext_66E75F0   = 0x66E75F0;  // tail call
constexpr uintptr_t kNext_664746B   = 0x664746B;
constexpr uintptr_t kNext_66476F0   = 0x66476F0;
constexpr uintptr_t kNext_66476F2   = 0x66476F2;
constexpr uintptr_t kNext_664F170   = 0x664F170;
constexpr uintptr_t kNext_664788E   = 0x664788E;
constexpr uintptr_t kNext_664F2C5   = 0x664F2C5;
constexpr uintptr_t kNext_664ED9B   = 0x664ED9B;
constexpr uintptr_t kNext_66482E1   = 0x66482E1;
constexpr uintptr_t kNext_66482F2   = 0x66482F2;
constexpr uintptr_t kNext_664F04D   = 0x664F04D;
constexpr uintptr_t kNext_664F15A   = 0x664F15A;
constexpr uintptr_t kNext_6647865   = 0x6647865;
constexpr uintptr_t kNext_6647890   = 0x6647890;
constexpr uintptr_t kNext_6648312   = 0x6648312;
constexpr uintptr_t kNext_6648849   = 0x6648849;
constexpr uintptr_t kNext_664884B   = 0x664884B;
constexpr uintptr_t kNext_6647B2E   = 0x6647B2E;
constexpr uintptr_t kNext_6647B9B   = 0x6647B9B;
constexpr uintptr_t kNext_664F058   = 0x664F058;
constexpr uintptr_t kNext_6647C0D   = 0x6647C0D;
constexpr uintptr_t kNext_6647C14   = 0x6647C14;
constexpr uintptr_t kNext_6647C5B   = 0x6647C5B;
constexpr uintptr_t kNext_6647C62   = 0x6647C62;
constexpr uintptr_t kNext_664C2A1   = 0x664C2A1;
constexpr uintptr_t kNext_664F1FC   = 0x664F1FC;
constexpr uintptr_t kNext_664824B   = 0x664824B;
constexpr uintptr_t kNext_6648255   = 0x6648255;
constexpr uintptr_t kNext_664EDFD   = 0x664EDFD;
constexpr uintptr_t kNext_6648DA1   = 0x6648DA1;
constexpr uintptr_t kNext_6648DA9   = 0x6648DA9;
constexpr uintptr_t kNext_6647DEC   = 0x6647DEC;
constexpr uintptr_t kNext_6647E04   = 0x6647E04;
constexpr uintptr_t kNext_6648A49   = 0x6648A49;
constexpr uintptr_t kNext_6648A5E   = 0x6648A5E;
constexpr uintptr_t kNext_664E971   = 0x664E971;
constexpr uintptr_t kNext_6648DE1   = 0x6648DE1;
constexpr uintptr_t kNext_6648DF6   = 0x6648DF6;
constexpr uintptr_t kNext_6647EBD   = 0x6647EBD;
constexpr uintptr_t kNext_664807E   = 0x664807E;
constexpr uintptr_t kNext_6648080   = 0x6648080;
constexpr uintptr_t kNext_66480CE   = 0x66480CE;
constexpr uintptr_t kNext_6647AFA   = 0x6647AFA;
constexpr uintptr_t kNext_6647B0D   = 0x6647B0D;
constexpr uintptr_t kNext_664B4C1   = 0x664B4C1;
constexpr uintptr_t kNext_6649DC2   = 0x6649DC2;
constexpr uintptr_t kNext_664AB6A   = 0x664AB6A;
constexpr uintptr_t kNext_664ABCF   = 0x664ABCF;
constexpr uintptr_t kNext_6648DB9   = 0x6648DB9;
constexpr uintptr_t kNext_6648DB2   = 0x6648DB2;
constexpr uintptr_t kNext_664EBD7_end = 0x664EBD7;  // common exit

// Chunk state struct - live registers across chunk boundary per plan
struct ChunkState_6646980_c00 {
    // Function arguments (x64 ABI: RCX, RDX, R8, R9)
    uintptr_t rcx;      // arg1: visitor this
    uintptr_t rdx;      // arg2: frame context
    uintptr_t r8;       // arg3: description pointer
    uintptr_t r9;       // arg4: tag (or unused)

    // Non-volatile integer registers (callee-saved)
    uintptr_t rbx;      // RBX
    uintptr_t rbp;      // RBP
    uintptr_t r12;      // R12
    uintptr_t r13;      // R13
    uintptr_t r14;      // R14
    uintptr_t r15;      // R15
    uintptr_t rdi;      // RDI
    uintptr_t rsi;      // RSI
    uintptr_t rsp;      // RSP (after sub rsp, 0x9B8)

    // Key stack slots (rbp-relative)
    uintptr_t frame_8A0; // [rbp+0x8A0] = arg2 (rdx)
    uintptr_t frame_8A8; // [rbp+0x8A8] = cookie

    // XMM6-XMM13 saved at [rbp+0x8B0]..[rbp+0x920]
    // We don't track XMM in state for now (per plan only GPRs)
};

static_assert(sizeof(ChunkState_6646980_c00) == 120, "ChunkState size mismatch");
static_assert(offsetof(ChunkState_6646980_c00, rcx) == 0, "rcx offset");
static_assert(offsetof(ChunkState_6646980_c00, rdx) == 8, "rdx offset");
static_assert(offsetof(ChunkState_6646980_c00, r8) == 16, "r8 offset");
static_assert(offsetof(ChunkState_6646980_c00, r9) == 24, "r9 offset");
static_assert(offsetof(ChunkState_6646980_c00, rbx) == 32, "rbx offset");
static_assert(offsetof(ChunkState_6646980_c00, rbp) == 40, "rbp offset");
static_assert(offsetof(ChunkState_6646980_c00, r12) == 48, "r12 offset");
static_assert(offsetof(ChunkState_6646980_c00, r13) == 56, "r13 offset");
static_assert(offsetof(ChunkState_6646980_c00, r14) == 64, "r14 offset");
static_assert(offsetof(ChunkState_6646980_c00, r15) == 72, "r15 offset");
static_assert(offsetof(ChunkState_6646980_c00, rdi) == 80, "rdi offset");
static_assert(offsetof(ChunkState_6646980_c00, rsi) == 88, "rsi offset");
static_assert(offsetof(ChunkState_6646980_c00, rsp) == 96, "rsp offset");
static_assert(offsetof(ChunkState_6646980_c00, frame_8A0) == 104, "frame_8A0 offset");
static_assert(offsetof(ChunkState_6646980_c00, frame_8A8) == 112, "frame_8A8 offset");

// Boundary forward declarations (out-of-set callees)
namespace boundary {
    void sub_9d6d0(void* rcx, uintptr_t rdx, uint8_t r8b);
    void sub_358c40(void* rcx, void* rdx);
    void* sub_9bc830(void* rcx);
    void sub_5aba6d0(void* rcx, void* rdx, uintptr_t r8);
}

// Lift-set forward declarations (callees not yet lifted)
namespace native {
    void sub_67d6d70(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
    void* sub_5aba5c0(uintptr_t rcx);
    void sub_675e440(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
    void sub_66b2b30(void* rcx, void* rdx, uint8_t r8b, void* r9);
    void* sub_567d280(void* rcx, void* rdx, void* r8, void* r9);
    uint8_t sub_4def080(void* rcx);
    void sub_4df6e80(void* rcx, void* rdx);
    void sub_aa710(void* rcx, void* rdx, void* r8, void* r9);
    void sub_66a02d0(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
    void sub_67cfd80(void* rcx, void* rdx, void* r8, void* r9, void* rsp20, void* rsp28);
    void sub_e86b370(void* rcx, void* rdx, void* r8);
    void sub_bbd7c70(void* rcx, void* rdx, uintptr_t r8);
    void sub_4dedd00(void* rcx, void* rdx);
    void sub_66a0f60(void* rcx, void* rdx, void* r8, void* r9);

    // Auto-unresolved -> lift (forward declare)
    int sub_eec59f0(void* rcx);
    void sub_e935700(void* rcx, void* rdx);
    void sub_eec6ec0(void* rcx, void* rdx, uintptr_t r8);
}

// Assembled function signature (x64 ABI: RCX, RDX, R8 = args 1-3)
void sub_6646980(void* a, void* b, void* c);

// Chunk step function
uintptr_t sub_6646980_c00_step(ChunkState_6646980_c00& s);

} // namespace framebuilder
} // namespace native