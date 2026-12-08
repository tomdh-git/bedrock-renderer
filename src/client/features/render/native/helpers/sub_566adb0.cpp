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

// Verbatim call instructions from the disassembly of [0x566adb0, 0x566af8c) (rdis `fn` output).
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

// FNV-1a 64-bit hash constants
static constexpr std::uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ULL;
static constexpr std::uint64_t FNV_PRIME = 0x100000001B3ULL;

// Static asserts for layout verification (liftcheck requirement)
static_assert(sizeof(sub_566adb0_rcx) >= 0x29, "layout check");
static_assert(sizeof(sub_566adb0_r9) >= 0xa80, "layout check");
static_assert(sizeof(sub_566adb0_r15) >= 0x8, "layout check");
static_assert(sizeof(sub_566adb0_rax) >= 0x8, "layout check");
static_assert(sizeof(sub_566adb0_rbp) >= 0x50, "layout check");
static_assert(sizeof(sub_566adb0_rsp) >= 0x81, "layout check");
static_assert(sizeof(sub_566adb0_rcx) >= 0x29, "static_assert layout");

void* sub_566adb0(void* a0, void* a1, void* a2, void* a3) {
    // stack locals mirroring rbp-based frame (r14 = &local_r14, r15 = &local_r15)
    void* local_r14 = nullptr;
    void* local_r15 = nullptr;

    // frame state at [rbp+0x18] (state.f18..f48)
    struct frame_state_t {
        void* f18;            // [rbp+0x18]
        void* f20;            // [rbp+0x20]
        void* f28;            // [rbp+0x28]
        void* f30;            // [rbp+0x30]
        void* f38;            // [rbp+0x38]
        std::uint8_t pad40[7]; // [rbp+0x40..0x46]
        std::uint8_t f47;     // [rbp+0x47]
        std::int64_t f48;     // [rbp+0x48]
    } state{};
    state.f48 = -2;

    void* rbx = a2;
    void* rdi = a1;
    void* rsi = a0;

    // 0x566adb0..0x566ae44 block 0
    void* rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(a3) + 0xA78);
    void* r8_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a3) + 0x9D0);
    void* rdx = *reinterpret_cast<void**>(rax);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) + 0x40);

    void* r14 = &local_r14;
    void* r15 = &local_r15;

    // call sub_56cc5e0(self=r14, a1=rdx, a2=r8_ptr)
    sub_56cc5e0(r14, rdx, r8_ptr);

    // 0x566ae08: dword [rbp+0x18] = 0
    state.f18 = nullptr;

    // call sub_56cca60(node=r15, params=&state)
    sub_56cca60(reinterpret_cast<FrameGraphNode*>(r15), reinterpret_cast<const FrameGraphInitParams*>(&state));

    // tls check
    std::uint32_t eax = native::gameData<std::uint32_t>(0x129CA550);
    std::uint32_t ecx = native::gameData<std::uint32_t>(0x128767C8);
    void* tls_base = reinterpret_cast<void*>(__readgsqword(0x58));
    void* tls_slot = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(tls_base) + static_cast<std::uintptr_t>(ecx) * 8);
    std::uint32_t tls_field = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tls_slot) + 4);

    if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(tls_field)) {
        goto L_0x566ae8b;
    }

L_0x566ae44:
    // 0x566ae44
    reinterpret_cast<sub_566adb0_rcx*>(rsi)->f28 = 0;

    state.f18 = rbx;
    state.f20 = rdi;
    state.f28 = rsi;
    state.f30 = r14;
    state.f38 = r15;

    // call sub_56cc330(a0=r14, a1=&state.f47, a2=&state)
    sub_56cc330(r14, reinterpret_cast<void*>(&state.f47), reinterpret_cast<void*>(&state));

    // call sub_56cc4f0(self=r15)
    sub_56cc4f0(r15);

    return rsi;

L_0x566ae8b:
    boundary_e938cb0(&native::gameData<std::uint32_t>(0x129CA550));

    if (native::gameData<std::uint32_t>(0x129CA550) != 0xFFFFFFFFu) {
        goto L_0x566ae44;
    }

    // 0x566aea0
    const char* rdx_str = reinterpret_cast<const char*>(&native::gameData<const char>(0xF7C86EA));
    void** r12 = reinterpret_cast<void**>(&state);
    void* rax_result = boundary_79580(r12, rdx_str);

    std::uintptr_t r8_val = reinterpret_cast<std::uintptr_t>(state.f28);

    if (reinterpret_cast<std::uintptr_t>(state.f30) >= 0x10) {
        r12 = reinterpret_cast<void**>(state.f18);
    }

    std::uint32_t rem = static_cast<std::uint32_t>(r8_val) & 3;
    std::uint64_t rdx_hash = FNV_OFFSET_BASIS;
    std::uint64_t rcx_val = FNV_PRIME;

    if (r8_val == 0) {
        native::gameData<std::uint64_t>(0x129CA548) = FNV_OFFSET_BASIS;
        goto L_0x566af6b_done;
    }

    if (r8_val >= 4) {
        std::uint64_t rounded = r8_val & ~3ULL;
        rdx_hash = FNV_OFFSET_BASIS;
        std::uint64_t idx = 0;
        const std::uint8_t* src = reinterpret_cast<const std::uint8_t*>(r12);
        while (idx < rounded) {
            std::uint64_t r10 = src[idx] ^ rdx_hash;
            r10 *= rcx_val;
            std::uint64_t tmp = src[idx + 1] ^ r10;
            tmp *= rcx_val;
            r10 = src[idx + 2] ^ tmp;
            r10 *= rcx_val;
            tmp = src[idx + 3] ^ r10;
            tmp *= rcx_val;
            rdx_hash = tmp;
            idx += 4;
        }
        r12 = reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r12) + idx);
        if (rem != 0) {
            std::uint64_t r9h = rdx_hash;
            std::uint64_t r8c = 0;
            const std::uint8_t* src2 = reinterpret_cast<const std::uint8_t*>(r12);
            while (r8c < rem) {
                std::uint64_t t = src2[r8c] ^ r9h;
                t *= rcx_val;
                r9h = t;
                ++r8c;
            }
            rdx_hash = r9h;
        }
    } else {
        std::uint64_t r9h = FNV_OFFSET_BASIS;
        std::uint64_t r8c = 0;
        const std::uint8_t* src2 = reinterpret_cast<const std::uint8_t*>(r12);
        while (r8c < rem) {
            std::uint64_t t = src2[r8c] ^ r9h;
            t *= rcx_val;
            r9h = t;
            ++r8c;
        }
        rdx_hash = r9h;
    }
    (void)rax_result;

    native::gameData<std::uint64_t>(0x129CA548) = rdx_hash;

L_0x566af6b_done:
    // 0x566af72
    boundary_73150(&state);

    // 0x566af7b
    boundary_e938d70(&native::gameData<std::uint32_t>(0x129CA550));

    goto L_0x566ae44;
}

LIFT_FN(sub_566adb0, "sub_566adb0", 0x566adb0, sub_566adb0, nullptr);

} // namespace native::helpers