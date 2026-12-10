#pragma once


namespace native::dragon {

// GraphicsTasks object layout for sub_c25f960 (Wait for previous frame)
// Offsets observed in disassembly of [0xc25f960, 0xc25fbb1), Minecraft Windows 1.26.62.01.
#pragma pack(push, 1)
struct GraphicsTasks_WaitForPreviousFrame {
    std::uint8_t pad0x00[0x8];
    std::uint32_t mode;           // +0x08: u32 R (0xc25fa7b:R cmp dword ptr [rsi+8],1)
    std::uint8_t pad0x0c[0x7c];   // +0x0c..+0x87
    void* futureA_ptr;            // +0x88: void* R (0xc25f9d5:R, 0xc25fa10:R)
    void* futureA_ctrl;           // +0x90: void* R/W (0xc25f9f5:R, 0xc25fa01:W lock inc, 0xc25fa8d:R, 0xc25faa0:W lock dec)
    void* futureB_ptr;            // +0x98: void* R (0xc25fa2c:R, 0xc25fa61:R)
    void* futureB_ctrl;           // +0xa0: void* R/W (0xc25fa3f:R, 0xc25fa4b:W lock inc, 0xc25facb:R, 0xc25fade:W lock dec)
};
#pragma pack(pop)

static_assert(offsetof(GraphicsTasks_WaitForPreviousFrame, mode) == 0x8, "GraphicsTasks_WaitForPreviousFrame mode offset");
static_assert(offsetof(GraphicsTasks_WaitForPreviousFrame, futureA_ptr) == 0x88, "GraphicsTasks_WaitForPreviousFrame futureA_ptr offset");
static_assert(offsetof(GraphicsTasks_WaitForPreviousFrame, futureA_ctrl) == 0x90, "GraphicsTasks_WaitForPreviousFrame futureA_ctrl offset");
static_assert(offsetof(GraphicsTasks_WaitForPreviousFrame, futureB_ptr) == 0x98, "GraphicsTasks_WaitForPreviousFrame futureB_ptr offset");
static_assert(offsetof(GraphicsTasks_WaitForPreviousFrame, futureB_ctrl) == 0xa0, "GraphicsTasks_WaitForPreviousFrame futureB_ctrl offset");
static_assert(sizeof(GraphicsTasks_WaitForPreviousFrame) >= 0xa8, "GraphicsTasks_WaitForPreviousFrame sizeof lower bound");

// Forward declarations for lifted callees
namespace helpers {
uintptr_t sub_c25f700(void* self, void* a1); // 0xc25f700
void sub_c25fc50(void* thisPtr);             // 0xc25fc50 (GraphicsTasks Execute)
uintptr_t sub_2fe330(void* a0, const void* a1, std::uint32_t a2, void* a3, std::uint32_t a4, void* a5); // 0x2fe330
bool sub_39a7d40(void* self, void* out, void* src); // 0x39a7d40
void sub_77a2500(void* a1, void* a2, void* a3); // 0x77a2500
} // namespace helpers

// Boundary callees (class os, listed in docs/data/native_boundary.tsv)
namespace boundary {
void sub_e938cb0(void* rcx); // 0xe938cb0: TLS guard enter
void sub_e935740(void* rcx); // 0xe935740: TLS guard mark
void sub_e938d70(void* rcx); // 0xe938d70: TLS guard leave
} // namespace boundary

// STL boundary: shared_ptr control block query (is complete)
void* sub_76ee90(void* ctrl); // 0x76ee90: returns bool in al

// Shared_ptr control block vtable disposal (indirect through [0xF99FFA0] = sub_eea6040 guard)
// The actual function pointers are loaded from the control block's vtable at call time.
// Slot 0 (vtable+0): dispose/destructor
// Slot 1 (vtable+8): deallocate
// We model this by loading the function pointer from the vtable and calling it.

// Lifted function signature (x64 Microsoft ABI, this = RCX). Returns void.
void sub_c25f960(GraphicsTasks_WaitForPreviousFrame* thisPtr);

} // namespace native::dragon