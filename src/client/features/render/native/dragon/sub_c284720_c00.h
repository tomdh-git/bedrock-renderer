#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace native::dragon {

// Chunk c00 of sub_c284720 (size 0x2024): range 0xc284720..0xc2856e8 (part 1/2).
// Prologue, arg save, member/list construction, 9 heap allocations, 0x4120-byte
// pool init, temp build.  Heap calls reach the allocator through the vtable
// function pointer loaded into RAX before each `call qword ptr [0xF99FFA0]`
// (sub_eea6040 indirect-call guard, rule #74: we call RAX, never the slot).
// Direct calls 0xEEC5870 / 0xEEC5920 / 0xEEC5930 are IAT thunks that forward
// through data slots 0xF9A75A0 / 0xF9A75C8 / 0xF9A75C0; we read the pointer
// from the slot at call time and call it as a function pointer (rule #69).
//
// Live state is passed in ChunkState_c284720_c00; the step function is
// chunk_c284720_c00(state).  Documented in docs/functions/c284720.md section
// 'Chunk state'.
//
// Frame: original prologue push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x2F8;
// lea rbp,[rsp+0x80].  The frame image covers [rbp-0x80 .. rbp+0x300) = 0x380
// bytes; frame[kRbpOff + X] == memory at [rbp+X].

inline constexpr std::size_t kFrame_c284720_c00_size = 0x380;
inline constexpr std::size_t kRbp_c284720_c00_off = 0x80;  // rbp == frame + 0x80

static_assert(kFrame_c284720_c00_size == 0x380, "c284720 c00: frame size");
static_assert(kRbp_c284720_c00_off == 0x80, "c284720 c00: rbp offset in frame");

// rbp-relative slot offsets (value = offset from rbp) used by chunk c00.
inline constexpr std::ptrdiff_t kSlot_c284720_c00_a0save   = 0x240;  // [rbp+0x240] = saved a0 (rcx)
inline constexpr std::ptrdiff_t kSlot_c284720_c00_cookie   = 0x248;  // [rbp+0x248] = -2 sentinel
inline constexpr std::ptrdiff_t kSlot_c284720_c00_a0p28    = 0x210;  // [rbp+0x210] = a0+0x28
inline constexpr std::ptrdiff_t kSlot_c284720_c00_a0p20    = 0x1E8;  // [rbp+0x1E8] = a0+0x20 (r14 copy, live out)
inline constexpr std::ptrdiff_t kSlot_c284720_c00_a0p38    = 0x218;  // [rbp+0x218] = a0+0x38
inline constexpr std::ptrdiff_t kSlot_c284720_c00_list40   = 0x1F0;  // [rbp+0x1F0] = &a0+0x40 (live out)
inline constexpr std::ptrdiff_t kSlot_c284720_c00_list1D0  = 0x1F8;  // [rbp+0x1F8] = &a0+0x1D0 (live out)
inline constexpr std::ptrdiff_t kSlot_c284720_c00_flagECX  = 0x1A0;  // [rbp+0x1A0] = flag word ecx
inline constexpr std::ptrdiff_t kSlot_c284720_c00_flagDW   = 0x1A4;  // [rbp+0x1A4] = flag dword
inline constexpr std::ptrdiff_t kSlot_c284720_c00_list1D8  = 0x1A8;  // [rbp+0x1A8] = lea target (frame ptr)
inline constexpr std::ptrdiff_t kSlot_c284720_c00_zero1B8  = 0x1B8;  // [rbp+0x1B8] = 0
inline constexpr std::ptrdiff_t kSlot_c284720_c00_releaseR = 0xC8;   // [rbp+0xC8] = release result / 0
inline constexpr std::ptrdiff_t kSlot_c284720_c00_list2D8  = 0x198;  // [rbp+0x198] = &a0+0x2D8 (live out)
inline constexpr std::ptrdiff_t kSlot_c284720_c00_obj490   = 0x118;  // [rbp+0x118] = &rsi+0x490 (live out)
inline constexpr std::ptrdiff_t kSlot_c284720_c00_xmm0sv   = 0xD0;   // [rbp+0xD0] = xmm0 zero
inline constexpr std::ptrdiff_t kSlot_c284720_c00_releaseP = 0x50;   // [rbp+0x50] = lea rdx release ptr
inline constexpr std::ptrdiff_t kSlot_c284720_c00_xmm6save = 0x250;  // [rbp+0x250] = saved xmm6
inline constexpr std::ptrdiff_t kSlot_c284720_c00_xmm7save = 0x260;  // [rbp+0x260] = saved xmm7
inline constexpr std::ptrdiff_t kSlot_c284720_c00_a0p4a0 = 0x158;    // [rbp+0x158] = a0+0x4A0
inline constexpr std::ptrdiff_t kSlot_c284720_c00_obj110   = 0x120;  // [rbp+0x120] = &rsi+0x110
inline constexpr std::ptrdiff_t kSlot_c284720_c00_relDQ    = 0x228;  // [rbp+0x228] = release dq ptr
inline constexpr std::ptrdiff_t kSlot_c284720_c00_rel230   = 0x230;  // [rbp+0x230] = object ptr / scratch
inline constexpr std::ptrdiff_t kSlot_c284720_c00_288obj   = 0x238;  // [rbp+0x238] = 0x288-byte object ptr (live out)
inline constexpr std::ptrdiff_t kSlot_c284720_c00_obj10    = 0x220;  // [rbp+0x220] = &rsi+0x10 (live out)
inline constexpr std::ptrdiff_t kSlot_c284720_c00_rel1D8   = 0x1D8;  // [rbp+0x1D8] = release result / 0
inline constexpr std::ptrdiff_t kSlot_c284720_c00_rel88    = 0x88;   // [rbp+0x88] = release result / 0
inline constexpr std::ptrdiff_t kSlot_c284720_c00_a4       = 0x2E0;  // [rbp+0x2E0] = stack arg a4
inline constexpr std::ptrdiff_t kSlot_c284720_c00_a5       = 0x2E8;  // [rbp+0x2E8] = stack arg a5
inline constexpr std::ptrdiff_t kSlot_c284720_c00_a6       = 0x2F0;  // [rbp+0x2F0] = stack arg a6
inline constexpr std::ptrdiff_t kSlot_c284720_c00_str160   = 0x160;  // [rbp+0x160] = string temp / xmm0
inline constexpr std::ptrdiff_t kSlot_c284720_c00_str170   = 0x170;  // [rbp+0x170] = 0 / string
inline constexpr std::ptrdiff_t kSlot_c284720_c00_str178   = 0x178;  // [rbp+0x178] = sub_3c7b10 ptr
inline constexpr std::ptrdiff_t kSlot_c284720_c00_str180   = 0x180;  // [rbp+0x180] = xmm0 zero
inline constexpr std::ptrdiff_t kSlot_c284720_c00_str128   = 0x128;  // [rbp+0x128] = &rsi+0x1F8
inline constexpr std::ptrdiff_t kSlot_c284720_c00_str130   = 0x130;  // [rbp+0x130] = &rsi+0x218
inline constexpr std::ptrdiff_t kSlot_c284720_c00_str138   = 0x138;  // [rbp+0x138] = &rsi+0x230
inline constexpr std::ptrdiff_t kSlot_c284720_c00_str140   = 0x140;  // [rbp+0x140] = &rsi+0x250
inline constexpr std::ptrdiff_t kSlot_c284720_c00_str148   = 0x148;  // [rbp+0x148] = &rsi+0x260
inline constexpr std::ptrdiff_t kSlot_c284720_c00_str150   = 0x150;  // [rbp+0x150] = &rsi+0x270
inline constexpr std::ptrdiff_t kSlot_c284720_c00_eax108   = 0x108;  // [rbp+0x108] = eax temp
inline constexpr std::ptrdiff_t kSlot_c284720_c00_raxF8    = 0xF8;   // [rbp+0xF8] = rax temp
inline constexpr std::ptrdiff_t kSlot_c284720_c00_zeroF0   = 0xF0;   // [rbp+0xF0] = 0
inline constexpr std::ptrdiff_t kSlot_c284720_c00_raxE8    = 0xE8;   // [rbp+0xE8] = rax temp
inline constexpr std::ptrdiff_t kSlot_c284720_c00_rdiD8    = 0xD8;   // [rbp+0xD8] = rdi temp / object
inline constexpr std::ptrdiff_t kSlot_c284720_c00_rdx90    = 0x90;   // [rbp+0x90] = lea rdx release result
inline constexpr std::ptrdiff_t kSlot_c284720_c00_local58  = -0x58;  // [rbp-0x58] = lea rcx target

struct alignas(16) ChunkState_c284720_c00 {
    // Live registers (Microsoft x64 ABI on entry: RCX=a0, RDX=a1, R8=a2,
    // R9=a3; stack args a4=[rsp+0x20], a5=[rsp+0x28], a6=[rsp+0x30]).
    // Callee-saved registers are written before first read within the chunk.
    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rcx = 0;   // a0
    std::uintptr_t rdx = 0;   // a1
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t rbp = 0;   // == frame + kRbp_c284720_c00_off
    std::uintptr_t r8 = 0;    // a2
    std::uintptr_t r9 = 0;    // a3
    std::uintptr_t r10 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    alignas(16) std::uint8_t xmm6[16]{};
    alignas(16) std::uint8_t xmm7[16]{};
    alignas(16) std::uint8_t frame[kFrame_c284720_c00_size]{};

    // Address of [rbp+off] inside the frame image.
    std::uint8_t* slot(std::ptrdiff_t off) {
        return frame + kRbp_c284720_c00_off + off;
    }
    const std::uint8_t* slot(std::ptrdiff_t off) const {
        return frame + kRbp_c284720_c00_off + off;
    }
};

static_assert(offsetof(ChunkState_c284720_c00, rax) == 0x00, "c284720 c00: rax offset");
static_assert(offsetof(ChunkState_c284720_c00, rbx) == 0x08, "c284720 c00: rbx offset");
static_assert(offsetof(ChunkState_c284720_c00, rcx) == 0x10, "c284720 c00: rcx offset");
static_assert(offsetof(ChunkState_c284720_c00, rdx) == 0x18, "c284720 c00: rdx offset");
static_assert(offsetof(ChunkState_c284720_c00, rsi) == 0x20, "c284720 c00: rsi offset");
static_assert(offsetof(ChunkState_c284720_c00, rdi) == 0x28, "c284720 c00: rdi offset");
static_assert(offsetof(ChunkState_c284720_c00, rbp) == 0x30, "c284720 c00: rbp offset");
static_assert(offsetof(ChunkState_c284720_c00, r8) == 0x38, "c284720 c00: r8 offset");
static_assert(offsetof(ChunkState_c284720_c00, r9) == 0x40, "c284720 c00: r9 offset");
static_assert(offsetof(ChunkState_c284720_c00, r10) == 0x48, "c284720 c00: r10 offset");
static_assert(offsetof(ChunkState_c284720_c00, r12) == 0x50, "c284720 c00: r12 offset");
static_assert(offsetof(ChunkState_c284720_c00, r13) == 0x58, "c284720 c00: r13 offset");
static_assert(offsetof(ChunkState_c284720_c00, r14) == 0x60, "c284720 c00: r14 offset");
static_assert(offsetof(ChunkState_c284720_c00, r15) == 0x68, "c284720 c00: r15 offset");
static_assert(offsetof(ChunkState_c284720_c00, xmm6) == 0x70, "c284720 c00: xmm6 offset");
static_assert(offsetof(ChunkState_c284720_c00, xmm7) == 0x80, "c284720 c00: xmm7 offset");
static_assert(offsetof(ChunkState_c284720_c00, frame) == 0x90, "c284720 c00: frame offset");
static_assert(sizeof(ChunkState_c284720_c00) % 16 == 0, "c284720 c00: ChunkState size multiple of 16");
static_assert(alignof(ChunkState_c284720_c00) == 16, "c284720 c00: ChunkState alignment");

// Forward declarations of lift-set callees called by this chunk.
// sub_c29ae80: rcx = a0.  in-set lift callee (called with 1 arg at 0xc284760).
void sub_c29ae80(void* a1);
// sub_c287400: rcx = &[rbp-0x58], rdx = rdi (=a0+0x20 copy).  in-set lift callee.
void sub_c287400(void* a1, void* a2);
// sub_c28a920: rcx = r14 (&[rbp+0x1A8]).  in-set lift callee.
void sub_c28a920(void* a1);
// sub_c28f9c0: rcx = &a0+0x2D8, rdx = &[rbp-0x58], r8 = &[rbp+0x90].  in-set lift callee.
void sub_c28f9c0(void* a1, void* a2, void* a3);
// sub_e935700: rcx = pointer.  classified lift (auto-unresolved), forward-declared.
void sub_e935700(void* a1);

// Boundary callees (stl / crt / os / alloc).  Called with the live register
// arguments observed at each call site; return values are used only where the
// original reads them.
extern "C" void* sub_c2ab950(void* a1, void* a2);            // stl
extern "C" void* sub_e327a10(void* a1, void* a2, void* a3);  // stl
extern "C" void* sub_e32e200(void* a1, void* a2);            // stl
extern "C" void* sub_c2b0ad0(void* a1, void* a2, void* a3);  // stl
extern "C" void* sub_1995be0(void* a1, void* a2);            // stl
extern "C" void* sub_5a4c7c0(void* a1, void* a2);            // stl
extern "C" void  sub_eec6ed0(void* a1, void* a2, void* a3);  // crt

// Heap allocator: the vtable function pointer is loaded into RAX immediately
// before each `call qword ptr [0xF99FFA0]`; we call that pointer (rule #74,
// never sub_eea6040 / the slot itself).
using alloc_fn_t = void* (*)(void* allocator, std::uintptr_t size);
inline void* heap_alloc(void* allocator, std::uintptr_t size, void* rax_fn) {
    return reinterpret_cast<alloc_fn_t>(rax_fn)(allocator, size);
}
using release_fn_t = std::uintptr_t(*)(void*);
inline std::uintptr_t vtable_release(void* obj, void* rax_fn) {  // rax_fn(obj), returns rax
    return reinterpret_cast<release_fn_t>(rax_fn)(obj);
}

// IAT-slot calls: `call 0xEEC5870/920/930` each is a thunk `jmp qword ptr
// [slot]` (verified slots 0xF9A75A0 / 0xF9A75C8 / 0xF9A75C0).  Read the
// pointer from the slot at call time and call it as a function pointer with
// the live arguments (rule #69).
using slot_fn_t = void* (*)(void* a1, void* a2);
inline void* slot_call(std::uintptr_t imageBase, std::uintptr_t slotRva,
                       void* a1, void* a2) {
    return reinterpret_cast<slot_fn_t>(
        *reinterpret_cast<std::uintptr_t*>(imageBase + slotRva))(a1, a2);
}

// Refcount release helpers mirroring the original's `lock dec [obj+8]` /
// `lock dec [obj+0xC]` sequences followed by vtable[0] / vtable[8] calls
// through the `[0xF99FFA0]` indirect-call guard (rule #74: call the vtable
// function pointer, never the slot).  Helpers return the callee's rax because
// the original consumes it at a few sites (e.g. 0xc284b82).
inline std::uintptr_t call_vtable0(void* obj) {  // obj->vtable[0](obj)
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<release_fn_t>(vt[0])(obj);
}
inline std::uintptr_t call_vtable8(void* obj) {  // obj->vtable[8](obj)
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<release_fn_t>(vt[8])(obj);
}
inline std::uintptr_t call_vtable_at(void* obj, std::uintptr_t byte_off) {  // obj->vtable[byte_off/8](obj)
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<release_fn_t>(vt[byte_off / 8])(obj);
}
inline std::uintptr_t call_ptr(void* fn, void* obj) {  // fn(obj) — fn pointer read at call time
    return reinterpret_cast<release_fn_t>(fn)(obj);
}
inline std::uint32_t call_vcall2(void* obj, std::uint8_t dl) {  // obj->vtable[2](obj, dl)
    void** vt = *reinterpret_cast<void***>(obj);
    using fn_t = std::uint32_t(*)(void*, std::uint8_t);
    return reinterpret_cast<fn_t>(vt[2])(obj, dl);
}

// Signature of the assembled function (declaration only; body is chunk 1 of 2).
extern "C" void* sub_c284720(void* a0, void* a1, void* a2, void* a3,
                             void* a4, void* a5, void* a6);

// Step c00 of the assembled sub_c284720.
void chunk_c284720_c00(ChunkState_c284720_c00& s);

} // namespace native::dragon
