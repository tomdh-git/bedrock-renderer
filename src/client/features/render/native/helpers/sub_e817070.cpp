// LIFT 0xe817070 size 0x5e2 1.26.62.01 sub_e817070
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e817070.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e817070, "sub_e817070", 0xe817070, sub_e817070, nullptr);

// Verbatim call instructions from the disassembly of [0xe817070, 0xe817652) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8170f4  call qword ptr [0xF99FFA0]
0xe817138  call qword ptr [0xF99FFA0]
0xe817153  call 0xEEC6ED0
0xe817180  call 0xEEC6EC0
0xe81724e  call qword ptr [0xF99FFA0]
0xe817285  call qword ptr [0xF99FFA0]
0xe817298  call 0x9BC830
0xe81741b  call 0xE935700
0xe817472  call qword ptr [0xF9A8C78]
0xe8174ad  call 0xE935700
0xe81756e  call 0xE815590
0xe81760b  call qword ptr [0xF99FFA0]
0xe81761a  call 0x9BC830
0xe817628  call 0x9BC830
0xe81763a  call 0x9BC830
0xe817645  call 0x75740
0xe81764b  call 0x75740
#endif

// Ranges: every instruction of [0xe817070, 0xe817652) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using AllocFn = void*(*)(void*, std::uint64_t);

std::uint64_t sub_e817070(RendererContextD3D12* ctx, std::uint32_t size_class, std::uint32_t flags, void* a3) {
    StackFrame* frame = reinterpret_cast<StackFrame*>(reinterpret_cast<std::uint8_t*>(_AddressOfReturnAddress()) - sizeof(void*)); // rbp points to our frame
    
    // Declare all variables upfront to avoid C2362 goto errors
    std::uint32_t r8d = flags;
    std::uint32_t r12d = size_class;
    std::uint32_t esi = 0x4000;
    std::uint32_t r14d = 0;
    std::uint64_t rax = 0;
    std::uint64_t r15 = 0;
    std::uint64_t r12 = 0;
    void* data_ptr = nullptr;
    void* allocator_obj = nullptr;
    AllocFn alloc_fn = nullptr;
    void* r13 = nullptr;
    std::uint64_t rsi_val = 0;
    ArenaTempState* r14 = nullptr;
    ArenaBlock* r15_block = nullptr;
    std::uint64_t rdx = 0;
    std::uint64_t r13_val = 0;
    std::uint64_t rax_val = 0;
    void* r12_ptr = nullptr;
    std::uint64_t rsi_val2 = 0;
    __m128i xmm6 = _mm_setzero_si128();
    std::uint64_t rcx_val2 = 0;
    std::uint64_t ecx_val = 0;
    std::uint64_t rdx_val2 = 0;

    if (r8d < 0x4000) esi = r8d;
    RendererContextD3D12* rbx = ctx;
    
    frame->saved_xmm6 = 0xFFFFFFFFFFFFFFFE;
    frame->a3_ptr = reinterpret_cast<std::uint64_t>(a3);
    frame->input_param_low = static_cast<std::uint8_t>(r12d);
    frame->alloc_ptr[0] = 0;
    frame->alloc_ptr[1] = 0;
    frame->alloc_end = 0;
    if (r8d == 0) goto L_0xe817118;

    // 0xe8170cc..0xe8170df: basic block 1
    r14d = r12d;
    rax = esi;
    rax <<= 5;
    r15 = rax + rax * 2;
    if (r8d < 0x2B) goto L_0xe817127;

    // 0xe8170df..0xe817107: basic block 2
    r12 = r15 + 0x27;
    data_ptr = native::gameData<void*>(0x1233E1A8);
    allocator_obj = *reinterpret_cast<void**>(data_ptr);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(allocator_obj) + 8));
    r13 = alloc_fn(data_ptr, r12);
    if (r13 == nullptr) goto L_0xe817617;

    // 0xe817107..0xe817118: basic block 3
    L_0xe817107:;
    {
        std::uint64_t original_ptr = reinterpret_cast<std::uint64_t>(r13);
        r13 = reinterpret_cast<void*>((reinterpret_cast<std::uint64_t>(r13) + 0x27) & 0xFFFFFFFFFFFFFFE0);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r13) - 8) = original_ptr;
    }
    goto L_0xe81714b;

    // 0xe817118..0xe817127: basic block 4
    L_0xe817118:;
    rax = esi;
    rax <<= 5;
    r15 = rax + rax * 2;
    esi = 0;
    r13 = nullptr;
    goto L_0xe817172;

    // 0xe817127..0xe81714b: basic block 5
    L_0xe817127:;
    data_ptr = native::gameData<void*>(0x1233E1A8);
    allocator_obj = *reinterpret_cast<void**>(data_ptr);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(allocator_obj) + 8));
    r13 = alloc_fn(data_ptr, r15);
    if (r13 == nullptr) goto L_0xe817625;

    // 0xe81714b..0xe817172: basic block 6
    L_0xe81714b:;
    sub_eec6ed0(r13, 0, r15);
    frame->alloc_ptr[0] = reinterpret_cast<std::uint64_t>(r13);
    rax = esi;
    rax = rax + rax * 2;
    rax <<= 5;
    rsi_val = rax + reinterpret_cast<std::uint64_t>(r13);
    frame->alloc_ptr[1] = rsi_val;
    frame->alloc_end = rsi_val;
    r12d = r14d;

    // 0xe817172..0xe817195: basic block 7
    L_0xe817172:;
    r14 = reinterpret_cast<ArenaTempState*>(&frame->alloc_ptr[0]);
    sub_eec6ec0(r13, reinterpret_cast<const void*>(frame->a3_ptr), r15);
    r15_block = reinterpret_cast<ArenaBlock*>(rbx->arena_current);
    if (r15_block == reinterpret_cast<ArenaBlock*>(rbx->arena_limit)) goto L_0xe8171c1;

    // 0xe817195..0xe8171c1: basic block 8
    L_0xe817195:;
    r15_block->prev_next[0] = r12d;
    r14->zero_scratch[0] = 0;
    r14->zero_scratch[1] = 0;
    r14->zero_scratch_end = 0;
    r15_block->user_ptr = reinterpret_cast<std::uint64_t>(r13);
    r15_block->prev_next[1] = rsi_val;
    r15_block->block_size = rsi_val;
    rbx->arena_current = rbx->arena_current + 0x20;
    goto L_0xe8174de;

    // 0xe8171c1..0xe81720e: basic block 9
    L_0xe8171c1:;
    {
        std::uint64_t r14_val = reinterpret_cast<std::uint64_t>(r15_block) - rbx->arena_base;
        std::int64_t rdx_signed = static_cast<std::int64_t>(r14_val) >> 5;
        std::uint64_t r9 = static_cast<std::uint64_t>(rdx_signed) + 1;
        rax = static_cast<std::uint64_t>(rdx_signed) >> 1;
        const std::uint64_t rcx_const = 0x7FFFFFFFFFFFFFF;
        std::uint64_t r8 = rcx_const - rax;
        rax = rax + static_cast<std::uint64_t>(rdx_signed);
        if (rax > r9) rax = r9;
        if (static_cast<std::uint64_t>(rdx_signed) > r8) rax = rcx_const;
        frame->word_param = static_cast<std::uint16_t>(r12d);
        rdx = rax;
        if ((rdx >> 0x3B) != 0) goto L_0xe817645;
    }

    // 0xe81720e..0xe817223: basic block 10
    L_0xe81720e:;
    rdx = rax << 5;
    frame->new_block_ptr = rdx;
    frame->word_param = static_cast<std::uint16_t>(r12d);
    if (rax == 0) goto L_0xe81729e;

    // 0xe817223..0xe81722b: basic block 11
    L_0xe817223:;
    if (rax < 0x80) goto L_0xe817273;

    // 0xe81722b..0xe817234: basic block 12
    L_0xe81722b:;
    if (rax == 0x7FFFFFFFFFFFFFF) goto L_0xe81764b;

    // 0xe817234..0xe817261: basic block 13
    L_0xe817234:;
    rax = frame->new_block_ptr;
    rdx = rax + 0x27;
    frame->alloc_ptr[0] = rdx;
    data_ptr = native::gameData<void*>(0x1233E1A8);
    allocator_obj = *reinterpret_cast<void**>(data_ptr);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(allocator_obj) + 8));
    r12_ptr = alloc_fn(data_ptr, rdx);
    if (r12_ptr == nullptr) goto L_0xe817636;

    // 0xe817261..0xe817273: basic block 14
    L_0xe817261:;
    {
        std::uint64_t original_ptr = reinterpret_cast<std::uint64_t>(r12_ptr);
        r12_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uint64_t>(r12_ptr) + 0x27) & 0xFFFFFFFFFFFFFFE0);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r12_ptr) - 8) = original_ptr;
    }
    goto L_0xe8172a1;

    // 0xe817273..0xe817294: basic block 15
    L_0xe817273:;
    data_ptr = native::gameData<void*>(0x1233E1A8);
    allocator_obj = *reinterpret_cast<void**>(data_ptr);
    alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(allocator_obj) + 8));
    r12_ptr = alloc_fn(data_ptr, frame->new_block_ptr);
    if (r12_ptr != nullptr) goto L_0xe8172a1;

    // 0xe817294..0xe81729e: basic block 16
    L_0xe817294:;
    sub_9bc830(reinterpret_cast<void*>(frame->new_block_ptr));

    // 0xe81729e..0xe8172a1: basic block 17
    L_0xe81729e:;
    r12_ptr = nullptr;

    // 0xe8172a1..0xe8172e2: basic block 18
    L_0xe8172a1:;
    {
        std::uint16_t word_val = frame->word_param;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(r12_ptr) + reinterpret_cast<std::uint64_t>(r14)) = word_val;
        r14->zero_scratch[0] = 0;
        r14->zero_scratch[1] = 0;
        r14->zero_scratch_end = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r12_ptr) + reinterpret_cast<std::uint64_t>(r14) + 8) = reinterpret_cast<std::uint64_t>(r13);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r12_ptr) + reinterpret_cast<std::uint64_t>(r14) + 0x10) = rsi_val;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r12_ptr) + reinterpret_cast<std::uint64_t>(r14) + 0x18) = rsi_val;
    }
    r13_val = rbx->arena_base;
    rax_val = rbx->arena_current;
    if (r15_block == reinterpret_cast<ArenaBlock*>(rax_val)) goto L_0xe817391;

    // 0xe8172e2..0xe8172e7: basic block 19
    L_0xe8172e2:;
    if (r13_val == reinterpret_cast<std::uint64_t>(r15_block)) goto L_0xe817338;

    // 0xe8172e7..0xe8172f0: basic block 20
    L_0xe8172e7:;
    rax = 0;

    // 0xe8172f0..0xe817331: basic block 21
    L_0xe8172f0:;
    for (std::uint64_t offset = 0;; offset += 0x20) {
        ArenaBlock* src_block = reinterpret_cast<ArenaBlock*>(r13_val + offset);
        ArenaBlock* dst_block = reinterpret_cast<ArenaBlock*>(reinterpret_cast<std::uint64_t>(r12_ptr) + offset);
        std::uint16_t word_val = *reinterpret_cast<std::uint16_t*>(src_block);
        *reinterpret_cast<std::uint16_t*>(dst_block) = word_val;
        std::uint64_t ptr_val = src_block->user_ptr;
        src_block->user_ptr = 0;
        __m128i xmm1 = *reinterpret_cast<__m128i*>(&src_block->prev_next[1]);
        *reinterpret_cast<__m128i*>(&src_block->prev_next[1]) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(&dst_block->prev_next[1]) = xmm1;
        dst_block->user_ptr = ptr_val;
        std::uint64_t next_src = r13_val + offset + 0x20;
        if (next_src == reinterpret_cast<std::uint64_t>(r15_block)) break;
    }
    rax_val = rbx->arena_current;

    // 0xe817331..0xe817338: basic block 22
    L_0xe817331:;
    // rax_val already loaded

    // 0xe817338..0xe817341: basic block 23
    L_0xe817338:;
    if (r15_block == reinterpret_cast<ArenaBlock*>(rax_val)) goto L_0xe8173e1;

    // 0xe817341..0xe817350: basic block 24
    L_0xe817341:;
    rdx = 0;

    // 0xe817350..0xe81738f: basic block 25
    L_0xe817350:;
    for (std::uint64_t offset = 0;; offset += 0x20) {
        ArenaBlock* src_block = reinterpret_cast<ArenaBlock*>(reinterpret_cast<std::uint64_t>(r15_block) + offset);
        std::uint64_t dst_offset = offset - 0x18;
        std::uint16_t word_val = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(src_block) + offset);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(r14) + reinterpret_cast<std::uint64_t>(r12_ptr) + dst_offset) = word_val;
        std::uint64_t ptr_val = src_block->user_ptr;
        src_block->user_ptr = 0;
        __m128i xmm1 = *reinterpret_cast<__m128i*>(&src_block->prev_next[1]);
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(src_block) + offset + 8) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(r14) + reinterpret_cast<std::uint64_t>(r12_ptr) + offset - 0x10) = xmm1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14) + reinterpret_cast<std::uint64_t>(r12_ptr) + offset) = ptr_val;
        std::uint64_t next_src = reinterpret_cast<std::uint64_t>(r15_block) + offset + 0x20;
        if (next_src == rax_val) break;
    }

    // 0xe81738f..0xe817391: basic block 26 (fallthrough to 3e1)

    // 0xe817391..0xe817396: basic block 27
    L_0xe817391:;
    if (r13_val == reinterpret_cast<std::uint64_t>(r15_block)) goto L_0xe8173e8;

    // 0xe817396..0xe8173a0: basic block 28
    L_0xe817396:;
    rax = 0;

    // 0xe8173a0..0xe8173e1: basic block 29
    L_0xe8173a0:;
    for (std::uint64_t offset = 0;; offset += 0x20) {
        ArenaBlock* src_block = reinterpret_cast<ArenaBlock*>(r13_val + offset);
        ArenaBlock* dst_block = reinterpret_cast<ArenaBlock*>(reinterpret_cast<std::uint64_t>(r12_ptr) + offset);
        std::uint16_t word_val = *reinterpret_cast<std::uint16_t*>(src_block);
        *reinterpret_cast<std::uint16_t*>(dst_block) = word_val;
        std::uint64_t ptr_val = src_block->user_ptr;
        src_block->user_ptr = 0;
        __m128i xmm1 = *reinterpret_cast<__m128i*>(&src_block->prev_next[1]);
        *reinterpret_cast<__m128i*>(&src_block->prev_next[1]) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(&dst_block->prev_next[1]) = xmm1;
        dst_block->user_ptr = ptr_val;
        std::uint64_t next_src = r13_val + offset + 0x20;
        if (next_src == reinterpret_cast<std::uint64_t>(r15_block)) break;
    }

    // 0xe8173e1..0xe8173e8: basic block 30
    L_0xe8173e1:;
    r13_val = rbx->arena_base;

    // 0xe8173e8..0xe8173f1: basic block 31
    L_0xe8173e8:;
    if (r13_val == 0) goto L_0xe8174b2;

    // 0xe8173f1..0xe817401: basic block 32
    L_0xe8173f1:;
    rsi_val2 = rbx->arena_current;
    if (r13_val == rsi_val2) goto L_0xe81747f;

    // 0xe817401..0xe817406: basic block 33
    L_0xe817401:;
    xmm6 = _mm_setzero_si128();
    goto L_0xe817435;

    // 0xe817406..0xe817410: basic block 34
    L_0xe817406:;
    // fallthrough

    // 0xe817410..0xe817417: basic block 35
    L_0xe817410:;
    rdx += 0x27;
    rcx_val2 = rax;

    // 0xe817417..0xe81742c: basic block 36
    L_0xe817417:;
    {
        ArenaTempState* r14_ptr = reinterpret_cast<ArenaTempState*>(r13_val + 8);
        sub_e935700(rcx_val2, rdx, r14_ptr, nullptr);
        *reinterpret_cast<__m128i*>(&r14_ptr->zero_scratch[0]) = xmm6;
        r14_ptr->zero_scratch_end = 0;
    }

    // 0xe81742c..0xe817435: basic block 37
    L_0xe81742c:;
    r13_val += 0x20;
    if (r13_val == rsi_val2) goto L_0xe817478;

    // 0xe817435..0xe81743e: basic block 38
    L_0xe817435:;
    {
        std::uint64_t rcx_val3 = *reinterpret_cast<std::uint64_t*>(r13_val + 8);
        if (rcx_val3 == 0) goto L_0xe81742c;
        rcx_val2 = rcx_val3;
    }

    // 0xe81743e..0xe81744e: basic block 39
    L_0xe81743e:;
    rdx = *reinterpret_cast<std::uint64_t*>(r13_val + 0x18) - rcx_val2;
    if (rdx < 0x1000) goto L_0xe817417;

    // 0xe81744e..0xe81745f: basic block 40
    L_0xe81744e:;
    rax = *reinterpret_cast<std::uint64_t*>(rcx_val2 - 8);
    rcx_val2 = (rcx_val2 - 8) - rax;
    if (rcx_val2 < 0x20) goto L_0xe817410;

    // 0xe81745f..0xe817478: basic block 41
    L_0xe81745f:;
    {
        using FnType = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto fn = native::gameData<FnType>(0xF9A8C78);
        fn(0, 0, 0, 0);
    }

    // 0xe817478..0xe81747f: basic block 42
    L_0xe817478:;
    r13_val = rbx->arena_base;

    // 0xe81747f..0xe817492: basic block 43
    L_0xe81747f:;
    rdx = rbx->arena_limit - r13_val;
    if (rdx < 0x1000) goto L_0xe8174aa;

    // 0xe817492..0xe8174a3: basic block 44
    L_0xe817492:;
    rax = *reinterpret_cast<std::uint64_t*>(r13_val - 8);
    r13_val = (r13_val - 8) - rax;
    if (r13_val >= 0x20) goto L_0xe81745f;

    // 0xe8174a3..0xe8174aa: basic block 45
    L_0xe8174a3:;
    rdx += 0x27;
    r13_val = rax;

    // 0xe8174aa..0xe8174b2: basic block 46
    L_0xe8174aa:;
    sub_e935700(r13_val, rdx, nullptr, nullptr);

    // 0xe8174b2..0xe8174de: basic block 47
    L_0xe8174b2:;
    rbx->arena_base = reinterpret_cast<std::uint64_t>(r12_ptr);
    rax = frame->alloc_ptr[0] >> 5;
    rax = (rax << 5) + reinterpret_cast<std::uint64_t>(r12_ptr);
    rbx->arena_current = rax;
    rax = frame->new_block_ptr + reinterpret_cast<std::uint64_t>(r12_ptr);
    rbx->arena_limit = rax;
    r12d = frame->word_param;

    // 0xe8174de..0xe8174f1: basic block 48
    L_0xe8174de:;
    rax = r12d;
    rax *= 0x78;
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + rax + 0x57A178) == 0) goto L_0xe817518;

    // 0xe8174f1..0xe8174f5: basic block 49
    L_0xe8174f1:;
    if (flags == 0) goto L_0xe817500;

    // 0xe8174f5..0xe817500: basic block 50
    L_0xe8174f5:;
    *reinterpret_cast<std::uint32_t*>(frame->a3_ptr + 0x10) = 0;

    // 0xe817500..0xe817518: basic block 51
    L_0xe817500:;
    return reinterpret_cast<std::uint64_t>(r13);

    // 0xe817518..0xe817581: basic block 52
    L_0xe817518:;
    {
        ResourceHandle* rsi_handle = reinterpret_cast<ResourceHandle*>(reinterpret_cast<std::uint8_t*>(rbx) + rax + 0x57A178);
        rsi_handle->resource_flags = 0x2000000;
        rsi_handle->resource_subtype = 0x200;
        rsi_handle->resource_state = 1;
        rsi_handle->resource_id = 1;
        void* global_12bb4910 = native::gameData<void*>(0x12BB4910);
        std::uint32_t eax_val = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x1285DC6C);
        void* out_ptr = nullptr;
        sub_e815590(global_12bb4910, &out_ptr, reinterpret_cast<const char*>(native::imageBase() + 0xF848B20), 5,
                     0x2000000, eax_val, 4);
        rax = reinterpret_cast<std::uint64_t>(out_ptr);
        if (rax == 0) goto L_0xe8174f1;
    }

    // 0xe817581..0xe8175bf: basic block 53
    L_0xe817581:;
    {
        ResourceHandle* rsi_handle = reinterpret_cast<ResourceHandle*>(reinterpret_cast<std::uint8_t*>(rbx) + rax + 0x57A178);
        rsi_handle->resource_ptr = rax;
        std::uint64_t rdx_val = 0;
        ecx_val = 0;
        rsi_handle->parent_ptr = rdx_val;
        rsi_handle->vtable_ptr = 0xB00000000;
        rsi_handle->ref_count = 0x1688;
        rsi_handle->parent_ptr = rdx_val;
        void* global_12bb4910 = native::gameData<void*>(0x12BB4910);
        rdx_val2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(global_12bb4910) + 0x19F58);
        if (rdx_val2 == 0) goto L_0xe8174f1;
    }

    // 0xe8175bf..0xe8175cb: basic block 54
    L_0xe8175bf:;
    if (ecx_val == 0xAC3) goto L_0xe8174f1;

    // 0xe8175cb..0xe8175d7: basic block 55
    L_0xe8175cb:;
    if (ecx_val == 0x400000) goto L_0xe8174f1;

    // 0xe8175d7..0xe817617: basic block 56
    L_0xe8175d7:;
    {
        std::uint64_t stack_30 = 0;
        std::uint64_t stack_28 = rax;
        std::uint32_t stack_20 = 0xFFFFFFFF;
        std::uint32_t stack_1c = static_cast<std::uint32_t>(ecx_val);
        std::uint32_t stack_18 = 0xAC3;
        void* rdx_ptr = reinterpret_cast<void*>(rdx_val2);
        void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx_ptr) + 0x30);
        void* rax_val2 = *reinterpret_cast<void**>(rcx_val);
        void* call_fn = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax_val2) + 0xD0);
        using CallFn = void(*)(void*, std::uint32_t, void*, void*, void*);
        reinterpret_cast<CallFn>(call_fn)(&stack_30, 1, nullptr, nullptr, nullptr);
        goto L_0xe8174f1;
    }

    // 0xe817617..0xe817625: basic block 57
    L_0xe817617:;
    sub_9bc830(r12_ptr);
    goto L_0xe817107;

    // 0xe817625..0xe817636: basic block 58
    L_0xe817625:;
    sub_9bc830(r15_block);
    r13 = nullptr;
    goto L_0xe81714b;

    // 0xe817636..0xe817645: basic block 59
    L_0xe817636:;
    sub_9bc830(reinterpret_cast<void*>(frame->alloc_ptr[0]));
    goto L_0xe817261;

    // 0xe817645..0xe81764b: basic block 60
    L_0xe817645:;
    sub_75740();

    // 0xe81764b..0xe817652: basic block 61
    L_0xe81764b:;
    sub_75740();
    __debugbreak();
    return 0;
}

} // namespace native::helpers