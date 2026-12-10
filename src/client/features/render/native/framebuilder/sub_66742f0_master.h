#pragma once


namespace native {

constexpr std::uintptr_t FRAME_XMM_SAVE_BASE   = 0x490; // [rbp+0x490..0x520] saved xmm6-xmm15 (10*16)
constexpr std::uintptr_t FRAME_STACK_COOKIE    = 0x488; // [rbp+0x488] cookie/guard (0xFFFFFFFFFFFFFFFE)
constexpr std::uintptr_t FRAME_XMM_TEMP        = 0x200; // [rbp+0x200] xmm temporary (16 bytes)
constexpr std::uintptr_t FRAME_PARAM_BLOCKS    = 0x204; // [rbp+0x204..0x3D8] per-case render parameter blocks
constexpr std::uintptr_t FRAME_FLAG_BYTE       = 0x470; // [rbp+0x470] flag byte
constexpr std::uintptr_t FRAME_TOTAL_SIZE      = 0x638; // total frame including 0x80 home space + 0x5B8 allocation
constexpr std::uintptr_t JT_MAIN_DISPATCH      = 0xF2BF520; // 8 entries, cases 0-7
constexpr std::uintptr_t JT_CASE_0423_SUB      = 0xF2BF590; // 4 entries, case 0/4/2/3 sub-dispatch
constexpr std::uintptr_t DATA_F5A123A          = 0xF5A123A; // "EditorBlockVolumeHull" (len 0x15)
constexpr std::uintptr_t DATA_F5D0DB9          = 0xF5D0DB9; // "EditorBlockVolumeWireframe" (len 0x1A)
constexpr std::uintptr_t DATA_F0A4080          = 0xF0A4080; // Vector constant
constexpr std::uintptr_t DATA_F99FFA0          = 0xF99FFA0; // VTable slot for shared_ptr release (sub_eea6040)
constexpr std::uintptr_t DATA_128767C8         = 0x128767C8; // Thread-local index
constexpr std::uintptr_t DATA_129CA5E0         = 0x129CA5E0; // Version/check value
constexpr std::uintptr_t DATA_129F8BD0 = 0x129F8BD0; // Case 4
constexpr std::uintptr_t DATA_129F8B28 = 0x129F8B28; // Case 2
constexpr std::uintptr_t DATA_129F8B60 = 0x129F8B60; // Case 3
constexpr std::uintptr_t DATA_129F8C40 = 0x129F8C40; // Case 7
constexpr std::uintptr_t DATA_129F8B98 = 0x129F8B98; // Case 1
constexpr std::uintptr_t DATA_129F8C08 = 0x129F8C08; // Case 5
constexpr std::uintptr_t DATA_129F8C78 = 0x129F8C78; // Case 6
constexpr std::uintptr_t DATA_129F8BE0 = 0x129F8BE0; // Case 4 path
constexpr uint64_t FRAME_TOTAL_SIZE = 0x638;


struct Sub66742f0_C01_State {
    // Callee-saved general registers
    std::uintptr_t rbx;
    std::uintptr_t rbp;      // frame base
    std::uintptr_t rsi;      // a1_context (editor context)
    std::uintptr_t rdi;      // a2_payload (a2+0x0 data pointer)
    std::uintptr_t r12;
    std::uintptr_t r13;
    std::uintptr_t r14;
    std::uintptr_t r15;

    // Callee-saved XMM registers (xmm6-xmm15)
    // Stored as 16-byte aligned pairs for movaps (128-bit = 2x uintptr_t)
    alignas(16) std::uintptr_t xmm6[2];
    alignas(16) std::uintptr_t xmm7[2];
    alignas(16) std::uintptr_t xmm8[2];
    alignas(16) std::uintptr_t xmm9[2];
    alignas(16) std::uintptr_t xmm10[2];
    alignas(16) std::uintptr_t xmm11[2];
    alignas(16) std::uintptr_t xmm12[2];
    alignas(16) std::uintptr_t xmm13[2];
    alignas(16) std::uintptr_t xmm14[2];
    alignas(16) std::uintptr_t xmm15[2];

    // Stack frame pointer (rbp + 0x80 = frame start)
    // The frame spans [rbp+0x80 .. rbp+0x5B8] = 0x538 bytes
    // We track the frame base for addressing
    std::uintptr_t frame_base; // == rbp

    // Next basic block RVA inside 0x66742f0, or 0 for return
    std::uintptr_t next_rva;

    // Stack frame storage (0x638 bytes total from rbp-0x80, but we only need rbp+0x80..rbp+0x5B8 = 0x538)
    // We'll allocate the full frame and index via frame_base
    alignas(16) unsigned char frame[FRAME_TOTAL_SIZE];
};
struct Sub66742f0_Chunk10_State {
    uint64_t rbx, rbp, rsi, rdi, r12, r13, r14, r15;
    uint64_t rax, rcx, rdx, r8, r9, r10, r11;
    // xmm
    struct { float v[4]; } xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
    uint8_t* frame_base;
    void* a1_context;
    void* a2_argstruct;
    inline uint8_t* frame_at(size_t o) { return frame_base + o; }
};
struct Sub66742f0_Chunk11_State {
    // Callee-saved general registers (preserved across calls)
    uint64_t rbx;
    uint64_t rbp;    // frame base (rsp + 0x80)
    uint64_t rsi;    // a1 (editor context)
    uint64_t rdi;    // a2->ptr (payload pointer)
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    // Volatile general registers (used within chunk for computation)
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;

    // Callee-saved XMM registers
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
    __m128 xmm11;
    __m128 xmm12;
    __m128 xmm13;
    __m128 xmm14;
    __m128 xmm15;

    // Stack frame base pointer (RBP value)
    uint8_t* frame_base;

    // Original arguments
    void* a1_context;   // rcx at entry
    void* a2_argstruct; // rdx at entry

    // Frame access helpers
    inline uint8_t* frame_at(size_t offset) { return frame_base + offset; }
    inline const uint8_t* frame_at(size_t offset) const { return frame_base + offset; }
};
struct Sub66742f0_Chunk12_State {
    uint64_t rbx, rbp, rsi, rdi, r12, r13, r14, r15;
    uint64_t rax, rcx, rdx, r8, r9, r10, r11;
    // xmm6..xmm15 stored at [rbp+0x490..0x520]; frame base pointer
    uint8_t* frame_base;
    void* a1_context;
    void* a2_argstruct;
};
struct Sub66742f0_C02_State {
    // Callee-saved general registers (preserved across calls)
    uint64_t rbx;
    uint64_t rbp;    // frame base (rsp + 0x80)
    uint64_t rsi;    // a1 (editor context)
    uint64_t rdi;    // a2->ptr (payload pointer)
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    // Volatile general registers (used within chunk for computation)
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;

    // Callee-saved XMM registers
    __m128 xmm6;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
    __m128 xmm11;
    __m128 xmm12;
    __m128 xmm13;
    __m128 xmm14;
    __m128 xmm15;

    // Stack frame base pointer (RBP value)
    uint8_t* frame_base;

    // Original arguments
    void* a1_context;   // rcx at entry
    void* a2_argstruct; // rdx at entry

    // Frame access helpers
    inline uint8_t* frame_at(size_t offset) { return frame_base + offset; }
    inline const uint8_t* frame_at(size_t offset) const { return frame_base + offset; }

    // Set by a branch that leaves this chunk: the original jumps to a basic
    // block inside the same function, owned by another chunk. The assembled
    // function dispatches on this RVA after the step returns (0 = done).
    uint64_t next_rva = 0;
};
struct Sub66742f0_C03_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rsi = 0;   // a1 editor context
    uint64_t rdi = 0;   // a2->payload
    uint64_t rbp = 0;   // frame base
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;

    __m128 xmm6{};
struct Sub66742f0_C04_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;   // u32 visitor element index (low word used)
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rsi = 0;   // a1 editor context
    uint64_t rdi = 0;   // a2->payload
    uint64_t rbp = 0;   // frame base
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;   // element pointer in loop

    __m128 xmm6{};
struct Sub66742f0_C05_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;   // u32 visitor element index
    uint64_t rcx = 0;   // low byte copied into [rbp+0x368]
    uint64_t rdx = 0;   // 0 or variant control block
    uint64_t rsi = 0;   // a1 editor context
    uint64_t rdi = 0;   // a2->payload
    uint64_t rbp = 0;   // frame base
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;

    __m128 xmm6{};
struct Sub66742f0_C06_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rsi = 0;   // a1 editor context
    uint64_t rdi = 0;   // a2 payload
    uint64_t rbp = 0;   // frame base
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;   // u16 [rdi+0x1EC]
    uint64_t r15 = 0;   // element pointer

    __m128 xmm6{};
struct Sub66742f0_C07_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;   // u32 element index / loop bound
    uint64_t rcx = 0;   // low byte copied into [rbp+0x378] on two entries
    uint64_t rdx = 0;   // variant control / call argument
    uint64_t rsi = 0;   // a1 editor context
    uint64_t rdi = 0;   // a2->payload (low word replaced by [rdi+0xD0] once)
    uint64_t rbp = 0;   // frame base
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;   // descriptor argument / call argument
    uint64_t r11 = 0;   // descriptor argument / call argument
    uint64_t r12 = 0;   // payload word / loop cursor
    uint64_t r13 = 0;   // loop cursor
    uint64_t r14 = 0;   // view pointer / call argument
    uint64_t r15 = 0;   // render-object pointer / loop cursor

    __m128 xmm6{};
struct Sub66742f0_C08_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t rbp = 0;
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;

    __m128 xmm6{};
struct Sub66742f0_C09_State {
    uint64_t rax = 0;
    uint64_t rbx = 0;   // loop bound / element index
    uint64_t rcx = 0;   // low byte copied into [rbp+0x378] on some entries
    uint64_t rdx = 0;   // variant control / call argument
    uint64_t rsi = 0;   // a1 editor context
    uint64_t rdi = 0;   // a2->payload
    uint64_t rbp = 0;   // frame base
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;   // descriptor argument / call argument
    uint64_t r11 = 0;   // descriptor argument / call argument
    uint64_t r12 = 0;   // loop cursor / payload word
    uint64_t r13 = 0;   // loop cursor / end pointer
    uint64_t r14 = 0;   // view pointer / call argument / loop cursor
    uint64_t r15 = 0;   // render-object pointer / loop cursor / word from [rdi+0xE0]

    __m128 xmm6{};


bool sub_66a6060(void* rcx);
void* sub_675e440(void* r9, void* rcx, void* rdx, void* r8, void* rsp20, void* rsp28);
bool sub_66a6060(void* rcx);


void sub_66a6190(void* rcx, void* rdx, void* r8, void* r9);
void sub_66a6470(void* rcx, void* rdx, void* r8, void* r9);
void sub_66a65b0(void* rcx, void* rdx, void* r8, void* r9);
void sub_66a66f0(void* rcx, void* rdx, void* r8, void* r9);
void sub_66b2730(void* rcx, void* rdx, void* r8, void* r9);
void sub_675eae0(void* rcx);
void sub_675f3b0(void* rcx);
void sub_675fb30(void* rcx);
void sub_6760710(void* rcx);
void sub_6760a80(void* rcx);
void sub_6760e60(void* rcx);
void sub_67d2f80(void* rcx);
void sub_67d3850(void* rcx);
void sub_67d4020(void* rcx);
void sub_67d47f0(void* rcx);
void sub_e86b370(void* rcx); // shared_ptr refcount inc
void sub_e869ff0(void* rcx); // resource init
void sub_5668ac0(void* rcx);
void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9); // matrix helper
void sub_567db00(void* rcx);
void sub_5aba5c0(void* rcx);
void sub_aa6580(void* rcx, void* rdx, void* r8); // vector math
void sub_667cd02(void* rcx, void* rdx);
void sub_667cd07(void* rcx);
void sub_667cd60(void* rcx);
void sub_667cdc8(void* rcx);
void sub_667ce30(void* rcx);
void sub_667ce92(void* rcx);
void sub_667ced5(void* rcx);
void sub_667cf18(void* rcx);
void sub_667cf5b(void* rcx);
void sub_667cf9e(void* rcx);
void sub_667d0af(void* rcx);
void sub_667d0f2(void* rcx);
void sub_667d135(void* rcx);
void sub_667d198(void* rcx);
void sub_667d20a(void* rcx);
void sub_667d27c(void* rcx);
void sub_667d2ee(void* rcx);
void sub_667d360(void* rcx);
void sub_667d3d2(void* rcx);
void sub_667d444(void* rcx);
void sub_667d4b6(void* rcx);
void sub_667d533(void* rcx);
void sub_667d5a5(void* rcx);
void sub_667d67f(void* rcx);
void sub_667d6f1(void* rcx);
void sub_667cc6c(void* rcx);
void sub_667cca0(void* rcx);
void sub_667bf9d(void* rcx);
void sub_667a7e2(void* rcx);
void sub_667ad48(void* rcx);
void sub_6679413(void* rcx);
void sub_667943f(void* rcx);
void sub_6679445(void* rcx);
void sub_66a1860(void* rcx, void* rdx);
uint64_t sub_667c325(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c45b(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c500(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c525(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c535(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c545(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c564(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c566(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c57b(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c581(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c618(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c62d(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c675(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c6b9(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c6be(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c721(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c736(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c7a5(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c804(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c807(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c850(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c897(Sub66742f0_Chunk10_State& state);
uint64_t sub_667c8cc(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cafd(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cb03(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cb92(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cba7(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cbec(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cc30(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cc35(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cc6c(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cd02(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cd60(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cdc8(Sub66742f0_Chunk10_State& state);
uint64_t sub_667ce30(Sub66742f0_Chunk10_State& state);
uint64_t sub_667ce92(Sub66742f0_Chunk10_State& state);
uint64_t sub_667ced5(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cf18(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cf5b(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cf9e(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cff7(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d050(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d0af(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d0f2(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d135(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d178(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d198(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d20a(Sub66742f0_Chunk10_State& state);
uint64_t sub_667d27c(Sub66742f0_Chunk10_State& state);
uint64_t sub_667cca0(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cd02(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cd60(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cdc8(Sub66742f0_Chunk11_State& state);
uint64_t sub_667ce30(Sub66742f0_Chunk11_State& state);
uint64_t sub_667ce92(Sub66742f0_Chunk11_State& state);
uint64_t sub_667ced5(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cf18(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cf5b(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cf9e(Sub66742f0_Chunk11_State& state);
uint64_t sub_667cff7(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d050(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d0af(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d0f2(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d135(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d178(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d198(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d20a(Sub66742f0_Chunk11_State& state);
uint64_t sub_667d27c(Sub66742f0_Chunk11_State& state);
void sub_667cc6c(Sub66742f0_Chunk11_State& state);
void sub_667bf9d(Sub66742f0_Chunk11_State& state);
void sub_667a7e2(Sub66742f0_Chunk11_State& state);
void sub_667ad48(Sub66742f0_Chunk11_State& state);
void sub_6679413(Sub66742f0_Chunk11_State& state);
void sub_667943f(Sub66742f0_Chunk11_State& state);
void sub_6679445(Sub66742f0_Chunk11_State& state);
void sub_66a1860(Sub66742f0_Chunk11_State& state);
void sub_667d2ee(Sub66742f0_Chunk11_State& state);
void sub_667d360(Sub66742f0_Chunk11_State& state);
void sub_667d3d2(Sub66742f0_Chunk11_State& state);
void sub_667d444(Sub66742f0_Chunk11_State& state);
void sub_667d4b6(Sub66742f0_Chunk11_State& state);
void sub_667d533(Sub66742f0_Chunk11_State& state);
void sub_667d5a5(Sub66742f0_Chunk11_State& state);
void sub_667d67f(Sub66742f0_Chunk11_State& state);
void sub_667d6f1(Sub66742f0_Chunk11_State& state);
    void sub_1166e0(void* rcx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    void sub_5668ac0(void* rcx, void* rdx, void* r8);
    void sub_567db00(void* rcx);
    void sub_e935740(void* rcx);
    void sub_1a2800(void);
    void sub_79580(void* rcx);
    void sub_73150(void* rcx);
    void sub_eec6ec0(void* rcx);
    void sub_5aba6d0(void* rcx);
    void sub_e935740_ptr(void* rcx); // via [0xF9A8C78]
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    void sub_79580(void* rcx);
    void sub_73150(void* rcx);
    void sub_5668ac0(void* rcx, void* rdx, void* r8);
    void sub_567db00(void* rcx);
    void sub_e935740(void* rcx);
void sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
uint64_t sub_675e440(void* rcx, void* rdx, void* r8, void* r9, void* stack_rbx, void* stack_r14);
void sub_5679db0(void* rcx, void* rdx, void* r8);
void sub_66a6190(void* rcx, void* rdx, void* r8);
void sub_e869ff0(void* rcx, const void* rdx);
void sub_aa6580(void* rcx, void* rdx, void* r8);
    void sub_667cc6c(Sub66742f0_C02_State& state);  // error path
    void sub_667cc35(Sub66742f0_C02_State& state);  // error path
    void sub_667d617(Sub66742f0_C02_State& state);  // error path
    void sub_667d763(Sub66742f0_C02_State& state);  // error path
    void sub_6676e4e(Sub66742f0_C02_State& state);  // continuation
    void sub_6676e58(Sub66742f0_C02_State& state);  // continuation
    void sub_6677e8d(Sub66742f0_C02_State& state);  // continuation
    void sub_6675cc9(Sub66742f0_C02_State& state);  // continuation
    void sub_6675cd2(Sub66742f0_C02_State& state);  // continuation
    void sub_6679584(Sub66742f0_C02_State& state);  // continuation
    void sub_6675d57(Sub66742f0_C02_State& state);  // continuation
    void sub_6675d60(Sub66742f0_C02_State& state);  // continuation
    void sub_667a26d(Sub66742f0_C02_State& state);  // continuation
    void sub_6675ea4(Sub66742f0_C02_State& state);  // continuation
    void sub_6675ead(Sub66742f0_C02_State& state);  // continuation
    void sub_6675f78(Sub66742f0_C02_State& state);  // continuation
    void sub_6675f8d(Sub66742f0_C02_State& state);  // continuation
    void sub_667606e(Sub66742f0_C02_State& state);  // continuation
    void sub_6676083(Sub66742f0_C02_State& state);  // continuation
    void sub_6676170(Sub66742f0_C02_State& state);  // continuation
    void sub_6676185(Sub66742f0_C02_State& state);  // continuation
    void sub_6676274(Sub66742f0_C02_State& state);  // continuation
    void sub_6676289(Sub66742f0_C02_State& state);  // continuation
    void sub_6677398(Sub66742f0_C02_State& state);  // continuation
    void sub_667739a(Sub66742f0_C02_State& state);  // continuation
    void sub_66773af(Sub66742f0_C02_State& state);  // continuation
    void sub_66773b5(Sub66742f0_C02_State& state);  // continuation
    void sub_6676379(Sub66742f0_C02_State& state);  // continuation
    void sub_66763c2(Sub66742f0_C02_State& state);  // continuation
    void sub_66764ef(Sub66742f0_C02_State& state);  // continuation
    void sub_6676538(Sub66742f0_C02_State& state);  // continuation
    void sub_66765cd(Sub66742f0_C02_State& state);  // continuation (end of chunk)
uint64_t sub_6675743(Sub66742f0_C02_State& state);  // chunk entry
uint64_t sub_66757cd(Sub66742f0_C02_State& state);  // after first version check
uint64_t sub_6675866(Sub66742f0_C02_State& state);  // wireframe path
uint64_t sub_667598b(Sub66742f0_C02_State& state);  // after shared_ptr setup
uint64_t sub_6675ab2(Sub66742f0_C02_State& state);  // after matrix setup
uint64_t sub_6675b0c(Sub66742f0_C02_State& state);  // record build start
uint64_t sub_6675c9e(Sub66742f0_C02_State& state);  // sub-dispatch on [rbp+0x3D8]
uint64_t sub_6675cc9(Sub66742f0_C02_State& state);  // alt path: xmm10 from data_eee7c00
uint64_t sub_6675cd2(Sub66742f0_C02_State& state);  // alt path: xmm8/xmm9 from rdi
uint64_t sub_6675d57(Sub66742f0_C02_State& state);  // alt path: xmm9 from data_eee7c00
uint64_t sub_6675d60(Sub66742f0_C02_State& state);  // alt path: xmm7/xmm8 from rbp
uint64_t sub_6675dea(Sub66742f0_C02_State& state);  // alt path: xmm9 from rdi+0x64
uint64_t sub_6675ea4(Sub66742f0_C02_State& state);  // alt path: xmm12 from data_eee7c00
uint64_t sub_6675ead(Sub66742f0_C02_State& state);  // alt path: xmm11/xmm9 from rbp
uint64_t sub_6675f3f(Sub66742f0_C02_State& state);  // alt path: copy xmm from rbp+0x3C8
uint64_t sub_6675f52(Sub66742f0_C02_State& state);  // alt path: zero xmm to rdx
uint64_t sub_6675f8d(Sub66742f0_C02_State& state);  // shared_ptr copy from [rbp+0x100]
uint64_t sub_667606e(Sub66742f0_C02_State& state);  // shared_ptr copy from [rbp+0x118] path 1
uint64_t sub_66760f7(Sub66742f0_C02_State& state);  // after shared_ptr release
uint64_t sub_6676170(Sub66742f0_C02_State& state);  // shared_ptr copy from [rbp+0x118] path 2
uint64_t sub_66761f7(Sub66742f0_C02_State& state);  // after shared_ptr release
uint64_t sub_6676274(Sub66742f0_C02_State& state);  // shared_ptr copy from [rbp+0xF0] path
uint64_t sub_66762fd(Sub66742f0_C02_State& state);  // after shared_ptr release
uint64_t sub_6676376(Sub66742f0_C02_State& state);  // found in array
uint64_t sub_66763c2(Sub66742f0_C02_State& state);  // not found, setup from rdi
uint64_t sub_6676456(Sub66742f0_C02_State& state);  // matrix from rdi
uint64_t sub_66764d7(Sub66742f0_C02_State& state);  // call sub_66a6190
uint64_t sub_66764ec(Sub66742f0_C02_State& state);  // found in array
uint64_t sub_6676538(Sub66742f0_C02_State& state);  // not found, setup from rdi+0x18
uint64_t sub_66765cd(Sub66742f0_C02_State& state);  // chunk exit: call sub_aa6580 x2, build record
uint64_t sub_66765cd(Sub66742f0_C03_State& st);  // chunk entry
uint64_t sub_66767f2(Sub66742f0_C03_State& st);  // case 1, index 0
uint64_t sub_6676800(Sub66742f0_C03_State& st);  // case 1, index 1
uint64_t sub_6676805(Sub66742f0_C03_State& st);  // case 1, index 2
uint64_t sub_6676851(Sub66742f0_C03_State& st);  // case 1, index 3 / fallthrough
uint64_t sub_66768e6(Sub66742f0_C03_State& st);  // case 1, post-lookup
uint64_t sub_6676b1b(Sub66742f0_C03_State& st);  // case 5, index 0
uint64_t sub_6676b29(Sub66742f0_C03_State& st);  // case 5, index 1
uint64_t sub_6676b2e(Sub66742f0_C03_State& st);  // case 5, index 2
uint64_t sub_6676b7a(Sub66742f0_C03_State& st);  // case 5, index 3 / fallthrough
uint64_t sub_6676c0f(Sub66742f0_C03_State& st);  // case 5, post-lookup
uint64_t sub_6676e3b(Sub66742f0_C03_State& st);  // case 6, index 0
uint64_t sub_6676e49(Sub66742f0_C03_State& st);  // case 6, index 1
uint64_t sub_6676e4e(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676f2e(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676f41(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676f67(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676f78(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676f8b(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6676fdc(Sub66742f0_C03_State& st);  // case 6, shared error entry
uint64_t sub_6677060(Sub66742f0_C03_State& st);  // case 6, post-shared_ptr
uint64_t sub_6677181(Sub66742f0_C04_State& st);  // chunk entry
uint64_t sub_6677385(Sub66742f0_C04_State& st);  // index 0
uint64_t sub_6677398(Sub66742f0_C04_State& st);  // index 1
uint64_t sub_667738c(Sub66742f0_C04_State& st);  // index 2 (fallthrough to 0x6677385)
uint64_t sub_6677393(Sub66742f0_C04_State& st);  // index 3
uint64_t sub_66778d7(Sub66742f0_C04_State& st);  // index 0
uint64_t sub_66778e7(Sub66742f0_C04_State& st);  // index 1
uint64_t sub_66778f7(Sub66742f0_C04_State& st);  // index 2
uint64_t sub_66778de(Sub66742f0_C04_State& st);  // index 3 (fallthrough to 0x66778d7)
uint64_t sub_6677cbe(Sub66742f0_C04_State& st);  // index 0
uint64_t sub_6677cce(Sub66742f0_C04_State& st);  // index 1
uint64_t sub_6677cde(Sub66742f0_C04_State& st);  // index 2
uint64_t sub_6677cfa(Sub66742f0_C04_State& st);  // index 3
uint64_t sub_6677d0d(Sub66742f0_C04_State& st);  // index 3 alt
uint64_t sub_66783ae(Sub66742f0_C04_State& st);  // index 0
uint64_t sub_66783be(Sub66742f0_C04_State& st);  // index 1
uint64_t sub_66783ce(Sub66742f0_C04_State& st);  // index 2
uint64_t sub_66783d1(Sub66742f0_C04_State& st);  // index 3
uint64_t sub_667744e(Sub66742f0_C04_State& st);  // loop over elements
uint64_t sub_66774ab(Sub66742f0_C04_State& st);  // matrix buffer check
uint64_t sub_66774f4(Sub66742f0_C04_State& st);  // shared_ptr copy + setup
uint64_t sub_66775db(Sub66742f0_C04_State& st);  // uniform lookup + record
uint64_t sub_6677702(Sub66742f0_C04_State& st);  // second dispatch
uint64_t sub_66779c2(Sub66742f0_C04_State& st);  // loop over elements (2nd)
uint64_t sub_6677a24(Sub66742f0_C04_State& st);  // matrix buffer check (2nd)
uint64_t sub_6677ba0(Sub66742f0_C04_State& st);  // matrix copy by tag
uint64_t sub_6677c26(Sub66742f0_C04_State& st);  // record build + dispatch
uint64_t sub_6677de7(Sub66742f0_C04_State& st);  // loop over elements (3rd)
uint64_t sub_6677e44(Sub66742f0_C04_State& st);  // matrix buffer check (3rd)
uint64_t sub_6677e8d(Sub66742f0_C04_State& st);  // shared_ptr copy + setup (3rd)
uint64_t sub_6677f77(Sub66742f0_C04_State& st);  // uniform lookup + record (3rd)
uint64_t sub_66780b3(Sub66742f0_C04_State& st);  // third dispatch + record
uint64_t sub_6678327(Sub66742f0_C04_State& st);  // final record + dispatch to chunk 5
uint64_t sub_667792d(Sub66742f0_C04_State& st);
uint64_t sub_6677d33(Sub66742f0_C04_State& st);
uint64_t sub_6677d35(Sub66742f0_C04_State& st);
uint64_t sub_6677d4a(Sub66742f0_C04_State& st);
uint64_t sub_6677d50(Sub66742f0_C04_State& st);
uint64_t sub_66781ba(Sub66742f0_C04_State& st);
uint64_t sub_66782f0(Sub66742f0_C04_State& st);
uint64_t sub_6678321(Sub66742f0_C04_State& st);
uint64_t sub_66783ea(Sub66742f0_C04_State& st);
uint64_t sub_66783ec(Sub66742f0_C04_State& st);
uint64_t sub_6678401(Sub66742f0_C04_State& st);
void sub_66783ea(Sub66742f0_C05_State& st);
void sub_66783ec(Sub66742f0_C05_State& st);
void sub_6678596(Sub66742f0_C05_State& st); // loop re-entry: free old matrix buffer
void sub_667859b(Sub66742f0_C05_State& st); // loop re-entry: reload element base
void sub_66785a1(Sub66742f0_C05_State& st); // loop head / one iteration prefix
uint64_t sub_67d4020(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void sub_6678ac7(Sub66742f0_C06_State& st);
uint64_t sub_67d2f80(void* rcx, void* rdx, uint64_t r8, uint64_t r9,
void sub_6679445(Sub66742f0_C07_State& st); // descriptor + material entry 1
void sub_6679584(Sub66742f0_C07_State& st); // shared material setup (external entry)
void sub_6679b00(Sub66742f0_C07_State& st); // descriptor + material entry 2 prefix
void sub_6679b17(Sub66742f0_C07_State& st); // entry inside the 0x6679b00 block
void sub_6679c65(Sub66742f0_C07_State& st); // payload gate + material 2 record
void sub_667a111(Sub66742f0_C07_State& st); // descriptor + material entry 3 prefix
void sub_667a128(Sub66742f0_C07_State& st); // entry inside the 0x667a111 block
void sub_667a26d(Sub66742f0_C07_State& st); // shared material setup 3 (external entry)
uint64_t sub_67d4020(void* rcx, void* rdx, uint64_t r8, uint64_t r9, uint64_t a5, uint64_t a6);
void sub_667b27a(Sub66742f0_C09_State& st); // matrix free path + material 1
void sub_667b2d0(Sub66742f0_C09_State& st); // variant init + sub_67d2f80
void sub_667b3f7(Sub66742f0_C09_State& st); // matrix free path 2 + material 2
void sub_667b440(Sub66742f0_C09_State& st); // shared ptr setup + material 2
void sub_667b530(Sub66742f0_C09_State& st); // uniform lookup 1 + sub_5679db0
void sub_667b5d3(Sub66742f0_C09_State& st); // record 2 build + uniform lookup 2
void sub_667b668(Sub66742f0_C09_State& st); // matrix copy + sub_66a6190 + record 3
void sub_667b81e(Sub66742f0_C09_State& st); // sub-dispatch entry (0xF2BF610)


} // namespace native
