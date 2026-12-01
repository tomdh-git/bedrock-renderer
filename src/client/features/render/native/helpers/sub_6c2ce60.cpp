// LIFT 0x6c2ce60 size 0x661 1.26.62.01 sub_6c2ce60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6c2ce60.h"


namespace native::helpers {

LIFT_FN(sub_6c2ce60, "sub_6c2ce60", 0x6c2ce60, sub_6c2ce60, nullptr);

// sub_eec6eb0 is an import thunk (jmp qword ptr [0xF9A8A90]) not present in the lift
// set or boundary table; declared here per the callee-outside-list rule. The listing
// sets up rcx/rdx/r8 before each call, matching (const void*, const void*, size_t).
extern "C" int sub_eec6eb0(const void*, const void*, std::size_t);

uintptr_t sub_6c2ce60(void* self, void* out, const void* in) {
    struct sub_6c2ce60_rcx* a0 = (struct sub_6c2ce60_rcx*)self;
    // [rsp+0x20] = out (uint8_t[]: [0]=pointer, [8]=uint8 flag)
    uint8_t* rsp_f20 = (uint8_t*)out;
    uintptr_t rsp_f28 = 0;   // [rsp+0x28] = [rcx+0xB30] mask
    uintptr_t rsp_f30 = 0;   // [rsp+0x30] = [rcx+0xB08] sentinel

    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8_ = 0, r9_ = 0,
              r10_ = 0, r11_ = 0, r12_ = 0, r13_ = 0, r14_ = 0, r15_ = 0, rbp = 0;

    // 0x6c2ce60..0x6c2ce83 block 0
    rdi = *(uint64_t*)((const char*)in + 8);     // [r8+8]
    rcx = (uintptr_t)a0;
    if (a0->fd18 < 0x10ull) goto L_0x6c2ce8c;    // [rcx+0xD18] <u 0x10
    else goto L_0x6c2ce83;                       // [rcx+0xD18] >=u 0x10

    // 0x6c2ce83..0x6c2ce8c block 1
L_0x6c2ce83:
    r14_ = a0->fd00;                             // [rcx+0xD00]
    goto L_0x6c2ce93;

    // 0x6c2ce8c..0x6c2ce93 block 2
L_0x6c2ce8c:
    r14_ = (uintptr_t)&a0->fd00;                 // lea [rcx+0xD00]

    // 0x6c2ce93..0x6c2ceac block 3
L_0x6c2ce93:
    rbx = *(uintptr_t*)in;                       // [r8]
    r15_ = a0->fd10;                             // [rcx+0xD10]
    r12_ = 0x100000001B3ull;
    if (rdi == 0) goto L_0x6c2cec6;              // [r8+0x8] == 0
    else goto L_0x6c2ceac;                       // [r8+0x8] != 0

    // 0x6c2ceac..0x6c2ceb7 block 4
L_0x6c2ceac:
    rdx = rdi & 3ull;
    if (rdi >= 4ull) goto L_0x6c2ced5;           // [r8+0x8] >=u 0x4
    else goto L_0x6c2ceb7;                       // [r8+0x8] <u 0x4

    // 0x6c2ceb7..0x6c2cec6 block 5
L_0x6c2ceb7:
    rax = 0xCBF29CE484222325ull;
    r8_ = 0;
    goto L_0x6c2cf31;

    // 0x6c2cec6..0x6c2ced5 block 6
L_0x6c2cec6:
    rax = 0xCBF29CE484222325ull;
    goto L_0x6c2cf57;

    // 0x6c2ced5..0x6c2cef0 block 7
L_0x6c2ced5:
    r9_ = rdi & ~3ull;
    rax = 0xCBF29CE484222325ull;
    r8_ = 0;
    goto L_0x6c2cef0;

    // 0x6c2cef0..0x6c2cf2c block 8
L_0x6c2cef0: {
        uint8_t b0 = *(const uint8_t*)((const char*)rbx + r8_);
        r10_ = (uintptr_t)b0 ^ rax; r10_ *= r12_;
        uint8_t b1 = *(const uint8_t*)((const char*)rbx + r8_ + 1);
        rax = (uintptr_t)b1 ^ r10_; rax *= r12_;
        uint8_t b2 = *(const uint8_t*)((const char*)rbx + r8_ + 2);
        r10_ = (uintptr_t)b2 ^ rax; r10_ *= r12_;
        uint8_t b3 = *(const uint8_t*)((const char*)rbx + r8_ + 3);
        rax = (uintptr_t)b3 ^ r10_; rax *= r12_;
        r8_ += 4;
    }
    if (r9_ != r8_) goto L_0x6c2cef0;            // (*(a2+0x8)&-4) != ?
    else goto L_0x6c2cf2c;                       // ==

    // 0x6c2cf2c..0x6c2cf31 block 9
L_0x6c2cf2c:
    if (rdx == 0) goto L_0x6c2cf57;
    else goto L_0x6c2cf31;

    // 0x6c2cf31..0x6c2cf40 block 10
L_0x6c2cf31:
    r8_ = r8_ + rbx;
    r9_ = 0;
    r10_ = rax;
    goto L_0x6c2cf40;

    // 0x6c2cf40..0x6c2cf57 block 11
L_0x6c2cf40:
    rax = (uintptr_t)*(const uint8_t*)((char*)r8_ + r9_) ^ r10_; rax *= r12_;
    r9_ += 1;
    r10_ = rax;
    if (rdx != r9_) goto L_0x6c2cf40;
    else goto L_0x6c2cf57;

    // 0x6c2cf57..0x6c2cf5c block 12
L_0x6c2cf57:
    if (r15_ == 0) goto L_0x6c2cf77;             // [a0+0xD10] == 0
    else goto L_0x6c2cf5c;                       // != 0

    // 0x6c2cf5c..0x6c2cf68 block 13
L_0x6c2cf5c:
    rdx = r15_ & 3ull;
    if (r15_ >= 4ull) goto L_0x6c2cf86;          // [a0+0xD10] >=u 0x4
    else goto L_0x6c2cf68;                       // <u 0x4

    // 0x6c2cf68..0x6c2cf77 block 14
L_0x6c2cf68:
    r9_ = 0xCBF29CE484222325ull;
    r8_ = 0;
    goto L_0x6c2cfe4;

    // 0x6c2cf77..0x6c2cf86 block 15
L_0x6c2cf77:
    rdx = 0x97E539C90844464Aull;
    goto L_0x6c2d015;

    // 0x6c2cf86..0x6c2cfa0 block 16
L_0x6c2cf86:
    r10_ = r15_ & ~3ull;
    r9_ = 0xCBF29CE484222325ull;
    r8_ = 0;
    goto L_0x6c2cfa0;

    // 0x6c2cfa0..0x6c2cfdf block 17
L_0x6c2cfa0: {
        uint8_t b0 = *(const uint8_t*)((const char*)r14_ + r8_);
        r11_ = (uintptr_t)b0 ^ r9_; r11_ *= r12_;
        uint8_t b1 = *(const uint8_t*)((const char*)r14_ + r8_ + 1);
        r9_ = (uintptr_t)b1 ^ r11_; r9_ *= r12_;
        uint8_t b2 = *(const uint8_t*)((const char*)r14_ + r8_ + 2);
        rsi = (uintptr_t)b2 ^ r9_; rsi *= r12_;
        uint8_t b3 = *(const uint8_t*)((const char*)r14_ + r8_ + 3);
        r11_ = (uintptr_t)b3 ^ rsi; r11_ *= r12_;
        r9_ = r11_;
        r8_ += 4;
    }
    if (r10_ != r8_) goto L_0x6c2cfa0;           // (*(a0+0xD10)&-4) != ?
    else goto L_0x6c2cfdf;                       // ==

    // 0x6c2cfdf..0x6c2cfe4 block 18
L_0x6c2cfdf:
    if (rdx == 0) goto L_0x6c2d007;
    else goto L_0x6c2cfe4;

    // 0x6c2cfe4..0x6c2cff0 block 19
L_0x6c2cfe4:
    r8_ = r8_ + r14_;
    r10_ = 0;
    goto L_0x6c2cff0;

    // 0x6c2cff0..0x6c2d007 block 20
L_0x6c2cff0:
    r11_ = (uintptr_t)*(const uint8_t*)((char*)r8_ + r10_) ^ r9_; r11_ *= r12_;
    r9_ = r11_;
    r10_ += 1;
    if (rdx != r10_) goto L_0x6c2cff0;
    else goto L_0x6c2d007;

    // 0x6c2d007..0x6c2d015 block 21
L_0x6c2d007:
    rdx = 0x20000000366ull * r11_;
    goto L_0x6c2d015;

    // 0x6c2d015..0x6c2d04f block 22
L_0x6c2d015:
    rdx ^= rax;
    rax = a0->fb30;                              // [rcx+0xB30]
    rsp_f28 = rax;
    rdx &= rax;
    rax = a0->fb08;                              // [rcx+0xB08]
    rcx = a0->fb18;                              // [rcx+0xB18]
    rdx <<= 4;
    rbp = rcx;
    r13_ = *(uintptr_t*)((char*)rcx + rdx + 8);
    rsp_f30 = rax;
    if (r13_ == rax) goto L_0x6c2d0f6;           // == [a0+0xB08]
    else goto L_0x6c2d04f;                       // !=

    // 0x6c2d04f..0x6c2d05f block 23
L_0x6c2d04f:
    rsi = *(uintptr_t*)((char*)rbp + rdx);       // [rbp+rdx]
    if (*(uint8_t*)((char*)r13_ + 0x30) == 0) goto L_0x6c2d0e0;
    else goto L_0x6c2d060;

    // 0x6c2d05f..0x6c2d060 block 24
L_0x6c2d05f:
    goto L_0x6c2d060;

    // 0x6c2d060..0x6c2d067 block 25
L_0x6c2d060:
    if (*(uint64_t*)((char*)r13_ + 0x28) < 0x10ull) goto L_0x6c2d080;
    else goto L_0x6c2d067;

    // 0x6c2d067..0x6c2d071 block 26
L_0x6c2d067:
    rdx = *(uintptr_t*)((char*)r13_ + 0x10);
    if (r15_ == *(uint64_t*)((char*)r13_ + 0x20)) goto L_0x6c2d08a;
    else goto L_0x6c2d0e0;

    // 0x6c2d071..0x6c2d073 block 27
L_0x6c2d071:
    goto L_0x6c2d0e0;

    // 0x6c2d073..0x6c2d080 block 28
L_0x6c2d073:
    goto L_0x6c2d080;

    // 0x6c2d080..0x6c2d08a block 29
L_0x6c2d080:
    rdx = (uintptr_t)((char*)r13_ + 0x10);
    if (r15_ != *(uint64_t*)((char*)r13_ + 0x20)) goto L_0x6c2d0e0;
    else goto L_0x6c2d08a;

    // 0x6c2d08a..0x6c2d08f block 30
L_0x6c2d08a:
    if (r15_ == 0) goto L_0x6c2d09e;
    else goto L_0x6c2d08f;

    // 0x6c2d08f..0x6c2d09e block 31
L_0x6c2d08f:
    rcx = r14_;
    r8_ = r15_;
    if (sub_eec6eb0((const void*)rcx, (const void*)rdx, (std::size_t)r8_) != 0) goto L_0x6c2d0e0;
    else goto L_0x6c2d09e;

    // 0x6c2d09e..0x6c2d0a5 block 32
L_0x6c2d09e:
    if (*(uint64_t*)((char*)r13_ + 0x50) < 0x10ull) goto L_0x6c2d0b1;
    else goto L_0x6c2d0a5;

    // 0x6c2d0a5..0x6c2d0af block 33
L_0x6c2d0a5:
    rdx = *(uintptr_t*)((char*)r13_ + 0x38);
    if (rdi == *(uint64_t*)((char*)r13_ + 0x48)) goto L_0x6c2d0bb;
    else goto L_0x6c2d0e0;

    // 0x6c2d0af..0x6c2d0b1 block 34
L_0x6c2d0af:
    goto L_0x6c2d0e0;

    // 0x6c2d0b1..0x6c2d0bb block 35
L_0x6c2d0b1:
    rdx = (uintptr_t)((char*)r13_ + 0x38);
    if (rdi != *(uint64_t*)((char*)r13_ + 0x48)) goto L_0x6c2d0e0;
    else goto L_0x6c2d0bb;

    // 0x6c2d0bb..0x6c2d0c4 block 36
L_0x6c2d0bb:
    if (rdi == 0) goto L_0x6c2d245;
    else goto L_0x6c2d0c4;

    // 0x6c2d0c4..0x6c2d0d7 block 37
L_0x6c2d0c4:
    rcx = (uintptr_t)rbx;
    r8_ = rdi;
    if (sub_eec6eb0((const void*)rcx, (const void*)rdx, (std::size_t)r8_) == 0) goto L_0x6c2d26a;
    else goto L_0x6c2d0e0;

    // 0x6c2d0d7..0x6c2d0e0 block 38
L_0x6c2d0d7:
    goto L_0x6c2d0e0;

    // 0x6c2d0e0..0x6c2d0e5 block 39
L_0x6c2d0e0:
    if (r13_ == rsi) goto L_0x6c2d0f6;
    else goto L_0x6c2d0e5;

    // 0x6c2d0e5..0x6c2d0f4 block 40
L_0x6c2d0e5:
    r13_ = *(uintptr_t*)((char*)r13_ + 8);
    if (*(uint8_t*)((char*)r13_ + 0x30) != 0) goto L_0x6c2d060;
    else goto L_0x6c2d0f4;

    // 0x6c2d0f4..0x6c2d0f6 block 41
L_0x6c2d0f4:
    goto L_0x6c2d0e0;

    // 0x6c2d0f6..0x6c2d100 block 42
L_0x6c2d0f6:
    r13_ = rsp_f30;
    if (rdi == 0) goto L_0x6c2d122;
    else goto L_0x6c2d100;

    // 0x6c2d100..0x6c2d10f block 43
L_0x6c2d100:
    rax = rdi - 1;
    rcx = rdi & 3ull;
    if (rax >= 4ull) goto L_0x6c2d136;
    else goto L_0x6c2d10f;

    // 0x6c2d10f..0x6c2d122 block 44
L_0x6c2d10f:
    rax = 0xCBF29CE484222325ull;
    rdx = 0;
    rsi = rsp_f28;
    goto L_0x6c2d18f;

    // 0x6c2d122..0x6c2d136 block 45
L_0x6c2d122:
    rax = 0xCBF29CE484222325ull;
    rsi = rsp_f28;
    goto L_0x6c2d1b7;

    // 0x6c2d136..0x6c2d150 block 46
L_0x6c2d136:
    r8_ = rdi & ~3ull;
    rax = 0xCBF29CE484222325ull;
    rdx = 0;
    rsi = rsp_f28;
    goto L_0x6c2d150;

    // 0x6c2d150..0x6c2d18a block 47
L_0x6c2d150: {
        uint8_t b0 = *(const uint8_t*)((const char*)rbx + rdx);
        r9_ = (uintptr_t)b0 ^ rax; r9_ *= r12_;
        uint8_t b1 = *(const uint8_t*)((const char*)rbx + rdx + 1);
        rax = (uintptr_t)b1 ^ r9_; rax *= r12_;
        uint8_t b2 = *(const uint8_t*)((const char*)rbx + rdx + 2);
        r9_ = (uintptr_t)b2 ^ rax; r9_ *= r12_;
        uint8_t b3 = *(const uint8_t*)((const char*)rbx + rdx + 3);
        rax = (uintptr_t)b3 ^ r9_; rax *= r12_;
        rdx += 4;
    }
    if (r8_ != rdx) goto L_0x6c2d150;
    else goto L_0x6c2d18a;

    // 0x6c2d18a..0x6c2d18f block 48
L_0x6c2d18a:
    if (rcx == 0) goto L_0x6c2d1b7;
    else goto L_0x6c2d18f;

    // 0x6c2d18f..0x6c2d1a0 block 49
L_0x6c2d18f:
    rdx = rdx + rbx;
    r8_ = 0;
    r9_ = rax;
    goto L_0x6c2d1a0;

    // 0x6c2d1a0..0x6c2d1b7 block 50
L_0x6c2d1a0:
    rax = (uintptr_t)*(const uint8_t*)((char*)rdx + r8_) ^ r9_; rax *= r12_;
    r8_ += 1;
    r9_ = rax;
    if (rcx != r8_) goto L_0x6c2d1a0;
    else goto L_0x6c2d1b7;

    // 0x6c2d1b7..0x6c2d1cc block 51
L_0x6c2d1b7:
    rax &= rsi;
    rax <<= 4;
    rsi = *(uintptr_t*)((char*)rbp + rax + 8);
    if (rsi == r13_) goto L_0x6c2d4a6;
    else goto L_0x6c2d1cc;

    // 0x6c2d1cc..0x6c2d1d7 block 52
L_0x6c2d1cc:
    r14_ = *(uintptr_t*)((char*)rbp + rax);
    if (*(uint8_t*)((char*)rsi + 0x30) != 0) goto L_0x6c2d230;
    else goto L_0x6c2d1d7;

    // 0x6c2d1d7..0x6c2d1e0 block 53
L_0x6c2d1d7:
    goto L_0x6c2d1e0;

    // 0x6c2d1e0..0x6c2d1e7 block 54
L_0x6c2d1e0:
    if (*(uint64_t*)((char*)rsi + 0x50) < 0x10ull) goto L_0x6c2d200;
    else goto L_0x6c2d1e7;

    // 0x6c2d1e7..0x6c2d1f1 block 55
L_0x6c2d1e7:
    rdx = *(uintptr_t*)((char*)rsi + 0x38);
    if (rdi == *(uint64_t*)((char*)rsi + 0x48)) goto L_0x6c2d20a;
    else goto L_0x6c2d1f1;

    // 0x6c2d1f1..0x6c2d1f3 block 56
L_0x6c2d1f1:
    goto L_0x6c2d230;

    // 0x6c2d1f3..0x6c2d200 block 57
L_0x6c2d1f3:
    goto L_0x6c2d200;

    // 0x6c2d200..0x6c2d20a block 58
L_0x6c2d200:
    rdx = (uintptr_t)((char*)rsi + 0x38);
    if (rdi != *(uint64_t*)((char*)rsi + 0x48)) goto L_0x6c2d230;
    else goto L_0x6c2d20a;

    // 0x6c2d20a..0x6c2d213 block 59
L_0x6c2d20a:
    if (rdi == 0) goto L_0x6c2d491;
    else goto L_0x6c2d213;

    // 0x6c2d213..0x6c2d226 block 60
L_0x6c2d213:
    rcx = (uintptr_t)rbx;
    r8_ = rdi;
    if (sub_eec6eb0((const void*)rcx, (const void*)rdx, (std::size_t)r8_) == 0) goto L_0x6c2d491;
    else goto L_0x6c2d230;

    // 0x6c2d226..0x6c2d230 block 61
L_0x6c2d226:
    goto L_0x6c2d230;

    // 0x6c2d230..0x6c2d239 block 62
L_0x6c2d230:
    if (rsi == r14_) goto L_0x6c2d4a6;
    else goto L_0x6c2d239;

    // 0x6c2d239..0x6c2d243 block 63
L_0x6c2d239:
    rsi = *(uintptr_t*)((char*)rsi + 8);
    if (*(uint8_t*)((char*)rsi + 0x30) != 0) goto L_0x6c2d230;
    else goto L_0x6c2d243;

    // 0x6c2d243..0x6c2d245 block 64
L_0x6c2d243:
    goto L_0x6c2d1e0;

    // 0x6c2d245..0x6c2d265 block 65
L_0x6c2d245:
    rax = 0xCBF29CE484222325ull;
    rcx = rsp_f30;
    if (r13_ != rcx) goto L_0x6c2d327;
    r13_ = rcx;
    rsi = rsp_f28;
    goto L_0x6c2d1b7;

    // 0x6c2d265..0x6c2d26a block 66
L_0x6c2d265:
    goto L_0x6c2d1b7;

    // 0x6c2d26a..0x6c2d27b block 67
L_0x6c2d26a:
    rax = rsp_f30;
    if (r13_ == rax) goto L_0x6c2d100;
    r13_ = rax;
    goto L_0x6c2d27b;

    // 0x6c2d27b..0x6c2d286 block 68
L_0x6c2d27b:
    rcx = rdi & 3ull;
    if (rdi >= 4ull) goto L_0x6c2d299;
    else goto L_0x6c2d286;

    // 0x6c2d286..0x6c2d299 block 69
L_0x6c2d286:
    rax = 0xCBF29CE484222325ull;
    rdx = 0;
    rsi = rsp_f28;
    goto L_0x6c2d2ff;

    // 0x6c2d299..0x6c2d2c0 block 70
L_0x6c2d299:
    r8_ = rdi & ~3ull;
    rax = 0xCBF29CE484222325ull;
    rdx = 0;
    rsi = rsp_f28;
    goto L_0x6c2d2c0;

    // 0x6c2d2c0..0x6c2d2fa block 71
L_0x6c2d2c0: {
        uint8_t b0 = *(const uint8_t*)((const char*)rbx + rdx);
        r9_ = (uintptr_t)b0 ^ rax; r9_ *= r12_;
        uint8_t b1 = *(const uint8_t*)((const char*)rbx + rdx + 1);
        rax = (uintptr_t)b1 ^ r9_; rax *= r12_;
        uint8_t b2 = *(const uint8_t*)((const char*)rbx + rdx + 2);
        r9_ = (uintptr_t)b2 ^ rax; r9_ *= r12_;
        uint8_t b3 = *(const uint8_t*)((const char*)rbx + rdx + 3);
        rax = (uintptr_t)b3 ^ r9_; rax *= r12_;
        rdx += 4;
    }
    if (r8_ != rdx) goto L_0x6c2d2c0;
    else goto L_0x6c2d2fa;

    // 0x6c2d2fa..0x6c2d2ff block 72
L_0x6c2d2fa:
    if (rcx == 0) goto L_0x6c2d327;
    else goto L_0x6c2d2ff;

    // 0x6c2d2ff..0x6c2d310 block 73
L_0x6c2d2ff:
    rdx = rdx + rbx;
    r8_ = 0;
    r9_ = rax;
    goto L_0x6c2d310;

    // 0x6c2d310..0x6c2d327 block 74
L_0x6c2d310:
    rax = (uintptr_t)*(const uint8_t*)((char*)rdx + r8_) ^ r9_; rax *= r12_;
    r8_ += 1;
    r9_ = rax;
    if (rcx != r8_) goto L_0x6c2d310;
    else goto L_0x6c2d327;

    // 0x6c2d327..0x6c2d32c block 75
L_0x6c2d327:
    if (r15_ == 0) goto L_0x6c2d346;
    else goto L_0x6c2d32c;

    // 0x6c2d32c..0x6c2d338 block 76
L_0x6c2d32c:
    rcx = r15_ & 3ull;
    if (r15_ >= 4ull) goto L_0x6c2d355;
    else goto L_0x6c2d338;

    // 0x6c2d338..0x6c2d346 block 77
L_0x6c2d338:
    r8_ = 0xCBF29CE484222325ull;
    rdx = 0;
    goto L_0x6c2d3b4;

    // 0x6c2d346..0x6c2d355 block 78
L_0x6c2d346:
    rcx = 0x97E539C90844464Aull;
    goto L_0x6c2d3e5;

    // 0x6c2d355..0x6c2d370 block 79
L_0x6c2d355:
    r9_ = r15_ & ~3ull;
    r8_ = 0xCBF29CE484222325ull;
    rdx = 0;
    goto L_0x6c2d370;

    // 0x6c2d370..0x6c2d3af block 80
L_0x6c2d370: {
        uint8_t b0 = *(const uint8_t*)((const char*)r14_ + rdx);
        r10_ = (uintptr_t)b0 ^ r8_; r10_ *= r12_;
        uint8_t b1 = *(const uint8_t*)((const char*)r14_ + rdx + 1);
        r8_ = (uintptr_t)b1 ^ r10_; r8_ *= r12_;
        uint8_t b2 = *(const uint8_t*)((const char*)r14_ + rdx + 2);
        r11_ = (uintptr_t)b2 ^ r8_; r11_ *= r12_;
        uint8_t b3 = *(const uint8_t*)((const char*)r14_ + rdx + 3);
        r10_ = (uintptr_t)b3 ^ r11_; r10_ *= r12_;
        r8_ = r10_;
        rdx += 4;
    }
    if (r9_ != rdx) goto L_0x6c2d370;
    else goto L_0x6c2d3af;

    // 0x6c2d3af..0x6c2d3b4 block 81
L_0x6c2d3af:
    if (rcx == 0) goto L_0x6c2d3d7;
    else goto L_0x6c2d3b4;

    // 0x6c2d3b4..0x6c2d3c0 block 82
L_0x6c2d3b4:
    rdx = rdx + r14_;
    r9_ = 0;
    goto L_0x6c2d3c0;

    // 0x6c2d3c0..0x6c2d3d7 block 83
L_0x6c2d3c0:
    r10_ = (uintptr_t)*(const uint8_t*)((char*)rdx + r9_) ^ r8_; r8_ = r10_; r8_ *= r12_;
    r9_ += 1;
    if (rcx != r9_) goto L_0x6c2d3c0;
    else goto L_0x6c2d3d7;

    // 0x6c2d3d7..0x6c2d3e5 block 84
L_0x6c2d3d7:
    rcx = 0x20000000366ull * r10_;
    goto L_0x6c2d3e5;

    // 0x6c2d3e5..0x6c2d3fd block 85
L_0x6c2d3e5:
    rcx ^= rax;
    rcx &= rsi;
    rcx <<= 4;
    rsi = *(uintptr_t*)((char*)rbp + rcx + 8);
    if (rsi == r13_) goto L_0x6c2d4a6;
    else goto L_0x6c2d3fd;

    // 0x6c2d3fd..0x6c2d408 block 86
L_0x6c2d3fd:
    r12_ = *(uintptr_t*)((char*)rbp + rcx);
    if (*(uint8_t*)((char*)rsi + 0x30) == 0) goto L_0x6c2d480;
    else goto L_0x6c2d410;

    // 0x6c2d408..0x6c2d410 block 87
L_0x6c2d408:
    goto L_0x6c2d410;

    // 0x6c2d410..0x6c2d417 block 88
L_0x6c2d410:
    if (*(uint64_t*)((char*)rsi + 0x28) < 0x10ull) goto L_0x6c2d430;
    else goto L_0x6c2d417;

    // 0x6c2d417..0x6c2d421 block 89
L_0x6c2d417:
    rdx = *(uintptr_t*)((char*)rsi + 0x10);
    if (r15_ == *(uint64_t*)((char*)rsi + 0x20)) goto L_0x6c2d43a;
    else goto L_0x6c2d480;

    // 0x6c2d421..0x6c2d423 block 90
L_0x6c2d421:
    goto L_0x6c2d480;

    // 0x6c2d423..0x6c2d430 block 91
L_0x6c2d423:
    goto L_0x6c2d430;

    // 0x6c2d430..0x6c2d43a block 92
L_0x6c2d430:
    rdx = (uintptr_t)((char*)rsi + 0x10);
    if (r15_ != *(uint64_t*)((char*)rsi + 0x20)) goto L_0x6c2d480;
    else goto L_0x6c2d43a;

    // 0x6c2d43a..0x6c2d43f block 93
L_0x6c2d43a:
    if (r15_ == 0) goto L_0x6c2d44e;
    else goto L_0x6c2d43f;

    // 0x6c2d43f..0x6c2d44e block 94
L_0x6c2d43f:
    rcx = r14_;
    r8_ = r15_;
    if (sub_eec6eb0((const void*)rcx, (const void*)rdx, (std::size_t)r8_) != 0) goto L_0x6c2d480;
    else goto L_0x6c2d44e;

    // 0x6c2d44e..0x6c2d455 block 95
L_0x6c2d44e:
    if (*(uint64_t*)((char*)rsi + 0x50) < 0x10ull) goto L_0x6c2d461;
    else goto L_0x6c2d455;

    // 0x6c2d455..0x6c2d45f block 96
L_0x6c2d455:
    rdx = *(uintptr_t*)((char*)rsi + 0x38);
    if (rdi == *(uint64_t*)((char*)rsi + 0x48)) goto L_0x6c2d46b;
    else goto L_0x6c2d480;

    // 0x6c2d45f..0x6c2d461 block 97
L_0x6c2d45f:
    goto L_0x6c2d480;

    // 0x6c2d461..0x6c2d46b block 98
L_0x6c2d461:
    rdx = (uintptr_t)((char*)rsi + 0x38);
    if (rdi != *(uint64_t*)((char*)rsi + 0x48)) goto L_0x6c2d480;
    else goto L_0x6c2d46b;

    // 0x6c2d46b..0x6c2d470 block 99
L_0x6c2d46b:
    if (rdi == 0) goto L_0x6c2d491;
    else goto L_0x6c2d470;

    // 0x6c2d470..0x6c2d47f block 100
L_0x6c2d470:
    rcx = (uintptr_t)rbx;
    r8_ = rdi;
    if (sub_eec6eb0((const void*)rcx, (const void*)rdx, (std::size_t)r8_) == 0) goto L_0x6c2d491;
    else goto L_0x6c2d480;

    // 0x6c2d47f..0x6c2d480 block 101
L_0x6c2d47f:
    goto L_0x6c2d480;

    // 0x6c2d480..0x6c2d485 block 102
L_0x6c2d480:
    if (rsi == r12_) goto L_0x6c2d4a6;
    else goto L_0x6c2d485;

    // 0x6c2d485..0x6c2d48f block 103
L_0x6c2d485:
    rsi = *(uintptr_t*)((char*)rsi + 8);
    if (*(uint8_t*)((char*)rsi + 0x30) != 0) goto L_0x6c2d410;
    else goto L_0x6c2d48f;

    // 0x6c2d48f..0x6c2d491 block 104
L_0x6c2d48f:
    goto L_0x6c2d480;

    // 0x6c2d491..0x6c2d496 block 105
L_0x6c2d491:
    if (rsi == r13_) goto L_0x6c2d4a6;
    else goto L_0x6c2d496;

    // 0x6c2d496..0x6c2d4a6 block 106
L_0x6c2d496:
    rsi = (uintptr_t)((char*)rsi + 0x58);
    *(uintptr_t*)rsp_f20 = rsi;                       // [rax]=rsi, rax=[rsp+0x20]=out
    *((uint8_t*)(rsp_f20 + 8)) = (uint8_t)1;          // [rax+8]=cl=1
    goto L_0x6c2d4ad;

    // 0x6c2d4a6..0x6c2d4ad block 107
L_0x6c2d4a6:
    rax = rsp_f28;                                    // [rsp+0x28]
    {
    // 0x6c2d4ad..0x6c2d4c1 block 108
L_0x6c2d4ad:
        *((uint8_t*)(rax + 8)) = (uint8_t)0;          // [rax+8]=cl=0 (not-found path)
        return rax;
    }

    // unreachable (fall-through / ret / end)
    return rax;
}

} // namespace native::helpers
