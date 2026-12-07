#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>

namespace native {

// Forward declarations for callees (lift set)
void sub_5697cc0(void* rcx, void* rdx, void* r8, void* r9);
void sub_e935700(void* rcx, std::size_t rdx);
void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg1, void* stack_arg2, void* stack_arg3, void* stack_arg4);

// Forward declarations for boundary callees
void boundary_sub_eea6040(void* rcx, std::uint8_t dl);
void boundary_sub_bb5da6d();
void boundary_sub_bb5da86();
void boundary_sub_bb5db1f();
void boundary_sub_bb5db25();
void boundary_sub_bb5daa1();
void boundary_sub_bb5d9b2();
void boundary_sub_bb5da9b();
void boundary_sub_76a8a0(void* rcx, void* rdx);
void boundary_sub_56894c0(void* rcx, void* rdx);
void boundary_sub_e93b480(std::uintptr_t rcx, std::uintptr_t rdx, std::uintptr_t r8, std::uintptr_t r9);
void boundary_sub_5689800(void* rcx, void* rdx, void* r8, void* r9);
void boundary_sub_eec6de0(void* rcx, void* rdx, void* r8);
void boundary_sub_eec6ec0(void* rcx, void* rdx, void* r8);
void boundary_sub_9d6d0(void* rcx, void* rdx, void* r8);
void boundary_sub_655cea0(void* rcx);

// Forward declarations for lift-set callees used by c21 (not yet declared above)
void* sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);
void* sub_56a01f0(void* builder, void* input, std::uint32_t kind);

// Chunk state for c00: prologue [0xbb4c2e0..0xbb4dad7)
struct ChunkState_bb4c2e0_c00 {
    // Input registers (x64 ABI: rcx, rdx, r8, r9 = args 1-4)
    void*       rcx;        // +0x00: arg1 (this)
    void*       rdx;        // +0x08: arg3
    void*       r8;         // +0x10: arg?
    void*       r9;         // +0x18: arg4

    // Callee-saved registers at entry (live across calls)
    void*       rbx;        // +0x20
    void*       rsp;        // +0x28
    void*       rbp;        // +0x30
    void*       rsi;        // +0x38
    void*       rdi;        // +0x40
    void*       r12;        // +0x48
    void*       r13;        // +0x50
    void*       r14;        // +0x58
    void*       r15;        // +0x60

    // XMM registers at entry
    __m128      xmm0;       // +0x68
    __m128      xmm1;       // +0x78
    __m128      xmm2;       // +0x88
    __m128      xmm3;       // +0x98
    __m128      xmm6;       // +0xA8

    // Incoming stack arguments (read from [rbp+...] relative to caller's frame)
    // [rbp+0xDE8] = word (esi)
    std::uint16_t  arg_stack_de8;  // +0xB8
    // [rbp+0xDB8] = qword (rcx)
    void*       arg_stack_db8;     // +0xC0
    // [rbp+0xDB0] = qword (rdx)
    void*       arg_stack_db0;     // +0xC8
    // [rbp+0xDE0] = qword pointer to byte (rax)
    void*       arg_stack_de0;     // +0xD0

    // Data pointers (globals)
    void*       data_1233e1a8;    // +0xD8: [0x1233E1A8]
    void*       data_f67d682;     // +0xE0: "][ShadowCascade]"
    void*       data_f67d677;     // +0xE8: "[ClearDepth][ShadowCascade]"
    void*       data_f51b4b8;     // +0xF0: "DepthOnly"
    void*       data_f51b4c0;     // +0xF8: byte after "DepthOnly"
    void*       data_f5be057;     // +0x100: "DepthOnlyOpaque"
    void*       data_f5be05e;     // +0x108: "lyOpaque"
    void*       data_f43f0c0;     // +0x110: [0xF43F0C0]
    void*       data_f99ffa0;     // +0x118: [0xF99FFA0] = sub_eea6040

    // Stack frame base (set up in prologue)
    void*       rbp_out;          // +0x120: rbp after frame setup

    // Stack slots written by prologue (outputs for subsequent chunks)
    // [rbp+0x310] = r9 (arg4)
    void*       slot_310;         // +0x128
    // [rbp+0x318] = rdx (arg3)
    void*       slot_318;         // +0x130
    // [rbp+0x320] = 1
    std::uint64_t slot_320;       // +0x138
    // [rbp+0x328] = rdx (saved)
    void*       slot_328;         // +0x140
    // [rbp+0x330] = 0
    std::uint64_t slot_330;       // +0x148
    // [rbp+0x338] = 0 (dword)
    std::uint32_t slot_338;       // +0x150
    // [rbp+0x340] = allocation pointer
    void*       slot_340;         // +0x158
    // [rbp+0x348] = 0
    void*       slot_348;         // +0x160
    // [rbp+0x350] = 0x1B
    std::uint64_t slot_350;       // +0x168
    // [rbp+0x358] = 0x1F
    std::uint64_t slot_358;       // +0x170
    // [rbp+0x630] = shifted index (rcx<<4)
    std::uint64_t slot_630;       // +0x178
    // [rbp+0x640] = computed pointer
    void*       slot_640;         // +0x180
    // [rbp+0x648] = 0x3F800000 (1.0f)
    std::uint32_t slot_648;       // +0x188
    // [rbp+0xCF7] = byte from [rax]
    std::uint8_t  slot_cf7;       // +0x18C
    // [rbp+0xCC0] = rbx
    void*       slot_cc0;         // +0x190
    // [rbp+0xCB0] = computed pointer
    void*       slot_cb0;         // +0x198
    // [rbp+0xCD0] = "DepthOnly" string ptr
    void*       slot_cd0;         // +0x1A0
    // [rbp+0xCD8] = 0/flags
    std::uint64_t slot_cd8;       // +0x1A8
    // [rbp+0xCE0] = 9
    std::uint64_t slot_ce0;       // +0x1B0
    // [rbp+0xCE8] = 0xF
    std::uint64_t slot_ce8;       // +0x1B8
    // [rbp+0xBB0] = xmm6 (zero)
    __m128      slot_bb0;         // +0x1C0
    // [rbp+0xBC0] = xmm6 (zero)
    __m128      slot_bc0;         // +0x1D0
    // [rbp+0xBD0] = 0xF
    std::uint64_t slot_bd0;       // +0x1E0
    // [rbp+0xBD8] = 0
    std::uint64_t slot_bd8;       // +0x1E8
    // [rbp+0xBC8] = 0xF
    std::uint64_t slot_bc8;       // +0x1F0
    // [rbp+0xBB8] = "DepthOnlyOpaque" ptr
    void*       slot_bb8;         // +0x1F8
    // [rbp+0xBBF] = "lyOpaque" ptr
    void*       slot_bbf;         // +0x200
    // [rbp+0xBC7] = 0
    std::uint8_t  slot_bc7;       // +0x208
    // [rbp+0x638] = loop limit (from [rbp+0x280])
    void*       slot_638;         // +0x210
    // [rbp+0xCF8] = loop index
    std::uint64_t slot_cf8;       // +0x218
    // [rbp+0x270] = base pointer
    void*       slot_270;         // +0x220
    // [rbp+0x278] = value
    void*       slot_278;         // +0x228
    // [rbp+0x280] = value
    void*       slot_280;         // +0x230
    // [rbp+0x8F0] = data_f43f0c0
    void*       slot_8f0;         // +0x238
    // [rbp+0x8F8] = computed
    void*       slot_8f8;         // +0x240
    // [rbp+0x928] = &slot_8f0
    void*       slot_928;         // +0x248
    // [rbp+0xC78] = rsi (end)
    void*       slot_c78;         // +0x250
    // [rbp+0xCB8] = r14
    void*       slot_cb8;         // +0x258
    // [rbp+0xD20] = base from r14
    void*       slot_d20;         // +0x260
    // [rbp+0xD10] = r12+0x28
    void*       slot_d10;         // +0x268
    // [rbp+0xD18] = r12
    void*       slot_d18;         // +0x270
    // [rbp+0xD00] = rsi (end)
    void*       slot_d00;         // +0x278
    // [rbp+0xD08] = r15
    void*       slot_d08;         // +0x280
    // [rbp+0x930] = from rbx+0x258
    void*       slot_930;         // +0x288
    // [rbp+0x938] = from rbx+0x260
    void*       slot_938;         // +0x290
    // [rbp+0x940] = from rbx+0x268 (or 0)
    void*       slot_940;         // +0x298
    // [rbp+0x960] = 1 (byte)
    std::uint8_t  slot_960;       // +0x2A0
    // [rbp+0x990] = 0/1 (byte)
    std::uint8_t  slot_990;       // +0x2A1
    // [rbp+0x968] = from CB8
    void*       slot_968;         // +0x2A8
    // [rbp+0x970] = from D20
    void*       slot_970;         // +0x2B0
    // [rbp+0x978] = computed
    void*       slot_978;         // +0x2B8
    // [rbp+0x980] = computed
    void*       slot_980;         // +0x2C0
    // [rbp+0x988] = computed
    void*       slot_988;         // +0x2C8
    // [rbp+0x998] = computed
    std::uint64_t slot_998;       // +0x2D0
    // [rbp+0x9A0] = computed
    void*       slot_9a0;         // +0x2D8
    // [rbp+0x9A8..0xAAC] = xmm spills from rbx
    __m128      slot_9a8;         // +0x2E0
    __m128      slot_9b8;         // +0x2F0
    __m128      slot_9c8;         // +0x300
    __m128      slot_9d8;         // +0x310
    __m128      slot_9e8;         // +0x320
    __m128      slot_9f8;         // +0x330
    __m128      slot_a08;         // +0x340
    __m128      slot_a18;         // +0x350
    __m128      slot_a2c;         // +0x360 (actually 0xA3C)
    __m128      slot_a3c;         // +0x370
    __m128      slot_a4c;         // +0x380
    __m128      slot_a5c;         // +0x390
    __m128      slot_a6c;         // +0x3A0
    __m128      slot_a7c;         // +0x3B0
    __m128      slot_a8c;         // +0x3C0
    __m128      slot_a9c;         // +0x3D0
    __m128      slot_aac;         // +0x3E0
    // [rbp+0xB44] = 0/1 (byte)
    std::uint8_t  slot_b44;       // +0x3E8
    // [rbp+0xB00] = 0/1 (byte)
    std::uint8_t  slot_b00;       // +0x3E9
    // [rbp+0x81C] = byte
    std::uint8_t  slot_81c;       // +0x3EA
    // [rbp+0x830] = 0/1 (byte)
    std::uint8_t  slot_830;       // +0x3EB
    // [rbp+0xAF0] = xmm0
    __m128      slot_af0;         // +0x3F0
    // [rbp+0x820] = xmm0
    __m128      slot_820;         // +0x400
    // [rbp+0x874] = 0/1 (byte)
    std::uint8_t  slot_874;       // +0x410
    // [rbp+0xB48] = from D10
    void*       slot_b48;         // +0x418
    // [rbp+0xB50] = string buffer
    std::uint64_t slot_b50;       // +0x420
    // [rbp+0xB60] = string data/len
    std::uint64_t slot_b60;       // +0x428
    // [rbp+0xB68] = 0xF
    std::uint64_t slot_b68;       // +0x430
    // [rbp+0xB70] = 0
    std::uint64_t slot_b70;       // +0x438
    // [rbp+0xB80] = from rax
    void*       slot_b80;         // +0x440
    // [rbp+0xB88] = string ptr
    void*       slot_b88;         // +0x448
    // [rbp+0xB98] = rsi
    void*       slot_b98;         // +0x450
    // [rbp+0xBA0] = capacity
    std::uint64_t slot_ba0;       // +0x458
    // [rbp+0xCD0] = "DepthOnly" (reused)
    // [rbp+0xCE0] = 9 (reused)
    // [rbp+0xCE8] = 0xF (reused)
    // [rbp+0xC30] = xmm6
    __m128      slot_c30;         // +0x460
    // [rbp+0xC40] = rsi
    void*       slot_c40;         // +0x470
    // [rbp+0xC48] = rdi
    void*       slot_c48;         // +0x478
    // [rbp+0xC80] = xmm6
    __m128      slot_c80;         // +0x480
    // [rbp+0xC90] = 0
    std::uint64_t slot_c90;       // +0x490
    // [rbp+0xC98] = 0xF
    std::uint64_t slot_c98;       // +0x498
    // [rbp+0xC10] = byte
    std::uint8_t  slot_c10;       // +0x4A0
    // [rbp+0xC20] = 0
    std::uint64_t slot_c20;       // +0x4A8
    // [rbp+0xC28] = 0xF
    std::uint64_t slot_c28;       // +0x4B0
    // [rbp+0xD08] = r13
    void*       slot_d08b;        // +0x4B8
    // [rbp+0x660] = xmm from 930
    __m128      slot_660;         // +0x4C0
    // [rbp+0x670] = from 940
    void*       slot_670;         // +0x4C8
    // [rbp+0x690] = byte from 960
    std::uint8_t  slot_690;       // +0x4D0
    // [rbp+0x6C0] = 0/1
    std::uint8_t  slot_6c0;       // +0x4D1
    // [rbp+0x698] = xmm from 968
    __m128      slot_698;         // +0x4D8
    // [rbp+0x978] = xmm6 (overwrite)
    __m128      slot_978b;        // +0x4E8
    // [rbp+0x6A8] = xmm from 978
    __m128      slot_6a8;         // +0x4F8
    // [rbp+0x6B8] = from 988
    void*       slot_6b8;         // +0x508
    // [rbp+0x6D8..0x7DC] = xmm spills from rsi/rbp
    __m128      slot_6d8;         // +0x510
    __m128      slot_6e8;         // +0x520
    __m128      slot_6f8;         // +0x530
    __m128      slot_708;         // +0x540
    __m128      slot_718;         // +0x550
    __m128      slot_728;         // +0x560
    __m128      slot_738;         // +0x570
    __m128      slot_748;         // +0x580
    __m128      slot_76c;         // +0x590
    __m128      slot_77c;         // +0x5A0
    __m128      slot_78c;         // +0x5B0
    __m128      slot_79c;         // +0x5C0
    __m128      slot_7ac;         // +0x5D0
    __m128      slot_7bc;         // +0x5E0
    __m128      slot_7cc;         // +0x5F0
    __m128      slot_7dc;         // +0x600
    // [rbp+0x8A0] = 0
    std::uint64_t slot_8a0;       // +0x608

    // Exit control flow
    enum class Exit : std::uint8_t {
        Exit_Normal = 0,        // Falls through to next chunk (0xbb4dad7)
        Exit_Error_Alloc = 1,   // je 0xBB5DA86 (allocation failure)
        Exit_Error_Large = 2,   // jae 0xBB5DA6D (large allocation)
        Exit_Alt_DepthOnly = 3, // je 0xBB4DE20 (DepthOnly path)
    } exit_taken;               // +0x610
};

static_assert(offsetof(ChunkState_bb4c2e0_c00, rcx)          == 0x000, "c00 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rdx)          == 0x008, "c00 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r8)           == 0x010, "c00 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r9)           == 0x018, "c00 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rbx)          == 0x020, "c00 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rsp)          == 0x028, "c00 rsp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rbp)          == 0x030, "c00 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rsi)          == 0x038, "c00 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rdi)          == 0x040, "c00 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r12)          == 0x048, "c00 r12 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r13)          == 0x050, "c00 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r14)          == 0x058, "c00 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, r15)          == 0x060, "c00 r15 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, xmm0)         == 0x068, "c00 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, xmm1)         == 0x078, "c00 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, xmm2)         == 0x088, "c00 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, xmm3)         == 0x098, "c00 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, xmm6)         == 0x0A8, "c00 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, arg_stack_de8) == 0x0B8, "c00 arg_stack_de8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, arg_stack_db8) == 0x0C0, "c00 arg_stack_db8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, arg_stack_db0) == 0x0C8, "c00 arg_stack_db0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, arg_stack_de0) == 0x0D0, "c00 arg_stack_de0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_1233e1a8) == 0x0D8, "c00 data_1233e1a8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f67d682)  == 0x0E0, "c00 data_f67d682 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f67d677)  == 0x0E8, "c00 data_f67d677 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f51b4b8)  == 0x0F0, "c00 data_f51b4b8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f51b4c0)  == 0x0F8, "c00 data_f51b4c0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f5be057)  == 0x100, "c00 data_f5be057 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f5be05e)  == 0x108, "c00 data_f5be05e offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f43f0c0)  == 0x110, "c00 data_f43f0c0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, data_f99ffa0)  == 0x118, "c00 data_f99ffa0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, rbp_out)       == 0x120, "c00 rbp_out offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_310)      == 0x128, "c00 slot_310 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_318)      == 0x130, "c00 slot_318 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_320)      == 0x138, "c00 slot_320 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_328)      == 0x140, "c00 slot_328 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_330)      == 0x148, "c00 slot_330 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_338)      == 0x150, "c00 slot_338 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_340)      == 0x158, "c00 slot_340 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_348)      == 0x160, "c00 slot_348 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_350)      == 0x168, "c00 slot_350 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_358)      == 0x170, "c00 slot_358 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_630)      == 0x178, "c00 slot_630 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_640)      == 0x180, "c00 slot_640 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_648)      == 0x188, "c00 slot_648 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cf7)      == 0x18C, "c00 slot_cf7 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cc0)      == 0x190, "c00 slot_cc0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cb0)      == 0x198, "c00 slot_cb0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cd0)      == 0x1A0, "c00 slot_cd0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cd8)      == 0x1A8, "c00 slot_cd8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_ce0)      == 0x1B0, "c00 slot_ce0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_ce8)      == 0x1B8, "c00 slot_ce8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bb0)      == 0x1C0, "c00 slot_bb0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bc0)      == 0x1D0, "c00 slot_bc0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bd0)      == 0x1E0, "c00 slot_bd0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bd8)      == 0x1E8, "c00 slot_bd8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bc8)      == 0x1F0, "c00 slot_bc8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bb8)      == 0x1F8, "c00 slot_bb8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bbf)      == 0x200, "c00 slot_bbf offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_bc7)      == 0x208, "c00 slot_bc7 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_638)      == 0x210, "c00 slot_638 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cf8)      == 0x218, "c00 slot_cf8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_270)      == 0x220, "c00 slot_270 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_278)      == 0x228, "c00 slot_278 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_280)      == 0x230, "c00 slot_280 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_8f0)      == 0x238, "c00 slot_8f0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_8f8)      == 0x240, "c00 slot_8f8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_928)      == 0x248, "c00 slot_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_c78)      == 0x250, "c00 slot_c78 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_cb8)      == 0x258, "c00 slot_cb8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_d20)      == 0x260, "c00 slot_d20 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_d10)      == 0x268, "c00 slot_d10 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_d18)      == 0x270, "c00 slot_d18 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_d00)      == 0x278, "c00 slot_d00 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_d08)      == 0x280, "c00 slot_d08 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_930)      == 0x288, "c00 slot_930 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_938)      == 0x290, "c00 slot_938 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_940)      == 0x298, "c00 slot_940 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_960)      == 0x2A0, "c00 slot_960 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_990)      == 0x2A1, "c00 slot_990 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_968)      == 0x2A8, "c00 slot_968 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_970)      == 0x2B0, "c00 slot_970 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_978)      == 0x2B8, "c00 slot_978 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_980)      == 0x2C0, "c00 slot_980 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_988)      == 0x2C8, "c00 slot_988 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_998)      == 0x2D0, "c00 slot_998 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_9a0)      == 0x2D8, "c00 slot_9a0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_9a8)      == 0x2E0, "c00 slot_9a8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_9b8)      == 0x2F0, "c00 slot_9b8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_9c8)      == 0x300, "c00 slot_9c8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_9d8)      == 0x310, "c00 slot_9d8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_9e8)      == 0x320, "c00 slot_9e8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_9f8)      == 0x330, "c00 slot_9f8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_a08)      == 0x340, "c00 slot_a08 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_a18)      == 0x350, "c00 slot_a18 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_a2c)      == 0x360, "c00 slot_a2c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_a3c)      == 0x370, "c00 slot_a3c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_a4c)      == 0x380, "c00 slot_a4c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_a5c)      == 0x390, "c00 slot_a5c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_a6c)      == 0x3A0, "c00 slot_a6c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_a7c)      == 0x3B0, "c00 slot_a7c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_a8c)      == 0x3C0, "c00 slot_a8c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_a9c)      == 0x3D0, "c00 slot_a9c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_aac)      == 0x3E0, "c00 slot_aac offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_b44)      == 0x3E8, "c00 slot_b44 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_b00)      == 0x3E9, "c00 slot_b00 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_81c)      == 0x3EA, "c00 slot_81c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_830)      == 0x3EB, "c00 slot_830 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_af0)      == 0x3F0, "c00 slot_af0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_820)      == 0x400, "c00 slot_820 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_874)      == 0x410, "c00 slot_874 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_b48)      == 0x418, "c00 slot_b48 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_b50)      == 0x420, "c00 slot_b50 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_b60)      == 0x428, "c00 slot_b60 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_b68)      == 0x430, "c00 slot_b68 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_b70)      == 0x438, "c00 slot_b70 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_b80)      == 0x440, "c00 slot_b80 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_b88)      == 0x448, "c00 slot_b88 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_b98)      == 0x450, "c00 slot_b98 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_ba0)      == 0x458, "c00 slot_ba0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_c30)      == 0x460, "c00 slot_c30 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_c40)      == 0x470, "c00 slot_c40 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_c48)      == 0x478, "c00 slot_c48 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_c80)      == 0x480, "c00 slot_c80 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_c90)      == 0x490, "c00 slot_c90 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_c98)      == 0x498, "c00 slot_c98 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_c10)      == 0x4A0, "c00 slot_c10 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_c20)      == 0x4A8, "c00 slot_c20 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_c28)      == 0x4B0, "c00 slot_c28 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_d08b)     == 0x4B8, "c00 slot_d08b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_660)      == 0x4C0, "c00 slot_660 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_670)      == 0x4C8, "c00 slot_670 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_690)      == 0x4D0, "c00 slot_690 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_6c0)      == 0x4D1, "c00 slot_6c0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_698)      == 0x4D8, "c00 slot_698 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_978b)     == 0x4E8, "c00 slot_978b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_6a8)      == 0x4F8, "c00 slot_6a8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_6b8)      == 0x508, "c00 slot_6b8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_6d8)      == 0x510, "c00 slot_6d8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_6e8)      == 0x520, "c00 slot_6e8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_6f8)      == 0x530, "c00 slot_6f8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_708)      == 0x540, "c00 slot_708 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_718)      == 0x550, "c00 slot_718 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_728)      == 0x560, "c00 slot_728 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_738)      == 0x560, "c00 slot_738 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_748)      == 0x580, "c00 slot_748 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_76c)      == 0x590, "c00 slot_76c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_77c)      == 0x5A0, "c00 slot_77c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_78c)      == 0x5B0, "c00 slot_78c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_79c)      == 0x5C0, "c00 slot_79c offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_7ac)      == 0x5D0, "c00 slot_7ac offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_7bc)      == 0x5E0, "c00 slot_7bc offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_7cc)      == 0x5F0, "c00 slot_7cc offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_7dc)      == 0x600, "c00 slot_7dc offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, slot_8a0)      == 0x608, "c00 slot_8a0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c00, exit_taken)    == 0x610, "c00 exit_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c00) == 0x618, "c00 sizeof");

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

static_assert(offsetof(ChunkState_bb4c2e0_c21, rcx)          == 0x000, "c21 rcx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, rdx)          == 0x008, "c21 rdx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, rbx)          == 0x010, "c21 rbx offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, rsp)          == 0x018, "c21 rsp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, rbp)          == 0x020, "c21 rbp offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, rsi)          == 0x028, "c21 rsi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, rdi)          == 0x030, "c21 rdi offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, r8)           == 0x038, "c21 r8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, r9)           == 0x040, "c21 r9 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, r13)          == 0x048, "c21 r13 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, r14)          == 0x050, "c21 r14 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, rflags)       == 0x058, "c21 rflags offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, xmm0)         == 0x060, "c21 xmm0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, xmm1)         == 0x070, "c21 xmm1 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, xmm2)         == 0x080, "c21 xmm2 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, xmm3)         == 0x090, "c21 xmm3 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, xmm6)         == 0x0A0, "c21 xmm6 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, data_1233e1a8) == 0x0B0, "c21 data_1233e1a8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, data_f51b4b8)  == 0x0B8, "c21 data_f51b4b8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, data_f51b4c0)  == 0x0C0, "c21 data_f51b4c0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, data_f5be057)  == 0x0C8, "c21 data_f5be057 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, data_f5be05e)  == 0x0D0, "c21 data_f5be05e offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, data_f43f0c0)  == 0x0D8, "c21 data_f43f0c0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, data_f99ffa0)  == 0x0E0, "c21 data_f99ffa0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BD0)      == 0x0E8, "c21 slot_BD0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BB8)      == 0x0F0, "c21 slot_BB8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CE8)      == 0x0F8, "c21 slot_CE8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CD0)      == 0x100, "c21 slot_CD0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CE0)      == 0x108, "c21 slot_CE0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CD8)      == 0x110, "c21 slot_CD8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BD8)      == 0x118, "c21 slot_BD8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BC8)      == 0x120, "c21 slot_BC8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BBF)      == 0x128, "c21 slot_BBF offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BB0)      == 0x130, "c21 slot_BB0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_278)      == 0x138, "c21 slot_278 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_280)      == 0x140, "c21 slot_280 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_638)      == 0x148, "c21 slot_638 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_D18)      == 0x150, "c21 slot_D18 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_270)      == 0x158, "c21 slot_270 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_8F0)      == 0x160, "c21 slot_8F0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_8F8)      == 0x168, "c21 slot_8F8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_928)      == 0x170, "c21 slot_928 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_340)      == 0x178, "c21 slot_340 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_348)      == 0x180, "c21 slot_348 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CB8)      == 0x188, "c21 slot_CB8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CB0)      == 0x190, "c21 slot_CB0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_D10)      == 0x198, "c21 slot_D10 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_D08)      == 0x1A0, "c21 slot_D08 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_B48)      == 0x1A8, "c21 slot_B48 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_B50)      == 0x1B0, "c21 slot_B50 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_6A8)      == 0x1B8, "c21 slot_6A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CF8)      == 0x1C0, "c21 slot_CF8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_D00)      == 0x1C8, "c21 slot_D00 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_D20)      == 0x1D0, "c21 slot_D20 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_640)      == 0x1D8, "c21 slot_640 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_648)      == 0x1E0, "c21 slot_648 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CC8)      == 0x1E8, "c21 slot_CC8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_930)      == 0x1F0, "c21 slot_930 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C20)      == 0x1F8, "c21 slot_C20 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C28)      == 0x200, "c21 slot_C28 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C30)      == 0x208, "c21 slot_C30 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C40)      == 0x210, "c21 slot_C40 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C48)      == 0x218, "c21 slot_C48 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C80)      == 0x220, "c21 slot_C80 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C90)      == 0x228, "c21 slot_C90 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C98)      == 0x230, "c21 slot_C98 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_290)      == 0x238, "c21 slot_290 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_B68)      == 0x240, "c21 slot_B68 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_B70)      == 0x248, "c21 slot_B70 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_B98)      == 0x250, "c21 slot_B98 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BA0)      == 0x258, "c21 slot_BA0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_B88)      == 0x260, "c21 slot_B88 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C10)      == 0x268, "c21 slot_C10 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_998)      == 0x270, "c21 slot_998 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_9A0)      == 0x278, "c21 slot_9A0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_308)      == 0x280, "c21 slot_308 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_B00)      == 0x288, "c21 slot_B00 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_874)      == 0x290, "c21 slot_874 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_830)      == 0x298, "c21 slot_830 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_AF0)      == 0x2A0, "c21 slot_AF0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_820)      == 0x2A8, "c21 slot_820 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_8A0)      == 0x2B0, "c21 slot_8A0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_B60)      == 0x2B8, "c21 slot_B60 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_878)      == 0x2C0, "c21 slot_878 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_8A8)      == 0x2C8, "c21 slot_8A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_8E0)      == 0x2D0, "c21 slot_8E0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BE0)      == 0x2D8, "c21 slot_BE0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BE8)      == 0x2E0, "c21 slot_BE8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C00)      == 0x2E8, "c21 slot_C00 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CA8)      == 0x2F0, "c21 slot_CA8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C88)      == 0x2F8, "c21 slot_C88 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BF0)      == 0x300, "c21 slot_BF0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BF8)      == 0x308, "c21 slot_BF8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CB0b)     == 0x310, "c21 slot_CB0b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C60)      == 0x318, "c21 slot_C60 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C38)      == 0x320, "c21 slot_C38 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C50)      == 0x328, "c21 slot_C50 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_650)      == 0x330, "c21 slot_650 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_658)      == 0x338, "c21 slot_658 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_660)      == 0x340, "c21 slot_660 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_670)      == 0x348, "c21 slot_670 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_360)      == 0x350, "c21 slot_360 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_370)      == 0x358, "c21 slot_370 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_390)      == 0x360, "c21 slot_390 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_3C0)      == 0x368, "c21 slot_3C0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_3A8)      == 0x370, "c21 slot_3A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_3B8)      == 0x378, "c21 slot_3B8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_574)      == 0x380, "c21 slot_574 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CC0)      == 0x388, "c21 slot_CC0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_530)      == 0x390, "c21 slot_530 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_51C)      == 0x398, "c21 slot_51C offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_520)      == 0x3A0, "c21 slot_520 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_5A0)      == 0x3A8, "c21 slot_5A0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_890)      == 0x3B0, "c21 slot_890 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_898)      == 0x3B8, "c21 slot_898 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_880)      == 0x3C0, "c21 slot_880 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_5E0)      == 0x3C8, "c21 slot_5E0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_610)      == 0x3D0, "c21 slot_610 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_5E8)      == 0x3D8, "c21 slot_5E8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_350)      == 0x3E0, "c21 slot_350 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_608)      == 0x3E8, "c21 slot_608 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_5F0)      == 0x3F0, "c21 slot_5F0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_598)      == 0x3F8, "c21 slot_598 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_580)      == 0x400, "c21 slot_580 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_358)      == 0x408, "c21 slot_358 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CA0)      == 0x410, "c21 slot_CA0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_CD8b)     == 0x418, "c21 slot_CD8b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BC7)      == 0x419, "c21 slot_BC7 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_6C0)      == 0x41A, "c21 slot_6C0 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C10b)     == 0x41B, "c21 slot_C10b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_B44)      == 0x41C, "c21 slot_B44 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_B00b)     == 0x41D, "c21 slot_B00b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_81C)      == 0x41E, "c21 slot_81C offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_874b)     == 0x41F, "c21 slot_874b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_830b)     == 0x420, "c21 slot_830b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_960)      == 0x421, "c21 slot_960 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_990)      == 0x422, "c21 slot_990 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_530b)     == 0x423, "c21 slot_530b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_574b)     == 0x424, "c21 slot_574b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_3C0b)     == 0x425, "c21 slot_3C0b offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_AEC)      == 0x426, "c21 slot_AEC offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_9A8)      == 0x428, "c21 slot_9A8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_9B8)      == 0x438, "c21 slot_9B8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_9C8)      == 0x448, "c21 slot_9C8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_9D8)      == 0x458, "c21 slot_9D8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_9E8)      == 0x468, "c21 slot_9E8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_9F8)      == 0x478, "c21 slot_9F8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_A08)      == 0x488, "c21 slot_A08 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_A18)      == 0x498, "c21 slot_A18 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_A3C)      == 0x4A8, "c21 slot_A3C offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_A4C)      == 0x4B8, "c21 slot_A4C offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_A5C)      == 0x4C8, "c21 slot_A5C offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_A6C)      == 0x4D8, "c21 slot_A6C offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_A7C)      == 0x4E8, "c21 slot_A7C offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_A8C)      == 0x4F8, "c21 slot_A8C offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_A9C)      == 0x508, "c21 slot_A9C offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_AAC)      == 0x518, "c21 slot_AAC offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_6D8)      == 0x528, "c21 slot_6D8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_6E8)      == 0x538, "c21 slot_6E8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_6F8)      == 0x548, "c21 slot_6F8 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_708)      == 0x558, "c21 slot_708 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_718)      == 0x568, "c21 slot_718 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_728)      == 0x578, "c21 slot_728 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_738)      == 0x588, "c21 slot_738 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_748)      == 0x598, "c21 slot_748 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_698)      == 0x5A8, "c21 slot_698 offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_6A8x)     == 0x5B8, "c21 slot_6A8x offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_BF0x)     == 0x5C8, "c21 slot_BF0x offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C30x)     == 0x5D8, "c21 slot_C30x offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, slot_C40x)     == 0x5E8, "c21 slot_C40x offset");
static_assert(offsetof(ChunkState_bb4c2e0_c21, exit_taken)    == 0x5F8, "c21 exit_taken offset");
static_assert(sizeof(ChunkState_bb4c2e0_c21) == 0x600, "c21 sizeof");

} // namespace native
