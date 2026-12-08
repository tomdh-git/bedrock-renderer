// LIFT 0xe8135a0 size 0x20a 1.26.62.01 sub_e8135a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8135a0.h"
#include "client/features/render/native/d3d12/sub_e8360f0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

namespace {

using FnObjB_D0 = void(__cdecl*)(void* obj, std::uint32_t a, void** out, void* r9);
using FnRelease = void(__cdecl*)(void* obj);
using FnObjB_F = uintptr_t(__cdecl*)(void* obj, void* a, void* b, void* c);

// Compile-time layout assertion required by the lift contract.
static_assert(offsetof(sub_e8135a0_rsp, f48) == 0x48, "sub_e8135a0 rsp+0x48 layout");

} // namespace

uintptr_t sub_e8135a0(void* self, std::uint16_t idx, void* a3, void* a4) {
    sub_e8135a0_rsp stack{};          // rsp-relative scratch slots (0x20..0xE0)
    // The listing's prologue is `push`x8 + `sub rsp,0x78`, so callee rsp =
    // entry_rsp - 0xB8. Its stack reads therefore live at:
    //   [rsp+0xE0] = entry_rsp + 0x68  (rsi input, read at 0xe8135cf)
    //   [rsp+0x50] = entry_rsp - 0x68  (r13, read at 0xe8136fb)
    //   [rsp+0x58] = entry_rsp - 0x60  (esi, read at 0xe8136f2)
    // The last two are read (never written) on the bit-clear path, so they
    // come from the caller's stack, not from zero-initialisation.
    void* rsi_obj;
    {
        void** entry_rsp = reinterpret_cast<void**>(_AddressOfReturnAddress());
        rsi_obj = entry_rsp[13];                          // callee [rsp+0xE0]
        stack.f50 = entry_rsp[-13];                       // callee [rsp+0x50]
        stack.f58 = *reinterpret_cast<std::uint32_t*>(    // callee [rsp+0x58]
            &entry_rsp[-12]);
    }
    auto* s = reinterpret_cast<sub_e8135a0_self*>(self);
    std::uint32_t i = static_cast<std::uint32_t>(idx);
    std::uint32_t off = i << 7;       // index * 0x80
    void** slot = reinterpret_cast<void**>(
        reinterpret_cast<char*>(self) + 0x9B2178 + off);
    std::uintptr_t ebx = reinterpret_cast<uintptr_t>(a4);  // r9d preserved across guarded calls
    sub_e8135a0_objA* objA = nullptr;
    sub_e8135a0_objB* objB = nullptr;
    sub_e8135a0_objC* objC = nullptr;
    void* objC_base = nullptr;
    sub_e8135a0_r13* r13 = nullptr;
    void* r15 = nullptr;
    void* r12 = nullptr;
    void* ring = nullptr;
    void* r14 = nullptr;
    void* rdi_slot = nullptr;
    void* rdx_val = nullptr;
    std::uint32_t eax = 0;
    std::uint32_t esi = 0;
    std::uint32_t r8d = 0;
    std::uintptr_t rcx = 0;
    auto* objC2 = reinterpret_cast<sub_e8135a0_objC*>(nullptr);
    auto* objA2 = reinterpret_cast<sub_e8135a0_objA*>(nullptr);
    auto* objB2 = reinterpret_cast<sub_e8135a0_objB*>(nullptr);
    void** vt2 = nullptr;
    FnObjB_F fnF = nullptr;
    uintptr_t result = 0;

    // 0xe8135a0..0xe8135ca  block 0
    if (*slot == nullptr) goto L_0xe813799;
    goto L_0xe8135ca;

    L_0xe8135ca:;
    // 0xe8135ca..0xe8135e3  block 1
    stack.f3c = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(a3));
    if (i > 0xFFF) goto L_0xe8136bb;
    goto L_0xe8135e3;

    L_0xe8135e3:;
    // 0xe8135e3..0xe813608  block 2
    objA = reinterpret_cast<sub_e8135a0_objA*>(s->f19f58);
    {
        std::uint64_t* bf = reinterpret_cast<std::uint64_t*>(
            reinterpret_cast<char*>(objA) + 0xa258 + (i >> 6) * 8);
        std::uint64_t r10 = *bf;
        std::uint32_t bit = static_cast<std::uint32_t>(i & 0x3Fu);
        if (((r10 >> bit) & 1u) == 0u) goto L_0xe813682;   // bit clear
        // bit set
    }
    goto L_0xe813608;

    L_0xe813608:;
    // 0xe813608..0xe81361d  block 3
    r8d = *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<char*>(objA) + 0xa45c + i * 8);
    if (r8d == 0x400) goto L_0xe8136bb;
    goto L_0xe81361d;

    L_0xe81361d:;
    // 0xe81361d..0xe813682  block 4
    objB = reinterpret_cast<sub_e8135a0_objB*>(objA->f30);
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<char*>(objA) + 0xa45c + i * 8) = 0x400;
    objC_base = objA->fa248;
    objC = reinterpret_cast<sub_e8135a0_objC*>(
        reinterpret_cast<char*>(objC_base) + (i << 7));
    stack.f48 = nullptr;
    stack.f50 = objC;
    stack.f58 = 0xFFFFFFFFu;
    stack.f5c = r8d;
    stack.f60 = 0x400u;
    // 0xe813677  call qword ptr [0xF99FFA0]  -> objectB->vtable[0xD0](objectB, 1, &stack.f48, a4)
    {
        void** vt = reinterpret_cast<void**>(objB->f0);
        void* fn = vt[0xD0 / 8];
        reinterpret_cast<FnObjB_D0>(fn)(objB, 1u, &stack.f48,
            reinterpret_cast<void*>(ebx));
    }
    ebx = reinterpret_cast<uintptr_t>(a4);            // 0xe81367d  mov r9d,ebx
    goto L_0xe8136bb;

    L_0xe813682:;;
    // 0xe813682..0xe8136bb  block 5
    {
        std::uint64_t* bf = reinterpret_cast<std::uint64_t*>(
            reinterpret_cast<char*>(objA) + 0xa258 + (i >> 6) * 8);
        std::uint64_t r10 = *bf;
        std::uint32_t bit = static_cast<std::uint32_t>(i & 0x3Fu);
        *bf = r10 | (1ULL << bit);
    }
    {
        std::uint16_t* ctr = reinterpret_cast<std::uint16_t*>(
            reinterpret_cast<char*>(objA) + 0xa250);
        std::uint16_t counter = *ctr;
        *reinterpret_cast<std::uint16_t*>(
            reinterpret_cast<char*>(objA) + 0x12458 + counter * 2) = static_cast<std::uint16_t>(idx); // dx = idx
        counter = static_cast<std::uint16_t>(counter + 1);
        *ctr = counter;
    }
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<char*>(objA) + 0xa458 + i * 8) = 0x40000000400ULL;
    goto L_0xe8136bb;

    L_0xe8136bb:;
    // 0xe8136bb..0xe81371a  block 6
    {
        auto* rs = reinterpret_cast<sub_e8135a0_rsi*>(rsi_obj);
        ebx = static_cast<std::uintptr_t>(rs->f8);    // mov ebx,[rsi+8]
        if (reinterpret_cast<uintptr_t>(a4) < ebx)
            ebx = reinterpret_cast<uintptr_t>(a4);    // cmovb ebx,r9d
    }
    r14 = reinterpret_cast<sub_e8135a0_rsi*>(rsi_obj)->f0;
    stack.f40 = objA;
    ring = reinterpret_cast<void*>(
        reinterpret_cast<char*>(s->f238) + 8);
    stack.f48 = native::d3d12::sub_e8360f0(ring, &stack.f48,
        static_cast<std::size_t>(ebx), 0x10u);
    esi = stack.f58;
    objC2 = reinterpret_cast<sub_e8135a0_objC*>(stack.f48);
    r13 = reinterpret_cast<sub_e8135a0_r13*>(stack.f50);
    rcx = reinterpret_cast<std::uintptr_t>(objC2->f10) +
        static_cast<std::uintptr_t>(esi);
    r12 = nullptr;
    if (objC2->f1c == 2) r12 = reinterpret_cast<void*>(rcx);
    r15 = objC2->f0;
    if (r13 == nullptr) goto L_0xe813749;

    L_0xe81371a:;
    // 0xe81371a..0xe813721  block 7
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&r13->f8)) != 0)
        goto L_0xe813749;

    L_0xe813721:;
    // 0xe813721..0xe813738  block 8
    {
        void** vt = reinterpret_cast<void**>(r13->f0);
        reinterpret_cast<FnRelease>(vt[0])(r13);      // 0xe81372b  call [0xF99FFA0] slot 0
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&r13->fc)) != 0)
        goto L_0xe813749;

    L_0xe813738:;
    // 0xe813738..0xe813749  block 9
    {
        void** vt = reinterpret_cast<void**>(r13->f0);
        reinterpret_cast<FnRelease>(vt[1])(r13);      // 0xe813743  call [0xF99FFA0] slot 1
    }

    L_0xe813749:;
    // 0xe813749..0xe813758  block 10
    rdi_slot = reinterpret_cast<void*>(slot);
    if (r14 == nullptr) goto L_0xe813766;
    goto L_0xe813758;

    L_0xe813758:;
    // 0xe813758..0xe813766  block 11
    sub_eec6ec0(r12, r14, static_cast<std::size_t>(ebx));

    L_0xe813766:;
    // 0xe813766..0xe813772  block 12
    rdx_val = *reinterpret_cast<void**>(rdi_slot);
    if (rdx_val == nullptr) goto L_0xe813799;
    eax = stack.f3c;

    L_0xe813772:;
    // 0xe813772..0xe813799  block 13
    stack.f28 = reinterpret_cast<void*>(ebx);
    stack.f20 = rsi_obj;
    objA2 = reinterpret_cast<sub_e8135a0_objA*>(stack.f40);
    objB2 = reinterpret_cast<sub_e8135a0_objB*>(objA2->f30);
    vt2 = reinterpret_cast<void**>(objB2->f0);
    fnF = reinterpret_cast<FnObjB_F>(vt2[0x78 / 8]);   // 0xe813781  [rax+0x78]
    result = fnF(objB2, rdx_val,
        reinterpret_cast<void*>(static_cast<uintptr_t>(eax)), r15);
    // 0xe813798  nop
    goto L_0xe813799;

    L_0xe813799:;
    // 0xe813799..0xe8137aa  block 14  (epilogue / ret)
    return result;
}

LIFT_FN(sub_e8135a0, "sub_e8135a0", 0xe8135a0, sub_e8135a0, nullptr);

} // namespace native::helpers
