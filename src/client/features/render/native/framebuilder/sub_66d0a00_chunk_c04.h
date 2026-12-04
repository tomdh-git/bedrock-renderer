#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native {

// Lift-set callees of 0x66d0a00, exact ABI taken from the call sites in
// chunk 0x66d5a00..0x66d6a0a.
void sub_6774650(void* rcx);
void sub_67d9080(void* rcx, void* rdx, void* r8, void* r9,
                 void* a5, void* a6, void* a7, void* a8,
                 void* a9, void* a10, void* a11, void* a12,
                 void* a13, void* a14, void* a15, void* a16,
                 void* a17, void* a18);
void sub_e869ff0(void* rcx, void* rdx);

namespace framebuilder {

struct XmmC04 {
    uint64_t lo;
    uint64_t hi;
};

struct ChunkC04Offsets {
    static constexpr uint32_t FRAME_SIZE = 0xE38;

    // From c03 / earlier chunks, live across c04
    static constexpr uint32_t S_118 = 0x118;
    static constexpr uint32_t S_128 = 0x128;
    static constexpr uint32_t S_468 = 0x468;
    static constexpr uint32_t S_478 = 0x478;
    static constexpr uint32_t S_7E0 = 0x7E0;
    static constexpr uint32_t S_7E1 = 0x7E1;
    static constexpr uint32_t S_7E2 = 0x7E2;
    static constexpr uint32_t S_7EA = 0x7EA;
    static constexpr uint32_t S_7EE = 0x7EE;
    static constexpr uint32_t S_7F0 = 0x7F0;
    static constexpr uint32_t S_800 = 0x800;
    static constexpr uint32_t S_810 = 0x810;
    static constexpr uint32_t S_820 = 0x820;
    static constexpr uint32_t S_830 = 0x830;
    static constexpr uint32_t S_838 = 0x838;
    static constexpr uint32_t S_840 = 0x840;
    static constexpr uint32_t S_848 = 0x848;
    static constexpr uint32_t S_84C = 0x84C;
    static constexpr uint32_t S_850 = 0x850;
    static constexpr uint32_t S_858 = 0x858;
    static constexpr uint32_t S_860 = 0x860;
    static constexpr uint32_t S_868 = 0x868;
    static constexpr uint32_t S_870 = 0x870;
    static constexpr uint32_t S_878 = 0x878;
    static constexpr uint32_t S_888 = 0x888;
    static constexpr uint32_t S_890 = 0x890;
    static constexpr uint32_t S_898 = 0x898;
    static constexpr uint32_t S_8A0 = 0x8A0;
    static constexpr uint32_t S_8A8 = 0x8A8;
    static constexpr uint32_t S_8B0 = 0x8B0;
    static constexpr uint32_t S_8B8 = 0x8B8;
    static constexpr uint32_t S_8C0 = 0x8C0;
    static constexpr uint32_t S_8C8 = 0x8C8;
    static constexpr uint32_t S_8D0 = 0x8D0;
    static constexpr uint32_t S_8E0 = 0x8E0;
    static constexpr uint32_t S_8E4 = 0x8E4;
    static constexpr uint32_t S_8E8 = 0x8E8;
    static constexpr uint32_t S_8F8 = 0x8F8;
    static constexpr uint32_t S_908 = 0x908;
    static constexpr uint32_t S_917 = 0x917;
    static constexpr uint32_t S_930 = 0x930;
    static constexpr uint32_t S_938 = 0x938;
    static constexpr uint32_t S_940 = 0x940;
    static constexpr uint32_t S_950 = 0x950;
    static constexpr uint32_t S_958 = 0x958;
    static constexpr uint32_t S_960 = 0x960;
    static constexpr uint32_t S_968 = 0x968;
    static constexpr uint32_t S_970 = 0x970;
    static constexpr uint32_t S_980 = 0x980;
    static constexpr uint32_t S_988 = 0x988;
    static constexpr uint32_t S_990 = 0x990;
    static constexpr uint32_t S_998 = 0x998;
    static constexpr uint32_t S_A10 = 0xA10;
    static constexpr uint32_t S_A18 = 0xA18;
    static constexpr uint32_t S_A20 = 0xA20;
    static constexpr uint32_t S_A30 = 0xA30;
    static constexpr uint32_t S_A38 = 0xA38;
    static constexpr uint32_t S_A3C = 0xA3C;
    static constexpr uint32_t S_A4C = 0xA4C;
    static constexpr uint32_t S_A50 = 0xA50;
    static constexpr uint32_t S_A58 = 0xA58;
    static constexpr uint32_t S_A5A = 0xA5A;
    static constexpr uint32_t S_A5C = 0xA5C;
    static constexpr uint32_t S_A5E = 0xA5E;
    static constexpr uint32_t S_A60 = 0xA60;
    static constexpr uint32_t S_A62 = 0xA62;
    static constexpr uint32_t S_A64 = 0xA64;
    static constexpr uint32_t S_A66 = 0xA66;
    static constexpr uint32_t S_A68 = 0xA68;
    static constexpr uint32_t S_A78 = 0xA78;
    static constexpr uint32_t S_A80 = 0xA80;
    static constexpr uint32_t S_A88 = 0xA88;
    static constexpr uint32_t S_A90 = 0xA90;
    static constexpr uint32_t S_A98 = 0xA98;
    static constexpr uint32_t S_AA8 = 0xAA8;
    static constexpr uint32_t S_AB0 = 0xAB0;
    static constexpr uint32_t S_AB8 = 0xAB8;
    static constexpr uint32_t S_AC0 = 0xAC0;
    static constexpr uint32_t S_AC4 = 0xAC4;
    static constexpr uint32_t S_AC8 = 0xAC8;
    static constexpr uint32_t S_AD0 = 0xAD0;
    static constexpr uint32_t S_AD8 = 0xAD8;
    static constexpr uint32_t S_AE0 = 0xAE0;
    static constexpr uint32_t S_AE8 = 0xAE8;
    static constexpr uint32_t S_AF0 = 0xAF0;
    static constexpr uint32_t S_B00 = 0xB00;
    static constexpr uint32_t S_B08 = 0xB08;
    static constexpr uint32_t S_B10 = 0xB10;
    static constexpr uint32_t S_B18 = 0xB18;
    static constexpr uint32_t S_B20 = 0xB20;
    static constexpr uint32_t S_B28 = 0xB28;
    static constexpr uint32_t S_B30 = 0xB30;
    static constexpr uint32_t S_B38 = 0xB38;
    static constexpr uint32_t S_B40 = 0xB40;
    static constexpr uint32_t S_B48 = 0xB48;
    static constexpr uint32_t S_B58 = 0xB58;
    static constexpr uint32_t S_B5C = 0xB5C;
    static constexpr uint32_t S_B60 = 0xB60;
    static constexpr uint32_t S_B70 = 0xB70;
    static constexpr uint32_t S_B80 = 0xB80;
    static constexpr uint32_t S_B8F = 0xB8F;
    static constexpr uint32_t S_BA0 = 0xBA0;
    static constexpr uint32_t S_BA8 = 0xBA8;
    static constexpr uint32_t S_BB8 = 0xBB8;
    static constexpr uint32_t S_BC8 = 0xBC8;
    static constexpr uint32_t S_BD0 = 0xBD0;
    static constexpr uint32_t S_BD8 = 0xBD8;
    static constexpr uint32_t S_BE0 = 0xBE0;
    static constexpr uint32_t S_BE8 = 0xBE8;
    static constexpr uint32_t S_BF8 = 0xBF8;
    static constexpr uint32_t S_C00 = 0xC00;
    static constexpr uint32_t S_C08 = 0xC08;
    static constexpr uint32_t S_C10 = 0xC10;
    static constexpr uint32_t S_C88 = 0xC88;
    static constexpr uint32_t S_C90 = 0xC90;
    static constexpr uint32_t S_C98 = 0xC98;
    static constexpr uint32_t S_CA8 = 0xCA8;
    static constexpr uint32_t S_CB0 = 0xCB0;
    static constexpr uint32_t S_CB4 = 0xCB4;
    static constexpr uint32_t S_CC4 = 0xCC4;
    static constexpr uint32_t S_CD8 = 0xCD8;
    static constexpr uint32_t S_CE0 = 0xCE0;
    static constexpr uint32_t S_D68 = 0xD68;
    static constexpr uint32_t S_D70 = 0xD70;
    static constexpr uint32_t S_D78 = 0xD78;
    static constexpr uint32_t S_D80 = 0xD80;
    static constexpr uint32_t S_D8B = 0xD8B;
    static constexpr uint32_t S_CD4 = 0xCD4;
    static constexpr uint32_t S_75C = 0x75C;
    static constexpr uint32_t S_DA0 = 0xDA0;
};

static_assert(ChunkC04Offsets::FRAME_SIZE >= 0xDA0,
              "frame must cover the saved xmm6 slot at rbp+0xDA0");
static_assert(ChunkC04Offsets::S_A50 == 0xA50, "A50 slot");
static_assert(ChunkC04Offsets::S_A68 == 0xA68, "A68 slot");
static_assert(ChunkC04Offsets::S_D80 == 0xD80, "D80 slot");
static_assert(ChunkC04Offsets::S_8F8 == 0x8F8, "8F8 slot");
static_assert(ChunkC04Offsets::S_998 == 0x998, "998 slot");
static_assert(ChunkC04Offsets::S_C00 == 0xC00, "C00 slot");
static_assert(ChunkC04Offsets::S_C90 == 0xC90, "C90 slot");

// Live state for the chunk.  frame[0] is rbp, frame[off] is [rbp+off].
// rax enters from c03 (loaded at 0x66d59fe -> stored at [rbp+0x8B0] at 0x66d5a0c).
// The remaining fields are the callee-saved registers.
struct ChunkC04State {
    uint64_t rax;
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;
    XmmC04 xmm6;
    uint8_t frame[ChunkC04Offsets::FRAME_SIZE];

    template <class T>
    T ld(uint32_t off) const {
        T v;
        std::memcpy(&v, frame + off, sizeof(T));
        return v;
    }

    template <class T>
    void st(uint32_t off, T v) {
        std::memcpy(frame + off, &v, sizeof(v));
    }

    XmmC04 ldx(uint32_t off) const {
        XmmC04 v;
        std::memcpy(&v, frame + off, sizeof(v));
        return v;
    }

    void stx(uint32_t off, XmmC04 v) {
        std::memcpy(frame + off, &v, sizeof(v));
    }

    uint8_t* addr(uint32_t off) { return frame + off; }
};

static_assert(sizeof(XmmC04) == 16, "xmm value is 16 bytes");
static_assert(sizeof(ChunkC04State) % 8 == 0, "state stays 8-byte aligned");
static_assert(offsetof(ChunkC04State, frame) % 8 == 0,
              "frame must start 8-byte aligned");

}  // namespace framebuilder
}  // namespace native
