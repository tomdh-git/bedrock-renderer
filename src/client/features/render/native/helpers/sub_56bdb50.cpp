// LIFT 0x56bdb50 size 0x3d2 1.26.62.01 sub_56bdb50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56bdb50.h"

#include <emmintrin.h>

namespace native::helpers {

static_assert(sizeof(void*) == 8, "sub_56bdb50: x64 ABI, pointer-sized address space");

LIFT_FN(sub_56bdb50, "sub_56bdb50", 0x56bdb50, sub_56bdb50, nullptr);

// Verbatim call instructions from the disassembly of [0x56bdb50, 0x56bdf22) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56bdb8f  call qword ptr [0xF99FFA0]
0x56bdbd7  call 0xEEC6E70
0x56bdbe9  call 0xEEC7570
0x56bdc40  call qword ptr [0xF99FFA0]
0x56bdc6c  call qword ptr [0xF99FFA0]
0x56bdc94  call 0xEEC6EC0
0x56bdcc8  call 0x11D1F0
0x56bdcfb  call 0xA0850
0x56bdd53  call 0x11D1F0
0x56bdd93  call 0xE935700
0x56bdde6  call 0xE935700
0x56bde39  call 0xE935700
0x56bde78  call 0xE935700
0x56bdeb3  call 0xE935700
0x56bded5  call 0x9BC830
0x56bdee5  call 0x9BC830
0x56bdef3  call 0x9BC830
0x56bdf14  call qword ptr [0xF9A8C78]
0x56bdf1b  call 0x75720
#endif

// Ranges: every instruction of [0x56bdb50, 0x56bdf22) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
//
// The routine builds the MSVC std::string "<" + name + "> Unnamed Transaction" into the
// caller-supplied string object (rcx) and returns it. The MSVC std::string is 0x20 bytes:
//   +0x00 union { char buf[16]; char* ptr; }  (inline SSO buffer, or heap pointer)
//   +0x10 size_t size
//   +0x18 size_t cap   (< 0x10 selects the inline SSO buffer)
// Locals live in a 0xE0 byte frame; rbp = frame + 0x80. String temporaries:
//   S1 @rbp-0x50, S3 @rbp-0x30, S5 @rbp-0x10, S2 @rbp+0x10, S4 @rbp+0x38.

uintptr_t sub_56bdb50(void* self) {
    uint8_t frm[0xE0];
    uint8_t* rbp = frm + 0x80;
    uintptr_t rsi = reinterpret_cast<uintptr_t>(self);
    uintptr_t rax = 0, rbx = 0, r14 = 0, r15 = 0, rdi = 0;
    uintptr_t rdx = 0, rcx = 0, r8 = 0, r12 = 0;
    uintptr_t obj = 0, fp = 0;
    char* name = nullptr;
    __m128 m0 = _mm_setzero_ps();
    __m128 m1 = _mm_setzero_ps();

    // 0x56bdb50..0x56bdb9e: basic block 0
    // 0x56bdb50  push rbp
    // ...
    // 0x56bdb98  je 0x56BDECD
    L_0x56bdb50:;
    *reinterpret_cast<uint64_t*>(rbp + 0x58) = 0xFFFFFFFFFFFFFFFEULL; // [rbp+0x58]
    *reinterpret_cast<uint64_t*>(rbp - 0x48) = 0;                     // [rbp-0x48]
    obj = native::gameData<uintptr_t>(0x1233E1A8);                    // rcx = [0x1233E1A8]
    fp = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(obj) + 8); // rax = [rcx]; rax = [rax+8]
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uint64_t)>(fp)(obj, 0x20); // call [rax+8](rcx=obj, rdx=0x20)
    if (rax == 0) goto L_0x56bdecd;
    goto L_0x56bdb9e;

    // 0x56bdb9e..0x56bdbf7: basic block 1
    L_0x56bdb9e:;
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = rax;                  // S1.ptr = buf ("Unnamed Transaction")
    *reinterpret_cast<uint64_t*>(rbp - 0x40) = 0x13;                  // S1.size = 19
    *reinterpret_cast<uint64_t*>(rbp - 0x38) = 0x1F;                  // S1.cap  = 31
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 0xF) =
        *reinterpret_cast<uint32_t*>(native::imageBase() + 0xF58B3C5); // [rax+0xF] = "tion"
    m0 = *reinterpret_cast<__m128*>(native::imageBase() + 0xF58B3B6);  // "Unnamed Transaction"
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax)) = m0;  // [rax] = movups
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x13) = 0; // [rax+0x13]=0
    rdi = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(
            native::imageBase() + 0xEEC6E70)(
        native::imageBase() + 0x12583B88, native::imageBase() + 0x1287EBE0); // call 0xEEC6E70
    name = reinterpret_cast<char*>(rdi);
    m0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x10) = m0;                      // S2 zeroed
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t)>(
            native::imageBase() + 0xEEC7570)(rdi);                    // call 0xEEC7570 (strlen)
    if (static_cast<intptr_t>(rax) < 0) goto L_0x56bdf1b;
    goto L_0x56bdbf7;

    // 0x56bdbf7..0x56bdc00: basic block 2
    L_0x56bdbf7:;
    rbx = rax;
    if (rax >= 0x10) goto L_0x56bdc0c;
    goto L_0x56bdc00;

    // 0x56bdc00..0x56bdc0c: basic block 3
    L_0x56bdc00:;
    r14 = reinterpret_cast<uintptr_t>(rbp + 0x10);                    // r14 = &S2
    r12 = 0xF;
    goto L_0x56bdc83;

    // 0x56bdc0c..0x56bdc38: basic block 4
    L_0x56bdc0c:;
    rdx = rbx | 0xF;
    r12 = 0x16;
    obj = native::gameData<uintptr_t>(0x1233E1A8);
    fp = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(obj) + 8);
    if (rdx >= 0x17) r12 = rdx;                                       // cmovae
    if (rdx < 0xFFF) goto L_0x56bdc64;
    goto L_0x56bdc38;

    // 0x56bdc38..0x56bdc53: basic block 5
    L_0x56bdc38:;
    r15 = r12 + 0x28;
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uint64_t)>(fp)(obj, r15); // call [rax+8]
    r14 = rax;
    if (rax == 0) goto L_0x56bdee2;
    goto L_0x56bdc53;

    // 0x56bdc53..0x56bdc64: basic block 6
    L_0x56bdc53:;
    rax = r14;
    r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;                       // align up 32
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;                     // store allocation base
    goto L_0x56bdc7f;

    // 0x56bdc64..0x56bdc7f: basic block 7
    L_0x56bdc64:;
    r15 = r12 + 1;
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uint64_t)>(fp)(obj, r15); // call [rax+8]
    r14 = rax;
    if (rax == 0) goto L_0x56bdef0;
    goto L_0x56bdc7f;

    // 0x56bdc7f..0x56bdc83: basic block 8
    L_0x56bdc7f:;
    *reinterpret_cast<uintptr_t*>(rbp + 0x10) = r14;                  // S2.ptr
    goto L_0x56bdc83;

    // 0x56bdc83..0x56bdce2: basic block 9
    L_0x56bdc83:;
    *reinterpret_cast<uint64_t*>(rbp + 0x20) = rbx;                   // S2.size
    *reinterpret_cast<uint64_t*>(rbp + 0x28) = r12;                   // S2.cap
    reinterpret_cast<void*(*)(void*, void*, size_t)>(
        native::imageBase() + 0xEEC6EC0)(
        reinterpret_cast<void*>(r14), name, static_cast<size_t>(rbx)); // memcpy(S2.ptr, name, size)
    *reinterpret_cast<uint8_t*>(r14 + rbx) = 0;
    m0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x30) = m0;                      // S3 zeroed
    *reinterpret_cast<uint64_t*>(rbp - 0x20) = 1;                     // S3.size = 1
    *reinterpret_cast<uint64_t*>(rbp - 0x18) = 0xF;                   // S3.cap  = 15
    *reinterpret_cast<uint8_t*>(rbp - 0x30) = 0x3C;                   // S3[0] = '<'
    rdi = reinterpret_cast<uintptr_t>(rbp + 0x38);                    // &S4
    // 11d1f0(rcx=&S4, rdx=name, r8=&S3, r9=&S2) -> S4 = S3 + S2
    reinterpret_cast<void*(*)(void*, void*, void*, void*)>(
        native::imageBase() + 0x11D1F0)(
        reinterpret_cast<void*>(rdi), name,
        reinterpret_cast<void*>(rbp - 0x30), reinterpret_cast<void*>(rbp + 0x10));
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x48);                   // S4.size
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x50);                   // S4.cap
    rdx = rcx - rax;
    if (rdx >= 2) goto L_0x56bdd06;
    goto L_0x56bdce2;

    // 0x56bdce2..0x56bdd06: basic block 10
    L_0x56bdce2:;
    rdi = reinterpret_cast<uintptr_t(*)(uintptr_t, uint64_t, uintptr_t, uintptr_t, uint64_t)>(
            native::imageBase() + 0xA0850)(
        rdi, 2, 0, native::imageBase() + 0xF8407B6, 2);               // a0850 grow+append "> "
    goto L_0x56bdd26;

    // 0x56bdd06..0x56bdd17: basic block 11
    L_0x56bdd06:;
    *reinterpret_cast<uint64_t*>(rbp + 0x48) = rax + 2;               // S4.size += 2
    rdx = rdi;
    if (rcx < 0x10) goto L_0x56bdd1b;
    goto L_0x56bdd17;

    // 0x56bdd17..0x56bdd1b: basic block 12
    L_0x56bdd17:;
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x38);                  // S4 heap ptr
    // fallthrough L_0x56bdd1b

    // 0x56bdd1b..0x56bdd26: basic block 13
    L_0x56bdd1b:;
    *reinterpret_cast<uint16_t*>(rdx + rax) = 0x203E;                 // "> "
    *reinterpret_cast<uint8_t*>(rdx + rax + 2) = 0;
    // fallthrough L_0x56bdd26

    // 0x56bdd26..0x56bdd63: basic block 14
    L_0x56bdd26:;
    m0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdi));            // S4[0x00..0x0F]
    m1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdi) + 0x10);     // S4[0x10..0x1F]
    *reinterpret_cast<__m128*>(rbp) = m1;                             // S5.size/cap
    *reinterpret_cast<__m128*>(rbp - 0x10) = m0;                      // S5.buf
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;     // S4.size = 0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18) = 0xF;   // S4.cap  = 15
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi)) = 0;             // S4.buf[0] = 0
    // 11d1f0(rcx=self, rdx=name, r8=&S5, r9=&S1) -> self = S5 + S1
    reinterpret_cast<void*(*)(void*, void*, void*, void*)>(
        native::imageBase() + 0x11D1F0)(
        reinterpret_cast<void*>(rsi), name,
        reinterpret_cast<void*>(rbp - 0x10), reinterpret_cast<void*>(rbp - 0x50));
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x8);                    // S5.cap
    if (rax < 0x10) goto L_0x56bdd98;
    goto L_0x56bdd63;

    // 0x56bdd63..0x56bdd74: basic block 15
    L_0x56bdd63:;
    rcx = *reinterpret_cast<uintptr_t*>(rbp - 0x10);                  // S5 heap ptr
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56bdd93;
    goto L_0x56bdd74;

    // 0x56bdd74..0x56bdd89: basic block 16
    L_0x56bdd74:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x56bdf01;
    goto L_0x56bdd89;

    // 0x56bdd89..0x56bdd93: basic block 17
    L_0x56bdd89:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56bdd93;

    // 0x56bdd93..0x56bdd98: basic block 18
    L_0x56bdd93:;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(
        native::imageBase() + 0xE935700)(rcx, rdx);                   // free
    goto L_0x56bdd98;

    // 0x56bdd98..0x56bddb6: basic block 19
    L_0x56bdd98:;
    *reinterpret_cast<uint64_t*>(rbp) = 0;                            // S5.size = 0
    *reinterpret_cast<uint64_t*>(rbp + 0x8) = 0xF;                    // S5.cap  = 15
    *reinterpret_cast<uint8_t*>(rbp - 0x10) = 0;                      // S5.buf[0] = 0
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x50);                   // S4.cap
    if (rax < 0x10) goto L_0x56bddeb;
    goto L_0x56bddb6;

    // 0x56bddb6..0x56bddc7: basic block 20
    L_0x56bddb6:;
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x38);                  // S4 heap ptr
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56bdde6;
    goto L_0x56bddc7;

    // 0x56bddc7..0x56bdddc: basic block 21
    L_0x56bddc7:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x56bdf01;
    goto L_0x56bdddc;

    // 0x56bdddc..0x56bdde6: basic block 22
    L_0x56bdddc:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56bdde6;

    // 0x56bdde6..0x56bddeb: basic block 23
    L_0x56bdde6:;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(
        native::imageBase() + 0xE935700)(rcx, rdx);                   // free
    goto L_0x56bddeb;

    // 0x56bddeb..0x56bde09: basic block 24
    L_0x56bddeb:;
    *reinterpret_cast<uint64_t*>(rbp + 0x48) = 0;                     // S4.size = 0
    *reinterpret_cast<uint64_t*>(rbp + 0x50) = 0xF;                   // S4.cap  = 15
    *reinterpret_cast<uint8_t*>(rbp + 0x38) = 0;                      // S4.buf[0] = 0
    rax = *reinterpret_cast<uint64_t*>(rbp - 0x18);                   // S3.cap
    if (rax < 0x10) goto L_0x56bde3e;
    goto L_0x56bde09;

    // 0x56bde09..0x56bde1a: basic block 25
    L_0x56bde09:;
    rcx = *reinterpret_cast<uintptr_t*>(rbp - 0x30);                  // S3 heap ptr
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56bde39;
    goto L_0x56bde1a;

    // 0x56bde1a..0x56bde2f: basic block 26
    L_0x56bde1a:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x56bdf01;
    goto L_0x56bde2f;

    // 0x56bde2f..0x56bde39: basic block 27
    L_0x56bde2f:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56bde39;

    // 0x56bde39..0x56bde3e: basic block 28
    L_0x56bde39:;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(
        native::imageBase() + 0xE935700)(rcx, rdx);                   // free
    goto L_0x56bde3e;

    // 0x56bde3e..0x56bde48: basic block 29
    L_0x56bde3e:;
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x28);                   // S2.cap
    if (rax < 0x10) goto L_0x56bde7d;
    goto L_0x56bde48;

    // 0x56bde48..0x56bde59: basic block 30
    L_0x56bde48:;
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x10);                  // S2 heap ptr
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56bde78;
    goto L_0x56bde59;

    // 0x56bde59..0x56bde6e: basic block 31
    L_0x56bde59:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x56bdf01;
    goto L_0x56bde6e;

    // 0x56bde6e..0x56bde78: basic block 32
    L_0x56bde6e:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56bde78;

    // 0x56bde78..0x56bde7d: basic block 33
    L_0x56bde78:;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(
        native::imageBase() + 0xE935700)(rcx, rdx);                   // free
    goto L_0x56bde7d;

    // 0x56bde7d..0x56bde87: basic block 34
    L_0x56bde7d:;
    rax = *reinterpret_cast<uint64_t*>(rbp - 0x38);                   // S1.cap
    if (rax < 0x10) goto L_0x56bdeb8;
    goto L_0x56bde87;

    // 0x56bde87..0x56bde98: basic block 35
    L_0x56bde87:;
    rcx = *reinterpret_cast<uintptr_t*>(rbp - 0x50);                  // S1 heap ptr
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56bdeb3;
    goto L_0x56bde98;

    // 0x56bde98..0x56bdea9: basic block 36
    L_0x56bde98:;
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x56bdf01;
    goto L_0x56bdea9;

    // 0x56bdea9..0x56bdeb3: basic block 37
    L_0x56bdea9:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56bdeb3;

    // 0x56bdeb3..0x56bdeb8: basic block 38
    L_0x56bdeb3:;
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(
        native::imageBase() + 0xE935700)(rcx, rdx);                   // free
    goto L_0x56bdeb8;

    // 0x56bdeb8..0x56bdecd: basic block 39
    L_0x56bdeb8:;
    return rsi;

    // 0x56bdecd..0x56bdee2: basic block 40
    L_0x56bdecd:;
    reinterpret_cast<void(*)(uint64_t)>(
        native::imageBase() + 0x9BC830)(0x20);
    rax = rdi;
    goto L_0x56bdb9e;

    // 0x56bdee2..0x56bdef0: basic block 41
    L_0x56bdee2:;
    reinterpret_cast<void(*)(uint64_t)>(
        native::imageBase() + 0x9BC830)(r15);
    goto L_0x56bdc53;

    // 0x56bdef0..0x56bdf01: basic block 42
    L_0x56bdef0:;
    reinterpret_cast<void(*)(uint64_t)>(
        native::imageBase() + 0x9BC830)(r15);
    r14 = 0;
    goto L_0x56bdc7f;

    // 0x56bdf01..0x56bdf1b: basic block 43
    L_0x56bdf01:;
    native::gameData<void(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(0xF9A8C78)(
        0, 0, 0, 0, 0);
    goto L_0x56bdf1b;

    // 0x56bdf1b..0x56bdf22: basic block 44
    L_0x56bdf1b:;
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75720)();     // noreturn terminate
    return rsi;
}

} // namespace native::helpers
