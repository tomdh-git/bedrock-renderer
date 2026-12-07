// LIFT 0xbc34be0 size 0x277 1.26.62.01 sub_bc34be0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc34be0.h"
#include "client/features/render/native/helpers/sub_6760450.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc34be0, "sub_bc34be0", 0xbc34be0, sub_bc34be0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc34be0, 0xbc34e57) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc34c20  call 0x6760450
0xbc34d92  call 0xBC35130
0xbc34e25  call 0xE935700
0xbc34e50  call qword ptr [0xF9A8C78]
#endif

// Forward declarations for external functions not in the lift set
// (avoid including sub_bc35130.h to prevent linkage conflict with sub_6760450)
uintptr_t sub_bc35130(void* a0, void* a1, void* a2, void* a3);
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);

// Function pointer type for the data slot at 0xF9A8C78
using Fn_F9A8C78 = void(*)(void*, void*, void*, void*);

void* sub_bc34be0(void* rcx, const void* rdx, void* r8, void* r9) {
    // Stack frame layout matching the assembly:
    // rbp points to [rsp+0x80] after prologue
    // Local buffer at rbp (0x170 bytes for data)
    // Additional locals at rbp+0x180, rbp+0x1e0, rbp+0x1e8, rbp+0x1f0, rbp+0x1f8
    // r15 points to rbp-0x48 (small buffer for sub_6760450)

    // Declare all variables at function scope to avoid goto initialization issues
    alignas(16) std::uint64_t rbp_buffer[0x170 / 8] = {};  // rbp+0x00..0x16F (368 bytes = 46 uint64)
    std::uint64_t rbp_180 = 0xFFFFFFFFFFFFFFFE;        // rbp+0x180
    void* rbp_1e0 = nullptr;                           // rbp+0x1E0
    void* rbp_1e8 = nullptr;                           // rbp+0x1E8
    void* rbp_1f0 = nullptr;                           // rbp+0x1F0
    void* rbp_1f8 = nullptr;                           // rbp+0x1F8
    std::uint8_t rbp_minus_8 = 0xFF;                   // rbp-0x08
    alignas(16) std::uint64_t r15_buffer[4] = {};      // rbp-0x48..rbp-0x29 (32 bytes = 4 uint64)

    void* rbx = r9;    // r9 -> rbx
    void* rdi = r8;    // r8 -> rdi (refcounted object)
    const void* r14 = rdx;  // rdx -> r14 (source data)
    void* rsi = rcx;   // rcx -> rsi (output object)

    void* rax = nullptr;
    void* rcx_local = nullptr;
    void* rdx_local = nullptr;
    std::uintptr_t diff = 0;
    std::uintptr_t size = 0;
    void* rax_local = nullptr;

    // 0xbc34be0..0xbc34db5: basic block 0
    L_0xbc34be0:;

    // rdx = [rbp+0x1F8] - this comes from stack (5th argument or spill)
    rbp_1f8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbp_buffer) + 0x178); // rbp+0x1F8

    // byte [rbp-8] = 0xFF
    rbp_minus_8 = 0xFF;

    // r15 = rbp - 0x48
    // call sub_6760450(r15, r14) - dest=r15_buffer, src=r14
    sub_6760450(r15_buffer, const_cast<void*>(r14));

    // Copy data from [rbp+0x1E0] to rbp buffer
    rbp_1e0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbp_buffer) + 0x160); // rbp+0x1E0
    const std::uint64_t* src = static_cast<const std::uint64_t*>(rbp_1e0);
    std::uint64_t* dst = rbp_buffer;
    
    // Copy 0x00..0x8F (144 bytes = 18 uint64) via movups/movaps pairs
    for (int i = 0; i < 9; ++i) {
        dst[i*2] = src[i*2];
        dst[i*2+1] = src[i*2+1];
    }
    // +0x90: dword
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(dst) + 0x90) = 
        *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const char*>(src) + 0x90);
    // +0x94..0x12F (156 bytes = 19.5 uint64, but done as 10 xmm = 20 uint64)
    const std::uint64_t* src2 = reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(src) + 0x94);
    std::uint64_t* dst2 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dst) + 0x94);
    for (int i = 0; i < 10; ++i) {
        dst2[i*2] = src2[i*2];
        dst2[i*2+1] = src2[i*2+1];
    }
    // +0x134: dword
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(dst) + 0x134) = 
        *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const char*>(src) + 0x134);
    // +0x138: byte
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(dst) + 0x138) = 
        *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const char*>(src) + 0x138);
    // +0x13C..0x16B (48 bytes = 6 uint64)
    const std::uint64_t* src3 = reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(src) + 0x13C);
    std::uint64_t* dst3 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dst) + 0x13C);
    for (int i = 0; i < 3; ++i) {
        dst3[i*2] = src3[i*2];
        dst3[i*2+1] = src3[i*2+1];
    }
    // +0x16B: unaligned 16 bytes (2 uint64)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dst) + 0x16B) = 
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(src) + 0x16B);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dst) + 0x173) = 
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(src) + 0x173);

    // Prepare stack arguments for sub_bc35130 call
    rbp_1f0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbp_buffer) + 0x170); // rbp+0x1F0
    rbp_1e8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbp_buffer) + 0x168); // rbp+0x1E8

    // sub_bc35130 takes 4 register args: rcx=rsi, rdx=r14, r8=rbx, r9=rbp_buffer
    sub_bc35130(rsi, const_cast<void*>(r14), rbx, rbp_buffer);

    // mov rax, [rdi] -> rax = rdi->f0
    rax = *static_cast<void**>(rdi);
    // mov [rsi+0x310], rax
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x310) = rax;

    // xorps xmm0, xmm0; movups [rsi+0x318], xmm0 (16 bytes zero)
    std::uint64_t zero[2] = {0, 0};
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x318) = zero[0];
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x320) = zero[1];

    // mov rax, [rdi+0x10]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x10);
    // test rax, rax; je L_0xbc34db9
    if (rax == nullptr) {
        goto L_0xbc34db9;
    }

    // 0xbc34db5..0xbc34db9: basic block 1
    L_0xbc34db5:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rax) + 8));
    // fallthrough

    // 0xbc34db9..0xbc34df5: basic block 2
    L_0xbc34db9:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x08);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x318) = rax;

    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0x10);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x320) = rax;

    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x328) = zero[0];
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 0x330) = zero[1];
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rsi) + 0x338) = nullptr;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + 0x340) = 1;

    rax = rbp_1f8; // [rbp+0x1F8]
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rax) + 0x40) != 1) {
        goto L_0xbc34e2a;
    }

    // 0xbc34df5..0xbc34dfd: basic block 3
    L_0xbc34df5:;
    rcx_local = *static_cast<void**>(rax);
    if (rcx_local == nullptr) {
        goto L_0xbc34e2a;
    }

    // 0xbc34dfd..0xbc34e0d: basic block 4
    L_0xbc34dfd:;
    rdx_local = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x10);
    diff = reinterpret_cast<std::uintptr_t>(rdx_local) - reinterpret_cast<std::uintptr_t>(rcx_local);
    if (diff < 0x1000) {
        goto L_0xbc34e25;
    }

    // 0xbc34e0d..0xbc34e1e: basic block 5
    L_0xbc34e0d:;
    rax_local = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx_local) - 8);
    rcx_local = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_local) - 8);
    size = reinterpret_cast<std::uintptr_t>(rcx_local) - reinterpret_cast<std::uintptr_t>(rax_local);
    if (size >= 0x20) {
        goto L_0xbc34e3d;
    }

    // 0xbc34e1e..0xbc34e25: basic block 6
    L_0xbc34e1e:;
    diff |= 0x27;
    rcx_local = rax_local;
    // fallthrough

    // 0xbc34e25..0xbc34e2a: basic block 7
    L_0xbc34e25:;
    sub_e935700(rcx_local, reinterpret_cast<void*>(diff), nullptr, nullptr);
    // fallthrough

    // 0xbc34e2a..0xbc34e3d: basic block 8
    L_0xbc34e2a:;
    return rsi;

    // 0xbc34e3d..0xbc34e57: basic block 9
    L_0xbc34e3d:;
    Fn_F9A8C78 handler = native::gameData<Fn_F9A8C78>(0xF9A8C78);
    handler(nullptr, nullptr, nullptr, nullptr);
    __debugbreak(); // int3 - unreachable
    return nullptr; // suppress warning: not all control paths return a value
}

} // namespace native::helpers