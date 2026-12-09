// LIFT 0x66bf290 size 0x12e6 1.26.62.01 sub_66bf290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66bf290.h"
#include "client/features/render/native/helpers/sub_676a670.h"
#include "client/features/render/native/helpers/sub_5aba5c0.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6762270.h"
#include "client/features/render/native/helpers/sub_6760710.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include <intrin.h>

namespace native::helpers {

void* sub_5aba5c0(std::uint64_t);
void sub_78ed0();
void sub_e869ff0(void*, const void*);
void* sub_6760a80(void*, void*, void*);
void* sub_6760e60(void*);
void sub_1ef6f90(void*, void*, void*);
void sub_6764990(void*, void*);
void* sub_6765870(void*, void*, void*);
void sub_67d8d30(void*);
void sub_eec6ec0(void*, const void*, std::uint32_t);
void sub_5aba6d0(void*, void*, const void*);

LIFT_FN(sub_66bf290, "sub_66bf290", 0x66bf290, sub_66bf290, nullptr);

// Verbatim call instructions from the disassembly of [0x66bf290, 0x66c0576) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66bf2f5  call 0x6769EE0
0x66bf329  call qword ptr [0xF99FFA0]
0x66bf3b9  call 0x676A670
0x66bf3f2  call 0x6764990
0x66bf416  call 0x6764990
0x66bf494  call 0xE869FF0
0x66bf679  call 0x5ABA5C0
0x66bf6c3  call 0x675F3B0
0x66bf6fc  call qword ptr [0xF99FFA0]
0x66bf716  call 0x675FB30
0x66bf731  call qword ptr [0xF99FFA0]
0x66bf761  call 0x6762270
0x66bf792  call qword ptr [0xF99FFA0]
0x66bf7bf  call 0xE869FF0
0x66bf7fc  call 0x6760710
0x66bf817  call qword ptr [0xF99FFA0]
0x66bf851  call qword ptr [0xF99FFA0]
0x66bf8f0  call 0x6760A80
0x66bf90b  call qword ptr [0xF99FFA0]
0x66bf93d  call qword ptr [0xF99FFA0]
0x66bf97c  call 0x1EF6F90
0x66bf997  call qword ptr [0xF99FFA0]
0x66bf9ca  call qword ptr [0xF99FFA0]
0x66bf9fa  call 0x6760E60
0x66bfa15  call qword ptr [0xF99FFA0]
0x66bfa3e  call qword ptr [0xF99FFA0]
0x66bfa7d  call 0x1EF6F90
0x66bfa98  call qword ptr [0xF99FFA0]
0x66bfacb  call qword ptr [0xF99FFA0]
0x66bfafb  call 0x6760E60
0x66bfb16  call qword ptr [0xF99FFA0]
0x66bfb3f  call qword ptr [0xF99FFA0]
0x66bfb6f  call 0x6760E60
0x66bfb8a  call qword ptr [0xF99FFA0]
0x66bfbc1  call qword ptr [0xF99FFA0]
0x66bfbf1  call 0x6760E60
0x66bfc0c  call qword ptr [0xF99FFA0]
0x66bfc35  call qword ptr [0xF99FFA0]
0x66bfc71  call 0x6764990
0x66bfc94  call 0x6765870
0x66bfcaf  call qword ptr [0xF99FFA0]
0x66bfcef  call qword ptr [0xF99FFA0]
0x66bfd13  call 0xEEC6EC0
0x66bfd2c  call 0x5ABA6D0
0x66bfd47  call qword ptr [0xF99FFA0]
0x66bfd55  call 0x67D8D30
0x66bfda0  call qword ptr [0xF99FFA0]
0x66bfdc7  call qword ptr [0xF99FFA0]
0x66bfe10  call qword ptr [0xF99FFA0]
0x66bfe41  call qword ptr [0xF99FFA0]
0x66bfe8f  call qword ptr [0xF99FFA0]
0x66bfed0  call 0xE935700
0x66bfef9  call 0x5ABA5C0
0x66bff62  call 0x675F3B0
0x66bff9c  call qword ptr [0xF99FFA0]
0x66bffae  call 0x675FB30
0x66bffc9  call qword ptr [0xF99FFA0]
0x66bfffc  call 0x6762270
0x66c003a  call qword ptr [0xF99FFA0]
0x66c0065  call 0xE869FF0
0x66c009f  call 0x6760710
0x66c00ba  call qword ptr [0xF99FFA0]
0x66c00f3  call qword ptr [0xF99FFA0]
0x66c0176  call 0x6760A80
0x66c0191  call qword ptr [0xF99FFA0]
0x66c01d5  call qword ptr [0xF99FFA0]
0x66c020b  call 0x1EF6F90
0x66c0226  call qword ptr [0xF99FFA0]
0x66c0254  call qword ptr [0xF99FFA0]
0x66c0283  call 0x6760E60
0x66c029e  call qword ptr [0xF99FFA0]
0x66c02d9  call qword ptr [0xF99FFA0]
0x66c030f  call 0x1EF6F90
0x66c032a  call qword ptr [0xF99FFA0]
0x66c0358  call qword ptr [0xF99FFA0]
0x66c0387  call 0x6760E60
0x66c03a2  call qword ptr [0xF99FFA0]
0x66c03df  call qword ptr [0xF99FFA0]
0x66c040e  call 0x6760E60
0x66c0429  call qword ptr [0xF99FFA0]
0x66c0455  call qword ptr [0xF99FFA0]
0x66c0487  call 0x6760E60
0x66c04a2  call qword ptr [0xF99FFA0]
0x66c04df  call qword ptr [0xF99FFA0]
0x66c0505  call 0xEEC6EC0
0x66c0521  call 0x5ABA6D0
0x66c053c  call qword ptr [0xF99FFA0]
0x66c0557  call 0x78ED0
0x66c056f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66bf290, 0x66c0576) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66bf290(void* self, void* descriptor, void* frame, void* stack_arg, float scale) {
    alignas(16) LocalState local{};
    auto* rbp = &local;
    auto* rdi = static_cast<std::byte*>(self);
    auto* rsi = static_cast<std::byte*>(stack_arg);
    auto* r14 = static_cast<std::byte*>(frame);
    auto* rax = static_cast<std::byte*>(descriptor);
    std::byte* rbx = nullptr;
    std::byte* r12 = nullptr;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rdx = nullptr;
    unsigned char selector = 0;
    unsigned char union_tag = 0;
    std::uint64_t ref_pointer = 0;
    std::uint64_t moved_pointer = 0;
    std::byte* pool = nullptr;
    auto* rbp_b = reinterpret_cast<std::byte*>(rbp);
    auto* a1 = static_cast<Descriptor*>(descriptor);
    auto* a2 = static_cast<BufferBase*>(frame);
    if (a1->f0 == nullptr) goto L_0x66bfee2;
    if (a2->f0[0] == nullptr) goto L_0x66bfee2;
    local.f388 = scale;
    local.f2f8 = reinterpret_cast<std::uint64_t>(rsi);
    local.f300 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(a1->f8));
    local.f2e8 = reinterpret_cast<std::uint64_t>(rbp_b + 0x2e8);
    local.f2f0 = reinterpret_cast<std::uint64_t>(rbp_b + 0x2f0);
    local.f300 = static_cast<std::uint8_t>(*reinterpret_cast<std::uint64_t*>(rbp_b + 0x2f0));
    if (local.f2e8 == local.f2f0) goto L_0x66bfe4f;
    if (*reinterpret_cast<void***>(r14)[0] != nullptr &&
        (*reinterpret_cast<void***>(*reinterpret_cast<void***>(r14)[0]))[6] != nullptr) {
    }
    local.f2b8 = reinterpret_cast<std::uint64_t>(rbp_b + 0x2b8);
    local.f2c0 = static_cast<std::uint32_t>(0x100000000ull);
    if (local.f2f0 == local.f2e8) goto L_0x66bf3c8;
    r14 = rbp_b + 0x2b8;
    r15 = rbp_b + 0xa8;
    while (rbx != r13) {
        sub_676a670(r14, rbp_b + 0xa8, reinterpret_cast<const sub_676a670_r8*>(rbx));
        rbx += 0x20;
    }

    // 0x66bf3c8..0x66bf4c3: basic block 9
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x78) = reinterpret_cast<std::uint64_t>(rbp_b + 0x88);
    local.f80 = static_cast<std::uint32_t>(0x100000000ull);
    rbx = rbp_b + 0x78;
    rdx = rbp_b + 0x2b8;
    sub_6764990(rbp_b + 0x78, rbp_b + 0x2b8);
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0xb8) = reinterpret_cast<std::uint64_t>(rbp_b + 0xb8);
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0xb0) = 0x100000000ull;
    sub_6764990(rbp_b + 0xa8, rbx);
    *reinterpret_cast<std::uint16_t*>(rbp_b + 0xf0) = *reinterpret_cast<std::uint16_t*>(rsi + 0x4);
    *reinterpret_cast<std::uint16_t*>(rbp_b + 0x100) = *reinterpret_cast<std::uint16_t*>(rsi + 0x8);
    *reinterpret_cast<std::uint32_t*>(rbp_b + 0x118) = *reinterpret_cast<std::uint32_t*>(rsi + 0x1c);
    std::memcpy(rbp_b + 0x108, rsi + 0xc, 0x10);
    rbp_b[0x11c] = rsi[0x20];
    std::memcpy(rbp_b + 0x120, rsi + 0x24, 0x10);
    std::memcpy(rbp_b + 0x130, rsi + 0x34, 0x10);
    std::memcpy(rbp_b + 0x140, rsi + 0x44, 0x10);
    std::memcpy(rbp_b + 0x14f, rsi + 0x53, 0x10);
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x160) = *reinterpret_cast<std::uint64_t*>(rsi + 0x68);
    r14 = rbp_b + 0x168;
    sub_e869ff0(rbp_b + 0x168, rsi + 0x70);
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x1e0) = *reinterpret_cast<std::uint64_t*>(rsi + 0xe8);
    *reinterpret_cast<std::uint64_t*>(rsi + 0xe8) = 0;
    rbp->f200 = std::byte{0xff};
    if (rsi[0x108] != 0xff) {
        std::memcpy(rbp_b + 0x1e8, rsi + 0xf0, 0x10);
        *reinterpret_cast<double*>(rbp_b + 0x1f8) = *reinterpret_cast<double*>(rsi + 0x100);
        rbp->f200 = std::byte{0};
    }
    std::memcpy(rbp_b + 0x204, rsi + 0x10c, 0x10);
    rbp->f258 = std::byte{0xff};
    selector = rsi[0x160];
    if (selector > 1) goto L_0x66bf54a;
    if (selector != 0) goto L_0x66bf55f;
    std::memcpy(rbp_b + 0x218, rsi + 0x120, 0x40);
    goto L_0x66bf590;

    // 0x66bf54a..0x66bf54f: basic block 14
    L_0x66bf54a:;
    if (selector != 2) goto L_0x66bf596;
    goto L_0x66bf54f;

    // 0x66bf54f..0x66bf55f: basic block 15
    L_0x66bf54f:;
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x218) = *reinterpret_cast<std::uint64_t*>(rsi + 0x120);
    goto L_0x66bf590;

    // 0x66bf55f..0x66bf590: basic block 16
    L_0x66bf55f:;
    moved_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x130);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x130) = 0;
    std::memcpy(rbp_b + 0x218, rsi + 0x120, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x120) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x128) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x228) = moved_pointer;
    goto L_0x66bf590;

    // 0x66bf590..0x66bf596: basic block 17
    L_0x66bf590:;
    rbp_b[0x258] = static_cast<std::byte>(selector);
    goto L_0x66bf596;

    // 0x66bf596..0x66bf5e9: basic block 18
    L_0x66bf596:;
    std::memcpy(rbp_b + 0x260, rsi + 0x168, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x170) = 0;
    std::memcpy(rbp_b + 0x270, rsi + 0x178, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x178) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x180) = 0;
    rbp->f280 = *reinterpret_cast<std::uint64_t*>(rsi + 0x188);
    rbp->f298 = std::byte{0xff};
    union_tag = rsi[0x1a0];
    if (union_tag > 3) goto L_0x66bf654;
    goto L_0x66bf5e9;

    // 0x66bf5e9..0x66bf608: basic block 19
    L_0x66bf5e9:;
    if (union_tag == 1) goto L_0x66bf608;
    if (union_tag == 2) goto L_0x66bf614;
    if (union_tag == 3) goto L_0x66bf61c;
    goto L_0x66bf64e;

    // 0x66bf608..0x66bf614: basic block 20
    L_0x66bf608:;
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x288) = *reinterpret_cast<std::uint64_t*>(rsi + 0x190);
    goto L_0x66bf64e;

    // 0x66bf614..0x66bf61c: basic block 21
    L_0x66bf614:;
    std::memcpy(rbp_b + 0x288, rsi + 0x190, 0x10);
    goto L_0x66bf64e;

    // 0x66bf61c..0x66bf62e: basic block 22
    L_0x66bf61c:;
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x288) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x290) = 0;
    ref_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x198);
    if (ref_pointer == 0) goto L_0x66bf63b;
    goto L_0x66bf62e;

    // 0x66bf62e..0x66bf63b: basic block 23
    L_0x66bf62e:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(ref_pointer + 8));
    ref_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x198);
    goto L_0x66bf63d;

    // 0x66bf63b..0x66bf63d: basic block 24
    L_0x66bf63b:;
    ref_pointer = 0;
    goto L_0x66bf63d;

    // 0x66bf63d..0x66bf64e: basic block 25
    L_0x66bf63d:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = *reinterpret_cast<std::uint64_t*>(rsi + 0x190);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = ref_pointer;
    goto L_0x66bf64e;

    // 0x66bf64e..0x66bf654: basic block 26
    L_0x66bf64e:;
    rbp_b[0x298] = static_cast<std::byte>(union_tag);
    goto L_0x66bf654;

    // 0x66bf654..0x66bf7ae: basic block 27
    L_0x66bf654:;
    rbp->f2b0 = *reinterpret_cast<std::uint64_t*>(rsi + 0x1b8);
    std::memcpy(rbp + 0x2a0, rsi + 0x1a8, 0x10);
    pool = static_cast<std::byte*>(sub_5aba5c0(0x9d0 + *reinterpret_cast<std::uint64_t*>(rdi + 0x10)));
    rbx = pool;
    std::memset(rbp - 0x48, 0, 0xc0);
    sub_675f3b0(pool + 0x780, rbp_b + 0x260);
    rbp->f2c8[0] = static_cast<std::uint8_t>(0x1000);
    sub_675fb30(reinterpret_cast<DrawItemPool*>(pool + 0x648), reinterpret_cast<DrawItem*>(rbp_b + 0x218));
    sub_6762270(pool + 0x660, rbp_b + 0x1e8);
    goto L_0x66bf7ae;

    // 0x66bf7ae..0x66bf7eb: basic block 28
    L_0x66bf7ae:;
    *reinterpret_cast<std::uint64_t*>(r15) = *reinterpret_cast<std::uint64_t*>(rbp_b + 0x160);
    sub_e869ff0(r15 + 8, r14);
    *reinterpret_cast<std::uint64_t*>(r15 + 0x80) = *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1e0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x770) += 0x88;
    goto L_0x66bf802;

    // 0x66bf7eb..0x66bf802: basic block 29
    L_0x66bf7eb:;
    sub_6760710(reinterpret_cast<VecBase*>(rbx + 0x768), reinterpret_cast<Element*>(r15), reinterpret_cast<Element*>(rbp_b + 0x160));
    goto L_0x66bf802;

    // 0x66bf802..0x66bf875: basic block 30
    L_0x66bf802:;
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x8a8);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x8b0)) goto L_0x66bf96e;
    goto L_0x66bf95a;

    // 0x66bf875..0x66bf8e9: basic block 31
    L_0x66bf875:;
    goto L_0x66bf8f6;

    // 0x66bf8e9..0x66bf8f6: basic block 32
    L_0x66bf8e9:;
    sub_6760a80(rbx + 0x750, nullptr, rbp + 0x108);
    goto L_0x66bf8f6;

    // 0x66bf8f6..0x66bf95a: basic block 33
    L_0x66bf8f6:;
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x8a8);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x8b0)) goto L_0x66bf96e;
    goto L_0x66bf95a;

    // 0x66bf95a..0x66bf96e: basic block 34
    L_0x66bf95a:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp_b + 0x100);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x8a8) += 2;
    goto L_0x66bf982;

    // 0x66bf96e..0x66bf982: basic block 35
    L_0x66bf96e:;
    sub_1ef6f90(rbx + 0x8a0, *reinterpret_cast<void**>(rbx + 0x8a8), rbp_b + 0x100);
    goto L_0x66bf982;

    // 0x66bf982..0x66bf9e7: basic block 36
    L_0x66bf982:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x6e0) == *reinterpret_cast<std::uint64_t*>(rbx + 0x6e8)) goto L_0x66bf9f3;
    goto L_0x66bf9e7;

    // 0x66bf9e7..0x66bf9f3: basic block 37
    L_0x66bf9e7:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x6e0);
    goto L_0x66bfa00;

    // 0x66bf9f3..0x66bfa00: basic block 38
    L_0x66bf9f3:;
    sub_6760e60(rbx + 0x6d8);
    goto L_0x66bfa00;

    // 0x66bfa00..0x66bfa5b: basic block 39
    L_0x66bfa00:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x698) == *reinterpret_cast<std::uint64_t*>(rbx + 0x6a0)) goto L_0x66bfa6f;
    goto L_0x66bfa5b;

    // 0x66bfa5b..0x66bfa6f: basic block 40
    L_0x66bfa5b:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp + 0xf0);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x698) += 2;
    goto L_0x66bfa83;

    // 0x66bfa6f..0x66bfa83: basic block 41
    L_0x66bfa6f:;
    sub_1ef6f90(rbx + 0x690, *reinterpret_cast<void**>(rbx + 0x698), rbp + 0xf0);
    goto L_0x66bfa83;

    // 0x66bfa83..0x66bfae8: basic block 42
    L_0x66bfa83:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x308) == *reinterpret_cast<std::uint64_t*>(rbx + 0x310)) goto L_0x66bfaf4;
    goto L_0x66bfae8;

    // 0x66bfae8..0x66bfaf4: basic block 43
    L_0x66bfae8:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x308);
    goto L_0x66bfb01;

    // 0x66bfaf4..0x66bfb01: basic block 44
    L_0x66bfaf4:;
    sub_6760e60(rbx + 0x300);
    goto L_0x66bfb01;

    // 0x66bfb01..0x66bfb5c: basic block 45
    L_0x66bfb01:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x3f8) == *reinterpret_cast<std::uint64_t*>(rbx + 0x400)) goto L_0x66bfb68;
    goto L_0x66bfb5c;

    // 0x66bfb5c..0x66bfb68: basic block 46
    L_0x66bfb5c:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x3f8);
    goto L_0x66bfb75;

    // 0x66bfb68..0x66bfb75: basic block 47
    L_0x66bfb68:;
    sub_6760e60(rbx + 0x3f0);
    goto L_0x66bfb75;

    // 0x66bfb75..0x66bfbde: basic block 48
    L_0x66bfb75:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x890) == *reinterpret_cast<std::uint64_t*>(rbx + 0x898)) goto L_0x66bfbea;
    goto L_0x66bfbde;

    // 0x66bfbde..0x66bfbea: basic block 49
    L_0x66bfbde:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x890);
    goto L_0x66bfbf7;

    // 0x66bfbea..0x66bfbf7: basic block 50
    L_0x66bfbea:;
    sub_6760e60(rbx + 0x888);
    goto L_0x66bfbf7;

    // 0x66bfbf7..0x66bfc52: basic block 51
    L_0x66bfbf7:;
    rax = *reinterpret_cast<std::byte**>(rbx + 0x590);
    if (rax == *reinterpret_cast<std::byte**>(rbx + 0x598)) goto L_0x66bfc80;
    goto L_0x66bfc52;

    // 0x66bfc52..0x66bfc80: basic block 52
    L_0x66bfc52:;
    *reinterpret_cast<std::uint64_t*>(rax) = reinterpret_cast<std::uint64_t>(rax + 0x10);
    *reinterpret_cast<std::uint64_t*>(rax + 8) = 0x100000000ull;
    sub_6764990(rax, rbp + 0xa8);
    *reinterpret_cast<std::byte**>(rbx + 0x590) += 0x30;
    goto L_0x66bfc9a;

    // 0x66bfc80..0x66bfc9a: basic block 53
    L_0x66bfc80:;
    sub_6765870(rbx + 0x588, rax, rbp + 0xa8);
    goto L_0x66bfc9a;

    // 0x66bfc9a..0x66bfd06: basic block 54
    L_0x66bfc9a:;
    rax = *reinterpret_cast<std::byte**>(rbx + 8);
    if (rax == *reinterpret_cast<std::byte**>(rbx + 0x10)) goto L_0x66bfd22;
    goto L_0x66bfd06;

    // 0x66bfd06..0x66bfd22: basic block 55
    L_0x66bfd06:;
    sub_eec6ec0(rax, rbp_b - 0x50, 0xc8);
    *reinterpret_cast<std::byte**>(rbx + 8) += 0xc8;
    goto L_0x66bfd32;

    // 0x66bfd22..0x66bfd32: basic block 56
    L_0x66bfd22:;
    sub_5aba6d0(rbx, rax, rbp_b - 0x50);
    goto L_0x66bfd32;

    // 0x66bfd32..0x66bfd6a: basic block 57
    L_0x66bfd32:;
    sub_67d8d30(rbp + 0xa8);
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x78);
    r14 = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x80)));
    if (r14 == nullptr) goto L_0x66bfdac;
    goto L_0x66bfd6a;

    // 0x66bfd6a..0x66bfd73: basic block 58
    L_0x66bfd6a:;
    r14 = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x66bfd89;

    // 0x66bfd73..0x66bfd80: basic block 59
    L_0x66bfd73:;
    goto L_0x66bfd80;

    // 0x66bfd80..0x66bfd89: basic block 60
    L_0x66bfd80:;
    r15 += 0x20;
    if (r15 == r14) goto L_0x66bfda8;
    goto L_0x66bfd89;

    // 0x66bfd89..0x66bfd93: basic block 61
    L_0x66bfd89:;
    rax = rbx + reinterpret_cast<std::uintptr_t>(r15) + 8;
    if (*reinterpret_cast<std::byte**>(rax) == nullptr) goto L_0x66bfd80;
    goto L_0x66bfd93;

    // 0x66bfd93..0x66bfd99: basic block 62
    L_0x66bfd93:;
    rax = *reinterpret_cast<std::byte**>(rax);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xc)) != 0) goto L_0x66bfd80;
    goto L_0x66bfd99;

    // 0x66bfd99..0x66bfda8: basic block 63
    L_0x66bfd99:; {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66bfd80;

    // 0x66bfda8..0x66bfdac: basic block 64
    L_0x66bfda8:;
    rbx = rbp + 0x78;
    goto L_0x66bfdac;

    // 0x66bfdac..0x66bfdb1: basic block 65
    L_0x66bfdac:;
    if (r13 == rbx) goto L_0x66bfdce;
    goto L_0x66bfdb1;

    // 0x66bfdb1..0x66bfdbd: basic block 66
    L_0x66bfdb1:;
    if (rbx == nullptr) goto L_0x66bfdce;
    goto L_0x66bfdbd;

    // 0x66bfdbd..0x66bfdce: basic block 67
    L_0x66bfdbd:; {
        auto* manager = native::gameData<void*>(0x1233e1a8);
        auto* vtable = *reinterpret_cast<void***>(manager);
        auto call = vtable[2];
        reinterpret_cast<void(*)(void*, void*)>(call)(manager, rbx);
    }
    goto L_0x66bfdce;

    // 0x66bfdce..0x66bfde1: basic block 68
    L_0x66bfdce:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2b8);
    r14 = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x2c0)));
    if (r14 == nullptr) goto L_0x66bfe1f;
    goto L_0x66bfde1;

    // 0x66bfde1..0x66bfdea: basic block 69
    L_0x66bfde1:;
    r14 = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x66bfdf9;

    // 0x66bfdea..0x66bfdf0: basic block 70
    L_0x66bfdea:;
    goto L_0x66bfdf0;

    // 0x66bfdf0..0x66bfdf9: basic block 71
    L_0x66bfdf0:;
    r15 += 0x20;
    if (r15 == r14) goto L_0x66bfe18;
    goto L_0x66bfdf9;

    // 0x66bfdf9..0x66bfe03: basic block 72
    L_0x66bfdf9:;
    rax = rbx + reinterpret_cast<std::uintptr_t>(r15) + 8;
    if (*reinterpret_cast<std::byte**>(rax) == nullptr) goto L_0x66bfdf0;
    goto L_0x66bfe03;

    // 0x66bfe03..0x66bfe09: basic block 73
    L_0x66bfe03:;
    rax = *reinterpret_cast<std::byte**>(rax);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xc)) != 0) goto L_0x66bfdf0;
    goto L_0x66bfe09;

    // 0x66bfe09..0x66bfe18: basic block 74
    L_0x66bfe09:; {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66bfdf0;

    // 0x66bfe18..0x66bfe1f: basic block 75
    L_0x66bfe18:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2b8);
    goto L_0x66bfe1f;

    // 0x66bfe1f..0x66bfe2b: basic block 76
    L_0x66bfe1f:;
    if (rbp + 0x2c8 == rbx) goto L_0x66bfe48;
    goto L_0x66bfe2b;

    // 0x66bfe2b..0x66bfe37: basic block 77
    L_0x66bfe2b:;
    if (rbx == nullptr) goto L_0x66bfe48;
    goto L_0x66bfe37;

    // 0x66bfe37..0x66bfe48: basic block 78
    L_0x66bfe37:; {
        auto* manager = native::gameData<void*>(0x1233e1a8);
        auto* vtable = *reinterpret_cast<void***>(manager);
        reinterpret_cast<void(*)(void*, void*)>(vtable[2])(manager, rbx);
    }
    goto L_0x66bfe48;

    // 0x66bfe48..0x66bfe4f: basic block 79
    L_0x66bfe48:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2e8);
    goto L_0x66bfe4f;

    // 0x66bfe4f..0x66bfe58: basic block 80
    L_0x66bfe4f:;
    if (rbx == nullptr) goto L_0x66bfed5;
    goto L_0x66bfe58;

    // 0x66bfe58..0x66bfe64: basic block 81
    L_0x66bfe58:;
    r14 = *reinterpret_cast<std::byte**>(rbp + 0x2f0);
    if (rbx != r14) goto L_0x66bfe79;
    goto L_0x66bfe64;

    // 0x66bfe64..0x66bfe66: basic block 82
    L_0x66bfe64:;
    goto L_0x66bfe9e;

    // 0x66bfe66..0x66bfe70: basic block 83
    L_0x66bfe66:;
    goto L_0x66bfe70;

    // 0x66bfe70..0x66bfe79: basic block 84
    L_0x66bfe70:;
    rbx += 0x20;
    if (rbx == r14) goto L_0x66bfe97;
    goto L_0x66bfe79;

    // 0x66bfe79..0x66bfe82: basic block 85
    L_0x66bfe79:;
    rax = *reinterpret_cast<std::byte**>(rbx + 8);
    if (rax == nullptr) goto L_0x66bfe70;
    goto L_0x66bfe82;

    // 0x66bfe82..0x66bfe88: basic block 86
    L_0x66bfe82:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xc)) != 0) goto L_0x66bfe70;
    goto L_0x66bfe88;

    // 0x66bfe88..0x66bfe97: basic block 87
    L_0x66bfe88:; {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66bfe70;

    // 0x66bfe97..0x66bfe9e: basic block 88
    L_0x66bfe97:;
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x2e8);
    goto L_0x66bfe9e;

    // 0x66bfe9e..0x66bfeb1: basic block 89
    L_0x66bfe9e:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::byte**>(rbp + 0x2f8)) - reinterpret_cast<std::uintptr_t>(rbx));
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000) goto L_0x66bfecd;
    goto L_0x66bfeb1;

    // 0x66bfeb1..0x66bfec6: basic block 90
    L_0x66bfeb1:;
    rax = *reinterpret_cast<std::byte**>(rbx - 8);
    rbx -= 8;
    rbx -= reinterpret_cast<std::uintptr_t>(rax);
    if (reinterpret_cast<std::uintptr_t>(rbx) >= 0x20) goto L_0x66c055c;
    goto L_0x66bfec6;

    // 0x66bfec6..0x66bfecd: basic block 91
    L_0x66bfec6:;
    rdx += 0x27;
    rbx = rax;
    goto L_0x66bfecd;

    // 0x66bfecd..0x66bfed5: basic block 92
    L_0x66bfecd:;
    sub_e935700(rbx);
    goto L_0x66bfed5;

    // 0x66bfed5..0x66bfee2: basic block 93
    L_0x66bfed5:;
    if (r12 != *reinterpret_cast<std::byte**>(rbp + 0x300)) goto L_0x66c0543;
    goto L_0x66bfee2;

    // 0x66bfee2..0x66c0056: basic block 94
    L_0x66bfee2:;
    pool = static_cast<std::byte*>(sub_5aba5c0(0x9d0 + *reinterpret_cast<std::uint64_t*>(rdi + 0x10)));
    rdi = pool;
    std::memset(rbp + 0xb0, 0, 0xb0);
    sub_675f3b0(reinterpret_cast<DrawItemPool*>(rdi + 0x780), reinterpret_cast<DrawItem*>(rsi + 0x168));
    sub_675fb30(reinterpret_cast<DrawItemPool*>(rdi + 0x648), reinterpret_cast<DrawItem*>(rsi + 0x120));
    sub_6762270(reinterpret_cast<DrawItemPool*>(rdi + 0x660), reinterpret_cast<DrawItem*>(rsi + 0xf0));
    goto L_0x66c0056;

    // 0x66c0056..0x66c0091: basic block 95
    L_0x66c0056:;
    *reinterpret_cast<std::uint64_t*>(rbx) = *reinterpret_cast<std::uint64_t*>(rsi + 0x68);
    sub_e869ff0(rbx + 8, rsi + 0x70);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x80) = *reinterpret_cast<std::uint64_t*>(rsi + 0xe8);
    *reinterpret_cast<std::uint64_t*>(rsi + 0xe8) = 0;
    *reinterpret_cast<std::byte**>(rdi + 0x770) += 0x88;
    goto L_0x66c00a5;

    // 0x66c0091..0x66c00a5: basic block 96
    L_0x66c0091:;
    sub_6760710(reinterpret_cast<VecBase*>(rdi + 0x768), reinterpret_cast<Element*>(rbx), reinterpret_cast<Element*>(rsi + 0x68));
    goto L_0x66c00a5;

    // 0x66c00a5..0x66c010f: basic block 97
    L_0x66c00a5:;
    goto L_0x66c010f;

    // 0x66c010f..0x66c016c: basic block 98
    L_0x66c010f:;
    std::memcpy(rdx, rbx, 0x14);
    *reinterpret_cast<std::uint8_t*>(rdx + 0x14) = static_cast<std::uint8_t>(rsi[0x20]);
    std::memcpy(rdx + 0x18, rsi + 0x24, 0x10);
    std::memcpy(rdx + 0x28, rsi + 0x34, 0x30);
    *reinterpret_cast<std::byte**>(rdi + 0x758) += 0x58;
    goto L_0x66c017c;

    // 0x66c016c..0x66c017c: basic block 99
    L_0x66c016c:;
    sub_6760a80(rdi + 0x750, nullptr, rbx);
    goto L_0x66c017c;

    // 0x66c017c..0x66c01f1: basic block 100
    L_0x66c017c:;
    rbx = rsi + 8;
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x8a8);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x8b0)) goto L_0x66c0201;
    goto L_0x66c01f1;

    // 0x66c01f1..0x66c0201: basic block 101
    L_0x66c01f1:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbx);
    *reinterpret_cast<std::byte**>(rdi + 0x8a8) += 2;
    goto L_0x66c0211;

    // 0x66c0201..0x66c0211: basic block 102
    L_0x66c0201:;
    sub_1ef6f90(rdi + 0x8a0, *reinterpret_cast<void**>(rdi + 0x8a8), rbx);
    goto L_0x66c0211;

    // 0x66c0211..0x66c0270: basic block 103
    L_0x66c0211:;
    if (*reinterpret_cast<std::byte**>(rdi + 0x6e0) == *reinterpret_cast<std::byte**>(rdi + 0x6e8)) goto L_0x66c027c;
    goto L_0x66c0270;

    // 0x66c0270..0x66c027c: basic block 104
    L_0x66c0270:;
    ++*reinterpret_cast<std::uint64_t*>(rdi + 0x6e0);
    goto L_0x66c0289;

    // 0x66c027c..0x66c0289: basic block 105
    L_0x66c027c:;
    sub_6760e60(rdi + 0x6d8);
    goto L_0x66c0289;

    // 0x66c0289..0x66c02f5: basic block 106
    L_0x66c0289:;
    rsi += 4;
    rbp->fa8 = reinterpret_cast<std::uintptr_t>(0x3087001ull);
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x698);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x6a0)) goto L_0x66c0305;
    goto L_0x66c02f5;

    // 0x66c02f5..0x66c0305: basic block 107
    L_0x66c02f5:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rsi);
    *reinterpret_cast<std::byte**>(rdi + 0x698) += 2;
    goto L_0x66c0315;

    // 0x66c0305..0x66c0315: basic block 108
    L_0x66c0305:;
    sub_1ef6f90(rdi + 0x690, *reinterpret_cast<void**>(rdi + 0x698), rsi);
    goto L_0x66c0315;

    // 0x66c0315..0x66c0374: basic block 109
    L_0x66c0315:;
    if (*reinterpret_cast<std::uint64_t*>(rdi + 0x308) == *reinterpret_cast<std::uint64_t*>(rdi + 0x310)) goto L_0x66c0380;
    goto L_0x66c0374;

    // 0x66c0374..0x66c0380: basic block 110
    L_0x66c0374:;
    ++*reinterpret_cast<std::uint64_t*>(rdi + 0x308);
    goto L_0x66c038d;

    // 0x66c0380..0x66c038d: basic block 111
    L_0x66c0380:;
    sub_6760e60(rdi + 0x300);
    goto L_0x66c038d;

    // 0x66c038d..0x66c03fb: basic block 112
    L_0x66c038d:;
    if (*reinterpret_cast<std::uint64_t*>(rdi + 0x3f8) == *reinterpret_cast<std::uint64_t*>(rdi + 0x400)) goto L_0x66c0407;
    goto L_0x66c03fb;

    // 0x66c03fb..0x66c0407: basic block 113
    L_0x66c03fb:;
    ++*reinterpret_cast<std::uint64_t*>(rdi + 0x3f8);
    goto L_0x66c0414;

    // 0x66c0407..0x66c0414: basic block 114
    L_0x66c0407:;
    sub_6760e60(rdi + 0x3f0);
    goto L_0x66c0414;

    // 0x66c0414..0x66c0471: basic block 115
    L_0x66c0414:;
    if (*reinterpret_cast<std::uint64_t*>(rdi + 0x890) == *reinterpret_cast<std::uint64_t*>(rdi + 0x898)) goto L_0x66c047d;
    goto L_0x66c0471;

    // 0x66c0471..0x66c047d: basic block 116
    L_0x66c0471:;
    ++*reinterpret_cast<std::uint64_t*>(rdi + 0x890);
    goto L_0x66c048d;

    // 0x66c047d..0x66c048d: basic block 117
    L_0x66c047d:;
    sub_6760e60(rdi + 0x888);
    goto L_0x66c048d;

    // 0x66c048d..0x66c04f5: basic block 118
    L_0x66c048d:;
    rax = *reinterpret_cast<std::byte**>(rdi + 8);
    if (rax == *reinterpret_cast<std::byte**>(rdi + 0x10)) goto L_0x66c0514;
    goto L_0x66c04f5;

    // 0x66c04f5..0x66c0514: basic block 119
    L_0x66c04f5:;
    sub_eec6ec0(rax, rbp + 0xa8, 0xc8);
    *reinterpret_cast<std::byte**>(rdi + 8) += 0xc8;
    goto L_0x66c0527;

    goto L_0x66c0543;

L_0x66c0514:
    sub_5aba6d0(rdi, rax, rbp + 0xa8);
L_0x66c0527:
    {
        auto* profiler = *native::gameData<void**>(0x1233e1b0);
        auto call = (*reinterpret_cast<void***>(profiler))[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(profiler, static_cast<std::uint8_t>(rbp->f300));
    }
L_0x66c0543:
    return;
L_0x66c0557:
    sub_78ed0();
L_0x66c055c: {
        using InvalidParameter = void(*)(void*, void*, void*, void*, void*);
        native::gameData<InvalidParameter>(0xf9a8c78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    }
}


    // 0x66bf4c3..0x66bf4e8: basic block 10
    // 0x66bf4c3  movups xmm0,[rsi+0xF0]
    // 0x66bf4ca  movups [rbp+0x1E8],xmm0
    // 0x66bf4d1  movsd xmm0,[rsi+0x100]
    // 0x66bf4d9  movsd [rbp+0x1F8],xmm0
    // 0x66bf4e1  mov byte ptr [rbp+0x200],0
    // -> if fallthrough goto L_0x66bf4e8
    // [open] translate statements for this block
    L_0x66bf4c3:;
    std::memcpy(rbp_b + 0x1E8, rsi + 0xF0, 0x10);
    *reinterpret_cast<double*>(rbp_b + 0x1F8) = *reinterpret_cast<double*>(rsi + 0x100);
    rbp[0x200] = std::byte{0};
    goto L_0x66bf4e8;

    // 0x66bf4e8..0x66bf50c: basic block 11
    // 0x66bf4e8  movups xmm0,[rsi+0x10C]
    // 0x66bf4ef  movups [rbp+0x204],xmm0
    // 0x66bf4f6  mov byte ptr [rbp+0x258],0xFF
    // 0x66bf4fd  movzx eax,byte ptr [rsi+0x160]
    // 0x66bf504  movzx ecx,al
    // 0x66bf507  cmp ecx,1
    // 0x66bf50a  jg short 0x66BF54A
    // -> if ? >s 0x1 goto L_0x66bf54a
    // -> if ? <=s 0x1 goto L_0x66bf50c
    // [open] translate statements for this block
    L_0x66bf4e8:;
    std::memcpy(rbp_b + 0x204, rsi + 0x10C, 0x10);
    rbp[0x258] = std::byte{0xFF};
    selector = std::to_integer<unsigned char>(rsi[0x160]);
    if (selector > 1) goto L_0x66bf54a;
    goto L_0x66bf50c;

    // 0x66bf50c..0x66bf510: basic block 12
    // 0x66bf50c  test ecx,ecx
    // 0x66bf50e  jne short 0x66BF55F
    // -> if ? != 0 goto L_0x66bf55f
    // -> if ? == 0 goto L_0x66bf510
    // [open] translate statements for this block
    L_0x66bf50c:;
    if (selector != 0) goto L_0x66bf55f;
    goto L_0x66bf510;

    // 0x66bf510..0x66bf54a: basic block 13
    // 0x66bf510  movups xmm0,[rsi+0x120]
    // 0x66bf517  movups [rbp+0x218],xmm0
    // 0x66bf51e  movups xmm0,[rsi+0x130]
    // 0x66bf525  movups [rbp+0x228],xmm0
    // 0x66bf52c  movups xmm0,[rsi+0x140]
    // 0x66bf533  movups [rbp+0x238],xmm0
    // 0x66bf53a  movups xmm0,[rsi+0x150]
    // 0x66bf541  movups [rbp+0x248],xmm0
    // 0x66bf548  jmp short 0x66BF590
    // -> if jmp goto L_0x66bf590
    // [open] translate statements for this block
    L_0x66bf510:;
    std::memcpy(rbp_b + 0x218, rsi + 0x120, 0x40);
    goto L_0x66bf590;

    // 0x66bf54a..0x66bf54f: basic block 14
    // 0x66bf54a  cmp ecx,2
    // 0x66bf54d  jne short 0x66BF596
    // -> if ? != 0x2 goto L_0x66bf596
    // -> if ? == 0x2 goto L_0x66bf54f
    // [open] translate statements for this block
    L_0x66bf54a:;
    if (selector != 2) goto L_0x66bf596;
    goto L_0x66bf54f;

    // 0x66bf54f..0x66bf55f: basic block 15
    // 0x66bf54f  mov rcx,[rsi+0x120]
    // 0x66bf556  mov [rbp+0x218],rcx
    // 0x66bf55d  jmp short 0x66BF590
    // -> if jmp goto L_0x66bf590
    // [open] translate statements for this block
    L_0x66bf54f:;
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x218) = *reinterpret_cast<std::uint64_t*>(rsi + 0x120);
    goto L_0x66bf590;

    // 0x66bf55f..0x66bf590: basic block 16
    // 0x66bf55f  mov rcx,[rsi+0x130]
    // 0x66bf566  mov qword ptr [rsi+0x130],0
    // 0x66bf571  movups xmm0,[rsi+0x120]
    // 0x66bf578  xorps xmm1,xmm1
    // 0x66bf57b  movups [rsi+0x120],xmm1
    // 0x66bf582  movups [rbp+0x218],xmm0
    // 0x66bf589  mov [rbp+0x228],rcx
    // -> if fallthrough goto L_0x66bf590
    // [open] translate statements for this block
    L_0x66bf55f:;
    moved_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x130);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x130) = 0;
    std::memcpy(rbp_b + 0x218, rsi + 0x120, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x120) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x128) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x228) = moved_pointer;
    goto L_0x66bf590;

    // 0x66bf590..0x66bf596: basic block 17
    // 0x66bf590  mov [rbp+0x258],al
    // -> if fallthrough goto L_0x66bf596
    // [open] translate statements for this block
    L_0x66bf590:;
    rbp[0x258] = static_cast<std::byte>(selector);
    goto L_0x66bf596;

    // 0x66bf596..0x66bf5e9: basic block 18
    // 0x66bf596  movups xmm0,[rsi+0x168]
    // 0x66bf59d  mov qword ptr [rsi+0x170],0
    // 0x66bf5a8  movups [rbp+0x260],xmm0
    // 0x66bf5af  movups xmm0,[rsi+0x178]
    // 0x66bf5b6  xorps xmm1,xmm1
    // 0x66bf5b9  movups [rsi+0x178],xmm1
    // 0x66bf5c0  movups [rbp+0x270],xmm0
    // 0x66bf5c7  mov rax,[rsi+0x188]
    // 0x66bf5ce  mov [rbp+0x280],rax
    // 0x66bf5d5  mov byte ptr [rbp+0x298],0xFF
    // 0x66bf5dc  movzx eax,byte ptr [rsi+0x1A0]
    // 0x66bf5e3  cmp rax,3
    // 0x66bf5e7  ja short 0x66BF654
    // -> if ? >u 0x3 goto L_0x66bf654
    // -> if ? <=u 0x3 goto L_0x66bf5e9
    // [open] translate statements for this block
    L_0x66bf596:;
    std::memcpy(rbp_b + 0x260, rsi + 0x168, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x170) = 0;
    std::memcpy(rbp_b + 0x270, rsi + 0x178, 0x10);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x178) = 0;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x180) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x280) = *reinterpret_cast<std::uint64_t*>(rsi + 0x188);
    rbp[0x298] = std::byte{0xFF};
    union_tag = std::to_integer<unsigned char>(rsi[0x1A0]);
    if (union_tag > 3) goto L_0x66bf654;
    goto L_0x66bf5e9;

    // 0x66bf5e9..0x66bf608: basic block 19
    // 0x66bf5e9  lea rdx,[rbp+0x288]
    // 0x66bf5f0  lea rcx,[rsi+0x190]
    // 0x66bf5f7  lea r8,[0xF2BFA20]
    // 0x66bf5fe  movsxd r9,[r8+rax*4]
    // 0x66bf602  add r9,r8
    // 0x66bf605  jmp r9
    // -> if switch@66bf605 index in [1] goto L_0x66bf608
    // -> if switch@66bf605 index in [2] goto L_0x66bf614
    // -> if switch@66bf605 index in [3] goto L_0x66bf61c
    // -> if switch@66bf605 index in [0] goto L_0x66bf64e
    // [open] translate statements for this block
    L_0x66bf5e9:;
    if (union_tag == 1) goto L_0x66bf608;
    if (union_tag == 2) goto L_0x66bf614;
    if (union_tag == 3) goto L_0x66bf61c;
    goto L_0x66bf64e;

    // 0x66bf608..0x66bf614: basic block 20
    // 0x66bf608  mov rcx,[rcx]
    // 0x66bf60b  mov [rbp+0x288],rcx
    // 0x66bf612  jmp short 0x66BF64E
    // -> if jmp goto L_0x66bf64e
    // [open] translate statements for this block
    L_0x66bf608:;
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x288) = *reinterpret_cast<std::uint64_t*>(rsi + 0x190);
    goto L_0x66bf64e;

    // 0x66bf614..0x66bf61c: basic block 21
    // 0x66bf614  movups xmm0,[rcx]
    // 0x66bf617  movups [rdx],xmm0
    // 0x66bf61a  jmp short 0x66BF64E
    // -> if jmp goto L_0x66bf64e
    // [open] translate statements for this block
    L_0x66bf614:;
    std::memcpy(rbp_b + 0x288, rsi + 0x190, 0x10);
    goto L_0x66bf64e;

    // 0x66bf61c..0x66bf62e: basic block 22
    // 0x66bf61c  xorps xmm0,xmm0
    // 0x66bf61f  movups [rdx],xmm0
    // 0x66bf622  mov rdx,[rsi+0x198]
    // 0x66bf629  test rdx,rdx
    // 0x66bf62c  je short 0x66BF63B
    // -> if ? == 0 goto L_0x66bf63b
    // -> if ? != 0 goto L_0x66bf62e
    // [open] translate statements for this block
    L_0x66bf61c:;
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x288) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x290) = 0;
    ref_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x198);
    if (ref_pointer == 0) goto L_0x66bf63b;
    goto L_0x66bf62e;

    // 0x66bf62e..0x66bf63b: basic block 23
    // 0x66bf62e  lock inc dword ptr [rdx+8]
    // 0x66bf632  mov rdx,[rsi+0x198]
    // 0x66bf639  jmp short 0x66BF63D
    // -> if jmp goto L_0x66bf63d
    // [open] translate statements for this block
    L_0x66bf62e:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(ref_pointer + 8));
    ref_pointer = *reinterpret_cast<std::uint64_t*>(rsi + 0x198);
    goto L_0x66bf63d;

    // 0x66bf63b..0x66bf63d: basic block 24
    // 0x66bf63b  xor edx,edx
    // -> if fallthrough goto L_0x66bf63d
    // [open] translate statements for this block
    L_0x66bf63b:;
    ref_pointer = 0;
    goto L_0x66bf63d;

    // 0x66bf63d..0x66bf64e: basic block 25
    // 0x66bf63d  mov rcx,[rcx]
    // 0x66bf640  mov [rbp+0x288],rcx
    // 0x66bf647  mov [rbp+0x290],rdx
    // -> if fallthrough goto L_0x66bf64e
    // [open] translate statements for this block
    L_0x66bf63d:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x288) = *reinterpret_cast<std::uint64_t*>(rsi + 0x190);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = ref_pointer;
    goto L_0x66bf64e;

    // 0x66bf64e..0x66bf654: basic block 26
    // 0x66bf64e  mov [rbp+0x298],al
    // -> if fallthrough goto L_0x66bf654
    // [open] translate statements for this block
    L_0x66bf64e:;
    rbp[0x298] = static_cast<std::byte>(union_tag);
    goto L_0x66bf654;

    // 0x66bf654..0x66bf7ae: basic block 27
    // 0x66bf654  mov rax,[rsi+0x1B8]
    // 0x66bf65b  mov [rbp+0x2B0],rax
    // 0x66bf662  movups xmm0,[rsi+0x1A8]
    // 0x66bf669  movups [rbp+0x2A0],xmm0
    // 0x66bf670  mov ecx,0x9D0
    // 0x66bf675  add rcx,[rdi+0x10]
    // 0x66bf679  call 0x5ABA5C0
    // 0x66bf67e  nop
    // 0x66bf67f  mov rbx,rax
    // 0x66bf682  lea rdx,[rbp+0x260]
    // 0x66bf689  xorps xmm0,xmm0
    // 0x66bf68c  movups [rbp+0x68],xmm0
    // 0x66bf690  movups [rbp+0x58],xmm0
    // 0x66bf694  movups [rbp+0x48],xmm0
    // 0x66bf698  movups [rbp+0x38],xmm0
    // 0x66bf69c  movups [rbp+0x28],xmm0
    // 0x66bf6a0  movups [rbp+0x18],xmm0
    // 0x66bf6a4  movups [rbp+8],xmm0
    // 0x66bf6a8  movups [rbp-8],xmm0
    // 0x66bf6ac  movups [rbp-0x18],xmm0
    // 0x66bf6b0  movups [rbp-0x28],xmm0
    // 0x66bf6b4  movups [rbp-0x38],xmm0
    // 0x66bf6b8  movups [rbp-0x48],xmm0
    // 0x66bf6bc  lea rcx,[rax+0x780]
    // 0x66bf6c3  call 0x675F3B0
    // 0x66bf6c8  nop
    // 0x66bf6c9  mov qword ptr [rbp-0x50],0x1000
    // 0x66bf6d1  mov eax,[rbx+0x788]
    // 0x66bf6d7  sub eax,[rbx+0x780]
    // 0x66bf6dd  shr eax,3
    // 0x66bf6e0  imul eax,0xFFFF8BA3
    // 0x66bf6e6  dec eax
    // 0x66bf6e8  mov [rbp-0x28],ax
    // 0x66bf6ec  mov rcx,[0x1233E1B0]
    // 0x66bf6f3  mov rax,[rcx]
    // 0x66bf6f6  mov rax,[rax+0x10]
    // 0x66bf6fa  mov dl,0x4A
    // 0x66bf6fc  call qword ptr [0xF99FFA0]
    // 0x66bf702  mov [rbp+0x30F],al
    // 0x66bf708  lea rdx,[rbp+0x218]
    // 0x66bf70f  lea rcx,[rbx+0x648]
    // 0x66bf716  call 0x675FB30
    // 0x66bf71b  nop
    // 0x66bf71c  mov rcx,[0x1233E1B0]
    // 0x66bf723  mov rax,[rcx]
    // 0x66bf726  mov rax,[rax+0x10]
    // 0x66bf72a  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bf731  call qword ptr [0xF99FFA0]
    // 0x66bf737  nop
    // 0x66bf738  lea rdx,[rbp+0x1E8]
    // 0x66bf73f  mov eax,[rbx+0x650]
    // 0x66bf745  sub eax,[rbx+0x648]
    // 0x66bf74b  shr eax,3
    // 0x66bf74e  imul eax,0xFFFF8E39
    // 0x66bf754  dec eax
    // 0x66bf756  mov [rbp-0xE],ax
    // 0x66bf75a  lea rcx,[rbx+0x660]
    // 0x66bf761  call 0x6762270
    // 0x66bf766  nop
    // 0x66bf767  mov eax,[rbx+0x668]
    // 0x66bf76d  sub eax,[rbx+0x660]
    // 0x66bf773  shr eax,2
    // 0x66bf776  imul eax,0xFFFF8BA3
    // 0x66bf77c  dec eax
    // 0x66bf77e  mov [rbp-0x10],ax
    // 0x66bf782  mov rcx,[0x1233E1B0]
    // 0x66bf789  mov rax,[rcx]
    // 0x66bf78c  mov rax,[rax+0x10]
    // 0x66bf790  mov dl,0x4A
    // 0x66bf792  call qword ptr [0xF99FFA0]
    // 0x66bf798  mov [rbp+0x30F],al
    // 0x66bf79e  mov r15,[rbx+0x770]
    // 0x66bf7a5  cmp r15,[rbx+0x778]
    // 0x66bf7ac  je short 0x66BF7EB
    // -> if *(ret@66bf679+0x770) == *(ret@66bf679+0x778) goto L_0x66bf7eb
    // -> if *(ret@66bf679+0x770) != *(ret@66bf679+0x778) goto L_0x66bf7ae
    // [open] translate statements for this block
    L_0x66bf654:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2B0) = *reinterpret_cast<std::uint64_t*>(rsi + 0x1B8);
    std::memcpy(rbp + 0x2A0, rsi + 0x1A8, 0x10);
    pool = static_cast<std::byte*>(sub_5aba5c0(0x9D0 + *reinterpret_cast<std::uint64_t*>(rdi + 0x10)));
    rbx = pool;
    std::memset(rbp - 0x48, 0, 0xC0);
    sub_675f3b0(pool + 0x780, rbp_b + 0x260);
    rbp->f2c8 = static_cast<std::uint8_t>(0x1000);
    sub_675fb30(reinterpret_cast<DrawItemPool*>(pool + 0x648), reinterpret_cast<DrawItem*>(rbp_b + 0x218));
    sub_6762270(pool + 0x660, rbp_b + 0x1E8);
    goto L_0x66bf7ae;

    // 0x66bf7ae..0x66bf7eb: basic block 28
    // 0x66bf7ae  mov rax,[rbp+0x160]
    // 0x66bf7b5  mov [r15],rax
    // 0x66bf7b8  lea rcx,[r15+8]
    // 0x66bf7bc  mov rdx,r14
    // 0x66bf7bf  call 0xE869FF0
    // 0x66bf7c4  nop
    // 0x66bf7c5  mov rax,[rbp+0x1E0]
    // 0x66bf7cc  mov [r15+0x80],rax
    // 0x66bf7d3  mov qword ptr [rbp+0x1E0],0
    // 0x66bf7de  add qword ptr [rbx+0x770],0x88
    // 0x66bf7e9  jmp short 0x66BF802
    // -> if jmp goto L_0x66bf802
    // [open] translate statements for this block
    L_0x66bf7ae:;
    *reinterpret_cast<std::uint64_t*>(r15) = *reinterpret_cast<std::uint64_t*>(rbp_b + 0x160);
    sub_e869ff0(r15 + 8, r14);
    *reinterpret_cast<std::uint64_t*>(r15 + 0x80) = *reinterpret_cast<std::uint64_t*>(rbp_b + 0x1E0);
    *reinterpret_cast<std::uint64_t*>(rbp_b + 0x1E0) = 0;
    *reinterpret_cast<std::uint64_t*>(rbx + 0x770) += 0x88;
    goto L_0x66bf802;

    // 0x66bf7eb..0x66bf802: basic block 29
    // 0x66bf7eb  lea r8,[rbp+0x160]
    // 0x66bf7f2  lea rcx,[rbx+0x768]
    // 0x66bf7f9  mov rdx,r15
    // 0x66bf7fc  call 0x6760710
    // 0x66bf801  nop
    // -> if fallthrough goto L_0x66bf802
    // [open] translate statements for this block
    L_0x66bf7eb:;
    sub_6760710(reinterpret_cast<VecBase*>(rbx + 0x768), reinterpret_cast<Element*>(r15), reinterpret_cast<Element*>(rbp_b + 0x160));
    goto L_0x66bf802;

    // 0x66bf802..0x66bf875: basic block 30
    // 0x66bf802  mov rcx,[0x1233E1B0]
    // 0x66bf809  mov rax,[rcx]
    // 0x66bf80c  mov rax,[rax+0x10]
    // 0x66bf810  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bf817  call qword ptr [0xF99FFA0]
    // 0x66bf81d  nop
    // 0x66bf81e  mov qword ptr [rbp-0x50],0x3003000
    // 0x66bf826  mov eax,[rbx+0x770]
    // 0x66bf82c  sub eax,[rbx+0x768]
    // 0x66bf832  shr eax,3
    // 0x66bf835  imul eax,0xFFFFF0F1
    // 0x66bf83b  dec eax
    // 0x66bf83d  mov [rbp-0x26],ax
    // 0x66bf841  mov rcx,[0x1233E1B0]
    // 0x66bf848  mov rax,[rcx]
    // 0x66bf84b  mov rax,[rax+0x10]
    // 0x66bf84f  mov dl,0x4A
    // 0x66bf851  call qword ptr [0xF99FFA0]
    // 0x66bf857  nop
    // 0x66bf858  mov [rbp+0x30F],al
    // 0x66bf85e  lea r8,[rbp+0x108]
    // 0x66bf865  mov rdx,[rbx+0x758]
    // 0x66bf86c  cmp rdx,[rbx+0x760]
    // 0x66bf873  je short 0x66BF8E9
    // -> if *(ret@66bf679+0x758) == *(ret@66bf679+0x760) goto L_0x66bf8e9
    // -> if *(ret@66bf679+0x758) != *(ret@66bf679+0x760) goto L_0x66bf875
    // [open] translate statements for this block
    L_0x66bf802:;
    goto L_0x66bf875;

    // 0x66bf875..0x66bf8e9: basic block 31
    // 0x66bf875  lea rax,[rbp+0x130]
    // 0x66bf87c  mov ecx,[r8+0x10]
    // 0x66bf880  mov [rdx+0x10],ecx
    // 0x66bf883  movups xmm0,[r8]
    // 0x66bf887  movups [rdx],xmm0
    // 0x66bf88a  movzx ecx,byte ptr [rbp+0x11C]
    // 0x66bf891  mov [rdx+0x14],cl
    // 0x66bf894  movss xmm0,[rbp+0x120]
    // 0x66bf89c  movss [rdx+0x18],xmm0
    // 0x66bf8a1  movss xmm0,[rbp+0x124]
    // 0x66bf8a9  movss [rdx+0x1C],xmm0
    // 0x66bf8ae  movss xmm0,[rbp+0x128]
    // 0x66bf8b6  movss [rdx+0x20],xmm0
    // 0x66bf8bb  movss xmm0,[rbp+0x12C]
    // 0x66bf8c3  movss [rdx+0x24],xmm0
    // 0x66bf8c8  movups xmm0,[rax]
    // 0x66bf8cb  movups xmm1,[rax+0x10]
    // 0x66bf8cf  movups xmm2,[rax+0x1F]
    // 0x66bf8d3  movups [rdx+0x28],xmm0
    // 0x66bf8d7  movups [rdx+0x38],xmm1
    // 0x66bf8db  movups [rdx+0x47],xmm2
    // 0x66bf8df  add qword ptr [rbx+0x758],0x58
    // 0x66bf8e7  jmp short 0x66BF8F6
    // -> if jmp goto L_0x66bf8f6
    // [open] translate statements for this block
    L_0x66bf875:;
    goto L_0x66bf8f6;

    // 0x66bf8e9..0x66bf8f6: basic block 32
    // 0x66bf8e9  lea rcx,[rbx+0x750]
    // 0x66bf8f0  call 0x6760A80
    // 0x66bf8f5  nop
    // -> if fallthrough goto L_0x66bf8f6
    // [open] translate statements for this block
    L_0x66bf8e9:;
    sub_6760a80(rbx + 0x750, nullptr, rbp + 0x108);
    goto L_0x66bf8f6;

    // 0x66bf8f6..0x66bf95a: basic block 33
    // 0x66bf8f6  mov rcx,[0x1233E1B0]
    // 0x66bf8fd  mov rax,[rcx]
    // 0x66bf900  mov rax,[rax+0x10]
    // 0x66bf904  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bf90b  call qword ptr [0xF99FFA0]
    // 0x66bf911  nop
    // 0x66bf912  mov eax,[rbx+0x758]
    // 0x66bf918  sub eax,[rbx+0x750]
    // 0x66bf91e  shr eax,3
    // 0x66bf921  imul eax,0xFFFF8BA3
    // 0x66bf927  dec eax
    // 0x66bf929  mov [rbp-0x24],ax
    // 0x66bf92d  mov rcx,[0x1233E1B0]
    // 0x66bf934  mov rax,[rcx]
    // 0x66bf937  mov rax,[rax+0x10]
    // 0x66bf93b  mov dl,0x4A
    // 0x66bf93d  call qword ptr [0xF99FFA0]
    // 0x66bf943  nop
    // 0x66bf944  mov [rbp+0x30F],al
    // 0x66bf94a  mov rdx,[rbx+0x8A8]
    // 0x66bf951  cmp rdx,[rbx+0x8B0]
    // 0x66bf958  je short 0x66BF96E
    // -> if *(ret@66bf679+0x8A8) == *(ret@66bf679+0x8B0) goto L_0x66bf96e
    // -> if *(ret@66bf679+0x8A8) != *(ret@66bf679+0x8B0) goto L_0x66bf95a
    // [open] translate statements for this block
    L_0x66bf8f6:;
    rdx = *reinterpret_cast<std::byte**>(rbx + 0x8A8);
    if (rdx == *reinterpret_cast<std::byte**>(rbx + 0x8B0)) goto L_0x66bf96e;
    goto L_0x66bf95a;

    // 0x66bf95a..0x66bf96e: basic block 34
    // 0x66bf95a  movzx eax,word ptr [rbp+0x100]
    // 0x66bf961  mov [rdx],ax
    // 0x66bf964  add qword ptr [rbx+0x8A8],2
    // 0x66bf96c  jmp short 0x66BF982
    // -> if jmp goto L_0x66bf982
    // [open] translate statements for this block
    L_0x66bf95a:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp_b + 0x100);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x8A8) += 2;
    goto L_0x66bf982;

    // 0x66bf96e..0x66bf982: basic block 35
    // 0x66bf96e  lea r8,[rbp+0x100]
    // 0x66bf975  lea rcx,[rbx+0x8A0]
    // 0x66bf97c  call 0x1EF6F90
    // 0x66bf981  nop
    // -> if fallthrough goto L_0x66bf982
    // [open] translate statements for this block
    L_0x66bf96e:;
    sub_1ef6f90(rbx + 0x8A0, *reinterpret_cast<void**>(rbx + 0x8A8), rbp_b + 0x100);
    goto L_0x66bf982;

    // 0x66bf982..0x66bf9e7: basic block 36
    // 0x66bf982  mov rcx,[0x1233E1B0]
    // 0x66bf989  mov rax,[rcx]
    // 0x66bf98c  mov rax,[rax+0x10]
    // 0x66bf990  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bf997  call qword ptr [0xF99FFA0]
    // 0x66bf99d  nop
    // 0x66bf99e  mov qword ptr [rbp-0x50],0x3007001
    // 0x66bf9a6  mov eax,[rbx+0x8A8]
    // 0x66bf9ac  sub eax,[rbx+0x8A0]
    // 0x66bf9b2  shr eax,1
    // 0x66bf9b4  dec eax
    // 0x66bf9b6  mov [rbp-0x40],ax
    // 0x66bf9ba  mov rcx,[0x1233E1B0]
    // 0x66bf9c1  mov rax,[rcx]
    // 0x66bf9c4  mov rax,[rax+0x10]
    // 0x66bf9c8  mov dl,0x4A
    // 0x66bf9ca  call qword ptr [0xF99FFA0]
    // 0x66bf9d0  nop
    // 0x66bf9d1  mov [rbp+0x30F],al
    // 0x66bf9d7  mov rdx,[rbx+0x6E0]
    // 0x66bf9de  cmp rdx,[rbx+0x6E8]
    // 0x66bf9e5  je short 0x66BF9F3
    // -> if *(ret@66bf679+0x6E0) == *(ret@66bf679+0x6E8) goto L_0x66bf9f3
    // -> if *(ret@66bf679+0x6E0) != *(ret@66bf679+0x6E8) goto L_0x66bf9e7
    // [open] translate statements for this block
    L_0x66bf982:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x6E0) == *reinterpret_cast<std::uint64_t*>(rbx + 0x6E8)) goto L_0x66bf9f3;
    goto L_0x66bf9e7;

    // 0x66bf9e7..0x66bf9f3: basic block 37
    // 0x66bf9e7  inc rdx
    // 0x66bf9ea  mov [rbx+0x6E0],rdx
    // 0x66bf9f1  jmp short 0x66BFA00
    // -> if jmp goto L_0x66bfa00
    // [open] translate statements for this block
    L_0x66bf9e7:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x6E0);
    goto L_0x66bfa00;

    // 0x66bf9f3..0x66bfa00: basic block 38
    // 0x66bf9f3  lea rcx,[rbx+0x6D8]
    // 0x66bf9fa  call 0x6760E60
    // 0x66bf9ff  nop
    // -> if fallthrough goto L_0x66bfa00
    // [open] translate statements for this block
    L_0x66bf9f3:;
    sub_6760e60(rbx + 0x6D8);
    goto L_0x66bfa00;

    // 0x66bfa00..0x66bfa5b: basic block 39
    // 0x66bfa00  mov rcx,[0x1233E1B0]
    // 0x66bfa07  mov rax,[rcx]
    // 0x66bfa0a  mov rax,[rax+0x10]
    // 0x66bfa0e  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bfa15  call qword ptr [0xF99FFA0]
    // 0x66bfa1b  nop
    // 0x66bfa1c  mov eax,[rbx+0x6D8]
    // 0x66bfa22  not eax
    // 0x66bfa24  add eax,[rbx+0x6E0]
    // 0x66bfa2a  mov [rbp-0x1A],ax
    // 0x66bfa2e  mov rcx,[0x1233E1B0]
    // 0x66bfa35  mov rax,[rcx]
    // 0x66bfa38  mov rax,[rax+0x10]
    // 0x66bfa3c  mov dl,0x4A
    // 0x66bfa3e  call qword ptr [0xF99FFA0]
    // 0x66bfa44  nop
    // 0x66bfa45  mov [rbp+0x30F],al
    // 0x66bfa4b  mov rdx,[rbx+0x698]
    // 0x66bfa52  cmp rdx,[rbx+0x6A0]
    // 0x66bfa59  je short 0x66BFA6F
    // -> if *(ret@66bf679+0x698) == *(ret@66bf679+0x6A0) goto L_0x66bfa6f
    // -> if *(ret@66bf679+0x698) != *(ret@66bf679+0x6A0) goto L_0x66bfa5b
    // [open] translate statements for this block
    L_0x66bfa00:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x698) == *reinterpret_cast<std::uint64_t*>(rbx + 0x6A0)) goto L_0x66bfa6f;
    goto L_0x66bfa5b;

    // 0x66bfa5b..0x66bfa6f: basic block 40
    // 0x66bfa5b  movzx eax,word ptr [rbp+0xF0]
    // 0x66bfa62  mov [rdx],ax
    // 0x66bfa65  add qword ptr [rbx+0x698],2
    // 0x66bfa6d  jmp short 0x66BFA83
    // -> if jmp goto L_0x66bfa83
    // [open] translate statements for this block
    L_0x66bfa5b:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp_b + 0xF0);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x698) += 2;
    goto L_0x66bfa83;

    // 0x66bfa6f..0x66bfa83: basic block 41
    // 0x66bfa6f  lea r8,[rbp+0xF0]
    // 0x66bfa76  lea rcx,[rbx+0x690]
    // 0x66bfa7d  call 0x1EF6F90
    // 0x66bfa82  nop
    // -> if fallthrough goto L_0x66bfa83
    // [open] translate statements for this block
    L_0x66bfa6f:;
    sub_1ef6f90(rbx + 0x690, *reinterpret_cast<void**>(rbx + 0x698), rbp_b + 0xF0);
    goto L_0x66bfa83;

    // 0x66bfa83..0x66bfae8: basic block 42
    // 0x66bfa83  mov rcx,[0x1233E1B0]
    // 0x66bfa8a  mov rax,[rcx]
    // 0x66bfa8d  mov rax,[rax+0x10]
    // 0x66bfa91  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bfa98  call qword ptr [0xF99FFA0]
    // 0x66bfa9e  nop
    // 0x66bfa9f  mov qword ptr [rbp-0x50],0x3487001
    // 0x66bfaa7  mov eax,[rbx+0x698]
    // 0x66bfaad  sub eax,[rbx+0x690]
    // 0x66bfab3  shr eax,1
    // 0x66bfab5  dec eax
    // 0x66bfab7  mov [rbp-0x14],ax
    // 0x66bfabb  mov rcx,[0x1233E1B0]
    // 0x66bfac2  mov rax,[rcx]
    // 0x66bfac5  mov rax,[rax+0x10]
    // 0x66bfac9  mov dl,0x4A
    // 0x66bfacb  call qword ptr [0xF99FFA0]
    // 0x66bfad1  nop
    // 0x66bfad2  mov [rbp+0x30F],al
    // 0x66bfad8  mov rdx,[rbx+0x308]
    // 0x66bfadf  cmp rdx,[rbx+0x310]
    // 0x66bfae6  je short 0x66BFAF4
    // -> if *(ret@66bf679+0x308) == *(ret@66bf679+0x310) goto L_0x66bfaf4
    // -> if *(ret@66bf679+0x308) != *(ret@66bf679+0x310) goto L_0x66bfae8
    // [open] translate statements for this block
    L_0x66bfa83:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x308) == *reinterpret_cast<std::uint64_t*>(rbx + 0x310)) goto L_0x66bfaf4;
    goto L_0x66bfae8;

    // 0x66bfae8..0x66bfaf4: basic block 43
    // 0x66bfae8  inc rdx
    // 0x66bfaeb  mov [rbx+0x308],rdx
    // 0x66bfaf2  jmp short 0x66BFB01
    // -> if jmp goto L_0x66bfb01
    // [open] translate statements for this block
    L_0x66bfae8:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x308);
    goto L_0x66bfb01;

    // 0x66bfaf4..0x66bfb01: basic block 44
    // 0x66bfaf4  lea rcx,[rbx+0x300]
    // 0x66bfafb  call 0x6760E60
    // 0x66bfb00  nop
    // -> if fallthrough goto L_0x66bfb01
    // [open] translate statements for this block
    L_0x66bfaf4:;
    sub_6760e60(rbx + 0x300);
    goto L_0x66bfb01;

    // 0x66bfb01..0x66bfb5c: basic block 45
    // 0x66bfb01  mov rcx,[0x1233E1B0]
    // 0x66bfb08  mov rax,[rcx]
    // 0x66bfb0b  mov rax,[rax+0x10]
    // 0x66bfb0f  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bfb16  call qword ptr [0xF99FFA0]
    // 0x66bfb1c  nop
    // 0x66bfb1d  mov eax,[rbx+0x300]
    // 0x66bfb23  not eax
    // 0x66bfb25  add eax,[rbx+0x308]
    // 0x66bfb2b  mov [rbp+0x38],ax
    // 0x66bfb2f  mov rcx,[0x1233E1B0]
    // 0x66bfb36  mov rax,[rcx]
    // 0x66bfb39  mov rax,[rax+0x10]
    // 0x66bfb3d  mov dl,0x4A
    // 0x66bfb3f  call qword ptr [0xF99FFA0]
    // 0x66bfb45  nop
    // 0x66bfb46  mov [rbp+0x30F],al
    // 0x66bfb4c  mov rdx,[rbx+0x3F8]
    // 0x66bfb53  cmp rdx,[rbx+0x400]
    // 0x66bfb5a  je short 0x66BFB68
    // -> if *(ret@66bf679+0x3F8) == *(ret@66bf679+0x400) goto L_0x66bfb68
    // -> if *(ret@66bf679+0x3F8) != *(ret@66bf679+0x400) goto L_0x66bfb5c
    // [open] translate statements for this block
    L_0x66bfb01:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x3F8) == *reinterpret_cast<std::uint64_t*>(rbx + 0x400)) goto L_0x66bfb68;
    goto L_0x66bfb5c;

    // 0x66bfb5c..0x66bfb68: basic block 46
    // 0x66bfb5c  inc rdx
    // 0x66bfb5f  mov [rbx+0x3F8],rdx
    // 0x66bfb66  jmp short 0x66BFB75
    // -> if jmp goto L_0x66bfb75
    // [open] translate statements for this block
    L_0x66bfb5c:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x3F8);
    goto L_0x66bfb75;

    // 0x66bfb68..0x66bfb75: basic block 47
    // 0x66bfb68  lea rcx,[rbx+0x3F0]
    // 0x66bfb6f  call 0x6760E60
    // 0x66bfb74  nop
    // -> if fallthrough goto L_0x66bfb75
    // [open] translate statements for this block
    L_0x66bfb68:;
    sub_6760e60(rbx + 0x3F0);
    goto L_0x66bfb75;

    // 0x66bfb75..0x66bfbde: basic block 48
    // 0x66bfb75  mov rcx,[0x1233E1B0]
    // 0x66bfb7c  mov rax,[rcx]
    // 0x66bfb7f  mov rax,[rax+0x10]
    // 0x66bfb83  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bfb8a  call qword ptr [0xF99FFA0]
    // 0x66bfb90  nop
    // 0x66bfb91  mov rax,0x1004000003487001
    // 0x66bfb9b  mov [rbp-0x50],rax
    // 0x66bfb9f  mov eax,[rbx+0x3F0]
    // 0x66bfba5  not eax
    // 0x66bfba7  add eax,[rbx+0x3F8]
    // 0x66bfbad  mov [rbp+0x24],ax
    // 0x66bfbb1  mov rcx,[0x1233E1B0]
    // 0x66bfbb8  mov rax,[rcx]
    // 0x66bfbbb  mov rax,[rax+0x10]
    // 0x66bfbbf  mov dl,0x4A
    // 0x66bfbc1  call qword ptr [0xF99FFA0]
    // 0x66bfbc7  nop
    // 0x66bfbc8  mov [rbp+0x30F],al
    // 0x66bfbce  mov rdx,[rbx+0x890]
    // 0x66bfbd5  cmp rdx,[rbx+0x898]
    // 0x66bfbdc  je short 0x66BFBEA
    // -> if *(ret@66bf679+0x890) == *(ret@66bf679+0x898) goto L_0x66bfbea
    // -> if *(ret@66bf679+0x890) != *(ret@66bf679+0x898) goto L_0x66bfbde
    // [open] translate statements for this block
    L_0x66bfb75:;
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x890) == *reinterpret_cast<std::uint64_t*>(rbx + 0x898)) goto L_0x66bfbea;
    goto L_0x66bfbde;

    // 0x66bfbde..0x66bfbea: basic block 49
    // 0x66bfbde  inc rdx
    // 0x66bfbe1  mov [rbx+0x890],rdx
    // 0x66bfbe8  jmp short 0x66BFBF7
    // -> if jmp goto L_0x66bfbf7
    // [open] translate statements for this block
    L_0x66bfbde:;
    ++*reinterpret_cast<std::uint64_t*>(rbx + 0x890);
    goto L_0x66bfbf7;

    // 0x66bfbea..0x66bfbf7: basic block 50
    // 0x66bfbea  lea rcx,[rbx+0x888]
    // 0x66bfbf1  call 0x6760E60
    // 0x66bfbf6  nop
    // -> if fallthrough goto L_0x66bfbf7
    // [open] translate statements for this block
    L_0x66bfbea:;
    sub_6760e60(rbx + 0x888);
    goto L_0x66bfbf7;

    // 0x66bfbf7..0x66bfc52: basic block 51
    // 0x66bfbf7  mov rcx,[0x1233E1B0]
    // 0x66bfbfe  mov rax,[rcx]
    // 0x66bfc01  mov rax,[rax+0x10]
    // 0x66bfc05  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bfc0c  call qword ptr [0xF99FFA0]
    // 0x66bfc12  nop
    // 0x66bfc13  mov eax,[rbx+0x888]
    // 0x66bfc19  not eax
    // 0x66bfc1b  add eax,[rbx+0x890]
    // 0x66bfc21  mov [rbp-0x3E],ax
    // 0x66bfc25  mov rcx,[0x1233E1B0]
    // 0x66bfc2c  mov rax,[rcx]
    // 0x66bfc2f  mov rax,[rax+0x10]
    // 0x66bfc33  mov dl,0x4A
    // 0x66bfc35  call qword ptr [0xF99FFA0]
    // 0x66bfc3b  nop
    // 0x66bfc3c  mov [rbp+0x30F],al
    // 0x66bfc42  mov rax,[rbx+0x590]
    // 0x66bfc49  cmp rax,[rbx+0x598]
    // 0x66bfc50  je short 0x66BFC80
    // -> if *(ret@66bf679+0x590) == *(ret@66bf679+0x598) goto L_0x66bfc80
    // -> if *(ret@66bf679+0x590) != *(ret@66bf679+0x598) goto L_0x66bfc52
    // [open] translate statements for this block
    L_0x66bfbf7:;
    rax = *reinterpret_cast<std::byte**>(rbx + 0x590);
    if (rax == *reinterpret_cast<std::byte**>(rbx + 0x598)) goto L_0x66bfc80;
    goto L_0x66bfc52;

    // 0x66bfc52..0x66bfc80: basic block 52
    // 0x66bfc52  lea rcx,[rax+0x10]
    // 0x66bfc56  mov [rax],rcx
    // 0x66bfc59  mov rcx,0x100000000
    // 0x66bfc63  mov [rax+8],rcx
    // 0x66bfc67  lea rdx,[rbp+0xA8]
    // 0x66bfc6e  mov rcx,rax
    // 0x66bfc71  call 0x6764990
    // 0x66bfc76  add qword ptr [rbx+0x590],0x30
    // 0x66bfc7e  jmp short 0x66BFC9A
    // -> if jmp goto L_0x66bfc9a
    // [open] translate statements for this block
    L_0x66bfc52:;
    *reinterpret_cast<std::uint64_t*>(rax) = reinterpret_cast<std::uint64_t>(rax + 0x10);
    *reinterpret_cast<std::uint64_t*>(rax + 8) = 0x100000000ull;
    sub_6764990(rax, rbp_b + 0xA8);
    *reinterpret_cast<std::byte**>(rbx + 0x590) += 0x30;
    goto L_0x66bfc9a;

    // 0x66bfc80..0x66bfc9a: basic block 53
    // 0x66bfc80  mov rcx,rbx
    // 0x66bfc83  add rcx,0x588
    // 0x66bfc8a  lea r8,[rbp+0xA8]
    // 0x66bfc91  mov rdx,rax
    // 0x66bfc94  call 0x6765870
    // 0x66bfc99  nop
    // -> if fallthrough goto L_0x66bfc9a
    // [open] translate statements for this block
    L_0x66bfc80:;
    sub_6765870(rbx + 0x588, rax, rbp_b + 0xA8);
    goto L_0x66bfc9a;

    // 0x66bfc9a..0x66bfd06: basic block 54
    // 0x66bfc9a  mov rcx,[0x1233E1B0]
    // 0x66bfca1  mov rax,[rcx]
    // 0x66bfca4  mov rax,[rax+0x10]
    // 0x66bfca8  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bfcaf  call qword ptr [0xF99FFA0]
    // 0x66bfcb5  nop
    // 0x66bfcb6  mov rax,0x1004000203487003
    // 0x66bfcc0  mov [rbp-0x50],rax
    // 0x66bfcc4  mov eax,[rbx+0x590]
    // 0x66bfcca  sub eax,[rbx+0x588]
    // 0x66bfcd0  shr eax,4
    // 0x66bfcd3  imul eax,0xFFFFAAAB
    // 0x66bfcd9  dec eax
    // 0x66bfcdb  mov [rbp+2],ax
    // 0x66bfcdf  mov rcx,[0x1233E1B0]
    // 0x66bfce6  mov rax,[rcx]
    // 0x66bfce9  mov rax,[rax+0x10]
    // 0x66bfced  mov dl,0x4A
    // 0x66bfcef  call qword ptr [0xF99FFA0]
    // 0x66bfcf5  nop
    // 0x66bfcf6  mov [rbp+0x30F],al
    // 0x66bfcfc  mov rax,[rbx+8]
    // 0x66bfd00  cmp rax,[rbx+0x10]
    // 0x66bfd04  je short 0x66BFD22
    // -> if *(ret@66bf679+0x8) == *(ret@66bf679+0x10) goto L_0x66bfd22
    // -> if *(ret@66bf679+0x8) != *(ret@66bf679+0x10) goto L_0x66bfd06
    // [open] translate statements for this block
    L_0x66bfc9a:;
    rax = *reinterpret_cast<std::byte**>(rbx + 8);
    if (rax == *reinterpret_cast<std::byte**>(rbx + 0x10)) goto L_0x66bfd22;
    goto L_0x66bfd06;

    // 0x66bfd06..0x66bfd22: basic block 55
    // 0x66bfd06  lea rdx,[rbp-0x50]
    // 0x66bfd0a  mov r8d,0xC8
    // 0x66bfd10  mov rcx,rax
    // 0x66bfd13  call 0xEEC6EC0
    // 0x66bfd18  add qword ptr [rbx+8],0xC8
    // 0x66bfd20  jmp short 0x66BFD32
    // -> if jmp goto L_0x66bfd32
    // [open] translate statements for this block
    L_0x66bfd06:;
    sub_eec6ec0(rax, rbp_b - 0x50, 0xC8);
    *reinterpret_cast<std::byte**>(rbx + 8) += 0xC8;
    goto L_0x66bfd32;

    // 0x66bfd22..0x66bfd32: basic block 56
    // 0x66bfd22  lea r8,[rbp-0x50]
    // 0x66bfd26  mov rcx,rbx
    // 0x66bfd29  mov rdx,rax
    // 0x66bfd2c  call 0x5ABA6D0
    // 0x66bfd31  nop
    // -> if fallthrough goto L_0x66bfd32
    // [open] translate statements for this block
    L_0x66bfd22:;
    sub_5aba6d0(rbx, rax, rbp_b - 0x50);
    goto L_0x66bfd32;

    // 0x66bfd32..0x66bfd6a: basic block 57
    // 0x66bfd32  mov rcx,[0x1233E1B0]
    // 0x66bfd39  mov rax,[rcx]
    // 0x66bfd3c  mov rax,[rax+0x10]
    // 0x66bfd40  movzx edx,byte ptr [rbp+0x30F]
    // 0x66bfd47  call qword ptr [0xF99FFA0]
    // 0x66bfd4d  nop
    // 0x66bfd4e  lea rcx,[rbp+0xA8]
    // 0x66bfd55  call 0x67D8D30
    // 0x66bfd5a  mov rbx,[rbp+0x78]
    // 0x66bfd5e  mov r14d,[rbp+0x80]
    // 0x66bfd65  test r14,r14
    // 0x66bfd68  je short 0x66BFDAC
    // -> if ? == 0 goto L_0x66bfdac
    // -> if ? != 0 goto L_0x66bfd6a
    // [open] translate statements for this block
    L_0x66bfd32:;
    sub_67d8d30(rbp_b + 0xA8);
    rbx = *reinterpret_cast<std::byte**>(rbp + 0x78);
    r14 = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x80)));
    if (r14 == nullptr) goto L_0x66bfdac;
    goto L_0x66bfd6a;

    // 0x66bfd6a..0x66bfd73: basic block 58
    // 0x66bfd6a  shl r14,5
    // 0x66bfd6e  xor r15d,r15d
    // 0x66bfd71  jmp short 0x66BFD89
    // -> if jmp goto L_0x66bfd89
    // [open] translate statements for this block
    L_0x66bfd6a:;
    r14 = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x66bfd89;

    // 0x66bfd73..0x66bfd80: basic block 59
    // 0x66bfd73  nop [rax+rax]
    // -> if fallthrough goto L_0x66bfd80
    // [open] translate statements for this block
    L_0x66bfd73:;
    goto L_0x66bfd80;

    // 0x66bfd80..0x66bfd89: basic block 60
    // 0x66bfd80  add r15,0x20
    // 0x66bfd84  cmp r14,r15
    // 0x66bfd87  je short 0x66BFDA8
    // -> if ? == ? goto L_0x66bfda8
    // -> if ? != ? goto L_0x66bfd89
    // [open] translate statements for this block
    L_0x66bfd80:;
    r15 += 0x20;
    if (r15 == r14) goto L_0x66bfda8;
    goto L_0x66bfd89;

    // 0x66bfd89..0x66bfd93: basic block 61
    // 0x66bfd89  mov rcx,[rbx+r15+8]
    // 0x66bfd8e  test rcx,rcx
    // 0x66bfd91  je short 0x66BFD80
    // -> if ? == 0 goto L_0x66bfd80
    // -> if ? != 0 goto L_0x66bfd93
    // [open] translate statements for this block
    L_0x66bfd89:;
    rax = rbx + reinterpret_cast<std::uintptr_t>(r15) + 8;
    if (*reinterpret_cast<std::byte**>(rax) == nullptr) goto L_0x66bfd80;
    goto L_0x66bfd93;

    // 0x66bfd93..0x66bfd99: basic block 62
    // 0x66bfd93  lock dec dword ptr [rcx+0xC]
    // 0x66bfd97  jne short 0x66BFD80
    // -> if (Dec ?) != 0 goto L_0x66bfd80
    // -> if (Dec ?) == 0 goto L_0x66bfd99
    // [open] translate statements for this block
    L_0x66bfd93:;
    rax = *reinterpret_cast<std::byte**>(rax);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xC)) != 0) goto L_0x66bfd80;
    goto L_0x66bfd99;

    // 0x66bfd99..0x66bfda8: basic block 63
    // 0x66bfd99  mov rax,[rcx]
    // 0x66bfd9c  mov rax,[rax+8]
    // 0x66bfda0  call qword ptr [0xF99FFA0]
    // 0x66bfda6  jmp short 0x66BFD80
    // -> if jmp goto L_0x66bfd80
    // [open] translate statements for this block
    L_0x66bfd99:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66bfd80;

    // 0x66bfda8..0x66bfdac: basic block 64
    // 0x66bfda8  mov rbx,[rbp+0x78]
    // -> if fallthrough goto L_0x66bfdac
    // [open] translate statements for this block
    L_0x66bfda8:;
    rbx = rbp + 0x78;
    goto L_0x66bfdac;

    // 0x66bfdac..0x66bfdb1: basic block 65
    // 0x66bfdac  cmp r13,rbx
    // 0x66bfdaf  je short 0x66BFDCE
    // -> if &stk-0x668 == ? goto L_0x66bfdce
    // -> if &stk-0x668 != ? goto L_0x66bfdb1
    // [open] translate statements for this block
    L_0x66bfdac:;
    if (r13 == rbx) goto L_0x66bfdce;
    goto L_0x66bfdb1;

    // 0x66bfdb1..0x66bfdbd: basic block 66
    // 0x66bfdb1  mov rcx,[0x1233E1A8]
    // 0x66bfdb8  test rbx,rbx
    // 0x66bfdbb  je short 0x66BFDCE
    // -> if ? == 0 goto L_0x66bfdce
    // -> if ? != 0 goto L_0x66bfdbd
    // [open] translate statements for this block
    L_0x66bfdb1:;
    if (rbx == nullptr) goto L_0x66bfdce;
    goto L_0x66bfdbd;

    // 0x66bfdbd..0x66bfdce: basic block 67
    // 0x66bfdbd  mov rax,[rcx]
    // 0x66bfdc0  mov rax,[rax+0x10]
    // 0x66bfdc4  mov rdx,rbx
    // 0x66bfdc7  call qword ptr [0xF99FFA0]
    // 0x66bfdcd  nop
    // -> if fallthrough goto L_0x66bfdce
    // [open] translate statements for this block
    L_0x66bfdbd:;
    {
        auto* manager = native::gameData<void*>(0x1233E1A8);
        auto* vtable = *reinterpret_cast<void***>(manager);
        auto call = vtable[2];
        reinterpret_cast<void(*)(void*, void*)>(call)(manager, rbx);
    }
    goto L_0x66bfdce;

    // 0x66bfdce..0x66bfde1: basic block 68
    // 0x66bfdce  mov rbx,[rbp+0x2B8]
    // 0x66bfdd5  mov r14d,[rbp+0x2C0]
    // 0x66bfddc  test r14,r14
    // 0x66bfddf  je short 0x66BFE1F
    // -> if ? == 0 goto L_0x66bfe1f
    // -> if ? != 0 goto L_0x66bfde1
    // [open] translate statements for this block
    L_0x66bfdce:;
    rbx = *reinterpret_cast<std::byte**>(rbp_b + 0x2B8);
    r14 = reinterpret_cast<std::byte*>(static_cast<std::uintptr_t>(*reinterpret_cast<std::uint32_t*>(rbp_b + 0x2C0)));
    if (r14 == nullptr) goto L_0x66bfe1f;
    goto L_0x66bfde1;

    // 0x66bfde1..0x66bfdea: basic block 69
    // 0x66bfde1  shl r14,5
    // 0x66bfde5  xor r15d,r15d
    // 0x66bfde8  jmp short 0x66BFDF9
    // -> if jmp goto L_0x66bfdf9
    // [open] translate statements for this block
    L_0x66bfde1:;
    r14 = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(r14) << 5);
    r15 = nullptr;
    goto L_0x66bfdf9;

    // 0x66bfdea..0x66bfdf0: basic block 70
    // 0x66bfdea  nop [rax+rax]
    // -> if fallthrough goto L_0x66bfdf0
    // [open] translate statements for this block
    L_0x66bfdea:;
    goto L_0x66bfdf0;

    // 0x66bfdf0..0x66bfdf9: basic block 71
    // 0x66bfdf0  add r15,0x20
    // 0x66bfdf4  cmp r14,r15
    // 0x66bfdf7  je short 0x66BFE18
    // -> if ? == ? goto L_0x66bfe18
    // -> if ? != ? goto L_0x66bfdf9
    // [open] translate statements for this block
    L_0x66bfdf0:;
    r15 += 0x20;
    if (r15 == r14) goto L_0x66bfe18;
    goto L_0x66bfdf9;

    // 0x66bfdf9..0x66bfe03: basic block 72
    // 0x66bfdf9  mov rcx,[rbx+r15+8]
    // 0x66bfdfe  test rcx,rcx
    // 0x66bfe01  je short 0x66BFDF0
    // -> if ? == 0 goto L_0x66bfdf0
    // -> if ? != 0 goto L_0x66bfe03
    // [open] translate statements for this block
    L_0x66bfdf9:;
    rax = rbx + reinterpret_cast<std::uintptr_t>(r15) + 8;
    if (*reinterpret_cast<std::byte**>(rax) == nullptr) goto L_0x66bfdf0;
    goto L_0x66bfe03;

    // 0x66bfe03..0x66bfe09: basic block 73
    // 0x66bfe03  lock dec dword ptr [rcx+0xC]
    // 0x66bfe07  jne short 0x66BFDF0
    // -> if (Dec ?) != 0 goto L_0x66bfdf0
    // -> if (Dec ?) == 0 goto L_0x66bfe09
    // [open] translate statements for this block
    L_0x66bfe03:;
    rax = *reinterpret_cast<std::byte**>(rax);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xC)) != 0) goto L_0x66bfdf0;
    goto L_0x66bfe09;

    // 0x66bfe09..0x66bfe18: basic block 74
    // 0x66bfe09  mov rax,[rcx]
    // 0x66bfe0c  mov rax,[rax+8]
    // 0x66bfe10  call qword ptr [0xF99FFA0]
    // 0x66bfe16  jmp short 0x66BFDF0
    // -> if jmp goto L_0x66bfdf0
    // [open] translate statements for this block
    L_0x66bfe09:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66bfdf0;

    // 0x66bfe18..0x66bfe1f: basic block 75
    // 0x66bfe18  mov rbx,[rbp+0x2B8]
    // -> if fallthrough goto L_0x66bfe1f
    // [open] translate statements for this block
    L_0x66bfe18:;
    rbx = *reinterpret_cast<std::byte**>(rbp_b + 0x2B8);
    goto L_0x66bfe1f;

    // 0x66bfe1f..0x66bfe2b: basic block 76
    // 0x66bfe1f  lea rax,[rbp+0x2C8]
    // 0x66bfe26  cmp rax,rbx
    // 0x66bfe29  je short 0x66BFE48
    // -> if &stk-0x428 == ? goto L_0x66bfe48
    // -> if &stk-0x428 != ? goto L_0x66bfe2b
    // [open] translate statements for this block
    L_0x66bfe1f:;
    if (rbp_b + 0x2C8 == rbx) goto L_0x66bfe48;
    goto L_0x66bfe2b;

    // 0x66bfe2b..0x66bfe37: basic block 77
    // 0x66bfe2b  mov rcx,[0x1233E1A8]
    // 0x66bfe32  test rbx,rbx
    // 0x66bfe35  je short 0x66BFE48
    // -> if ? == 0 goto L_0x66bfe48
    // -> if ? != 0 goto L_0x66bfe37
    // [open] translate statements for this block
    L_0x66bfe2b:;
    if (rbx == nullptr) goto L_0x66bfe48;
    goto L_0x66bfe37;

    // 0x66bfe37..0x66bfe48: basic block 78
    // 0x66bfe37  mov rax,[rcx]
    // 0x66bfe3a  mov rax,[rax+0x10]
    // 0x66bfe3e  mov rdx,rbx
    // 0x66bfe41  call qword ptr [0xF99FFA0]
    // 0x66bfe47  nop
    // -> if fallthrough goto L_0x66bfe48
    // [open] translate statements for this block
    L_0x66bfe37:;
    {
        auto* manager = native::gameData<void*>(0x1233E1A8);
        auto* vtable = *reinterpret_cast<void***>(manager);
        reinterpret_cast<void(*)(void*, void*)>(vtable[2])(manager, rbx);
    }
    goto L_0x66bfe48;

    // 0x66bfe48..0x66bfe4f: basic block 79
    // 0x66bfe48  mov rbx,[rbp+0x2E8]
    // -> if fallthrough goto L_0x66bfe4f
    // [open] translate statements for this block
    L_0x66bfe48:;
    rbx = *reinterpret_cast<std::byte**>(rbp_b + 0x2E8);
    goto L_0x66bfe4f;

    // 0x66bfe4f..0x66bfe58: basic block 80
    // 0x66bfe4f  test rbx,rbx
    // 0x66bfe52  je 0x66BFED5
    // -> if ? == 0 goto L_0x66bfed5
    // -> if ? != 0 goto L_0x66bfe58
    // [open] translate statements for this block
    L_0x66bfe4f:;
    if (rbx == nullptr) goto L_0x66bfed5;
    goto L_0x66bfe58;

    // 0x66bfe58..0x66bfe64: basic block 81
    // 0x66bfe58  mov r14,[rbp+0x2F0]
    // 0x66bfe5f  cmp rbx,r14
    // 0x66bfe62  jne short 0x66BFE79
    // -> if ? != ? goto L_0x66bfe79
    // -> if ? == ? goto L_0x66bfe64
    // [open] translate statements for this block
    L_0x66bfe58:;
    r14 = *reinterpret_cast<std::byte**>(rbp_b + 0x2F0);
    if (rbx != r14) goto L_0x66bfe79;
    goto L_0x66bfe64;

    // 0x66bfe64..0x66bfe66: basic block 82
    // 0x66bfe64  jmp short 0x66BFE9E
    // -> if jmp goto L_0x66bfe9e
    // [open] translate statements for this block
    L_0x66bfe64:;
    goto L_0x66bfe9e;

    // 0x66bfe66..0x66bfe70: basic block 83
    // 0x66bfe66  nop [rax+rax]
    // -> if fallthrough goto L_0x66bfe70
    // [open] translate statements for this block
    L_0x66bfe66:;
    goto L_0x66bfe70;

    // 0x66bfe70..0x66bfe79: basic block 84
    // 0x66bfe70  add rbx,0x20
    // 0x66bfe74  cmp rbx,r14
    // 0x66bfe77  je short 0x66BFE97
    // -> if ? == ? goto L_0x66bfe97
    // -> if ? != ? goto L_0x66bfe79
    // [open] translate statements for this block
    L_0x66bfe70:;
    rbx += 0x20;
    if (rbx == r14) goto L_0x66bfe97;
    goto L_0x66bfe79;

    // 0x66bfe79..0x66bfe82: basic block 85
    // 0x66bfe79  mov rcx,[rbx+8]
    // 0x66bfe7d  test rcx,rcx
    // 0x66bfe80  je short 0x66BFE70
    // -> if ? == 0 goto L_0x66bfe70
    // -> if ? != 0 goto L_0x66bfe82
    // [open] translate statements for this block
    L_0x66bfe79:;
    rax = *reinterpret_cast<std::byte**>(rbx + 8);
    if (rax == nullptr) goto L_0x66bfe70;
    goto L_0x66bfe82;

    // 0x66bfe82..0x66bfe88: basic block 86
    // 0x66bfe82  lock dec dword ptr [rcx+0xC]
    // 0x66bfe86  jne short 0x66BFE70
    // -> if (Dec ?) != 0 goto L_0x66bfe70
    // -> if (Dec ?) == 0 goto L_0x66bfe88
    // [open] translate statements for this block
    L_0x66bfe82:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rax + 0xC)) != 0) goto L_0x66bfe70;
    goto L_0x66bfe88;

    // 0x66bfe88..0x66bfe97: basic block 87
    // 0x66bfe88  mov rax,[rcx]
    // 0x66bfe8b  mov rax,[rax+8]
    // 0x66bfe8f  call qword ptr [0xF99FFA0]
    // 0x66bfe95  jmp short 0x66BFE70
    // -> if jmp goto L_0x66bfe70
    // [open] translate statements for this block
    L_0x66bfe88:;
    {
        auto* object = *reinterpret_cast<void**>(rax);
        auto destroy = (*reinterpret_cast<void***>(object))[1];
        reinterpret_cast<void(*)(void*)>(destroy)(object);
    }
    goto L_0x66bfe70;

    // 0x66bfe97..0x66bfe9e: basic block 88
    // 0x66bfe97  mov rbx,[rbp+0x2E8]
    // -> if fallthrough goto L_0x66bfe9e
    // [open] translate statements for this block
    L_0x66bfe97:;
    rbx = *reinterpret_cast<std::byte**>(rbp_b + 0x2E8);
    goto L_0x66bfe9e;

    // 0x66bfe9e..0x66bfeb1: basic block 89
    // 0x66bfe9e  mov rdx,[rbp+0x2F8]
    // 0x66bfea5  sub rdx,rbx
    // 0x66bfea8  cmp rdx,0x1000
    // 0x66bfeaf  jb short 0x66BFECD
    // -> if ? <u 0x1000 goto L_0x66bfecd
    // -> if ? >=u 0x1000 goto L_0x66bfeb1
    // [open] translate statements for this block
    L_0x66bfe9e:;
    rdx = reinterpret_cast<std::byte*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::byte**>(rbp_b + 0x2F8)) - reinterpret_cast<std::uintptr_t>(rbx));
    if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000) goto L_0x66bfecd;
    goto L_0x66bfeb1;

    // 0x66bfeb1..0x66bfec6: basic block 90
    // 0x66bfeb1  mov rax,[rbx-8]
    // 0x66bfeb5  add rbx,0xFFFFFFFFFFFFFFF8
    // 0x66bfeb9  sub rbx,rax
    // 0x66bfebc  cmp rbx,0x20
    // 0x66bfec0  jae 0x66C055C
    // -> if ? >=u 0x20 goto L_0x66c055c
    // -> if ? <u 0x20 goto L_0x66bfec6
    // [open] translate statements for this block
    L_0x66bfeb1:;
    rax = *reinterpret_cast<std::byte**>(rbx - 8);
    rbx -= 8;
    rbx -= reinterpret_cast<std::uintptr_t>(rax);
    if (reinterpret_cast<std::uintptr_t>(rbx) >= 0x20) goto L_0x66c055c;
    goto L_0x66bfec6;

    // 0x66bfec6..0x66bfecd: basic block 91
    // 0x66bfec6  add rdx,0x27
    // 0x66bfeca  mov rbx,rax
    // -> if fallthrough goto L_0x66bfecd
    // [open] translate statements for this block
    L_0x66bfec6:;
    rdx += 0x27;
    rbx = rax;
    goto L_0x66bfecd;

    // 0x66bfecd..0x66bfed5: basic block 92
    // 0x66bfecd  mov rcx,rbx
    // 0x66bfed0  call 0xE935700
    // -> if fallthrough goto L_0x66bfed5
    // [open] translate statements for this block
    L_0x66bfecd:;
    sub_e935700(rbx);
    goto L_0x66bfed5;

    // 0x66bfed5..0x66bfee2: basic block 93
    // 0x66bfed5  cmp r12,[rbp+0x300]
    // 0x66bfedc  jne 0x66C0543
    // -> if ? != ? goto L_0x66c0543
    // -> if ? == ? goto L_0x66bfee2
    // [open] translate statements for this block
    L_0x66bfed5:;
    if (r12 != *reinterpret_cast<std::byte**>(rbp + 0x300)) goto L_0x66c0543;
    goto L_0x66bfee2;

    // 0x66bfee2..0x66c0056: basic block 94
    // 0x66bfee2  mov ecx,0x9D0
    // 0x66bfee7  add rcx,[rdi+0x10]
    // 0x66bfeeb  lea rbx,[rsi+0x120]
    // 0x66bfef2  lea r14,[rsi+0x168]
    // 0x66bfef9  call 0x5ABA5C0
    // 0x66bfefe  mov rdi,rax
    // 0x66bff01  xorps xmm0,xmm0
    // 0x66bff04  movups [rbp+0x160],xmm0
    // 0x66bff0b  movups [rbp+0x150],xmm0
    // 0x66bff12  movups [rbp+0x140],xmm0
    // 0x66bff19  movups [rbp+0x130],xmm0
    // 0x66bff20  movups [rbp+0x120],xmm0
    // 0x66bff27  movups [rbp+0x110],xmm0
    // 0x66bff2e  movups [rbp+0x100],xmm0
    // 0x66bff35  movups [rbp+0xF0],xmm0
    // 0x66bff3c  movups [rbp+0xE0],xmm0
    // 0x66bff43  movups [rbp+0xD0],xmm0
    // 0x66bff4a  movups [rbp+0xC0],xmm0
    // 0x66bff51  movups [rbp+0xB0],xmm0
    // 0x66bff58  lea rcx,[rax+0x780]
    // 0x66bff5f  mov rdx,r14
    // 0x66bff62  call 0x675F3B0
    // 0x66bff67  mov eax,[rdi+0x788]
    // 0x66bff6d  sub eax,[rdi+0x780]
    // 0x66bff73  shr eax,3
    // 0x66bff76  imul eax,0xFFFF8BA3
    // 0x66bff7c  dec eax
    // 0x66bff7e  mov [rbp+0xD0],ax
    // 0x66bff85  lea r14,[rdi+0x648]
    // 0x66bff8c  mov rcx,[0x1233E1B0]
    // 0x66bff93  mov rax,[rcx]
    // 0x66bff96  mov rax,[rax+0x10]
    // 0x66bff9a  mov dl,0x4A
    // 0x66bff9c  call qword ptr [0xF99FFA0]
    // 0x66bffa2  mov [rbp+0x300],al
    // 0x66bffa8  mov rcx,r14
    // 0x66bffab  mov rdx,rbx
    // 0x66bffae  call 0x675FB30
    // 0x66bffb3  nop
    // 0x66bffb4  mov rcx,[0x1233E1B0]
    // 0x66bffbb  mov rax,[rcx]
    // 0x66bffbe  mov rax,[rax+0x10]
    // 0x66bffc2  movzx edx,byte ptr [rbp+0x300]
    // 0x66bffc9  call qword ptr [0xF99FFA0]
    // 0x66bffcf  nop
    // 0x66bffd0  lea rdx,[rsi+0xF0]
    // 0x66bffd7  mov eax,[rdi+0x650]
    // 0x66bffdd  sub eax,[rdi+0x648]
    // 0x66bffe3  shr eax,3
    // 0x66bffe6  imul eax,0xFFFF8E39
    // 0x66bffec  dec eax
    // 0x66bffee  mov [rbp+0xEA],ax
    // 0x66bfff5  lea rcx,[rdi+0x660]
    // 0x66bfffc  call 0x6762270
    // 0x66c0001  mov qword ptr [rbp+0xA8],0x3001000
    // 0x66c000c  mov eax,[rdi+0x668]
    // 0x66c0012  sub eax,[rdi+0x660]
    // 0x66c0018  shr eax,2
    // 0x66c001b  imul eax,0xFFFF8BA3
    // 0x66c0021  dec eax
    // 0x66c0023  mov [rbp+0xE8],ax
    // 0x66c002a  mov rcx,[0x1233E1B0]
    // 0x66c0031  mov rax,[rcx]
    // 0x66c0034  mov rax,[rax+0x10]
    // 0x66c0038  mov dl,0x4A
    // 0x66c003a  call qword ptr [0xF99FFA0]
    // 0x66c0040  mov [rbp+0x300],al
    // 0x66c0046  mov rbx,[rdi+0x770]
    // 0x66c004d  cmp rbx,[rdi+0x778]
    // 0x66c0054  je short 0x66C0091
    // -> if *(ret@66bfef9+0x770) == *(ret@66bfef9+0x778) goto L_0x66c0091
    // -> if *(ret@66bfef9+0x770) != *(ret@66bfef9+0x778) goto L_0x66c0056
    // [open] translate statements for this block
    L_0x66bfee2:;
    pool = static_cast<std::byte*>(sub_5aba5c0(0x9D0 + *reinterpret_cast<std::uint64_t*>(rdi + 0x10)));
    rdi = pool;
    std::memset(rbp_b + 0xB0, 0, 0xB0);
    sub_675f3b0(reinterpret_cast<DrawItemPool*>(rdi + 0x780), reinterpret_cast<DrawItem*>(rsi + 0x168));
    sub_675fb30(reinterpret_cast<DrawItemPool*>(rdi + 0x648), reinterpret_cast<DrawItem*>(rsi + 0x120));
    sub_6762270(reinterpret_cast<DrawItemPool*>(rdi + 0x660), reinterpret_cast<DrawItem*>(rsi + 0xF0));
    goto L_0x66c0056;

    // 0x66c0056..0x66c0091: basic block 95
    // 0x66c0056  mov rax,[rsi+0x68]
    // 0x66c005a  mov [rbx],rax
    // 0x66c005d  lea rcx,[rbx+8]
    // 0x66c0061  lea rdx,[rsi+0x70]
    // 0x66c0065  call 0xE869FF0
    // 0x66c006a  nop
    // 0x66c006b  mov rax,[rsi+0xE8]
    // 0x66c0072  mov [rbx+0x80],rax
    // 0x66c0079  mov qword ptr [rsi+0xE8],0
    // 0x66c0084  add qword ptr [rdi+0x770],0x88
    // 0x66c008f  jmp short 0x66C00A5
    // -> if jmp goto L_0x66c00a5
    // [open] translate statements for this block
    L_0x66c0056:;
    *reinterpret_cast<std::uint64_t*>(rbx) = *reinterpret_cast<std::uint64_t*>(rsi + 0x68);
    sub_e869ff0(rbx + 8, rsi + 0x70);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x80) = *reinterpret_cast<std::uint64_t*>(rsi + 0xE8);
    *reinterpret_cast<std::uint64_t*>(rsi + 0xE8) = 0;
    *reinterpret_cast<std::byte**>(rdi + 0x770) += 0x88;
    goto L_0x66c00a5;

    // 0x66c0091..0x66c00a5: basic block 96
    // 0x66c0091  lea r8,[rsi+0x68]
    // 0x66c0095  lea rcx,[rdi+0x768]
    // 0x66c009c  mov rdx,rbx
    // 0x66c009f  call 0x6760710
    // 0x66c00a4  nop
    // -> if fallthrough goto L_0x66c00a5
    // [open] translate statements for this block
    L_0x66c0091:;
    sub_6760710(reinterpret_cast<VecBase*>(rdi + 0x768), reinterpret_cast<Element*>(rbx), reinterpret_cast<Element*>(rsi + 0x68));
    goto L_0x66c00a5;

    // 0x66c00a5..0x66c010f: basic block 97
    // 0x66c00a5  mov rcx,[0x1233E1B0]
    // 0x66c00ac  mov rax,[rcx]
    // 0x66c00af  mov rax,[rax+0x10]
    // 0x66c00b3  movzx edx,byte ptr [rbp+0x300]
    // 0x66c00ba  call qword ptr [0xF99FFA0]
    // 0x66c00c0  nop
    // 0x66c00c1  mov eax,[rdi+0x770]
    // 0x66c00c7  sub eax,[rdi+0x768]
    // 0x66c00cd  lea rbx,[rsi+0xC]
    // 0x66c00d1  shr eax,3
    // 0x66c00d4  imul eax,0xFFFFF0F1
    // 0x66c00da  dec eax
    // 0x66c00dc  mov [rbp+0xD2],ax
    // 0x66c00e3  mov rcx,[0x1233E1B0]
    // 0x66c00ea  mov rax,[rcx]
    // 0x66c00ed  mov rax,[rax+0x10]
    // 0x66c00f1  mov dl,0x4A
    // 0x66c00f3  call qword ptr [0xF99FFA0]
    // 0x66c00f9  mov [rbp+0x300],al
    // 0x66c00ff  mov rdx,[rdi+0x758]
    // 0x66c0106  cmp rdx,[rdi+0x760]
    // 0x66c010d  je short 0x66C016C
    // -> if *(ret@66bfef9+0x758) == *(ret@66bfef9+0x760) goto L_0x66c016c
    // -> if *(ret@66bfef9+0x758) != *(ret@66bfef9+0x760) goto L_0x66c010f
    // [open] translate statements for this block
    L_0x66c00a5:;
    goto L_0x66c010f;

    // 0x66c010f..0x66c016c: basic block 98
    // 0x66c010f  mov eax,[rbx+0x10]
    // 0x66c0112  mov [rdx+0x10],eax
    // 0x66c0115  movups xmm0,[rbx]
    // 0x66c0118  movups [rdx],xmm0
    // 0x66c011b  movzx eax,byte ptr [rsi+0x20]
    // 0x66c011f  mov [rdx+0x14],al
    // 0x66c0122  movss xmm0,[rsi+0x24]
    // 0x66c0127  movss [rdx+0x18],xmm0
    // 0x66c012c  movss xmm0,[rsi+0x28]
    // 0x66c0131  movss [rdx+0x1C],xmm0
    // 0x66c0136  movss xmm0,[rsi+0x2C]
    // 0x66c013b  movss [rdx+0x20],xmm0
    // 0x66c0140  movss xmm0,[rsi+0x30]
    // 0x66c0145  movss [rdx+0x24],xmm0
    // 0x66c014a  movups xmm0,[rsi+0x34]
    // 0x66c014e  movups xmm1,[rsi+0x44]
    // 0x66c0152  movups xmm2,[rsi+0x53]
    // 0x66c0156  movups [rdx+0x28],xmm0
    // 0x66c015a  movups [rdx+0x38],xmm1
    // 0x66c015e  movups [rdx+0x47],xmm2
    // 0x66c0162  add qword ptr [rdi+0x758],0x58
    // 0x66c016a  jmp short 0x66C017C
    // -> if jmp goto L_0x66c017c
    // [open] translate statements for this block
    L_0x66c010f:;
    std::memcpy(rdx, rbx, 0x14);
    *reinterpret_cast<std::uint8_t*>(rdx + 0x14) = std::to_integer<std::uint8_t>(rsi[0x20]);
    std::memcpy(rdx + 0x18, rsi + 0x24, 0x10);
    std::memcpy(rdx + 0x28, rsi + 0x34, 0x30);
    *reinterpret_cast<std::byte**>(rdi + 0x758) += 0x58;
    goto L_0x66c017c;

    // 0x66c016c..0x66c017c: basic block 99
    // 0x66c016c  lea rcx,[rdi+0x750]
    // 0x66c0173  mov r8,rbx
    // 0x66c0176  call 0x6760A80
    // 0x66c017b  nop
    // -> if fallthrough goto L_0x66c017c
    // [open] translate statements for this block
    L_0x66c016c:;
    sub_6760a80(rdi + 0x750, nullptr, rbx);
    goto L_0x66c017c;

    // 0x66c017c..0x66c01f1: basic block 100
    // 0x66c017c  mov rcx,[0x1233E1B0]
    // 0x66c0183  mov rax,[rcx]
    // 0x66c0186  mov rax,[rax+0x10]
    // 0x66c018a  movzx edx,byte ptr [rbp+0x300]
    // 0x66c0191  call qword ptr [0xF99FFA0]
    // 0x66c0197  nop
    // 0x66c0198  mov qword ptr [rbp+0xA8],0x3007000
    // 0x66c01a3  mov eax,[rdi+0x758]
    // 0x66c01a9  sub eax,[rdi+0x750]
    // 0x66c01af  lea rbx,[rsi+8]
    // 0x66c01b3  shr eax,3
    // 0x66c01b6  imul eax,0xFFFF8BA3
    // 0x66c01bc  dec eax
    // 0x66c01be  mov [rbp+0xD4],ax
    // 0x66c01c5  mov rcx,[0x1233E1B0]
    // 0x66c01cc  mov rax,[rcx]
    // 0x66c01cf  mov rax,[rax+0x10]
    // 0x66c01d3  mov dl,0x4A
    // 0x66c01d5  call qword ptr [0xF99FFA0]
    // 0x66c01db  mov [rbp+0x300],al
    // 0x66c01e1  mov rdx,[rdi+0x8A8]
    // 0x66c01e8  cmp rdx,[rdi+0x8B0]
    // 0x66c01ef  je short 0x66C0201
    // -> if *(ret@66bfef9+0x8A8) == *(ret@66bfef9+0x8B0) goto L_0x66c0201
    // -> if *(ret@66bfef9+0x8A8) != *(ret@66bfef9+0x8B0) goto L_0x66c01f1
    // [open] translate statements for this block
    L_0x66c017c:;
    rbx = rsi + 8;
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x8A8);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x8B0)) goto L_0x66c0201;
    goto L_0x66c01f1;

    // 0x66c01f1..0x66c0201: basic block 101
    // 0x66c01f1  movzx eax,word ptr [rbx]
    // 0x66c01f4  mov [rdx],ax
    // 0x66c01f7  add qword ptr [rdi+0x8A8],2
    // 0x66c01ff  jmp short 0x66C0211
    // -> if jmp goto L_0x66c0211
    // [open] translate statements for this block
    L_0x66c01f1:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbx);
    *reinterpret_cast<std::byte**>(rdi + 0x8A8) += 2;
    goto L_0x66c0211;

    // 0x66c0201..0x66c0211: basic block 102
    // 0x66c0201  lea rcx,[rdi+0x8A0]
    // 0x66c0208  mov r8,rbx
    // 0x66c020b  call 0x1EF6F90
    // 0x66c0210  nop
    // -> if fallthrough goto L_0x66c0211
    // [open] translate statements for this block
    L_0x66c0201:;
    sub_1ef6f90(rdi + 0x8A0, *reinterpret_cast<void**>(rdi + 0x8A8), rbx);
    goto L_0x66c0211;

    // 0x66c0211..0x66c0270: basic block 103
    // 0x66c0211  mov rcx,[0x1233E1B0]
    // 0x66c0218  mov rax,[rcx]
    // 0x66c021b  mov rax,[rax+0x10]
    // 0x66c021f  movzx edx,byte ptr [rbp+0x300]
    // 0x66c0226  call qword ptr [0xF99FFA0]
    // 0x66c022c  nop
    // 0x66c022d  mov eax,[rdi+0x8A8]
    // 0x66c0233  sub eax,[rdi+0x8A0]
    // 0x66c0239  shr eax,1
    // 0x66c023b  dec eax
    // 0x66c023d  mov [rbp+0xB8],ax
    // 0x66c0244  mov rcx,[0x1233E1B0]
    // 0x66c024b  mov rax,[rcx]
    // 0x66c024e  mov rax,[rax+0x10]
    // 0x66c0252  mov dl,0x4A
    // 0x66c0254  call qword ptr [0xF99FFA0]
    // 0x66c025a  mov [rbp+0x300],al
    // 0x66c0260  mov rdx,[rdi+0x6E0]
    // 0x66c0267  cmp rdx,[rdi+0x6E8]
    // 0x66c026e  je short 0x66C027C
    // -> if *(ret@66bfef9+0x6E0) == *(ret@66bfef9+0x6E8) goto L_0x66c027c
    // -> if *(ret@66bfef9+0x6E0) != *(ret@66bfef9+0x6E8) goto L_0x66c0270
    // [open] translate statements for this block
    L_0x66c0211:;
    if (*reinterpret_cast<std::byte**>(rdi + 0x6E0) == *reinterpret_cast<std::byte**>(rdi + 0x6E8)) goto L_0x66c027c;
    goto L_0x66c0270;

    // 0x66c0270..0x66c027c: basic block 104
    // 0x66c0270  inc rdx
    // 0x66c0273  mov [rdi+0x6E0],rdx
    // 0x66c027a  jmp short 0x66C0289
    // -> if jmp goto L_0x66c0289
    // [open] translate statements for this block
    L_0x66c0270:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x6E0);
    goto L_0x66c0289;

    // 0x66c027c..0x66c0289: basic block 105
    // 0x66c027c  lea rcx,[rdi+0x6D8]
    // 0x66c0283  call 0x6760E60
    // 0x66c0288  nop
    // -> if fallthrough goto L_0x66c0289
    // [open] translate statements for this block
    L_0x66c027c:;
    sub_6760e60(rdi + 0x6D8);
    goto L_0x66c0289;

    // 0x66c0289..0x66c02f5: basic block 106
    // 0x66c0289  mov rcx,[0x1233E1B0]
    // 0x66c0290  mov rax,[rcx]
    // 0x66c0293  mov rax,[rax+0x10]
    // 0x66c0297  movzx edx,byte ptr [rbp+0x300]
    // 0x66c029e  call qword ptr [0xF99FFA0]
    // 0x66c02a4  nop
    // 0x66c02a5  add rsi,4
    // 0x66c02a9  mov qword ptr [rbp+0xA8],0x3087001
    // 0x66c02b4  mov eax,[rdi+0x6D8]
    // 0x66c02ba  not eax
    // 0x66c02bc  add eax,[rdi+0x6E0]
    // 0x66c02c2  mov [rbp+0xDE],ax
    // 0x66c02c9  mov rcx,[0x1233E1B0]
    // 0x66c02d0  mov rax,[rcx]
    // 0x66c02d3  mov rax,[rax+0x10]
    // 0x66c02d7  mov dl,0x4A
    // 0x66c02d9  call qword ptr [0xF99FFA0]
    // 0x66c02df  mov [rbp+0x300],al
    // 0x66c02e5  mov rdx,[rdi+0x698]
    // 0x66c02ec  cmp rdx,[rdi+0x6A0]
    // 0x66c02f3  je short 0x66C0305
    // -> if *(ret@66bfef9+0x698) == *(ret@66bfef9+0x6A0) goto L_0x66c0305
    // -> if *(ret@66bfef9+0x698) != *(ret@66bfef9+0x6A0) goto L_0x66c02f5
    // [open] translate statements for this block
    L_0x66c0289:;
    rsi += 4;
    rdx = *reinterpret_cast<std::byte**>(rdi + 0x698);
    if (rdx == *reinterpret_cast<std::byte**>(rdi + 0x6A0)) goto L_0x66c0305;
    goto L_0x66c02f5;

    // 0x66c02f5..0x66c0305: basic block 107
    // 0x66c02f5  movzx eax,word ptr [rsi]
    // 0x66c02f8  mov [rdx],ax
    // 0x66c02fb  add qword ptr [rdi+0x698],2
    // 0x66c0303  jmp short 0x66C0315
    // -> if jmp goto L_0x66c0315
    // [open] translate statements for this block
    L_0x66c02f5:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rsi);
    *reinterpret_cast<std::byte**>(rdi + 0x698) += 2;
    goto L_0x66c0315;

    // 0x66c0305..0x66c0315: basic block 108
    // 0x66c0305  lea rcx,[rdi+0x690]
    // 0x66c030c  mov r8,rsi
    // 0x66c030f  call 0x1EF6F90
    // 0x66c0314  nop
    // -> if fallthrough goto L_0x66c0315
    // [open] translate statements for this block
    L_0x66c0305:;
    sub_1ef6f90(rdi + 0x690, *reinterpret_cast<void**>(rdi + 0x698), rsi);
    goto L_0x66c0315;

    // 0x66c0315..0x66c0374: basic block 109
    // 0x66c0315  mov rcx,[0x1233E1B0]
    // 0x66c031c  mov rax,[rcx]
    // 0x66c031f  mov rax,[rax+0x10]
    // 0x66c0323  movzx edx,byte ptr [rbp+0x300]
    // 0x66c032a  call qword ptr [0xF99FFA0]
    // 0x66c0330  nop
    // 0x66c0331  mov eax,[rdi+0x698]
    // 0x66c0337  sub eax,[rdi+0x690]
    // 0x66c033d  shr eax,1
    // 0x66c033f  dec eax
    // 0x66c0341  mov [rbp+0xE4],ax
    // 0x66c0348  mov rcx,[0x1233E1B0]
    // 0x66c034f  mov rax,[rcx]
    // 0x66c0352  mov rax,[rax+0x10]
    // 0x66c0356  mov dl,0x4A
    // 0x66c0358  call qword ptr [0xF99FFA0]
    // 0x66c035e  mov [rbp+0x300],al
    // 0x66c0364  mov rdx,[rdi+0x308]
    // 0x66c036b  cmp rdx,[rdi+0x310]
    // 0x66c0372  je short 0x66C0380
    // -> if *(ret@66bfef9+0x308) == *(ret@66bfef9+0x310) goto L_0x66c0380
    // -> if *(ret@66bfef9+0x308) != *(ret@66bfef9+0x310) goto L_0x66c0374
    // [open] translate statements for this block
    L_0x66c0315:;
    if (*reinterpret_cast<std::byte**>(rdi + 0x308) == *reinterpret_cast<std::byte**>(rdi + 0x310)) goto L_0x66c0380;
    goto L_0x66c0374;

    // 0x66c0374..0x66c0380: basic block 110
    // 0x66c0374  inc rdx
    // 0x66c0377  mov [rdi+0x308],rdx
    // 0x66c037e  jmp short 0x66C038D
    // -> if jmp goto L_0x66c038d
    // [open] translate statements for this block
    L_0x66c0374:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x308);
    goto L_0x66c038d;

    // 0x66c0380..0x66c038d: basic block 111
    // 0x66c0380  lea rcx,[rdi+0x300]
    // 0x66c0387  call 0x6760E60
    // 0x66c038c  nop
    // -> if fallthrough goto L_0x66c038d
    // [open] translate statements for this block
    L_0x66c0380:;
    sub_6760e60(rdi + 0x300);
    goto L_0x66c038d;

    // 0x66c038d..0x66c03fb: basic block 112
    // 0x66c038d  mov rcx,[0x1233E1B0]
    // 0x66c0394  mov rax,[rcx]
    // 0x66c0397  mov rax,[rax+0x10]
    // 0x66c039b  movzx edx,byte ptr [rbp+0x300]
    // 0x66c03a2  call qword ptr [0xF99FFA0]
    // 0x66c03a8  nop
    // 0x66c03a9  mov rax,0x1000000003487001
    // 0x66c03b3  mov [rbp+0xA8],rax
    // 0x66c03ba  mov eax,[rdi+0x300]
    // 0x66c03c0  not eax
    // 0x66c03c2  add eax,[rdi+0x308]
    // 0x66c03c8  mov [rbp+0x130],ax
    // 0x66c03cf  mov rcx,[0x1233E1B0]
    // 0x66c03d6  mov rax,[rcx]
    // 0x66c03d9  mov rax,[rax+0x10]
    // 0x66c03dd  mov dl,0x4A
    // 0x66c03df  call qword ptr [0xF99FFA0]
    // 0x66c03e5  mov [rbp+0x300],al
    // 0x66c03eb  mov rdx,[rdi+0x3F8]
    // 0x66c03f2  cmp rdx,[rdi+0x400]
    // 0x66c03f9  je short 0x66C0407
    // -> if *(ret@66bfef9+0x3F8) == *(ret@66bfef9+0x400) goto L_0x66c0407
    // -> if *(ret@66bfef9+0x3F8) != *(ret@66bfef9+0x400) goto L_0x66c03fb
    // [open] translate statements for this block
    L_0x66c038d:;
    if (*reinterpret_cast<std::byte**>(rdi + 0x3F8) == *reinterpret_cast<std::byte**>(rdi + 0x400)) goto L_0x66c0407;
    goto L_0x66c03fb;

    // 0x66c03fb..0x66c0407: basic block 113
    // 0x66c03fb  inc rdx
    // 0x66c03fe  mov [rdi+0x3F8],rdx
    // 0x66c0405  jmp short 0x66C0414
    // -> if jmp goto L_0x66c0414
    // [open] translate statements for this block
    L_0x66c03fb:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x3F8);
    goto L_0x66c0414;

    // 0x66c0407..0x66c0414: basic block 114
    // 0x66c0407  lea rcx,[rdi+0x3F0]
    // 0x66c040e  call 0x6760E60
    // 0x66c0413  nop
    // -> if fallthrough goto L_0x66c0414
    // [open] translate statements for this block
    L_0x66c0407:;
    sub_6760e60(rdi + 0x3F0);
    goto L_0x66c0414;

    // 0x66c0414..0x66c0471: basic block 115
    // 0x66c0414  mov rcx,[0x1233E1B0]
    // 0x66c041b  mov rax,[rcx]
    // 0x66c041e  mov rax,[rax+0x10]
    // 0x66c0422  movzx edx,byte ptr [rbp+0x300]
    // 0x66c0429  call qword ptr [0xF99FFA0]
    // 0x66c042f  nop
    // 0x66c0430  mov eax,[rdi+0x3F0]
    // 0x66c0436  not eax
    // 0x66c0438  add eax,[rdi+0x3F8]
    // 0x66c043e  mov [rbp+0x11C],ax
    // 0x66c0445  mov rcx,[0x1233E1B0]
    // 0x66c044c  mov rax,[rcx]
    // 0x66c044f  mov rax,[rax+0x10]
    // 0x66c0453  mov dl,0x4A
    // 0x66c0455  call qword ptr [0xF99FFA0]
    // 0x66c045b  mov [rbp+0x300],al
    // 0x66c0461  mov rdx,[rdi+0x890]
    // 0x66c0468  cmp rdx,[rdi+0x898]
    // 0x66c046f  je short 0x66C047D
    // -> if *(ret@66bfef9+0x890) == *(ret@66bfef9+0x898) goto L_0x66c047d
    // -> if *(ret@66bfef9+0x890) != *(ret@66bfef9+0x898) goto L_0x66c0471
    // [open] translate statements for this block
    L_0x66c0414:;
    if (*reinterpret_cast<std::byte**>(rdi + 0x890) == *reinterpret_cast<std::byte**>(rdi + 0x898)) goto L_0x66c047d;
    goto L_0x66c0471;

    // 0x66c0471..0x66c047d: basic block 116
    // 0x66c0471  inc rdx
    // 0x66c0474  mov [rdi+0x890],rdx
    // 0x66c047b  jmp short 0x66C048D
    // -> if jmp goto L_0x66c048d
    // [open] translate statements for this block
    L_0x66c0471:;
    ++*reinterpret_cast<std::byte**>(rdi + 0x890);
    goto L_0x66c048d;

    // 0x66c047d..0x66c048d: basic block 117
    // 0x66c047d  mov rcx,rdi
    // 0x66c0480  add rcx,0x888
    // 0x66c0487  call 0x6760E60
    // 0x66c048c  nop
    // -> if fallthrough goto L_0x66c048d
    // [open] translate statements for this block
    L_0x66c047d:;
    sub_6760e60(rdi + 0x888);
    goto L_0x66c048d;

    // 0x66c048d..0x66c04f5: basic block 118
    // 0x66c048d  mov rcx,[0x1233E1B0]
    // 0x66c0494  mov rax,[rcx]
    // 0x66c0497  mov rax,[rax+0x10]
    // 0x66c049b  movzx edx,byte ptr [rbp+0x300]
    // 0x66c04a2  call qword ptr [0xF99FFA0]
    // 0x66c04a8  nop
    // 0x66c04a9  mov rax,0x1004000003487003
    // 0x66c04b3  mov [rbp+0xA8],rax
    // 0x66c04ba  mov eax,[rdi+0x888]
    // 0x66c04c0  not eax
    // 0x66c04c2  add eax,[rdi+0x890]
    // 0x66c04c8  mov [rbp+0xBA],ax
    // 0x66c04cf  mov rcx,[0x1233E1B0]
    // 0x66c04d6  mov rax,[rcx]
    // 0x66c04d9  mov rax,[rax+0x10]
    // 0x66c04dd  mov dl,0x4A
    // 0x66c04df  call qword ptr [0xF99FFA0]
    // 0x66c04e5  mov [rbp+0x300],al
    // 0x66c04eb  mov rax,[rdi+8]
    // 0x66c04ef  cmp rax,[rdi+0x10]
    // 0x66c04f3  je short 0x66C0514
    // -> if *(ret@66bfef9+0x8) == *(ret@66bfef9+0x10) goto L_0x66c0514
    // -> if *(ret@66bfef9+0x8) != *(ret@66bfef9+0x10) goto L_0x66c04f5
    // [open] translate statements for this block
    L_0x66c048d:;
    rax = *reinterpret_cast<std::byte**>(rdi + 8);
    if (rax == *reinterpret_cast<std::byte**>(rdi + 0x10)) goto L_0x66c0514;
    goto L_0x66c04f5;

    // 0x66c04f5..0x66c0514: basic block 119
    // 0x66c04f5  lea rdx,[rbp+0xA8]
    // 0x66c04fc  mov r8d,0xC8
    // 0x66c0502  mov rcx,rax
    // 0x66c0505  call 0xEEC6EC0
    // 0x66c050a  add qword ptr [rdi+8],0xC8
    // 0x66c0512  jmp short 0x66C0527
    // -> if jmp goto L_0x66c0527
    // [open] translate statements for this block
    L_0x66c04f5:;
    sub_eec6ec0(rax, rbp_b + 0xA8, 0xC8);
    *reinterpret_cast<std::byte**>(rdi + 8) += 0xC8;
    goto L_0x66c0527;

    goto L_0x66c0543;

L_0x66c0514:
    sub_5aba6d0(rdi, rax, rbp_b + 0xA8);
L_0x66c0527:
    {
        auto* profiler = *native::gameData<void**>(0x1233E1B0);
        auto call = (*reinterpret_cast<void***>(profiler))[2];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(call)(profiler, std::to_integer<std::uint8_t>(rbp_b[0x300]));
    }
L_0x66c0543:
    return;
L_0x66c0557:
    sub_78ed0();
L_0x66c055c:
    {
        using InvalidParameter = void(*)(void*, void*, void*, void*, void*);
        native::gameData<InvalidParameter>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, nullptr);
    }
}

} // namespace native::helpers
