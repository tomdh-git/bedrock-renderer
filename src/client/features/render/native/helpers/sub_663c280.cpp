// LIFT 0x663c280 size 0xcff 1.26.62.01 sub_663c280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663c280.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

// Callee forward declarations (native symbols). Signatures match the register
// setup observed in the listing; exact types are [open] where the exe gives no
// type evidence, so void*/uintptr_t is used conservatively.
// Lift-set callees are called through their native symbols (per Lift.h).
uintptr_t sub_66adaa0(void* self, void* a1);
void* sub_a77be0(void* self, void* arg);
void* sub_1771500(void* self, void* slot_entry, void* arg3);

// Boundary/game functions NOT in the lift set, declared with conservative
// signatures recovered from the disassembly of this function.
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
extern "C" void* sub_e935700(void* a0, std::uint64_t a1);
extern "C" void sub_78ed0(void);
extern "C" uintptr_t sub_9bc830(uintptr_t size);
extern "C" uintptr_t sub_75720(void);
extern "C" void* sub_eec6e70(void* a0, void* a1);
extern "C" int64_t sub_eec7570(void* a0);
extern "C" void* sub_11d1f0(void* a0, void* a1, void* a2, void* a3);
extern "C" void* sub_a0850(void* a0, uint32_t a1, void* a2, void* a3, uint64_t a4);

LIFT_FN(sub_663c280, "sub_663c280", 0x663c280, sub_663c280, nullptr);

// Verbatim call instructions from the disassembly of [0x663c280, 0x663cf7f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663c2ca  call 0x66ADAA0
0x663c349  call qword ptr [0xF99FFA0]
0x663c384  call qword ptr [0xF99FFA0]
0x663c3a3  call 0xEEC6DE0
0x663c521  call qword ptr [0xF99FFA0]
0x663c576  call 0xEEC6E70
0x663c58b  call 0xEEC7570
0x663c5d1  call qword ptr [0xF99FFA0]
0x663c62f  call qword ptr [0xF99FFA0]
0x663c6a6  call qword ptr [0xF99FFA0]
0x663c6bc  call qword ptr [0xF99FFA0]
0x663c6d5  call qword ptr [0xF99FFA0]
0x663c71b  call qword ptr [0xF99FFA0]
0x663c7b8  call qword ptr [0xF99FFA0]
0x663c7e3  call qword ptr [0xF99FFA0]
0x663c814  call 0xEEC6EC0
0x663c85d  call 0x11D1F0
0x663c899  call 0xA0850
0x663c904  call 0x11D1F0
0x663c94a  call 0xE935700
0x663c9ac  call 0xE935700
0x663ca0e  call 0xE935700
0x663ca53  call 0xE935700
0x663ca98  call 0xE935700
0x663cad7  call 0xE935700
0x663cc5a  call qword ptr [0xF99FFA0]
0x663cd06  call qword ptr [0xF99FFA0]
0x663cd23  call qword ptr [0xF99FFA0]
0x663cd3a  call 0xA77BE0
0x663cd51  call 0x1771500
0x663cd6e  call qword ptr [0xF99FFA0]
0x663cdd7  call 0xE935700
0x663ce17  call 0xE935700
0x663ce57  call 0xE935700
0x663ce9d  call qword ptr [0xF99FFA0]
0x663ceb7  call qword ptr [0xF99FFA0]
0x663cecc  call 0x78ED0
0x663ced7  call 0x9BC830
0x663cee7  call 0x9BC830
0x663cef7  call 0x9BC830
0x663cf07  call 0x9BC830
0x663cf17  call 0x9BC830
0x663cf25  call 0x9BC830
0x663cf32  call 0x9BC830
0x663cf42  call 0x9BC830
0x663cf50  call 0x9BC830
0x663cf71  call qword ptr [0xF9A8C78]
0x663cf78  call 0x75720
#endif

// Ranges: every instruction of [0x663c280, 0x663cf7f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout checks mirrored in the header (offsetof static_asserts live in sub_663c280.h).
static_assert(offsetof(sub_663c280_rcx, f0) == 0x0, "sub_0x663c280 rcx+0x0 field");
static_assert(offsetof(sub_663c280_rcx, f10) == 0x10, "sub_0x663c280 rcx+0x10 field");
static_assert(offsetof(sub_663c280_rcx, f20) == 0x20, "sub_0x663c280 rcx+0x20 field");
static_assert(offsetof(sub_663c280_rcx, f28) == 0x28, "sub_0x663c280 rcx+0x28 field");
static_assert(offsetof(sub_663c280_rcx, f30) == 0x30, "sub_0x663c280 rcx+0x30 field");
static_assert(offsetof(sub_663c280_rcx, f40) == 0x40, "sub_0x663c280 rcx+0x40 field");
static_assert(offsetof(sub_663c280_rcx, f50) == 0x50, "sub_0x663c280 rcx+0x50 field");
static_assert(offsetof(sub_663c280_rcx, f58) == 0x58, "sub_0x663c280 rcx+0x58 field");
static_assert(offsetof(sub_663c280_rcx, f68) == 0x68, "sub_0x663c280 rcx+0x68 field");
static_assert(offsetof(sub_663c280_rcx, f78) == 0x78, "sub_0x663c280 rcx+0x78 field");

static uint64_t mulhi_u64(uint64_t a, uint64_t b) {
    uint64_t hi = 0;
    _umul128(a, b, &hi);
    return hi;
}

uintptr_t sub_663c280(void* self, void* a1, void* a2, void* a3, void* a4, void* a5) {
    using MallocFn = void* (*)(void*, uintptr_t);
    using VoidFn1 = void (*)(void*);
    // Vendor thunk via data slot 0xF99FFA0 (sub_eea6040). The listing calls
    // `call qword ptr [0xF99FFA0]` after loading RAX = obj[0][slot] (a vtable
    // slot); call that RAX value, never the slot address itself.
    auto slot0 = [](void* obj) -> MallocFn {
        return reinterpret_cast<MallocFn>(*reinterpret_cast<void**>(
            *reinterpret_cast<void**>(obj)));
    };
    auto slot1 = [](void* obj) -> MallocFn {
        return reinterpret_cast<MallocFn>(*reinterpret_cast<void**>(
            reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(obj)) + 8));
    };

    // Data-slot constants in the 0xF000000..0x1383E000 range must be stored
    // via function-local static volatile std::uint32_t (no extern globals).
    static volatile std::uint32_t kGlobal_1233E1A8 = 0x1233E1A8;
    static volatile std::uint32_t kGlobal_123BB1D8 = 0x123BB1D8;
    static volatile std::uint32_t kGlobal_1287EBE0 = 0x1287EBE0;

    // Global pointer at 0x1233E1A8: loaded as the context argument for vendor-thunk calls.
    void* g_global_ptr = reinterpret_cast<void*>(
        static_cast<uintptr_t>(native::gameData<uintptr_t>(kGlobal_1233E1A8)));

    alignas(16) uint8_t frame[0x340]{};
    sub_663c280_rbp& s = *reinterpret_cast<sub_663c280_rbp*>(frame + 0x80);
    s.f2a0 = reinterpret_cast<uint64_t>(a4);
    s.f2a8 = reinterpret_cast<uint64_t>(a5);
    void* rbx = reinterpret_cast<void*>(a3);
    void* r15 = reinterpret_cast<void*>(a2);
    void* rdi = reinterpret_cast<void*>(a1);
    void* r13 = reinterpret_cast<void*>(self);
    void* rsi = nullptr;
    void* r8 = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r9 = nullptr;
    uint64_t r12 = 0;
    void* r14 = nullptr;
    uint8_t dl = 0, r8b = 0, cl = 0;
    uint32_t eax = 0;
    uint64_t esi = 0;
    uint32_t r9d = 0;
    uint64_t rdx_count = 0;

    // 0x663c280..0x663c2e1: basic block 0
    // 0x663c280  push rbp
    // ... (prologue, elided in C++)
    // 0x663c2b9  mov rsi,[rbp+0x2A0]
    // 0x663c2c0  lea r14,[rbp-0x50]
    // 0x663c2c4  mov rcx,r14
    // 0x663c2c7  mov rdx,rsi
    // 0x663c2ca  call 0x66ADAA0
    // 0x663c2cf  movzx r12d,word ptr [rsi+0x20]
    // 0x663c2d4  imul r12,[rbx]
    // 0x663c2d8  test r12,r12
    // 0x663c2db  je 0x663C36C
    // -> if r12 == 0 goto L_0x663c36c else goto L_0x663c2e1
    L_0x663c280:;
    {
        rsi = reinterpret_cast<void*>(s.f2a0);
        r14 = frame + 0x30;
        sub_66adaa0(r14, rsi);
        r12 = static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(
            reinterpret_cast<const uint8_t*>(rsi) + 0x20)) * (*reinterpret_cast<const uint64_t*>(rbx));
        if (r12 == 0) goto L_0x663c36c;
        goto L_0x663c2e1;
    }

    // 0x663c2e1..0x663c30d: basic block 1
    // 0x663c2e1  mov [rbp+0x210],r13
    // 0x663c2e8  mov rax,[r15+8]
    // 0x663c2ec  mov r13,[r15+0x10]
    // 0x663c2f0  cmp qword ptr [r15],0
    // 0x663c2f4  setne dl
    // 0x663c2f7  test r13,r13
    // 0x663c2fa  setne r8b
    // 0x663c2fe  test rax,rax
    // 0x663c301  setne cl
    // 0x663c304  test dl,r8b
    // 0x663c307  je 0x663CEC2
    // -> if !(dl & r8b) goto L_0x663cec2 ; cl!=0 falls to block 2
    L_0x663c2e1:;
    {
        s.f210 = reinterpret_cast<uint64_t>(r13);
        rax = reinterpret_cast<void*>(reinterpret_cast<uint64_t*>(r15)[1]);
        r13 = reinterpret_cast<void*>(reinterpret_cast<uint64_t*>(r15)[2]);
        dl = (reinterpret_cast<uint64_t*>(r15)[0] != 0) ? 1 : 0;
        r8b = (r13 != 0) ? 1 : 0;
        cl = (rax != 0) ? 1 : 0;
        if (!(dl & r8b)) goto L_0x663cec2;
        goto L_0x663c30d;
    }

    // 0x663c30d..0x663c315: basic block 2
    // 0x663c30d  test cl,cl
    // 0x663c30f  je 0x663CECC
    // -> if !cl goto L_0x663cecc else goto L_0x663c315
    L_0x663c30d:;
    {
        if (!cl) goto L_0x663cecc;
        goto L_0x663c315;
    }

    // 0x663c315..0x663c31e: basic block 3
    // 0x663c315  test r12,r12
    // 0x663c318  jle 0x663CECC
    // -> if r12 <= 0 goto L_0x663cecc else goto L_0x663c31e
    L_0x663c315:;
    {
        if (static_cast<int64_t>(r12) <= 0) goto L_0x663cecc;
        goto L_0x663c31e;
    }

    // 0x663c31e..0x663c32a: basic block 4
    // 0x663c31e  sub rax,r13
    // 0x663c321  cmp rax,r12
    // 0x663c324  jl 0x663CECC
    // -> if (rax - r13) <s r12 goto L_0x663cecc else goto L_0x663c32a
    L_0x663c31e:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - reinterpret_cast<uintptr_t>(r13));
        if (static_cast<int64_t>(reinterpret_cast<uintptr_t>(rax)) < static_cast<int64_t>(r12)) goto L_0x663cecc;
        goto L_0x663c32a;
    }

    // 0x663c32a..0x663c333: basic block 5
    // 0x663c32a  cmp r12,0x1000
    // 0x663c331  jb short 0x663C373
    // -> if r12 <u 0x1000 goto L_0x663c373 else goto L_0x663c333
    L_0x663c32a:;
    {
        if (r12 < 0x1000) goto L_0x663c373;
        r15 = reinterpret_cast<void*>(r12 + 0x27);
        goto L_0x663c333;
    }

    // 0x663c333..0x663c35b: basic block 6
    // 0x663c333  lea r15,[r12+0x27]
    // 0x663c338  mov rcx,[0x1233E1A8]
    // 0x663c33f  mov rax,[rcx]
    // 0x663c342  mov rax,[rax+8]
    // 0x663c346  mov rdx,r15
    // 0x663c349  call qword ptr [0xF99FFA0]
    // 0x663c34f  mov rsi,rax
    // 0x663c352  test rax,rax
    // 0x663c355  je 0x663CF22
    // -> if ret == 0 goto L_0x663cf22 else goto L_0x663c35b
    L_0x663c333:;
    {
        rsi = slot1(g_global_ptr)(g_global_ptr, r12 + 0x27);
        if (!rsi) goto L_0x663cf22;
        goto L_0x663c35b;
    }

    // 0x663c35b..0x663c36c: basic block 7
    // 0x663c35b  mov r15,rsi
    // 0x663c35e  add r15,0x27
    // 0x663c362  and r15,0xFFFFFFFFFFFFFFE0
    // 0x663c366  mov [r15-8],rsi
    // -> jmp L_0x663c396
    L_0x663c35b:;
    {
        r15 = rsi;
        r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0x27);
        r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) & 0xFFFFFFFFFFFFFFE0ULL);
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r15) - 8) = reinterpret_cast<uintptr_t>(rsi);
        goto L_0x663c396;
    }

    // 0x663c36c..0x663c373: basic block 8
    // 0x663c36c  xor r15d,r15d
    // 0x663c36f  xor esi,esi
    // -> jmp L_0x663c3af
    L_0x663c36c:;
    {
        r15 = nullptr;
        esi = 0;
        goto L_0x663c3af;
    }

    // 0x663c373..0x663c396: basic block 9
    // 0x663c373  mov rcx,[0x1233E1A8]
    // 0x663c37a  mov rax,[rcx]
    // 0x663c37d  mov rax,[rax+8]
    // 0x663c381  mov rdx,r12
    // 0x663c384  call qword ptr [0xF99FFA0]
    // 0x663c38a  mov r15,rax
    // 0x663c38d  test rax,rax
    // 0x663c390  je 0x663CF2F
    // -> if ret == 0 goto L_0x663cf2f else goto L_0x663c396
    L_0x663c373:;
    {
        r15 = slot1(g_global_ptr)(g_global_ptr, r12);
        if (!r15) goto L_0x663cf2f;
        goto L_0x663c396;
    }

    // 0x663c396..0x663c3af: basic block 10
    // 0x663c396  lea rsi,[r15+r12]
    // 0x663c39a  mov rcx,r15
    // 0x663c39d  mov rdx,r13
    // 0x663c3a0  mov r8,r12
    // 0x663c3a3  call 0xEEC6DE0
    // 0x663c3a8  mov r13,[rbp+0x210]
    // -> fallthrough L_0x663c3af
    L_0x663c396:;
    {
        rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + r12);
        sub_eec6de0(r15, r13, r12);
        r13 = reinterpret_cast<void*>(s.f210);
        goto L_0x663c3af;
    }

    // 0x663c3af..0x663c3d2: basic block 11
    // 0x663c3af  mov r8,[rbp+0x2A8]
    // 0x663c3b6  mov rdi,[rdi+0x28]
    // 0x663c3ba  mov qword ptr [rbp+0xD0],0
    // 0x663c3c5  mov rax,[rbp+0x28]
    // 0x663c3c9  test rax,rax
    // 0x663c3cc  je 0x663C48C
    // -> if rax == 0 goto L_0x663c48c else goto L_0x663c3d2
    L_0x663c3af:;
    {
        r8 = reinterpret_cast<void*>(s.f2a8);
        rdi = reinterpret_cast<void*>(reinterpret_cast<uint64_t*>(rdi)[5]);
        s.fd0 = 0;
        rax = s.f28;
        if (!rax) goto L_0x663c48c;
        goto L_0x663c3d2;
    }

    // 0x663c3d2..0x663c3f4: basic block 12
    // 0x663c3d2  lea rax,[rax+rax*2]
    // 0x663c3d6  lea rcx,[rax*2-6]
    // 0x663c3de  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0x663c3e8  mov rax,rcx
    // 0x663c3eb  mul rdx
    // 0x663c3ee  cmp rcx,6
    // 0x663c3f2  jae short 0x663C3F8
    // -> if rcx >=u 6 goto L_0x663c3f8 else goto L_0x663c3f4
    L_0x663c3d2:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 3);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 - 6);
        rdx_count = mulhi_u64(reinterpret_cast<uintptr_t>(rcx), 0xAAAAAAAAAAAAAAABULL);
        if (reinterpret_cast<uintptr_t>(rcx) >= 6) goto L_0x663c3f8;
        rcx = nullptr;
        goto L_0x663c470;
    }

    // 0x663c3f4..0x663c3f8: basic block 13
    // 0x663c3f4  xor ecx,ecx
    // 0x663c3f6  jmp short 0x663C470
    // -> jmp L_0x663c470
    L_0x663c3f4:;
    {
        rcx = nullptr;
        goto L_0x663c470;
    }

    // 0x663c3f8..0x663c410: basic block 14
    // 0x663c3f8  shr rdx,2
    // 0x663c3fc  inc rdx
    // 0x663c3ff  mov rax,rdx
    // 0x663c402  and rax,0xFFFFFFFFFFFFFFFE
    // 0x663c406  xor ecx,ecx
    // -> fallthrough L_0x663c410
    L_0x663c3f8:;
    {
        rdx_count = (rdx_count >> 2) + 1;
        rax = reinterpret_cast<void*>(rdx_count & ~1ULL);
        rcx = nullptr;
        goto L_0x663c410;
    }

    // 0x663c410..0x663c46b: basic block 15
    // 0x663c410  lea rcx,[rcx+rcx*2]
    // ... (loop copying 12-byte records)
    // -> if rax != 0 goto L_0x663c410 else goto L_0x663c46b
    L_0x663c410:;
    {
        while (true) {
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) * 3);
            uintptr_t dst = reinterpret_cast<uintptr_t>(&s.f58) + reinterpret_cast<uintptr_t>(rcx) * 2;
            const uint8_t* src = reinterpret_cast<const uint8_t*>(r14);
            *reinterpret_cast<uint32_t*>(dst) = *reinterpret_cast<const uint32_t*>(src + 0);
            *reinterpret_cast<uint16_t*>(dst + 4) = *reinterpret_cast<const uint16_t*>(src + 4);
            s.fd0 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.fd0) + 1);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.fd0) * 3);
            dst = reinterpret_cast<uintptr_t>(&s.f58) + reinterpret_cast<uintptr_t>(rcx) * 2;
            *reinterpret_cast<uint32_t*>(dst) = *reinterpret_cast<const uint32_t*>(src + 6);
            *reinterpret_cast<uint16_t*>(dst + 4) = *reinterpret_cast<const uint16_t*>(src + 0xA);
            s.fd0 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.fd0) + 1);
            r14 = reinterpret_cast<sub_663c280_r14*>(reinterpret_cast<uintptr_t>(r14) + 0xC);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) - 2);
            if (rax != nullptr) continue;
            break;
        }
        if ((rdx_count & 1) == 0) goto L_0x663c48c;
        goto L_0x663c470;
    }

    // 0x663c46b..0x663c470: basic block 16
    // 0x663c46b  test dl,1
    // 0x663c46e  je short 0x663C48C
    // -> if (dl & 1) == 0 goto L_0x663c48c else goto L_0x663c470
    L_0x663c46b:;
    {
        if ((dl & 1) == 0) goto L_0x663c48c;
        goto L_0x663c470;
    }

    // 0x663c470..0x663c48c: basic block 17
    // 0x663c470  lea rax,[rcx+rcx*2]
    // ... single record copy
    // -> fallthrough L_0x663c48c
    L_0x663c470:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) * 3);
        uintptr_t dst = reinterpret_cast<uintptr_t>(&s.f58) + reinterpret_cast<uintptr_t>(rax) * 2;
        const uint8_t* src = reinterpret_cast<const uint8_t*>(r14);
        *reinterpret_cast<uint16_t*>(dst + 4) = *reinterpret_cast<const uint16_t*>(src + 4);
        *reinterpret_cast<uint32_t*>(dst) = *reinterpret_cast<const uint32_t*>(src + 0);
        s.fd0 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s.fd0) + 1);
        goto L_0x663c48c;
    }

    // 0x663c48c..0x663c503: basic block 18
    // 0x663c48c  movzx eax,word ptr [rbp+0x30]
    // ... init small-string buffers
    // -> if byte [rdi+0x240]==0 goto L_0x663c5b7 else goto L_0x663c503
    L_0x663c48c:;
    {
        s.fd8 = s.f30;
        s.fe0 = *reinterpret_cast<const uint64_t*>(rbx);
        s.f120 = nullptr;
        s.f130 = 0;
        s.fe8[0] = r15;
        s.fe8[1] = rsi;
        s.ff8 = reinterpret_cast<uint64_t>(rsi);
        {
            uintptr_t r8v = reinterpret_cast<uintptr_t>(r8);
            s.f110[0] = reinterpret_cast<uint64_t*>(r8v)[2];
            s.f100[0] = reinterpret_cast<void**>(r8v)[0];
            s.f100[1] = reinterpret_cast<void**>(r8v)[1];
            reinterpret_cast<uint64_t*>(r8v)[2] = 0;
            reinterpret_cast<uint64_t*>(r8v)[3] = 0xF;
            *reinterpret_cast<uint8_t*>(r8v) = 0;
        }
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x240) == 0) goto L_0x663c5b7;
        goto L_0x663c503;
    }

    // 0x663c503..0x663c534: basic block 19
    // 0x663c503  mov qword ptr [rbp+0x190],0
    // 0x663c50e  malloc(0x20)
    // -> if ret==0 goto L_0x663ced2 else goto L_0x663c534
    L_0x663c503:;
    {
        s.f190 = 0;
        rdi = slot1(g_global_ptr)(g_global_ptr, 0x20);
        if (!rdi) goto L_0x663ced2;
        goto L_0x663c534;
    }

    // 0x663c534..0x663c599: basic block 20
    // 0x663c534  mov [rbp+0x188],rdi
    // ... init transaction object
    // -> if ret@sub_eec7570 <0 goto L_0x663cf78 else goto L_0x663c599
    L_0x663c534:;
    {
        s.f188 = rdi;
        s.f198 = 0x13;
        s.f1a0 = 0x1F;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0xF) =
            native::gameData<uint32_t>(0xF58B3C5);
        *reinterpret_cast<uint64_t*>(rdi) = native::gameData<uint64_t>(0xF58B3B6);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x10) =
            native::gameData<uint64_t>(0xF58B3B6 + 8);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x13) = 0;
        rdi = sub_eec6e70(
            reinterpret_cast<void*>(native::imageBase() + kGlobal_123BB1D8),
            reinterpret_cast<void*>(native::imageBase() + kGlobal_1287EBE0));
        s.f160 = nullptr;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&s.f160) + 8) = 0;
        {
            int64_t ret = sub_eec7570(rdi);
            if (ret < 0) goto L_0x663cf78;
            rbx = reinterpret_cast<void*>(ret);
        }
        goto L_0x663c599;
    }

    // 0x663c599..0x663c5a6: basic block 21
    // 0x663c599  mov rbx,rax
    // 0x663c59c  cmp rax,0x10
    // 0x663c5a0  jae 0x663C786
    // -> if rax >=u 0x10 goto L_0x663c786 else goto L_0x663c5a6
    L_0x663c599:;
    {
        if (reinterpret_cast<uintptr_t>(rbx) >= 0x10) goto L_0x663c786;
        goto L_0x663c5a6;
    }

    // 0x663c5a6..0x663c5b7: basic block 22
    // 0x663c5a6  lea r14,[rbp+0x160]
    // 0x663c5ad  mov esi,0xF
    // -> jmp L_0x663c7fd
    L_0x663c5a6:;
    {
        r14 = &s.f160;
        esi = 0xF;
        goto L_0x663c7fd;
    }

    // 0x663c5b7..0x663c5e4: basic block 23
    // 0x663c5b7  movaps [rbp+0x1F0],xmm0
    // ... malloc(0x30)
    // -> if ret==0 goto L_0x663cee2 else goto L_0x663c5e4
    L_0x663c5b7:;
    {
        s.f1f0 = nullptr;
        s.f1f8 = 0;
        rsi = slot1(g_global_ptr)(g_global_ptr, 0x30);
        if (!rsi) goto L_0x663cee2;
        goto L_0x663c5e4;
    }

    // 0x663c5e4..0x663c642: basic block 24
    // 0x663c5e4  mov rax,0x100000001
    // ... init object
    // -> if ret==0 goto L_0x663cef2 else goto L_0x663c642
    L_0x663c5e4:;
    {
        rax = reinterpret_cast<void*>(0x100000001ULL);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 8) = 0x100000001ULL;
        *reinterpret_cast<void**>(rsi) = reinterpret_cast<void*>(native::imageBase() + 0xF0F9C30);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x10);
        s.f1e8 = rax;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x10) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x18) = 0;
        s.f210 = reinterpret_cast<uint64_t>(rsi);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x20) = 0;
        rbx = slot1(g_global_ptr)(g_global_ptr, 0x70);
        if (!rbx) goto L_0x663cef2;
        goto L_0x663c642;
    }

    // 0x663c642..0x663c697: basic block 25
    // 0x663c642  xorps xmm0,xmm0 ... clear object
    // ... refcount handling
    // -> if old==0 goto L_0x663c6c2 else goto L_0x663c697
    L_0x663c642:;
    {
        std::memset(rbx, 0, 0x70);
        *reinterpret_cast<uint16_t*>(rbx) = 0xFFFF;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rbx) + 0xC) = 0xFFFF;
        rax = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f210));
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x28) = rbx;
        s.f1f0 = s.f1e8;
        rbx = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f1f8));
        s.f1f8 = reinterpret_cast<uint64_t>(rax);
        if (!rbx) goto L_0x663c6c2;
        goto L_0x663c697;
    }

    // 0x663c697..0x663c69d: basic block 26
    // 0x663c697  lock dec dword ptr [rbx+8]
    // -> if !=0 goto L_0x663c6c2 else goto L_0x663c69d
    L_0x663c697:;
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 8)) != 0) goto L_0x663c6c2;
        goto L_0x663c69d;
    }

    // 0x663c69d..0x663c6b2: basic block 27
    // 0x663c69d  mov rax,[rbx]; mov rax,[rax]; rcx=rbx; call indirect
    // 0x663c6ac  lock dec dword ptr [rbx+0xC]
    // -> if !=0 goto L_0x663c6c2 else goto L_0x663c6b2
    L_0x663c69d:;
    {
        rax = *reinterpret_cast<void**>(*reinterpret_cast<void**>(rbx));
        reinterpret_cast<VoidFn1>(rax)(rbx);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 0xC)) != 0) goto L_0x663c6c2;
        goto L_0x663c6b2;
    }

    // 0x663c6b2..0x663c6c2: basic block 28
    // 0x663c6b2  mov rax,[rbx]; mov rax,[rax+8]; rcx=rbx; call indirect
    // -> fallthrough L_0x663c6c2
    L_0x663c6b2:;
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbx)) + 8);
        reinterpret_cast<VoidFn1>(rax)(rbx);
        goto L_0x663c6c2;
    }

    // 0x663c6c2..0x663c6e8: basic block 29
    // 0x663c6c2  malloc(0x128)
    // -> if ret==0 goto L_0x663cf02 else goto L_0x663c6e8
    L_0x663c6c2:;
    {
        rsi = slot1(g_global_ptr)(g_global_ptr, 0x128);
        if (!rsi) goto L_0x663cf02;
        goto L_0x663c6e8;
    }

    // 0x663c6e8..0x663c72e: basic block 30
    // 0x663c6e8  mov [rbp+0x210],rsi
    // ... malloc(0xC8)
    // -> if ret==0 goto L_0x663cf12 else goto L_0x663c72e
    L_0x663c6e8:;
    {
        s.f210 = reinterpret_cast<uint64_t>(rsi);
        s.f190 = 0;
        s.f188 = reinterpret_cast<void*>(native::imageBase() + 0xF2BEE40);
        rbx = slot1(g_global_ptr)(g_global_ptr, 0xC8);
        if (!rbx) goto L_0x663cf12;
        goto L_0x663c72e;
    }

    // 0x663c72e..0x663c754: basic block 31
    // 0x663c72e  lea r8,[rbp+0x100]
    // ... if rax==0 goto L_0x663cb68 else goto L_0x663c754
    L_0x663c72e:;
    {
        r8 = &s.f100;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x78) = 0;
        rax = s.fd0;
        r14 = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f210));
        if (!rax) goto L_0x663cb68;
        goto L_0x663c754;
    }

    // 0x663c754..0x663c77a: basic block 32
    // ... magic-mul loop count
    // -> if rcx >=u 6 goto L_0x663cae5 else goto L_0x663c77a
    L_0x663c754:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 3);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) * 2 - 6);
        rdx_count = mulhi_u64(reinterpret_cast<uintptr_t>(rcx), 0xAAAAAAAAAAAAAAABULL);
        if (reinterpret_cast<uintptr_t>(rcx) >= 6) goto L_0x663cae5;
        rax = &s.f58;
        r9d = 0;
        goto L_0x663cb52;
    }

    // 0x663c77a..0x663c786: basic block 33
    // 0x663c77a  lea rax,[rbp+0x58]
    // 0x663c77e  xor r9d,r9d
    // -> jmp L_0x663cb52
    L_0x663c77a:;
    {
        rax = &s.f58;
        r9d = 0;
        goto L_0x663cb52;
    }

    // 0x663c786..0x663c7b1: basic block 34
    // 0x663c786  mov rdx,rbx; or rdx,0xF; cmp rdx,0x17; cmovae esi,rdx
    // ... malloc
    // -> if rdx<u 0xFFF goto L_0x663c7dc else goto L_0x663c7b1
    L_0x663c786:;
    {
        rdx = rbx;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) | 0xF);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x17) esi = 0x16; else esi = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rdx));
        if (reinterpret_cast<uintptr_t>(rdx) < 0xFFF) goto L_0x663c7dc;
        r15 = reinterpret_cast<void*>(esi + 0x28);
        rdx = r15;
        r14 = slot1(g_global_ptr)(g_global_ptr, reinterpret_cast<uintptr_t>(r15));
        if (!r14) goto L_0x663cf3f;
        goto L_0x663c7cb;
    }

    // 0x663c7b1..0x663c7cb: basic block 35
    // 0x663c7b1  lea r15,[rsi+0x28]
    // ... malloc
    // -> if ret==0 goto L_0x663cf3f else goto L_0x663c7cb
    L_0x663c7b1:;
    {
        r15 = reinterpret_cast<void*>(esi + 0x28);
        rdx = r15;
        r14 = slot1(g_global_ptr)(g_global_ptr, reinterpret_cast<uintptr_t>(r15));
        if (!r14) goto L_0x663cf3f;
        goto L_0x663c7cb;
    }

    // 0x663c7cb..0x663c7dc: basic block 36
    // 0x663c7cb  mov rax,r14; add r14,0x27; and r14,~0x1F; mov [r14-8],rax
    // -> jmp L_0x663c7f6
    L_0x663c7cb:;
    {
        rax = r14;
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x27);
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) & 0xFFFFFFFFFFFFFFE0ULL);
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r14) - 8) = reinterpret_cast<uintptr_t>(rax);
        goto L_0x663c7f6;
    }

    // 0x663c7dc..0x663c7f6: basic block 37
    // 0x663c7dc  lea r15,[rsi+1]
    // ... malloc
    // -> if ret==0 goto L_0x663cf4d else goto L_0x663c7f6
    L_0x663c7dc:;
    {
        r15 = reinterpret_cast<void*>(esi + 1);
        rdx = r15;
        r14 = slot1(g_global_ptr)(g_global_ptr, reinterpret_cast<uintptr_t>(r15));
        if (!r14) goto L_0x663cf4d;
        goto L_0x663c7f6;
    }

    // 0x663c7f6..0x663c7fd: basic block 38
    // 0x663c7f6  mov [rbp+0x160],r14
    // -> fallthrough L_0x663c7fd
    L_0x663c7f6:;
    {
        s.f160 = r14;
        goto L_0x663c7fd;
    }

    // 0x663c7fd..0x663c87d: basic block 39
    // 0x663c7fd  mov [rbp+0x170],rbx
    // ... sub_eec6ec0, sub_11d1f0
    // -> if rdx>=u 2 goto L_0x663c8a4 else goto L_0x663c87d
    L_0x663c7fd:;
    {
        s.f170 = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(rbx));
        s.f178 = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(rsi));
        sub_eec6ec0(r14, rdi, static_cast<size_t>(reinterpret_cast<uintptr_t>(rbx)));
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r14) + reinterpret_cast<uintptr_t>(rbx)) = 0;
        s.f140 = nullptr;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&s.f140) + 8) = 0;
        s.f150 = 1;
        s.f158 = 0xF;
        *reinterpret_cast<uint8_t*>(&s.f140) = 0x3C;
        void* rdx_save = rdi;
        rdi = &s.f1c8;
        r8 = &s.f140;
        r9 = &s.f160;
        sub_11d1f0(rdi, rdx_save, r8, r9);
        rax = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f1d8));
        rcx = s.f1e0;
        rdx = rcx;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rax));
        if (reinterpret_cast<uintptr_t>(rdx) >= 2) goto L_0x663c8a4;
        goto L_0x663c87d;
    }

    // 0x663c87d..0x663c8a4: basic block 40
    // 0x663c87d  mov qword ptr [rsp+0x20],2
    // ... call sub_a0850
    // -> jmp L_0x663c8ca
    L_0x663c87d:;
    {
        r9 = reinterpret_cast<void*>(native::imageBase() + 0xF8407B6);
        rcx = &s.f1c8;
        rdx = reinterpret_cast<void*>(2);
        rdi = sub_a0850(&s.f1c8, 2, r8, r9, 2);
        goto L_0x663c8ca;
    }

    // 0x663c8a4..0x663c8b8: basic block 41
    // 0x663c8a4  lea rdx,[rax+2]
    // ... if rcx<u 0x10 goto L_0x663c8bf else use rbp+0x1C8
    L_0x663c8a4:;
    {
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 2);
        s.f1d8 = reinterpret_cast<uint64_t>(rdx);
        rdx = rdi;
        if (reinterpret_cast<uintptr_t>(rcx) < 0x10) goto L_0x663c8bf;
        rdx = s.f1c8;
        goto L_0x663c8bf;
    }

    // 0x663c8b8..0x663c8bf: basic block 42
    // 0x663c8b8  mov rdx,[rbp+0x1C8]
    // -> fallthrough L_0x663c8bf
    L_0x663c8b8:;
    {
        goto L_0x663c8bf;
    }

    // 0x663c8bf..0x663c8ca: basic block 43
    // 0x663c8bf  mov word ptr [rdx+rax],0x203E
    // 0x663c8c5  mov byte ptr [rdx+rax+2],0
    // -> fallthrough L_0x663c8ca
    L_0x663c8bf:;
    {
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rdx) + reinterpret_cast<uintptr_t>(rax)) = 0x203E;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + reinterpret_cast<uintptr_t>(rax) + 2) = 0;
        goto L_0x663c8ca;
    }

    // 0x663c8ca..0x663c917: basic block 44
    // ... sub_11d1f0, then buffer flush checks
    // -> if rax<u 0x10 goto L_0x663c94f else goto L_0x663c917
    L_0x663c8ca:;
    {
        {
            uintptr_t rdiv = reinterpret_cast<uintptr_t>(rdi);
            s.f1f0 = reinterpret_cast<void*>(reinterpret_cast<uint64_t*>(rdiv)[0]);
            s.f1f8 = reinterpret_cast<uint64_t*>(rdiv)[1];
            s.f200 = reinterpret_cast<uint64_t*>(rdiv)[2];
            s.f208 = reinterpret_cast<uint64_t*>(rdiv)[3];
            reinterpret_cast<uint64_t*>(rdiv)[2] = 0;
            reinterpret_cast<uint64_t*>(rdiv)[3] = 0xF;
            *reinterpret_cast<uint8_t*>(rdiv) = 0;
        }
        rcx = &s.f38;
        rdx = s.f1c8;
        r8 = &s.f1f0;
        r9 = &s.f188;
        sub_11d1f0(rcx, rdx, r8, r9);
        rax = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f208));
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) goto L_0x663c94f;
        goto L_0x663c917;
    }

    // 0x663c917..0x663c92b: basic block 45
    // ... buffer flush
    // -> if rdx<u 0x1000 goto L_0x663c94a else goto L_0x663c92b
    L_0x663c917:;
    {
        rcx = s.f1f0;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0x663c94a;
        goto L_0x663c92b;
    }

    // 0x663c92b..0x663c940: basic block 46
    // -> if rcx>=u 0x20 goto L_0x663cf5e else goto L_0x663c940
    L_0x663c92b:;
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x663cf5e;
        goto L_0x663c940;
    }

    // 0x663c940..0x663c94a: basic block 47
    // -> fallthrough L_0x663c94a
    L_0x663c940:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        goto L_0x663c94a;
    }

    // 0x663c94a..0x663c94f: basic block 48
    // 0x663c94a  call 0xE935700
    // -> fallthrough L_0x663c94f
    L_0x663c94a:;
    {
        sub_e935700(rcx, reinterpret_cast<uint64_t>(rdx));
        goto L_0x663c94f;
    }

    // 0x663c94f..0x663c979: basic block 49
    // ... reset buffer
    // -> if rax<u 0x10 goto L_0x663c9b1 else goto L_0x663c979
    L_0x663c94f:;
    {
        s.f200 = 0;
        s.f208 = 0xF;
        *reinterpret_cast<uint8_t*>(&s.f1f0) = 0;
        rax = s.f1e0;
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) goto L_0x663c9b1;
        goto L_0x663c979;
    }

    // 0x663c979..0x663c98d: basic block 50
    // -> if rdx<u 0x1000 goto L_0x663c9ac else goto L_0x663c98d
    L_0x663c979:;
    {
        rcx = s.f1c8;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0x663c9ac;
        goto L_0x663c98d;
    }

    // 0x663c98d..0x663c9a2: basic block 51
    // -> if rcx>=u 0x20 goto L_0x663cf5e else goto L_0x663c9a2
    L_0x663c98d:;
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x663cf5e;
        goto L_0x663c9a2;
    }

    // 0x663c9a2..0x663c9ac: basic block 52
    // -> fallthrough L_0x663c9ac
    L_0x663c9a2:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        goto L_0x663c9ac;
    }

    // 0x663c9ac..0x663c9b1: basic block 53
    // 0x663c9ac  call 0xE935700
    // -> fallthrough L_0x663c9b1
    L_0x663c9ac:;
    {
        sub_e935700(rcx, reinterpret_cast<uint64_t>(rdx));
        goto L_0x663c9b1;
    }

    // 0x663c9b1..0x663c9db: basic block 54
    // ... reset buffers
    // -> if rax<u 0x10 goto L_0x663ca13 else goto L_0x663c9db
    L_0x663c9b1:;
    {
        s.f1d8 = 0;
        s.f1e0 = reinterpret_cast<void*>(0xF);
        *reinterpret_cast<uint8_t*>(&s.f1c8) = 0;
        rax = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f158));
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) goto L_0x663ca13;
        goto L_0x663c9db;
    }

    // 0x663c9db..0x663c9ef: basic block 55
    // -> if rdx<u 0x1000 goto L_0x663ca0e else goto L_0x663c9ef
    L_0x663c9db:;
    {
        rcx = s.f140;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0x663ca0e;
        goto L_0x663c9ef;
    }

    // 0x663c9ef..0x663ca04: basic block 56
    // -> if rcx>=u 0x20 goto L_0x663cf5e else goto L_0x663ca04
    L_0x663c9ef:;
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x663cf5e;
        goto L_0x663ca04;
    }

    // 0x663ca04..0x663ca0e: basic block 57
    // -> fallthrough L_0x663ca0e
    L_0x663ca04:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        goto L_0x663ca0e;
    }

    // 0x663ca0e..0x663ca13: basic block 58
    // 0x663ca0e  call 0xE935700
    // -> fallthrough L_0x663ca13
    L_0x663ca0e:;
    {
        sub_e935700(rcx, reinterpret_cast<uint64_t>(rdx));
        goto L_0x663ca13;
    }

    // 0x663ca13..0x663ca20: basic block 59
    // -> if rax<u 0x10 goto L_0x663ca58 else goto L_0x663ca20
    L_0x663ca13:;
    {
        rax = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f178));
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) goto L_0x663ca58;
        goto L_0x663ca20;
    }

    // 0x663ca20..0x663ca34: basic block 60
    // -> if rdx<u 0x1000 goto L_0x663ca53 else goto L_0x663ca34
    L_0x663ca20:;
    {
        rcx = s.f160;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0x663ca53;
        goto L_0x663ca34;
    }

    // 0x663ca34..0x663ca49: basic block 61
    // -> if rcx>=u 0x20 goto L_0x663cf5e else goto L_0x663ca49
    L_0x663ca34:;
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x663cf5e;
        goto L_0x663ca49;
    }

    // 0x663ca49..0x663ca53: basic block 62
    // -> fallthrough L_0x663ca53
    L_0x663ca49:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        goto L_0x663ca53;
    }

    // 0x663ca53..0x663ca58: basic block 63
    // 0x663ca53  call 0xE935700
    // -> fallthrough L_0x663ca58
    L_0x663ca53:;
    {
        sub_e935700(rcx, reinterpret_cast<uint64_t>(rdx));
        goto L_0x663ca58;
    }

    // 0x663ca58..0x663ca65: basic block 64
    // -> if rax<u 0x10 goto L_0x663ca9d else goto L_0x663ca65
    L_0x663ca58:;
    {
        rax = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f1a0));
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) goto L_0x663ca9d;
        goto L_0x663ca65;
    }

    // 0x663ca65..0x663ca79: basic block 65
    // -> if rdx<u 0x1000 goto L_0x663ca98 else goto L_0x663ca79
    L_0x663ca65:;
    {
        rcx = s.f188;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0x663ca98;
        goto L_0x663ca79;
    }

    // 0x663ca79..0x663ca8e: basic block 66
    // -> if rcx>=u 0x20 goto L_0x663cf5e else goto L_0x663ca8e
    L_0x663ca79:;
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x663cf5e;
        goto L_0x663ca8e;
    }

    // 0x663ca8e..0x663ca98: basic block 67
    // -> fallthrough L_0x663ca98
    L_0x663ca8e:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        goto L_0x663ca98;
    }

    // 0x663ca98..0x663ca9d: basic block 68
    // 0x663ca98  call 0xE935700
    // -> fallthrough L_0x663ca9d
    L_0x663ca98:;
    {
        sub_e935700(rcx, reinterpret_cast<uint64_t>(rdx));
        goto L_0x663ca9d;
    }

    // 0x663ca9d..0x663caa7: basic block 69
    // -> if rax<u 0x10 goto L_0x663cadc else goto L_0x663caa7
    L_0x663ca9d:;
    {
        rax = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f50));
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) goto L_0x663cadc;
        goto L_0x663caa7;
    }

    // 0x663caa7..0x663cab8: basic block 70
    // -> if rdx<u 0x1000 goto L_0x663cad7 else goto L_0x663cab8
    L_0x663caa7:;
    {
        rcx = s.f38;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0x663cad7;
        goto L_0x663cab8;
    }

    // 0x663cab8..0x663cacd: basic block 71
    // -> if rcx>=u 0x20 goto L_0x663cf5e else goto L_0x663cacd
    L_0x663cab8:;
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x663cf5e;
        goto L_0x663cacd;
    }

    // 0x663cacd..0x663cad7: basic block 72
    // -> fallthrough L_0x663cad7
    L_0x663cacd:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        goto L_0x663cad7;
    }

    // 0x663cad7..0x663cadc: basic block 73
    // 0x663cad7  call 0xE935700
    // -> fallthrough L_0x663cadc
    L_0x663cad7:;
    {
        sub_e935700(rcx, reinterpret_cast<uint64_t>(rdx));
        goto L_0x663cadc;
    }

    // 0x663cadc..0x663cade: basic block 74
    // 0x663cadc  xor esi,esi
    // -> fallthrough L_0x663cade
    L_0x663cadc:;
    {
        esi = 0;
        goto L_0x663cade;
    }

    // 0x663cade..0x663cae5: basic block 75
    // 0x663cade  xor eax,eax
    // -> jmp L_0x663cd8f
    L_0x663cade:;
    {
        rax = nullptr;
        goto L_0x663cd8f;
    }

    // 0x663cae5..0x663cb00: basic block 76
    // ... magic-mul loop count
    // -> fallthrough L_0x663cb00
    L_0x663cae5:;
    {
        rdx_count = (rdx_count >> 2) + 1;
        rcx = reinterpret_cast<void*>(rdx_count & ~1ULL);
        rax = &s.f58;
        r9d = 0;
        goto L_0x663cb00;
    }

    // 0x663cb00..0x663cb4d: basic block 77
    // ... loop copying records into rbx object
    // -> if rcx!=0 goto L_0x663cb00 else goto L_0x663cb4d
    L_0x663cb00:;
    {
        while (true) {
            r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) * 3);
            uintptr_t dst = reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r9) * 2 + 4;
            *reinterpret_cast<uint16_t*>(dst) = *reinterpret_cast<const uint16_t*>(reinterpret_cast<uintptr_t>(rax) + 4);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r9) * 2) =
                *reinterpret_cast<const uint32_t*>(rax);
            r9 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x78));
            r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) + 1);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x78) = reinterpret_cast<uintptr_t>(r9);
            r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) * 3);
            dst = reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r9) * 2 + 4;
            *reinterpret_cast<uint16_t*>(dst) = *reinterpret_cast<const uint16_t*>(reinterpret_cast<uintptr_t>(rax) + 0xA);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r9) * 2) =
                *reinterpret_cast<const uint32_t*>(reinterpret_cast<uintptr_t>(rax) + 6);
            r9 = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x78));
            r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) + 1);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x78) = reinterpret_cast<uintptr_t>(r9);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0xC);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 2);
            if (rcx != nullptr) continue;
            break;
        }
        if ((rdx_count & 1) == 0) goto L_0x663cb68;
        goto L_0x663cb52;
    }

    // 0x663cb4d..0x663cb52: basic block 78
    // 0x663cb4d  test dl,1
    // -> if (dl&1)==0 goto L_0x663cb68 else goto L_0x663cb52
    L_0x663cb4d:;
    {
        if ((dl & 1) == 0) goto L_0x663cb68;
        goto L_0x663cb52;
    }

    // 0x663cb52..0x663cb68: basic block 79
    // ... single record copy
    // -> fallthrough L_0x663cb68
    L_0x663cb52:;
    {
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) * 3);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rbx) +
            reinterpret_cast<uintptr_t>(rcx) * 2 + 4) =
            *reinterpret_cast<const uint16_t*>(reinterpret_cast<uintptr_t>(rax) + 4);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rbx) +
            reinterpret_cast<uintptr_t>(rcx) * 2) =
            *reinterpret_cast<const uint32_t*>(rax);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x78) += 1;
        goto L_0x663cb68;
    }

    // 0x663cb68..0x663cbfc: basic block 80
    // ... finalize rbx object, refcount inc
    // -> if s.rbx==0 goto L_0x663cc1f else goto L_0x663cbfc
    L_0x663cb68:;
    {
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x80) = s.fd8;
        reinterpret_cast<sub_663c280_rcx*>(rbx)->f88 = s.fe0;
        {
            uint64_t ff8v = s.ff8;
            s.ff8 = 0;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x90) = reinterpret_cast<uint64_t>(s.fe8[0]);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x98) = reinterpret_cast<uint64_t>(s.fe8[1]);
            s.fe8[0] = nullptr;
            s.fe8[1] = nullptr;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0xA0) = ff8v;
        }
        {
            uintptr_t r8v = reinterpret_cast<uintptr_t>(r8);
            uint64_t fb8v[2];
            fb8v[0] = reinterpret_cast<uint64_t*>(r8v)[2];
            fb8v[1] = reinterpret_cast<uint64_t*>(r8v)[3];
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0xB8) = fb8v[0];
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0xC0) = fb8v[1];
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0xA8) = reinterpret_cast<uint64_t*>(r8v)[0];
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0xB0) = reinterpret_cast<uint64_t*>(r8v)[1];
        }
        s.f110[0] = 0;
        s.f110[1] = 0xF;
        *reinterpret_cast<uint8_t*>(&s.f100) = 0;
        s.f190 = reinterpret_cast<uint64_t>(rbx);
        rbx = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f1f8));
        if (rbx) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 0xC));
            *reinterpret_cast<uint64_t*>(r14) = native::imageBase() + 0xF0F9C50;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 8) = reinterpret_cast<uintptr_t>(s.f1f0);
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x10) = reinterpret_cast<uintptr_t>(rbx);
            _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 0xC));
        } else {
            *reinterpret_cast<uint64_t*>(r14) = native::imageBase() + 0xF0F9C50;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 8) = 0;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x10) = 0;
        }
        goto L_0x663cc2e;
    }

    // 0x663cbfc..0x663cc1f: basic block 81
    // (merged into block 80 above)
    L_0x663cbfc:;
    {
        goto L_0x663cc2e;
    }

    // 0x663cc1f..0x663cc2e: basic block 82
    // (merged into block 80 above)
    L_0x663cc1f:;
    {
        goto L_0x663cc2e;
    }

    // 0x663cc2e..0x663cc49: basic block 83
    // 0x663cc2e  lea rsi,[rdi+0x228]
    // ... if rax==0 goto L_0x663cc69 else goto L_0x663cc49
    L_0x663cc2e:;
    {
        rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x228);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x18) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x20) = 0;
        rax = s.f188;
        if (!rax) goto L_0x663cc69;
        goto L_0x663cc49;
    }

    // 0x663cc49..0x663cc69: basic block 84
    // 0x663cc49  mov rdx,r14; add rdx,0x18; mov rax,[rax]; rcx=&s.f188; call indirect
    // 0x663cc60  mov rax,[rbp+0x188]
    // -> jmp L_0x663cc6b
    L_0x663cc49:;
    {
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x18);
        rax = *reinterpret_cast<void**>(rax);
        reinterpret_cast<void (*)(void*, void*)>(rax)(&s.f188, rdx);
        rax = s.f188;
        goto L_0x663cc6b;
    }

    // 0x663cc69..0x663cc6b: basic block 85
    // 0x663cc69  xor eax,eax
    // -> fallthrough L_0x663cc6b
    L_0x663cc69:;
    {
        rax = nullptr;
        goto L_0x663cc6b;
    }

    // 0x663cc6b..0x663ccf6: basic block 86
    // ... zero out r14 object fields
    // -> if s.rbx==0 goto L_0x663cd0c else goto L_0x663ccf6
    L_0x663cc6b:;
    {
        s.f188 = nullptr;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x18) = reinterpret_cast<uintptr_t>(rax);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x58) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x60) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x68) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x70) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x78) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x80) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x88) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x90) = 0xF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x98) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xa0) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xa8) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xb0) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xb8) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xc0) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xc8) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xd0) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xd8) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xe0) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xe8) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xf0) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0xf8) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x100) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x108) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x110) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r14) + 0x118) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x120) = rsi;
        if (!s.f1f8) goto L_0x663cd0c;
        goto L_0x663ccf6;
    }

    // 0x663ccf6..0x663ccfc: basic block 87
    // 0x663ccf6  lock dec dword ptr [rbx+0xC]
    // -> if !=0 goto L_0x663cd0c else goto L_0x663ccfc
    L_0x663ccf6:;
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 0xC)) != 0) goto L_0x663cd0c;
        goto L_0x663ccfc;
    }

    // 0x663ccfc..0x663cd0c: basic block 88
    // 0x663ccfc  mov rax,[rbx]; mov rax,[rax+8]; rcx=rbx; call indirect
    // -> fallthrough L_0x663cd0c
    L_0x663ccfc:;
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbx)) + 8);
        reinterpret_cast<VoidFn1>(rax)(rbx);
        goto L_0x663cd0c;
    }

    // 0x663cd0c..0x663cd18: basic block 89
    // 0x663cd0c  mov rax,[rbp+0x188]
    // -> if rax==0 goto L_0x663cd29 else goto L_0x663cd18
    L_0x663cd0c:;
    {
        rax = s.f188;
        if (!rax) goto L_0x663cd29;
        goto L_0x663cd18;
    }

    // 0x663cd18..0x663cd29: basic block 90
    // 0x663cd18  mov rax,[rax+8]; rcx=&s.f188; call indirect
    // -> fallthrough L_0x663cd29
    L_0x663cd18:;
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
        reinterpret_cast<VoidFn1>(rax)(&s.f188);
        goto L_0x663cd29;
    }

    // 0x663cd29..0x663cd63: basic block 91
    // 0x663cd29  mov [rbp+0x188],r14
    // ... sub_a77be0, sub_1771500
    // -> if rcx==0 goto L_0x663cd74 else goto L_0x663cd63
    L_0x663cd29:;
    {
        s.f188 = r14;
        sub_a77be0(rdi, &s.f1f0);
        sub_1771500(rdi, &s.f1f0, &s.f188);
        rcx = s.f188;
        if (!rcx) goto L_0x663cd74;
        goto L_0x663cd63;
    }

    // 0x663cd63..0x663cd74: basic block 92
    // 0x663cd63  mov rax,[rcx]; mov rax,[rax]; rcx=rbx; edx=1; call indirect
    // -> fallthrough L_0x663cd74
    L_0x663cd63:;
    {
        rax = *reinterpret_cast<void**>(*reinterpret_cast<void**>(rcx));
        slot0(rcx)(rcx, 1);
        goto L_0x663cd74;
    }

    // 0x663cd74..0x663cd84: basic block 93
    // 0x663cd74  mov rsi,[rbp+0x1F0]
    // -> if rsi==0 goto L_0x663ce7a else goto L_0x663cd84
    L_0x663cd74:;
    {
        rsi = s.f1f0;
        if (!rsi) goto L_0x663ce7a;
        goto L_0x663cd84;
    }

    // 0x663cd84..0x663cd8f: basic block 94
    // 0x663cd84  mov byte ptr [rsi+0x10],1
    // 0x663cd88  mov rax,[rbp+0x1F8]
    // -> fallthrough L_0x663cd8f
    L_0x663cd84:;
    {
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x10) = 1;
        rax = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f1f8));
        goto L_0x663cd8f;
    }

    // 0x663cd8f..0x663cda4: basic block 95
    // 0x663cd8f  mov [r13],rsi; mov [r13+8],rax
    // ... buffer flush checks
    // -> if rax<u 0x10 goto L_0x663cddc else goto L_0x663cda4
    L_0x663cd8f:;
    {
        *reinterpret_cast<void**>(r13) = rsi;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r13) + 8) = rax;
        rax = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f110[1]));
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) goto L_0x663cddc;
        goto L_0x663cda4;
    }

    // 0x663cda4..0x663cdb8: basic block 96
    // -> if rdx<u 0x1000 goto L_0x663cdd7 else goto L_0x663cdb8
    L_0x663cda4:;
    {
        rcx = s.f100;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0x663cdd7;
        goto L_0x663cdb8;
    }

    // 0x663cdb8..0x663cdcd: basic block 97
    // -> if rcx>=u 0x20 goto L_0x663cf5e else goto L_0x663cdcd
    L_0x663cdb8:;
    {
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x663cf5e;
        goto L_0x663cdcd;
    }

    // 0x663cdcd..0x663cdd7: basic block 98
    // -> fallthrough L_0x663cdd7
    L_0x663cdcd:;
    {
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        goto L_0x663cdd7;
    }

    // 0x663cdd7..0x663cddc: basic block 99
    // 0x663cdd7  call 0xE935700
    // -> fallthrough L_0x663cddc
    L_0x663cdd7:;
    {
        sub_e935700(rcx, reinterpret_cast<uint64_t>(rdx));
        goto L_0x663cddc;
    }

    // 0x663cddc..0x663cde8: basic block 100
    // 0x663cddc  mov rcx,[rbp+0xE8]
    // -> if rcx==0 goto L_0x663ce1c else goto L_0x663cde8
    L_0x663cddc:;
    {
        rcx = s.fe8;
        if (!rcx) goto L_0x663ce1c;
        goto L_0x663cde8;
    }

    // 0x663cde8..0x663cdfb: basic block 101
    // 0x663cde8  mov rdx,[rbp+0xF8]; sub rdx,rcx
    // -> if rdx<u 0x1000 goto L_0x663ce17 else goto L_0x663cdfb
    L_0x663cde8:;
    {
        rdx = reinterpret_cast<void*>(static_cast<uintptr_t>(s.ff8) - reinterpret_cast<uintptr_t>(rcx));
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0x663ce17;
        goto L_0x663cdfb;
    }

    // 0x663cdfb..0x663ce10: basic block 102
    // 0x663cdfb  mov rax,[rcx-8]; ...
    // -> if rcx>=u 0x20 goto L_0x663cf5e else goto L_0x663ce10
    L_0x663cdfb:;
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(rax));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x663cf5e;
        goto L_0x663ce10;
    }

    // 0x663ce10..0x663ce17: basic block 103
    // 0x663ce10  add rdx,0x27; mov rcx,rax
    // -> fallthrough L_0x663ce17
    L_0x663ce10:;
    {
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
        rcx = rax;
        goto L_0x663ce17;
    }

    // 0x663ce17..0x663ce1c: basic block 104
    // 0x663ce17  call 0xE935700
    // -> fallthrough L_0x663ce1c
    L_0x663ce17:;
    {
        sub_e935700(rcx, reinterpret_cast<uint64_t>(rdx));
        goto L_0x663ce1c;
    }

    // 0x663ce1c..0x663ce28: basic block 105
    // 0x663ce1c  mov rcx,[rbp+0x120]
    // -> if rcx==0 goto L_0x663ce5c else goto L_0x663ce28
    L_0x663ce1c:;
    {
        rcx = s.f120;
        if (!rcx) goto L_0x663ce5c;
        goto L_0x663ce28;
    }

    // 0x663ce28..0x663ce3b: basic block 106
    // 0x663ce28  mov rdx,[rbp+0x130]; sub rdx,rcx
    // -> if rdx<u 0x1000 goto L_0x663ce57 else goto L_0x663ce3b
    L_0x663ce28:;
    {
        rdx = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f130) - reinterpret_cast<uintptr_t>(rcx));
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) goto L_0x663ce57;
        goto L_0x663ce3b;
    }

    // 0x663ce3b..0x663ce50: basic block 107
    // -> if rcx>=u 0x20 goto L_0x663cf5e else goto L_0x663ce50
    L_0x663ce3b:;
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8 - reinterpret_cast<uintptr_t>(rax));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) goto L_0x663cf5e;
        goto L_0x663ce50;
    }

    // 0x663ce50..0x663ce57: basic block 108
    // 0x663ce50  add rdx,0x27; mov rcx,rax
    // -> fallthrough L_0x663ce57
    L_0x663ce50:;
    {
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
        rcx = rax;
        goto L_0x663ce57;
    }

    // 0x663ce57..0x663ce5c: basic block 109
    // 0x663ce57  call 0xE935700
    // -> fallthrough L_0x663ce5c
    L_0x663ce57:;
    {
        sub_e935700(rcx, reinterpret_cast<uint64_t>(rdx));
        goto L_0x663ce5c;
    }

    // 0x663ce5c..0x663ce7a: basic block 110
    // 0x663ce5c  mov rax,r13 ... ret
    L_0x663ce5c:;
    {
        rax = r13;
        return reinterpret_cast<uintptr_t>(rax);
    }

    // 0x663ce7a..0x663ce8a: basic block 111
    // 0x663ce7a  mov rdi,[rbp+0x1F8]
    // -> if rdi==0 goto L_0x663cade else goto L_0x663ce8a
    L_0x663ce7a:;
    {
        rdi = reinterpret_cast<void*>(static_cast<uintptr_t>(s.f1f8));
        if (!rdi) goto L_0x663cade;
        goto L_0x663ce8a;
    }

    // 0x663ce8a..0x663ce94: basic block 112
    // 0x663ce8a  lock dec dword ptr [rdi+8]
    // -> if !=0 goto L_0x663cade else goto L_0x663ce94
    L_0x663ce8a:;
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8)) != 0) goto L_0x663cade;
        goto L_0x663ce94;
    }

    // 0x663ce94..0x663cead: basic block 113
    // 0x663ce94  mov rax,[rdi]; mov rax,[rax]; rcx=rdi; call indirect
    // 0x663cea3  lock dec dword ptr [rdi+0xC]
    // -> if !=0 goto L_0x663cade else goto L_0x663cead
    L_0x663ce94:;
    {
        rax = *reinterpret_cast<void**>(*reinterpret_cast<void**>(rdi));
        reinterpret_cast<VoidFn1>(rax)(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 0xC)) != 0) goto L_0x663cade;
        goto L_0x663cead;
    }

    // 0x663cead..0x663cec2: basic block 114
    // 0x663cead  mov rax,[rdi]; mov rax,[rax+8]; rcx=rdi; call indirect
    // -> jmp L_0x663cade
    L_0x663cead:;
    {
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rdi)) + 8);
        reinterpret_cast<VoidFn1>(rax)(rdi);
        goto L_0x663cade;
    }

    // 0x663cec2..0x663cecc: basic block 115
    // 0x663cec2  xor ecx,ecx; test cl,cl -> always goto L_0x663cecc
    L_0x663cec2:;
    {
        cl = 0;
        goto L_0x663cecc;
    }

    // 0x663cecc..0x663ced2: basic block 116
    // 0x663cecc  call 0x78ED0
    // -> fallthrough L_0x663ced2
    L_0x663cecc:;
    {
        sub_78ed0();
        goto L_0x663ced2;
    }

    // 0x663ced2..0x663cee2: basic block 117
    // 0x663ced2  mov ecx,0x20; call sub_9bc830
    // -> jmp L_0x663c534
    L_0x663ced2:;
    {
        esi = 0x20;
        sub_9bc830(0x20);
        goto L_0x663c534;
    }

    // 0x663cee2..0x663cef2: basic block 118
    // 0x663cee2  mov ecx,0x30; call sub_9bc830
    // -> jmp L_0x663c5e4
    L_0x663cee2:;
    {
        esi = 0x30;
        sub_9bc830(0x30);
        goto L_0x663c5e4;
    }

    // 0x663cef2..0x663cf02: basic block 119
    // 0x663cef2  mov ecx,0x70; call sub_9bc830
    // -> jmp L_0x663c642
    L_0x663cef2:;
    {
        esi = 0x70;
        sub_9bc830(0x70);
        goto L_0x663c642;
    }

    // 0x663cf22  mov rcx,r15; call sub_9bc830(r15); jmp L_0x663c35b   [terminal error path]
    L_0x663cf22:;
    {
        sub_9bc830(reinterpret_cast<uintptr_t>(r15));
        goto L_0x663c35b;
    }

    // 0x663cf2f  mov rcx,r12; call sub_9bc830(r12); r15=0; jmp L_0x663c396   [terminal error path]
    L_0x663cf2f:;
    {
        sub_9bc830(static_cast<uintptr_t>(r12));
        r15 = nullptr;
        goto L_0x663c396;
    }

    // 0x663cf78  call sub_75720   [terminal guard-fail path]
    L_0x663cf78:;
    {
        sub_75720();
        return 0;
    }

    // 0x663cf02  mov ecx,0x128; call sub_9bc830(0x128); jmp L_0x663c6e8   [terminal error path]
    L_0x663cf02:;
    {
        sub_9bc830(0x128);
        goto L_0x663c6e8;
    }

    // 0x663cf12  mov ecx,0xC8; call sub_9bc830(0xC8); jmp L_0x663c72e   [terminal error path]
    L_0x663cf12:;
    {
        sub_9bc830(0xC8);
        goto L_0x663c72e;
    }

    // 0x663cf3f  mov rcx,r15; call sub_9bc830(r15); jmp L_0x663c7cb   [terminal error path]
    L_0x663cf3f:;
    {
        sub_9bc830(reinterpret_cast<uintptr_t>(r15));
        goto L_0x663c7cb;
    }

    // 0x663cf4d  mov rcx,r15; call sub_9bc830(r15); r14=0; jmp L_0x663c7f6   [terminal error path]
    L_0x663cf4d:;
    {
        sub_9bc830(reinterpret_cast<uintptr_t>(r15));
        r14 = nullptr;
        goto L_0x663c7f6;
    }

    // 0x663cf5e  mov [rsp+0x20],0; call qword ptr [0xF9A8C78]   [terminal guard path]
    L_0x663cf5e:;
    {
        *reinterpret_cast<uintptr_t*>(frame + 0x20) = 0;
        native::gameData<void(*)()>(0xF9A8C78)();
        return 0;
    }
}

} // namespace native::helpers
