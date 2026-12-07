#pragma once
// Layout + live state for chunk 4 of RenderChunkFogAlpha draw-builder (0x6792d90).
// Range 0x67974a5..0x6798ca2. All offsets are [rbp+off] in the original frame.

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::framebuilder {

struct Chunk6792d90C03Offsets {
    static constexpr uint32_t FRAME_SIZE   = 0x9C8;  // sub rsp,0x948; rbp = rsp+0x80
    static constexpr uint32_t ARG1_THIS    = 0x748;  // saved rcx
    static constexpr uint32_t ARG2_FRAME   = 0x7F8;  // saved rdx
    static constexpr uint32_t ARG3_EBX     = 0x0;    // ebx = r8d (in register)
    static constexpr uint32_t ARG4_RSI     = 0x0;    // rsi = r9 (in register)
    static constexpr uint32_t VEC_BASE     = 0x580;  // r14 base

    // allocator return bytes
    static constexpr uint32_t ALLOC_BYTE_808 = 0x808;
    static constexpr uint32_t ALLOC_BYTE_817 = 0x817;

    // record header staging
    static constexpr uint32_t HEAD_110     = 0x110;
    static constexpr uint32_t HEAD_2A0     = 0x2A0;
    static constexpr uint32_t HEAD_560     = 0x560;

    // word slots (16-bit counts/indices)
    static constexpr uint32_t WORD_122     = 0x122;
    static constexpr uint32_t WORD_138     = 0x138;
    static constexpr uint32_t WORD_13A     = 0x13A;
    static constexpr uint32_t WORD_14E     = 0x14E;
    static constexpr uint32_t WORD_152     = 0x152;
    static constexpr uint32_t WORD_16C     = 0x16C;
    static constexpr uint32_t WORD_2B0     = 0x2B0;
    static constexpr uint32_t WORD_2B2     = 0x2B2;
    static constexpr uint32_t WORD_2C8     = 0x2C8;
    static constexpr uint32_t WORD_2CA     = 0x2CA;
    static constexpr uint32_t WORD_2CC     = 0x2CC;
    static constexpr uint32_t WORD_2D8     = 0x2D8;
    static constexpr uint32_t WORD_2DA     = 0x2DA;
    static constexpr uint32_t WORD_2E2     = 0x2E2;
    static constexpr uint32_t WORD_2F2     = 0x2F2;
    static constexpr uint32_t WORD_32C     = 0x32C;
    static constexpr uint32_t WORD_460     = 0x460;
    static constexpr uint32_t WORD_492     = 0x492;
    static constexpr uint32_t WORD_4A0     = 0x4A0;
    static constexpr uint32_t WORD_4BC     = 0x4BC;
    static constexpr uint32_t WORD_500     = 0x500;
    static constexpr uint32_t WORD_570     = 0x570;
    static constexpr uint32_t WORD_572     = 0x572;
    static constexpr uint32_t WORD_588     = 0x588;
    static constexpr uint32_t WORD_58A     = 0x58A;
    static constexpr uint32_t WORD_58C     = 0x58C;
    static constexpr uint32_t WORD_598     = 0x598;
    static constexpr uint32_t WORD_59A     = 0x59A;
    static constexpr uint32_t WORD_5A2     = 0x5A2;
    static constexpr uint32_t WORD_5EC     = 0x5EC;
    static constexpr uint32_t WORD_718     = 0x718;
    static constexpr uint32_t WORD_720     = 0x720;
    static constexpr uint32_t WORD_728     = 0x728;
    static constexpr uint32_t WORD_758     = 0x758;
    static constexpr uint32_t WORD_768     = 0x768;
    static constexpr uint32_t WORD_800     = 0x800;

    // staged transform / attribute payload (floats, vectors)
    static constexpr uint32_t STAGE_198    = 0x198;
    static constexpr uint32_t STAGE_254    = 0x254;
    static constexpr uint32_t STAGE_258    = 0x258;
    static constexpr uint32_t STAGE_298    = 0x298;
    static constexpr uint32_t STAGE_368    = 0x368;
    static constexpr uint32_t STAGE_370    = 0x370;
    static constexpr uint32_t STAGE_378    = 0x378;
    static constexpr uint32_t STAGE_380    = 0x380;
    static constexpr uint32_t STAGE_3F8    = 0x3F8;
    static constexpr uint32_t STAGE_400    = 0x400;
    static constexpr uint32_t STAGE_458    = 0x458;
    static constexpr uint32_t STAGE_4A8    = 0x4A8;
    static constexpr uint32_t STAGE_4C0    = 0x4C0;
    static constexpr uint32_t STAGE_4D0    = 0x4D0;
    static constexpr uint32_t STAGE_4E0    = 0x4E0;
    static constexpr uint32_t STAGE_4F0    = 0x4F0;
    static constexpr uint32_t STAGE_510    = 0x510;
    static constexpr uint32_t STAGE_530    = 0x530;
    static constexpr uint32_t STAGE_560    = 0x560;
    static constexpr uint32_t STAGE_564    = 0x564;
    static constexpr uint32_t STAGE_568    = 0x568;
    static constexpr uint32_t STAGE_56C    = 0x56C;
    static constexpr uint32_t STAGE_570    = 0x570;
    static constexpr uint32_t STAGE_578    = 0x578;
    static constexpr uint32_t STAGE_590    = 0x590;
    static constexpr uint32_t STAGE_598    = 0x598;
    static constexpr uint32_t STAGE_5A8    = 0x5A8;
    static constexpr uint32_t STAGE_5B0    = 0x5B0;
    static constexpr uint32_t STAGE_5F0    = 0x5F0;
    static constexpr uint32_t STAGE_5F8    = 0x5F8;
    static constexpr uint32_t STAGE_620    = 0x620;
    static constexpr uint32_t STAGE_628    = 0x628;
    static constexpr uint32_t STAGE_630    = 0x630;
    static constexpr uint32_t STAGE_678    = 0x678;
    static constexpr uint32_t STAGE_688    = 0x688;
    static constexpr uint32_t STAGE_6C8    = 0x6C8;
    static constexpr uint32_t STAGE_6D0    = 0x6D0;
    static constexpr uint32_t STAGE_6D8    = 0x6D8;
    static constexpr uint32_t STAGE_6E0    = 0x6E0;
    static constexpr uint32_t STAGE_6E4    = 0x6E4;
    static constexpr uint32_t STAGE_6E8    = 0x6E8;
    static constexpr uint32_t STAGE_6EC    = 0x6EC;
    static constexpr uint32_t STAGE_6F0    = 0x6F0;
    static constexpr uint32_t STAGE_6F4    = 0x6F4;
    static constexpr uint32_t STAGE_6F8    = 0x6F8;
    static constexpr uint32_t STAGE_6FC    = 0x6FC;
    static constexpr uint32_t STAGE_700    = 0x700;
    static constexpr uint32_t STAGE_720    = 0x720;
    static constexpr uint32_t STAGE_730    = 0x730;
    static constexpr uint32_t STAGE_7D0    = 0x7D0;
    static constexpr uint32_t STAGE_7D8    = 0x7D8;
    static constexpr uint32_t STAGE_7E0    = 0x7E0;
    static constexpr uint32_t STAGE_7F0    = 0x7F0;
    static constexpr uint32_t STAGE_7F8    = 0x7F8;
    static constexpr uint32_t STAGE_7A0    = 0x7A0;
    static constexpr uint32_t STAGE_790    = 0x790;
    static constexpr uint32_t STAGE_798    = 0x798;
    static constexpr uint32_t STAGE_760    = 0x760;
    static constexpr uint32_t STAGE_768    = 0x768;
    static constexpr uint32_t STAGE_770    = 0x770;
    static constexpr uint32_t STAGE_810    = 0x810;
    static constexpr uint32_t STAGE_818    = 0x818;
    static constexpr uint32_t STAGE_8A0    = 0x8A0;
    static constexpr uint32_t STAGE_8D0    = 0x8D0;
    static constexpr uint32_t STAGE_8E0    = 0x8E0;
    static constexpr uint32_t STAGE_8F0    = 0x8F0;
    static constexpr uint32_t STAGE_8F8    = 0x8F8;
    static constexpr uint32_t STAGE_900    = 0x900;
    static constexpr uint32_t STAGE_908    = 0x908;
    static constexpr uint32_t STAGE_910    = 0x910;
    static constexpr uint32_t STAGE_918    = 0x918;

    // refcounted object slots
    static constexpr uint32_t REF_318      = 0x318;
    static constexpr uint32_t REF_7E8      = 0x7E8;
    static constexpr uint32_t REF_7D8      = 0x7D8;
    static constexpr uint32_t REF_798      = 0x798;

    // flags / mode bytes
    static constexpr uint32_t FOG_MODE     = 0x80;
    static constexpr uint32_t FLAG_254     = 0x254;
    static constexpr uint32_t FLAG_6C8     = 0x6C8;
    static constexpr uint32_t FLAG_728     = 0x728;
    static constexpr uint32_t FLAG_754     = 0x754;
    static constexpr uint32_t FLAG_784     = 0x784;
    static constexpr uint32_t CLEANUP_FLAG = 0x80;  // per TSV live-state [rbp+0x80]
};

static_assert(Chunk6792d90C03Offsets::FRAME_SIZE == 0x9C8, "frame is 0x9C8 bytes");
static_assert(Chunk6792d90C03Offsets::STAGE_918 + 0x10 <= Chunk6792d90C03Offsets::FRAME_SIZE, "last staged block fits");

// Live state carried across the chunk boundary 0x67974a5 (docs/data/native_chunks/6792d90.tsv):
// callee-saved GPRs: rbp, rbx, rsi, r14, r15, rdi, r12, r13
// frame slots: [rbp+0x368], [rbp+0x370], [rbp+0x560], [rbp+0x570],
//   [rbp+0x7EC], [rbp+0x7EE], [rbp+0x7F8], [rbp+0x7F0], [rbp+0x7F4],
//   [rbp+0x805], [rbp+0x806], [rbp+0x807], [rbp+0x808], [rbp+0x818],
//   [rbp-0x40], [rbp-0x38]
struct LiveState6792d90C03 {
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    uint32_t entry_pc;
    alignas(16) uint8_t frame[Chunk6792d90C03Offsets::FRAME_SIZE];

    template <typename T>
    T& at(uint32_t off) { return *reinterpret_cast<T*>(frame + off); }
};

static_assert(offsetof(LiveState6792d90C03, frame) % 16 == 0, "frame base must stay 16-byte aligned");

// Lift-set callees (forward declarations; exact native ABI).
void sub_6760E60(void* rcx, void* rdx);                    // 0x6760e60
void sub_675FB30(void* rcx, void* rdx);                    // 0x675fb30
void sub_675F3B0(void* rcx, void* rdx);                    // 0x675f3b0
void sub_6760710(void* rcx, void* rdx, void* r8);          // 0x6760710
void sub_6760A80(void* rcx, void* rdx, void* r8);          // 0x6760a80
void sub_E869FF0(void* rcx, void* rdx);                    // 0xe869ff0
void sub_67A75D0(void* rcx, void* rdx);                    // 0x67a75d0
void sub_678F640(void* rcx, void* rdx, void* r8, void* r9); // 0x678f640
void sub_6769EE0(void* rcx, void* rdx, void* r8, void* r9, float s20); // 0x6769ee0
void sub_676A670(void* rcx, void* rdx, void* r8);          // 0x676a670
void sub_6764990(void* rcx, void* rdx);                    // 0x6764990
void sub_6792160(void* rcx, void* rdx, void* r8, void* r9); // 0x6792160
void* sub_5ABA5C0(void* rcx);                              // 0x5aba5c0
void sub_67E1660(void* rcx);                               // 0x67e1660
void sub_67E1840(void* rcx);                               // 0x67e1840
void sub_67E40A0(void* rcx);                               // 0x67e40a0
void sub_6792810(void* rcx);                               // 0x6792810
void sub_6765870(void* rcx, void* rdx, void* r8);          // 0x6765870

// Boundary callees (docs/data/native_boundary.tsv).
namespace boundary {
void sub_5ABA6D0(void* rcx, void* rdx, void* r8);          // 0x5aba6d0 (STL vector grow)
void sub_1EF6F90(void* rcx, void* rdx, void* r8);          // 0x1ef6f90
void sub_14DB710(void* rcx, void* rdx, void* r8);          // 0x14db710
void sub_1770A70(void* rcx, void* rdx, void* r8);          // 0x1770a70
void* sub_EEC6EC0(void* rcx, const void* rdx, size_t r8);  // 0xeec6ec0 (memcpy)
void sub_E935700(void* rcx, uint64_t rdx);                 // 0xe935700 (free)
void sub_E938CB0(void* rcx);                               // 0xe938cb0 (os)
void sub_E938D70(void* rcx);                               // 0xe938d70 (os)
void* sub_9BC830(uint32_t size);                           // 0x9bc830 (alloc)
}  // namespace boundary

// Vendor thunk via [0xF99FFA0] -> sub_eea6040: called with rcx=object, dl=tag (0x4A),
// returns byte in al. We model it as a direct call to the resolved target.
uint8_t call_vendor_thunk(uint64_t obj, uint8_t tag);

// Chunk step: runs from entry_pc until it leaves the chunk; returns the next RVA.
uint64_t chunk_6792d90_c03(LiveState6792d90C03& s);

}  // namespace native::framebuilder