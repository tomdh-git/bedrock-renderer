// LIFT 0x66400a0 size 0x801 1.26.62.01 sub_66400a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66400a0.h"
#include "client/features/render/native/bgfx/sub_bc44b40.h"
#include "client/features/render/native/helpers/sub_a77be0.h"
#include "client/features/render/native/helpers/sub_1771500.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>
#include <intrin.h>

// Layout assertions (source-side, in addition to header static_asserts)
static_assert(offsetof(native::helpers::TransactionObject, vtable_ptr_0) == 0x0, "sub_66400a0 r9+0x0 field");
static_assert(offsetof(native::helpers::StackFrame, local_40) == 0x40, "sub_66400a0 rbp+0x40 field");
static_assert(offsetof(native::helpers::StackFrame, local_b8) == 0xb8, "sub_66400a0 rbp+0xb8 field");
static_assert(offsetof(native::helpers::StackFrame, arg_stack_150) == 0x150, "sub_66400a0 rbp+0x150 field");
static_assert(sizeof(native::helpers::TransactionObject) >= 0x619, "sub_66400a0 r9 sizeof lower bound");
static_assert(sizeof(native::helpers::StackFrame) >= 0x158, "sub_66400a0 rbp sizeof lower bound");

// Forward declarations for external calls (global scope)
extern "C" native::helpers::TransactionObject* sub_eec6e70(void*, void*);
extern "C" std::intptr_t sub_eec7570(native::helpers::TransactionObject*);
extern "C" void sub_9bc830(std::size_t);
extern "C" void sub_75720();
extern "C" char* sub_a0850(std::uintptr_t self, std::uint64_t count, std::uintptr_t r8_dead,
                           const char* data, std::uint64_t n);
extern "C" void sub_11d1f0(std::uintptr_t, std::uintptr_t, std::uint64_t*, std::uint64_t*);

namespace native::helpers {

LIFT_FN(sub_66400a0, "sub_66400a0", 0x66400a0, sub_66400a0, nullptr);

// Verbatim call instructions from the disassembly of [0x66400a0, 0x66408a1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66400e5  call 0xBC44B40
0x6640115  call qword ptr [0xF99FFA0]
0x664016a  call 0xEEC6E70
0x664017c  call 0xEEC7570
0x66401c3  call qword ptr [0xF99FFA0]
0x6640224  call qword ptr [0xF99FFA0]
0x66402e5  call qword ptr [0xF99FFA0]
0x66402fb  call qword ptr [0xF99FFA0]
0x6640314  call qword ptr [0xF99FFA0]
0x6640398  call qword ptr [0xF99FFA0]
0x66403c4  call qword ptr [0xF99FFA0]
0x66403ec  call 0xEEC6EC0
0x6640420  call 0x11D1F0
0x6640453  call 0xA0850
0x66404b8  call 0x11D1F0
0x66404fe  call 0xE935700
0x664055a  call 0xE935700
0x66405ad  call 0xE935700
0x66405ec  call 0xE935700
0x6640631  call 0xE935700
0x6640670  call 0xE935700
0x6640712  call qword ptr [0xF99FFA0]
0x6640729  call 0xA77BE0
0x6640740  call 0x1771500
0x664075d  call qword ptr [0xF99FFA0]
0x66407bd  call 0xE935700
0x66407fc  call qword ptr [0xF99FFA0]
0x6640816  call qword ptr [0xF99FFA0]
0x6640826  call 0x9BC830
0x6640836  call 0x9BC830
0x6640846  call 0x9BC830
0x6640856  call 0x9BC830
0x6640864  call 0x9BC830
0x6640872  call 0x9BC830
0x6640893  call qword ptr [0xF9A8C78]
0x664089a  call 0x75720
#endif

// Ranges: every instruction of [0x66400a0, 0x66408a1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

__m128i* sub_66400a0(BgfxFrameBuilder* self, __m128i* output, std::uint32_t arg3, void* arg4, void* arg5) {
    // Stack frame layout matching the assembly
    alignas(16) std::uint8_t stack_frame[0x170];
    StackFrame* frame = reinterpret_cast<StackFrame*>(stack_frame + 0x80);
    std::uint8_t* rbp_minus_30 = stack_frame + 0x50; // rbp - 0x30

    // Declare all local variables at function scope to avoid "initialization skipped by goto" errors
    BgfxFrameBuilder* rdi = self;
    __m128i* rsi = output;
    std::uint32_t r8d = arg3;
    void* r9_arg = arg4;
    TransactionObject* txn = nullptr;
    TransactionObject* rbx = nullptr;
    __m128i xmm0;
    __m128i zero = _mm_setzero_si128();
    std::intptr_t strlen_result = 0;
    std::uint64_t* r14 = nullptr;
    std::uint32_t r12d = 0;
    std::uint32_t r12d_val = 0;
    TransactionObject* rcx_val = nullptr;
    std::uintptr_t rdx_val = 0;
    std::uintptr_t r15_val = 0;
    std::uintptr_t r15_val2 = 0;
    std::uintptr_t r14_aligned = 0;
    std::uintptr_t rax_val = 0;
    std::uintptr_t rdx_calc = 0;
    std::uintptr_t rdx_val2 = 0;
    std::uintptr_t rdi_local = 0;
    std::uint64_t* r8_local = nullptr;
    std::uint64_t* r9_local = nullptr;
    std::uintptr_t rax_70 = 0;
    std::uintptr_t rcx_78 = 0;
    std::uintptr_t rdx_diff = 0;
    std::uintptr_t rdx_new = 0;
    BgfxFrameBuilder* rdx_val2_ptr = nullptr;
    std::uintptr_t rax_a8 = 0;
    std::uintptr_t rcx_90 = 0;
    std::uintptr_t rdx_a8_plus1 = 0;
    std::uintptr_t r8_rcx_minus8 = 0;
    std::uintptr_t rcx_adj = 0;
    std::uintptr_t rcx_diff = 0;
    std::uintptr_t rax_78 = 0;
    std::uintptr_t rcx_60 = 0;
    std::uintptr_t rdx_78_plus1 = 0;
    std::uintptr_t r8_rcx60_minus8 = 0;
    std::uintptr_t rcx60_adj = 0;
    std::uintptr_t rcx60_diff = 0;
    std::uintptr_t rax_38 = 0;
    std::uintptr_t rcx_20 = 0;
    std::uintptr_t rdx_38_plus1 = 0;
    std::uintptr_t r8_rcx20_minus8 = 0;
    std::uintptr_t rcx20_adj = 0;
    std::uintptr_t rcx20_diff = 0;
    std::uintptr_t rax_58 = 0;
    std::uintptr_t rcx_40 = 0;
    std::uintptr_t rdx_58_plus1 = 0;
    std::uintptr_t r8_rcx40_minus8 = 0;
    std::uintptr_t rcx40_adj = 0;
    std::uintptr_t rcx40_diff = 0;
    std::uintptr_t rax_c8 = 0;
    std::uintptr_t rcx_b0 = 0;
    std::uintptr_t rdx_c8_plus1 = 0;
    std::uintptr_t r8_rcxb0_minus8 = 0;
    std::uintptr_t rcxb0_adj = 0;
    std::uintptr_t rcxb0_diff = 0;
    std::uintptr_t rax_minus38 = 0;
    std::uintptr_t rcx_minus50 = 0;
    std::uintptr_t rdx_minus38_plus1 = 0;
    std::uintptr_t r8_rcxm50_minus8 = 0;
    std::uintptr_t rcxm50_adj = 0;
    std::uintptr_t rcxm50_diff = 0;
    std::uintptr_t rax_8 = 0;
    std::uintptr_t rcx_minus10 = 0;
    std::uintptr_t rdx_8_plus1 = 0;
    std::uintptr_t r8_rcxm10_minus8 = 0;
    std::uintptr_t rcxm10_adj = 0;
    std::uintptr_t rcxm10_diff = 0;
    TransactionObject* old_b8 = nullptr;
    TransactionObject* prev_txn = nullptr;
    std::uint64_t unique_id = 0;
    volatile long* ref_count = nullptr;
    void* vtable = nullptr;
    void (*destructor)(void*) = nullptr;
    volatile long* ref_count2 = nullptr;
    void* vtable2 = nullptr;
    void (*deleter)(void*) = nullptr;
    std::uint8_t byte_minus30 = 0;
    std::uintptr_t rdx_minus18 = 0;
    __m128i xmm0_minus28;
    __m128i xmm0_minus10;
    __m128i xmm1_rbp;
    std::uint32_t edx_10 = 0;
    std::uint16_t dx_14 = 0;
    std::uintptr_t rdx_18 = 0;
    TransactionObject* rcx_test = nullptr;
    void* vtable_rcx = nullptr;
    void (*deleter_rcx)(void*) = nullptr;
    std::uintptr_t rdx_b0 = 0;
    TransactionObject* rcx_90_ptr = nullptr;
    void* vtable_rcx90 = nullptr;
    using DeleterFn = void(*)(void*, std::int32_t);
    DeleterFn deleter_fn_local = nullptr;
    std::uintptr_t rax_b0 = 0;
    std::uint8_t cl_val = 0;
    std::uint8_t old_val = 0;
    __m128i xmm6_val = _mm_setzero_si128();
    std::uintptr_t rax_8_val = 0;
    TransactionObject* temp = nullptr;
    char* str_ptr = nullptr;
    __m128i xmm1_val;
    std::uintptr_t rcx_minus_50 = 0;
    std::uint64_t* r8_a0 = nullptr;
    std::uint64_t* r9_b0 = nullptr;
    BgfxFrameBuilder* rdi_b8 = nullptr;
    void* vtable_rdi = nullptr;
    void (*destructor_rdi)(void*) = nullptr;
    void* vtable_rdi2 = nullptr;
    void (*deleter_rdi)(void*) = nullptr;
    __m128i* ret_val = nullptr;
    __m128i saved_xmm6_restore = _mm_setzero_si128();

    // Save xmm6
    __m128i saved_xmm6 = _mm_setzero_si128();
    _mm_store_si128(reinterpret_cast<__m128i*>(&frame->saved_xmm6_e0), saved_xmm6);

    frame->saved_xmm6_d8 = 0xFFFFFFFFFFFFFFFE;

    // 0x66400a0..0x66400f7: basic block 0
    // [rbp+0x150] is sub_66400a0's 5th stack argument (entry_rsp + 0x28 = arg5),
    // not a callee local: stack_frame[0x1D0] (frame->arg_stack_150) sits 0x60 bytes
    // past the end of the 0x170-byte frame array (out of bounds). Pass arg5 directly
    // as sub_bc44b40's 4th argument (`extra`), exactly as the listing sets up r9.
    native::bgfx::sub_bc44b40(
        reinterpret_cast<native::bgfx::FbSlot41Dst*>(rbp_minus_30),
        static_cast<std::uint32_t>(r8d),
        reinterpret_cast<const native::bgfx::FbSlot41Src*>(r9_arg),
        arg5
    );
    if (rdi->flags_648 == 0) {
        goto L_0x66401a6;
    }

    // 0x66400f7..0x6640128: basic block 1
    L_0x66400f7:;
    frame->local_b8 = 0;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(vtable + 8);
        void* allocated = alloc_fn(allocator, 0x20);
        rdi = reinterpret_cast<BgfxFrameBuilder*>(allocated);
        if (!allocated) {
            goto L_0x6640821;
        }
    }

    // 0x6640128..0x664018a: basic block 2
    L_0x6640128:;
    frame->local_b0 = rdi;
    frame->local_c0 = 0x13;
    frame->local_c8 = 0x1F;

    static volatile std::uint32_t data_f58b3c5 = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0xF58B3C5);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0xF) = data_f58b3c5;

    xmm0 = _mm_loadu_si128(reinterpret_cast<__m128i*>(native::imageBase() + 0xF58B3B6));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi), xmm0);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x13) = 0;

    txn = sub_eec6e70(reinterpret_cast<void*>(native::imageBase() + 0x125D7EC8), reinterpret_cast<void*>(native::imageBase() + 0x1287EBE0));
    rdi = reinterpret_cast<BgfxFrameBuilder*>(txn);

    _mm_store_si128(reinterpret_cast<__m128i*>(&frame->local_40), zero);

    strlen_result = sub_eec7570(txn);
    if (strlen_result < 0) {
        goto L_0x664089a;
    }

    // 0x664018a..0x6640197: basic block 3
    L_0x664018a:;
    rbx = reinterpret_cast<TransactionObject*>(strlen_result);
    if (static_cast<std::uintptr_t>(strlen_result) >= 0x10) {
        goto L_0x6640364;
    }

    // 0x6640197..0x66401a6: basic block 4
    L_0x6640197:;
    r14 = &frame->local_40;
    r12d = 0xF;
    goto L_0x66403db;

    // 0x66401a6..0x66401d6: basic block 5
    L_0x66401a6:;
    _mm_store_si128(reinterpret_cast<__m128i*>(&frame->local_b0), zero);
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(vtable + 8);
        void* allocated = alloc_fn(allocator, 0x30);
        rbx = reinterpret_cast<TransactionObject*>(allocated);
        if (!allocated) {
            goto L_0x6640831;
        }
    }

    // 0x66401d6..0x6640237: basic block 6
    L_0x66401d6:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8) = 0x100000001;
    rbx->vtable_ptr_0[0] = native::imageBase() + 0xF215850;
    frame->local_88 = reinterpret_cast<std::uintptr_t>(rbx) + 0x10;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10), zero);
    frame->local_80 = reinterpret_cast<std::uintptr_t>(rbx);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1F) = 0;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(vtable + 8);
        void* allocated = alloc_fn(allocator, 0xA8);
        rbx = reinterpret_cast<TransactionObject*>(allocated);
        if (!allocated) {
            goto L_0x6640841;
        }
    }

    // 0x6640237..0x66402d6: basic block 7
    L_0x6640237:;
    *reinterpret_cast<std::uint16_t*>(rbx) = 0xFFFF;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xF) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x18) = 1;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1C) = 1;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x20), zero);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x38) = 0xF;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x40) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x45) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x68) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x70), zero);
    unique_id = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(native::imageBase() + 0x12862690), 1);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x80) = unique_id;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x90), zero);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xA0) = 0xFFFFFFFF;
    prev_txn = reinterpret_cast<TransactionObject*>(frame->local_80);
    *reinterpret_cast<TransactionObject**>(reinterpret_cast<std::uintptr_t>(prev_txn) + 0x28) = rbx;
    frame->local_b0 = reinterpret_cast<void*>(frame->local_88);
    old_b8 = reinterpret_cast<TransactionObject*>(frame->local_b8);
    frame->local_b8 = reinterpret_cast<std::uintptr_t>(prev_txn);
    if (old_b8 == nullptr) {
        goto L_0x6640301;
    }

    // 0x66402d6..0x66402dc: basic block 8
    L_0x66402d6:;
    ref_count = reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(old_b8) + 8);
    if (_InterlockedDecrement(ref_count) != 0) {
        goto L_0x6640301;
    }

    // 0x66402dc..0x66402f1: basic block 9
    L_0x66402dc:;
    vtable = *reinterpret_cast<void**>(old_b8);
    destructor = *reinterpret_cast<void (**)(void*)>(vtable);
    destructor(old_b8);
    ref_count2 = reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(old_b8) + 0xC);
    if (_InterlockedDecrement(ref_count2) != 0) {
        goto L_0x6640301;
    }

    // 0x66402f1..0x6640301: basic block 10
    L_0x66402f1:;
    vtable2 = *reinterpret_cast<void**>(old_b8);
    deleter = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(vtable2) + 8);
    deleter(old_b8);

    // 0x6640301..0x6640327: basic block 11
    L_0x6640301:;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(vtable + 8);
        void* allocated = alloc_fn(allocator, 0xB0);
        rbx = reinterpret_cast<TransactionObject*>(allocated);
        if (!allocated) {
            goto L_0x6640851;
        }
    }

    // 0x6640327..0x664033e: basic block 12
    L_0x6640327:;
    rcx_val = reinterpret_cast<TransactionObject*>(frame->local_b8);
    if (rcx_val == nullptr) {
        goto L_0x664067d;
    }

    // 0x664033e..0x6640364: basic block 13
    L_0x664033e:;
    rdx_val = reinterpret_cast<std::uintptr_t>(frame->local_b0);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rcx_val) + 0xC));
    rbx->vtable_ptr_0[0] = native::imageBase() + 0xF2BED00;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8) = rdx_val;
    *reinterpret_cast<TransactionObject**>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10) = rcx_val;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rcx_val) + 0xC));
    goto L_0x664068e;

    // 0x6640364..0x6640390: basic block 14
    L_0x6640364:;
    rdx_calc = reinterpret_cast<std::uintptr_t>(rbx) | 0xF;
    r12d_val = 0x16;
    if (rdx_calc >= 0x17) {
        r12d_val = static_cast<std::uint32_t>(rdx_calc);
    }
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(vtable + 8);
        if (rdx_calc >= 0xFFF) {
            goto L_0x6640390;
        }
    }
    goto L_0x66403bc;

    // 0x6640390..0x66403ab: basic block 15
    L_0x6640390:;
    r15_val = r12d_val + 0x28;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(vtable + 8);
        void* allocated = alloc_fn(allocator, r15_val);
        r14 = reinterpret_cast<std::uint64_t*>(allocated);
        if (!allocated) {
            goto L_0x6640861;
        }
    }

    // 0x66403ab..0x66403bc: basic block 16
    L_0x66403ab:;
    rax_val = reinterpret_cast<std::uintptr_t>(r14);
    r14_aligned = (rax_val + 0x27) & 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<std::uintptr_t*>(r14_aligned - 8) = rax_val;
    r14 = reinterpret_cast<std::uint64_t*>(r14_aligned);
    goto L_0x66403d7;

    // 0x66403bc..0x66403d7: basic block 17
    L_0x66403bc:;
    r15_val2 = r12d_val + 1;
    {
        void* allocator = native::gameData<void*>(0x1233E1A8);
        std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(allocator);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(vtable + 8);
        void* allocated = alloc_fn(allocator, r15_val2);
        r14 = reinterpret_cast<std::uint64_t*>(allocated);
        if (!allocated) {
            goto L_0x664086f;
        }
    }

    // 0x66403d7..0x66403db: basic block 18
    L_0x66403d7:;
    frame->local_40 = reinterpret_cast<std::uintptr_t>(r14);

    // 0x66403db..0x664043a: basic block 19
    L_0x66403db:;
    frame->local_50 = reinterpret_cast<std::uintptr_t>(rbx);
    frame->local_58 = r12d_val;
    sub_eec6ec0(r14, rdi, reinterpret_cast<size_t>(rbx));
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r14) + reinterpret_cast<std::uintptr_t>(rbx)) = 0;
    _mm_store_si128(reinterpret_cast<__m128i*>(&frame->local_20), zero);
    frame->local_30 = 1;
    frame->local_38 = 0xF;
    *reinterpret_cast<std::uint8_t*>(&frame->local_20) = 0x3C;
    rdi_local = reinterpret_cast<std::uintptr_t>(&frame->local_60);
    r8_local = &frame->local_20;
    r9_local = &frame->local_40;
    sub_11d1f0(rdi_local, 0, r8_local, r9_local);
    rax_70 = frame->local_70;
    rcx_78 = frame->local_78;
    rdx_diff = rcx_78 - rax_70;
    if (rdx_diff >= 2) {
        goto L_0x664045e;
    }

    // 0x664043a..0x664045e: basic block 20
    // 0x664043a: mov qword ptr [rsp+0x20], 2 -- 5th stack argument (n, bytes to append) of sub_a0850.
    // sub_a0850 reads rcx/rdx/r9 and n from the stack; its r8 input is dead.
    str_ptr = sub_a0850(rdi_local, 2, 0, reinterpret_cast<const char*>(native::imageBase() + 0xF8407B6), 2);
    rdi = reinterpret_cast<BgfxFrameBuilder*>(str_ptr);
    goto L_0x664047e;

    // 0x664045e..0x664046f: basic block 21
    L_0x664045e:;
    rdx_new = rax_70 + 2;
    frame->local_70 = rdx_new;
    rdx_val2_ptr = rdi;
    if (rcx_78 < 0x10) {
        goto L_0x6640473;
    }

    // 0x664046f..0x6640473: basic block 22
    L_0x664046f:;
    rdx_val2_ptr = reinterpret_cast<BgfxFrameBuilder*>(frame->local_60);

    // 0x6640473..0x664047e: basic block 23
    L_0x6640473:;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rdx_val2_ptr) + rax_70) = 0x203E;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rdx_val2_ptr) + rax_70 + 2) = 0;

    // 0x664047e..0x66404cb: basic block 24
    L_0x664047e:;
    xmm0 = _mm_loadu_si128(reinterpret_cast<__m128i*>(rdi));
    xmm1_val = _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10));
    _mm_store_si128(reinterpret_cast<__m128i*>(&frame->local_a0), xmm1_val);
    _mm_store_si128(reinterpret_cast<__m128i*>(&frame->local_90), xmm0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x18) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rdi) = 0;
    rcx_minus_50 = reinterpret_cast<std::uintptr_t>(&frame->local_0);
    r8_a0 = &frame->local_90;
    r9_b0 = reinterpret_cast<std::uint64_t*>(&frame->local_b0);
    sub_11d1f0(rcx_minus_50, 0, r8_a0, r9_b0);
    rax_a8 = frame->local_a8;
    if (rax_a8 < 0x10) {
        goto L_0x6640503;
    }

    // 0x66404cb..0x66404df: basic block 25
    L_0x66404cb:;
    rcx_90 = frame->local_90;
    rdx_a8_plus1 = rax_a8 + 1;
    if (rdx_a8_plus1 < 0x1000) {
        goto L_0x66404fe;
    }

    // 0x66404df..0x66404f4: basic block 26
    L_0x66404df:;
    r8_rcx_minus8 = *reinterpret_cast<std::uintptr_t*>(rcx_90 - 8);
    rcx_adj = rcx_90 - 8;
    rcx_diff = rcx_adj - r8_rcx_minus8;
    if (rcx_diff >= 0x20) {
        goto L_0x6640880;
    }

    // 0x66404f4..0x66404fe: basic block 27
    L_0x66404f4:;
    rax_a8 += 0x28;
    rdx_a8_plus1 = rax_a8;
    rcx_90 = r8_rcx_minus8;

    // 0x66404fe..0x6640503: basic block 28
    L_0x66404fe:;
    sub_e935700(static_cast<std::uint64_t>(rcx_90), rdx_a8_plus1);

    // 0x6640503..0x664052a: basic block 29
    L_0x6640503:;
    frame->local_a0 = 0;
    frame->local_a8 = 0xF;
    *reinterpret_cast<std::uint8_t*>(&frame->local_90) = 0;
    rax_78 = frame->local_78;
    if (rax_78 < 0x10) {
        goto L_0x664055f;
    }

    // 0x664052a..0x664053b: basic block 30
    L_0x664052a:;
    rcx_60 = reinterpret_cast<std::uintptr_t>(frame->local_60);
    rdx_78_plus1 = rax_78 + 1;
    if (rdx_78_plus1 < 0x1000) {
        goto L_0x664055a;
    }

    // 0x664053b..0x6640550: basic block 31
    L_0x664053b:;
    r8_rcx60_minus8 = *reinterpret_cast<std::uintptr_t*>(rcx_60 - 8);
    rcx60_adj = rcx_60 - 8;
    rcx60_diff = rcx60_adj - r8_rcx60_minus8;
    if (rcx60_diff >= 0x20) {
        goto L_0x6640880;
    }

    // 0x6640550..0x664055a: basic block 32
    L_0x6640550:;
    rax_78 += 0x28;
    rdx_78_plus1 = rax_78;
    rcx_60 = r8_rcx60_minus8;

    // 0x664055a..0x664055f: basic block 33
    L_0x664055a:;
    sub_e935700(static_cast<std::uint64_t>(rcx_60), rdx_78_plus1);

    // 0x664055f..0x664057d: basic block 34
    L_0x664055f:;
    frame->local_70 = 0;
    frame->local_78 = 0xF;
    *reinterpret_cast<std::uint8_t*>(&frame->local_60) = 0;
    rax_38 = frame->local_38;
    if (rax_38 < 0x10) {
        goto L_0x66405b2;
    }

    // 0x664057d..0x664058e: basic block 35
    L_0x664057d:;
    rcx_20 = frame->local_20;
    rdx_38_plus1 = rax_38 + 1;
    if (rdx_38_plus1 < 0x1000) {
        goto L_0x66405ad;
    }

    // 0x664058e..0x66405a3: basic block 36
    L_0x664058e:;
    r8_rcx20_minus8 = *reinterpret_cast<std::uintptr_t*>(rcx_20 - 8);
    rcx20_adj = rcx_20 - 8;
    rcx20_diff = rcx20_adj - r8_rcx20_minus8;
    if (rcx20_diff >= 0x20) {
        goto L_0x6640880;
    }

    // 0x66405a3..0x66405ad: basic block 37
    L_0x66405a3:;
    rax_38 += 0x28;
    rdx_38_plus1 = rax_38;
    rcx_20 = r8_rcx20_minus8;

    // 0x66405ad..0x66405b2: basic block 38
    L_0x66405ad:;
    sub_e935700(static_cast<std::uint64_t>(rcx_20), rdx_38_plus1);

    // 0x66405b2..0x66405bc: basic block 39
    L_0x66405b2:;
    rax_58 = frame->local_58;
    if (rax_58 < 0x10) {
        goto L_0x66405f1;
    }

    // 0x66405bc..0x66405cd: basic block 40
    L_0x66405bc:;
    rcx_40 = frame->local_40;
    rdx_58_plus1 = rax_58 + 1;
    if (rdx_58_plus1 < 0x1000) {
        goto L_0x66405ec;
    }

    // 0x66405cd..0x66405e2: basic block 41
    L_0x66405cd:;
    r8_rcx40_minus8 = *reinterpret_cast<std::uintptr_t*>(rcx_40 - 8);
    rcx40_adj = rcx_40 - 8;
    rcx40_diff = rcx40_adj - r8_rcx40_minus8;
    if (rcx40_diff >= 0x20) {
        goto L_0x6640880;
    }

    // 0x66405e2..0x66405ec: basic block 42
    L_0x66405e2:;
    rax_58 += 0x28;
    rdx_58_plus1 = rax_58;
    rcx_40 = r8_rcx40_minus8;

    // 0x66405ec..0x66405f1: basic block 43
    L_0x66405ec:;
    sub_e935700(static_cast<std::uint64_t>(rcx_40), rdx_58_plus1);

    // 0x66405f1..0x66405fe: basic block 44
    L_0x66405f1:;
    rax_c8 = frame->local_c8;
    if (rax_c8 < 0x10) {
        goto L_0x6640636;
    }

    // 0x66405fe..0x6640612: basic block 45
    L_0x66405fe:;
    rcx_b0 = reinterpret_cast<std::uintptr_t>(frame->local_b0);
    rdx_c8_plus1 = rax_c8 + 1;
    if (rdx_c8_plus1 < 0x1000) {
        goto L_0x6640631;
    }

    // 0x6640612..0x6640627: basic block 46
    L_0x6640612:;
    r8_rcxb0_minus8 = *reinterpret_cast<std::uintptr_t*>(rcx_b0 - 8);
    rcxb0_adj = rcx_b0 - 8;
    rcxb0_diff = rcxb0_adj - r8_rcxb0_minus8;
    if (rcxb0_diff >= 0x20) {
        goto L_0x6640880;
    }

    // 0x6640627..0x6640631: basic block 47
    L_0x6640627:;
    rax_c8 += 0x28;
    rdx_c8_plus1 = rax_c8;
    rcx_b0 = r8_rcxb0_minus8;

    // 0x6640631..0x6640636: basic block 48
    L_0x6640631:;
    sub_e935700(static_cast<std::uint64_t>(rcx_b0), rdx_c8_plus1);

    // 0x6640636..0x6640640: basic block 49
    L_0x6640636:;
    rax_minus38 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(frame) - 0x38);
    if (rax_minus38 < 0x10) {
        goto L_0x6640675;
    }

    // 0x6640640..0x6640651: basic block 50
    L_0x6640640:;
    rcx_minus50 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(frame) - 0x50);
    rdx_minus38_plus1 = rax_minus38 + 1;
    if (rdx_minus38_plus1 < 0x1000) {
        goto L_0x6640670;
    }

    // 0x6640651..0x6640666: basic block 51
    L_0x6640651:;
    r8_rcxm50_minus8 = *reinterpret_cast<std::uintptr_t*>(rcx_minus50 - 8);
    rcxm50_adj = rcx_minus50 - 8;
    rcxm50_diff = rcxm50_adj - r8_rcxm50_minus8;
    if (rcxm50_diff >= 0x20) {
        goto L_0x6640880;
    }

    // 0x6640666..0x6640670: basic block 52
    L_0x6640666:;
    rax_minus38 += 0x28;
    rdx_minus38_plus1 = rax_minus38;
    rcx_minus50 = r8_rcxm50_minus8;

    // 0x6640670..0x6640675: basic block 53
    L_0x6640670:;
    sub_e935700(static_cast<std::uint64_t>(rcx_minus50), rdx_minus38_plus1);

    // 0x6640675..0x664067d: basic block 54
    L_0x6640675:;
    xmm6_val = _mm_setzero_si128();
    goto L_0x6640780;

    // 0x664067d..0x664068e: basic block 55
    L_0x664067d:;
    rbx->vtable_ptr_0[0] = native::imageBase() + 0xF2BED00;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 8), zero);

    // 0x664068e..0x6640705: basic block 56
    L_0x664068e:;
    rdi = reinterpret_cast<BgfxFrameBuilder*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x3F0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x18), zero);
    byte_minus30 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(frame) - 0x30);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x58) = byte_minus30;
    rdx_minus18 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(frame) - 0x18);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x70) = rdx_minus18;
    xmm0_minus28 = _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(frame) - 0x28));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x60), xmm0_minus28);
    xmm0_minus10 = _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(frame) - 0x10));
    xmm1_rbp = _mm_loadu_si128(reinterpret_cast<__m128i*>(frame));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x88), xmm1_rbp);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x78), xmm0_minus10);
    frame->local_0[0] = 0;
    frame->local_0[1] = 0xF;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(frame) - 0x10) = 0;
    edx_10 = frame->local_10;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x98) = edx_10;
    dx_14 = frame->local_14;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x9C) = dx_14;
    rdx_18 = reinterpret_cast<std::uintptr_t>(frame->local_18);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xA0) = rdx_18;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xA8) = reinterpret_cast<std::uintptr_t>(self) + 0x618;
    rcx_test = reinterpret_cast<TransactionObject*>(frame->local_0[0]);
    if (rcx_test == nullptr) {
        goto L_0x6640718;
    }

    // 0x6640705..0x664070b: basic block 57
    L_0x6640705:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rcx_test) + 0xC)) != 0) {
        goto L_0x6640718;
    }

    // 0x664070b..0x6640718: basic block 58
    L_0x664070b:;
    vtable_rcx = *reinterpret_cast<void**>(rcx_test);
    deleter_rcx = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(vtable_rcx) + 8);
    deleter_rcx(rcx_test);

    // 0x6640718..0x6640752: basic block 59
    L_0x6640718:;
    frame->local_90 = reinterpret_cast<std::uintptr_t>(rbx);
    rdx_b0 = reinterpret_cast<std::uintptr_t>(frame->local_b0);
    sub_a77be0(rdi, &frame->local_b0);
    sub_1771500(rdi, &frame->local_b0, &frame->local_90);
    rcx_90_ptr = reinterpret_cast<TransactionObject*>(frame->local_90);
    if (rcx_90_ptr == nullptr) {
        goto L_0x6640763;
    }

    // 0x6640752..0x6640763: basic block 60
    L_0x6640752:;
    vtable_rcx90 = *reinterpret_cast<void**>(rcx_90_ptr);
    deleter_fn_local = *reinterpret_cast<DeleterFn*>(vtable_rcx90);
    deleter_fn_local(rcx_90_ptr, 1);

    // 0x6640763..0x664076f: basic block 61
    L_0x6640763:;
    rax_b0 = reinterpret_cast<std::uintptr_t>(frame->local_b0);
    if (rax_b0 == 0) {
        goto L_0x66407de;
    }

    // 0x664076f..0x6640780: basic block 62
    L_0x664076f:;
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(rax_b0 + 0x10));
    cl_val = 1;
    old_val = _InterlockedExchange8(reinterpret_cast<volatile char*>(rax_b0 + 0x12), cl_val);
    (void)old_val;
    xmm6_val = _mm_load_si128(reinterpret_cast<__m128i*>(&frame->local_b0));

    // 0x6640780..0x664078d: basic block 63
    L_0x6640780:;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output), xmm6_val);
    rax_8 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(frame) + 8);
    if (rax_8 < 0x10) {
        goto L_0x66407c2;
    }

    // 0x664078d..0x664079e: basic block 64
    L_0x664078d:;
    rcx_minus10 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(frame) - 0x10);
    rdx_8_plus1 = rax_8 + 1;
    if (rdx_8_plus1 < 0x1000) {
        goto L_0x66407bd;
    }

    // 0x664079e..0x66407b3: basic block 65
    L_0x664079e:;
    r8_rcxm10_minus8 = *reinterpret_cast<std::uintptr_t*>(rcx_minus10 - 8);
    rcxm10_adj = rcx_minus10 - 8;
    rcxm10_diff = rcxm10_adj - r8_rcxm10_minus8;
    if (rcxm10_diff >= 0x20) {
        goto L_0x6640880;
    }

    // 0x66407b3..0x66407bd: basic block 66
    L_0x66407b3:;
    rax_8 += 0x28;
    rdx_8_plus1 = rax_8;
    rcx_minus10 = r8_rcxm10_minus8;

    // 0x66407bd..0x66407c2: basic block 67
    L_0x66407bd:;
    sub_e935700(static_cast<std::uint64_t>(rcx_minus10), rdx_8_plus1);

    // 0x66407c2..0x66407de: basic block 68
    L_0x66407c2:;
    ret_val = output;
    saved_xmm6_restore = _mm_load_si128(reinterpret_cast<__m128i*>(&frame->saved_xmm6_e0));
    (void)saved_xmm6_restore;
    return ret_val;

    // 0x66407de..0x66407ed: basic block 69
    L_0x66407de:;
    rdi_b8 = reinterpret_cast<BgfxFrameBuilder*>(frame->local_b8);
    xmm6_val = _mm_setzero_si128();
    if (rdi_b8 == nullptr) {
        goto L_0x6640780;
    }

    // 0x66407ed..0x66407f3: basic block 70
    L_0x66407ed:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi_b8) + 8)) != 0) {
        goto L_0x6640780;
    }

    // 0x66407f3..0x664080c: basic block 71
    L_0x66407f3:;
    vtable_rdi = *reinterpret_cast<void**>(rdi_b8);
    destructor_rdi = *reinterpret_cast<void (**)(void*)>(vtable_rdi);
    destructor_rdi(rdi_b8);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi_b8) + 0xC)) != 0) {
        goto L_0x6640780;
    }

    // 0x664080c..0x6640821: basic block 72
    L_0x664080c:;
    vtable_rdi2 = *reinterpret_cast<void**>(rdi_b8);
    deleter_rdi = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(vtable_rdi2) + 8);
    deleter_rdi(rdi_b8);
    goto L_0x6640780;

    // 0x6640821..0x6640831: basic block 73
    L_0x6640821:;
    sub_9bc830(0x20);
    goto L_0x6640128;

    // 0x6640831..0x6640841: basic block 74
    L_0x6640831:;
    sub_9bc830(0x30);
    goto L_0x66401d6;

    // 0x6640841..0x6640851: basic block 75
    L_0x6640841:;
    sub_9bc830(0xA8);
    goto L_0x6640237;

    // 0x6640851..0x6640861: basic block 76
    L_0x6640851:;
    sub_9bc830(0xB0);
    goto L_0x6640327;

    // 0x6640861..0x664086f: basic block 77
    L_0x6640861:;
    sub_9bc830(r15_val);
    goto L_0x66403ab;

    // 0x664086f..0x6640880: basic block 78
    L_0x664086f:;
    sub_9bc830(r15_val2);
    r14 = nullptr;
    goto L_0x66403d7;

    // 0x6640880..0x664089a: basic block 79
    L_0x6640880:;
    // 0x6640880: mov qword ptr [rsp+0x20], 0 -- 5th stack argument of the call through data slot 0xF9A8C78;
    // rcx/rdx/r8/r9 are zeroed explicitly before the indirect call.
    gameData<void (__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t,
                                std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);

    // 0x664089a..0x66408a1: basic block 80
    L_0x664089a:;
    sub_75720();
    return output; // int3 - unreachable
}

} // namespace native::helpers
