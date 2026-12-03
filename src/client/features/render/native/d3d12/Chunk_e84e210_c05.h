#pragma once
// LIFT 0xe84e210 size 0x607f 1.26.62.01 RendererContextD3D12::RTX_slot_64
// CHUNK 0xe854210..0xe85428f
// Chunk 6/6: epilogue (0x7f bytes). Live state at entry: rbp,rbx,rsi,rdi,r12,r13,r14,r15 + full stack frame.
// Calls: 0xe854213 call r10 -> sub_e8542d0 (lifted), 0xe854274 call [0xF99FFA0] -> CFG guard thunk (jmp rax), target in RAX from vtable[0x90].
// Documented in docs/functions/e84e210.md section 'Chunk state' (chunk c05).

#include <cstddef>
#include <cstdint>

namespace native {
namespace d3d12 {

// Forward declarations for lifted callees
void sub_e8542d0(void* rcx, void* rdx, void* r8, uint32_t* r9);

// Layout constants for frame offsets used in this chunk (relative to rbp = frame base)
constexpr std::ptrdiff_t kFrameSize = 0xAC8;
constexpr std::ptrdiff_t kStackCookieOffset = 0xA40;  // qword at [rbp+0xA40] = -2
constexpr std::ptrdiff_t kSavedR8Offset = 0xA28;      // saved r8 (arg2) at [rbp+0xA28]
constexpr std::ptrdiff_t kSavedR9DerefOffset = 0xA20; // saved rax from r9 deref at [rbp+0xA20]
constexpr std::ptrdiff_t kSavedEbxOffset = 0xA18;     // saved rax (from ebx) at [rbp+0xA18]

// Context field offsets (from rsi = RendererContextD3D12*)
constexpr std::ptrdiff_t kCtxField_415E670 = 0x415E670; // qword read at 0xe854217
constexpr std::ptrdiff_t kCtxField_415E654 = 0x415E654; // dword read at 0xe854223, 0xe85422b
constexpr std::ptrdiff_t kCtxField_415E640 = 0x415E640; // dword read at 0xe854231
constexpr std::ptrdiff_t kCtxField_415E64C = 0x415E64C; // dword read at 0xe85423a
constexpr std::ptrdiff_t kCtxField_415E660 = 0x415E660; // qword read at 0xe854241
constexpr std::ptrdiff_t kCtxField_408 = 0x408;         // qword read at 0xe854252
constexpr std::ptrdiff_t kCtxField_418E850 = 0x418E850; // qword read at 0xe854259
// rsi add 0x418E858 at 0xe854260 (advances context pointer for call)

// Vtable call: [rcx] -> [rax+0x90] at 0xe854267, 0xe85426a

// Live state passed into the chunk step function for chunk 0xe854210..0xe85428f
struct ChunkState_e84e210_c05 {
    // Non-volatile registers live across the chunk boundary (per TSV)
    void* rbp = nullptr;
    void* rbx = nullptr;
    void* rsi = nullptr;   // RendererContextD3D12* (context pointer)
    void* rdi = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;

    // Volatile registers used in chunk (live at entry)
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;   // holds sub_e8542d0 function pointer
    void* r11 = nullptr;

    // Stack frame (modelled as byte array; size 0xAC8 + 0xA40+8 for cookie)
    // Only the slots this chunk reads/writes are accessed directly.
    // Frame base is at state->rbp. We'll use pointer arithmetic on rsi/rsp.
    // For simplicity, we don't model the full frame here; the step function
    // operates on the live register state.
};

// Static asserts for layout constants
static_assert(kFrameSize == 0xAC8, "frame size 0xAC8");
static_assert(kStackCookieOffset == 0xA40, "stack cookie at rbp+0xA40");
static_assert(kSavedR8Offset == 0xA28, "saved r8 at rbp+0xA28");
static_assert(kSavedR9DerefOffset == 0xA20, "saved r9 deref at rbp+0xA20");
static_assert(kSavedEbxOffset == 0xA18, "saved ebx at rbp+0xA18");
static_assert(kCtxField_415E670 == 0x415E670, "ctx field 0x415E670");
static_assert(kCtxField_415E654 == 0x415E654, "ctx field 0x415E654");
static_assert(kCtxField_415E640 == 0x415E640, "ctx field 0x415E640");
static_assert(kCtxField_415E64C == 0x415E64C, "ctx field 0x415E64C");
static_assert(kCtxField_415E660 == 0x415E660, "ctx field 0x415E660");
static_assert(kCtxField_408 == 0x408, "ctx field 0x408");
static_assert(kCtxField_418E850 == 0x418E850, "ctx field 0x418E850");
static_assert(sizeof(void*) == 8, "pointer size 8");

// Step function declaration
void chunk_e84e210_c05_step(ChunkState_e84e210_c05* state);

} // namespace d3d12
} // namespace native