// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320 chunk 11/19 (0xbba4ea4..0xbba668b)
#pragma once


// Forward declarations for lift-set callees
namespace native {
    void sub_a78940(void* rcx, void* rdx, uint64_t r8, void* r9);
    void sub_e93b480(void* rcx, void* rdx, uint64_t r8, void* r9);
    void sub_5689800(void* rcx, void* rdx, uint64_t r8, void* r9);
    void sub_eec6de0(void* rcx, void* rdx, uint64_t r8, void* r9);
    void sub_eec6ec0(void* rcx, void* rdx, uint64_t r8, void* r9);
    void sub_e935700(void* rcx, void* rdx, uint64_t r8, void* r9);
    void sub_568b0d0(void* rcx, void* rdx, uint64_t r8, void* r9);
    void sub_56a9b00(void* rcx, void* rdx, uint64_t r8, void* r9);
    void sub_56894c0(void* rcx, void* rdx, uint64_t r8, void* r9);
    void sub_655cea0(void* rcx);
    void sub_76a8a0(void* rcx, void* rdx);
    void sub_9d6d0(void* rcx, void* rdx);
    void sub_9bc830(void* rcx);
    void sub_bbaf53c(void);
    void sub_bbaf65b(void);
    void sub_bbaf73b(void);
    void sub_bbaf74d(void);
    void sub_bbaf977(void);
    void sub_bbaf97d(void);
    void sub_bbaf989(void);
    void sub_bba4c30(void);
    void sub_bba4c35(void);
    void sub_bba5280(void);
    void sub_bba6404(void);
    void sub_bba6412(void);
    void sub_bba6625(void);
    void sub_bba6632(void);
    void sub_bba6690(void);
    void sub_bba672a(void);
    void sub_bba6860(void);
    void sub_bba6879(void);
    void sub_bba68a0(void);
    void sub_bba68ba(void);
    void sub_bba68f0(void);
    void sub_bba6904(void);
    void sub_bba690e(void);
    void sub_bba691e(void);
    void sub_bba6990(void);
    void sub_bba6ae0(void);
    void sub_bba6bb0(void);
    void sub_bba6bb6(void);
    void sub_bba6c30(void);
    void sub_bba6c44(void);
    void sub_bba6cb0(void);
    void sub_bba6cb2(void);
    void sub_bba6db0(void);
    void sub_bba6dec(void);
    void sub_bba6fae(void);
    void sub_bba6ffd(void);
    void sub_bba7020(void);
    void sub_bba7041(void);
    void sub_bba706e(void);
    void sub_bba7dd0(void);
    void sub_bba7e13(void);
    void sub_bba7e42(void);
    void sub_bba4f70(void);
    void sub_bba4f80(void);
    void sub_bba4ef0(void);
    void sub_bba4ff5(void);
    void sub_bba50c5(void);
    void sub_bba5130(void);
    void sub_bba51e0(void);
    void sub_bba5200(void);
    void sub_bba520e(void);
    void sub_bba5280(void);
    void sub_bba5294(void);
    void sub_bba5300(void);
    void sub_bba5302(void);
    void sub_bba5400(void);
    void sub_bba5443(void);
    void sub_bba55de(void);
    void sub_bba560e(void);
    void sub_bba565d(void);
    void sub_bba5680(void);
    void sub_bba56a1(void);
    void sub_bba56ce(void);
    void sub_bba575c(void);
    void sub_bba5770(void);
    void sub_bba578a(void);
    void sub_bba5791(void);
    void sub_bba5807(void);
    void sub_bba580c(void);
    void sub_bba58ef(void);
    void sub_bba5a61(void);
    void sub_bba5a94(void);
    void sub_bba5cc2(void);
    void sub_bba5e4c(void);
    void sub_bba5e8b(void);
    void sub_bba5f10(void);
    void sub_bba5f51(void);
    void sub_bba5f5c(void);
    void sub_bba602f(void);
    void sub_bba6034(void);
    void sub_bba6082(void);
    void sub_bba60c2(void);
    void sub_bba60c7(void);
    void sub_bba610a(void);
    void sub_bba6156(void);
    void sub_bba615b(void);
    void sub_bba61b8(void);
    void sub_bba61fd(void);
    void sub_bba6202(void);
    void sub_bba6233(void);
    void sub_bba6273(void);
    void sub_bba6278(void);
    void sub_bba62bc(void);
    void sub_bba6308(void);
    void sub_bba630d(void);
    void sub_bba636a(void);
    void sub_bba63af(void);
    void sub_bba63b4(void);
    void sub_bba6430(void);
    void sub_bba646e(void);
    void sub_bba647d(void);
    void sub_bba64ac(void);
    void sub_bba64f3(void);
    void sub_bba64f8(void);
    void sub_bba65ba(void);
    void sub_bba65bf(void);
    void sub_bba6616(void);
    void sub_bba6620(void);
    void sub_bba6625(void);
    void sub_bba6632(void);
    void sub_bba6690(void);
    void sub_bba669c(void);
    void sub_bba66b0(void);
    void sub_bba66bc(void);
    void sub_bba672a(void);
    void sub_bba6780(void);
    void sub_bba6840(void);
    void sub_bba6882(void);
    void sub_bba68a0(void);
    void sub_bba68ba(void);
    void sub_bba68f0(void);
    void sub_bba6904(void);
    void sub_bba690e(void);
    void sub_bba691e(void);
    void sub_bba6990(void);
    void sub_bba6ae0(void);
    void sub_bba6bb0(void);
    void sub_bba6bb6(void);
    void sub_bba6c30(void);
    void sub_bba6c44(void);
    void sub_bba6cb0(void);
    void sub_bba6cb2(void);
    void sub_bba6db0(void);
    void sub_bba6dec(void);
    void sub_bba6fae(void);
    void sub_bba6ffd(void);
    void sub_bba7020(void);
    void sub_bba7041(void);
    void sub_bba706e(void);
    void sub_bba7dd0(void);
    void sub_bba7e13(void);
    void sub_bba7e42(void);
}

// Boundary callees (via native::boundary::)
namespace native::boundary {
    void sub_76a8a0(void* rcx, void* rdx);  // stl
    void sub_9d6d0(void* rcx, void* rdx);   // stl
    void sub_9bc830(void* rcx);              // alloc
    void sub_655cea0(void* rcx);             // stl
    void sub_e935700(void* rcx);             // os
    void sub_56a9b00(void* rcx, void* rdx, uint64_t r8, void* r9); // lift-set but called via boundary? No, lift-set
    void sub_568b0d0(void* rcx, void* rdx, uint64_t r8, void* r9); // lift-set
    void sub_75720(void);                    // stl (not in this chunk)
    void sub_75b60(void);                    // stl (not in this chunk)
}

// Vendor thunk slot
extern "C" void* g_vendorThunkSlot;  // [0xF99FFA0] = sub_eea6040

// Frame window for sub_bb96320 (rbp-relative, frame size 0xC78)
// Minimal layout with only the fields that are statically asserted, with explicit padding
// Use byte arrays for XMM registers to avoid alignment issues with pack(1)
#pragma pack(push, 1)
struct Sub_bb96320_FrameWindow {
    uint8_t pad_0[0xB30];           // 0x0000..0xB2F
    uint64_t arg1_save_B30;         // 0xB30
    uint8_t pad_B38[0x38];          // 0xB38..0xB6F
    void* ptr_B70;                  // 0xB70
    void* ptr_B78;                  // 0xB78
    uint64_t val_B80;               // 0xB80
    uint8_t pad_B88[0x8];           // 0xB88..0xB8F
    uint64_t size_B90;              // 0xB90
    uint64_t capacity_B98;          // 0xB98
    uint8_t pad_BA0[0x8];           // 0xBA0..0xBA7
    uint64_t val_BA8;               // 0xBA8
    uint64_t val_BB0;               // 0xBB0
    uint64_t val_BB8;               // 0xBB8
    uint64_t val_BC0;               // 0xBC0
    int64_t stack_cookie_BC8;       // 0xBC8
    uint8_t xmm6_save_BD0[16];      // 0xBD0..0xBDF
    uint8_t xmm7_save_BE0[16];      // 0xBE0..0xBEF
    uint8_t pad_BF0[0x70];          // 0xBF0..0xC5F
    void* ptr_C60;                  // 0xC60
    void* ptr_C68;                  // 0xC68
    uint8_t pad_C70[0x8];           // 0xC70..0xC77
};
#pragma pack(pop)

// Chunk state passed to sub_bb96320_c10_step
struct Sub_bb96320_c10_State {
    // Frame base (rbp)
    Sub_bb96320_FrameWindow* frame;

    // Live general-purpose registers at chunk entry
    void* rbx;   // arg2 (scene data)
    void* rsi;   // arg4 (view/proj), later repointed
    void* rdi;   // arg3 (render pass), later repointed
    void* r12;   // loop bound / counter
    void* r13;   // element cursor
    void* r14;   // outer record cursor
    void* r15;   // loop cursor / bound

    // Live XMM registers
    __m128 xmm6;  // zero vector
    __m128d xmm7; // double constant from 0xF25B278

    // Stack scratch slots (rsp-relative, below shadow space)
    void* stack_20;  // [rsp+0x20]
    void* stack_28;  // [rsp+0x28]
    void* stack_30;  // [rsp+0x30]
    void* stack_38;  // [rsp+0x38]
};

// Layout assertions
static_assert(sizeof(Sub_bb96320_FrameWindow) == 0xC78, "Frame window size must match sub_bb96320 frame (0xC78)");
static_assert(offsetof(Sub_bb96320_FrameWindow, arg1_save_B30) == 0xB30, "arg1_save_B30 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, ptr_B70) == 0xB70, "ptr_B70 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, ptr_B78) == 0xB78, "ptr_B78 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, val_B80) == 0xB80, "val_B80 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, size_B90) == 0xB90, "size_B90 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, capacity_B98) == 0xB98, "capacity_B98 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, val_BA8) == 0xBA8, "val_BA8 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, val_BB0) == 0xBB0, "val_BB0 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, val_BB8) == 0xBB8, "val_BB8 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, val_BC0) == 0xBC0, "val_BC0 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, stack_cookie_BC8) == 0xBC8, "stack_cookie_BC8 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, xmm6_save_BD0) == 0xBD0, "xmm6_save_BD0 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, xmm7_save_BE0) == 0xBE0, "xmm7_save_BE0 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, ptr_C60) == 0xC60, "ptr_C60 offset");
static_assert(offsetof(Sub_bb96320_FrameWindow, ptr_C68) == 0xC68, "ptr_C68 offset");

// Chunk entry point
extern "C" void sub_bb96320_c10_step(Sub_bb96320_c10_State* state);