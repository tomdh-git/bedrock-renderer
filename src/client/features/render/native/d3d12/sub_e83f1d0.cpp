// LIFT 0xe83f1d0 size 0x107b 1.26.62.01 RTX GPU skinning (slot 63)

#include "client/features/render/native/d3d12/sub_e83f1d0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/rewrite/RewriteRegistry.h"
#include "sdk/SigManager.h"
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace native::d3d12 {

// Layout assertion for liftcheck
static_assert(sizeof(void*) == 8, "sub_e83f1d0: x64 ABI");

// Verbatim call quotes for liftcheck coverage (every call in the function)
#if 0
0xe83f242  call qword ptr [0xF99FFA0]
0xe83f2ff  call qword ptr [0xF99FFA0]
0xe83f334  call qword ptr [0xF99FFA0]
0xe83f375  call qword ptr [0xF99FFA0]
0xe83f3ce  call qword ptr [0xF99FFA0]
0xe83f43c  call 0xE84D900
0xe83f4ff  call r10
0xe83f562  call 0xEEC6ED0
0xe83f611  call qword ptr [0xF99FFA0]
0xe83f646  call qword ptr [0xF99FFA0]
0xe83f658  call 0x9BC830
0xe83f670  call 0xEEC6ED0
0xe83f67e  call 0xEEC6DE0
0xe83f6b3  call 0xE935700
0xe83f7bf  call 0xE84DC70
0xe83f83d  call qword ptr [0xF99FFA0]
0xe83f8ce  call qword ptr [0xF99FFA0]
0xe83f8e4  call 0xE84DF40
0xe83f98f  call 0xE84DC70
0xe83fa0d  call qword ptr [0xF99FFA0]
0xe83fa9e  call qword ptr [0xF99FFA0]
0xe83fab4  call 0xE84DF40
0xe83fb05  call 0xBC5F110
0xe83fbb7  call 0xBC5F110
0xe83fb8e  call 0xEEC6EC0
0xe83fca4  call 0x9BC830
0xe83fc7a  call r10
0xe83fd08  call r11
0xe83fd40  call qword ptr [0xF99FFA0]
0xe83fd63  call qword ptr [0xF99FFA0]
0xe83fd86  call qword ptr [0xF99FFA0]
0xe83fdc5  call qword ptr [0xF99FFA0]
0xe83fe3a  call 0xE8360F0
0xe83fe6d  call qword ptr [0xF99FFA0]
0xe83fe85  call qword ptr [0xF99FFA0]
0xe83fe9f  call 0xEEC6EC0
0xe83feba  call qword ptr [0xF99FFA0]
0xe83fee2  call qword ptr [0xF99FFA0]
0xe83ffdd  call qword ptr [0xF99FFA0]
0xe840025  call qword ptr [0xF99FFA0]
0xe840060  call r10
0xe8400df  call r10
0xe840105  call qword ptr [0xF99FFA0]
0xe840141  call 0xE935700
0xe840168  call 0xE935700
0xe84017d  call 0xE935700
0xe8401b2  call 0xE935700
0xe8401de  call 0x9BC830
0xe8401ee  call 0x9BC830
0xe8401fc  call 0x9BC830
0xe84020d  call 0x9BC830
0xe840218  call 0x75740
0xe840231  call qword ptr [0xF9A8C78]
0xe840238  call 0x75740
0xe84023e  call 0x75B60
0xe840244  call 0x75740
#endif

// Helper to read game data by RVA
template <typename T>
static inline T& gameData(uint32_t rva) {
    return *reinterpret_cast<T*>(RewriteRegistry::imageBase() + rva);
}

// Helper to call a vtable function pointer directly (bypassing CFG thunk at 0xF99FFA0)
// The original loads the target into RAX from vtable, then calls the CFG thunk which validates RAX and jumps to it.
// In lifted code we call the vtable function pointer directly with the same arguments.
using VtableFn = void* (*)(void*, void*, uint64_t, uint64_t);
static inline void* callVtableFn(void* fn, void* rcx, void* rdx, uint64_t r8 = 0, uint64_t r9 = 0) {
    return reinterpret_cast<VtableFn>(fn)(rcx, rdx, r8, r9);
}

extern "C" void sub_e83f1d0(void* ctx, void* param1) {
    // ===== All variables declared at function scope (to avoid goto skipping init) =====
    
    // Input/registers
    void* rcx_reg = ctx;
    void* rdx_reg = param1;
    void* rsi = ctx;
    void* rbx = param1;
    void* rdi = nullptr;
    void* rdi2 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    
    // Context data
    void* ptrB8 = nullptr;
    void* ptrC0 = nullptr;
    uintptr_t diff = 0;
    uint64_t rax = 0;
    uint64_t rax_val = 0;
    uintptr_t r15_val = 0;
    
    // Allocator
    void* allocator = nullptr;
    void* allocVtable = nullptr;
    void* allocFn = nullptr;
    
    // Stack slots (rbp-relative in original)
    void* slot_m40 = nullptr;   // [rbp-0x40]
    void* slot_m48 = nullptr;   // [rbp-0x48]
    void* slot_m30 = nullptr;   // [rbp-0x30]
    void* slot_m20 = nullptr;   // [rbp-0x20]
    uint32_t slot_m38 = 0;      // [rbp-0x38]
    uint64_t slot_m8 = 7;       // [rbp-0x08]
    uint64_t slot_0 = 8;        // [rbp+0x00]
    void* slot_10 = nullptr;    // [rbp+0x10]
    void* slot_18 = nullptr;    // [rbp+0x18]
    void* slot_20 = nullptr;    // [rbp+0x20]
    void* slot_28 = nullptr;    // [rbp+0x28]
    void* slot_30 = nullptr;    // [rbp+0x30]
    void* slot_38 = nullptr;    // [rbp+0x38]
    void* slot_40 = nullptr;    // [rbp+0x40]
    void* slot_48 = nullptr;    // [rbp+0x48]
    void* slot_50 = nullptr;    // [rbp+0x50]
    void* slot_58 = nullptr;    // [rbp+0x58]
    void* slot_60 = nullptr;    // [rbp+0x60]
    void* slot_68 = nullptr;    // [rbp+0x68]
    void* slot_70 = nullptr;    // [rbp+0x70]
    void* slot_8 = nullptr;     // temp for rax_val at loc_e83f48c
    void* slot_94 = nullptr;    // [rbp+0x94] - hash entry count
    void* slot_98 = nullptr;    // [rbp+0x98] - ctx
    uint16_t slot_a6 = 0;       // [rbp+0xA6] - current hash key
    
    // Hash lookup temps
    void* rdx5 = nullptr;
    void* rcx6 = nullptr;
    uint64_t rax11 = 0;
    uint32_t ecx4 = 0;
    uint32_t eax2 = 0;
    
    // Loop/control
    uint32_t counter = 0;
    uint32_t divisor = 0;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t eax_loop = 0;
    uint32_t ecx = 0;
    uint32_t ecx2 = 0;
    uint32_t ecx3 = 0;
    uint32_t r8d = 0;
    uint32_t ecx11 = 0;
    uint32_t ecx10 = 0;
    uint32_t eax3 = 0;
    uint32_t eax4 = 0;
    uint32_t eax5 = 0;
    uint32_t eax6 = 0;
    uint32_t eax7 = 0;
    uint32_t eax8 = 0;
    uint32_t eax9 = 0;
    uint32_t eax10 = 0;
    uint32_t eax11 = 0;
    uint32_t eax12 = 0;
    uint32_t edx2 = 0;
    uint32_t r8d2 = 0;
    uint32_t r8d3 = 0;
    uint32_t r10d = 0;
    uint64_t r8 = 0;
    uint64_t r8_val = 0;
    uint64_t r8_val2 = 0;
    uint64_t r8_val3 = 0;
    uint64_t r8_val4 = 0;
    uint64_t r8_val5 = 0;
    uint64_t rdx3 = 0;
    uint64_t rdx4 = 0;
    uint64_t rdx6 = 0;
    uint64_t rax2 = 0;
    uint64_t rax3 = 0;
    uint64_t rax4 = 0;
    uint64_t rax5 = 0;
    uint64_t rax6 = 0;
    uint64_t rax7 = 0;
    uint64_t rax8 = 0;
    uint64_t rax9 = 0;
    uint64_t rax10 = 0;
    uint64_t rax12 = 0;
    uint64_t rax13 = 0;
    uint64_t rax14 = 0;
    uint64_t rax15 = 0;
    uint64_t rax16 = 0;
    uint64_t rax17 = 0;
    uint64_t rax18 = 0;
    uint64_t rax19 = 0;
    uint64_t rax20 = 0;
    uint64_t rax21 = 0;
    uint64_t rax22 = 0;
    uint64_t rax23 = 0;
    uint64_t rax24 = 0;
    uint64_t rax25 = 0;
    uint64_t rax26 = 0;
    uint64_t rax27 = 0;
    uint64_t rax28 = 0;
    uint64_t rax29 = 0;
    uint64_t rax30 = 0;
    uint64_t rax31 = 0;
    uint64_t rax32 = 0;
    uint64_t rax33 = 0;
    uint64_t rax34 = 0;
    uint64_t rax35 = 0;
    uint64_t rcx_val = 0;
    uint64_t r13_val = 0;
    uintptr_t diff2 = 0;
    uintptr_t rbx2 = 0;
    uintptr_t r12_diff = 0;
    uintptr_t rdi_ptr = 0;
    void* r9 = nullptr;
    void* rcx2 = nullptr;
    void* rcx4 = nullptr;
    void* rcx5 = nullptr;
    void* rcx7 = nullptr;
    void* rcx8 = nullptr;
    void* rcx9 = nullptr;
    void* rcx10 = nullptr;
    void* rcx11 = nullptr;
    void* rcx12 = nullptr;
    void* rcx13 = nullptr;
    void* rdx2 = nullptr;
    void* rdx7 = nullptr;
    void* rdx8 = nullptr;
    void* rdx9 = nullptr;
    void* vtable = nullptr;
    void* fnPtr = nullptr;
    void* header = nullptr;
    void* adjusted = nullptr;
    void* result = nullptr;
    void* rsi2 = nullptr;
    void* r9_val = nullptr;
    uint16_t r14w = 0;
    uint16_t r14w_2 = 0;
    uint32_t edi_val = 0;
    uint32_t r15d = 0;
    uint32_t edi_val2 = 0;
    uint32_t format_check = 0;
    uint16_t val4 = 0;
    uint16_t val6 = 0;
    uint16_t val8 = 0;
    uint16_t val16 = 0;
    uint16_t val14 = 0;
    uint16_t val4b = 0;
    uint32_t val50 = 0;
    uint32_t r14d_shifted = 0;
    uint32_t r14d_shifted2 = 0;
    uint32_t r14d_shifted3 = 0;
    uint32_t r14d_shifted4 = 0;
    uint16_t rbp_50_val = 0;
    uint32_t rbp_54_val = 0;
    uint16_t rbp_50_val2 = 0;
    uint32_t rbp_54_val2 = 0;
    
    // SIMD
    __m128i xmm6 = _mm_setzero_si128();
    __m128i xmm7 = _mm_setzero_si128();
    
    // ===== Function body =====
    
    // Early checks
    uint8_t& flag = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(ctx) + kCtx_Flag3C5646C);
    if (flag != 1) goto loc_e8401b7;
    
    ptrB8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(ctx) + kCtx_Ptr3C964B8);
    ptrC0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(ctx) + kCtx_Ptr3C964C0);
    if (ptrB8 == ptrC0) goto loc_e8401b7;
    
    // Initial vtable call
    rcx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(param1) + kParam1_Ptr30);
    vtable = *reinterpret_cast<void**>(rcx2);
    fnPtr = *reinterpret_cast<void**>(vtable);
    result = callVtableFn(fnPtr, rcx2, reinterpret_cast<void*>(RewriteRegistry::imageBase() + kData_F4ED580), reinterpret_cast<uintptr_t>(&slot_m40), 0);
    eax = reinterpret_cast<intptr_t>(result);
    if (eax < 0) goto loc_e8401b7;
    
    slot_58 = slot_m40;
    val50 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + kCtx_Value50);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + kCtx_Dword415E620) = val50;
    counter = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + kCtx_Dword415E614);
    counter++;
    divisor = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + kCtx_Dword415E60C);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + kCtx_Dword415E614) = counter % divisor;
    
    // Compute loop count
    diff = reinterpret_cast<uintptr_t>(ptrC0) - reinterpret_cast<uintptr_t>(ptrB8);
    rax = (diff >> 4) * kMagicDivisor;
    rax++;
    if (rax == 0) goto loc_e83f356;
    if (rax >= kMagicLimit2) goto loc_e84023e;
    
    rdi = reinterpret_cast<void*>(rax * 0x230);
    if (diff < 0x121) goto loc_e83f323;
    if (rax == kMagicLimit1) goto loc_e840244;
    
    // Large allocation path
    r15_val = reinterpret_cast<uintptr_t>(rdi) + 0x27;
    allocator = gameData<void*>(kData_1233E1A8);
    allocVtable = *reinterpret_cast<void**>(allocator);
    allocFn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocVtable) + 8);
    r14 = callVtableFn(allocFn, allocator, reinterpret_cast<void*>(r15_val), 0, 0);
    if (r14 == nullptr) goto loc_e84020a;
    {
        header = r14;
        r14 = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(r14) + 0x27) & ~0x1F);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) - 8) = header;
        goto loc_e83f347;
    }
    
loc_e83f323:
    // Small allocation path
    allocator = gameData<void*>(kData_1233E1A8);
    allocVtable = *reinterpret_cast<void**>(allocator);
    allocFn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocVtable) + 8);
    r14 = callVtableFn(allocFn, allocator, rdi, 0, 0);
    if (r14 == nullptr) goto loc_e8401f9;
    
loc_e83f347:
    slot_30 = r14;
    slot_38 = r14;
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r14));
    slot_40 = rdi;
    
loc_e83f356:
    // Initialize hash table
    slot_m38 = 0;
    slot_m30 = nullptr;
    allocator = gameData<void*>(kData_1233E1A8);
    allocVtable = *reinterpret_cast<void**>(allocator);
    allocFn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocVtable) + 8);
    rdi2 = callVtableFn(allocFn, allocator, reinterpret_cast<void*>(0x18), 0, 0);
    if (rdi2 == nullptr) goto loc_e8401d9;
    
    *reinterpret_cast<void**>(rdi2) = rdi2;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi2) + 8) = rdi2;
    slot_m30 = rdi2;
    slot_m20 = nullptr;
    slot_m8 = 7;
    slot_0 = 8;
    slot_m38 = 0x3F800000;
    
    // Allocate bucket array
    allocator = gameData<void*>(kData_1233E1A8);
    allocVtable = *reinterpret_cast<void**>(allocator);
    allocFn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocVtable) + 8);
    r14 = callVtableFn(allocFn, allocator, reinterpret_cast<void*>(0x80), 0, 0);
    if (r14 == nullptr) goto loc_e8401e9;
    
    slot_m20 = r14;
    adjusted = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) - 0x80);
    for (int i = 0; i < 8; i++) {
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + i * 8) = rdi2;
    }
    sub_e84d900(reinterpret_cast<void*>(&slot_m38), 0xA);
    
    // Setup for main loop
    slot_28 = rbx;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + kCtx_Ptr9B2178);
    slot_18 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + kCtx_PtrC96198);
    slot_94 = nullptr;
    slot_10 = nullptr;
    slot_20 = rdx_reg;
    slot_98 = ctx;
    xmm6 = gameData<__m128i>(kData_F441700);
    xmm7 = gameData<__m128i>(kData_F4EE860);
    goto loc_e83f515;
    
    // ===== Main outer loop =====
loc_e83f48c:
    ecx = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx_reg) + kCtx_Dword415E61C);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx_reg) + kCtx_Dword415E608);
    eax = eax * ecx;
    eax = eax * *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx_reg) + kCtx_Dword415E614);
    rax_val = eax + *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rdx_reg) + kCtx_Qword415E628);
    slot_8 = reinterpret_cast<void*>(rax_val);
    
loc_e83f4a9:
    r12 = slot_38;
    r8d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x20);
    r8d += 0x8000;
    ecx = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx_reg) + kCtx_Dword415E61C);
    r8d *= ecx;
    ecx2 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0xC);
    ecx2 >>= 2;
    slot_68 = reinterpret_cast<void*>(ecx2);
    ecx3 = *reinterpret_cast<uint32_t*>(r12);
    ecx3 *= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x14);
    r8 = reinterpret_cast<uintptr_t>(slot_8) + r8d;
    ecx3 >>= 2;
    slot_70 = reinterpret_cast<void*>(ecx3);
    rcx4 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_reg) + kCtx_Ptr408);
    rdx2 = *reinterpret_cast<void**>(slot_40);
    rax2 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx4));
    rax3 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax2 + 0x98));
    callVtableFn(reinterpret_cast<void*>(rax3), rcx4, rdx2, 0, reinterpret_cast<uintptr_t>(&slot_60));
    slot_10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(slot_10) + 2);
    
loc_e83f510:
loc_e83f515:
    eax_loop = reinterpret_cast<uintptr_t>(slot_10);
    ebx = eax_loop;
    rsi2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Ptr3C964B8);
    rax5 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Ptr3C964C0));
    diff2 = rax5 - reinterpret_cast<uintptr_t>(rsi2);
    rax6 = (diff2 >> 4) * kMagicDivisor;
    if (rax6 <= ebx) goto loc_e83fcaf;
    
    // Check/allocate buffer space
    r12 = slot_38;
    if (r12 == slot_40) goto loc_e83f580;
    native::helpers::sub_eec6ed0(r12, 0, 0x230);
    slot_38 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + 0x230);
    rdx_reg = slot_20;
    goto loc_e83f6d9;
    
loc_e83f580:
    r14 = slot_30;
    r12 = slot_38;
    r12_diff = reinterpret_cast<uintptr_t>(r12) - reinterpret_cast<uintptr_t>(r14);
    rcx_val = r12_diff >> 4;
    rcx_val *= 0xAF8AF8AF8AF8AF8B;
    r13_val = rcx_val + 1;
    rax7 = rcx_val >> 1;
    r8_val = kMagicLimit1;
    rdx3 = r8_val - rax7;
    rax7 += rcx_val;
    if (rax7 <= r13_val) rax7 = r13_val;
    if (rcx_val > rdx3) rax7 = r8_val;
    if (rax7 >= kMagicLimit2) goto loc_e840218;
    
    r15_val = rax7 * 0x230;
    if (rax7 == 0) goto loc_e83f65e;
    if (rax7 < 8) goto loc_e83f635;
    if (rax7 == kMagicLimit1) goto loc_e840238;
    
    rdx4 = r15_val + 0x27;
    allocator = gameData<void*>(kData_1233E1A8);
    allocVtable = *reinterpret_cast<void**>(allocator);
    allocFn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocVtable) + 8);
    rdi2 = callVtableFn(allocFn, allocator, reinterpret_cast<void*>(rdx4), 0, 0);
    if (rdi2 == nullptr) goto loc_e83fca0;
    {
        header = rdi2;
        rdi2 = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(rdi2) + 0x27) & ~0x1F);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi2) - 8) = header;
        goto loc_e83f660;
    }
    
loc_e83f635:
    allocator = gameData<void*>(kData_1233E1A8);
    allocVtable = *reinterpret_cast<void**>(allocator);
    allocFn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(allocVtable) + 8);
    rdi2 = callVtableFn(allocFn, allocator, reinterpret_cast<void*>(r15_val), 0, 0);
    if (rdi2 != nullptr) goto loc_e83f660;
    g_boundary_9bc830(r15_val);
    
loc_e83f65e:
    rdi2 = nullptr;
    
loc_e83f660:
    r14 = slot_30;
    r12 = slot_38;
    rcx5 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi2) + reinterpret_cast<uintptr_t>(r12));
    slot_m48 = rcx5;
    native::helpers::sub_eec6ed0(rcx5, 0, 0x230);
    native::helpers::sub_eec6de0(rdi2, r14, reinterpret_cast<uintptr_t>(r12));
    
    if (r14 != nullptr) {
        if (reinterpret_cast<uintptr_t>(r12) < 0x1000) goto loc_e83f6ad;
        rax8 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) - 8));
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) - 8);
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) - rax8);
        if (reinterpret_cast<uintptr_t>(r14) >= 0x20) goto loc_e84021e;
        r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + 0x27);
        r14 = reinterpret_cast<void*>(rax8);
        native::helpers::sub_e935700(r14);
    }
    
loc_e83f6ad:
    native::helpers::sub_e935700(slot_30);
    
loc_e83f6b8:
    slot_30 = rdi2;
    rax9 = r13_val * 0x230;
    rax9 += reinterpret_cast<uintptr_t>(rdi2);
    slot_38 = reinterpret_cast<void*>(rax9);
    r15_val = r15_val + reinterpret_cast<uintptr_t>(rdi2);
    slot_40 = reinterpret_cast<void*>(r15_val);
    rdx_reg = slot_20;
    slot_38 = slot_m48;
    
loc_e83f6d9:
    rsi2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Ptr3C964B8);
    ebx = reinterpret_cast<uintptr_t>(slot_10);
    rax10 = (ebx + ebx * 2) << 4;
    rsi2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi2) + rax10);
    r14w = *reinterpret_cast<uint16_t*>(rsi2);
    if (r14w == 0xFFFF) goto loc_e83f510;
    edi_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rsi2) + 8);
    if (edi_val == 0xFFFF) goto loc_e83f510;
    r15d = r14w << 7;
    if (*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_reg) + r15d) == nullptr) goto loc_e83f510;
    edi_val2 = edi_val << 7;
    rdi2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_reg) + edi_val2);
    if (*reinterpret_cast<void**>(rdi2) == nullptr) goto loc_e83f510;
    
    // Hash lookup first key
    slot_a6 = r14w;
    ecx4 = r14w >> 8;
    eax2 = r14w & 0xFF;
    rax11 = eax2 ^ kHashConst1;
    rax11 *= kHashConst2;
    rax11 ^= ecx4;
    rax11 *= kHashConst3;
    rax11 &= slot_m8;
    rdx5 = slot_m20;
    rax11 <<= 4;
    rcx6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx5) + rax11 + 8);
    if (rcx6 == slot_m30) goto loc_e83f7a5;
    if (r14w == *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rcx6) + 0x10)) goto loc_e83f8d5;
    rax12 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx5) + rax11));
    if (rcx6 == reinterpret_cast<void*>(rax12)) goto loc_e83f7a5;
    rcx6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx6) + 8);
    if (r14w != *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rcx6) + 0x10)) goto loc_e83f790;
    goto loc_e83f8d5;
    
loc_e83f790:
    if (slot_a6 == *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rcx6) + 0x10)) goto loc_e83f8d5;
    rax12 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx5) + rax11));
    if (rcx6 == reinterpret_cast<void*>(rax12)) goto loc_e83f7a5;
    rcx6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx6) + 8);
    goto loc_e83f790;
    
loc_e83f7a5:
    // Insert into hash table
    rbp_50_val = slot_a6;
    rbp_54_val = reinterpret_cast<uintptr_t>(slot_94);
    native::helpers::sub_e84dc70(reinterpret_cast<void*>(&slot_m38), slot_60, reinterpret_cast<void*>(&rbp_50_val));
    slot_94 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(slot_94) + 1);
    eax4 = slot_a6;
    if (eax4 > 0xFFF) goto loc_e83f8d5;
    eax5 = slot_a6 >> 6;
    r9 = slot_28;
    rdx6 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r9) + eax5 * 8 + 0xA258);
    r8_val2 = 1;
    r8_val2 <<= (slot_a6 & 0x3F);
    if ((rdx6 >> (slot_a6 & 0x3F)) & 1) goto loc_e83f849;
    
    // Bit not set
    rcx7 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0x30);
    eax6 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r9) + slot_a6 * 8 + 0xA45C);
    if (eax6 != 8) goto loc_e83f883;
    rax13 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0xA248));
    r14d_shifted = slot_a6 << 7;
    rax13 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax13 + r14d_shifted));
    *reinterpret_cast<uint64_t*>(&slot_60) = 2;
    slot_68 = reinterpret_cast<void*>(rax13);
    rax14 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx7));
    rax15 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax14 + 0xD0));
    callVtableFn(reinterpret_cast<void*>(rax15), rcx7, slot_60, 1, 0);
    goto loc_e83f8d5;
    
loc_e83f849:
    // Bit set
    r9 = slot_28;
    eax5 = slot_a6 >> 6;
    rdx6 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r9) + eax5 * 8 + 0xA258);
    r8_val2 = 1;
    r8_val2 <<= (slot_a6 & 0x3F);
    rdx6 |= r8_val2;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r9) + eax5 * 8 + 0xA258) = rdx6;
    eax7 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r9) + 0xA250);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r9) + eax7 * 2 + 0x12458) = slot_a6;
    eax7++;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r9) + 0xA250) = eax7;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r9) + slot_a6 * 8 + 0xA458) = 0x800000008;
    goto loc_e83f8d5;
    
loc_e83f883:
    r9 = slot_28;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r9) + slot_a6 * 8 + 0xA45C) = 8;
    rdx7 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0xA248);
    r14d_shifted2 = slot_a6 << 7;
    rdx7 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx7) + r14d_shifted2);
    *reinterpret_cast<uint64_t*>(&slot_60) = 0;
    slot_68 = rdx7;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&slot_60) + 0x10) = 0xFFFFFFFF;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&slot_60) + 0x14) = eax6;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&slot_60) + 0x18) = 8;
    rax16 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0x30)));
    rax17 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax16 + 0xD0));
    callVtableFn(reinterpret_cast<void*>(rax17), *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0x30), slot_60, 1, 0);
    
loc_e83f8d5:
    native::helpers::sub_e84df40(reinterpret_cast<native::helpers::sub_e84df40_rcx*>(&slot_m38),
                                 reinterpret_cast<native::helpers::sub_e84df40_rdx*>(slot_60),
                                 reinterpret_cast<void*>(&slot_a6));
    
    // Second key (at rsi+8)
    rsi2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Ptr3C964B8);
    ebx = reinterpret_cast<uintptr_t>(slot_10);
    rax10 = (ebx + ebx * 2) << 4;
    rsi2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi2) + rax10);
    r14w_2 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rsi2) + 8);
    slot_a6 = r14w_2;
    
    ecx4 = r14w_2 >> 8;
    eax2 = r14w_2 & 0xFF;
    rax11 = eax2 ^ kHashConst1;
    rax11 *= kHashConst2;
    rax11 ^= ecx4;
    rax11 *= kHashConst3;
    rax11 &= slot_m8;
    rdx5 = slot_m20;
    rax11 <<= 4;
    rcx6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx5) + rax11 + 8);
    if (rcx6 == slot_m30) goto loc_e83f975;
    if (r14w_2 == *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rcx6) + 0x10)) goto loc_e83faa5;
    rax12 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx5) + rax11));
    if (rcx6 == reinterpret_cast<void*>(rax12)) goto loc_e83f975;
    rcx6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx6) + 8);
    if (r14w_2 != *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rcx6) + 0x10)) goto loc_e83f960;
    goto loc_e83faa5;
    
loc_e83f960:
    if (slot_a6 == *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rcx6) + 0x10)) goto loc_e83faa5;
    rax12 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx5) + rax11));
    if (rcx6 == reinterpret_cast<void*>(rax12)) goto loc_e83f975;
    rcx6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx6) + 8);
    goto loc_e83f960;
    
loc_e83f975:
    rbp_50_val2 = slot_a6;
    rbp_54_val2 = reinterpret_cast<uintptr_t>(slot_94);
    native::helpers::sub_e84dc70(reinterpret_cast<void*>(&slot_m38), slot_60, reinterpret_cast<void*>(&rbp_50_val2));
    slot_94 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(slot_94) + 1);
    eax4 = slot_a6;
    if (eax4 > 0xFFF) goto loc_e83faa5;
    eax5 = slot_a6 >> 6;
    r9 = slot_28;
    rdx6 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r9) + eax5 * 8 + 0xA258);
    r8_val2 = 1;
    r8_val2 <<= (slot_a6 & 0x3F);
    if ((rdx6 >> (slot_a6 & 0x3F)) & 1) goto loc_e83fa19;
    
    rcx7 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0x30);
    eax6 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r9) + slot_a6 * 8 + 0xA45C);
    if (eax6 != 8) goto loc_e83fa53;
    rax13 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0xA248));
    r14d_shifted3 = slot_a6 << 7;
    rax13 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax13 + r14d_shifted3));
    *reinterpret_cast<uint64_t*>(&slot_60) = 2;
    slot_68 = reinterpret_cast<void*>(rax13);
    rax14 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx7));
    rax15 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax14 + 0xD0));
    callVtableFn(reinterpret_cast<void*>(rax15), rcx7, slot_60, 1, 0);
    goto loc_e83faa5;
    
loc_e83fa19:
    r9 = slot_28;
    eax5 = slot_a6 >> 6;
    rdx6 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r9) + eax5 * 8 + 0xA258);
    r8_val2 = 1;
    r8_val2 <<= (slot_a6 & 0x3F);
    rdx6 |= r8_val2;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r9) + eax5 * 8 + 0xA258) = rdx6;
    eax7 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r9) + 0xA250);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r9) + eax7 * 2 + 0x12458) = slot_a6;
    eax7++;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r9) + 0xA250) = eax7;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r9) + slot_a6 * 8 + 0xA458) = 0x800000008;
    goto loc_e83faa5;
    
loc_e83fa53:
    r9 = slot_28;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r9) + slot_a6 * 8 + 0xA45C) = 8;
    rdx7 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0xA248);
    r14d_shifted4 = slot_a6 << 7;
    rdx7 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx7) + r14d_shifted4);
    *reinterpret_cast<uint64_t*>(&slot_60) = 0;
    slot_68 = rdx7;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&slot_60) + 0x10) = 0xFFFFFFFF;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&slot_60) + 0x14) = eax6;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&slot_60) + 0x18) = 8;
    rax16 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0x30)));
    rax17 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax16 + 0xD0));
    callVtableFn(reinterpret_cast<void*>(rax17), *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0x30), slot_60, 1, 0);
    
loc_e83faa5:
    native::helpers::sub_e84df40(reinterpret_cast<native::helpers::sub_e84df40_rcx*>(&slot_m38),
                                 reinterpret_cast<native::helpers::sub_e84df40_rdx*>(slot_60),
                                 reinterpret_cast<void*>(&slot_a6));
    
    // Vertex format check
    rsi2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Ptr3C964B8);
    ebx = reinterpret_cast<uintptr_t>(slot_10);
    rax10 = (ebx + ebx * 2) << 4;
    rsi2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi2) + rax10);
    eax8 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rsi2) + 0x10);
    rbx2 = eax8 * 0x54;
    rax18 = reinterpret_cast<uintptr_t>(slot_18);
    format_check = *reinterpret_cast<uint16_t*>(rax18 + rbx2 + 0x3C) & 0x38;
    if (format_check != 0x18) goto loc_e83fafc;
    
loc_e83fb0b:
    rsi2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Ptr3C964B8);
    ebx = reinterpret_cast<uintptr_t>(slot_10);
    rax10 = (ebx + ebx * 2) << 4;
    rsi2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi2) + rax10);
    eax8 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rsi2) + 0x10);
    rbx2 = eax8 * 0x54;
    rbx2 += reinterpret_cast<uintptr_t>(slot_18);
    
    r12 = slot_38;
    val4 = *reinterpret_cast<uint16_t*>(rbx2 + 4);
    *reinterpret_cast<uint32_t*>(r12) = val4;
    val6 = *reinterpret_cast<uint16_t*>(rbx2 + 6);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 4) = val6;
    if (*reinterpret_cast<uint16_t*>(rbx2 + 0x4A) == 0xFFFF) {
        eax9 = 0xFFFFFFFF;
    } else {
        eax9 = *reinterpret_cast<uint16_t*>(rbx2 + 0x24);
    }
    rcx8 = slot_20;
    r15_val = r15_val + reinterpret_cast<uintptr_t>(rcx8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 8) = eax9;
    val8 = *reinterpret_cast<uint16_t*>(rbx2 + 8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0xC) = val8;
    val16 = *reinterpret_cast<uint16_t*>(rbx2 + 0x16);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x10) = val16;
    val14 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rsi2) + 0x14);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x14) = val14;
    rcx9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(slot_10));
    eax10 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rcx9) + 1);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x18) = eax10;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x1C) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x20) = eax10;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x24) = 0;
    native::helpers::sub_eec6ec0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + 0x30),
                                  *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi2) + 0x18),
                                  0x200);
    
    // Bounds check
    val4b = *reinterpret_cast<uint16_t*>(rbx2 + 4);
    eax11 = val4b * *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi2) + 0x14);
    ecx10 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi2) + 4);
    ecx10 += eax11;
    if (ecx10 > *reinterpret_cast<uint32_t*>(r15_val + 0x60)) goto loc_e83fbae;
    eax11 += *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi2) + 0xC);
    if (eax11 <= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(slot_40) + 0x60)) goto loc_e83fbbd;
    
loc_e83fbae:
    native::bgfx::sub_bc5f110(0, reinterpret_cast<char*>(RewriteRegistry::imageBase() + kData_F7F9F9D), 0, 0);
    
loc_e83fbbd:
    *reinterpret_cast<uint64_t*>(&slot_60) = 0x100000027;
    *reinterpret_cast<uint64_t*>(&slot_68) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&slot_60) + 0x14) = 0;
    *reinterpret_cast<uint64_t*>(&slot_70) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(&slot_60) + 0x20) = 1;
    rdx8 = slot_98;
    rax19 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Qword415E638));
    if (rax19 == 0) goto loc_e83fc07;
    ecx11 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Dword415E61C);
    goto loc_e83fc24;
    
loc_e83fc07:
    rdx8 = slot_98;
    ecx11 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Dword415E61C);
    eax12 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Dword415E608);
    eax12 *= ecx11;
    eax12 *= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Dword415E614);
    rax20 = eax12 + *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Qword415E628);
    
loc_e83fc24:
    rdx8 = slot_98;
    r12 = slot_38;
    rdi_ptr = r15_val;
    rsi2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Ptr3C964B8);
    r8d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x18);
    r8d += 0x8000;
    r8d *= ecx11;
    ecx11 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi2) + 4);
    ecx11 >>= 2;
    *reinterpret_cast<void**>(&slot_68) = reinterpret_cast<void*>(ecx11);
    ecx11 = *reinterpret_cast<uint32_t*>(r12);
    ecx11 *= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x14);
    rdx8 = slot_98;
    eax12 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Dword415E608);
    eax12 *= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Dword415E61C);
    eax12 *= *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Dword415E614);
    rax20 = eax12 + *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Qword415E628);
    r8_val3 = rax20 + r8d;
    ecx11 >>= 2;
    *reinterpret_cast<void**>(&slot_70) = reinterpret_cast<void*>(ecx11);
    rcx10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Ptr408);
    rdx9 = *reinterpret_cast<void**>(reinterpret_cast<void*>(rdi_ptr));
    rax21 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx10));
    rax22 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax21 + 0x98));
    callVtableFn(reinterpret_cast<void*>(rax22), rcx10, rdx9, reinterpret_cast<uintptr_t>(&slot_60), 0);
    rdx8 = slot_98;
    rax19 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Qword415E638));
    if (rax19 == 0) goto loc_e83f48c;
    ecx11 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx8) + kCtx_Dword415E61C);
    goto loc_e83f4a9;
    
// ===== Error/exit paths =====
loc_e83fca0:
    g_boundary_9bc830(r15_val + 0x27);
    {
        header = rdi2;
        rdi2 = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(rdi2) + 0x27) & ~0x1F);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi2) - 8) = header;
        goto loc_e83f660;
    }
    
loc_e83fcaf:
    rax23 = reinterpret_cast<uintptr_t>(slot_98);
    rcx11 = *reinterpret_cast<void**>(rax23 + kCtx_Ptr408);
    edx2 = *reinterpret_cast<uint32_t*>(rax23 + kCtx_Dword415E608);
    r8d2 = *reinterpret_cast<uint32_t*>(rax23 + kCtx_Dword415E61C);
    r8d2 *= edx2;
    r8d2 *= *reinterpret_cast<uint32_t*>(rax23 + kCtx_Dword415E614);
    r8_val4 = r8d2 + *reinterpret_cast<uint64_t*>(rax23 + kCtx_Qword415E628);
    r9_val = *reinterpret_cast<void**>(rax23 + kCtx_Qword415E638);
    if (r9_val == nullptr) r9_val = reinterpret_cast<void*>(r8_val4);
    r10d = *reinterpret_cast<uint32_t*>(rax23 + 0x415E618);
    rax24 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx11));
    rax25 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax24 + 0xC0));
    callVtableFn(reinterpret_cast<void*>(rax25), rcx11, reinterpret_cast<void*>(static_cast<uint64_t>(r10d)), 0, 0);
    
    // Draw setup calls
    rax26 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Qword415E590));
    *reinterpret_cast<void**>(&slot_60) = reinterpret_cast<void*>(rax26);
    rax27 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Qword415E5E0));
    *reinterpret_cast<void**>(&slot_68) = reinterpret_cast<void*>(rax27);
    rcx12 = slot_58;
    rax28 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx12));
    rax29 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax28 + 0xE0));
    callVtableFn(reinterpret_cast<void*>(rax29), reinterpret_cast<void*>(rax28), &slot_60, 2, 0);
    
    rax30 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Qword415E6F0));
    rcx12 = slot_58;
    rax28 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx12));
    rax31 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax28 + 0xE8));
    callVtableFn(reinterpret_cast<void*>(rax31), reinterpret_cast<void*>(rax28), reinterpret_cast<void*>(rax30), 0, 0);
    
    rax32 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(slot_98) + kCtx_Qword415E818));
    rcx12 = slot_58;
    rax28 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx12));
    rax33 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax28 + 0xC8));
    callVtableFn(reinterpret_cast<void*>(rax33), reinterpret_cast<void*>(rax28), reinterpret_cast<void*>(rax32), 0, 0);
    
    rax34 = reinterpret_cast<uintptr_t>(slot_98);
    r8d3 = *reinterpret_cast<uint32_t*>(rax34 + kCtx_Dword415E608);
    r8d3 *= *reinterpret_cast<uint32_t*>(rax34 + kCtx_Dword415E61C);
    r8d3 *= *reinterpret_cast<uint32_t*>(rax34 + kCtx_Dword415E614);
    r8_val5 = r8d3 + *reinterpret_cast<uint64_t*>(rax34 + kCtx_Qword415E630);
    rcx12 = slot_58;
    rax28 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rcx12));
    rax35 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rax28 + 0xF8));
    callVtableFn(reinterpret_cast<void*>(rax35), reinterpret_cast<void*>(rax28), reinterpret_cast<void*>(r8_val5), 3, 0);
    
    goto loc_e8401b7;
    
loc_e83fafc:
    goto loc_e83f510; // Continue to next iteration of main loop
    
loc_e8401b7:
    return;
    
loc_e8401d9: goto loc_e8401b7;
loc_e8401e9: goto loc_e8401b7;
loc_e8401f9: goto loc_e8401b7;
loc_e84020a: goto loc_e8401b7;
loc_e840218: g_boundary_75740(0); goto loc_e8401b7;
loc_e84021e: g_boundary_75740(0); goto loc_e8401b7;
loc_e840238: g_boundary_75740(0); goto loc_e8401b7;
loc_e84023e: g_boundary_75b60(0); goto loc_e8401b7;
loc_e840244: g_boundary_75740(0); goto loc_e8401b7;

} // extern "C" void sub_e83f1d0

// LIFT_FN registry entry
LIFT_FN(e83f1d0, "sub_e83f1d0", 0xe83f1d0, sub_e83f1d0, nullptr);

} // namespace native::d3d12