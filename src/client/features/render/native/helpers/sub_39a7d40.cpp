// LIFT 0x39a7d40 size 0x612 1.26.62.01 sub_39a7d40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"


namespace native::helpers {

LIFT_FN(sub_39a7d40, "sub_39a7d40", 0x39a7d40, sub_39a7d40, nullptr);

static_assert(offsetof(sub_39a7d40_rbp, f68) == 0x68, "sub_39a7d40 frame f68 slot");

// Verbatim call instructions from the disassembly of [0x39a7d40, 0x39a8352) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x39a7dac  call 0x9BDB00
0x39a7e2a  call qword ptr [0xF99FFA0]
0x39a7e6e  call 0xEEC5920
0x39a7e76  call 0xEEC5930
0x39a7f00  call qword ptr [0xF99FFA0]
0x39a7f2d  call 0xEEC6EC0
0x39a7f7d  call qword ptr [0xF99FFA0]
0x39a7fa9  call qword ptr [0xF99FFA0]
0x39a7fd6  call 0xEEC6EC0
0x39a800b  call qword ptr [0xF99FFA0]
0x39a8049  call 0xE935700
0x39a8094  call qword ptr [0xF99FFA0]
0x39a80d9  call qword ptr [0xF99FFA0]
0x39a8102  call 0xEEC6EC0
0x39a8134  call qword ptr [0xF99FFA0]
0x39a8176  call 0xE935700
0x39a81b2  call 0xE935700
0x39a81ff  call 0xE935700
0x39a82d3  call 0x9BC830
0x39a82e1  call 0x9BC830
0x39a82f2  call 0x9BC830
0x39a8300  call 0x9BC830
0x39a8313  call 0x9BC830
0x39a8323  call 0x9BC830
0x39a8344  call qword ptr [0xF9A8C78]
0x39a834b  call 0x75720
#endif

// sub_eec6ec0 is the memcpy thunk (jmp qword ptr [0xF9A8A98]); it is in the lift set,
// call it through its native symbol. Declared extern "C" so the equiv emulator traps the
// call as game+0xeec6ec0, matching the original's call target.
extern "C" void* sub_eec6ec0(void* dst, const void* src, size_t n);

// sub_e935700 is a lift-set callee (tail jump to sub_392960), single argument in RCX,
// result in RAX. Declared extern "C" so the testing DLL can resolve it by name.
extern "C" void* sub_e935700(void* a0);

// Data slot 0xF99FFA0 holds the vendor boundary thunk sub_eea6040 (indirect-call guard,
// call qword ptr [0xF99FFA0]). The thunk just indirect-jumps through RAX, so call the
// value that is in RAX, never sub_eea6040 directly.
using VendorFn2 = void* (__cdecl*)(void*, void*);
using VendorFn3 = void* (__cdecl*)(void*, void*, void*);

// Data slot 0xF9A8C78 is an import-slot function pointer called at 0x39a8344 with no
// arguments set up (rcx/rdx/r8/r9 all zeroed). Declare as sub_<rva>.
extern "C" void sub_75720(void);
extern "C" void sub_9bc830(void* ptr);

// 0x9BDB00 is called at 0x39a7dac with (rdx = &self->f58, rax = &stack slot, r8 = &data_39ab040, r9 = &stack slot).
extern "C" void sub_9bdb00(void* rdx, void* rax, void* r8, void* r9);

// 0xEEC5920 / 0xEEC5930 are not classified; declare extern "C" per the callee-list rule.
// sub_eec5930's return value lands in RAX and is read by the following blocks, so it
// must be captured (the equiv emulator reads it as the callee's return).
extern "C" std::uint64_t sub_eec5920(void);
extern "C" std::uint64_t sub_eec5930(std::uint64_t);

// 64x64 -> 128 multiply. `imul` and `mul` produce identical low 128 bits, so
// _umul128 is exact for both; only the shifts (sar vs shr) and divides
// (idiv vs div) distinguish signed from unsigned.
static inline void mul_u64x64(std::uint64_t a, std::uint64_t b,
                              std::uint64_t& lo, std::uint64_t& hi) {
    lo = _umul128(a, b, &hi);
}

// Arithmetic right shift, matching `sar`.
static inline std::uint64_t sar64(std::uint64_t v, unsigned s) {
    return static_cast<std::uint64_t>(static_cast<std::int64_t>(v) >> s);
}

bool sub_39a7d40(void* self, void* out, void* src) {
    auto* a0 = static_cast<sub_39a7d40_rcx*>(self);
    auto* r8src = static_cast<sub_39a7d40_r8*>(src);

    // Frame slots (rbp-relative, mirrored as locals). All declared up-front so that
    // goto cannot skip an initialization.
    std::uint8_t  l0   = 0;   // rbp+0x00
    std::uint64_t l8   = 0;   // rbp+0x08
    std::uint8_t  l10  = 0;   // rbp+0x10
    std::uint8_t  l20  = 0;   // rbp+0x20
    std::uint64_t l30  = 0;   // rbp+0x30
    std::uint8_t  l40  = 0;   // rbp+0x40
    std::uint64_t l48  = 0;   // rbp+0x48
    std::uint8_t  l50  = 0;   // rbp+0x50
    std::uint8_t  l60  = 0;   // rbp+0x60
    std::uint64_t l68  = 0;   // rbp+0x68
    void*         l70  = nullptr; // rbp+0x70
    void*         l78  = nullptr; // rbp+0x78
    std::uint64_t l80  = 0;   // rbp+0x80

    // rbp-relative scratch slots
    std::uint64_t m_10  = 0; // rbp-0x10
    std::uint64_t m_38  = 0; // rbp-0x38
    std::uint64_t m_40  = 0; // rbp-0x40
    std::uint64_t m_50  = 0; // rbp-0x50
    std::uint64_t m_58  = 0; // rbp-0x58
    std::uint8_t  m_20  = 0; // rbp-0x20

    std::uint64_t rax_val = reinterpret_cast<std::uintptr_t>(a0->f0); // block 0: mov rax,[rcx] (RAX's high bits survive to the epilogue)

    // Block locals that are live across goto boundaries must be declared here:
    void*  r14   = nullptr;
    void*  rdi   = nullptr;
    void*  rbx   = nullptr;
    void*  r12   = nullptr;
    void*  rcx24 = nullptr;
    void*  rcx37 = nullptr;
    void*  rcx50 = nullptr;
    void*  gobj  = nullptr;
    void*  gobj2 = nullptr;
    void*  gobj30 = nullptr;
    void*  rax2  = nullptr;
    void*  rax2b = nullptr;
    void*  rax30 = nullptr;
    void*  r15   = nullptr;
    std::uint64_t r13 = 0;
    std::uint64_t x = 0;   // X = sub_eec5920 return value (rdi)
    std::uint64_t R = 0;   // R = sub_eec5930 return value (rax)
    std::uint64_t edx = 0;
    std::uint64_t rdx30 = 0;
    std::uint32_t r12d = 0;
    std::uint32_t r12d18 = 0;
    std::uint32_t r12d30 = 0;
    std::uint32_t r12d33 = 0;
    std::uint64_t rdx43 = 0;
    std::uint32_t eax = 0;

    // 0x39a7d40..0x39a7d7e: basic block 0
    l80 = 0xFFFFFFFFFFFFFFFEull;
    r14 = src;
    l68 = reinterpret_cast<std::uint64_t>(out);
    void* rax = a0->f0;
    std::uint8_t sil = reinterpret_cast<std::uint8_t*>(rax)[0x2C];
    sil &= a0->f8;
    if (sil == 0) goto L_0x39a81b7;

    // 0x39a7d7e..0x39a7d95: basic block 1
    rdi = self;
    m_10 = reinterpret_cast<std::uint64_t>(self);
    eax = a0->f58;
    l78 = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14));
    if (eax == 0xFFFFFFFFu) goto L_0x39a7db6;

    // 0x39a7d95..0x39a7db6: basic block 2
    m_50 = m_10;           // lea rax,[rbp-0x10]; mov [rbp-0x50],rax
    sub_9bdb00(
        rdi,                                                                      // RCX = self (rcx is never written before the call)
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x58),     // RDX = &self->f58
        reinterpret_cast<void*>(native::imageBase() + 0x39AB040),                 // R8 = &data_39ab040 (game VA)
        reinterpret_cast<void*>(&m_10));                                          // R9 = &m_10
    r14 = l78;

L_0x39a7db6:;
    // 0x39a7db6..0x39a7dc1: basic block 3
    if (r8src->f38 != 1) goto L_0x39a7e51;

    // 0x39a7dc1..0x39a7dda: basic block 4
    l40 = 0;
    l30 = 0;
    rbx = r8src->f10;
    if (r8src->f18 < 0x10ull) {
        r12 = r14;
    } else {
    L_0x39a7dda:;
        r12 = reinterpret_cast<void*>(r8src->f0[0]);
    }

    // 0x39a7ddd..0x39a7de6: basic block 6
    if (reinterpret_cast<std::int64_t>(rbx) < 0) goto L_0x39a834b;

    // 0x39a7de6..0x39a7df0: basic block 7
    if (reinterpret_cast<std::uint64_t>(rbx) < 0x10ull) goto L_0x39a7e9e;

    // 0x39a7df0..0x39a7e23: basic block 8
    r13 = reinterpret_cast<std::uint64_t>(rbx);
    r13 |= 0xF;
    edx = 0x16;
    if (r13 >= 0x17ull) edx = r13;
    l70 = reinterpret_cast<void*>(edx);
    gobj = native::gameData<void*>(0x1233E1A8);
    rax2 = *reinterpret_cast<void**>(gobj);
    rax2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax2) + 8);
    if (r13 < 0xFFF) goto L_0x39a7ef9;

    // 0x39a7e23..0x39a7e3d: basic block 9
    {
        std::uint64_t r15b = edx + 0x28;
        VendorFn2 thunk = reinterpret_cast<VendorFn2>(rax2);
        void* r14_new = thunk(gobj, reinterpret_cast<void*>(r15b));
        if (r14_new == nullptr) goto L_0x39a82d0;
        r14 = r14_new;
    }

    // 0x39a7e3d..0x39a7e51: basic block 10
L_0x39a7e3d:;
    {
        void* rax3 = r14;
        std::uint8_t* r14p = reinterpret_cast<std::uint8_t*>(r14) + 0x27;
        r14p = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r14p) & 0xFFFFFFFFFFFFFFE0ull);
        *reinterpret_cast<void**>(r14p - 8) = rax3;
        goto L_0x39a7f13;
    }

L_0x39a7e51:;
    // 0x39a7e51..0x39a7e61: basic block 11
    if (native::gameData<void*>(0x12A0B1B0) == nullptr) goto L_0x39a81b7;

    // 0x39a7e61..0x39a7e6e: basic block 12
    if (a0->f88 == 0) goto L_0x39a81b7;

    // 0x39a7e6e..0x39a7e88: basic block 13
    // sub_eec5920 returns X in RAX; sub_eec5930 then clobbers RAX with its own return R,
    // which blocks 15/54/55 consume (the listing uses rax after the sub_eec5930 call).
    rdi = reinterpret_cast<void*>(sub_eec5920());             // rax = sub_eec5920 return X
    x = reinterpret_cast<std::uint64_t>(rdi);                 // X
    R = sub_eec5930(x);                                       // rax = sub_eec5930 return R

    // 0x39a7e88..0x39a7e95: basic block 14 (branch on rdi == X)
    if (x == 0x16E3600ull) goto L_0x39a8209;                  // block 54 consumes R
    if (x != 0x989680ull) goto L_0x39a8264;                   // block 55 consumes R and X

    // 0x39a7e95..0x39a7e9e: basic block 15  (imul rax,0x64 where rax == R)
    {
        rax_val = R * 100ull;
        goto L_0x39a82a3;
    }

L_0x39a7e9e:; // 0x39a7e9e..0x39a7ef9: basic block 16
    l40 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rbx));
    l48 = 0xF;
    {
        std::uint64_t xmm0_eaa = *reinterpret_cast<const std::uint64_t*>(r12);
        l30 = xmm0_eaa;
    }
    r13 = l30;
    r15 = &l50;
    {
        std::uint64_t xmm0_ebb = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14) + 0x20);
        l50 = xmm0_ebb;
    }
    l60 = reinterpret_cast<const sub_39a7d40_r8*>(r14)->f30;
    l0 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rbx));
    l8 = 0xF;
    m_10 = *reinterpret_cast<const std::uint64_t*>(r12);
    l70 = reinterpret_cast<void*>(0xF);
    r14 = &l30;
    r12d = 0xF;
    goto L_0x39a7fde;

L_0x39a7ef9:; // 0x39a7ef9..0x39a7f13: basic block 17
    {
        std::uint64_t r15b = edx + 1;
        VendorFn2 thunk = reinterpret_cast<VendorFn2>(rax2);
        void* r14_new = thunk(gobj, reinterpret_cast<void*>(r15b));
        if (r14_new == nullptr) goto L_0x39a82de;
        r14 = r14_new;
    }

L_0x39a7f13:; // 0x39a7f13..0x39a7f75: basic block 18
    l30 = reinterpret_cast<std::uint64_t>(r14);
    l40 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rbx));
    l48 = reinterpret_cast<std::uint64_t>(l70);
    sub_eec6ec0(r14, reinterpret_cast<const void*>(m_10), static_cast<size_t>(reinterpret_cast<std::uintptr_t>(rbx) + 1));
    {
        void* rax18b = l78;
        l50 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax18b) + 0x20);
        l60 = reinterpret_cast<const sub_39a7d40_rax*>(rax18b)->f30;
    }
    l10 = 0;
    m_10 = 0;
    l0 = 0;
    r12d18 = 0x16;
    if (r13 >= 0x17ull) r12d18 = static_cast<std::uint32_t>(r13);
    gobj2 = native::gameData<void*>(0x1233E1A8);
    rax2b = *reinterpret_cast<void**>(gobj2);
    rax2b = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax2b) + 8);
    if (r13 < 0xFFF) goto L_0x39a7fa1;

    // 0x39a7f75..0x39a7f90: basic block 19
    {
        std::uint64_t r15b = r12d18 + 0x28;
        VendorFn2 thunk = reinterpret_cast<VendorFn2>(rax2b);
        void* r13_new = thunk(gobj2, reinterpret_cast<void*>(r15b));
        if (r13_new == nullptr) goto L_0x39a82ef;
        r13 = reinterpret_cast<std::uint64_t>(r13_new);
    }

    // 0x39a7f90..0x39a7fa1: basic block 20
L_0x39a7f90:;
    {
        void* rax19 = reinterpret_cast<void*>(r13);
        std::uint8_t* r13p = reinterpret_cast<std::uint8_t*>(r13) + 0x27;
        r13p = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r13p) & 0xFFFFFFFFFFFFFFE0ull);
        *reinterpret_cast<void**>(r13p - 8) = rax19;
        goto L_0x39a7fbc;
    }

L_0x39a7fa1:; // 0x39a7fa1..0x39a7fbc: basic block 21
    {
        std::uint64_t r15b = r12d18 + 1;
        VendorFn2 thunk = reinterpret_cast<VendorFn2>(rax2b);
        void* r13_new = thunk(gobj2, reinterpret_cast<void*>(r15b));
        if (r13_new == nullptr) goto L_0x39a82fd;
        r13 = reinterpret_cast<std::uint64_t>(r13_new);
    }

L_0x39a7fbc:; // 0x39a7fbc..0x39a7fde: basic block 22
    r15 = &l50;
    m_10 = r13;
    l0 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rbx));
    l8 = r12d18;
    sub_eec6ec0(reinterpret_cast<void*>(r13), r14, static_cast<size_t>(reinterpret_cast<std::uintptr_t>(rbx) + 1));
    r13 = reinterpret_cast<std::uint64_t>(r14);

L_0x39a7fde:; // 0x39a7fde..0x39a8018: basic block 23
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + 0x60);
    l20 = reinterpret_cast<const sub_39a7d40_r15*>(r15)->f10;
    l10 = *reinterpret_cast<const std::uint64_t*>(r15);
    {
        void* data_1244fd00 = native::gameData<void*>(0x1244FD00);
        void* rax23 = *reinterpret_cast<void**>(data_1244fd00);
        rax23 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax23) + 0x78);
        VendorFn3 thunk23 = reinterpret_cast<VendorFn3>(rax23);
        thunk23(data_1244fd00, reinterpret_cast<void*>(l68), rdi);
    }
    if (r12d18 < 0x10ull) goto L_0x39a804e;

    // 0x39a8018..0x39a8025: basic block 24
    rcx24 = reinterpret_cast<void*>(m_10);
    if (r12d18 < 0xFFF) goto L_0x39a8043;

    // 0x39a8025..0x39a803a: basic block 25
    {
        void* rax25 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx24) - 8);
        std::uint8_t* rcx25 = reinterpret_cast<std::uint8_t*>(rcx24) - 8;
        std::uint64_t rcx_val = reinterpret_cast<std::uint64_t>(rcx25) - reinterpret_cast<std::uint64_t>(rax25);
        if (rcx_val >= 0x20ull) goto L_0x39a8331;
        r12d18 += 0x28;
        rcx24 = rax25;
        goto L_0x39a8046;
    }

L_0x39a8043:; // 0x39a8043..0x39a8046: basic block 27
    ++r12d18;

L_0x39a8046:; // 0x39a8046..0x39a804e: basic block 28
    {
        sub_e935700(rcx24);
    }

L_0x39a804e:; // 0x39a804e..0x39a805f: basic block 29
    m_40 = 0;
    m_50 = 0;
    if (reinterpret_cast<std::uint64_t>(rbx) <= 0xFull) goto L_0x39a80b8;

    // 0x39a805f..0x39a808f: basic block 30
    m_58 = r13;
    rdx30 = reinterpret_cast<std::uint64_t>(rbx);
    rdx30 |= 0xF;
    r12d30 = 0x16;
    if (rdx30 >= 0x17ull) r12d30 = static_cast<std::uint32_t>(rdx30);
    gobj30 = native::gameData<void*>(0x1233E1A8);
    rax30 = *reinterpret_cast<void**>(gobj30);
    rax30 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax30) + 8);
    if (rdx30 < 0xFFF) goto L_0x39a80d4;

    // 0x39a808f..0x39a80a7: basic block 31
    {
        std::uint64_t rdx31 = r12d30 + 0x28;
        VendorFn2 thunk = reinterpret_cast<VendorFn2>(rax30);
        void* r13_new = thunk(gobj30, reinterpret_cast<void*>(rdx31));
        if (r13_new == nullptr) goto L_0x39a830e;
        r13 = reinterpret_cast<std::uint64_t>(r13_new);
    }

    // 0x39a80a7..0x39a80b8: basic block 32
L_0x39a80a7:;
    {
        void* rax32 = reinterpret_cast<void*>(r13);
        std::uint8_t* r13p = reinterpret_cast<std::uint8_t*>(r13) + 0x27;
        r13p = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r13p) & 0xFFFFFFFFFFFFFFE0ull);
        *reinterpret_cast<void**>(r13p - 8) = rax32;
        goto L_0x39a80ec;
    }

L_0x39a80b8:; // 0x39a80b8..0x39a80d4: basic block 33
    m_40 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rbx));
    m_38 = 0xF;
    m_50 = *reinterpret_cast<const std::uint64_t*>(r14);
    r12d33 = 0xF;
    goto L_0x39a810b;

L_0x39a80d4:; // 0x39a80d4..0x39a80ec: basic block 34
    {
        std::uint64_t rdx34 = r12d30 + 1;
        VendorFn2 thunk = reinterpret_cast<VendorFn2>(rax30);
        void* r13_new = thunk(gobj30, reinterpret_cast<void*>(rdx34));
        if (r13_new == nullptr) goto L_0x39a831e;
        r13 = reinterpret_cast<std::uint64_t>(r13_new);
    }

L_0x39a80ec:; // 0x39a80ec..0x39a810b: basic block 35
    m_50 = r13;
    m_40 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rbx));
    m_38 = r12d30;
    sub_eec6ec0(reinterpret_cast<void*>(r13), r14, static_cast<size_t>(reinterpret_cast<std::uintptr_t>(rbx) + 1));
    r13 = m_58;

L_0x39a810b:; // 0x39a810b..0x39a8145: basic block 36
    m_20 = reinterpret_cast<const sub_39a7d40_r15*>(r15)->f10;
    {
        void* data_1244fcf8 = native::gameData<void*>(0x1244FCF8);
        void* rax36 = *reinterpret_cast<void**>(data_1244fcf8);
        rax36 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax36) + 0x78);
        VendorFn3 thunk36 = reinterpret_cast<VendorFn3>(rax36);
        thunk36(data_1244fcf8, reinterpret_cast<void*>(l68), rdi);
    }
    if (r12d33 < 0x10ull) goto L_0x39a817b;
    r14 = l78;

    // 0x39a8145..0x39a8152: basic block 37
    rcx37 = reinterpret_cast<void*>(m_50);
    if (r12d33 < 0xFFF) goto L_0x39a8170;

    // 0x39a8152..0x39a8167: basic block 38
    {
        void* rax38 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx37) - 8);
        std::uint8_t* rcx38 = reinterpret_cast<std::uint8_t*>(rcx37) - 8;
        std::uint64_t rcx_val = reinterpret_cast<std::uint64_t>(rcx38) - reinterpret_cast<std::uint64_t>(rax38);
        if (rcx_val >= 0x20ull) goto L_0x39a8331;
        r12d33 += 0x28;
        rcx37 = rax38;
        goto L_0x39a8173;
    }

L_0x39a8170:; // 0x39a8170..0x39a8173: basic block 40
    ++r12d33;

L_0x39a8173:; // 0x39a8173..0x39a817b: basic block 41
    {
        sub_e935700(rcx37);
    }

L_0x39a817b:; // 0x39a817b..0x39a8181: basic block 42
    if (reinterpret_cast<std::uint64_t>(rbx) < 0x10ull) goto L_0x39a81b7;

    // 0x39a8181..0x39a818e: basic block 43
    rdx43 = reinterpret_cast<std::uint64_t>(l70);
    if (rdx43 < 0xFFF) goto L_0x39a81ac;

    // 0x39a818e..0x39a81a3: basic block 44
    {
        void* rax44 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r13) - 8);
        std::uint8_t* r13p = reinterpret_cast<std::uint8_t*>(r13) - 8;
        std::uint64_t r13_val = reinterpret_cast<std::uint64_t>(r13p) - reinterpret_cast<std::uint64_t>(rax44);
        if (r13_val >= 0x20ull) goto L_0x39a8331;
        rdx43 += 0x28;
        r13 = reinterpret_cast<std::uint64_t>(rax44);
        goto L_0x39a81af;
    }

L_0x39a81ac:; // 0x39a81ac..0x39a81af: basic block 46
    ++rdx43;

L_0x39a81af:; // 0x39a81af..0x39a81b7: basic block 47
    {
        sub_e935700(reinterpret_cast<void*>(r13));
    }

L_0x39a81b7:; // 0x39a81b7..0x39a81c2: basic block 48
    if (reinterpret_cast<const sub_39a7d40_r8*>(r14)->f38 != 1) goto L_0x39a82b6;

    // 0x39a81c2..0x39a81d0: basic block 49
L_0x39a81c2:;
    if (reinterpret_cast<const sub_39a7d40_r8*>(r14)->f18 < 0x10ull) goto L_0x39a82b6;

    // 0x39a81d0..0x39a81e0: basic block 50
    {
        rcx50 = reinterpret_cast<void*>(reinterpret_cast<const sub_39a7d40_r8*>(r14)->f0[0]);
        std::uint64_t rax50 = reinterpret_cast<std::uint64_t>(rcx50);
        std::uint64_t rdx50 = rax50 + 1;
        if (rdx50 < 0x1000ull) goto L_0x39a81ff;
        void* r8_51 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) - 8);
        std::uint8_t* rcx51 = reinterpret_cast<std::uint8_t*>(rcx50) - 8;
        std::uint64_t rcx_val = reinterpret_cast<std::uint64_t>(rcx51) - reinterpret_cast<std::uint64_t>(r8_51);
        if (rcx_val >= 0x20ull) goto L_0x39a8331;
        rdx50 = rax50 + 0x28;
        rcx50 = r8_51;
        goto L_0x39a81ff;
    }

L_0x39a81ff:; // 0x39a81ff..0x39a8209: basic block 53
    {
        sub_e935700(rcx50);
        goto L_0x39a82b6;
    }

L_0x39a8209:; // 0x39a8209..0x39a8264: basic block 54
    {
        // rax at entry is sub_eec5920's return value; rdi was set from it at 0x39a7e73,
        // so rax == rdi here.  The shifts below are `sar` (arithmetic), matching the
        // listing; _umul128 gives the same low 128 bits as the signed `imul`.
        std::uint64_t rcx = R;                          // mov rcx, rax (rax == R after sub_eec5930)
        const std::uint64_t r9 = 0xB2F4FC0794908CF3ull;
        std::uint64_t lo, hi;
        mul_u64x64(rcx, r9, lo, hi);
        std::uint64_t r8 = hi;
        r8 += rcx;
        std::uint64_t rax = r8;
        rax >>= 63;                      // shr  rax, 0x3F
        r8 = sar64(r8, 24);              // sar  r8, 0x18
        r8 += rax;
        rax = r8 * 0x16E3600ull;         // imul rax, r8, 0x16E3600 (low 64 bits)
        rcx -= rax;                      // sub  rcx, rax   (rcx == rdi here)
        rcx *= 0x3B9ACA00ull;            // imul rcx, 0x3B9ACA00 (low 64 bits)
        rax = rcx;
        mul_u64x64(rax, r9, lo, hi);     // imul r9           (low 64 bits)
        rax = hi;                        // mov rax, rdx
        std::uint64_t rdx2 = rax;
        rdx2 = r8 * 0x3B9ACA00ull;       // imul rdx, r8, 0x3B9ACA00 (low 64 bits)
        rax += rcx;                      // add rax, rcx
        rcx = rax;
        rcx >>= 63;                      // shr  rcx, 0x3F
        rax = sar64(rax, 24);            // sar  rax, 0x18
        rax += rcx;
        rax += rdx2;                     // add rax, rdx
        rax_val = rax;
        goto L_0x39a82a3;
    }

L_0x39a8264:; // 0x39a8264..0x39a8270: basic block 55
    {
        // rax == R, rdi == X at entry (X held as a pointer in rdi).
        // rcx = R | X; test high 32 bits to choose signed vs unsigned division of R by X.
        const std::uint64_t X = reinterpret_cast<std::uint64_t>(rdi);
        const std::uint64_t rcx_test = R | X;
        std::uint64_t quot = 0, rem = 0;
        if ((rcx_test >> 32) == 0) {
            // div edi: unsigned 64/32, edx=0 -> rax = R / X(low32), rdx = R % X(low32)
            const std::uint32_t X32 = (std::uint32_t)X;
            if (X32) {
                quot = R / X32;
                rem = R % X32;
            } else {
                quot = 0;
                rem = R;
            }
        } else {
            // cqo; idiv rdi: signed 128/64 -> rax = R / X, rdx = R % X
            const std::int64_t Xi = (std::int64_t)X;
            if (Xi) {
                quot = (std::uint64_t)((std::int64_t)R / Xi);
                rem = (std::uint64_t)((std::int64_t)R % Xi);
            } else {
                quot = 0;
                rem = 0;
            }
        }
        // rcx = quot * 1e9; rax = rem * 1e9
        const std::uint64_t rcx2 = quot * 0x3B9ACA00ull;
        const std::uint64_t rax2 = rem * 0x3B9ACA00ull;
        // rdx = rax2 | X; test high 32 bits to choose division of rem*1e9 by X.
        const std::uint64_t rdx2 = rax2 | X;
        std::uint64_t rax3 = 0;
        if ((rdx2 >> 32) == 0) {
            // div edi: unsigned
            const std::uint32_t X32 = (std::uint32_t)X;
            rax3 = X32 ? rax2 / X32 : rax2;
        } else {
            // cqo; idiv rdi: signed
            const std::int64_t Xi = (std::int64_t)X;
            rax3 = Xi ? (std::uint64_t)((std::int64_t)(rax2) / Xi) : rax2;
        }
        rax_val = rax3 + rcx2;
        goto L_0x39a82a3;
    }

L_0x39a82a3:; // 0x39a82a3..0x39a82b6: basic block 62
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 8) = rax_val;
    if (reinterpret_cast<const sub_39a7d40_r8*>(r14)->f38 == 1) goto L_0x39a81c2;

L_0x39a82b6:; // 0x39a82b6..0x39a82d0: basic block 63
    return sil != 0;

L_0x39a82d0:; // 0x39a82d0..0x39a82de: basic block 64
    {
        sub_9bc830(r14);
        goto L_0x39a7e3d;
    }

L_0x39a82de:; // 0x39a82de..0x39a82ef: basic block 65
    {
        sub_9bc830(r14);
        r14 = nullptr;
        goto L_0x39a7f13;
    }

L_0x39a82ef:; // 0x39a82ef..0x39a82fd: basic block 66
    {
        sub_9bc830(reinterpret_cast<void*>(r13));
        goto L_0x39a7f90;
    }

L_0x39a82fd:; // 0x39a82fd..0x39a830e: basic block 67
    {
        sub_9bc830(reinterpret_cast<void*>(r13));
        r13 = 0;
        goto L_0x39a7fbc;
    }

L_0x39a830e:; // 0x39a830e..0x39a831e: basic block 68
    {
        sub_9bc830(reinterpret_cast<void*>(static_cast<std::uint64_t>(r12d30) + 0x28));
        goto L_0x39a80a7;
    }

L_0x39a831e:; // 0x39a831e..0x39a8331: basic block 69
    {
        sub_9bc830(reinterpret_cast<void*>(static_cast<std::uint64_t>(r12d30) + 1));
        r13 = 0;
        goto L_0x39a80ec;
    }

L_0x39a8331:; // 0x39a8331..0x39a834b: basic block 70
    {
        using Fn0 = void (__cdecl*)();
        native::gameData<Fn0>(0xF9A8C78)();
        goto L_0x39a834b;
    }

L_0x39a834b:; // 0x39a834b..0x39a8352: basic block 71
    sub_75720();
    return sil != 0;
}

} // namespace native::helpers
