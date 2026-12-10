#pragma once
// LIFT 0x539b7c0 size 0x1c00 1.26.62.01 insert<BlockSelectionOverlayBlockEntity>


namespace native {

// Stack frame of sub_539b7c0.
// Prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx (8 qwords = 0x40),
//           sub rsp,0x638, lea rbp,[rsp+0x80].
// Locals live at rbp-0x80 .. rbp+0x638; the pushed registers occupy
// rbp-0x80 .. rbp-0x40, so the whole frame is 0x80 + 0x638 = 0x6B8 bytes.
constexpr size_t kSavedRegBytes_539b7c0 = 0x80;
constexpr size_t kLocalBytes_539b7c0    = 0x638;
constexpr size_t kFrameBytes_539b7c0    = 0x6B8;

struct Frame_539b7c0 {
    uint8_t bytes[kFrameBytes_539b7c0];
};

static_assert(sizeof(Frame_539b7c0) == kFrameBytes_539b7c0, "Frame size mismatch");
static_assert(kSavedRegBytes_539b7c0 + kLocalBytes_539b7c0 == kFrameBytes_539b7c0,
              "saved registers + locals must fill the frame");

// Data addresses referenced by the function. A load from one of these stays a
// load at native::imageBase() + rva; the value in the file is never baked in.
namespace data {
    constexpr uintptr_t F99FFA0      = 0xF99FFA0;      // guard dispatch slot
    constexpr uintptr_t F9A8C78      = 0xF9A8C78;      // abort slot
    constexpr uintptr_t F0FFAA0      = 0xF0FFAA0;      // xmm constant
    constexpr uintptr_t F246F70      = 0xF246F70;      // xmm constant
    constexpr uintptr_t EF3F050      = 0xEF3F050;      // xorps constant
    constexpr uintptr_t F13A710      = 0xF13A710;      // pand mask
    constexpr uintptr_t F114AE0      = 0xF114AE0;      // paddd constant
    constexpr uintptr_t F0FF220      = 0xF0FF220;      // paddd constant
    constexpr uintptr_t F0BCBF8      = 0xF0BCBF8;      // xmm constant
    constexpr uintptr_t F249CB8      = 0xF249CB8;      // jump table 1
    constexpr uintptr_t F249D20      = 0xF249D20;      // jump table 2
    constexpr uintptr_t F249D30      = 0xF249D30;      // jump table 3
    constexpr uintptr_t F249D10      = 0xF249D10;      // jump table 4
    constexpr uintptr_t F2497F0      = 0xF2497F0;      // data pointer
    constexpr uintptr_t F5AFB66      = 0xF5AFB66;      // "Untagged Tessellator Mesh"
    constexpr uintptr_t F52E07A      = 0xF52E07A;      // "FrameBuilder - Insert"
    constexpr uintptr_t F153A10      = 0xF153A10;      // vtable pointer
    constexpr uintptr_t F17AD10      = 0xF17AD10;      // vtable pointer
    constexpr uintptr_t EFCC480      = 0xEFCC480;      // vtable pointer
    constexpr uintptr_t EFCC490      = 0xEFCC490;      // vtable pointer
    constexpr uintptr_t EFCF810      = 0xEFCF810;      // vtable pointer
    constexpr uintptr_t DATA_128C4FD0 = 0x128C4FD0;
    constexpr uintptr_t DATA_128C5030 = 0x128C5030;
    constexpr uintptr_t DATA_128C5038 = 0x128C5038;
    constexpr uintptr_t DATA_128C5040 = 0x128C5040;
    constexpr uintptr_t DATA_128C5048 = 0x128C5048;
    constexpr uintptr_t DATA_129FB490 = 0x129FB490;
    constexpr uintptr_t DATA_129FB478 = 0x129FB478;
    constexpr uintptr_t DATA_129FB468 = 0x129FB468;
    constexpr uintptr_t DATA_129B62C0 = 0x129B62C0;
    constexpr uintptr_t DATA_129B5BA0 = 0x129B5BA0;
    constexpr uintptr_t DATA_12968458 = 0x12968458;
    constexpr uintptr_t DATA_129AFCA8 = 0x129AFCA8;
    constexpr uintptr_t DATA_12968190 = 0x12968190;
    constexpr uintptr_t DATA_129C1210 = 0x129C1210;
    constexpr uintptr_t DATA_129C71D0 = 0x129C71D0;
    constexpr uintptr_t DATA_129C7308 = 0x129C7308;
    constexpr uintptr_t DATA_128767C8 = 0x128767C8;
    constexpr uintptr_t DATA_1244FD00 = 0x1244FD00;
    constexpr uintptr_t DATA_12938BDC = 0x12938BDC;
    constexpr uintptr_t DATA_12938BEC = 0x12938BEC;
    constexpr uintptr_t DATA_12938BFC = 0x12938BFC;
    constexpr uintptr_t DATA_12938C0C = 0x12938C0C;
    constexpr uintptr_t DATA_1233E1A8 = 0x1233E1A8;
} // namespace data

// Full signature: rcx, rdx, r8, r9 plus two stack arguments at [rbp+0x620] and
// [rbp+0x630] (the fifth and sixth parameters of the x64 call).
using sub_539b7c0_fn = void(*)(
    void* rcx,        // a1: BlockSelectionOverlayBlockEntity* (this)
    void* rdx,        // a2: BlockSource*
    void* r8,         // a3: BlockPos const*
    void* r9,         // a4: Block const*
    void* stack_a5,   // [rbp+0x620]: Actor*
    void* stack_a6    // [rbp+0x630]: sixth parameter
);

// Forward declarations for callees in the lift set.
void sub_3853770(void* rcx, void* rdx);
void sub_4df0440(void* rcx);
void sub_3b2020(void* rcx);
void sub_5353600(void* rcx, void* rdx, void* r8, void* r9);
void sub_31f83d0(void* rcx, void* rdx, void* r8, void* r9, uint32_t stack_20);
void sub_3165620(void* rcx);
void sub_681b6d0(void* rcx, void* rdx, void* r8, uint8_t stack_20);
void sub_6a3a660(void* rcx, void* r8);
void sub_5ad6da0(void* rcx, void* rdx, void* r8, void* r9, void* stack_20);
void sub_6add4f0(void* rcx, void* rdx);
void sub_6adb8b0(void* rcx, void* rdx);
void sub_6adfe20(void* rcx, void* rdx, void* r8);
void sub_aa6580(void* rcx, void* rdx, void* r8);
void sub_2fd4210(void* rcx, void* rdx, void* r8, void* r9, uint8_t stack_20, void* stack_28, void* stack_30);
void sub_53d3fd0(void* rcx, void* rdx, void* r8, void* r9);
void sub_68b5ee0(void* rcx, void* rdx, void* r8, void* r9);
void sub_68b9bf0(void* rcx, void* rdx, void* r8);
void sub_68bb9a0(void* rcx, void* rdx, void* r8, void* r9, void* stack_20, uint8_t stack_28);
void sub_4dea990(void* rcx);
void sub_4dfb470(void* rcx);
void sub_668d990(void* rcx, void* rdx, void* r8, void* r9, void* stack_20, void* stack_28, void* stack_30, uint16_t stack_38, void* stack_40, void* stack_48);
uint8_t sub_39a7d40(void* rcx, void* rdx, void* r8, void* r9);
void sub_aaa6e0(void* rcx);
void sub_aaa420(void* rcx);
void sub_5418de0(void* rcx, void* rdx, uint32_t r8d, void* r9, uint16_t stack_20);

void sub_6a5e8f0(void* rcx, void* rdx, void* r8, void* r9, void* stack_20);

void sub_539b7c0(void* rcx, void* rdx, void* r8, void* r9, void* stack_a5, uint8_t stack_a6, uint8_t stack_a7);

// Boundary callees (resolved through the native boundary table at runtime).
namespace boundary {
    inline void refcount_addref(void* rcx) { Boundary<void, void*>{"0xEEA6040"}(rcx); }
    inline void refcount_release(void* rcx) { Boundary<void, void*>{"0xEEA6040"}(rcx); }
    inline void lock_inc_global(void* rcx) { Boundary<void, void*>{"0xE943178"}(rcx); }
    inline void lock_dec_global(void* rcx) { Boundary<void, void*>{"0xE94319C"}(rcx); }
    inline void memset_like(void* rcx, uint32_t r8d, uint8_t dl) { Boundary<void, void*, uint32_t, uint8_t>{"0xEEC6ED0"}(rcx, r8d, dl); }
    inline void allocator_free(void* rcx, uint32_t edx) { Boundary<void, void*, uint32_t>{"0xE935700"}(rcx, edx); }
    inline void profiler_begin(void* rcx) { Boundary<void, void*>{"0xE935740"}(rcx); }
    inline void profiler_end(void* rcx) { Boundary<void, void*>{"0xE938CB0"}(rcx); }
    inline void profiler_end_alt(void* rcx) { Boundary<void, void*>{"0xE938D70"}(rcx); }
    inline void profiler_other(void* rcx) { Boundary<void, void*>{"0xE938D30"}(rcx); }
    inline void debug_draw(void* rcx, void* rdx, void* r8) { Boundary<void, void*, void*, void*>{"0x77A2500"}(rcx, rdx, r8); }
    inline void debug_log(void* rcx, void* rdx, uint8_t r8, void* r9, uint32_t stack_20, void* stack_28) { Boundary<void, void*, void*, uint8_t, void*, uint32_t, void*>{"0x2FE330"}(rcx, rdx, r8, r9, stack_20, stack_28); }
    inline void related_539dd40(void* rcx) { Boundary<void, void*>{"0x539DD40"}(rcx); }
    inline void related_539d7f0(void* rcx) { Boundary<void, void*>{"0x539D7F0"}(rcx); }
    inline void related_539d8c0(void* rcx, void* rdx, void* r8, void* r9, void* stack_20, void* stack_28) { Boundary<void, void*, void*, void*, void*, void*, void*>{"0x539D8C0"}(rcx, rdx, r8, r9, stack_20, stack_28); }
    inline void* allocator_alloc(void* rcx) { return Boundary<void*, void*>{"0x9BC830"}(rcx); }
    inline void debug_other(void* rcx) { Boundary<void, void*>{"0x39A84F0"}(rcx); }
    inline void seh_abort() { Boundary<void>{"0xF9A8C78"}(); }
}

} // namespace native
