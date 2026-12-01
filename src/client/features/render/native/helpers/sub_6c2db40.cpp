// LIFT 0x6c2db40 size 0x661 1.26.62.01 sub_6c2db40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6c2db40.h"


namespace native::helpers {

extern "C" int sub_eec6eb0(const void* buf1, const void* buf2, size_t len);

LIFT_FN(sub_6c2db40, "sub_6c2db40", 0x6c2db40, sub_6c2db40, nullptr);

// Layout assertion: every dereferenced base register struct is pack(1) so
// offsetof() matches the observed instruction offsets exactly.
static_assert(offsetof(sub_6c2db40_rcx, fd00) == 0xd00, "sub_6c2db40 rcx fd00 layout");
static_assert(offsetof(sub_6c2db40_rcx, fd10) == 0xd10, "sub_6c2db40 rcx fd10 layout");
static_assert(offsetof(sub_6c2db40_rcx, fd18) == 0xd18, "sub_6c2db40 rcx fd18 layout");
static_assert(offsetof(sub_6c2db40_r8, f0) == 0x0, "sub_6c2db40 r8 f0 layout");
static_assert(offsetof(sub_6c2db40_r8, f8) == 0x8, "sub_6c2db40 r8 f8 layout");
static_assert(offsetof(sub_6c2db40_r13, f8) == 0x8, "sub_6c2db40 r13 f8 layout");
static_assert(offsetof(sub_6c2db40_r13, f10) == 0x10, "sub_6c2db40 r13 f10 layout");
static_assert(offsetof(sub_6c2db40_r13, f20) == 0x20, "sub_6c2db40 r13 f20 layout");
static_assert(offsetof(sub_6c2db40_r13, f28) == 0x28, "sub_6c2db40 r13 f28 layout");
static_assert(offsetof(sub_6c2db40_r13, f30) == 0x30, "sub_6c2db40 r13 f30 layout");
static_assert(offsetof(sub_6c2db40_r13, f38) == 0x38, "sub_6c2db40 r13 f38 layout");
static_assert(offsetof(sub_6c2db40_r13, f48) == 0x48, "sub_6c2db40 r13 f48 layout");
static_assert(offsetof(sub_6c2db40_r13, f50) == 0x50, "sub_6c2db40 r13 f50 layout");
static_assert(offsetof(sub_6c2db40_rax, f0) == 0x0, "sub_6c2db40 rax f0 layout");
static_assert(offsetof(sub_6c2db40_rax, f8) == 0x8, "sub_6c2db40 rax f8 layout");
static_assert(offsetof(sub_6c2db40_rsi, f8) == 0x8, "sub_6c2db40 rsi f8 layout");
static_assert(offsetof(sub_6c2db40_rsi, f10) == 0x10, "sub_6c2db40 rsi f10 layout");
static_assert(offsetof(sub_6c2db40_rsi, f20) == 0x20, "sub_6c2db40 rsi f20 layout");
static_assert(offsetof(sub_6c2db40_rsi, f28) == 0x28, "sub_6c2db40 rsi f28 layout");
static_assert(offsetof(sub_6c2db40_rsi, f30) == 0x30, "sub_6c2db40 rsi f30 layout");
static_assert(offsetof(sub_6c2db40_rsi, f38) == 0x38, "sub_6c2db40 rsi f38 layout");
static_assert(offsetof(sub_6c2db40_rsi, f48) == 0x48, "sub_6c2db40 rsi f48 layout");
static_assert(offsetof(sub_6c2db40_rsi, f50) == 0x50, "sub_6c2db40 rsi f50 layout");
static_assert(offsetof(sub_6c2db40_rsp, f20) == 0x20, "sub_6c2db40 rsp f20 layout");
static_assert(offsetof(sub_6c2db40_rsp, f28) == 0x28, "sub_6c2db40 rsp f28 layout");
static_assert(offsetof(sub_6c2db40_rsp, f30) == 0x30, "sub_6c2db40 rsp f30 layout");

// Verbatim call instructions from the disassembly of [0x6c2db40, 0x6c2e1a1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6c2dd75  call 0xEEC6EB0
0x6c2ddaa  call 0xEEC6EB0
0x6c2def9  call 0xEEC6EB0
0x6c2e125  call 0xEEC6EB0
0x6c2e156  call 0xEEC6EB0
#endif

uintptr_t sub_6c2db40(sub_6c2db40_rcx* a0, sub_6c2db40_rax* a1, sub_6c2db40_r8* a2) {
    // Stack slots
    void* stack_0x20;
    void* stack_0x28;
    uint64_t stack_0x30;

    // Registers
    uint64_t rax, rbx, rcx, rdx, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, rbp;

    // 0x6c2db40..0x6c2db63: basic block 0
    L_0x6c2db40:;
    rdi = reinterpret_cast<uint64_t>(a2->f8);
    stack_0x20 = a1;
    if (a0->fd18 < 0x10ULL) goto L_0x6c2db6c;
    goto L_0x6c2db63;

    // 0x6c2db63..0x6c2db6c: basic block 1
    L_0x6c2db63:;
    r14 = a0->fd00;
    goto L_0x6c2db73;

    // 0x6c2db6c..0x6c2db73: basic block 2
    L_0x6c2db6c:;
    r14 = reinterpret_cast<uint64_t>(&a0->fd00);

    // 0x6c2db73..0x6c2db8c: basic block 3
    L_0x6c2db73:;
    rbx = a2->f0;
    r15 = a0->fd10;
    r12 = 0x100000001B3ULL;
    if (rdi == 0) goto L_0x6c2dba6;
    goto L_0x6c2db8c;

    // 0x6c2db8c..0x6c2db97: basic block 4
    L_0x6c2db8c:;
    rdx = (uint64_t)((uint32_t)rdi & 3);
    if (rdi >= 4ULL) goto L_0x6c2dbb5;
    goto L_0x6c2db97;

    // 0x6c2db97..0x6c2dba6: basic block 5
    L_0x6c2db97:;
    rax = 0xCBF29CE484222325ULL;
    r8 = 0;
    goto L_0x6c2dc11;

    // 0x6c2dba6..0x6c2dbb5: basic block 6
    L_0x6c2dba6:;
    rax = 0xCBF29CE484222325ULL;
    goto L_0x6c2dc37;

    // 0x6c2dbb5..0x6c2dbd0: basic block 7
    L_0x6c2dbb5:;
    r9 = rdi & 0xFFFFFFFFFFFFFFFCULL;
    rax = 0xCBF29CE484222325ULL;
    r8 = 0;

    // 0x6c2dbd0..0x6c2dc0c: basic block 8
    L_0x6c2dbd0:;
    for (;;) {
        r10 = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + r8));
        r10 ^= rax;
        r10 *= r12;
        rax = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + r8 + 1));
        rax ^= r10;
        rax *= r12;
        r10 = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + r8 + 2));
        r10 ^= rax;
        r10 *= r12;
        rax = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + r8 + 3));
        rax ^= r10;
        rax *= r12;
        r8 += 4;
        if (r9 != r8) continue;
        break;
    }
    goto L_0x6c2dc0c;

    // 0x6c2dc0c..0x6c2dc11: basic block 9
    L_0x6c2dc0c:;
    if (rdx == 0) goto L_0x6c2dc37;
    goto L_0x6c2dc11;

    // 0x6c2dc11..0x6c2dc20: basic block 10
    L_0x6c2dc11:;
    r8 = rbx + r8;
    r9 = 0;
    r10 = rax;

    // 0x6c2dc20..0x6c2dc37: basic block 11
    L_0x6c2dc20:;
    for (;;) {
        rax = (uint64_t)*(reinterpret_cast<uint8_t*>(r8 + r9));
        rax ^= r10;
        rax *= r12;
        r9++;
        r10 = rax;
        if (rdx != r9) continue;
        break;
    }
    goto L_0x6c2dc37;

    // 0x6c2dc37..0x6c2dc3c: basic block 12
    L_0x6c2dc37:;
    if (r15 == 0) goto L_0x6c2dc57;
    goto L_0x6c2dc3c;

    // 0x6c2dc3c..0x6c2dc48: basic block 13
    L_0x6c2dc3c:;
    rdx = (uint64_t)((uint32_t)r15 & 3);
    if (r15 >= 4ULL) goto L_0x6c2dc66;
    goto L_0x6c2dc48;

    // 0x6c2dc48..0x6c2dc57: basic block 14
    L_0x6c2dc48:;
    r9 = 0xCBF29CE484222325ULL;
    r8 = 0;
    goto L_0x6c2dcc4;

    // 0x6c2dc57..0x6c2dc66: basic block 15
    L_0x6c2dc57:;
    rdx = 0x97E539C90844464AULL;
    goto L_0x6c2dcf5;

    // 0x6c2dc66..0x6c2dc80: basic block 16
    L_0x6c2dc66:;
    r10 = r15 & 0xFFFFFFFFFFFFFFFCULL;
    r9 = 0xCBF29CE484222325ULL;
    r8 = 0;

    // 0x6c2dc80..0x6c2dcbf: basic block 17
    L_0x6c2dc80:;
    for (;;) {
        r11 = (uint64_t)*(reinterpret_cast<uint8_t*>(r14 + r8));
        r11 ^= r9;
        r11 *= r12;
        r9 = (uint64_t)*(reinterpret_cast<uint8_t*>(r14 + r8 + 1));
        r9 ^= r11;
        r9 *= r12;
        rsi = (uint64_t)*(reinterpret_cast<uint8_t*>(r14 + r8 + 2));
        rsi ^= r9;
        rsi *= r12;
        r11 = (uint64_t)*(reinterpret_cast<uint8_t*>(r14 + r8 + 3));
        r11 ^= rsi;
        r9 = r11;
        r9 *= r12;
        r8 += 4;
        if (r10 != r8) continue;
        break;
    }
    goto L_0x6c2dcbf;

    // 0x6c2dcbf..0x6c2dcc4: basic block 18
    L_0x6c2dcbf:;
    if (rdx == 0) goto L_0x6c2dce7;
    goto L_0x6c2dcc4;

    // 0x6c2dcc4..0x6c2dcd0: basic block 19
    L_0x6c2dcc4:;
    r8 = r14 + r8;
    r10 = 0;

    // 0x6c2dcd0..0x6c2dce7: basic block 20
    L_0x6c2dcd0:;
    for (;;) {
        r11 = (uint64_t)*(reinterpret_cast<uint8_t*>(r8 + r10));
        r11 ^= r9;
        r9 = r11;
        r9 *= r12;
        r10++;
        if (rdx != r10) continue;
        break;
    }
    goto L_0x6c2dce7;

    // 0x6c2dce7..0x6c2dcf5: basic block 21
    L_0x6c2dce7:;
    rdx = 0x20000000366ULL;
    rdx *= r11;

    // 0x6c2dcf5..0x6c2dd2f: basic block 22
    L_0x6c2dcf5:;
    rdx ^= rax;
    rax = a0->fbb0;
    stack_0x28 = reinterpret_cast<void*>(rax);
    rdx &= rax;
    rax = a0->fb88;
    rbp = a0->fb98;
    rdx <<= 4;
    r13 = *(uint64_t*)(rbp + rdx + 8);
    stack_0x30 = rax;
    if (r13 == rax) goto L_0x6c2ddd6;
    goto L_0x6c2dd2f;

    // 0x6c2dd2f..0x6c2dd3f: basic block 23
    L_0x6c2dd2f:;
    rsi = *(uint64_t*)(rbp + rdx);
    if (*(uint8_t*)(r13 + 0x30) == 0) goto L_0x6c2ddc0;

    // 0x6c2dd3f..0x6c2dd40: basic block 24
    L_0x6c2dd3f:;

    // 0x6c2dd40..0x6c2dd47: basic block 25
    L_0x6c2dd40:;
    if (*(uint64_t*)(r13 + 0x28) < 0x10ULL) goto L_0x6c2dd60;
    goto L_0x6c2dd47;

    // 0x6c2dd47..0x6c2dd51: basic block 26
    L_0x6c2dd47:;
    rdx = *(uint64_t*)(r13 + 0x10);
    if (r15 == *(uint8_t*)(r13 + 0x20)) goto L_0x6c2dd6a;
    goto L_0x6c2dd51;

    // 0x6c2dd51..0x6c2dd53: basic block 27
    L_0x6c2dd51:;
    goto L_0x6c2ddc0;

    // 0x6c2dd53..0x6c2dd60: basic block 28
    L_0x6c2dd53:;

    // 0x6c2dd60..0x6c2dd6a: basic block 29
    L_0x6c2dd60:;
    rdx = reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>(r13) + 0x10);
    if (r15 != *(uint8_t*)(r13 + 0x20)) goto L_0x6c2ddc0;
    goto L_0x6c2dd6a;

    // 0x6c2dd6a..0x6c2dd6f: basic block 30
    L_0x6c2dd6a:;
    if (r15 == 0) goto L_0x6c2dd7e;
    goto L_0x6c2dd6f;

    // 0x6c2dd6f..0x6c2dd7e: basic block 31
    L_0x6c2dd6f:;
    rcx = r14;
    r8 = r15;
    if (sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (size_t)r8) != 0) goto L_0x6c2ddc0;
    goto L_0x6c2dd7e;

    // 0x6c2dd7e..0x6c2dd85: basic block 32
    L_0x6c2dd7e:;
    if (*(uint64_t*)(r13 + 0x50) < 0x10ULL) goto L_0x6c2dd91;
    goto L_0x6c2dd85;

    // 0x6c2dd85..0x6c2dd8f: basic block 33
    L_0x6c2dd85:;
    rdx = *(uint64_t*)(r13 + 0x38);
    if (rdi == *(uint8_t*)(r13 + 0x48)) goto L_0x6c2dd9b;
    goto L_0x6c2dd8f;

    // 0x6c2dd8f..0x6c2dd91: basic block 34
    L_0x6c2dd8f:;
    goto L_0x6c2ddc0;

    // 0x6c2dd91..0x6c2dd9b: basic block 35
    L_0x6c2dd91:;
    rdx = reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>(r13) + 0x38);
    if (rdi != *(uint8_t*)(r13 + 0x48)) goto L_0x6c2ddc0;
    goto L_0x6c2dd9b;

    // 0x6c2dd9b..0x6c2dda4: basic block 36
    L_0x6c2dd9b:;
    if (rdi == 0) goto L_0x6c2df25;
    goto L_0x6c2dda4;

    // 0x6c2dda4..0x6c2ddb7: basic block 37
    L_0x6c2dda4:;
    rcx = rbx;
    r8 = rdi;
    if (sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (size_t)r8) == 0) goto L_0x6c2df4a;

    // 0x6c2ddb7..0x6c2ddc0: basic block 38
    L_0x6c2ddb7:;

    // 0x6c2ddc0..0x6c2ddc5: basic block 39
    L_0x6c2ddc0:;
    if (r13 == rsi) goto L_0x6c2ddd6;
    goto L_0x6c2ddc5;

    // 0x6c2ddc5..0x6c2ddd4: basic block 40
    L_0x6c2ddc5:;
    r13 = *(uint64_t*)(r13 + 8);
    if (*(uint8_t*)(r13 + 0x30) != 0) goto L_0x6c2dd40;
    goto L_0x6c2ddd4;

    // 0x6c2ddd4..0x6c2ddd6: basic block 41
    L_0x6c2ddd4:;
    goto L_0x6c2ddc0;

    // 0x6c2ddd6..0x6c2dde0: basic block 42
    L_0x6c2ddd6:;
    r13 = stack_0x30;
    if (rdi == 0) goto L_0x6c2de02;
    goto L_0x6c2dde0;

    // 0x6c2dde0..0x6c2ddef: basic block 43
    L_0x6c2dde0:;
    rax = rdi - 1;
    rcx = (uint64_t)((uint32_t)rdi & 3);
    if (rax >= 3ULL) goto L_0x6c2de16;
    goto L_0x6c2ddef;

    // 0x6c2ddef..0x6c2de02: basic block 44
    L_0x6c2ddef:;
    rax = 0xCBF29CE484222325ULL;
    rdx = 0;
    rsi = reinterpret_cast<uint64_t>(stack_0x28);
    goto L_0x6c2de6f;

    // 0x6c2de02..0x6c2de16: basic block 45
    L_0x6c2de02:;
    rax = 0xCBF29CE484222325ULL;
    rsi = reinterpret_cast<uint64_t>(stack_0x28);
    goto L_0x6c2de97;

    // 0x6c2de16..0x6c2de30: basic block 46
    L_0x6c2de16:;
    r8 = rdi & 0xFFFFFFFFFFFFFFFCULL;
    rax = 0xCBF29CE484222325ULL;
    rdx = 0;
    rsi = reinterpret_cast<uint64_t>(stack_0x28);

    // 0x6c2de30..0x6c2de6a: basic block 47
    L_0x6c2de30:;
    for (;;) {
        r9 = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + rdx));
        r9 ^= rax;
        r9 *= r12;
        rax = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + rdx + 1));
        rax ^= r9;
        rax *= r12;
        r9 = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + rdx + 2));
        r9 ^= rax;
        r9 *= r12;
        rax = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + rdx + 3));
        rax ^= r9;
        rax *= r12;
        rdx += 4;
        if (r8 != rdx) continue;
        break;
    }
    goto L_0x6c2de6a;

    // 0x6c2de6a..0x6c2de6f: basic block 48
    L_0x6c2de6a:;
    if (rcx == 0) goto L_0x6c2de97;
    goto L_0x6c2de6f;

    // 0x6c2de6f..0x6c2de80: basic block 49
    L_0x6c2de6f:;
    rdx = rdx + rbx;
    r8 = 0;
    r9 = rax;

    // 0x6c2de80..0x6c2de97: basic block 50
    L_0x6c2de80:;
    for (;;) {
        rax = (uint64_t)*(reinterpret_cast<uint8_t*>(rdx + r8));
        rax ^= r9;
        rax *= r12;
        r8++;
        r9 = rax;
        if (rcx != r8) continue;
        break;
    }
    goto L_0x6c2de97;

    // 0x6c2de97..0x6c2deac: basic block 51
    L_0x6c2de97:;
    rax &= rsi;
    rax <<= 4;
    rsi = *(uint64_t*)(rbp + rax + 8);
    if (rsi == r13) goto L_0x6c2e186;
    goto L_0x6c2deac;

    // 0x6c2deac..0x6c2deb7: basic block 52
    L_0x6c2deac:;
    r14 = *(uint64_t*)(rbp + rax);
    if (*(uint8_t*)(rsi + 0x30) != 0) goto L_0x6c2df10;

    // 0x6c2deb7..0x6c2dec0: basic block 53
    L_0x6c2deb7:;

    // 0x6c2dec0..0x6c2dec7: basic block 54
    L_0x6c2dec0:;
    if (*(uint64_t*)(rsi + 0x50) < 0x10ULL) goto L_0x6c2dee0;
    goto L_0x6c2dec7;

    // 0x6c2dec7..0x6c2ded1: basic block 55
    L_0x6c2dec7:;
    rdx = *(uint64_t*)(rsi + 0x38);
    if (rdi == *(uint8_t*)(rsi + 0x48)) goto L_0x6c2deea;
    goto L_0x6c2ded1;

    // 0x6c2ded1..0x6c2ded3: basic block 56
    L_0x6c2ded1:;
    goto L_0x6c2df10;

    // 0x6c2ded3..0x6c2dee0: basic block 57
    L_0x6c2ded3:;

    // 0x6c2dee0..0x6c2deea: basic block 58
    L_0x6c2dee0:;
    rdx = reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>(rsi) + 0x38);
    if (rdi != *(uint8_t*)(rsi + 0x48)) goto L_0x6c2df10;
    goto L_0x6c2deea;

    // 0x6c2deea..0x6c2def3: basic block 59
    L_0x6c2deea:;
    if (rdi == 0) goto L_0x6c2e171;
    goto L_0x6c2def3;

    // 0x6c2def3..0x6c2df06: basic block 60
    L_0x6c2def3:;
    rcx = rbx;
    r8 = rdi;
    if (sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (size_t)r8) == 0) goto L_0x6c2e171;

    // 0x6c2df06..0x6c2df10: basic block 61
    L_0x6c2df06:;

    // 0x6c2df10..0x6c2df19: basic block 62
    L_0x6c2df10:;
    if (rsi == r14) goto L_0x6c2e186;
    goto L_0x6c2df19;

    // 0x6c2df19..0x6c2df23: basic block 63
    L_0x6c2df19:;
    rsi = *(uint64_t*)(rsi + 8);
    if (*(uint8_t*)(rsi + 0x30) != 0) goto L_0x6c2df10;
    goto L_0x6c2df23;

    // 0x6c2df23..0x6c2df25: basic block 64
    L_0x6c2df23:;
    goto L_0x6c2dec0;

    // 0x6c2df25..0x6c2df45: basic block 65
    L_0x6c2df25:;
    rax = 0xCBF29CE484222325ULL;
    rcx = stack_0x30;
    if (r13 != rcx) goto L_0x6c2e007;
    r13 = rcx;
    rsi = reinterpret_cast<uint64_t>(stack_0x28);
    goto L_0x6c2de97;

    // 0x6c2df45..0x6c2df4a: basic block 66
    L_0x6c2df45:;
    goto L_0x6c2de97;

    // 0x6c2df4a..0x6c2df5b: basic block 67
    L_0x6c2df4a:;
    rax = stack_0x30;
    if (r13 == rax) goto L_0x6c2dde0;
    r13 = rax;
    goto L_0x6c2df5b;

    // 0x6c2df5b..0x6c2df66: basic block 68
    L_0x6c2df5b:;
    rcx = (uint64_t)((uint32_t)rdi & 3);
    if (rdi >= 4ULL) goto L_0x6c2df79;
    goto L_0x6c2df66;

    // 0x6c2df66..0x6c2df79: basic block 69
    L_0x6c2df66:;
    rax = 0xCBF29CE484222325ULL;
    rdx = 0;
    rsi = reinterpret_cast<uint64_t>(stack_0x28);
    goto L_0x6c2dfdf;

    // 0x6c2df79..0x6c2dfa0: basic block 70
    L_0x6c2df79:;
    r8 = rdi & 0xFFFFFFFFFFFFFFFCULL;
    rax = 0xCBF29CE484222325ULL;
    rdx = 0;
    rsi = reinterpret_cast<uint64_t>(stack_0x28);

    // 0x6c2dfa0..0x6c2dfda: basic block 71
    L_0x6c2dfa0:;
    for (;;) {
        r9 = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + rdx));
        r9 ^= rax;
        r9 *= r12;
        rax = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + rdx + 1));
        rax ^= r9;
        rax *= r12;
        r9 = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + rdx + 2));
        r9 ^= rax;
        r9 *= r12;
        rax = (uint64_t)*(reinterpret_cast<uint8_t*>(rbx + rdx + 3));
        rax ^= r9;
        rax *= r12;
        rdx += 4;
        if (r8 != rdx) continue;
        break;
    }
    goto L_0x6c2dfda;

    // 0x6c2dfda..0x6c2dfdf: basic block 72
    L_0x6c2dfda:;
    if (rcx == 0) goto L_0x6c2e007;
    goto L_0x6c2dfdf;

    // 0x6c2dfdf..0x6c2dff0: basic block 73
    L_0x6c2dfdf:;
    rdx = rdx + rbx;
    r8 = 0;
    r9 = rax;

    // 0x6c2dff0..0x6c2e007: basic block 74
    L_0x6c2dff0:;
    for (;;) {
        rax = (uint64_t)*(reinterpret_cast<uint8_t*>(rdx + r8));
        rax ^= r9;
        rax *= r12;
        r8++;
        r9 = rax;
        if (rcx != r8) continue;
        break;
    }
    goto L_0x6c2e007;

    // 0x6c2e007..0x6c2e00c: basic block 75
    L_0x6c2e007:;
    if (r15 == 0) goto L_0x6c2e026;
    goto L_0x6c2e00c;

    // 0x6c2e00c..0x6c2e018: basic block 76
    L_0x6c2e00c:;
    rcx = (uint64_t)((uint32_t)r15 & 3);
    if (r15 >= 4ULL) goto L_0x6c2e035;
    goto L_0x6c2e018;

    // 0x6c2e018..0x6c2e026: basic block 77
    L_0x6c2e018:;
    r8 = 0xCBF29CE484222325ULL;
    rdx = 0;
    goto L_0x6c2e094;

    // 0x6c2e026..0x6c2e035: basic block 78
    L_0x6c2e026:;
    rcx = 0x97E539C90844464AULL;
    goto L_0x6c2e0c5;

    // 0x6c2e035..0x6c2e050: basic block 79
    L_0x6c2e035:;
    r9 = r15 & 0xFFFFFFFFFFFFFFFCULL;
    r8 = 0xCBF29CE484222325ULL;
    rdx = 0;

    // 0x6c2e050..0x6c2e08f: basic block 80
    L_0x6c2e050:;
    for (;;) {
        r10 = (uint64_t)*(reinterpret_cast<uint8_t*>(r14 + rdx));
        r10 ^= r8;
        r10 *= r12;
        r8 = (uint64_t)*(reinterpret_cast<uint8_t*>(r14 + rdx + 1));
        r8 ^= r10;
        r8 *= r12;
        r11 = (uint64_t)*(reinterpret_cast<uint8_t*>(r14 + rdx + 2));
        r11 ^= r8;
        r11 *= r12;
        r10 = (uint64_t)*(reinterpret_cast<uint8_t*>(r14 + rdx + 3));
        r10 ^= r11;
        r8 = r10;
        r8 *= r12;
        rdx += 4;
        if (r9 != rdx) continue;
        break;
    }
    goto L_0x6c2e08f;

    // 0x6c2e08f..0x6c2e094: basic block 81
    L_0x6c2e08f:;
    if (rcx == 0) goto L_0x6c2e0b7;
    goto L_0x6c2e094;

    // 0x6c2e094..0x6c2e0a0: basic block 82
    L_0x6c2e094:;
    rdx = rdx + r14;
    r9 = 0;

    // 0x6c2e0a0..0x6c2e0b7: basic block 83
    L_0x6c2e0a0:;
    for (;;) {
        r10 = (uint64_t)*(reinterpret_cast<uint8_t*>(rdx + r9));
        r10 ^= r8;
        r8 = r10;
        r8 *= r12;
        r9++;
        if (rcx != r9) continue;
        break;
    }
    goto L_0x6c2e0b7;

    // 0x6c2e0b7..0x6c2e0c5: basic block 84
    L_0x6c2e0b7:;
    rcx = 0x20000000366ULL;
    rcx *= r10;

    // 0x6c2e0c5..0x6c2e0dd: basic block 85
    L_0x6c2e0c5:;
    rcx ^= rax;
    rcx &= rsi;
    rcx <<= 4;
    rsi = *(uint64_t*)(rbp + rcx + 8);
    if (rsi == r13) goto L_0x6c2e186;
    goto L_0x6c2e0dd;

    // 0x6c2e0dd..0x6c2e0e8: basic block 86
    L_0x6c2e0dd:;
    r12 = *(uint64_t*)(rbp + rcx);
    if (*(uint8_t*)(rsi + 0x30) == 0) goto L_0x6c2e160;

    // 0x6c2e0e8..0x6c2e0f0: basic block 87
    L_0x6c2e0e8:;

    // 0x6c2e0f0..0x6c2e0f7: basic block 88
    L_0x6c2e0f0:;
    if (*(uint64_t*)(rsi + 0x28) < 0x10ULL) goto L_0x6c2e110;
    goto L_0x6c2e0f7;

    // 0x6c2e0f7..0x6c2e101: basic block 89
    L_0x6c2e0f7:;
    rdx = *(uint64_t*)(rsi + 0x10);
    if (r15 == *(uint8_t*)(rsi + 0x20)) goto L_0x6c2e11a;
    goto L_0x6c2e101;

    // 0x6c2e101..0x6c2e103: basic block 90
    L_0x6c2e101:;
    goto L_0x6c2e160;

    // 0x6c2e103..0x6c2e110: basic block 91
    L_0x6c2e103:;

    // 0x6c2e110..0x6c2e11a: basic block 92
    L_0x6c2e110:;
    rdx = reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>(rsi) + 0x10);
    if (r15 != *(uint8_t*)(rsi + 0x20)) goto L_0x6c2e160;
    goto L_0x6c2e11a;

    // 0x6c2e11a..0x6c2e11f: basic block 93
    L_0x6c2e11a:;
    if (r15 == 0) goto L_0x6c2e12e;
    goto L_0x6c2e11f;

    // 0x6c2e11f..0x6c2e12e: basic block 94
    L_0x6c2e11f:;
    rcx = r14;
    r8 = r15;
    if (sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (size_t)r8) != 0) goto L_0x6c2e160;
    goto L_0x6c2e12e;

    // 0x6c2e12e..0x6c2e135: basic block 95
    L_0x6c2e12e:;
    if (*(uint64_t*)(rsi + 0x50) < 0x10ULL) goto L_0x6c2e141;
    goto L_0x6c2e135;

    // 0x6c2e135..0x6c2e13f: basic block 96
    L_0x6c2e135:;
    rdx = *(uint64_t*)(rsi + 0x38);
    if (rdi == *(uint8_t*)(rsi + 0x48)) goto L_0x6c2e14b;
    goto L_0x6c2e13f;

    // 0x6c2e13f..0x6c2e141: basic block 97
    L_0x6c2e13f:;
    goto L_0x6c2e160;

    // 0x6c2e141..0x6c2e14b: basic block 98
    L_0x6c2e141:;
    rdx = reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>(rsi) + 0x38);
    if (rdi != *(uint8_t*)(rsi + 0x48)) goto L_0x6c2e160;
    goto L_0x6c2e14b;

    // 0x6c2e14b..0x6c2e150: basic block 99
    L_0x6c2e14b:;
    if (rdi == 0) goto L_0x6c2e171;
    goto L_0x6c2e150;

    // 0x6c2e150..0x6c2e15f: basic block 100
    L_0x6c2e150:;
    rcx = rbx;
    r8 = rdi;
    if (sub_eec6eb0(reinterpret_cast<const void*>(rcx), reinterpret_cast<const void*>(rdx), (size_t)r8) == 0) goto L_0x6c2e171;

    // 0x6c2e15f..0x6c2e160: basic block 101
    L_0x6c2e15f:;

    // 0x6c2e160..0x6c2e165: basic block 102
    L_0x6c2e160:;
    if (rsi == r12) goto L_0x6c2e186;
    goto L_0x6c2e165;

    // 0x6c2e165..0x6c2e16f: basic block 103
    L_0x6c2e165:;
    rsi = *(uint64_t*)(rsi + 8);
    if (*(uint8_t*)(rsi + 0x30) != 0) goto L_0x6c2e0f0;
    goto L_0x6c2e16f;

    // 0x6c2e16f..0x6c2e171: basic block 104
    L_0x6c2e16f:;
    goto L_0x6c2e160;

    // 0x6c2e171..0x6c2e176: basic block 105
    L_0x6c2e171:;
    if (rsi == r13) goto L_0x6c2e186;
    goto L_0x6c2e176;

    // 0x6c2e176..0x6c2e186: basic block 106
    L_0x6c2e176:;
    rsi = rsi + 0x58;
    rax = reinterpret_cast<uint64_t>(stack_0x20);
    a1->f0 = static_cast<uintptr_t>(rsi);
    r13 = 1;
    goto L_0x6c2e18d;

    // 0x6c2e186..0x6c2e18d: basic block 107
    L_0x6c2e186:;
    r13 = 0;
    rax = reinterpret_cast<uint64_t>(stack_0x20);

    // 0x6c2e18d..0x6c2e1a1: basic block 108
    L_0x6c2e18d:;
    a1->f8 = (uint8_t)r13;
    return (uintptr_t)rax;
}

} // namespace native::helpers
