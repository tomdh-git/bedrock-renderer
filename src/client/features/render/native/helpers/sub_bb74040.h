// LIFT 0xbb74040 size 0x283d 1.26.62.01 sub_bb74040
#pragma once


namespace native::helpers {

// The original reads seventeen consecutive qwords from the incoming stack
// argument area at [entry_rsp+0x28 .. entry_rsp+0x78] (rbp+0x1160..rbp+0x11B0)
// and six matrix pointers from [entry_rsp+0x80 .. entry_rsp+0xA8]
// (rbp+0x11B8..rbp+0x11E0).  That is 21 arguments: four in registers and
// seventeen on the stack.
struct Sub_bb74040_StackArgs {
    uint8_t home[0x28];   // shadow space + return address for the callee's own frame
    void* p5;             // entry_rsp+0x28  rbp+0x1160
    uint8_t p6;           // entry_rsp+0x30  rbp+0x1168 (read with movzx)
    void* p7;             // entry_rsp+0x38  rbp+0x1170 (shared_ptr source)
    void* arg_struct;     // entry_rsp+0x40  rbp+0x1178 (0x120 byte input block)
    void* p9;             // entry_rsp+0x48  rbp+0x1180
    void* p10;            // entry_rsp+0x50  rbp+0x1188
    void* context;        // entry_rsp+0x58  rbp+0x1190 (render context -> rbx)
    void* p12;            // entry_rsp+0x60  rbp+0x1198
    void* p13;            // entry_rsp+0x68  rbp+0x11A0
    void* p14;            // entry_rsp+0x70  rbp+0x11A8
    void* p15;            // entry_rsp+0x78  rbp+0x11B0
    void* matrix16;       // entry_rsp+0x80  rbp+0x11B8
    void* matrix17;       // entry_rsp+0x88  rbp+0x11C0
    void* matrix18;       // entry_rsp+0x90  rbp+0x11C8
    void* matrix19;       // entry_rsp+0x98  rbp+0x11D0
    void* matrix20;       // entry_rsp+0xA0  rbp+0x11D8
    void* matrix21;       // entry_rsp+0xA8  rbp+0x11E0
};
static_assert(offsetof(Sub_bb74040_StackArgs, p5) == 0x28);
static_assert(offsetof(Sub_bb74040_StackArgs, p6) == 0x30);
static_assert(offsetof(Sub_bb74040_StackArgs, p7) == 0x38);
static_assert(offsetof(Sub_bb74040_StackArgs, arg_struct) == 0x40);
static_assert(offsetof(Sub_bb74040_StackArgs, context) == 0x58);
static_assert(offsetof(Sub_bb74040_StackArgs, matrix16) == 0x80);
static_assert(offsetof(Sub_bb74040_StackArgs, matrix21) == 0xA8);
static_assert(sizeof(Sub_bb74040_StackArgs) == 0xB0);

void sub_bb74040(void* a1, void* a2, void* a3, void* a4,
                            void* a5, uint8_t a6, void* a7, void* a8,
                            void* a9, void* a10, void* a11, void* a12,
                            void* a13, void* a14, void* a15, void* a16,
                            void* a17, void* a18, void* a19, void* a20,
                            void* a21);

// Lifted callees (direct C++ calls; declarations match the observed use).
void sub_567c8b0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);
void sub_e86b370(void* a1, void* a2, void* a3);
void sub_c4bba0(void* out, void* begin, void* end, void* key);
void sub_5679db0(void* a1, void* a2, void* a3);
void sub_56b8630(void* a1, void* count, void* begin, void* end);
void* sub_e869ff0(void* dst, void* src);
void* sub_bc2be20(void* dst, void* src);
void sub_76a8a0(void* dst, void* src);
void sub_bc2bca0(void* self);
void* sub_bc2c040(void* a1, void* a2, void* a3, void* a4);
void sub_568ad40(void* dst, void* src);
void sub_568c420(void* self, void* src);
void sub_568cb30(void* self, void* src);
void sub_5693a80(void* self, void* src);
void sub_56939c0(void* self, void* src);
void sub_7a7870(void* a1, void* a2, void* a3);
void sub_5668ac0(void* a1, void* a2, void* a3);

// Layout constants used by the lifted body.  The frame is addressed exactly
// like the original's rbp-relative locals, so these stay RVA literals.
constexpr uint32_t kFrameSize = 0x1178;   // sub rsp,0x1178
constexpr uint32_t kSavedXmm6 = 0x1050;   // [rbp+0x1050] .. [rbp+0x10E0]
constexpr uint32_t kSavedXmm15 = 0x10E0;
constexpr uint32_t kGSCookie = 0x1048;    // qword -2 sentinel
constexpr uint32_t kArgStruct = 0x1178;   // incoming argument block (argument 8)
constexpr uint32_t kOutSharedPtr = 0xF50;
constexpr uint32_t kScratchString = 0x880;
constexpr uint32_t kPassString = 0x888;

constexpr uint32_t kRenderCtx = 0x1190;

} // namespace native::helpers
