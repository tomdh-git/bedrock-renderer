#pragma once


namespace native::dragon {

// Lifted function: sub_c284720 (size 0x2024) 1.26.62.01 — BgfxFrameBuilder slot 11
// Full function: joined from chunks c00 (0xc284720..0xc2856e8) and c01 (0xc2856e8..0xc286744).
// This header provides forward declarations for all callees used by the lifted function.

// In-set lift callees (already lifted)
extern "C" void sub_c29ae80(void* a0);
extern "C" void sub_c28a920(void* a0);
extern "C" void sub_c28f9c0(void* a0, void* a1, void* a2);
extern "C" void sub_c287400(void* a0, void* a1);

// Lift callees (classified 'lift' in native_boundary.tsv, forward-declared here)
extern "C" void sub_e935700(void* a0, std::uintptr_t a1, void* a2);     // 0xE935700 - max 3 args
extern "C" void sub_eec5870(void* a0, std::uintptr_t a1);               // 0xEEC5870 - IAT thunk via slot 0xF9A75A0
extern "C" void sub_eec5920(void* a0, std::uintptr_t a1);               // 0xEEC5920 - IAT thunk via slot 0xF9A75C8
extern "C" void sub_eec5930(void* a0, std::uintptr_t a1);               // 0xEEC5930 - IAT thunk via slot 0xF9A75C0
extern "C" void sub_eec6ed0(void* a0, void* a1, void* a2);              // 0xEEC6ED0 - CRT import thunk (3 args)

// Boundary callees (stl/crt/os/alloc)
extern "C" void sub_c2ab950(void* a0, void* a1);              // 0xC2AB950 (stl)
extern "C" void sub_e327a10(void* a0, void* a1, void* a2);    // 0xE327A10 (stl)
extern "C" void sub_e32e200(void* a0, void* a1);              // 0xE32E200 (stl)
extern "C" void sub_c2b0ad0(void* a0, void* a1, void* a2);    // 0xC2B0AD0 (stl)
extern "C" void sub_1995be0(void* a0, void* a1);              // 0x1995BE0 (stl) - 2 args
extern "C" void sub_5a4c7c0(void* a0, void* a1);              // 0x5A4C7C0 (stl) - 2 args
extern "C" void sub_9bd2e0(void* a0);                         // 0x9BD2E0 (os)
extern "C" void sub_9bc830(std::uintptr_t size);              // 0x9BC830 (alloc) - noreturn

// Helper functions for allocator/virtual calls (matching original patterns exactly)
// Defined inline in header so they're visible to the lifted function body.
namespace detail {

// heap_alloc: calls the allocator function pointer with (context, size)
inline void* heap_alloc(void* context, std::uintptr_t size, void* alloc_fn) {
    using alloc_fn_t = void* (*)(void*, std::uintptr_t);
    return reinterpret_cast<alloc_fn_t>(alloc_fn)(context, size);
}

// vtable_release: calls the release function from vtable[0] with (object)
inline std::uintptr_t vtable_release(void* object, void* release_fn) {
    using release_fn_t = void (*)(void*);
    reinterpret_cast<release_fn_t>(release_fn)(object);
    return 0; // original doesn't use return value
}

// slot_call: calls through IAT slot (for EEC5870 etc.)
inline void* slot_call(std::uintptr_t imageBase, std::uintptr_t slotRva, void* a0, std::uintptr_t a1) {
    void* const fn = *reinterpret_cast<void**>(imageBase + slotRva);
    using slot_fn_t = void* (*)(void*, std::uintptr_t);
    return reinterpret_cast<slot_fn_t>(fn)(a0, a1);
}

// bad_array_new_length: CRT handler
inline void bad_array_new_length(std::uintptr_t imageBase) {
    // CRT handler for bad array new length - calls through slot 0xF9A8C78
    void* const fn = *reinterpret_cast<void**>(imageBase + 0xF9A8C78);
    using bad_array_fn_t = void (*)();
    reinterpret_cast<bad_array_fn_t>(fn)();
    __debugbreak();
}

// Virtual call helpers (match the original call patterns exactly)
inline void call_vtable0(void* object) {
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(object);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    using vcall_fn_t = void (*)(void*);
    reinterpret_cast<vcall_fn_t>(rax)(object);
}

inline void call_vtable8(void* object) {
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(object);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    using vcall_fn_t = void (*)(void*);
    reinterpret_cast<vcall_fn_t>(rax)(object);
}

inline std::uint32_t call_vcall2(void* object, std::uint8_t method_index) {
    void** vt = *reinterpret_cast<void***>(object);
    using fn_t = std::uint32_t(*)(void*, std::uint8_t);
    return reinterpret_cast<fn_t>(vt[2])(object, method_index);
}

inline void call_ptr(void* fn, void* arg) {
    using fn_t = void (*)(void*);
    reinterpret_cast<fn_t>(fn)(arg);
}

inline void call_vtable_at(void* object, std::uintptr_t vtable_offset) {
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(object);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + vtable_offset);
    using vcall_fn_t = void (*)(void*);
    reinterpret_cast<vcall_fn_t>(rax)(object);
}

} // namespace detail

// Signature of the assembled function (x64 Microsoft ABI).
// 7 parameters: 4 register (RCX, RDX, R8, R9) + 3 stack ([rsp+0x20], [rsp+0x28], [rsp+0x30]).
extern "C" void* sub_c284720(void* a0, void* a1, void* a2, void* a3,
                             void* a4, void* a5, void* a6);

// Registry entry via LIFT_FN (defined in Lift.h).
#define LIFT_FN_C284720 LIFT_FN(sub_c284720, "sub_c284720", 0xC284720, native::dragon::sub_c284720, nullptr)

} // namespace native::dragon