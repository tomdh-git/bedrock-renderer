// LIFT 0x66d8f60 size 0x37d 1.26.62.01 sub_66d8f60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66d8f60.h"


namespace native::helpers {

LIFT_FN(sub_66d8f60, "sub_66d8f60", 0x66d8f60, sub_66d8f60, nullptr);

// Verbatim call instructions from the disassembly of [0x66d8f60, 0x66d92dd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66d908f  call 0x4E019A0
0x66d928c  call qword ptr [0xF99FFA0]
0x66d92bf  call qword ptr [0xF99FFA0]
#endif

// FNV-1a over a byte range: 4 bytes per unrolled step, then the (len & 3) tail bytes.
// Returns the offset basis for an empty range.
static std::uint64_t fnv1a(const std::uint8_t* p, std::uint64_t len) {
    const std::uint64_t prime = 0x100000001B3ULL;
    std::uint64_t h = 0xCBF29CE484222325ULL;
    std::uint64_t i = 0;
    const std::uint64_t n4 = len & ~static_cast<std::uint64_t>(3);
    for (; i < n4; i += 4) {
        h = (h ^ p[i + 0]) * prime;
        h = (h ^ p[i + 1]) * prime;
        h = (h ^ p[i + 2]) * prime;
        h = (h ^ p[i + 3]) * prime;
    }
    const std::uint64_t tail = len & 3;
    for (std::uint64_t t = 0; t < tail; ++t, ++i) {
        h = (h ^ p[i + 0]) * prime;
    }
    return h;
}

static_assert(sizeof(Sub66d8f60Entry) >= 0x20, "sub_66d8f60 entry layout");
static_assert(offsetof(Sub66d8f60Vector, count) == 0x8, "sub_66d8f60 vector count");

void* sub_66d8f60(void* out, Sub66d8f60Input* a1, Sub66d8f60Vector* a2) {
    Sub66d8f60Out* outPtr = reinterpret_cast<Sub66d8f60Out*>(out);

    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint64_t tmp98 = 0, tmpA0 = 0;
    Sub66d8f60Vector local;

    // 0x66d8f60..0x66d8f9f: basic block 0
    L_0x66d8f60:;
    r14 = reinterpret_cast<std::uint64_t>(outPtr);
    rsi = reinterpret_cast<std::uint64_t>(a2);
    r8 = a1->size;
    rdi = 0x100000001B3ULL;
    if (r8 == 0) goto L_0x66d8fbd;
    // fallthrough to block 1

    // 0x66d8f9f..0x66d8fae: basic block 1
    L_0x66d8f9f:;
    rax = reinterpret_cast<std::uint64_t>(a1->data);
    rcx = r8 & 3ULL;
    if (r8 >= 4) goto L_0x66d8fc9;
    // fallthrough to block 2

    // 0x66d8fae..0x66d8fbd: basic block 2
    L_0x66d8fae:;
    rdx = 0xCBF29CE484222325ULL;
    r9 = 0;
    goto L_0x66d9021;

    // 0x66d8fbd..0x66d8fc9: basic block 3
    L_0x66d8fbd:;
    rdx = 0xCBF29CE484222325ULL;
    goto L_0x66d9047;

    // 0x66d8fc9..0x66d8fe0: basic block 4
    L_0x66d8fc9:;
    r8 = r8 & ~static_cast<std::uint64_t>(3);
    rdx = 0xCBF29CE484222325ULL;
    r9 = 0;
    // fallthrough to block 5

    // 0x66d8fe0..0x66d901c: basic block 5
    L_0x66d8fe0:;
    r10 = *reinterpret_cast<const std::uint8_t*>(rax + r9);
    r10 ^= rdx; r10 *= rdi;
    rdx = *reinterpret_cast<const std::uint8_t*>(rax + r9 + 1);
    rdx ^= r10; rdx *= rdi;
    r10 = *reinterpret_cast<const std::uint8_t*>(rax + r9 + 2);
    r10 ^= rdx; r10 *= rdi;
    rdx = *reinterpret_cast<const std::uint8_t*>(rax + r9 + 3);
    rdx ^= r10; rdx *= rdi;
    r9 += 4;
    if (r8 != r9) goto L_0x66d8fe0;
    // fallthrough to block 6

    // 0x66d901c..0x66d9021: basic block 6
    L_0x66d901c:;
    if (rcx == 0) goto L_0x66d9047;
    // fallthrough to block 7

    // 0x66d9021..0x66d9030: basic block 7
    L_0x66d9021:;
    rax = rax + r9;
    r8 = 0;
    r9 = rdx;
    // fallthrough to block 8

    // 0x66d9030..0x66d9047: basic block 8
    L_0x66d9030:;
    rdx = *reinterpret_cast<const std::uint8_t*>(rax + r8);
    rdx ^= r9; rdx *= rdi;
    r8 += 1;
    r9 = rdx;
    if (rcx != r8) goto L_0x66d9030;
    // fallthrough to block 9

    // 0x66d9047..0x66d906d: basic block 9
    L_0x66d9047:;
    outPtr->hash0 = rdx;
    local.begin = reinterpret_cast<std::uint8_t*>(&local) + 0x10;
    local.count = 0x700000000u;
    rax = reinterpret_cast<std::uint64_t>(&local);
    if (rax == rsi) goto L_0x66d925c;
    // fallthrough to block 10

    // 0x66d906d..0x66d90ac: basic block 10
    L_0x66d906d:;
    tmpA0 = reinterpret_cast<std::uint64_t>(a2);
    rdx = a2->count;
    tmp98 = reinterpret_cast<std::uint64_t>(a2->begin);
    rcx = reinterpret_cast<std::uint64_t>(&local);
    r8 = reinterpret_cast<std::uint64_t>(&tmp98);
    r9 = r8;
    (reinterpret_cast<void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(
        native::boundaryAddress("sub_4e019a0")))(rcx, rdx, r8, r9);
    r14 = reinterpret_cast<std::uint64_t>(outPtr);
    rax = local.count;
    rdx = reinterpret_cast<std::uint64_t>(local.begin);
    if (rax == 0) goto L_0x66d9260;
    // fallthrough to block 11

    // 0x66d90ac..0x66d90ca: basic block 11
    L_0x66d90ac:;
    rax = rax << 5;
    rax = rax + rdx;
    rbx = 0;
    rcx = 0xCBF29CE484222325ULL;
    r8 = 0x9E3779B9ULL;
    r9 = rdx;
    goto L_0x66d9111;

    // 0x66d90ca..0x66d90d0: basic block 12
    L_0x66d90ca:;
    // fallthrough to block 13

    // 0x66d90d0..0x66d9104: basic block 13
    L_0x66d90d0:;
    r11 = rbx << 6;
    rsi = rbx >> 2;
    rsi = rsi + r11;
    rsi = rsi + r8;
    rsi = rsi + r10;
    rsi = rsi ^ rbx;
    r10 = rsi << 6;
    rbx = rsi >> 2;
    rbx = rbx + r10;
    rbx = rbx + r8;
    rbx = rbx + r15;
    rbx = rbx ^ rsi;
    // fallthrough to block 14

    // 0x66d9104..0x66d9111: basic block 14
    L_0x66d9104:;
    r9 = r9 + 0x20;
    if (r9 == rax) goto L_0x66d9262;
    // fallthrough to block 15

    // 0x66d9111..0x66d911a: basic block 15
    L_0x66d9111:;
    r15 = *reinterpret_cast<const std::uint64_t*>(r9 + 8);
    if (r15 == 0) goto L_0x66d9104;
    // fallthrough to block 16

    // 0x66d911a..0x66d912a: basic block 16
    L_0x66d911a:;
    r11 = *reinterpret_cast<const std::uint64_t*>(r9);
    r14 = r15 & 3ULL;
    if (r15 >= 4) goto L_0x66d9140;
    // fallthrough to block 17

    // 0x66d912a..0x66d9132: basic block 17
    L_0x66d912a:;
    r12 = 0;
    r10 = rcx;
    goto L_0x66d9191;

    // 0x66d9132..0x66d9140: basic block 18
    L_0x66d9132:;
    // fallthrough to block 19

    // 0x66d9140..0x66d9150: basic block 19
    L_0x66d9140:;
    r15 = r15 & ~static_cast<std::uint64_t>(3);
    r12 = 0;
    r10 = rcx;
    // fallthrough to block 20

    // 0x66d9150..0x66d918c: basic block 20
    L_0x66d9150:;
    r13 = *reinterpret_cast<const std::uint8_t*>(r11 + r12);
    r13 ^= r10; r13 *= rdi;
    r10 = *reinterpret_cast<const std::uint8_t*>(r11 + r12 + 1);
    r10 ^= r13; r10 *= rdi;
    r13 = *reinterpret_cast<const std::uint8_t*>(r11 + r12 + 2);
    r13 ^= r10; r13 *= rdi;
    r10 = *reinterpret_cast<const std::uint8_t*>(r11 + r12 + 3);
    r10 ^= r13; r10 *= rdi;
    r12 += 4;
    if (r15 != r12) goto L_0x66d9150;
    // fallthrough to block 21

    // 0x66d918c..0x66d9191: basic block 21
    L_0x66d918c:;
    if (r14 == 0) goto L_0x66d91b7;
    // fallthrough to block 22

    // 0x66d9191..0x66d91a0: basic block 22
    L_0x66d9191:;
    r11 = r11 + r12;
    r12 = r10;
    r15 = 0;
    // fallthrough to block 23

    // 0x66d91a0..0x66d91b7: basic block 23
    L_0x66d91a0:;
    r10 = *reinterpret_cast<const std::uint8_t*>(r11 + r15);
    r10 ^= r12; r10 *= rdi;
    r15 += 1;
    r12 = r10;
    if (r14 != r15) goto L_0x66d91a0;
    // fallthrough to block 24

    // 0x66d91b7..0x66d91c7: basic block 24
    L_0x66d91b7:;
    r12 = *reinterpret_cast<const std::uint64_t*>(r9 + 0x18);
    r15 = rcx;
    if (r12 == 0) goto L_0x66d90d0;
    // fallthrough to block 25

    // 0x66d91c7..0x66d91d8: basic block 25
    L_0x66d91c7:;
    r11 = *reinterpret_cast<const std::uint64_t*>(r9 + 0x10);
    r14 = r12 & 3ULL;
    if (r12 >= 4) goto L_0x66d91e0;
    // fallthrough to block 26

    // 0x66d91d8..0x66d91e0: basic block 26
    L_0x66d91d8:;
    r13 = 0;
    r15 = rcx;
    goto L_0x66d9235;

    // 0x66d91e0..0x66d91f0: basic block 27
    L_0x66d91e0:;
    r12 = r12 & ~static_cast<std::uint64_t>(3);
    r13 = 0;
    r15 = rcx;
    // fallthrough to block 28

    // 0x66d91f0..0x66d922c: basic block 28
    L_0x66d91f0:;
    rsi = *reinterpret_cast<const std::uint8_t*>(r11 + r13);
    rsi ^= r15; rsi *= rdi;
    r15 = *reinterpret_cast<const std::uint8_t*>(r11 + r13 + 1);
    r15 ^= rsi; r15 *= rdi;
    rsi = *reinterpret_cast<const std::uint8_t*>(r11 + r13 + 2);
    rsi ^= r15; rsi *= rdi;
    r15 = *reinterpret_cast<const std::uint8_t*>(r11 + r13 + 3);
    r15 ^= rsi; r15 *= rdi;
    r13 += 4;
    if (r12 != r13) goto L_0x66d91f0;
    // fallthrough to block 29

    // 0x66d922c..0x66d9235: basic block 29
    L_0x66d922c:;
    if (r14 == 0) goto L_0x66d90d0;
    // fallthrough to block 30

    // 0x66d9235..0x66d9240: basic block 30
    L_0x66d9235:;
    r11 = r11 + r13;
    r13 = r15;
    r12 = 0;
    // fallthrough to block 31

    // 0x66d9240..0x66d9257: basic block 31
    L_0x66d9240:;
    r15 = *reinterpret_cast<const std::uint8_t*>(r11 + r12);
    r15 ^= r13; r15 *= rdi;
    r12 += 1;
    r13 = r15;
    if (r14 != r12) goto L_0x66d9240;
    // fallthrough to block 32

    // 0x66d9257..0x66d925c: basic block 32
    L_0x66d9257:;
    goto L_0x66d90d0;

    // 0x66d925c..0x66d9260: basic block 33
    L_0x66d925c:;
    rbx = 0;
    goto L_0x66d929c;

    // 0x66d9260..0x66d9262: basic block 34
    L_0x66d9260:;
    rbx = 0;
    // fallthrough to block 35

    // 0x66d9262..0x66d9272: basic block 35
    L_0x66d9262:;
    rax = reinterpret_cast<std::uint64_t>(&local) + 0x10;
    rsi = tmpA0;
    if (rax == rdx) goto L_0x66d9295;
    // fallthrough to block 36

    // 0x66d9272..0x66d9285: basic block 36
    L_0x66d9272:;
    rcx = reinterpret_cast<std::uint64_t>(native::gameData<void*>(0x1233E1A8));
    r14 = reinterpret_cast<std::uint64_t>(outPtr);
    if (rdx == 0) goto L_0x66d929c;
    // fallthrough to block 37

    // 0x66d9285..0x66d9295: basic block 37
    L_0x66d9285:;
    rax = *reinterpret_cast<const std::uint64_t*>(rcx);
    rax = *reinterpret_cast<const std::uint64_t*>(rax + 0x10);
    (reinterpret_cast<void (*)(void*, void*)>(rax))(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto L_0x66d929c;

    // 0x66d9295..0x66d929c: basic block 38
    L_0x66d9295:;
    r14 = reinterpret_cast<std::uint64_t>(outPtr);
    // fallthrough to block 39

    // 0x66d929c..0x66d92ac: basic block 39
    L_0x66d929c:;
    outPtr->hash1 = rbx;
    rdx = reinterpret_cast<std::uint64_t>(a2->begin);
    rsi = reinterpret_cast<std::uint64_t>(a2) + 0x10;
    if (rsi == rdx) goto L_0x66d92c6;
    // fallthrough to block 40

    // 0x66d92ac..0x66d92b8: basic block 40
    L_0x66d92ac:;
    rcx = reinterpret_cast<std::uint64_t>(native::gameData<void*>(0x1233E1A8));
    if (rdx == 0) goto L_0x66d92c6;
    // fallthrough to block 41

    // 0x66d92b8..0x66d92c6: basic block 41
    L_0x66d92b8:;
    rax = *reinterpret_cast<const std::uint64_t*>(rcx);
    rax = *reinterpret_cast<const std::uint64_t*>(rax + 0x10);
    (reinterpret_cast<void (*)(void*, void*)>(rax))(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // fallthrough to block 42

    // 0x66d92c6..0x66d92dd: basic block 42
    L_0x66d92c6:;
    rax = reinterpret_cast<std::uint64_t>(outPtr);
    return out;
}

} // namespace native::helpers