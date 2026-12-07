#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native { namespace helpers {


// Chunk state for c21: body [0xbb529e2..0xbb541dd)
struct ChunkState_bb4c2e0_c21 {
    // Input registers (live-in at entry 0xbb529e2)
    void*       rcx;        // +0x00
    void*       rdx;        // +0x08
    void*       rbx;        // +0x10
    void*       rsp;        // +0x18
    void*       rbp;        // +0x20
    void*       rsi;        // +0x28
    void*       rdi;        // +0x30
    void*       r8;         // +0x38
    void*       r9;         // +0x40
    void*       r13;        // +0x48
    void*       r14;        // +0x50
    std::uintptr_t rflags;  // +0x58

    // XMM registers at entry
    __m128      xmm0;       // +0x60
    __m128      xmm1;       // +0x70
    __m128      xmm2;       // +0x80
    __m128      xmm3;       // +0x90
    __m128      xmm6;       // +0xA0

    // Data pointers (globals)
    void*       data_1233e1a8;   // +0xB0
    void*       data_f51b4b8;    // +0xB8 "DepthOnly"
    void*       data_f51b4c0;    // +0xC0 byte after "DepthOnly"
    void*       data_f5be057;    // +0xC8 "DepthOnlyOpaque"
    void*       data_f5be05e;    // +0xD0 "lyOpaque"
    void*       data_f43f0c0;    // +0xD8 [0xF43F0C0]
    void*       data_f99ffa0;    // +0xE0 [0xF99FFA0] = sub_eea6040

    // ---- Stack slots [rbp+off] accessed in range ----
    // u64 slots
    std::uint64_t slot_BD0;      // +0xE8
    std::uint64_t slot_BB8;      // +0xF0
    std::uint64_t slot_CE8;      // +0xF8
    std::uint64_t slot_CD0;      // +0x100
    std::uint64_t slot_CE0;      // +0x108
    std::uint64_t slot_CD8;      // +0x110
    std::uint64_t slot_BD8;      // +0x118
    std::uint64_t slot_BC8;      // +0x120
    std::uint64_t slot_BBF;      // +0x128
    std::uint64_t slot_BB0;      // +0x130
    std::uint64_t slot_278;      // +0x138
    std::uint64_t slot_280;      // +0x140
    std::uint64_t slot_638;      // +0x148
    std::uint64_t slot_D18;      // +0x150
    std::uint64_t slot_270;      // +0x158
    std::uint64_t slot_8F0;      // +0x160
    std::uint64_t slot_8F8;      // +0x168
    std::uint64_t slot_928;      // +0x170
    std::uint64_t slot_340;      // +0x178
    std::uint64_t slot_348;      // +0x180
    std::uint64_t slot_CB8;      // +0x188
    std::uint64_t slot_CB0;      // +0x190
    std::uint64_t slot_D10;      // +0x198
    std::uint64_t slot_D08;      // +0x1A0
    std::uint64_t slot_B48;      // +0x1A8
    std::uint64_t slot_B50;      // +0x1B0
    std::uint64_t slot_6A8;      // +0x1B8
    std::uint64_t slot_CF8;      // +0x1C0
    std::uint64_t slot_D00;      // +0x1C8
    std::uint64_t slot_D20;      // +0x1D0
    std::uint64_t slot_640;      // +0x1D8
    std::uint64_t slot_648;      // +0x1E0
    std::uint64_t slot_CC8;      // +0x1E8
    std::uint64_t slot_930;      // +0x1F0
    std::uint64_t slot_C20;      // +0x1F8
    std::uint64_t slot_C28;      // +0x200
    std::uint64_t slot_C30;      // +0x208
    std::uint64_t slot_C40;      // +0x210
    std::uint64_t slot_C48;      // +0x218
    std::uint64_t slot_C80;      // +0x220
    std::uint64_t slot_C90;      // +0x228
    std::uint64_t slot_C98;      // +0x230
    std::uint64_t slot_290;      // +0x238
    std::uint64_t slot_B68;      // +0x240
    std::uint64_t slot_B70;      // +0x248
    std::uint64_t slot_B98;      // +0x250
    std::uint64_t slot_BA0;      // +0x258
    std::uint64_t slot_B88;      // +0x260
    std::uint64_t slot_C10;      // +0x268
    std::uint64_t slot_998;      // +0x270
    std::uint64_t slot_9A0;      // +0x278
    std::uint64_t slot_308;      // +0x280
    std::uint64_t slot_B00;      // +0x288
    std::uint64_t slot_874;      // +0x290
    std::uint64_t slot_830;      // +0x298
    std::uint64_t slot_AF0;      // +0x2A0
    std::uint64_t slot_820;      // +0x2A8
    std::uint64_t slot_8A0;      // +0x2B0
    std::uint64_t slot_B60;      // +0x2B8
    std::uint64_t slot_878;      // +0x2C0
    std::uint64_t slot_8A8;      // +0x2C8
    std::uint64_t slot_8E0;      // +0x2D0
    std::uint64_t slot_BE0;      // +0x2D8
    std::uint64_t slot_BE8;      // +0x2E0
    std::uint64_t slot_C00;      // +0x2E8
    std::uint64_t slot_CA8;      // +0x2F0
    std::uint64_t slot_C88;      // +0x2F8
    std::uint64_t slot_BF0;      // +0x300
    std::uint64_t slot_BF8;      // +0x308
    std::uint64_t slot_CB0b;     // +0x310 (second use of CB0 region)
    std::uint64_t slot_C60;      // +0x318
    std::uint64_t slot_C38;      // +0x320
    std::uint64_t slot_C50;      // +0x328
    std::uint64_t slot_650;      // +0x330
    std::uint64_t slot_658;      // +0x338
    std::uint64_t slot_660;      // +0x340
    std::uint64_t slot_670;      // +0x348
    std::uint64_t slot_360;      // +0x350
    std::uint64_t slot_370;      // +0x358
    std::uint64_t slot_390;      // +0x360
    std::uint64_t slot_3C0;      // +0x368
    std::uint64_t slot_3A8;      // +0x370
    std::uint64_t slot_3B8;      // +0x378
    std::uint64_t slot_574;      // +0x380
    std::uint64_t slot_CC0;      // +0x388
    std::uint64_t slot_530;      // +0x390
    std::uint64_t slot_51C;      // +0x398
    std::uint64_t slot_520;      // +0x3A0
    std::uint64_t slot_5A0;      // +0x3A8
    std::uint64_t slot_890;      // +0x3B0
    std::uint64_t slot_898;      // +0x3B8
    std::uint64_t slot_880;      // +0x3C0
    std::uint64_t slot_5E0;      // +0x3C8
    std::uint64_t slot_610;      // +0x3D0
    std::uint64_t slot_5E8;      // +0x3D8
    std::uint64_t slot_350;      // +0x3E0
    std::uint64_t slot_608;      // +0x3E8
    std::uint64_t slot_5F0;      // +0x3F0
    std::uint64_t slot_598;      // +0x3F8
    std::uint64_t slot_580;      // +0x400
    std::uint64_t slot_358;      // +0x408
    std::uint64_t slot_CA0;      // +0x410

    // u8 slots
    std::uint8_t  slot_CD8b;     // +0x418 (byte at [rbp+0xCD8])
    std::uint8_t  slot_BC7;      // +0x419
    std::uint8_t  slot_6C0;      // +0x41A
    std::uint8_t  slot_C10b;     // +0x41B
    std::uint8_t  slot_B44;      // +0x41C
    std::uint8_t  slot_B00b;     // +0x41D
    std::uint8_t  slot_81C;      // +0x41E
    std::uint8_t  slot_874b;     // +0x41F
    std::uint8_t  slot_830b;     // +0x420
    std::uint8_t  slot_960;      // +0x421
    std::uint8_t  slot_990;      // +0x422
    std::uint8_t  slot_530b;     // +0x423
    std::uint8_t  slot_574b;     // +0x424
    std::uint8_t  slot_3C0b;     // +0x425
    std::uint8_t  slot_AEC;      // +0x426

    // xmm slots (16 bytes each)
    __m128      slot_9A8;        // +0x428
    __m128      slot_9B8;        // +0x438
    __m128      slot_9C8;        // +0x448
    __m128      slot_9D8;        // +0x458
    __m128      slot_9E8;        // +0x468
    __m128      slot_9F8;        // +0x478
    __m128      slot_A08;        // +0x488
    __m128      slot_A18;        // +0x498
    __m128      slot_A3C;        // +0x4A8
    __m128      slot_A4C;        // +0x4B8
    __m128      slot_A5C;        // +0x4C8
    __m128      slot_A6C;        // +0x4D8
    __m128      slot_A7C;        // +0x4E8
    __m128      slot_A8C;        // +0x4F8
    __m128      slot_A9C;        // +0x508
    __m128      slot_AAC;        // +0x518
    __m128      slot_6D8;        // +0x528
    __m128      slot_6E8;        // +0x538
    __m128      slot_6F8;        // +0x548
    __m128      slot_708;        // +0x558
    __m128      slot_718;        // +0x568
    __m128      slot_728;        // +0x578
    __m128      slot_738;        // +0x588
    __m128      slot_748;        // +0x598
    __m128      slot_698;        // +0x5A8
    __m128      slot_6A8x;       // +0x5B8 (second use of 6A8 region)
    __m128      slot_BF0x;       // +0x5C8 (second use of BF0 region)
    __m128      slot_C30x;       // +0x5D8 (second use of C30 region)
    __m128      slot_C40x;       // +0x5E8 (second use of C40 region)

    // Exit control flow
    enum class Exit : std::uint8_t {
        Exit_Normal = 0,         // Fall through to 0xbb541dd (next chunk)
        Exit_Error_Large = 1,    // jae 0xBB5DA6D (large allocation failure)
        Exit_To_BB5DB73 = 2,     // jae 0xBB5DB73
        Exit_To_BB5DB79 = 3,     // jae 0xBB5DB79
        Exit_To_BB5DB07 = 4,     // jae 0xBB5DB07
        Exit_To_BB5D9B2 = 5,     // je 0xBB5D9B2
        Exit_To_BB5DADD = 6,     // js 0xBB5DADD
        Exit_To_BB54271 = 7,     // je 0xBB54271
        Exit_To_BB5427F = 8,     // je 0xBB5427F
        Exit_To_BB54290 = 9,     // je 0xBB54290
        Exit_To_BB54222 = 10,    // jb 0xBB54222
        Exit_To_BB54302 = 11,    // je 0xBB54302
    } exit_taken;                // +0x5F8
};



// Chunk step function declaration
static inline void sub_bb4c2e0_chunk_c21_step(ChunkState_bb4c2e0_c21& state);

}} // namespace native::helpers
