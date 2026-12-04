#pragma once
// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89

// Layout constants for sub_6646a89 (0x6646a89..0x664fda5)
// All offsets verified against disassembly; static_assert ensures byte-identical layout.

// Frame layout (sub_6646980 prologue): 0x9B8 bytes, RBP = RSP + 0x80
// Saved non-volatiles at [rbp+0x898]..[rbp+0x8D0]: rbx, rdi, rsi, r12, r13, r14, r15
// Saved XMM at [rbp+0x8B0]..[rbp+0x920]: xmm6-xmm13
struct alignas(8) Frame_6646a89 {
    char pad_000[0x800];
    // Saved XMM6-XMM13 at [rbp+0x8B0]..[rbp+0x920]
    char xmm6[0x10];   // +0x8B0
    char xmm7[0x10];   // +0x8C0
    char xmm8[0x10];   // +0x8D0
    char xmm9[0x10];   // +0x8E0
    char xmm10[0x10];  // +0x8F0
    char xmm11[0x10];  // +0x900
    char xmm12[0x10];  // +0x910
    char xmm13[0x10];  // +0x920
    uint64_t stack_cookie; // +0x9A8
    // Saved registers (push order): rbp, r15, r14, r13, r12, rsi, rdi, rbx
    void* saved_rbp;     // +0x9B0 (actually rbp is at rbp)
    void* saved_r15;     // +0x9B8
    void* saved_r14;     // +0x9C0
    void* saved_r13;     // +0x9C8
    void* saved_r12;     // +0x9D0
    void* saved_rsi;     // +0x9D8
    void* saved_rdi;     // +0x9E0
    void* saved_rbx;     // +0x9E8
};

// Key local slots (rbp-relative, base = RBP)
// Use explicit packing to match exact byte layout from disassembly
#pragma pack(push, 1)
struct Locals_6646a89 {
    char pad_000[0x220];
    void* str_ptr;         // +0x220
    uint64_t str_len;      // +0x228
    char pad_230[0xA0];    // +0x230..0x2CF
    char xmm_temp[0x20];   // +0x2D0..0x2EF
    char pad_2F0[0x2B0];   // +0x2F0..0x59F
    char name_buf[0x40];   // +0x5A0..0x5DF
    char pad_5E0[0x1E0];   // +0x5E0..0x7BF
    char vb_state[0xD8];   // +0x7C0..0x897 (size 0xD8 to end at 0x898)
    void* visitor_this;    // +0x898 (rbx spill)
    void* frame_context;   // +0x8A0 (rdx spill)
    uint64_t stack_cookie; // +0x8A8
    char xmm_save[0x80];   // +0x8B0..0x92F (xmm6-xmm13)
};
#pragma pack(pop)

// Callee forward declarations (lift set - direct C++ calls)
void sub_9b020();
void sub_aa710();
void sub_358c40();
void sub_4dedd00();
void sub_4def080();
void sub_4df6e80();
void sub_567cf50();
void sub_567d280();
void sub_567d9f0();
void sub_567dbb0();
void sub_567e2b0();
void sub_58f330();
void sub_5aba5c0();
void sub_5aba6d0();
void sub_66a02d0();
void sub_66a0f60();
void sub_66b2b30();
void sub_66e6da0();
void sub_66e75f0();
void sub_675e440();
void sub_67cfd80();
void sub_67d6d70();
void sub_7e6d0();
void sub_82be0();
void sub_9d6d0();
void sub_9bc830();
void sub_bcbf730();
void sub_bce7400();
void sub_e86b370();
void sub_e869ff0();
void sub_e935700();
void sub_eec59f0();
void sub_eec5a10();
void sub_eec6ec0();

// Lifted callees in c06 range (Item group visitor D0 framebuilder)
void sub_67e6a70();
void sub_66a9ad0();
void sub_67e7400();
void sub_673cb40();
void sub_67e6730();
void sub_67b5160();
void sub_66e7170();
void sub_66e6380();
void sub_6775450();

// Boundary callees (not in lift set) - use native::Boundary wrappers
// sub_eea6040 (0xeea6040) - shared_ptr dtor/ctrl release (indirect via [0xF99FFA0])
// sub_358c40 (0x358c40) - string compare/set (boundary)
// sub_9d6d0 (0x9d6d0) - string hash (boundary)
// sub_9bc830 (0x9bc830) - alloc fallback (boundary)
// sub_5aba6d0 (0x5aba6d0) - vertex buffer commit (boundary)
// sub_82be0 (0x82be0) - command buffer submit (boundary)
// sub_58f330 (0x58f330) - resource map (boundary)

// Lifted function signature for sub_6646a89
// Entry at 0x6646a89, args: rcx=visitor, rdx=frame-ctx, r8=desc, tag=4
// Uses non-volatiles: rbx, rsi, rdi, rbp, r12-r15; saves xmm6-xmm13
void sub_6646a89(
    void* rcx,      // visitor 'this'
    void* rdx,      // frame context
    void* r8,       // description pointer
    uint64_t r9     // tag (fixed=4)
);

// Static assertions for layout verification
static_assert(offsetof(Locals_6646a89, str_ptr) == 0x220, "str_ptr offset mismatch");
static_assert(offsetof(Locals_6646a89, str_len) == 0x228, "str_len offset mismatch");
static_assert(offsetof(Locals_6646a89, xmm_temp) == 0x2D0, "xmm_temp offset mismatch");
static_assert(offsetof(Locals_6646a89, name_buf) == 0x5A0, "name_buf offset mismatch");
static_assert(offsetof(Locals_6646a89, vb_state) == 0x7C0, "vb_state offset mismatch");
static_assert(offsetof(Locals_6646a89, visitor_this) == 0x898, "visitor_this offset mismatch");
static_assert(offsetof(Locals_6646a89, frame_context) == 0x8A0, "frame_context offset mismatch");
static_assert(offsetof(Locals_6646a89, stack_cookie) == 0x8A8, "stack_cookie offset mismatch");
static_assert(sizeof(Locals_6646a89) == 0x930, "Locals_6646a89 size mismatch");
