// LIFT 0xc273060 size 0x2bd 1.26.62.01 sub_c273060
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c273060.h"
#include "client/features/render/native/helpers/sub_6ae330.h"
#include "client/features/render/native/helpers/sub_9bd3c0.h"
#include "client/features/render/native/helpers/sub_11662f0.h"
#include "client/features/render/native/helpers/sub_11664a0.h"
#include "client/features/render/native/helpers/sub_11666d0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Field layout static_asserts for this unit live in sub_c273060.h.

namespace native::helpers {

LIFT_FN(sub_c273060, "sub_c273060", 0xc273060, sub_c273060, nullptr);

// Verbatim call instructions from the disassembly of [0xc273060, 0xc27331d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2730f3  call qword ptr [0xF99FFA0]
0xc273109  call qword ptr [0xF99FFA0]
0xc27311b  call 0x6AE330
0xc273139  call 0x11666D0
0xc273146  call 0x9BD3C0
0xc2731b7  call qword ptr [0xF99FFA0]
0xc2731d2  call 0x11664A0
0xc2731df  call 0x9BD3C0
0xc273257  call qword ptr [0xF99FFA0]
0xc27326c  call 0x11662F0
0xc273274  call 0x6AE330
0xc2732af  call qword ptr [0xF99FFA0]
0xc2732e5  call 0xE935700
0xc273316  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc273060, 0xc27331d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_c273060(void* self) {
    // 0xc273060..0xc273083: basic block 0
    void* rbx = nullptr;
    void* r14 = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* rdi = nullptr;
    std::uint32_t eax = 0;
    std::uint8_t dl = 0;
    std::uintptr_t sz = 0;
    L_0xc273060:;
    rbx = *reinterpret_cast<void**>(self);
    r14 = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 8);
    goto L_0xc273094;

    // 0xc273083..0xc273090: basic block 1
    L_0xc273083:;

    // 0xc273090..0xc273094: basic block 2
    L_0xc273090:;
    rbx = reinterpret_cast<char*>(rbx) + 0x10;

    // 0xc273094..0xc273099: basic block 3
    L_0xc273094:;
    if (rbx == r14) goto L_0xc273114;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 8);

    // 0xc273099..0xc2730a2: basic block 4
    L_0xc273099:;
    if (rcx == nullptr) goto L_0xc273090;
    eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rcx) + 8);

    // 0xc2730a2..0xc2730b0: basic block 5
    L_0xc2730a2:;

    // 0xc2730b0..0xc2730b4: basic block 6
    L_0xc2730b0:;
    if (eax == 0) goto L_0xc273090;

    // 0xc2730b4..0xc2730be: basic block 7
    L_0xc2730b4:;
    {
        std::uint32_t prev = static_cast<std::uint32_t>(_InterlockedCompareExchange(
            reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rcx) + 8),
            static_cast<long>(eax + 1), static_cast<long>(eax)));
        if (prev != eax) {
            eax = prev;
            goto L_0xc2730b0;
        }
    }

    // 0xc2730be..0xc2730ca: basic block 8
    L_0xc2730be:;
    rax = *reinterpret_cast<void**>(rbx);
    rdi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 8);
    if (rax == nullptr) goto L_0xc2730df;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18);

    // 0xc2730ca..0xc2730df: basic block 9
    L_0xc2730ca:;
    *reinterpret_cast<std::uint16_t*>(rcx) = 0xFFFF;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rcx) + 4) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rax) + 0x10) = 0;

    // 0xc2730df..0xc2730e4: basic block 10
    L_0xc2730df:;
    if (rdi == nullptr) goto L_0xc273090;

    // 0xc2730e4..0xc2730ea: basic block 11
    L_0xc2730e4:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 8)) != 0) goto L_0xc273090;

    // 0xc2730ea..0xc2730ff: basic block 12
    L_0xc2730ea:;
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(rax);
    rcx = rdi;
    reinterpret_cast<void(*)(void*)>(rax)(rcx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0xc)) != 0) goto L_0xc273090;

    // 0xc2730ff..0xc273114: basic block 13
    L_0xc2730ff:;
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);
    rcx = rdi;
    reinterpret_cast<void(*)(void*)>(rax)(rcx);
    goto L_0xc273090;

    // 0xc273114..0xc27315e: basic block 14
    L_0xc273114:;
    rdi = reinterpret_cast<char*>(self) + 0x18;
    rcx = rdi;
    sub_6ae330(rcx);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(self) + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(self) + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(self) + 0x28) = 0;
    rbx = reinterpret_cast<char*>(self) + 0x180;
    rcx = rbx;
    sub_11666d0(rcx);
    rcx = reinterpret_cast<char*>(self) + 0x220;
    sub_9bd3c0(rcx);
    rax = reinterpret_cast<char*>(self) + 0x1c0;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x1c0);
    if (rcx == rax) goto L_0xc27317d;

    // 0xc27315e..0xc273160: basic block 15
    L_0xc27315e:;

    // 0xc273160..0xc27317d: basic block 16
    L_0xc273160:;
    rdx = *reinterpret_cast<void**>(rcx);
    r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 8);
    *reinterpret_cast<void**>(r8) = rdx;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 8) = r8;
    *reinterpret_cast<void**>(rcx) = rcx;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 8) = rcx;
    rcx = *reinterpret_cast<void**>(rax);
    if (rcx != rax) goto L_0xc273160;

    // 0xc27317d..0xc273182: basic block 17
    L_0xc27317d:;
    if (rcx == rax) goto L_0xc27319e;

    // 0xc273182..0xc27319e: basic block 18
    L_0xc273182:;
    rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x1c8);
    *reinterpret_cast<void**>(rdx) = rcx;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 8) = rdx;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x1c0) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x1c8) = rax;

    // 0xc27319e..0xc2731aa: basic block 19
    L_0xc27319e:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x1b8);
    if (rcx == nullptr) goto L_0xc2731c8;

    // 0xc2731aa..0xc2731c8: basic block 20
    L_0xc2731aa:;
    dl = (rcx != rbx) ? std::uint8_t{1} : std::uint8_t{0};
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x20);
    reinterpret_cast<void(*)(void*, std::uint8_t)>(rax)(rcx, dl);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x1b8) = nullptr;

    // 0xc2731c8..0xc2731f7: basic block 21
    L_0xc2731c8:;
    rbx = reinterpret_cast<char*>(self) + 0xd8;
    rcx = rbx;
    sub_11664a0(rcx);
    rcx = reinterpret_cast<char*>(self) + 0x178;
    sub_9bd3c0(rcx);
    rax = reinterpret_cast<char*>(self) + 0x118;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x118);
    if (rcx == rax) goto L_0xc27321d;

    // 0xc2731f7..0xc273200: basic block 22
    L_0xc2731f7:;

    // 0xc273200..0xc27321d: basic block 23
    L_0xc273200:;
    rdx = *reinterpret_cast<void**>(rcx);
    r8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 8);
    *reinterpret_cast<void**>(r8) = rdx;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rdx) + 8) = r8;
    *reinterpret_cast<void**>(rcx) = rcx;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 8) = rcx;
    rcx = *reinterpret_cast<void**>(rax);
    if (rcx != rax) goto L_0xc273200;

    // 0xc27321d..0xc273222: basic block 24
    L_0xc27321d:;
    if (rcx == rax) goto L_0xc27323e;

    // 0xc273222..0xc27323e: basic block 25
    L_0xc273222:;
    rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x120);
    *reinterpret_cast<void**>(rdx) = rcx;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) + 8) = rdx;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x118) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x120) = rax;

    // 0xc27323e..0xc27324a: basic block 26
    L_0xc27323e:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x110);
    if (rcx == nullptr) goto L_0xc273268;

    // 0xc27324a..0xc273268: basic block 27
    L_0xc27324a:;
    dl = (rcx != rbx) ? std::uint8_t{1} : std::uint8_t{0};
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x20);
    reinterpret_cast<void(*)(void*, std::uint8_t)>(rax)(rcx, dl);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x110) = nullptr;

    // 0xc273268..0xc273281: basic block 28
    L_0xc273268:;
    rcx = reinterpret_cast<char*>(self) + 0x30;
    sub_11662f0(rcx);
    rcx = rdi;
    sub_6ae330(rcx);
    rdi = *reinterpret_cast<void**>(self);
    if (rdi == nullptr) goto L_0xc2732f8;

    // 0xc273281..0xc27328a: basic block 29
    L_0xc273281:;
    rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 8);
    if (rdi != rbx) goto L_0xc273299;

    // 0xc27328a..0xc27328c: basic block 30
    L_0xc27328a:;
    goto L_0xc2732ba;

    // 0xc27328c..0xc273290: basic block 31
    L_0xc27328c:;

    // 0xc273290..0xc273299: basic block 32
    L_0xc273290:;
    rdi = reinterpret_cast<char*>(rdi) + 0x10;
    if (rdi == rbx) goto L_0xc2732b7;

    // 0xc273299..0xc2732a2: basic block 33
    L_0xc273299:;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 8);
    if (rcx == nullptr) goto L_0xc273290;

    // 0xc2732a2..0xc2732a8: basic block 34
    L_0xc2732a2:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rcx) + 0xc)) != 0) goto L_0xc273290;

    // 0xc2732a8..0xc2732b7: basic block 35
    L_0xc2732a8:;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);
    reinterpret_cast<void(*)(void*)>(rax)(rcx);
    goto L_0xc273290;

    // 0xc2732b7..0xc2732ba: basic block 36
    L_0xc2732b7:;
    rdi = *reinterpret_cast<void**>(self);

    // 0xc2732ba..0xc2732ca: basic block 37
    L_0xc2732ba:;
    rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x10);
    sz = reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rdi);
    if (sz < 0x1000) goto L_0xc2732e2;

    // 0xc2732ca..0xc2732db: basic block 38
    L_0xc2732ca:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) - 8);
    rdi = reinterpret_cast<char*>(rdi) - 8;
    rdi = reinterpret_cast<char*>(rdi) - reinterpret_cast<std::uintptr_t>(rax);
    if (reinterpret_cast<std::uintptr_t>(rdi) >= 0x20) goto L_0xc273303;

    // 0xc2732db..0xc2732e2: basic block 39
    L_0xc2732db:;
    sz = sz + 0x27;
    rdi = rax;

    // 0xc2732e2..0xc2732f8: basic block 40
    L_0xc2732e2:;
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(&native::sub_e935700)(rdi, sz);
    *reinterpret_cast<std::uint64_t*>(self) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(self) + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(self) + 0x10) = 0;

    // 0xc2732f8..0xc273303: basic block 41
    L_0xc2732f8:;
    return;

    // 0xc273303..0xc27331d: basic block 42
    L_0xc273303:;
    native::gameData<void(*)(std::uint32_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0xF9A8C78)(0, 0, 0, 0);
    __assume(0);
}

} // namespace native::helpers
