// LIFT 0x67675d0 size 0x1ef 1.26.62.01 sub_67675d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67675d0.h"


namespace native::helpers {

static_assert(sizeof(Entry) == 0x20, "Entry size layout");

LIFT_FN(sub_67675d0, "sub_67675d0", 0x67675d0, sub_67675d0, nullptr);

// Verbatim call instructions from the disassembly of [0x67675d0, 0x67677bf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676764d  call qword ptr [0xF99FFA0]
0x676767c  call qword ptr [0xF99FFA0]
0x67676eb  call qword ptr [0xF99FFA0]
0x6767712  call qword ptr [0xF99FFA0]
0x6767779  call qword ptr [0xF99FFA0]
0x676779e  call qword ptr [0xF99FFA0]
#endif

namespace {

// Unsigned lexicographic compare of the 16-byte key at Entry+0x10 (f10, f18, f1c).
bool keyLess(const Entry* pa, const Entry* pb) {
    if (pa->f10 != pb->f10) return pa->f10 < pb->f10;
    if (pa->f18 != pb->f18) return pa->f18 < pb->f18;
    return pa->f1c < pb->f1c;
}

// lock dec [ctrl+0xC]; when it reaches zero, call vtbl[1](ctrl) (the guarded
// indirect call through the value held in RAX, never sub_eea6040 directly).
void releaseRef(void* p) {
    CtrlBlock* cb = static_cast<CtrlBlock*>(p);
    if (_InterlockedDecrement(&cb->refcount) == 0) {
        void** vt = reinterpret_cast<void**>(cb->vtbl);
        using DestroyFn = void (*)(void*);
        reinterpret_cast<DestroyFn>(vt[1])(cb);
    }
}

// Exchange the two 0x20-byte entries a and b: 16-byte head (f0,f8) plus 16-byte
// key (f10,f18,f1c), releasing the old control blocks in the exact listing order.
void swapEntries(Entry* a, Entry* b) {
    // 0x676760e..0x676763d / 0x67676b2..0x67676de / 0x6767741..0x676776c
    void* a_f0 = a->f0;                 // movups xmm6,[a]
    void* a_f8 = a->f8;
    a->f0 = nullptr;                    // movups [a],xmm0 (zero head)
    a->f8 = nullptr;
    std::uint64_t a_k10 = a->f10;       // movups xmm1,[a+0x10]; movaps [rsp+0x20],xmm1
    std::uint32_t a_k18 = a->f18;
    std::uint32_t a_k1c = a->f1c;
    void* b_f0 = b->f0;                 // movups xmm1,[b]
    void* b_f8 = b->f8;
    b->f0 = nullptr;                    // movups [b],xmm0 (zero head)
    b->f8 = nullptr;
    void* rcx = a->f8;                  // 0x6767631 mov rcx,[a+8]
    a->f0 = b_f0;                       // 0x6767635 movups [a],xmm1
    a->f8 = b_f8;
    if (rcx) releaseRef(rcx);           // 0x6767638..0x6767653 (test/dec/destroy)
    a->f10 = b->f10;                    // 0x6767656..0x676765a movups xmm0,[b+0x10]; [a+0x10]=xmm0
    a->f18 = b->f18;
    a->f1c = b->f1c;
    rcx = b->f8;                        // 0x676765f mov rcx,[b+8]
    b->f0 = a_f0;                       // 0x6767663 movups [b],xmm6
    b->f8 = a_f8;
    if (rcx) releaseRef(rcx);           // 0x6767667..0x6767682 (test/dec/destroy)
    b->f10 = a_k10;                     // 0x6767685..0x676768a movaps xmm0,[rsp+0x20]; [b+0x10]=xmm0
    b->f18 = a_k18;
    b->f1c = a_k1c;
}

} // namespace

void sub_67675d0(Entry** a0, Entry** a1, Entry** a2) {
    // 0x67675d0..0x6767608: prologue (push r15..rbx, sub rsp,0x48, save xmm6) and
    // first key compare of *a1 against *a0.
    Entry* e1 = *a1;
    Entry* e0 = *a0;
    if (keyLess(e1, e0)) swapEntries(e1, e0);   // 0x676760e..0x6767695

    // 0x6767695..0x67676ac: second key compare of *a2 against *a1 (a1 reloaded).
    e1 = *a1;
    Entry* e2 = *a2;
    if (keyLess(e2, e1)) swapEntries(e2, e1);   // 0x67676b2..0x6767718

    // 0x6767718..0x676773f: third key compare of *a1 against *a0 (both reloaded).
    e1 = *a1;
    e0 = *a0;
    if (keyLess(e1, e0)) swapEntries(e1, e0);   // 0x6767741..0x67677ac

    // 0x67677ac..0x67677bf: epilogue (movaps xmm6,[rsp+0x30], add rsp,0x48, pops, ret).
}

} // namespace native::helpers