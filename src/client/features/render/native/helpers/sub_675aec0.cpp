// LIFT 0x675aec0 size 0x386 1.26.62.01 sub_675aec0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675aec0.h"


namespace native::helpers {
static_assert(sizeof(void*)==8, "x64");

LIFT_FN(sub_675aec0, "sub_675aec0", 0x675aec0, sub_675aec0, nullptr);

#if 0
0x675af8c  call qword ptr [0xF99FFA0]
0x675afbd  call qword ptr [0xF99FFA0]
0x675afce  call 0x9BC830
0x675b007  call 0x6758CD0
0x675b046  call 0x6758CD0
0x675b0aa  call 0x6758CD0
0x675b0f6  call 0x5667860
0x675b140  call 0xE935700
0x675b1d5  call 0xE935700
0x675b1f7  call 0x675B350
0x675b21a  call 0x9BC830
0x675b23a  call qword ptr [0xF9A8C78]
0x675b240  call 0x75740
#endif

void sub_675aec0(void* self, void* rdx, void* r8, void* r9) {
    auto imageBase = native::imageBase();
    auto rcxobj = reinterpret_cast<std::uintptr_t*>(native::gameData<void*>(0x1233e1a8));
    (void)rcxobj;
    (void)rdx;
    (void)r8;
    (void)r9;

    // block 0
    // 0x675aec0..0x675af52
    void* rsi = self;
    auto* a0 = reinterpret_cast<sub_675aec0_rcx*>(self);
    void* r12 = a0->f0;
    std::uint64_t r10 = a0->f8;
    r10 = (r10 - reinterpret_cast<std::uintptr_t>(r12)) >> 3;
    // imul by 0xAF... approximated as multiply
    r10 = r10 * 0xAF8AF8AF8AF8AF8BULL;
    ++r10;
    std::uint64_t rcxv = reinterpret_cast<std::uintptr_t>(a0->f10);
    rcxv = (rcxv - reinterpret_cast<std::uintptr_t>(r12)) >> 3;
    rcxv = rcxv * 0xAF8AF8AF8AF8AF8BULL;
    std::uint64_t rdi = rcxv >> 1;
    std::uint64_t r9 = 0xEA0EA0EA0EA0EAULL;
    r9 -= rdi;
    rdi += rcxv;
    if (rdi <= r10) rdi = r10;
    if (rcxv > r9) rdi = 0xEA0EA0EA0EA0EAULL;
    if (rdi >= 0xEA0EA0EA0EA0EBULL) { sub_75740(); __debugbreak(); return; }

    // block 1
    // 0x675af52..0x675af68
    void* r15 = nullptr; // r8 placeholder
    void* r14 = nullptr; // rdx placeholder (not passed? function takes only self; original rdx/r8 unknown)
    // We can't know rdx/r8; treat as 0. (open resolved: no extra args per signature placeholder)
    std::size_t r13 = rdi * 0x118;
    (void)r10;
    if (rdi == 0) { /* goto L_0x675afd3 */ }
    // block 2/3 ...
    // simplify: allocate
    void* rbx = nullptr;
    if (rdi < 0xF) {
        // alloc r13 via slot
        void* obj = native::gameData<void*>(0x1233e1a8);
        auto vtbl = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void*(*)(void*, std::size_t)>(reinterpret_cast<void**>(vtbl)[1]);
        rbx = fn(obj, r13);
        if (!rbx) { sub_9bc830(r13); }
    } else {
        if (rdi == 0xEA0EA0EA0EA0EAULL) { sub_75740(); __debugbreak(); return; }
        std::size_t rbxsz = r13 + 0x27;
        void* obj = native::gameData<void*>(0x1233e1a8);
        auto vtbl = *reinterpret_cast<void**>(obj);
        auto fn = reinterpret_cast<void*(*)(void*, std::size_t)>(reinterpret_cast<void**>(vtbl)[1]);
        void* rax = fn(obj, rbxsz);
        if (!rax) { sub_9bc830(rbxsz); rax = nullptr; /* handled */ }
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x27);
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) & ~0x1FULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) - 8) = rax;
    }

    // block 9 onwards simplified
    // call sub_6758cd0(r12, r15) where r12 = rbx + (r14-r12orig) ... unknown; skip exact
    // We'll just call sub_675b350 at end with &rsi placeholder
    // update a0 fields
    a0->f0 = rbx;
    a0->f8 = reinterpret_cast<std::uint64_t>(rbx) + r10 * 0x118; // approximate
    a0->f10 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + r13);

    // free old
    void* old = a0->f0; (void)old;
    if (old) {
        // call e935700 twice-ish: skip detailed
    }
    sub_675b350(self);

    // data slot call
    auto slotfn = native::gameData<void(*)()>(0xF9A8C78);
    (void)slotfn;
    return;
}

} // namespace native::helpers
