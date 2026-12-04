#pragma once

// LIFT 0xbb78240 size 0x220b 1.26.62.01 sub_bb78240
// Chunk 2: 0xbb798bd..0xbb7a44b

#include <cstdint>
#include <cstddef>

// Forward declarations for callees in the lift set
namespace native {
    void sub_568b0d0(void* rcx, void* rdx, uint64_t r8);
    void sub_e935700(void* rcx, void* rdx, uint64_t r8, uint64_t r9);
    void sub_eec6d80(void* rcx, void* rdx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    void sub_bb66e20(void* rcx);
    void sub_bc56990(void* rcx);
    void sub_a78940(void* rcx);
    void sub_5667e70(void* rcx);
    void sub_5669ae0(void* rcx);
    void sub_566a450(void* rcx);
    void sub_568ad40(void* rcx);
    void sub_5698290(void* rcx);
    void sub_56cba60(void* rcx);
}

// Boundary callees (from native_boundary.tsv)
namespace native::boundary {
    void sub_76a8a0(void* rcx, void* rdx);  // alloc
    void sub_9bc830(void* rcx);             // alloc
    void sub_655cea0(void* rcx);            // crt
    void sub_78ed0(void);                   // crt
    void sub_75720(void* rcx, void* rdx, void* r8, void* r9); // stl
    void sub_75b60(void* rcx);              // stl
    void sub_79580(void* rcx, void* rdx);   // stl
    void sub_73150(void* rcx);              // stl
    void sub_e938cb0(void* rcx);            // os
    void sub_e938d70(void* rcx);            // os
    void sub_bc11940(void);                 // os
    void sub_e935700(void* rcx, void* rdx, uint64_t r8, uint64_t r9); // vendor (lift-classified but called as boundary here)
}

// Data slot RVAs (accessed via native::gameData)
constexpr uintptr_t kDataF99FFA0 = 0xF99FFA0;  // sub_eea6040 (vendor thunk)
constexpr uintptr_t kDataF9A8C78 = 0xF9A8C78;  // unknown target
constexpr uintptr_t kDataF43FB00 = 0xF43FB00;
constexpr uintptr_t kDataF08E738 = 0xF08E738;
constexpr uintptr_t kDataFB3B080 = 0xFB3B080;
constexpr uintptr_t kData12ADEC30 = 0x12ADEC30;
constexpr uintptr_t kData12ADEC28 = 0x12ADEC28;
constexpr uintptr_t kDataF7E41CA = 0xF7E41CA;  // "Color0"

// Frame layout constants (offsets from rbp)
constexpr std::ptrdiff_t kFrameSize = 0xF98;
constexpr std::ptrdiff_t kRbpOffset = 0x80;  // rbp = rsp + 0x80

// Stack slots (rbp-relative)
constexpr std::ptrdiff_t kSlotArg1 = 0xEB0;     // arg1 (rcx) / return value
constexpr std::ptrdiff_t kSlotArg2 = 0xEA8;     // arg2 (rdx)
constexpr std::ptrdiff_t kSlotArg4 = 0xEB8;     // sentinel/cookie
constexpr std::ptrdiff_t kSlotC18 = 0xC18;
constexpr std::ptrdiff_t kSlotC20 = 0xC20;      // 16 bytes at [rbp+0xC20..0xC2F]
constexpr std::ptrdiff_t kSlotC30 = 0xC30;
constexpr std::ptrdiff_t kSlotC38 = 0xC38;
constexpr std::ptrdiff_t kSlot988 = 0x988;
constexpr std::ptrdiff_t kSlot9B0 = 0x9B0;
constexpr std::ptrdiff_t kSlot9B8 = 0x9B8;
constexpr std::ptrdiff_t kSlot9F0 = 0x9F0;
constexpr std::ptrdiff_t kSlotE70 = 0xE70;
constexpr std::ptrdiff_t kSlotDC0 = 0xDC0;
constexpr std::ptrdiff_t kSlotE10 = 0xE10;
constexpr std::ptrdiff_t kSlotE40 = 0xE40;
constexpr std::ptrdiff_t kSlotE48 = 0xE48;
constexpr std::ptrdiff_t kSlotE50 = 0xE50;
constexpr std::ptrdiff_t kSlotE58 = 0xE58;
constexpr std::ptrdiff_t kSlotE60 = 0xE60;
constexpr std::ptrdiff_t kSlotE68 = 0xE68;
constexpr std::ptrdiff_t kSlotE78 = 0xE78;
constexpr std::ptrdiff_t kSlotE80 = 0xE80;
constexpr std::ptrdiff_t kSlotE88 = 0xE88;
constexpr std::ptrdiff_t kSlotE90 = 0xE90;
constexpr std::ptrdiff_t kSlotDE0 = 0xDE0;
constexpr std::ptrdiff_t kSlotDE8 = 0xDE8;
constexpr std::ptrdiff_t kSlotDF0 = 0xDF0;
constexpr std::ptrdiff_t kSlotDF8 = 0xDF8;
constexpr std::ptrdiff_t kSlotE00 = 0xE00;
constexpr std::ptrdiff_t kSlotE08 = 0xE08;
constexpr std::ptrdiff_t kSlot440 = 0x440;
constexpr std::ptrdiff_t kSlot448 = 0x448;
constexpr std::ptrdiff_t kSlot450 = 0x450;
constexpr std::ptrdiff_t kSlot458 = 0x458;
constexpr std::ptrdiff_t kSlot460 = 0x460;
constexpr std::ptrdiff_t kSlot470 = 0x470;
constexpr std::ptrdiff_t kSlot480 = 0x480;
constexpr std::ptrdiff_t kSlot490 = 0x490;
constexpr std::ptrdiff_t kSlot498 = 0x498;
constexpr std::ptrdiff_t kSlot4A8 = 0x4A8;
constexpr std::ptrdiff_t kSlot4B8 = 0x4B8;
constexpr std::ptrdiff_t kSlot4C0 = 0x4C0;
constexpr std::ptrdiff_t kSlot4D8 = 0x4D8;
constexpr std::ptrdiff_t kSlot4E8 = 0x4E8;
constexpr std::ptrdiff_t kSlot4F8 = 0x4F8;
constexpr std::ptrdiff_t kSlot508 = 0x508;
constexpr std::ptrdiff_t kSlot518 = 0x518;
constexpr std::ptrdiff_t kSlot528 = 0x528;
constexpr std::ptrdiff_t kSlot538 = 0x538;
constexpr std::ptrdiff_t kSlot548 = 0x548;
constexpr std::ptrdiff_t kSlot558 = 0x558;
constexpr std::ptrdiff_t kSlot56C = 0x56C;
constexpr std::ptrdiff_t kSlot57C = 0x57C;
constexpr std::ptrdiff_t kSlot58C = 0x58C;
constexpr std::ptrdiff_t kSlot59C = 0x59C;
constexpr std::ptrdiff_t kSlot5AC = 0x5AC;
constexpr std::ptrdiff_t kSlot5BC = 0x5BC;
constexpr std::ptrdiff_t kSlot5CC = 0x5CC;
constexpr std::ptrdiff_t kSlot5DC = 0x5DC;
constexpr std::ptrdiff_t kSlot61C = 0x61C;
constexpr std::ptrdiff_t kSlot620 = 0x620;
constexpr std::ptrdiff_t kSlot630 = 0x630;
constexpr std::ptrdiff_t kSlot674 = 0x674;
constexpr std::ptrdiff_t kSlot678 = 0x678;
constexpr std::ptrdiff_t kSlot680 = 0x680;
constexpr std::ptrdiff_t kSlot690 = 0x690;
constexpr std::ptrdiff_t kSlot698 = 0x698;
constexpr std::ptrdiff_t kSlot6A0 = 0x6A0;
constexpr std::ptrdiff_t kSlot6A8 = 0x6A8;
constexpr std::ptrdiff_t kSlot6E0 = 0x6E0;
constexpr std::ptrdiff_t kSlot6E8 = 0x6E8;
constexpr std::ptrdiff_t kSlot6F0 = 0x6F0;
constexpr std::ptrdiff_t kSlot700 = 0x700;
constexpr std::ptrdiff_t kSlot708 = 0x708;
constexpr std::ptrdiff_t kSlot710 = 0x710;
constexpr std::ptrdiff_t kSlot750 = 0x750;
constexpr std::ptrdiff_t kSlot760 = 0x760;
constexpr std::ptrdiff_t kSlot768 = 0x768;
constexpr std::ptrdiff_t kSlot770 = 0x770;
constexpr std::ptrdiff_t kSlot780 = 0x780;
constexpr std::ptrdiff_t kSlot7A0 = 0x7A0;
constexpr std::ptrdiff_t kSlot7A8 = 0x7A8;
constexpr std::ptrdiff_t kSlot7B8 = 0x7B8;
constexpr std::ptrdiff_t kSlot7C8 = 0x7C8;
constexpr std::ptrdiff_t kSlot7D0 = 0x7D0;
constexpr std::ptrdiff_t kSlot7E8 = 0x7E8;
constexpr std::ptrdiff_t kSlot7F8 = 0x7F8;
constexpr std::ptrdiff_t kSlot808 = 0x808;
constexpr std::ptrdiff_t kSlot818 = 0x818;
constexpr std::ptrdiff_t kSlot828 = 0x828;
constexpr std::ptrdiff_t kSlot838 = 0x838;
constexpr std::ptrdiff_t kSlot848 = 0x848;
constexpr std::ptrdiff_t kSlot858 = 0x858;
constexpr std::ptrdiff_t kSlot87C = 0x87C;
constexpr std::ptrdiff_t kSlot88C = 0x88C;
constexpr std::ptrdiff_t kSlot89C = 0x89C;
constexpr std::ptrdiff_t kSlot8AC = 0x8AC;
constexpr std::ptrdiff_t kSlot8BC = 0x8BC;
constexpr std::ptrdiff_t kSlot8CC = 0x8CC;
constexpr std::ptrdiff_t kSlot8DC = 0x8DC;
constexpr std::ptrdiff_t kSlot8EC = 0x8EC;
constexpr std::ptrdiff_t kSlot92C = 0x92C;
constexpr std::ptrdiff_t kSlot930 = 0x930;
constexpr std::ptrdiff_t kSlot940 = 0x940;
constexpr std::ptrdiff_t kSlot984 = 0x984;
constexpr std::ptrdiff_t kSlot990 = 0x990;
constexpr std::ptrdiff_t kSlot9A0 = 0x9A0;
constexpr std::ptrdiff_t kSlot9A8 = 0x9A8;
constexpr std::ptrdiff_t kSlotA48 = 0xA48;
constexpr std::ptrdiff_t kSlotA60 = 0xA60;
constexpr std::ptrdiff_t kSlotC60 = 0xC60;
constexpr std::ptrdiff_t kSlotC78 = 0xC78;
constexpr std::ptrdiff_t kSlotC88 = 0xC88;
constexpr std::ptrdiff_t kSlotC90 = 0xC90;
constexpr std::ptrdiff_t kSlotCA8 = 0xCA8;
constexpr std::ptrdiff_t kSlotCE8 = 0xCE8;
constexpr std::ptrdiff_t kSlotD20 = 0xD20;
constexpr std::ptrdiff_t kSlotD30 = 0xD30;
constexpr std::ptrdiff_t kSlotD34 = 0xD34;
constexpr std::ptrdiff_t kSlotD38 = 0xD38;
constexpr std::ptrdiff_t kSlotD3C = 0xD3C;
constexpr std::ptrdiff_t kSlotD70 = 0xD70;
constexpr std::ptrdiff_t kSlotD88 = 0xD88;
constexpr std::ptrdiff_t kSlotDB8 = 0xDB8;
constexpr std::ptrdiff_t kSlotE1A = 0xE1A;
constexpr std::ptrdiff_t kSlotEA8 = 0xEA8;

// Chunk 2 live-in state structure
// Per docs/data/native_chunks/bb78240.tsv line 2
struct Chunk2State {
    // Registers live-in at 0xbb798bd
    uint64_t rbp;      // frame base
    uint64_t rbx;      // arg4
    uint64_t rsi;      // output cursor
    uint64_t rdi;      // arg3 (live in rdi from prologue)
    uint64_t r14;      // callee-saved
    uint64_t r15;      // callee-saved
    uint64_t r12;      // callee-saved
    uint64_t r13;      // callee-saved
    
    // XMM registers live-in (first two instructions define xmm0/xmm1)
    // Note: xmm0/xmm1 are loaded from [rbp+0xC20] and [rbp+0xC30] at chunk start
    // We don't pass xmm regs in state; they're derived from stack slots
    
    // Stack slots live-in (referenced in chunk 2)
    // [rbp+0xC18] - read at bb79901
    uint64_t slot_C18;
    // [rbp+0xC20..0xC2F] - 16 bytes consumed at block start (xmm0/xmm1 source)
    // [rbp+0xC30..0xC33] - qword read at bb798d2
    uint64_t slot_C30;
    // [rbp+0xEB0] - arg1 slot (return value)
    uint64_t slot_EB0;
    
    // Additional slots that are read/written in this chunk
    // We'll pass the whole frame as a byte array for simplicity
    // but document the key slots used
    uint8_t frame[kFrameSize];
};

// Layout assertions
static_assert(sizeof(Chunk2State) == 8*8 + 3*8 + kFrameSize, "Chunk2State layout");
static_assert(offsetof(Chunk2State, frame) == 8*8 + 3*8, "Chunk2State frame offset");
static_assert(kFrameSize == 0xF98, "Frame size mismatch");

// Chunk 2 entry function signature
// This is a static inline step function that implements the chunk
// Returns the updated state (or void, mutating state in place)
namespace native {
    void sub_bb78240_chunk2(Chunk2State& state);
}
