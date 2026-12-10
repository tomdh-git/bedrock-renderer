// LIFT 0x567a0e0 size 0x43c 1.26.62.01 sub_567a0e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567a0e0.h"

namespace native::helpers {

LIFT_FN(sub_567a0e0, "sub_567a0e0", 0x567a0e0, sub_567a0e0, nullptr);

#if 0
0x567a19c  call qword ptr [0xF99FFA0]
0x567a1d6  call qword ptr [0xF99FFA0]
0x567a1ea  call 0x9BC830
0x567a4e0  call 0x567A5B0
0x567a4ea  call 0x567A6C0
0x567a509  call 0x9BC830
0x567a516  call 0x75740
#endif

uintptr_t sub_567a0e0(void** a0, void* a1, void* a2, void* a3, void** a4) {
    (void)a4;

    void* r13 = *a0;                                    // 0x567a0f3  R a0+0x0
    // rsi = ((a0[1] - r13) >> 4) * magic + 1   (sar = signed)
    std::int64_t rsi_s = (std::int64_t)(reinterpret_cast<std::uint8_t*>(a0[1]) - reinterpret_cast<std::uint8_t*>(r13)) >> 4;
    rsi_s = rsi_s * 0xCCCCCCCCCCCCCCCDLL;
    rsi_s += 1;
    std::uint64_t rsi = static_cast<std::uint64_t>(rsi_s);

    void* r9raw = a0[2];                                // 0x567a112  R a0+0x10
    std::int64_t r9v_s = (std::int64_t)(reinterpret_cast<std::uint8_t*>(r9raw) - reinterpret_cast<std::uint8_t*>(r13)) >> 4;
    r9v_s = r9v_s * 0xCCCCCCCCCCCCCCCDLL;
    std::uint64_t r9v = static_cast<std::uint64_t>(r9v_s);

    std::uint64_t rdi = r9v >> 1;                       // shr rdi,1
    std::uint64_t rax = 0x333333333333333ULL;
    std::uint64_t r10 = rax - rdi;
    rdi += r9v;
    if (rdi <= rsi) rdi = rsi;                          // cmovbe (unsigned)
    if (r9v > r10) rdi = rax;                           // cmova (unsigned)
    if (rdi >= 0x333333333333334ULL) {                  // jae -> block 52
        reinterpret_cast<void(*)(void*)>(native::imageBase() + 0x75740)(a0);
        __debugbreak();
    }

    void* r15 = a3;
    void* r12 = a2;
    void* rbx = a1;
    void* rbp = nullptr;
    void* r14 = nullptr;
    void* r10p = nullptr;
    void* r8p = nullptr;
    void* r9p = nullptr;
    std::uint8_t r11b = 0;
    std::uint8_t r10b = 0;
    std::uint64_t rdx = 0;
    std::uint64_t alloc = 0;
    std::uint64_t bytes = 0;

    // block 1: 0x567a15e
    if (rdi == 0) goto L_0x567a1f2;

    // blocks 2-3: size class check
    rdx = rdi << 4;
    r14 = reinterpret_cast<void*>(rdx + (rdx << 2)); // rdx*5 = rdi*0x50
    alloc = reinterpret_cast<std::uint64_t>(r14) + 0x27;
    bytes = reinterpret_cast<std::uint64_t>(r14);
    if (rdi < 0x34) goto L_0x567a1bf;                   // jb small path
    if (rdi == 0x333333333333333ULL) {                  // je overflow
        reinterpret_cast<void(*)(void*)>(native::imageBase() + 0x75740)(a0);
        __debugbreak();
    }
    goto L_0x567a184;

L_0x567a184: // block 4
    rbp = a0;
    r14 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) + 0x27);
    {
        void* heap = native::gameData<void*>(0x1233E1A8);
        void* vtbl = *reinterpret_cast<void**>(heap);
        auto allocfn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtbl) + 8));
        void* p = allocfn(heap, alloc);
        if (!p) goto L_0x567a503;
        r14 = p;
        goto L_0x567a1ab;
    }

L_0x567a1bf: // block 6 (small path from block 2) -- wait, block 2 jb goes to 0x567a1bf which is block 6
    {
        void* heap = native::gameData<void*>(0x1233E1A8);
        void* vtbl = *reinterpret_cast<void**>(heap);
        auto allocfn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtbl) + 8));
        void* p = allocfn(heap, alloc);
        if (!p) { sub_9bc830(r14); rbp = a0; goto L_0x567a1f2; }
        r14 = p;
        goto L_0x567a1ab;
    }

L_0x567a1ab: // block 5
    {
        std::uint64_t rdx = reinterpret_cast<std::uint64_t>(r14) + 0x27;
        rdx &= ~0x1FULL;
        *reinterpret_cast<void**>(rdx - 8) = r14;
        rbp = a0;
        goto L_0x567a1f4;
    }

L_0x567a503: // block 51
    {
        void* heap = native::gameData<void*>(0x1233E1A8);
        void* vtbl = *reinterpret_cast<void**>(heap);
        auto allocfn = reinterpret_cast<void*(*)(void*, std::uint64_t)>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtbl) + 8));
        (void)heap; (void)vtbl; (void)allocfn;
        // 0x567a503: mov rcx,r14; mov r14,rax; call sub_9bc830; mov rax,r14; jmp block 5
        // rax is the alloc result (nullptr). rcx = r14 (the requested size/alloc)
        sub_9bc830(r14);
        // rax = r14 (but r14 hasn't been changed yet in this block; rax = old r14)
        // Then jmp block 5 (L_0x567a1ab) which uses rax
        // In block 5, rax is the alloc result (nullptr), rdx = rax + 0x27...
        // But rdx is recomputed from r14. Let me just set r14 = rax (nullptr) and goto block 5
        r14 = nullptr; // rax = r14 (nullptr from alloc)
        goto L_0x567a1ab;
    }

L_0x567a1f2: // block 8
    r14 = nullptr;

L_0x567a1f4: // block 9
    {
        std::uint8_t* base = reinterpret_cast<std::uint8_t*>(r14);
        std::uint8_t* ins = reinterpret_cast<std::uint8_t*>(rbx);
        std::uint8_t* begin = reinterpret_cast<std::uint8_t*>(r13);
        std::uint64_t off = ins - begin;
        void* dst = base + off;
        r14 = dst;
        // store new element at dst
        {
            std::uint8_t* db = reinterpret_cast<std::uint8_t*>(dst);
            *reinterpret_cast<void**>(db) = r12;
            *reinterpret_cast<void**>(db + 8) = r15;
            db[0x40] = 0;
            *reinterpret_cast<std::uint32_t*>(db + 0x48) = 0xFFFFFFFFu;
        }
        // save stack slots
        void* saved_rcx = a0;
        std::uint64_t saved_rdi = rdi;
        void* saved_rax = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(dst) + 0x50);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(dst) + off + 0x50) = saved_rax; // [rsp+0x40] = rax (not used later?)
        (void)saved_rcx; (void)saved_rdi;

        r8p = r13;             // [rcx] = begin
        r9p = a0[1];           // [rcx+8] = end
        if (rbx == r9p) goto L_0x567a3f8;
        if (r8p == rbx) goto L_0x567a325;
        // else: copy loop, r10 = r14 (new base = rdx)
        r10p = r14;
        goto L_0x567a24b;
    }

L_0x567a24b: // block 11 - copy existing elements to new allocation
    {
        std::uint8_t* src = reinterpret_cast<std::uint8_t*>(r8p);
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(r14);
        std::uint8_t* end = reinterpret_cast<std::uint8_t*>(rbx);
        while (src < end) {
            std::memcpy(dst, src, 0x50);
            dst[0x40] = 0xFF;
            src += 0x50;
            dst += 0x50;
        }
    }
    goto L_0x567a4d1;

L_0x567a3f8: // block 37
    if (r8p == rbx) goto L_0x567a4d1;
    // non-empty array: copy existing elements to the new allocation
    goto L_0x567a24b;

L_0x567a325: // block 24 (from block 16: r8 == rbx)
    goto L_0x567a4d1;

L_0x567a4d1: // block 50
    {
        // The original passes &[rsp+0x28] (a pointer to a zeroed qword) as the
        // second argument, not r14 (the insert position). Passing r14 would
        // corrupt the new array's memory if sub_567a5b0 writes through it.
        std::uint64_t stack_slot = 0;
        sub_567a5b0(a0, &stack_slot, reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rdi));
        std::uint8_t buf[0x48] = {};
        *reinterpret_cast<void**>(buf + 0x20) = a0;
        *reinterpret_cast<std::uint64_t*>(buf + 0x30) = rdi;
        *reinterpret_cast<void**>(buf + 0x38) = r14;
        *reinterpret_cast<void**>(buf + 0x40) = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14) + 0x50 * ((reinterpret_cast<std::uint8_t*>(rbx) - reinterpret_cast<std::uint8_t*>(r13)) / 0x50 + 1));
        sub_567a6c0(buf + 0x20);
        return reinterpret_cast<std::uintptr_t>(r14);
    }
}

static_assert(sizeof(void*) == 8, "x64");
} // namespace native::helpers
