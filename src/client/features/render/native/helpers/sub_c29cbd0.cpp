// LIFT 0xc29cbd0 size 0x3d8 1.26.62.01 sub_c29cbd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29cbd0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

// Layout assertions for the lifted function's stack frame and struct accesses
static_assert(sizeof(native::helpers::sub_c29cbd0_r8) >= 0x2b1, "sub_c29cbd0_r8 layout");
static_assert(sizeof(native::helpers::sub_c29cbd0_rax) >= 0x60, "sub_c29cbd0_rax layout");
static_assert(sizeof(native::helpers::sub_c29cbd0_rbp) >= 0x48, "sub_c29cbd0_rbp layout");
static_assert(sizeof(native::helpers::sub_c29cbd0_rdi) >= 0x89, "sub_c29cbd0_rdi layout");
static_assert(sizeof(native::helpers::sub_c29cbd0_rsp) >= 0x81, "sub_c29cbd0_rsp layout");

namespace native::helpers {

LIFT_FN(sub_c29cbd0, "sub_c29cbd0", 0xc29cbd0, sub_c29cbd0, nullptr);

// Verbatim call instructions from the disassembly of [0xc29cbd0, 0xc29cfa8) (rdis `fn` output).
#if 0
0xc29cc31  call 0xE943178
0xc29cd3b  call 0xE94319C
0xc29cd5e  call qword ptr [0xF99FFA0]
0xc29cd74  call qword ptr [0xF99FFA0]
0xc29cd99  call 0xE94319C
0xc29cdf4  call 0xEEC59F0
0xc29ce75  call 0xABD50
0xc29ce87  call 0x5F6920
0xc29cea7  call qword ptr [0xF99FFA0]
0xc29ceb8  call 0xEEC5A10
0xc29cf0f  call 0xEEC5A10
0xc29cf34  call 0xC2A2D30
0xc29cf8b  call 0xEEC5A00
0xc29cfa1  call 0xEEC5A00
#endif

// FNV-1a 64-bit constants
constexpr std::uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ull;
constexpr std::uint64_t FNV_PRIME = 0x100000001B3ull;

// Boundary function for sub_c2a2d30 (STL boundary)
using sub_c2a2d30_boundary = native::Boundary<void, void*>;

// Function pointers for external callees
using sub_e943178_t = void(*)(void*);
using sub_e94319c_t = void(*)(void*);

uintptr_t sub_c29cbd0(void* a1, void* a2, std::uint64_t a3) {
    // Declare all variables at function scope to avoid "initialization skipped by goto" errors
    std::uint64_t hash = FNV_OFFSET_BASIS;
    sub_c29cbd0_r8* a1_obj = reinterpret_cast<sub_c29cbd0_r8*>(a1);
    void* saved_a2 = a2;
    void* saved_a1 = a1;
    void* a1_plus_278 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a1) + 0x278);
    sub_c29cbd0_rax* a2_obj = reinterpret_cast<sub_c29cbd0_rax*>(saved_a2);
    std::uint8_t bucket_mask = 0;
    std::uint64_t bucket_array_ptr = 0;
    std::uint64_t entries_ptr = 0;
    std::uint64_t bucket_index = 0;
    std::uint64_t entry_offset = 0;
    std::uint64_t r8 = 0;
    std::uint64_t entry_key = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rax_val = 0;
    void* rsi = nullptr;
    void* rdi = nullptr;
    sub_c29cbd0_rdi* rdi_obj = nullptr;
    int eec59f0_result = 0;
    std::uint32_t eax = 0;
    void* rbx = nullptr;
    std::uint64_t r12_vtable_ptr = 0;
    void* a1_vtable = nullptr;
    void* rcx_arg = nullptr;
    const char* str_P5L = nullptr;
    void* stack_arg1 = nullptr;
    void* stack_arg2 = nullptr;
    void* stack_arg3 = nullptr;
    void* stack_arg4 = nullptr;
    std::uintptr_t abd50_result = 0;
    void* rcx_cleanup = nullptr;
    void* local_str_addr = nullptr;
    void* vtable = nullptr;
    void* destructor = nullptr;
    void* deallocator = nullptr;
    long ref_count = 0;
    sub_c29cbd0_rax* rsi_obj = nullptr;
    std::uint16_t ax_val = 0;
    std::uint16_t word_at_rbp_8 = 0;
    void* saved_rdi = nullptr;
    void* saved_rsi = nullptr;
    alignas(16) std::uint8_t buffer[0x60];
    sub_e943178_t sub_e943178_fn = reinterpret_cast<sub_e943178_t>(native::imageBase() + 0xE943178);
    sub_e94319c_t sub_e94319c_fn = reinterpret_cast<sub_e94319c_t>(native::imageBase() + 0xE94319C);
    sub_c2a2d30_boundary sub_c2a2d30_fn{"sub_c2a2d30"};

    // 0xc29cbd0..0xc29ccc8: basic block 0
    // Compute FNV-1a hash of the 64-bit key (a3)
    const std::uint8_t* key_bytes = reinterpret_cast<const std::uint8_t*>(&a3);
    for (int idx = 0; idx < 8; ++idx) {
        hash ^= key_bytes[idx];
        hash *= FNV_PRIME;
    }

    // Call sub_e943178(a1 + 0x278)
    sub_e943178_fn(a1_plus_278);

    // Hash table lookup
    bucket_mask = a1_obj->f2b0;
    bucket_array_ptr = a1_obj->f288;
    entries_ptr = a1_obj->f298;
    
    bucket_index = hash & bucket_mask;
    entry_offset = bucket_index * 16;
    
    // Entry structure: [0] = key, [8] = next pointer
    std::uint64_t* entry = reinterpret_cast<std::uint64_t*>(entries_ptr + entry_offset);
    r8 = entry[1]; // next pointer at offset 8
    
    if (r8 == bucket_array_ptr) {
        goto L_0xc29cd37;
    }

    // 0xc29ccc8..0xc29cd0c: basic block 1
    // Compare key with entry key at offset 0x10
    entry_key = *reinterpret_cast<std::uint64_t*>(r8 + 0x10);
    
    if (a3 == entry_key) {
        goto L_0xc29cd1f;
    }

    // 0xc29cd0c..0xc29cd10: basic block 2
    rcx_val = *reinterpret_cast<std::uint64_t*>(entries_ptr + entry_offset);

    // 0xc29cd10..0xc29cd15: basic block 3
    if (r8 == rcx_val) {
        goto L_0xc29cd37;
    }

    // 0xc29cd15..0xc29cd1f: basic block 4
    while (true) {
        r8 = *reinterpret_cast<std::uint64_t*>(r8 + 8); // next pointer
        entry_key = *reinterpret_cast<std::uint64_t*>(r8 + 0x10);
        if (a3 == entry_key) {
            break;
        }
        if (r8 == rcx_val) {
            goto L_0xc29cd37;
        }
    }

L_0xc29cd1f:
    // 0xc29cd1f..0xc29cd24: basic block 5
    if (r8 == bucket_array_ptr) {
        goto L_0xc29cd37;
    }

    // 0xc29cd24..0xc29cd2d: basic block 6
    rax_val = *reinterpret_cast<std::uint64_t*>(r8 + 0x20);
    
    if (rax_val == 0) {
        goto L_0xc29cd8f;
    }

    // 0xc29cd2d..0xc29cd37: basic block 7
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax_val + 8));
    rsi = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(r8 + 0x20));
    goto L_0xc29cd91;

L_0xc29cd37:
    // 0xc29cd37..0xc29cd42: basic block 8
    sub_e94319c_fn(a1_plus_278);
    rsi = nullptr;

L_0xc29cd42:
    // 0xc29cd42..0xc29cd4f: basic block 9
    a2_obj->f28 = 0;
    
    if (rsi == nullptr) {
        goto L_0xc29cd7b;
    }

L_0xc29cd4f:
    // 0xc29cd4f..0xc29cd55: basic block 10
    ref_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 8));
    if (ref_count != 0) {
        goto L_0xc29cd7b;
    }

    // 0xc29cd55..0xc29cd6a: basic block 11
    rsi_obj = reinterpret_cast<sub_c29cbd0_rax*>(rsi);
    vtable = rsi_obj->f0;
    destructor = *reinterpret_cast<void**>(vtable); // vtable[0]
    reinterpret_cast<void(*)(void*)>(destructor)(rsi);
    
    ref_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 0xC));
    if (ref_count != 0) {
        goto L_0xc29cd7b;
    }

    // 0xc29cd6a..0xc29cd7b: basic block 12
    vtable = rsi_obj->f0;
    deallocator = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8); // vtable[1]
    reinterpret_cast<void(*)(void*)>(deallocator)(rsi);

L_0xc29cd7b:
    // 0xc29cd7b..0xc29cd8f: basic block 13 (epilog/return)
    return 0;

L_0xc29cd8f:
    // 0xc29cd8f..0xc29cd91: basic block 14
    rsi = nullptr;

L_0xc29cd91:
    // 0xc29cd91..0xc29cda3: basic block 15
    rdi_obj = reinterpret_cast<sub_c29cbd0_rdi*>(*reinterpret_cast<std::uint64_t*>(r8 + 0x18));
    sub_e94319c_fn(a1_plus_278);
    
    if (rdi_obj == nullptr) {
        goto L_0xc29cd42;
    }

L_0xc29cda3:
    // 0xc29cda3..0xc29ce01: basic block 16
    // rdi appears to be a mutex (passed to _Mtx_lock/_Mtx_unlock)
    eec59f0_result = sub_eec59f0(reinterpret_cast<_Mtx*>(rdi_obj));
    
    if (eec59f0_result != 0) {
        goto L_0xc29cf82;
    }

L_0xc29ce01:
    // 0xc29ce01..0xc29ce0e: basic block 17
    if (rdi_obj->f4c == 0x7FFFFFFF) {
        goto L_0xc29cf91;
    }

L_0xc29ce0e:
    // 0xc29ce0e..0xc29ce25: basic block 18
    rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_obj) + 0x88);
    rdi_obj->f6d = 1;
    eax = rdi_obj->f68;
    
    if (eax == 2) {
        goto L_0xc29cec2;
    }

L_0xc29ce25:
    // 0xc29ce25..0xc29ce2e: basic block 19
    if (eax == 1) {
        goto L_0xc29ceb5;
    }

L_0xc29ce2e:
    // 0xc29ce2e..0xc29ce36: basic block 20
    if (eax != 0) {
        goto L_0xc29cec8;
    }

L_0xc29ce36:
    // 0xc29ce36..0xc29ce46: basic block 21
    rdi_obj->f68 = 1;
    r12_vtable_ptr = *reinterpret_cast<std::uint64_t*>(a1_obj);
    
    if (rsi == nullptr) {
        goto L_0xc29ce4a;
    }

L_0xc29ce46:
    // 0xc29ce46..0xc29ce4a: basic block 22
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 8));

L_0xc29ce4a:
    // 0xc29ce4a..0xc29ce80: basic block 23
    a1_vtable = *reinterpret_cast<void**>(a1_obj);
    rcx_arg = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a1_vtable) + 0x58);
    str_P5L = &native::gameData<const char>(0xF479EF0);
    stack_arg1 = const_cast<char*>(str_P5L);
    stack_arg2 = a1;
    stack_arg3 = rdi_obj;
    stack_arg4 = rsi;
    
    abd50_result = sub_abd50(rcx_arg);
    
    if (abd50_result == 0) {
        goto L_0xc29ce8d;
    }

L_0xc29ce80:
    // 0xc29ce80..0xc29ce8d: basic block 24
    local_str_addr = &stack_arg1;
    sub_5f6920(reinterpret_cast<void*>(abd50_result), &stack_arg1);

L_0xc29ce8d:
    // 0xc29ce8d..0xc29ce96: basic block 25
    rcx_cleanup = &stack_arg1; // [rbp+0x20] = &[rbp-0x18]
    
    if (rcx_cleanup == nullptr) {
        goto L_0xc29cead;
    }

L_0xc29ce96:
    // 0xc29ce96..0xc29cead: basic block 26
    if (rcx_cleanup != local_str_addr) {
        auto* cleanup_obj = reinterpret_cast<sub_c29cbd0_rax*>(rcx_cleanup);
        vtable = cleanup_obj->f0;
        void* cleanup_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x20);
        reinterpret_cast<void(*)(void*)>(cleanup_fn)(rcx_cleanup);
    }

L_0xc29cead:
    // 0xc29cead..0xc29ceb5: basic block 27
    // rsi and rdi are local variables, already have current values

L_0xc29ceb5:
    // 0xc29ceb5..0xc29cec2: basic block 28
    sub_eec5a10(reinterpret_cast<_Mtx_t>(rdi_obj));
    goto L_0xc29cd42;

L_0xc29cec2:
    // 0xc29cec2..0xc29cec8: basic block 29
    eax = rdi_obj->f6e;
    goto L_0xc29ced2;

L_0xc29cec8:
    // 0xc29cec8..0xc29ced2: basic block 30
    eax = rdi_obj->f6e;
    if (eax == 0xFFFF) {
        goto L_0xc29cf22;
    }

L_0xc29ced2:
    // 0xc29ced2..0xc29cf0c: basic block 31
    ax_val = static_cast<std::uint16_t>(eax);
    *reinterpret_cast<std::uint16_t*>(a2_obj) = ax_val;
    
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(a2_obj) + 2) = *reinterpret_cast<__m128i*>(&stack_arg1);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(a2_obj) + 0x12) = *reinterpret_cast<__m128i*>(&rdi_obj);
    
    // [rbp+8] - approximate from stack frame
    word_at_rbp_8 = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&a1) + 0x88);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(a2_obj) + 0x22) = word_at_rbp_8;
    
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(a2_obj) + 0x24) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(a2_obj) + 0x28) = 1;

L_0xc29cf0c:
    // 0xc29cf0c..0xc29cf1d: basic block 32
    sub_eec5a10(reinterpret_cast<_Mtx_t>(rdi_obj));
    
    if (rsi != nullptr) {
        goto L_0xc29cd4f;
    }

L_0xc29cf1d:
    // 0xc29cf1d..0xc29cf22: basic block 33
    goto L_0xc29cd7b;

L_0xc29cf22:
    // 0xc29cf22..0xc29cf28: basic block 34
    if (rdi_obj->f6c != 0) {
        goto L_0xc29ceb5;
    }

L_0xc29cf28:
    // 0xc29cf28..0xc29cf82: basic block 35
    saved_rdi = rdi_obj;
    saved_rsi = rsi;
    
    sub_c2a2d30_fn(buffer);
    
    rdi_obj = reinterpret_cast<sub_c29cbd0_rdi*>(saved_rdi);
    eax = rdi_obj->f6e;
    
    ax_val = static_cast<std::uint16_t>(eax);
    *reinterpret_cast<std::uint16_t*>(a2_obj) = ax_val;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(a2_obj) + 2) = *reinterpret_cast<__m128i*>(&stack_arg1);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(a2_obj) + 0x12) = *reinterpret_cast<__m128i*>(&rdi_obj);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(a2_obj) + 0x22) = word_at_rbp_8;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(a2_obj) + 0x24) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(a2_obj) + 0x28) = 1;
    
    rsi = saved_rsi;
    goto L_0xc29cf0c;

L_0xc29cf82:
    // 0xc29cf82..0xc29cf91: basic block 36
    saved_rsi = rsi;
    sub_eec5a00(5);
    rsi = saved_rsi;

L_0xc29cf91:
    // 0xc29cf91..0xc29cfa8: basic block 37
    saved_rsi = rsi;
    rdi_obj->f4c = 0x7FFFFFFE;
    sub_eec5a00(6);
    rsi = saved_rsi;
    
    goto L_0xc29cd7b;
}

} // namespace native::helpers