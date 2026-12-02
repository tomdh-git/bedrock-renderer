// LIFT 0x566a880 size 0x47b 1.26.62.01 sub_566a880
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_566a880.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::helpers {

// Direct game callees. The testing DLL dispatches each name into the game image;
// the argument list mirrors the registers the listing sets up at every call site.
extern "C" void sub_568ad40(void* dest_string, const void* length_and_data);
extern "C" void sub_76a8a0(void* dest_string, const void* source_string);
extern "C" void sub_5699580(void* frame_graph, const void* pass_args, std::uint64_t flag);
extern "C" void sub_e935700(void* block, std::uint64_t size, void* base, std::uint64_t extra);

LIFT_FN(sub_566a880, "sub_566a880", 0x566a880, sub_566a880, nullptr);

// Verbatim call instructions from the disassembly of [0x566a880, 0x566acfb).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x566a8e4  call 0x568AD40
0x566a97d  call 0x76A8A0
0x566aaaf  call qword ptr [0xF99FFA0]
0x566aad2  call qword ptr [0xF99FFA0]
0x566ab2d  call 0x5699580
0x566ab6d  call 0xE935700
0x566ab9c  call qword ptr [0xF99FFA0]
0x566abe4  call 0xE935700
0x566ac16  call qword ptr [0xF99FFA0]
0x566ac67  call 0xE935700
0x566acc5  call 0xE935700
0x566acf4  call qword ptr [0xF9A8C78]
#endif

namespace {
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u64 = std::uint64_t;

template <class T>
inline T load(const u8* base, std::ptrdiff_t off) {
    T v;
    std::memcpy(&v, base + off, sizeof(T));
    return v;
}

template <class T>
inline void store(u8* base, std::ptrdiff_t off, T v) {
    std::memcpy(base + off, &v, sizeof(T));
}

inline void copy16(u8* dst, const u8* src) {
    std::memcpy(dst, src, 16);
}
} // namespace

// The exe builds one stack aggregate for the pass description and moves two
// std::string temporaries and one in-place callable into it. frame emulates that
// area; rbp is the exe frame pointer (rsp + 0x80) so every [rbp+/-off] maps 1:1.
void sub_566a880(void* frame_graph, const void* name_string, void* pass_owner, const sub_566a880_r9* desc) {
    alignas(16) u8 frame[0x300];
    u8* const rbp = frame + 0x100;

    u64 rax = 0, rbx = reinterpret_cast<u64>(name_string), rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    u64 rdi = reinterpret_cast<u64>(desc), rsi = reinterpret_cast<u64>(frame_graph);
    u64 r14 = reinterpret_cast<u64>(pass_owner), r15 = 0, vtable = 0;
    float xmm6 = 0.0f;
    alignas(16) u8 xmm0[16], xmm1[16];

    // 0x566a880..0x566a8ce: basic block 0
    xmm6 = load<float>(reinterpret_cast<const u8*>(rdi), 0x8);
    r15 = load<u8>(reinterpret_cast<const u8*>(rdi), 0xC);
    rax = load<u64>(reinterpret_cast<const u8*>(rbx), 0x10);
    if (load<u64>(reinterpret_cast<const u8*>(rbx), 0x18) < 0x10) goto L_0x566a8d1;

    // 0x566a8ce..0x566a8d1: basic block 1
    rcx = load<u64>(reinterpret_cast<const u8*>(rbx), 0x0);

L_0x566a8d1:
    // 0x566a8d1..0x566aa9a: basic block 2
    store<u64>(rbp, 0x60, rcx);
    store<u64>(rbp, 0x68, rax);
    sub_568ad40(rbp + 0x188, rbp + 0x60);
    copy16(xmm0, rbp + 0x188);
    copy16(xmm1, rbp + 0x198);
    copy16(rbp + 0x120, xmm1);
    copy16(rbp + 0x110, xmm0);
    store<u64>(rbp, 0x198, 0);
    store<u64>(rbp, 0x1A0, 0xF);
    store<u8>(rbp, 0x188, 0);
    store<u64>(rbp, 0x130, r14);
    store<u16>(rbp, 0x138, 6);
    r14 = reinterpret_cast<u64>(rbp + 0x140);
    vtable = reinterpret_cast<u64>(reinterpret_cast<const void*>(native::imageBase())) + 0xF25C9E0;
    store<u64>(rbp, 0x140, vtable);
    store<float>(rbp, 0x148, xmm6);
    store<u8>(rbp, 0x14C, static_cast<u8>(r15));
    store<u64>(rbp, 0x158, 0);
    store<u64>(rbp, 0x168, 0);
    store<u64>(rbp, 0x178, r14);
    sub_76a8a0(rbp + 0xE0, reinterpret_cast<const void*>(rbx));
    rax = reinterpret_cast<u64>(rbp + 0x130);
    rbx = load<u64>(rbp, 0xE0);
    rcx = load<u64>(rbp, 0xE8);
    rdx = load<u64>(rbp, 0xF0);
    store<u8>(rbp, 0xE8, 0);
    store<u64>(rbp, 0xD8, 0);
    store<u64>(rbp, 0xB8, rcx);
    store<u64>(rbp, 0xC0, rdx);
    store<u64>(rbp, 0xB0, rbx);
    r8 = load<u64>(reinterpret_cast<const u8*>(rdi), 0x0);
    r15 = reinterpret_cast<u64>(rbp + 0xA0);
    copy16(xmm0, rbp + 0xF8);
    store<u64>(rbp, 0xF8, 0);
    store<u64>(rbp, 0x100, 0xF);
    copy16(xmm1, reinterpret_cast<const u8*>(r8));
    copy16(rbp + 0xA0, xmm1);
    store<u64>(rbp, 0xC8, 0);
    store<u64>(rbp, 0xD0, 0xF);
    store<u8>(rbp, 0xB8, 0);
    store<u64>(rbp, 0x98, 0);
    store<u8>(rbp, 0x78, static_cast<u8>(rcx));
    store<u64>(rbp, 0x80, rdx);
    rcx = load<u64>(rbp, 0xB9);
    store<u64>(rbp, 0x79, rcx);
    copy16(rbp + 0x88, xmm0);
    store<u64>(rbp, 0x70, rbx);
    copy16(xmm0, rbp + 0x110);
    copy16(xmm1, rbp + 0x120);
    copy16(rbp - 0x40, xmm1);
    copy16(rbp - 0x50, xmm0);
    store<u64>(rbp, 0x120, 0);
    store<u64>(rbp, 0x128, 0xF);
    store<u8>(rbp, 0x110, 0);
    rcx = load<u16>(reinterpret_cast<const u8*>(rax), 0x8);
    store<u16>(rbp, -0x28, static_cast<u16>(rcx));
    rax = load<u64>(reinterpret_cast<const u8*>(rax), 0x0);
    store<u64>(rbp, -0x30, rax);
    rdi = reinterpret_cast<u64>(rbp - 0x20);
    store<u64>(rbp, 0x18, 0);
    rcx = load<u64>(rbp, 0x178);
    if (rcx == 0) goto L_0x566aae3;

    // 0x566aa9a..0x566aa9f: basic block 3
    if (rcx == r14) goto L_0x566aaa5;

    // 0x566aa9f..0x566aaa5: basic block 4
    store<u64>(rbp, 0x18, rcx);
    goto L_0x566aad8;

L_0x566aaa5:
    // 0x566aaa5..0x566aac5: basic block 5
    rax = load<u64>(reinterpret_cast<const u8*>(rcx), 0x0);
    rax = load<u64>(reinterpret_cast<const u8*>(rax), 0x8);
    rdx = rdi;
    rax = reinterpret_cast<u64 (*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    store<u64>(rbp, 0x18, rax);
    rcx = load<u64>(rbp, 0x178);
    if (rcx == 0) goto L_0x566aae3;

    // 0x566aac5..0x566aad8: basic block 6
    {
        const bool flag = (rcx != r14);
        rax = load<u64>(reinterpret_cast<const u8*>(rcx), 0x0);
        rax = load<u64>(reinterpret_cast<const u8*>(rax), 0x20);
        reinterpret_cast<void (*)(void*, bool)>(rax)(reinterpret_cast<void*>(rcx), flag);
    }

L_0x566aad8:
    // 0x566aad8..0x566aae3: basic block 7
    store<u64>(rbp, 0x178, 0);

L_0x566aae3:
    // 0x566aae3..0x566ab3d: basic block 8
    store<u64>(rbp, 0x48, 0);
    copy16(xmm0, reinterpret_cast<const u8*>(r15) - 0x28);
    copy16(xmm1, reinterpret_cast<const u8*>(r15) - 0x18);
    copy16(rbp + 0x28, xmm0);
    copy16(rbp + 0x38, xmm1);
    store<u64>(rbp, 0x88, 0);
    store<u64>(rbp, 0x90, 0xF);
    store<u8>(rbp, 0x78, 0);
    store<u64>(rbp, 0x20, rbx);
    copy16(xmm0, reinterpret_cast<const u8*>(r15));
    copy16(rbp + 0x50, xmm0);
    rdx = reinterpret_cast<u64>(rbp - 0x50);
    rcx = rsi;
    r8 = 0;
    sub_5699580(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rax = load<u64>(rbp, 0x40);
    if (rax < 0x10) goto L_0x566ab72;

    // 0x566ab3d..0x566ab4e: basic block 9
    rcx = load<u64>(rbp, 0x28);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x566ab6d;

    // 0x566ab4e..0x566ab63: basic block 10
    r8 = load<u64>(reinterpret_cast<const u8*>(rcx), -0x8);
    rcx = reinterpret_cast<u64>(reinterpret_cast<const u8*>(rcx) - 8);
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x566ace1;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x566ab63..0x566ab6d: basic block 11
L_0x566ab6d:
    // 0x566ab6d..0x566ab72: basic block 12
    sub_e935700(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

L_0x566ab72:
    // 0x566ab72..0x566ab8f: basic block 13
    store<u64>(rbp, 0x38, 0);
    store<u64>(rbp, 0x40, 0xF);
    store<u8>(rbp, 0x28, 0);
    rcx = load<u64>(rbp, 0x18);
    if (rcx == 0) goto L_0x566abaa;

    // 0x566ab8f..0x566abaa: basic block 14
    {
        const bool flag = (rcx != rdi);
        rax = load<u64>(reinterpret_cast<const u8*>(rcx), 0x0);
        rax = load<u64>(reinterpret_cast<const u8*>(rax), 0x20);
        reinterpret_cast<void (*)(void*, bool)>(rax)(reinterpret_cast<void*>(rcx), flag);
    }
    store<u64>(rbp, 0x18, 0);

L_0x566abaa:
    // 0x566abaa..0x566abb4: basic block 15
    rax = load<u64>(rbp, -0x38);
    if (rax < 0x10) goto L_0x566abe9;

    // 0x566abb4..0x566abc5: basic block 16
    rcx = load<u64>(rbp, -0x50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x566abe4;

    // 0x566abc5..0x566abda: basic block 17
    r8 = load<u64>(reinterpret_cast<const u8*>(rcx), -0x8);
    rcx = reinterpret_cast<u64>(reinterpret_cast<const u8*>(rcx) - 8);
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x566ace1;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x566abda..0x566abe4: basic block 18
L_0x566abe4:
    // 0x566abe4..0x566abe9: basic block 19
    sub_e935700(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

L_0x566abe9:
    // 0x566abe9..0x566ac09: basic block 20
    store<u64>(rbp, -0x40, 0);
    store<u64>(rbp, -0x38, 0xF);
    store<u8>(rbp, -0x50, 0);
    rcx = load<u64>(rbp, 0x178);
    if (rcx == 0) goto L_0x566ac27;

    // 0x566ac09..0x566ac27: basic block 21
    {
        const bool flag = (rcx != r14);
        rax = load<u64>(reinterpret_cast<const u8*>(rcx), 0x0);
        rax = load<u64>(reinterpret_cast<const u8*>(rax), 0x20);
        reinterpret_cast<void (*)(void*, bool)>(rax)(reinterpret_cast<void*>(rcx), flag);
    }
    store<u64>(rbp, 0x178, 0);

L_0x566ac27:
    // 0x566ac27..0x566ac34: basic block 22
    rax = load<u64>(rbp, 0x128);
    if (rax < 0x10) goto L_0x566ac6c;

    // 0x566ac34..0x566ac48: basic block 23
    rcx = load<u64>(rbp, 0x110);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x566ac67;

    // 0x566ac48..0x566ac5d: basic block 24
    r8 = load<u64>(reinterpret_cast<const u8*>(rcx), -0x8);
    rcx = reinterpret_cast<u64>(reinterpret_cast<const u8*>(rcx) - 8);
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x566ace1;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x566ac5d..0x566ac67: basic block 25
L_0x566ac67:
    // 0x566ac67..0x566ac6c: basic block 26
    sub_e935700(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

L_0x566ac6c:
    // 0x566ac6c..0x566ac96: basic block 27
    store<u64>(rbp, 0x120, 0);
    store<u64>(rbp, 0x128, 0xF);
    store<u8>(rbp, 0x110, 0);
    rax = load<u64>(rbp, 0x1A0);
    if (rax < 0x10) goto L_0x566acca;

    // 0x566ac96..0x566acaa: basic block 28
    rcx = load<u64>(rbp, 0x188);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x566acc5;

    // 0x566acaa..0x566acbb: basic block 29
    r8 = load<u64>(reinterpret_cast<const u8*>(rcx), -0x8);
    rcx = reinterpret_cast<u64>(reinterpret_cast<const u8*>(rcx) - 8);
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x566ace1;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x566acbb..0x566acc5: basic block 30
L_0x566acc5:
    // 0x566acc5..0x566acca: basic block 31
    sub_e935700(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8), r9);

L_0x566acca:
    // 0x566acca..0x566ace1: basic block 32
    return;

L_0x566ace1:
    // 0x566ace1..0x566acfb: basic block 33
    native::gameData<void (*)(u64, u64, u64, u64, u64)>(0xF9A8C78)(0, 0, 0, 0, 0);
    return;
}

} // namespace native::helpers
