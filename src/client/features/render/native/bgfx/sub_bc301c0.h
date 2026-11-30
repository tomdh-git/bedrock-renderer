// LIFT 0xbc301c0 size 0x1e7c 1.26.62.01 sub_bc301c0
// Chunk 1 of 2: 0xbc301c0..0xbc31997

#pragma once


// Forward declarations for lifted callees in this chunk
namespace native {
    // sub_79560 - std::string/list handling
    void sub_79560(void* rcx, void* rdx);

    // sub_a78940 - vector/buffer handling
    void sub_a78940(void* rcx, void* rdx, void* r8, void* r9);

    // sub_e93b480 - lifted
    void* sub_e93b480(void* rcx, void* rdx, void* r8);

    // sub_eec6de0 - memcpy-like
    void sub_eec6de0(void* rcx, void* rdx, void* r8);

    // sub_56894c0 - lifted
    void sub_56894c0(void* rcx, void* rdx);

    // sub_5689800 - lifted
    void sub_5689800(void* rcx, void* rdx, void* r8);

    // sub_655cea0 - lifted
    void sub_655cea0(void* rcx);

    // sub_76a8a0 - boundary (stl)
    void sub_76a8a0(void* rcx, void* rdx);

    // sub_9d6d0 - boundary (stl)
    void sub_9d6d0(void* rcx, void* rdx, void* r8);

// Layout constants for stack frame (rbp-relative)
static constexpr std::ptrdiff_t kFrameSize_bc301c0 = 0xC98;
static constexpr std::ptrdiff_t kRbpOffset_bc301c0 = 0x80;  // rbp = rsp + 0x80 after prologue

// Saved registers at rbp+ (positive offsets from rbp)
static constexpr std::ptrdiff_t kSavedXmm6_bc301c0 = 0xC00;  // xmm6
static constexpr std::ptrdiff_t kCookie_bc301c0    = 0xBF8;  // 0xFFFFFFFFFFFFFFFE
static constexpr std::ptrdiff_t kSavedArg3_bc301c0 = 0xBAC;  // r8d (4th arg)
static constexpr std::ptrdiff_t kSavedRcx_bc301c0  = 0xB28;  // rcx (1st arg)
static constexpr std::ptrdiff_t kSavedR9_bc301c0   = 0xB48;  // r9 (4th arg, +8)
static constexpr std::ptrdiff_t kSavedRdx_bc301c0  = 0xBC0;  // rdx (2nd arg)
static constexpr std::ptrdiff_t kSavedRdx28_bc301c0 = 0xB30; // rdx+0x28
static constexpr std::ptrdiff_t kSavedRdx60_bc301c0 = 0xB38; // rdx+0x60

// Local slots (rbp-relative)
static constexpr std::ptrdiff_t kSlot_AB8_bc301c0 = 0xAB8;  // 0xF43FC20
static constexpr std::ptrdiff_t kSlot_AC0_bc301c0 = 0xAC0;  // r13+0x240
static constexpr std::ptrdiff_t kSlot_AF0_bc301c0 = 0xAF0;  // &slot_AB8
static constexpr std::ptrdiff_t kSlot_BA0_bc301c0 = 0xBA0;  // r14 (from [rax])
static constexpr std::ptrdiff_t kSlot_BB0_bc301c0 = 0xBB0;  // r13 save
static constexpr std::ptrdiff_t kSlot_BF0_bc301c0 = 0xBF0;  // [r14] save
static constexpr std::ptrdiff_t kSlot_150_bc301c0 = 0x150;  // call temp
static constexpr std::ptrdiff_t kSlot_158_bc301c0 = 0x158;  // call temp
static constexpr std::ptrdiff_t kSlot_160_bc301c0 = 0x160;  // call temp
static constexpr std::ptrdiff_t kSlot_BD0_bc301c0 = 0xBD0;  // rsi save
static constexpr std::ptrdiff_t kSlot_BD8_bc301c0 = 0xBD8;  // various
static constexpr std::ptrdiff_t kSlot_BE0_bc301c0 = 0xBE0;  // various
static constexpr std::ptrdiff_t kSlot_BC8_bc301c0 = 0xBC8;  // rsi save
static constexpr std::ptrdiff_t kSlot_BB8_bc301c0 = 0xBB8;  // rbx/rdi save
static constexpr std::ptrdiff_t kSlot_BE8_bc301c0 = 0xBE8;  // rcx save
static constexpr std::ptrdiff_t kSlot_840_bc301c0 = 0x840;  // xmm/quad
static constexpr std::ptrdiff_t kSlot_848_bc301c0 = 0x848;  // xmm/quad
static constexpr std::ptrdiff_t kSlot_850_bc301c0 = 0x850;  // qword
static constexpr std::ptrdiff_t kSlot_A58_bc301c0 = 0xA58;  // string buffer
static constexpr std::ptrdiff_t kSlot_A60_bc301c0 = 0xA60;  // string buffer
static constexpr std::ptrdiff_t kSlot_A70_bc301c0 = 0xA70;  // string len
static constexpr std::ptrdiff_t kSlot_A78_bc301c0 = 0xA78;  // string cap
static constexpr std::ptrdiff_t kSlot_A80_bc301c0 = 0xA80;  // string data
static constexpr std::ptrdiff_t kSlot_A88_bc301c0 = 0xA88;  // string buffer ptr
static constexpr std::ptrdiff_t kSlot_C80_bc301c0 = 0xC80;  // 
static constexpr std::ptrdiff_t kSlot_B70_bc301c0 = 0xB70;  // string
static constexpr std::ptrdiff_t kSlot_B78_bc301c0 = 0xB78;  // string
static constexpr std::ptrdiff_t kSlot_B80_bc301c0 = 0xB80;  // string
static constexpr std::ptrdiff_t kSlot_B88_bc301c0 = 0xB88;  // string
static constexpr std::ptrdiff_t kSlot_B90_bc301c0 = 0xB90;  // string
static constexpr std::ptrdiff_t kSlot_B98_bc301c0 = 0xB98;  // string
static constexpr std::ptrdiff_t kSlot_AF8_bc301c0 = 0xAF8;  // string
static constexpr std::ptrdiff_t kSlot_B00_bc301c0 = 0xB00;  // string
static constexpr std::ptrdiff_t kSlot_B08_bc301c0 = 0xB08;  // string
static constexpr std::ptrdiff_t kSlot_B10_bc301c0 = 0xB10;  // string
static constexpr std::ptrdiff_t kSlot_B18_bc301c0 = 0xB18;  // string
static constexpr std::ptrdiff_t kSlot_CD0_bc301c0 = 0xCD0;  // xmm
static constexpr std::ptrdiff_t kSlot_CC8_bc301c0 = 0xCC8;  // xmm
static constexpr std::ptrdiff_t kSlot_CC0_bc301c0 = 0xCC0;  // xmm
static constexpr std::ptrdiff_t kSlot_CB8_bc301c0 = 0xCB8;  // xmm
static constexpr std::ptrdiff_t kSlot_CB0_bc301c0 = 0xCB0;  // xmm
static constexpr std::ptrdiff_t kSlot_CA8_bc301c0 = 0xCA8;  // xmm
static constexpr std::ptrdiff_t kSlot_CA0_bc301c0 = 0xCA0;  // xmm
static constexpr std::ptrdiff_t kSlot_C98_bc301c0 = 0xC98;  // xmm
static constexpr std::ptrdiff_t kSlot_C90_bc301c0 = 0xC90;  // xmm
static constexpr std::ptrdiff_t kSlot_C88_bc301c0 = 0xC88;  // xmm
static constexpr std::ptrdiff_t kSlot_590_bc301c0 = 0x590;  // xmm
static constexpr std::ptrdiff_t kSlot_5A0_bc301c0 = 0x5A0;  // xmm
static constexpr std::ptrdiff_t kSlot_5B0_bc301c0 = 0x5B0;  // xmm
static constexpr std::ptrdiff_t kSlot_5C0_bc301c0 = 0x5C0;  // qword
static constexpr std::ptrdiff_t kSlot_170_bc301c0 = 0x170;  // xmm
static constexpr std::ptrdiff_t kSlot_180_bc301c0 = 0x180;  // qword
static constexpr std::ptrdiff_t kSlot_1A0_bc301c0 = 0x1A0;  // byte
static constexpr std::ptrdiff_t kSlot_1A8_bc301c0 = 0x1A8;  // xmm
static constexpr std::ptrdiff_t kSlot_1B8_bc301c0 = 0x1B8;  // xmm
static constexpr std::ptrdiff_t kSlot_1C8_bc301c0 = 0x1C8;  // qword
static constexpr std::ptrdiff_t kSlot_1D0_bc301c0 = 0x1D0;  // byte
static constexpr std::ptrdiff_t kSlot_1E8_bc301c0 = 0x1E8;  // xmm
static constexpr std::ptrdiff_t kSlot_1F8_bc301c0 = 0x1F8;  // xmm
static constexpr std::ptrdiff_t kSlot_208_bc301c0 = 0x208;  // xmm
static constexpr std::ptrdiff_t kSlot_218_bc301c0 = 0x218;  // xmm
static constexpr std::ptrdiff_t kSlot_228_bc301c0 = 0x228;  // xmm
static constexpr std::ptrdiff_t kSlot_238_bc301c0 = 0x238;  // xmm
static constexpr std::ptrdiff_t kSlot_248_bc301c0 = 0x248;  // xmm
static constexpr std::ptrdiff_t kSlot_258_bc301c0 = 0x258;  // xmm
static constexpr std::ptrdiff_t kSlot_268_bc301c0 = 0x268;  // xmm
static constexpr std::ptrdiff_t kSlot_27C_bc301c0 = 0x27C;  // xmm
static constexpr std::ptrdiff_t kSlot_28C_bc301c0 = 0x28C;  // xmm
static constexpr std::ptrdiff_t kSlot_29C_bc301c0 = 0x29C;  // xmm
static constexpr std::ptrdiff_t kSlot_2AC_bc301c0 = 0x2AC;  // xmm
static constexpr std::ptrdiff_t kSlot_2BC_bc301c0 = 0x2BC;  // xmm
static constexpr std::ptrdiff_t kSlot_2CC_bc301c0 = 0x2CC;  // xmm
static constexpr std::ptrdiff_t kSlot_2DC_bc301c0 = 0x2DC;  // xmm
static constexpr std::ptrdiff_t kSlot_2EC_bc301c0 = 0x2EC;  // xmm
static constexpr std::ptrdiff_t kSlot_340_bc301c0 = 0x340;  // byte
static constexpr std::ptrdiff_t kSlot_32C_bc301c0 = 0x32C;  // byte
static constexpr std::ptrdiff_t kSlot_330_bc301c0 = 0x330;  // xmm
static constexpr std::ptrdiff_t kSlot_384_bc301c0 = 0x384;  // byte
static constexpr std::ptrdiff_t kSlot_3B0_bc301c0 = 0x3B0;  // qword
static constexpr std::ptrdiff_t kSlot_3F0_bc301c0 = 0x3F0;  // qword
static constexpr std::ptrdiff_t kSlot_7C4_bc301c0 = 0x7C4;  // byte
static constexpr std::ptrdiff_t kSlot_780_bc301c0 = 0x780;  // byte
static constexpr std::ptrdiff_t kSlot_76C_bc301c0 = 0x76C;  // byte
static constexpr std::ptrdiff_t kSlot_770_bc301c0 = 0x770;  // xmm
static constexpr std::ptrdiff_t kSlot_7C8_bc301c0 = 0x7C8;  // qword
static constexpr std::ptrdiff_t kSlot_7F0_bc301c0 = 0x7F0;  // qword
static constexpr std::ptrdiff_t kSlot_7F8_bc301c0 = 0x7F8;  // qword (0xF43FC50)
static constexpr std::ptrdiff_t kSlot_830_bc301c0 = 0x830;  // qword
static constexpr std::ptrdiff_t kSlot_7E0_bc301c0 = 0x7E0;  // qword
static constexpr std::ptrdiff_t kSlot_7E8_bc301c0 = 0x7E8;  // qword
static constexpr std::ptrdiff_t kSlot_7D0_bc301c0 = 0x7D0;  // byte
static constexpr std::ptrdiff_t kSlot_A10_bc301c0 = 0xA10;  // byte
static constexpr std::ptrdiff_t kSlot_9FC_bc301c0 = 0x9FC;  // byte
static constexpr std::ptrdiff_t kSlot_A00_bc301c0 = 0xA00;  // xmm
static constexpr std::ptrdiff_t kSlot_A54_bc301c0 = 0xA54;  // byte
static constexpr std::ptrdiff_t kSlot_870_bc301c0 = 0x870;  // byte
static constexpr std::ptrdiff_t kSlot_8A0_bc301c0 = 0x8A0;  // byte
static constexpr std::ptrdiff_t kSlot_878_bc301c0 = 0x878;  // xmm
static constexpr std::ptrdiff_t kSlot_880_bc301c0 = 0x880;  // xmm
static constexpr std::ptrdiff_t kSlot_888_bc301c0 = 0x888;  // xmm
static constexpr std::ptrdiff_t kSlot_890_bc301c0 = 0x890;  // qword
static constexpr std::ptrdiff_t kSlot_898_bc301c0 = 0x898;  // qword
static constexpr std::ptrdiff_t kSlot_8A8_bc301c0 = 0x8A8;  // qword
static constexpr std::ptrdiff_t kSlot_8B8_bc301c0 = 0x8B8;  // xmm
static constexpr std::ptrdiff_t kSlot_8C8_bc301c0 = 0x8C8;  // xmm
static constexpr std::ptrdiff_t kSlot_8D8_bc301c0 = 0x8D8;  // xmm
static constexpr std::ptrdiff_t kSlot_8E8_bc301c0 = 0x8E8;  // xmm
static constexpr std::ptrdiff_t kSlot_8F8_bc301c0 = 0x8F8;  // xmm
static constexpr std::ptrdiff_t kSlot_908_bc301c0 = 0x908;  // xmm
static constexpr std::ptrdiff_t kSlot_918_bc301c0 = 0x918;  // xmm
static constexpr std::ptrdiff_t kSlot_928_bc301c0 = 0x928;  // xmm
static constexpr std::ptrdiff_t kSlot_94C_bc301c0 = 0x94C;  // xmm
static constexpr std::ptrdiff_t kSlot_95C_bc301c0 = 0x95C;  // xmm
static constexpr std::ptrdiff_t kSlot_96C_bc301c0 = 0x96C;  // xmm
static constexpr std::ptrdiff_t kSlot_97C_bc301c0 = 0x97C;  // xmm
static constexpr std::ptrdiff_t kSlot_98C_bc301c0 = 0x98C;  // xmm
static constexpr std::ptrdiff_t kSlot_99C_bc301c0 = 0x99C;  // xmm
static constexpr std::ptrdiff_t kSlot_9AC_bc301c0 = 0x9AC;  // xmm
static constexpr std::ptrdiff_t kSlot_9BC_bc301c0 = 0x9BC;  // xmm

// Data addresses (RIP-relative in exe, accessed via native::gameData)
static constexpr uintptr_t kData_F43FC20_bc301c0 = 0xF43FC20;
static constexpr uintptr_t kData_F43FC50_bc301c0 = 0xF43FC50;
static constexpr uintptr_t kData_1233E1A8_bc301c0 = 0x1233E1A8;
static constexpr uintptr_t kData_F99FFA0_bc301c0 = 0xF99FFA0;  // allocator thunk -> sub_eea6040

static_assert(sizeof(void*) == 8, "x64 only");
static_assert(kFrameSize_bc301c0 == 0xC98, "frame size matches disassembly");

// Chunk state: all live values at chunk boundary 0xbc31997
// This struct is passed by pointer to the next chunk
struct Bc301c0Chunk1State {
    // Preserved registers (callee-saved)
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    // Stack frame base (rbp)
    uint8_t* rbp;

    // Key stack slots that are live across chunk boundary
    // (only those read/written in chunk 2)
    uint64_t slot_BA0;      // [rbp+0xBA0] - r14 from [rax]
    uint64_t slot_BB0;      // [rbp+0xBB0] - r13 save
    uint64_t slot_BF0;      // [rbp+0xBF0] - [r14] save
    uint64_t slot_BD0;      // [rbp+0xBD0] - rsi save
    uint64_t slot_BD8;      // [rbp+0xBD8] - various
    uint64_t slot_BE0;      // [rbp+0xBE0] - various
    uint64_t slot_BC8;      // [rbp+0xBC8] - rsi save
    uint64_t slot_BB8;      // [rbp+0xBB8] - rbx/rdi save
    uint64_t slot_BE8;      // [rbp+0xBE8] - rcx save
    uint64_t slot_840[2];   // [rbp+0x840] - xmm
    uint64_t slot_848;      // [rbp+0x848] - qword
    uint64_t slot_850;      // [rbp+0x850] - qword
    uint64_t slot_A58;      // [rbp+0xA58] - string buffer ptr
    uint64_t slot_A60[2];   // [rbp+0xA60] - string buffer (16 bytes)
    uint64_t slot_A70;      // [rbp+0xA70] - string len
    uint64_t slot_A78;      // [rbp+0xA78] - string cap
    uint64_t slot_A80;      // [rbp+0xA80] - string data ptr
    uint64_t slot_A88;      // [rbp+0xA88] - string buffer ptr
    uint64_t slot_C80;      // [rbp+0xC80] - qword
    uint64_t slot_B70[2];   // [rbp+0xB70] - string (xmm)
    uint64_t slot_B78;      // [rbp+0xB78] - qword
    uint64_t slot_B80;      // [rbp+0xB80] - qword
    uint64_t slot_B88;      // [rbp+0xB88] - qword
    uint64_t slot_B90;      // [rbp+0xB90] - qword
    uint64_t slot_B98;      // [rbp+0xB98] - qword
    uint64_t slot_AF8;      // [rbp+0xAF8] - qword
    uint64_t slot_B00;      // [rbp+0xB00] - byte/qword
    uint64_t slot_B08;      // [rbp+0xB08] - xmm
    uint64_t slot_B10;      // [rbp+0xB10] - qword
    uint64_t slot_B18;      // [rbp+0xB18] - qword
    uint64_t slot_CD0[2];   // [rbp+0xCD0] - xmm
    uint64_t slot_CC8[2];   // [rbp+0xCC8] - xmm
    uint64_t slot_CC0[2];   // [rbp+0xCC0] - xmm
    uint64_t slot_CB8[2];   // [rbp+0xCB8] - xmm
    uint64_t slot_CB0[2];   // [rbp+0xCB0] - xmm
    uint64_t slot_CA8[2];   // [rbp+0xCA8] - xmm (with qword at +0x10)
    uint64_t slot_CA0[2];   // [rbp+0xCA0] - xmm (with qword at +0x10)
    uint64_t slot_C98;      // [rbp+0xC98] - xmm
    uint64_t slot_C90[2];   // [rbp+0xC90] - xmm
    uint64_t slot_C88[2];   // [rbp+0xC88] - xmm
    uint64_t slot_590[2];   // [rbp+0x590] - xmm
    uint64_t slot_5A0[2];   // [rbp+0x5A0] - xmm
    uint64_t slot_5B0[2];   // [rbp+0x5B0] - xmm
    uint64_t slot_5C0;      // [rbp+0x5C0] - qword
    uint64_t slot_150[2];   // [rbp+0x150] - xmm
    uint64_t slot_160[2];   // [rbp+0x160] - xmm
    uint64_t slot_170[2];   // [rbp+0x170] - xmm
    uint64_t slot_180;      // [rbp+0x180] - qword
    uint8_t  slot_1A0;      // [rbp+0x1A0] - byte
    uint64_t slot_1A8[2];   // [rbp+0x1A8] - xmm
    uint64_t slot_1B8[2];   // [rbp+0x1B8] - xmm
    uint64_t slot_1C8;      // [rbp+0x1C8] - qword
    uint8_t  slot_1D0;      // [rbp+0x1D0] - byte
    uint64_t slot_1E8[2];   // [rbp+0x1E8] - xmm
    uint64_t slot_1F8[2];   // [rbp+0x1F8] - xmm
    uint64_t slot_208[2];   // [rbp+0x208] - xmm
    uint64_t slot_218[2];   // [rbp+0x218] - xmm
    uint64_t slot_228[2];   // [rbp+0x228] - xmm
    uint64_t slot_238[2];   // [rbp+0x238] - xmm
    uint64_t slot_248[2];   // [rbp+0x248] - xmm
    uint64_t slot_258[2];   // [rbp+0x258] - xmm
    uint64_t slot_268[2];   // [rbp+0x268] - xmm
    uint64_t slot_27C[2];   // [rbp+0x27C] - xmm
    uint64_t slot_28C[2];   // [rbp+0x28C] - xmm
    uint64_t slot_29C;      // [rbp+0x29C] - xmm (partial)
    uint64_t slot_2AC;      // [rbp+0x2AC] - xmm (partial)
    uint64_t slot_2BC;      // [rbp+0x2BC] - xmm (partial)
    uint64_t slot_2CC;      // [rbp+0x2CC] - xmm (partial)
    uint64_t slot_2DC;      // [rbp+0x2DC] - xmm (partial)
    uint64_t slot_2EC;      // [rbp+0x2EC] - xmm (partial)
    uint8_t  slot_340;      // [rbp+0x340] - byte
    uint8_t  slot_32C;      // [rbp+0x32C] - byte
    uint64_t slot_330[2];   // [rbp+0x330] - xmm
    uint8_t  slot_384;      // [rbp+0x384] - byte
    uint64_t slot_3B0;      // [rbp+0x3B0] - qword
    uint64_t slot_3F0;      // [rbp+0x3F0] - qword
    uint8_t  slot_7C4;      // [rbp+0x7C4] - byte
    uint8_t  slot_780;      // [rbp+0x780] - byte
    uint8_t  slot_76C;      // [rbp+0x76C] - byte
    uint64_t slot_770[2];   // [rbp+0x770] - xmm
    uint64_t slot_7C8;      // [rbp+0x7C8] - qword
    uint64_t slot_7F0;      // [rbp+0x7F0] - qword
    uint64_t slot_7F8;      // [rbp+0x7F8] - qword (0xF43FC50)
    uint64_t slot_830;      // [rbp+0x830] - qword
    uint64_t slot_7E0;      // [rbp+0x7E0] - qword
    uint64_t slot_7E8;      // [rbp+0x7E8] - qword
    uint8_t  slot_7D0;      // [rbp+0x7D0] - byte
    uint8_t  slot_A10;      // [rbp+0xA10] - byte
    uint8_t  slot_9FC;      // [rbp+0x9FC] - byte
    uint64_t slot_A00[2];   // [rbp+0xA00] - xmm
    uint8_t  slot_A54;      // [rbp+0xA54] - byte
    uint8_t  slot_870;      // [rbp+0x870] - byte
    uint8_t  slot_8A0;      // [rbp+0x8A0] - byte
    uint64_t slot_878[2];   // [rbp+0x878] - xmm
    uint64_t slot_888;      // [rbp+0x888] - qword
    uint64_t slot_890;      // [rbp+0x890] - qword
    uint64_t slot_898;      // [rbp+0x898] - qword
    uint64_t slot_8A8;      // [rbp+0x8A8] - qword
    uint64_t slot_8B8[2];   // [rbp+0x8B8] - xmm
    uint64_t slot_8C8[2];   // [rbp+0x8C8] - xmm
    uint64_t slot_8D8[2];   // [rbp+0x8D8] - xmm
    uint64_t slot_8E8[2];   // [rbp+0x8E8] - xmm
    uint64_t slot_8F8[2];   // [rbp+0x8F8] - xmm
    uint64_t slot_908[2];   // [rbp+0x908] - xmm
    uint64_t slot_918[2];   // [rbp+0x918] - xmm
    uint64_t slot_928[2];   // [rbp+0x928] - xmm
    uint64_t slot_94C[2];   // [rbp+0x94C] - xmm
    uint64_t slot_95C[2];   // [rbp+0x95C] - xmm
    uint64_t slot_96C[2];   // [rbp+0x96C] - xmm
    uint64_t slot_97C[2];   // [rbp+0x97C] - xmm
    uint64_t slot_98C[2];   // [rbp+0x98C] - xmm
    uint64_t slot_99C[2];   // [rbp+0x99C] - xmm
    uint64_t slot_9AC[2];   // [rbp+0x9AC] - xmm
    uint64_t slot_9BC[2];   // [rbp+0x9BC] - xmm

    // Data pointers (read from globals via native::gameData)
    uint64_t data_f43fc20;
    uint64_t data_f43fc50;
    uint64_t data_1233e1a8;
    uint64_t data_f99ffa0;  // allocator thunk
};

// Entry point for chunk 1
// Signature matches original: rcx=a0, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4, [rsp+0x30]=a5
// Returns void (original returns at 0xbc3203c after chunk 2)
extern "C" void sub_bc301c0_chunk1(
    void* a0, void* a1, void* a2, void* a3, void* a4, void* a5,
    Bc301c0Chunk1State* state
);

// Chunk 2 entry
extern "C" void sub_bc301c0_chunk2(Bc301c0Chunk1State& state);

} // namespace native