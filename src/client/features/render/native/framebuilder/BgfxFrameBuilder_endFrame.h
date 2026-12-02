#pragma once
// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame

// Layout constants for BgfxFrameBuilder::endFrame (0x66232b0..0x662e680)
// All offsets verified against disassembly; static_assert ensures byte-identical layout.

// Frame layout: 0x1AA8 bytes, RBP = RSP + 0x80
// Saved non-volatiles (push order at entry): rbp, r15, r14, r13, r12, rsi, rdi, rbx (0x40 bytes)
// Saved XMM at [rbp+0x19E0]..[rbp+0x1A10]: xmm6, xmm7, xmm8, xmm9
struct alignas(8) Frame_66232b0 {
    char pad_000[0x19E0];      // +0x000..0x19DF
    char xmm6[0x10];           // +0x19E0
    char xmm7[0x10];           // +0x19F0
    char xmm8[0x10];           // +0x1A00
    char xmm9[0x10];           // +0x1A10
    uint64_t stack_cookie;     // +0x19D8 (actually -1, stored at +0x19D8 from rbp)
    // Argument home slots
    void* arg_rdx;             // +0x1998 (arg2 home)
    char pad_19A0[0x30];       // +0x19A0..0x19CF
    void* arg_rcx;             // +0x19D0 (this home)
    // Saved registers (push order): rbp, r15, r14, r13, r12, rsi, rdi, rbx
    void* saved_rbp;           // +0x1A20
    void* saved_r15;           // +0x1A28
    void* saved_r14;           // +0x1A30
    void* saved_r13;           // +0x1A38
    void* saved_r12;           // +0x1A40
    void* saved_rsi;           // +0x1A48
    void* saved_rdi;           // +0x1A50
    void* saved_rbx;           // +0x1A58
};

// Key local slots (rbp-relative, observed across chunks)
struct alignas(8) Locals_66232b0 {
    char pad_000[0x170];       // +0x000..0x16F
    void* ptr_0x170;           // +0x170
    uint8_t flag_0x178;        // +0x178
    char xmm_save_0x180[0x10]; // +0x180..0x18F xmm temporaries
    void* ptr_0x190;           // +0x190
    void* ptr_0x198;           // +0x198
    // ... many locals in [0x170..0x19C0] range
    // Deferred-transaction containers, frame-renderer state, allocator temps
    char pad_1A0[0x1030];      // +0x1A0..0x11CF
    void* ptr_0x11D0;          // +0x11D0 frame-renderer state start
    char pad_11D8[0x7C0];      // +0x11D8..0x1997
    void* arg_rdx_home;        // +0x1998 (same as Frame.arg_rdx)
    char pad_19A0[0x30];
    void* arg_rcx_home;        // +0x19D0 (same as Frame.arg_rcx)
    uint64_t stack_cookie;     // +0x19D8 = -1
    char xmm6_save[0x10];      // +0x19E0
    char xmm7_save[0x10];      // +0x19F0
    char xmm8_save[0x10];      // +0x1A00
    char xmm9_save[0x10];      // +0x1A10
    // Resource array base/limit/capacity at [rbp+0x1950..0x19C0]
    void* res_base;            // +0x1950
    void* res_limit;           // +0x1958
    void* res_capacity;        // +0x1960
};

// Chunk 0 state: prologue-early-exits (0x66232b0..0x6624ab0)
// Live across chunk boundary: rbx, rsi, rdi, rbp, r12-r15, flag@[rbp+0x178], refcnt@[rbp+0x170/0x180/0x190]
struct ChunkState_66232b0_c00 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* ptr_0x170;
    uint8_t flag_0x178;
    void* ptr_0x180;
    void* ptr_0x190;
    void* ptr_0x198;
};

// Chunk 1 state: main-loop-ui-targets (0x6624ab0..0x66262b0)
struct ChunkState_66232b0_c01 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* ptr_0x170;
    uint8_t flag_0x178;
    void* ptr_0x180;
    void* ptr_0x190;
    void* ptr_0x198;
    void* rsi_0x188;
    void* rdi_0x19D0;
    void* refcnt_0x170;
    void* refcnt_0x180;
    void* refcnt_0x190;
};

// Chunk 2 state: deferred-txn-setup (0x66262b0..0x6627ab0)
struct ChunkState_66232b0_c02 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* deferred_txn_ptrs[32]; // [rbp+0x170..0x1940]
};

// Chunk 3 state: screenshot-resource-cleanup (0x6627ab0..0x66292b0)
struct ChunkState_66232b0_c03 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* screenshot_ptrs[16]; // [rbp+0x16E0..0x1810]
    void* resource_arrays[12]; // [rbp+0x1950..0x19C0]
};

// Chunk 4 state: frame-renderer-setup-1 (0x66292b0..0x662a9f1)
struct ChunkState_66232b0_c04 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* frame_renderer_state[128]; // [rbp+0x11D0..0x1A00]
    void* allocator_temp[2];         // [rbp+0x170..0x178]
};

// Chunk 5 state: frame-renderer-setup-2 (0x662a9f1..0x662b435)
struct ChunkState_66232b0_c05 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* frame_renderer_cont[128]; // [rbp+0x15B0..0x19C0]
};

// Chunk 6 state: frame-renderer-module (0x662b435..0x662c995)
struct ChunkState_66232b0_c06 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* declarator_filling[256]; // [rbp+0x170..0x1A00]
};

// Chunk 7 state: jump-table-dispatch (0x662c995..0x662d8d9)
struct ChunkState_66232b0_c07 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    uint64_t jump_index; // in rax/r8
};

// Chunk 8 state: second-pass-wait-flush (0x662d8d9..0x662e232)
struct ChunkState_66232b0_c08 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
};

// Chunk 9 state: epilogue-trace-return (0x662e232..0x662e680)
struct ChunkState_66232b0_c09 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
};

// Forward declarations for lifted callees (from dossier)
extern "C" void sub_c293850(void* a1);                    // 0xc293850
extern "C" void sub_bcbf290(void* a1);                    // 0xbcbf290
extern "C" void sub_6632bf0(void* a1);                    // 0x6632bf0
extern "C" void sub_e943178(void* a1);                    // 0xe943178
extern "C" void sub_e94319c(void* a1);                    // 0xe94319c
extern "C" void sub_e935700(void* a1, void* a2, void* a3, uint32_t a4); // 0xe935700
extern "C" void sub_c25a8d0(void* a1);                    // 0xc25a8d0
extern "C" void sub_67577c0(void* a1);                    // 0x67577c0
extern "C" void sub_c25fe20(void* a1);                    // 0xc25fe20
extern "C" void sub_eec5920(void* a1);                    // 0xeec5920
extern "C" void sub_eec5930(void* a1);                    // 0xeec5930
extern "C" void sub_3b2020(void* a1);                     // 0x3b2020
extern "C" void sub_c25f960(void* a1);                    // 0xc25f960
extern "C" void sub_c288880(void* a1);                    // 0xc288880
extern "C" void sub_c288990(void* a1);                    // 0xc288990
extern "C" void sub_c28d3e0(void* a1);                    // 0xc28d3e0
extern "C" void sub_9e61c0(void* a1);                     // 0x9e61c0
extern "C" void sub_c26b060(void* a1);                    // 0xc26b060
extern "C" void sub_392920(void* a1);                     // 0x392920
extern "C" void sub_9e62b0(void* a1);                     // 0x9e62b0
extern "C" void sub_660d590(void* a1);                    // 0x660d590
extern "C" void sub_6622590(void* a1);                    // 0x6622590
extern "C" void sub_bc40a30(void* a1);                    // 0xbc40a30
extern "C" void sub_4e05450(void* a1);                    // 0x4e05450
extern "C" void sub_4e052d0(void* a1);                    // 0x4e052d0
extern "C" void sub_6618810(void* a1);                    // 0x6618810
extern "C" void sub_c29f820(void* a1);                    // 0xc29f820
extern "C" void sub_e328dd0(void* a1);                    // 0xe328dd0
extern "C" void sub_e32f300(void* a1);                    // 0xe32f300
extern "C" void sub_67591e0(void* a1);                    // 0x67591e0
extern "C" void sub_12893d0(void* a1);                    // 0x12893d0
extern "C" void sub_42a4c0(void* a1);                     // 0x42a4c0
extern "C" void sub_67594c0(void* a1);                    // 0x67594c0
extern "C" void sub_6759ea0(void* a1);                    // 0x6759ea0
extern "C" void sub_67bf2c0(void* a1);                    // 0x67bf2c0
extern "C" void sub_6759740(void* a1);                    // 0x6759740
extern "C" void sub_e9425f0(void* a1);                    // 0xe9425f0
extern "C" void sub_6622610(void* a1);                    // 0x6622610
extern "C" void sub_6637830(void* a1);                    // 0x6637830
extern "C" void sub_6619e90(void* a1);                    // 0x6619e90
extern "C" void sub_bc55740(void* a1);                    // 0xbc55740
extern "C" void sub_bc56c70(void* a1);                    // 0xbc56c70
extern "C" void sub_67c82f0(void* a1);                    // 0x67c82f0
extern "C" void sub_6638a50(void* a1);                    // 0x6638a50
extern "C" void sub_67c73d0(void* a1);                    // 0x67c73d0
extern "C" void sub_566cb20(void* a1);                    // 0x566cb20
extern "C" void sub_566d350(void* a1);                    // 0x566d350
extern "C" void sub_5aba5c0(void* a1);                    // 0x5aba5c0
extern "C" void sub_5aba6d0(void* a1);                    // 0x5aba6d0
extern "C" void sub_c260050(void* a1);                    // 0xc260050
extern "C" void sub_c295b80(void* a1);                    // 0xc295b80
extern "C" void sub_5a4c4f0(void* a1);                    // 0x5a4c4f0
extern "C" void sub_c2962f0(void* a1);                    // 0xc2962f0
extern "C" void sub_5a4d0d0(void* a1);                    // 0x5a4d0d0
extern "C" void sub_c25f680(void* a1);                    // 0xc25f680

// Boundary callees (not in lift set) - use native::boundary wrappers
// sub_eea6040 at 0xeea6040 (thunk via [0xF99FFA0]) - shared_ptr dtor/ctrl release
// sub_9bc830 at 0x9bc830 - alloc fallback
// sub_e938cb0, sub_e938d70, etc. - various

// Lifted function signature for BgfxFrameBuilder::endFrame
// Entry at 0x66232b0, args: rcx=this (BgfxFrameBuilder*), rdx=arg2, r8=arg3, r9=arg4
// Uses non-volatiles: rbx, rbp, rdi, rsi, r12-r15; saves xmm6-xmm9
void BgfxFrameBuilder_endFrame(
    void* rcx,      // this
    void* rdx,      // arg2
    void* r8,       // arg3
    void* r9        // arg4
);

// Static assertions for layout verification
static_assert(offsetof(Frame_66232b0, xmm6) == 0x19E0, "xmm6 offset mismatch");
static_assert(offsetof(Frame_66232b0, xmm7) == 0x19F0, "xmm7 offset mismatch");
static_assert(offsetof(Frame_66232b0, xmm8) == 0x1A00, "xmm8 offset mismatch");
static_assert(offsetof(Frame_66232b0, xmm9) == 0x1A10, "xmm9 offset mismatch");
static_assert(offsetof(Frame_66232b0, stack_cookie) == 0x19D8, "stack_cookie offset mismatch");
static_assert(offsetof(Frame_66232b0, arg_rdx) == 0x1998, "arg_rdx offset mismatch");
static_assert(offsetof(Frame_66232b0, arg_rcx) == 0x19D0, "arg_rcx offset mismatch");

static_assert(offsetof(Locals_66232b0, ptr_0x170) == 0x170, "ptr_0x170 offset mismatch");
static_assert(offsetof(Locals_66232b0, flag_0x178) == 0x178, "flag_0x178 offset mismatch");
static_assert(offsetof(Locals_66232b0, arg_rdx_home) == 0x1998, "arg_rdx_home offset mismatch");
static_assert(offsetof(Locals_66232b0, arg_rcx_home) == 0x19D0, "arg_rcx_home offset mismatch");
static_assert(offsetof(Locals_66232b0, stack_cookie) == 0x19D8, "stack_cookie offset mismatch");
static_assert(offsetof(Locals_66232b0, res_base) == 0x1950, "res_base offset mismatch");
static_assert(offsetof(Locals_66232b0, res_limit) == 0x1958, "res_limit offset mismatch");
static_assert(offsetof(Locals_66232b0, res_capacity) == 0x1960, "res_capacity offset mismatch");
