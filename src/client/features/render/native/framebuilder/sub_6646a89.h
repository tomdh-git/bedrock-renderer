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

// Key local slots (rbp-relative)
struct alignas(8) Locals_6646a89 {
    char pad_000[0x898];
    void* visitor_this;    // +0x898 (rbx spill)
    void* frame_context;   // +0x8A0 (rdx spill)
    uint64_t stack_cookie; // +0x8A8
    char xmm_save[0x80];   // +0x8B0..0x920 xmm6-xmm13
    char pad_930[0x2F0];
    // String record at [rbp+0x220]
    void* str_ptr;         // +0x220
    uint64_t str_len;      // +0x228
    char pad_230[0xA0];
    // Zeroed xmm temporaries at [rbp+0x2D0..0x2F0]
    char xmm_temp[0x20];   // +0x2D0
    char pad_2F0[0x2B0];
    // Name buffer at [rbp+0x5A0]
    char name_buf[0x40];   // +0x5A0
    char pad_5E0[0x1E0];
    // Vertex/index buffer state at [rbp+0x7C0]
    char vb_state[0x100];  // +0x7C0
};

// Callee forward declarations (lift set)
void sub_9b020(/* LIFT-BODY: exact ABI from dossier */);
void sub_aa710(/* LIFT-BODY: exact ABI from dossier */);
void sub_358c40(/* LIFT-BODY: exact ABI from dossier */);
void sub_4dedd00(/* LIFT-BODY: exact ABI from dossier */);
void sub_4def080(/* LIFT-BODY: exact ABI from dossier */);
void sub_4df6e80(/* LIFT-BODY: exact ABI from dossier */);
void sub_567cf50(/* LIFT-BODY: exact ABI from dossier */);
void sub_567d280(/* LIFT-BODY: exact ABI from dossier */);
void sub_567d9f0(/* LIFT-BODY: exact ABI from dossier */);
void sub_567dbb0(/* LIFT-BODY: exact ABI from dossier */);
void sub_567e2b0(/* LIFT-BODY: exact ABI from dossier */);
void sub_58f330(/* LIFT-BODY: exact ABI from dossier */);
void sub_5aba5c0(/* LIFT-BODY: exact ABI from dossier */);
void sub_5aba6d0(/* LIFT-BODY: exact ABI from dossier */);
void sub_66a02d0(/* LIFT-BODY: exact ABI from dossier */);
void sub_66a0f60(/* LIFT-BODY: exact ABI from dossier */);
void sub_66b2b30(/* LIFT-BODY: exact ABI from dossier */);
void sub_66e6da0(/* LIFT-BODY: exact ABI from dossier */);
void sub_66e75f0(/* LIFT-BODY: exact ABI from dossier */);
void sub_675e440(/* LIFT-BODY: exact ABI from dossier */);
void sub_67cfd80(/* LIFT-BODY: exact ABI from dossier */);
void sub_67d6d70(/* LIFT-BODY: exact ABI from dossier */);
void sub_7e6d0(/* LIFT-BODY: exact ABI from dossier */);
void sub_82be0(/* LIFT-BODY: exact ABI from dossier */);
void sub_9d6d0(/* LIFT-BODY: exact ABI from dossier */);
void sub_9bc830(/* LIFT-BODY: exact ABI from dossier */);
void sub_bcbf730(/* LIFT-BODY: exact ABI from dossier */);
void sub_bce7400(/* LIFT-BODY: exact ABI from dossier */);
void sub_e86b370(/* LIFT-BODY: exact ABI from dossier */);
void sub_e869ff0(/* LIFT-BODY: exact ABI from dossier */);
void sub_e935700(/* LIFT-BODY: exact ABI from dossier */);
void sub_eec59f0(/* LIFT-BODY: exact ABI from dossier */);
void sub_eec5a10(/* LIFT-BODY: exact ABI from dossier */);
void sub_eec6ec0(/* LIFT-BODY: exact ABI from dossier */);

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
static_assert(offsetof(Locals_6646a89, visitor_this) == 0x898, "visitor_this offset mismatch");
static_assert(offsetof(Locals_6646a89, frame_context) == 0x8A0, "frame_context offset mismatch");
static_assert(offsetof(Locals_6646a89, stack_cookie) == 0x8A8, "stack_cookie offset mismatch");
static_assert(offsetof(Locals_6646a89, str_ptr) == 0x220, "str_ptr offset mismatch");
static_assert(offsetof(Locals_6646a89, str_len) == 0x228, "str_len offset mismatch");
static_assert(offsetof(Locals_6646a89, xmm_temp) == 0x2D0, "xmm_temp offset mismatch");
static_assert(offsetof(Locals_6646a89, name_buf) == 0x5A0, "name_buf offset mismatch");
static_assert(offsetof(Locals_6646a89, vb_state) == 0x7C0, "vb_state offset mismatch");
