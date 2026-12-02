// LIFT 0x566adb0 size 0x1dc 1.26.62.01 sub_566adb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_566adb0.h"
#include "client/features/render/native/helpers/sub_56cc330.h"
#include "client/features/render/native/helpers/sub_56cc4f0.h"
#include "client/features/render/native/helpers/sub_56cc5e0.h"
#include "client/features/render/native/helpers/sub_56cca60.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_566adb0, "sub_566adb0", 0x566adb0, sub_566adb0, nullptr);

// Verbatim call instructions from the disassembly of [0x566adb0, 0x566af8c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x566ae03  call 0x56CC5E0
0x566ae1e  call 0x56CCA60
0x566ae67  call 0x56CC330
0x566ae71  call 0x56CC4F0
0x566ae92  call 0xE938CB0
0x566aeae  call 0x79580
0x566af76  call 0x73150
0x566af82  call 0xE938D70
#endif

// Boundary wrappers for OS/game calls
static native::Boundary<void, void*> boundary_e938cb0("sub_e938cb0");
static native::Boundary<void*, void*, const char*> boundary_79580("sub_79580");
static native::Boundary<void, void*> boundary_73150("sub_73150");
static native::Boundary<void, void*> boundary_e938d70("sub_e938d70");

// FNV-1a 64-bit hash constant
static constexpr std::uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ULL;
static constexpr std::uint64_t FNV_PRIME = 0x100000001B3ULL;

// Static asserts for layout verification (liftcheck requirement)
static_assert(sizeof(sub_566adb0_rcx) >= 0x29, "layout check");
static_assert(sizeof(sub_566adb0_r9) >= 0xa80, "layout check");
static_assert(sizeof(sub_566adb0_r15) >= 0x8, "layout check");
static_assert(sizeof(sub_566adb0_rax) >= 0x8, "layout check");
static_assert(sizeof(sub_566adb0_rbp) >= 0x50, "layout check");
static_assert(sizeof(sub_566adb0_rsp) >= 0x81, "layout check");

void* sub_566adb0(void* a0, void* a1, void* a2, void* a3) {
    // All locals declared upfront to avoid goto initialization issues
    void* rbx = a2;
    void* rdi = a1;
    void* rsi = a0;

    void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a3) + 0xA78);
    void* r8_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a3) + 0x9D0);
    void* rdx = *reinterpret_cast<void**>(rax);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x40);

    void* rbp_f18 = nullptr;
    void* rbp_f20 = nullptr;
    void* rbp_f28 = nullptr;
    void* rbp_f30 = nullptr;
    void* rbp_slot_38 = nullptr;
    std::uint8_t rbp_f47 = 0;
    std::int64_t rbp_f48 = -2;

    void* stack_slot_1 = nullptr;
    void* r14 = nullptr;
    void* r15 = stack_slot_1;

    std::uint32_t eax = 0;
    std::uint32_t ecx = 0;
    std::uint32_t tls_field = 0;

    // Hash computation variables
    std::uint64_t rdx_hash = FNV_OFFSET_BASIS;
    std::uint32_t r9_idx = 0;
    std::uint64_t rcx_val = FNV_PRIME;
    std::uintptr_t r8_len = 0;
    std::uint32_t eax_val = 0;
    void** r12 = nullptr;
    void* r8_val = nullptr;
    std::uintptr_t rbp_30_val = 0;
    void* rax_result = nullptr;
    std::uint64_t r9_hash = FNV_OFFSET_BASIS;
    std::uint32_t r8_rem = 0;
    std::uintptr_t cmp_val = 0;
    const std::uint8_t* src = nullptr;
    const char* rdx_str = nullptr;

    // 0x566adb0..0x566ae44: basic block 0
    // call sub_56cc5e0(self=r14, a1=rdx, a2=r8_ptr) - returns self in rax
    sub_56cc5e0(r14, rdx, r8_ptr);

    rbp_f18 = nullptr;

    // call sub_56cca60(node=r15, params=rbp_f18)
    // sub_56cca60 takes (FrameGraphNode*, const FrameGraphInitParams*)
    // r15 points to stack_slot_1 (rbp-0x28), rbp_f18 is at rbp+0x18
    sub_56cca60(reinterpret_cast<FrameGraphNode*>(r15), 
                reinterpret_cast<const FrameGraphInitParams*>(&rbp_f18));

    eax = native::gameData<std::uint32_t>(0x129CA550);
    ecx = native::gameData<std::uint32_t>(0x128767C8);
    void* tls_base = reinterpret_cast<void*>(__readgsqword(0x58));
    void* tls_value = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(tls_base) + ecx * 8);
    tls_field = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(tls_value) + 4);

    if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(tls_field)) {
        goto L_0x566ae8b;
    }

L_0x566ae44:
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x28) = 0;

    rbp_f18 = rbx;
    rbp_f20 = rdi;
    rbp_f28 = rsi;
    rbp_f30 = r14;
    rbp_slot_38 = r15;

    // call sub_56cc330(a0=r14, a1=rbp_f47, a2=rbp_f18)
    sub_56cc330(r14, &rbp_f47, &rbp_f18);

    // call sub_56cc4f0(self=r15)
    sub_56cc4f0(r15);

    return rsi;

L_0x566ae8b:
    boundary_e938cb0(&native::gameData<std::uint32_t>(0x129CA550));

    if (native::gameData<std::uint32_t>(0x129CA550) != 0xFFFFFFFF) {
        goto L_0x566ae44;
    }

L_0x566aea0:
    rdx_str = &native::gameData<const char>(0xF7C86EA);
    r12 = &rbp_f18;
    rax_result = boundary_79580(r12, rdx_str);

    r8_val = rbp_f28;
    rbp_30_val = reinterpret_cast<std::uintptr_t>(rbp_f30);

    if (rbp_30_val < 0x10) {
        goto L_0x566aec3;
    }

L_0x566aebf:
    r12 = reinterpret_cast<void**>(rbp_f18);

L_0x566aec3:
    if (r8_val == nullptr) {
        goto L_0x566aeed;
    }

L_0x566aec8:
    eax_val = reinterpret_cast<std::uintptr_t>(r8_val) & 0x3;
    rcx_val = FNV_PRIME;
    r8_len = reinterpret_cast<std::uintptr_t>(r8_val);

    if (r8_len >= 4) {
        goto L_0x566aef9;
    }

L_0x566aede:
    rdx_hash = FNV_OFFSET_BASIS;
    r9_idx = 0;
    goto L_0x566af4b;

L_0x566aeed:
    rdx_hash = FNV_OFFSET_BASIS;
    goto L_0x566af6b;

L_0x566aef9:
    r8_len &= ~3ULL;
    rdx_hash = FNV_OFFSET_BASIS;
    r9_idx = 0;
    src = reinterpret_cast<const std::uint8_t*>(r12);
    while (r9_idx < r8_len) {
        std::uint64_t r10 = src[r9_idx + 0];
        r10 ^= rdx_hash;
        r10 *= rcx_val;

        std::uint64_t rdx_tmp = src[r9_idx + 1];
        rdx_tmp ^= r10;
        rdx_tmp *= rcx_val;

        r10 = src[r9_idx + 2];
        r10 ^= rdx_tmp;
        r10 *= rcx_val;

        rdx_tmp = src[r9_idx + 3];
        rdx_tmp ^= r10;
        rdx_tmp *= rcx_val;

        rdx_hash = rdx_tmp;
        r9_idx += 4;
    }
    r12 = reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + r9_idx);
    r9_hash = rdx_hash;
    r8_rem = 0;
    goto L_0x566af54;

L_0x566af46:
    if (rax_result == nullptr) {
        goto L_0x566af6b;
    }

L_0x566af4b:
    // Short path: r8_len < 4, r12 unchanged, rdx_hash = FNV_OFFSET_BASIS, r9_hash = FNV_OFFSET_BASIS
    src = reinterpret_cast<const std::uint8_t*>(r12);
    r9_hash = FNV_OFFSET_BASIS;
    r8_rem = 0;
    // Fall through to L_0x566af54

L_0x566af54:
    cmp_val = reinterpret_cast<std::uintptr_t>(rax_result);
    while (r8_rem < cmp_val) {
        std::uint64_t rdx_tmp = src[r8_rem];
        rdx_tmp ^= r9_hash;
        rdx_tmp *= FNV_PRIME;
        r8_rem++;
        r9_hash = rdx_tmp;
    }
    native::gameData<std::uint64_t>(0x129CA548) = r9_hash;
    goto L_0x566af6b_do;

L_0x566af6b:
    // r8_val == nullptr or rax_result == nullptr
    native::gameData<std::uint64_t>(0x129CA548) = FNV_OFFSET_BASIS;

L_0x566af6b_do:
    boundary_73150(&rbp_f18);
    boundary_e938d70(&native::gameData<std::uint32_t>(0x129CA550));
    goto L_0x566ae44;
}

} // namespace native::helpers