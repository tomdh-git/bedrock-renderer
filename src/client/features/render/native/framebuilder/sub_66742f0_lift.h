#pragma once

// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// Unified header for the complete lifted function 0x66742f0


namespace native {

// Frame layout constants
constexpr size_t FRAME_HOME_SIZE = 0x80;
constexpr size_t FRAME_STACK_ALLOC = 0x5B8;
constexpr size_t FRAME_TOTAL_SIZE = FRAME_HOME_SIZE + FRAME_STACK_ALLOC; // 0x638

constexpr size_t FRAME_XMM_SAVE_BASE = 0x490;    // [rbp+0x490..0x520] saved xmm6-xmm15
constexpr size_t FRAME_STACK_COOKIE = 0x488;     // [rbp+0x488] cookie/guard
constexpr size_t FRAME_XMM_TEMP = 0x200;         // [rbp+0x200] xmm temporary
constexpr size_t FRAME_PARAM_BLOCKS = 0x204;     // [rbp+0x204..0x3D8] per-case parameter blocks
constexpr size_t FRAME_LARGE_PARAM = 0x3A0;      // [rbp+0x3A0] large parameter struct
constexpr size_t FRAME_MATRIX = 0x430;           // [rbp+0x430..0x470] matrix storage
constexpr size_t FRAME_FLAG_BYTE = 0x470;        // [rbp+0x470] flag byte

static_assert(FRAME_TOTAL_SIZE == 0x638, "frame layout must cover every referenced offset");
static_assert(FRAME_TOTAL_SIZE >= 0x530, "frame too small for referenced slots");

// Jump table RVAs
constexpr uintptr_t JT_MAIN_DISPATCH = 0xF2BF520;    // 8 entries, cases 0-7
constexpr uintptr_t JT_CASE_0423_SUB = 0xF2BF590;    // 4 entries, case 0/4/2/3 sub-dispatch
constexpr uintptr_t JT_CASE_7_SUB = 0xF2BF5C0;       // 4 entries, case 7 sub-dispatch
constexpr uintptr_t JT_CASE_6_SUB = 0xF2BF570;       // 4 entries, case 6 sub-dispatch
constexpr uintptr_t JT_CASE_1_SUB = 0xF2BF620;       // 4 entries, case 1 sub-dispatch
constexpr uintptr_t JT_CASE_5_SUB = 0xF2BF650;       // 4 entries, case 5 sub-dispatch

// Data RVAs
constexpr uintptr_t DATA_F5A123A = 0xF5A123A;   // "EditorBlockVolumeHull" (len 0x15)
constexpr uintptr_t DATA_F5D0DB9 = 0xF5D0DB9;   // "EditorBlockVolumeWireframe" (len 0x1A)
constexpr uintptr_t DATA_F0A4080 = 0xF0A4080;   // Vector constant
constexpr uintptr_t DATA_F99FFA0 = 0xF99FFA0;   // VTable slot for shared_ptr release
constexpr uintptr_t DATA_128767C8 = 0x128767C8; // Thread-local index
constexpr uintptr_t DATA_129CA5E0 = 0x129CA5E0; // Version/check value

constexpr uintptr_t DATA_129F8BD0 = 0x129F8BD0; // Case 4 version
constexpr uintptr_t DATA_129F8B28 = 0x129F8B28; // Case 2 version
constexpr uintptr_t DATA_129F8B60 = 0x129F8B60; // Case 3 version
constexpr uintptr_t DATA_129F8C40 = 0x129F8C40; // Case 7 version
constexpr uintptr_t DATA_129F8B98 = 0x129F8B98; // Case 1 version
constexpr uintptr_t DATA_129F8C08 = 0x129F8C08; // Case 5 version
constexpr uintptr_t DATA_129F8C78 = 0x129F8C78; // Case 6 version

constexpr uintptr_t DATA_129F8BE0 = 0x129F8BE0; // Case 4 path version
constexpr uintptr_t DATA_129F8BF0 = 0x129F8BF0; // Case 4 path version
constexpr uintptr_t DATA_129F8B18 = 0x129F8B18; // Case 2/3 string
constexpr uintptr_t DATA_129F8B50 = 0x129F8B50; // Case 3 string
constexpr uintptr_t DATA_129F8B38 = 0x129F8B38; // Case 2 path version
constexpr uintptr_t DATA_129F8B48 = 0x129F8B48; // Case 2 path version
constexpr uintptr_t DATA_129F8B70 = 0x129F8B70; // Case 3 path version
constexpr uintptr_t DATA_129F8B80 = 0x129F8B80; // Case 3 path version
constexpr uintptr_t DATA_129F8B88 = 0x129F8B88; // Case 1 string
constexpr uintptr_t DATA_129F8BA8 = 0x129F8BA8; // Case 1 path version
constexpr uintptr_t DATA_129F8BB8 = 0x129F8BB8; // Case 1 path version
constexpr uintptr_t DATA_129F8C30 = 0x129F8C30; // Case 7 string
constexpr uintptr_t DATA_129F8C50 = 0x129F8C50; // Case 7 path version
constexpr uintptr_t DATA_129F8C60 = 0x129F8C60; // Case 7 path version
constexpr uintptr_t DATA_129F8BF8 = 0x129F8BF8; // Case 5/6 string
constexpr uintptr_t DATA_129F8C68 = 0x129F8C68; // Case 6 string

constexpr uintptr_t DATA_EFD32F0 = 0xEFD32F0;   // Double constant
constexpr uintptr_t DATA_EFD3400 = 0xEFD3400;   // Float[4] constant
constexpr uintptr_t DATA_F0A40C0 = 0xF0A40C0;   // Float[4] constant
constexpr uintptr_t DATA_EF5EAAC = 0xEF5EAAC;   // Float constant
constexpr uintptr_t DATA_EEC8060 = 0xEEC8060;   // Float constant
constexpr uintptr_t DATA_EEE7C00 = 0xEEE7C00;   // Float constant
constexpr uintptr_t DATA_EF40D2C = 0xEF40D2C;   // Float[4] constant
constexpr uintptr_t DATA_EF40D30 = 0xEF40D30;   // Float[4] constant
constexpr uintptr_t DATA_F0A9550 = 0xF0A9550;   // Double constant

constexpr uintptr_t DATA_129F8BC0 = 0x129F8BC0; // String for case 4
constexpr uintptr_t DATA_129F8BD8 = 0x129F8BD8; // Key for uniform lookup
constexpr uintptr_t DATA_129F8BE8 = 0x129F8BE8; // Key for uniform lookup
constexpr uintptr_t DATA_129F8C10 = 0x129F8C10; // Key for uniform lookup
constexpr uintptr_t DATA_129F8C20 = 0x129F8C20; // Key for uniform lookup
constexpr uintptr_t DATA_129F8B30 = 0x129F8B30; // Key for uniform lookup
constexpr uintptr_t DATA_129F8B40 = 0x129F8B40; // Key for uniform lookup
constexpr uintptr_t DATA_129F8B68 = 0x129F8B68; // Key for uniform lookup
constexpr uintptr_t DATA_129F8B78 = 0x129F8B78; // Key for uniform lookup
constexpr uintptr_t DATA_129F8CA0 = 0x129F8CA0; // Version check
constexpr uintptr_t DATA_129F8CB0 = 0x129F8CB0; // Version check

// Helper for unaligned frame access
inline uint8_t  ld1(const void* p) { uint8_t v;  std::memcpy(&v, p, 1); return v; }
inline uint16_t ld2(const void* p) { uint16_t v; std::memcpy(&v, p, 2); return v; }
inline uint32_t ld4(const void* p) { uint32_t v; std::memcpy(&v, p, 4); return v; }
inline uint64_t ld8(const void* p) { uint64_t v; std::memcpy(&v, p, 8); return v; }
inline float    ld4f(const void* p) { float v; std::memcpy(&v, p, 4); return v; }
inline __m128   ld16(const void* p) { __m128 v;  std::memcpy(&v, p, 16); return v; }
inline void st1(void* p, uint8_t v)  { std::memcpy(p, &v, 1); }
inline void st2(void* p, uint16_t v) { std::memcpy(p, &v, 2); }
inline void st4(void* p, uint32_t v) { std::memcpy(p, &v, 4); }
inline void st4f(void* p, float v)   { std::memcpy(p, &v, 4); }
inline void st8(void* p, uint64_t v) { std::memcpy(p, &v, 8); }
inline void st16(void* p, __m128 v)  { std::memcpy(p, &v, 16); }

// Shared pointer helpers
inline void inc_strong(void* object) {
    if (!object) return;
    auto* rc = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 8);
    rc->fetch_add(1, std::memory_order_seq_cst);
}

inline void call_vslot(void* object, size_t slot) {
    using Fn = void (*)(void*);
    void** vtbl = *reinterpret_cast<void***>(object);
    Fn fn = reinterpret_cast<Fn>(vtbl[slot]);
    fn(object);
}

inline void release_block(void* object) {
    if (!object) return;
    auto* strong = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 8);
    if (strong->fetch_sub(1, std::memory_order_seq_cst) != 1) return;
    call_vslot(object, 0);
    auto* weak = reinterpret_cast<std::atomic<uint32_t>*>(
        reinterpret_cast<uint8_t*>(object) + 0xC);
    if (weak->fetch_sub(1, std::memory_order_seq_cst) != 1) return;
    call_vslot(object, 1);
}

// TLS access
inline uint64_t tls_slot(uint32_t index) {
    uintptr_t tls = __readgsqword(0x58);
    return ld8(reinterpret_cast<void*>(tls + index * 8));
}

// Global data access
inline uint32_t global_dword(uintptr_t rva) {
    return *reinterpret_cast<uint32_t*>(imageBase() + rva);
}

inline uint64_t global_qword(uintptr_t rva) {
    return *reinterpret_cast<uint64_t*>(imageBase() + rva);
}

// Callee declarations (lift set - call via native symbol)
bool sub_66a6060(void* rcx);
void sub_66a6190(void* rcx, void* rdx, void* r8, void* r9);
void sub_66a6470(void* rcx, void* rdx, void* r8, void* r9);
void sub_66a65b0(void* rcx, void* rdx, void* r8, void* r9);
void sub_66a66f0(void* rcx, void* rdx, void* r8, void* r9);
void sub_66b2730(void* rcx, void* rdx, void* r8, void* r9);
void* sub_675e440(void* r9, void* rcx, void* rdx, void* r8, void* stack_rbx, void* stack_r14);
void sub_675eae0(void* rcx);
void sub_675f3b0(void* rcx);
void sub_675fb30(void* rcx);
void sub_6760710(void* rcx);
void sub_6760a80(void* rcx);
void sub_6760e60(void* rcx);
void sub_67d2f80(void* rcx);
void sub_67d3850(void* rcx);
void sub_67d4020(void* rcx, void* rdx, void* r8, void* r9, void* a5, void* a6);
void sub_67d47f0(void* rcx);
void sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
void sub_e869ff0(void* rcx, const void* rdx);
void sub_5668ac0(void* rcx);
void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);
void sub_567db00(void* rcx);
void sub_5aba5c0(void* rcx);
void sub_aa6580(void* rcx, void* rdx, void* r8);

// Intra-function targets (basic blocks within 0x66742f0, called as tail-calls or jumps)
// These are forward-declared for the unified function's internal gotos; they are NOT separate functions.
void sub_667cd02(void* a1_context, void* a2_argstruct);
void sub_667cd07(void* a1_context, void* a2_argstruct);
void sub_667cd60(void* a1_context, void* a2_argstruct);
void sub_667cdc8(void* a1_context, void* a2_argstruct);
void sub_667ce30(void* a1_context, void* a2_argstruct);
void sub_667ce92(void* a1_context, void* a2_argstruct);
void sub_667ced5(void* a1_context, void* a2_argstruct);
void sub_667cf18(void* a1_context, void* a2_argstruct);
void sub_667cf5b(void* a1_context, void* a2_argstruct);
void sub_667cf9e(void* a1_context, void* a2_argstruct);
void sub_667cff7(void* a1_context, void* a2_argstruct);
void sub_667d0af(void* a1_context, void* a2_argstruct);
void sub_667d0f2(void* a1_context, void* a2_argstruct);
void sub_667d135(void* a1_context, void* a2_argstruct);
void sub_667d198(void* a1_context, void* a2_argstruct);
void sub_667d20a(void* a1_context, void* a2_argstruct);
void sub_667d27c(void* a1_context, void* a2_argstruct);
void sub_667d2ee(void* a1_context, void* a2_argstruct);
void sub_667d360(void* a1_context, void* a2_argstruct);
void sub_667d3d2(void* a1_context, void* a2_argstruct);
void sub_667d444(void* a1_context, void* a2_argstruct);
void sub_667d4b6(void* a1_context, void* a2_argstruct);
void sub_667d533(void* a1_context, void* a2_argstruct);
void sub_667d5a5(void* a1_context, void* a2_argstruct);
void sub_667d67f(void* a1_context, void* a2_argstruct);
void sub_667d6f1(void* a1_context, void* a2_argstruct);
void sub_667cc6c(void* a1_context, void* a2_argstruct);
void sub_667cca0(void* a1_context, void* a2_argstruct);
void sub_667bf9d(void* a1_context, void* a2_argstruct);
void sub_667a7e2(void* a1_context, void* a2_argstruct);
void sub_667ad48(void* a1_context, void* a2_argstruct);
void sub_6679413(void* a1_context, void* a2_argstruct);
void sub_667943f(void* a1_context, void* a2_argstruct);
void sub_6679445(void* a1_context, void* a2_argstruct);
void sub_66a1860(void* a1_context, void* a2_argstruct);

// Boundary callees (outside lift set)
namespace boundary {
    void sub_73150(void* rcx);
    void sub_79580(void* rcx);
    void sub_1166e0(void* rcx);
    void sub_1a2800(void* rcx);
    void sub_1770a70(void* rcx);
    void sub_1ef6f90(void* rcx);
    void sub_5aba6d0(void* rcx);
    void sub_e935740(void* rcx);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    void sub_eec6ec0(void* rcx);
    void sub_e935700(void* rcx);  // alloc free
} // namespace boundary

// Function signature
void sub_66742f0(void* a1_context, void* a2_argstruct);

} // namespace native