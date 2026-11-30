// LIFT 0xe839020 size 0x72f 1.26.62.01
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e839020.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native::d3d12 {

namespace {

// Boundary callees (not in lift set)
Boundary<std::uint64_t, std::uint64_t> sub_9bc830("sub_9bc830");
Boundary<std::uint64_t> sub_75740("sub_75740");

// Data slot 0xF9A8C78: fail-handler function pointer.
inline void* slot_f9a8c78() {
    return *reinterpret_cast<void** volatile*>(
        reinterpret_cast<uint8_t*>(native::imageBase()) + 0xF9A8C78);
}

using FailFn = void (__cdecl*)(void*, void*, void*, void*);

// Indirect call via vtable: reads function pointer from object's vtable at offset.
template <typename Fn>
inline Fn vtable_fn(uintptr_t obj, size_t vtable_offset) {
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
    return reinterpret_cast<Fn>(*reinterpret_cast<uintptr_t*>(vtable + vtable_offset));
}

} // namespace

extern "C" void sub_e839020(void* a0, void* a1) {
    // Register variables (uintptr_t for arithmetic, cast to pointer when dereferencing)
    uintptr_t r12 = reinterpret_cast<uintptr_t>(a1);              // rdx = a1
    uintptr_t rsi = reinterpret_cast<uintptr_t>(a0);              // rcx = a0
    uintptr_t rdi = *reinterpret_cast<uintptr_t*>(rsi + 8);      // [a0+8] = end
    uintptr_t r14 = 0;
    uintptr_t r15 = 0;
    uintptr_t rbx = 0;
    uintptr_t rbp = 0;
    uintptr_t r13 = 0;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t rsp30 = 0;

    // 0xe839020..0xe83903e: prologue + full check
    if (rdi == *reinterpret_cast<uintptr_t*>(rsi + 0x10))
        goto BLOCK_GROWTH;

    // 0xe839040..0xe839063: not-full path, copy field38
    *reinterpret_cast<uintptr_t*>(rdi + 0x38) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x38);
    if (rcx == 0) goto BLOCK_FIELD78;
    if (rcx == r12) goto BLOCK_SELF_REF_38;
    *reinterpret_cast<uintptr_t*>(rdi + 0x38) = rcx;
    goto BLOCK_14D;

BLOCK_SELF_REF_38:
    // 0xe83911c..0xe839147: self-referential field38
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = rdi;
    *reinterpret_cast<uintptr_t*>(rdi + 0x38) =
        reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x38);
    if (rcx == 0) goto BLOCK_FIELD78;
    {
        bool ne = (rcx != r12);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
    }
    goto BLOCK_14D;

BLOCK_14D:
    // 0xe83914d: clear a1 field38
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = 0;

BLOCK_FIELD78:
    // 0xe839156..0xe8391b3: field78
    *reinterpret_cast<uintptr_t*>(rdi + 0x78) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x78);
    if (rcx == 0) goto BLOCK_COPY_80;
    rbx = r12 + 0x40;
    if (rcx == rbx) goto BLOCK_SELF_REF_78;
    *reinterpret_cast<uintptr_t*>(rdi + 0x78) = rcx;
    goto BLOCK_1AA;

BLOCK_SELF_REF_78:
    // 0xe839178..0xe8391a4: self-referential field78
    rdx = rdi + 0x40;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    *reinterpret_cast<uintptr_t*>(rdi + 0x78) =
        reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x78);
    if (rcx == 0) goto BLOCK_COPY_80;
    {
        bool ne = (rcx != rbx);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
    }
    goto BLOCK_1AA;

BLOCK_1AA:
    // 0xe8391aa: clear a1 field78
    *reinterpret_cast<uintptr_t*>(r12 + 0x78) = 0;

BLOCK_COPY_80:
    // 0xe8391b3..0xe8391ca: copy field80, advance end
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) =
        *reinterpret_cast<uintptr_t*>(r12 + 0x80);
    *reinterpret_cast<uintptr_t*>(rsi + 8) += 0x88;
    goto BLOCK_EPILOGUE;

BLOCK_GROWTH:
    // 0xe839068..0xe8390d4: growth calculation
    r13 = rdi - *reinterpret_cast<uintptr_t*>(rsi);
    rax = r13 >> 3;
    rcx = 0xF0F0F0F0F0F0F0F1ull;
    {
        int64_t sr = static_cast<int64_t>(rcx) * static_cast<int64_t>(rax);
        rcx = static_cast<uint64_t>(sr);
    }
    rbp = rcx + 1;
    rax = rcx >> 1;
    rdx = 0x1E1E1E1E1E1E1E1ull;
    r8 = rdx - rax;
    rax = rax + rcx;
    if (rax <= rbp) rax = rbp;
    if (rcx > r8) rax = rdx;
    rcx = 0x1E1E1E1E1E1E1E2ull;
    if (rax >= rcx) goto BLOCK_OOM_MAX;
    rcx = rax << 7;
    rdx = rcx + rax * 8;
    rsp30 = rdx;
    if (rax == 0) goto BLOCK_ZERO_ALLOC;
    if (rax < 0x1F) goto BLOCK_SMALL_ALLOC;

    // 0xe8390e4..0xe839102: large allocation
    r14 = rdx + 0x27;
    rcx = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = r14;
    rax = reinterpret_cast<uintptr_t(*)(void*, uint32_t)>(rax)(
        reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));
    if (rax == 0) goto BLOCK_ALLOC_FAIL;
    goto BLOCK_POST_ALLOC;

BLOCK_ALLOC_FAIL:
    // 0xe83971d..0xe83972b: allocation failed, call OOM handler
    rcx = r14;
    rbx = rax;
    {
        uint64_t oomRet = sub_9bc830(rcx);
        (void)oomRet;
    }
    rax = rbx;
    goto BLOCK_POST_ALLOC;

BLOCK_POST_ALLOC:
    // 0xe839108..0xe839117: align allocation
    r14 = rax;
    r14 += 0x27;
    r14 &= ~0x1Full;
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;
    goto BLOCK_NEW_ELEM;

BLOCK_SMALL_ALLOC:
    // 0xe8391cf..0xe8391f0: small allocation
    rcx = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = rsp30;
    rax = reinterpret_cast<uintptr_t(*)(void*, uint32_t)>(rax)(
        reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));
    r14 = rax;
    if (rax != 0) goto BLOCK_NEW_ELEM;
    rcx = rsp30;
    {
        uint64_t oomRet = sub_9bc830(rcx);
        (void)oomRet;
        __assume(false);
    }

BLOCK_ZERO_ALLOC:
    // 0xe8391f5: zero allocation
    r14 = 0;

BLOCK_NEW_ELEM:
    // 0xe8391f8..0xe8392b1: copy a1 fields to new element
    r15 = r14 + r13;
    *reinterpret_cast<uintptr_t*>(r14 + r13 + 0x38) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x38);
    if (rcx == 0) goto BLOCK_NEW_FIELD78;
    if (rcx == r12) goto BLOCK_NEW_SELF_REF_38;
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = rcx;
    goto BLOCK_NEW_24B;

BLOCK_NEW_SELF_REF_38:
    // 0xe83921a..0xe839245
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = r15;
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) =
        reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x38);
    if (rcx == 0) goto BLOCK_NEW_FIELD78;
    {
        bool ne = (rcx != r12);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
    }
    goto BLOCK_NEW_24B;

BLOCK_NEW_24B:
    // 0xe83924b: clear a1 field38
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = 0;

BLOCK_NEW_FIELD78:
    // 0xe839254..0xe8392b1: new element field78
    *reinterpret_cast<uintptr_t*>(r15 + 0x78) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x78);
    if (rcx == 0) goto BLOCK_COPY_LOOP3_CHECK;
    rbx = r12 + 0x40;
    if (rcx == rbx) goto BLOCK_NEW_SELF_REF_78;
    *reinterpret_cast<uintptr_t*>(r15 + 0x78) = rcx;
    goto BLOCK_NEW_2A8;

BLOCK_NEW_SELF_REF_78:
    // 0xe839276..0xe8392a2
    rdx = r15 + 0x40;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    *reinterpret_cast<uintptr_t*>(r15 + 0x78) =
        reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x78);
    if (rcx == 0) goto BLOCK_COPY_LOOP3_CHECK;
    {
        bool ne = (rcx != rbx);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
    }
    goto BLOCK_NEW_2A8;

BLOCK_NEW_2A8:
    // 0xe8392a8: clear a1 field78
    *reinterpret_cast<uintptr_t*>(r12 + 0x78) = 0;

BLOCK_COPY_LOOP3_CHECK:
    // 0xe8392b1..0xe8392e3: copy field80, check copy loop entry
    *reinterpret_cast<uintptr_t*>(r15 + 0x80) =
        *reinterpret_cast<uintptr_t*>(r12 + 0x80);
    r12 = *reinterpret_cast<uintptr_t*>(rsi);
    r13 = *reinterpret_cast<uintptr_t*>(rsi + 8);
    if (rdi == r13) goto BLOCK_CLEANUP;
    if (r12 == rdi) goto BLOCK_COPY_LOOP2_INIT;
    // rdi == r13 always true here, so this path is dead but kept for completeness
    r12 += 0x40;
    r13 = r14 + 0x40;
    goto BLOCK_COPY_LOOP1_BODY;

BLOCK_COPY_LOOP1_BODY:
    // 0xe839325..0xe83931f: copy loop 1 (dead code, kept for completeness)
    *reinterpret_cast<uintptr_t*>(r13 - 8) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(r12 - 8);
    if (rcx == 0) goto BLOCK_CL1_FIELD78;
    rbx = r12 - 0x40;
    if (rbx == rcx) goto BLOCK_CL1_SELF_REF;
    *reinterpret_cast<uintptr_t*>(r13 - 8) = rcx;
    goto BLOCK_CL1_CLEAR_OLD;

BLOCK_CL1_SELF_REF:
    rdx = r13 - 0x40;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    *reinterpret_cast<uintptr_t*>(r13 - 8) =
        reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(r12 - 8);
    if (rcx == 0) goto BLOCK_CL1_FIELD78;
    {
        bool ne = (rbx != rcx);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
    }
    goto BLOCK_CL1_CLEAR_OLD;

BLOCK_CL1_CLEAR_OLD:
    *reinterpret_cast<uintptr_t*>(r12 - 8) = 0;

BLOCK_CL1_FIELD78:
    *reinterpret_cast<uintptr_t*>(r13 + 0x38) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x38);
    if (rcx == 0) goto BLOCK_CL1_FIELD80;
    if (r12 == rcx) goto BLOCK_CL1_SELF_REF_78;
    *reinterpret_cast<uintptr_t*>(r13 + 0x38) = rcx;
    goto BLOCK_CL1_CLEAR_OLD78;

BLOCK_CL1_SELF_REF_78:
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = r13;
    *reinterpret_cast<uintptr_t*>(r13 + 0x38) =
        reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x38);
    if (rcx == 0) goto BLOCK_CL1_FIELD80;
    {
        bool ne = (r12 != rcx);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
    }
    goto BLOCK_CL1_CLEAR_OLD78;

BLOCK_CL1_CLEAR_OLD78:
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = 0;

BLOCK_CL1_FIELD80:
    *reinterpret_cast<uintptr_t*>(r13 + 0x40) =
        *reinterpret_cast<uintptr_t*>(r12 + 0x40);
    rax = r12 + 0x88;
    r12 += 0x48;
    r13 += 0x88;
    if (r12 == rdi) goto BLOCK_3E4;
    r12 = rax;
    goto BLOCK_COPY_LOOP1_BODY;

BLOCK_3E4:
    // 0xe8393e4: reload end
    r13 = *reinterpret_cast<uintptr_t*>(rsi + 8);
    if (rdi == r13) goto BLOCK_CLEANUP;

BLOCK_COPY_LOOP2_INIT:
    // 0xe8393e8..0xe8393f6: init copy loop 2 (dead code)
    r12 = 0;
    goto BLOCK_COPY_LOOP2_BODY;

BLOCK_COPY_LOOP2_BODY:
    // 0xe83943b..0xe839520: copy loop 2 (dead code, kept for completeness)
    *reinterpret_cast<uintptr_t*>(r15 + r12 + 0xC0) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(rdi + r12 + 0x38);
    if (rcx == 0) goto BLOCK_CL2_FIELD78;
    rbx = rdi + r12;
    if (rbx == rcx) goto BLOCK_CL2_SELF_REF;
    *reinterpret_cast<uintptr_t*>(r15 + r12 + 0xC0) = rcx;
    goto BLOCK_CL2_CLEAR_OLD;

BLOCK_CL2_SELF_REF:
    rdx = r15 + r12 + 0x88;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    *reinterpret_cast<uintptr_t*>(r15 + r12 + 0xC0) =
        reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x38);
    if (rcx == 0) goto BLOCK_CL2_FIELD78;
    {
        bool ne = (rbx != rcx);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
    }
    goto BLOCK_CL2_CLEAR_OLD;

BLOCK_CL2_CLEAR_OLD:
    *reinterpret_cast<uintptr_t*>(rbx + 0x38) = 0;

BLOCK_CL2_FIELD78:
    *reinterpret_cast<uintptr_t*>(r15 + r12 + 0x100) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(rdi + r12 + 0x78);
    if (rcx == 0) goto BLOCK_CL2_FIELD80;
    rbx = rdi + r12 + 0x40;
    if (rbx == rcx) goto BLOCK_CL2_SELF_REF_78;
    *reinterpret_cast<uintptr_t*>(r15 + r12 + 0x100) = rcx;
    goto BLOCK_CL2_FIELD80;

BLOCK_CL2_SELF_REF_78:
    rdx = r15 + r12 + 0xC8;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    *reinterpret_cast<uintptr_t*>(r15 + r12 + 0x100) =
        reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(rdi + r12 + 0x78);
    if (rcx == 0) goto BLOCK_CL2_FIELD80;
    {
        bool ne = (rbx != rcx);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
    }
    goto BLOCK_CL2_CLEAR_OLD78;

BLOCK_CL2_CLEAR_OLD78:
    *reinterpret_cast<uintptr_t*>(rdi + r12 + 0x78) = 0;

BLOCK_CL2_FIELD80:
    *reinterpret_cast<uintptr_t*>(r15 + r12 + 0x108) =
        *reinterpret_cast<uintptr_t*>(rdi + r12 + 0x80);
    rax = rdi + r12 + 0x88;
    r12 += 0x88;
    if (rax == r13) goto BLOCK_CLEANUP;
    goto BLOCK_COPY_LOOP2_BODY;

BLOCK_COPY_LOOP3_ENTRY:
    // 0xe839525..0xe839538: check for copy loop 3 (dead code, rdi==r13 always)
    if (r12 == rdi) goto BLOCK_CLEANUP;
    r12 += 0x40;
    r15 = r14 + 0x40;
    goto BLOCK_COPY_LOOP3_BODY;

BLOCK_COPY_LOOP3_BODY:
    // 0xe839575..0xe83962f: copy loop 3 (main copy loop)
    *reinterpret_cast<uintptr_t*>(r15 - 8) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(r12 - 8);
    if (rcx == 0) goto BLOCK_CL3_FIELD78;
    rbx = r12 - 0x40;
    if (rbx == rcx) goto BLOCK_CL3_SELF_REF;
    *reinterpret_cast<uintptr_t*>(r15 - 8) = rcx;
    goto BLOCK_CL3_CLEAR_OLD;

BLOCK_CL3_SELF_REF:
    rdx = r15 - 0x40;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    *reinterpret_cast<uintptr_t*>(r15 - 8) =
        reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(r12 - 8);
    if (rcx == 0) goto BLOCK_CL3_FIELD78;
    {
        bool ne = (rbx != rcx);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
    }
    goto BLOCK_CL3_CLEAR_OLD;

BLOCK_CL3_CLEAR_OLD:
    *reinterpret_cast<uintptr_t*>(r12 - 8) = 0;

BLOCK_CL3_FIELD78:
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x38);
    if (rcx == 0) goto BLOCK_CL3_FIELD80;
    if (r12 == rcx) goto BLOCK_CL3_SELF_REF_78;
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = rcx;
    goto BLOCK_CL3_CLEAR_OLD78;

BLOCK_CL3_SELF_REF_78:
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = r15;
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) =
        reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x38);
    if (rcx == 0) goto BLOCK_CL3_FIELD80;
    {
        bool ne = (r12 != rcx);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
    }
    goto BLOCK_CL3_CLEAR_OLD78;

BLOCK_CL3_CLEAR_OLD78:
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = 0;

BLOCK_CL3_FIELD80:
    *reinterpret_cast<uintptr_t*>(r15 + 0x40) =
        *reinterpret_cast<uintptr_t*>(r12 + 0x40);
    rax = r12 + 0x88;
    r12 += 0x48;
    r15 += 0x88;
    if (r12 == rdi) goto BLOCK_CLEANUP;
    r12 = rax;
    goto BLOCK_COPY_LOOP3_BODY;

BLOCK_CLEANUP:
    // 0xe839634..0xe8396e6: cleanup old buffer
    r12 = *reinterpret_cast<uintptr_t*>(rsi);
    if (r12 == 0) goto BLOCK_UPDATE_PTRS;
    rdi = *reinterpret_cast<uintptr_t*>(rsi + 8);
    if (r12 == rdi) goto BLOCK_FREE;
    r12 += 0x40;
    goto BLOCK_CLEANUP_LOOP;

BLOCK_CLEANUP_LOOP:
    // 0xe839664..0xe8396b5: cleanup loop (release elements)
    rcx = *reinterpret_cast<uintptr_t*>(r12 + 0x38);
    if (rcx != 0) {
        bool ne = (r12 != rcx);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
        *reinterpret_cast<uintptr_t*>(r12 + 0x38) = 0;
    }
    rcx = *reinterpret_cast<uintptr_t*>(r12 - 8);
    if (rcx != 0) {
        bool ne = ((r12 - 0x40) != rcx);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
        reinterpret_cast<void(*)(void*, bool)>(rax)(
            reinterpret_cast<void*>(rcx), ne);
        *reinterpret_cast<uintptr_t*>(r12 - 8) = 0;
    }
    rax = r12 + 0x88;
    r12 += 0x48;
    if (r12 == rdi) goto BLOCK_FREE;
    r12 = rax;
    goto BLOCK_CLEANUP_LOOP;

BLOCK_FREE:
    // 0xe8396b7..0xe8396e0: free old buffer
    r12 = *reinterpret_cast<uintptr_t*>(rsi);
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x10);
    rdx -= r12;
    if (rdx < 0x1000) goto BLOCK_DEALLOC;
    rax = *reinterpret_cast<uintptr_t*>(r12 - 8);
    r12 -= 8;
    r12 -= rax;
    if (r12 >= 0x20) goto BLOCK_FAIL;
    rdx += 0x27;
    r12 = rax;

BLOCK_DEALLOC:
    // 0xe8396e3..0xe8396e6: deallocate
    rcx = r12;
    ::native::sub_e935700(reinterpret_cast<void*>(rcx));

BLOCK_UPDATE_PTRS:
    // 0xe8396eb..0xe839708: update a0 pointers
    *reinterpret_cast<uintptr_t*>(rsi) = r14;
    rax = rbp;
    rax <<= 7;
    rax = rax + rbp * 8;
    rax += r14;
    *reinterpret_cast<uintptr_t*>(rsi + 8) = rax;
    rax = rsp30;
    rax += r14;
    *reinterpret_cast<uintptr_t*>(rsi + 0x10) = rax;

BLOCK_EPILOGUE:
    // 0xe83970c..0xe83971c: epilogue
    return;

BLOCK_OOM_MAX:
    // 0xe839730: max count exceeded
    {
        uint64_t ret = sub_75740();
        (void)ret;
        __assume(false);
    }

BLOCK_FAIL:
    // 0xe839735..0xe83974e: fail handler (noreturn)
    reinterpret_cast<FailFn>(slot_f9a8c78())(
        nullptr, nullptr, nullptr, nullptr);
    __assume(false);
}

// Layout assertions
static_assert(sizeof(void*) == 8, "sub_e839020: x64 pointer size");
static_assert(sizeof(uintptr_t) == 8, "sub_e839020: uintptr_t is 64-bit");

// Verbatim log of every call instruction in [0xe839020, 0xe83974f):
#if 0
0xe8390f9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe839126  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe839147  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe839183  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8391a4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8391dd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8391f0  call 0x9BC830                                 ; -> sub_9bc830
0xe839224  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe839245  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe839281  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8392a2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe83935b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe83937c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8393b4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8393d9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe839482  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8394a6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8394f1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe83951a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8395ab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8395cc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe839604  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe839629  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe83967b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8396a6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8396e6  call 0xE935700                                ; -> sub_e935700
0xe839723  call 0x9BC830                                 ; -> sub_9bc830
0xe839730  call 0x75740                                  ; -> sub_75740
0xe839748  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
#endif

LIFT_FN(sub_e839020, "sub_e839020", 0xe839020, sub_e839020, nullptr);

} // namespace native::d3d12