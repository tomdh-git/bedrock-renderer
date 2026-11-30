// LIFT 0x67cc7e0 size 0x3d2 1.26.62.01 sub_67cc7e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67cc7e0.h"


namespace native::helpers {

static_assert(sizeof(void*) == 8, "sub_67cc7e0: x64 ABI, pointer-sized address space");

LIFT_FN(sub_67cc7e0, "sub_67cc7e0", 0x67cc7e0, sub_67cc7e0, nullptr);

// Verbatim call instructions from the disassembly of [0x67cc7e0, 0x67ccbb2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67cc81f  call qword ptr [0xF99FFA0]
0x67cc867  call 0xEEC6E70
0x67cc879  call 0xEEC7570
0x67cc8d0  call qword ptr [0xF99FFA0]
0x67cc8fc  call qword ptr [0xF99FFA0]
0x67cc924  call 0xEEC6EC0
0x67cc958  call 0x11D1F0
0x67cc98b  call 0xA0850
0x67cc9e3  call 0x11D1F0
0x67cca23  call 0xE935700
0x67cca76  call 0xE935700
0x67ccac9  call 0xE935700
0x67ccb08  call 0xE935700
0x67ccb43  call 0xE935700
0x67ccb65  call 0x9BC830
0x67ccb75  call 0x9BC830
0x67ccb83  call 0x9BC830
0x67ccba4  call qword ptr [0xF9A8C78]
0x67ccbab  call 0x75720
#endif

// Ranges: every instruction of [0x67cc7e0, 0x67ccbb2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
//
// The routine builds the MSVC std::string "<" + name + "> Unnamed Transaction" into the
// caller-supplied string object (rcx) and returns it. The MSVC std::string is 0x20 bytes:
//   +0x00 union { char buf[16]; char* ptr; }  (inline SSO buffer, or heap pointer)
//   +0x10 size_t size
//   +0x18 size_t cap   (< 0x10 selects the inline SSO buffer)
// Locals live in a 0xE0 byte frame; rbp = frame + 0x80. String temporaries:
//   S1 @rbp-0x50, S3 @rbp-0x30, S5 @rbp-0x10, S2 @rbp+0x10, S4 @rbp+0x38.

uintptr_t sub_67cc7e0(void* self) {
    uint8_t frm[0xE0];
    uint8_t* rbp = frm + 0x80;
    uintptr_t rsi = reinterpret_cast<uintptr_t>(self);
    uintptr_t rax = 0, rbx = 0, r14 = 0, r15 = 0, rdi = 0;
    uintptr_t rdx = 0, rcx = 0, r8 = 0, r12 = 0;
    uintptr_t obj = 0, fp = 0;
    char* name = nullptr;
    __m128 m0 = _mm_setzero_ps();
    __m128 m1 = _mm_setzero_ps();

    // 0x67cc7e0..0x67cc82e: basic block 0
    L_0x67cc7e0:
    *reinterpret_cast<uint64_t*>(rbp + 0x58) = 0xFFFFFFFFFFFFFFFEULL; // [rbp+0x58]
    *reinterpret_cast<uint64_t*>(rbp - 0x48) = 0;                     // [rbp-0x48]
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x20; call [0xF99FFA0]
    obj = native::gameData<uintptr_t>(0x1233E1A8);
    fp = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(obj) + 8);
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uint64_t)>(fp)(obj, 0x20);
    if (rax == 0) goto L_0x67ccb5d;
    goto L_0x67cc82e;

    // 0x67cc82e..0x67cc887: basic block 1
    L_0x67cc82e:
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = rax;                  // S1.ptr
    *reinterpret_cast<uint64_t*>(rbp - 0x40) = 0x13;                  // S1.size = 19
    *reinterpret_cast<uint64_t*>(rbp - 0x38) = 0x1F;                  // S1.cap  = 31
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 0xF) =
        *reinterpret_cast<uint32_t*>(native::imageBase() + 0xF58B3C5); // "tion"
    m0 = *reinterpret_cast<__m128*>(native::imageBase() + 0xF58B3B6);  // "Unnamed Transaction"
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax)) = m0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x13) = 0;
    // lea rcx,[0x125D8138]; lea rdx,[0x1287EBE0]; call 0xEEC6E70
    rdi = reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t)>(native::imageBase() + 0xEEC6E70)(
        native::imageBase() + 0x125D8138, native::imageBase() + 0x1287EBE0);
    name = reinterpret_cast<char*>(rdi);
    m0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x10) = m0;                      // S2 zeroed
    // mov rcx,rax; call 0xEEC7570 (strlen)
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t)>(native::imageBase() + 0xEEC7570)(rdi);
    if (static_cast<intptr_t>(rax) < 0) goto L_0x67ccbab;
    goto L_0x67cc887;

    // 0x67cc887..0x67cc890: basic block 2
    L_0x67cc887:
    rbx = rax;
    if (rax >= 0x10) goto L_0x67cc89c;
    goto L_0x67cc890;

    // 0x67cc890..0x67cc89c: basic block 3
    L_0x67cc890:
    r14 = reinterpret_cast<uintptr_t>(rbp + 0x10);
    r12 = 0xF;
    goto L_0x67cc913;

    // 0x67cc89c..0x67cc8c8: basic block 4
    L_0x67cc89c:
    rdx = rbx | 0xF;
    r12 = (rdx >= 0x17) ? rdx : 0x16;
    obj = native::gameData<uintptr_t>(0x1233E1A8);
    fp = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(obj) + 8);
    if (rdx < 0xFFF) goto L_0x67cc8f4;
    goto L_0x67cc8c8;

    // 0x67cc8c8..0x67cc8e3: basic block 5
    L_0x67cc8c8:
    r15 = r12 + 0x28;
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uint64_t)>(fp)(obj, r15);
    r14 = rax;
    if (rax == 0) goto L_0x67ccb72;
    goto L_0x67cc8e3;

    // 0x67cc8e3..0x67cc8f4: basic block 6
    L_0x67cc8e3:
    r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;                    // store allocation base
    goto L_0x67cc90f;

    // 0x67cc8f4..0x67cc90f: basic block 7
    L_0x67cc8f4:
    r15 = r12 + 1;
    rax = reinterpret_cast<uintptr_t(*)(uintptr_t, uint64_t)>(fp)(obj, r15);
    r14 = rax;
    if (rax == 0) goto L_0x67ccb80;
    goto L_0x67cc90f;

    // 0x67cc90f..0x67cc913: basic block 8
    L_0x67cc90f:
    *reinterpret_cast<uintptr_t*>(rbp + 0x10) = r14;                  // S2.ptr
    goto L_0x67cc913;

    // 0x67cc913..0x67cc972: basic block 9
    L_0x67cc913:
    *reinterpret_cast<uint64_t*>(rbp + 0x20) = rbx;                   // S2.size
    *reinterpret_cast<uint64_t*>(rbp + 0x28) = r12;                   // S2.cap
    reinterpret_cast<void*(*)(void*, void*, size_t)>(native::imageBase() + 0xEEC6EC0)(
        reinterpret_cast<void*>(r14), name, static_cast<size_t>(rbx)); // memcpy
    *reinterpret_cast<uint8_t*>(r14 + rbx) = 0;
    m0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x30) = m0;                      // S3 zeroed
    *reinterpret_cast<uint64_t*>(rbp - 0x20) = 1;                     // S3.size = 1
    *reinterpret_cast<uint64_t*>(rbp - 0x18) = 0xF;                   // S3.cap  = 15
    *reinterpret_cast<uint8_t*>(rbp - 0x30) = 0x3C;                   // S3[0] = '<'
    rdi = reinterpret_cast<uintptr_t>(rbp + 0x38);                    // &S4
    // 11d1f0(rcx=&S4, rdx=name, r8=&S3, r9=&S2)  -> S4 = S3 + S2
    reinterpret_cast<void*(*)(void*, void*, void*, void*)>(native::imageBase() + 0x11D1F0)(
        reinterpret_cast<void*>(rdi), name,
        reinterpret_cast<void*>(rbp - 0x30), reinterpret_cast<void*>(rbp + 0x10));
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x48);                   // S4.size
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x50);                   // S4.cap
    rdx = rcx - rax;
    if (rdx >= 2) goto L_0x67cc996;
    goto L_0x67cc972;

    // 0x67cc972..0x67cc996: basic block 10
    L_0x67cc972:
    // a0850(rcx=&S4, edx=2, r9="> ", [rsp+0x20]=2) grow+append
    rdi = reinterpret_cast<uintptr_t(*)(uintptr_t, uint64_t, uintptr_t, uintptr_t, uint64_t)>(
        native::imageBase() + 0xA0850)(
        rdi, 2, 0, native::imageBase() + 0xF8407B6, 2);
    goto L_0x67cc9b6;

    // 0x67cc996..0x67cc9a7: basic block 11
    L_0x67cc996:
    *reinterpret_cast<uint64_t*>(rbp + 0x48) = rax + 2;               // S4.size += 2
    rdx = rdi;
    if (rcx < 0x10) goto L_0x67cc9ab;
    goto L_0x67cc9a7;

    // 0x67cc9a7..0x67cc9ab: basic block 12
    L_0x67cc9a7:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x38);                  // S4 heap ptr
    // fallthrough
    L_0x67cc9ab:

    // 0x67cc9ab..0x67cc9b6: basic block 13
    *reinterpret_cast<uint16_t*>(rdx + rax) = 0x203E;                 // "> "
    *reinterpret_cast<uint8_t*>(rdx + rax + 2) = 0;
    // fallthrough
    L_0x67cc9b6:

    // 0x67cc9b6..0x67cc9f3: basic block 14
    m0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdi));            // S4[0x00..0x0F]
    m1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdi) + 0x10);     // S4[0x10..0x1F]
    *reinterpret_cast<__m128*>(rbp) = m1;                                         // S5.size/cap
    *reinterpret_cast<__m128*>(rbp - 0x10) = m0;                                  // S5.buf
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x10) = 0;     // S4.size = 0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18) = 0xF;   // S4.cap  = 15
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi)) = 0;             // S4.buf[0] = 0
    // 11d1f0(rcx=self, rdx=name, r8=&S5, r9=&S1)  -> self = S5 + S1
    reinterpret_cast<void*(*)(void*, void*, void*, void*)>(native::imageBase() + 0x11D1F0)(
        reinterpret_cast<void*>(rsi), name,
        reinterpret_cast<void*>(rbp - 0x10), reinterpret_cast<void*>(rbp - 0x50));
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x8);                    // S5.cap
    if (rax < 0x10) goto L_0x67cca28;
    goto L_0x67cc9f3;

    // 0x67cc9f3..0x67cca04: basic block 15
    L_0x67cc9f3:
    rcx = *reinterpret_cast<uintptr_t*>(rbp - 0x10);                  // S5 heap ptr
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x67cca23;
    goto L_0x67cca04;

    // 0x67cca04..0x67cca19: basic block 16
    L_0x67cca04:
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x67ccb91;
    goto L_0x67cca19;

    // 0x67cca19..0x67cca23: basic block 17
    L_0x67cca19:
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // fallthrough
    L_0x67cca23:

    // 0x67cca23..0x67cca28: basic block 18
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(native::imageBase() + 0xE935700)(rcx, rdx); // free
    // fallthrough
    L_0x67cca28:

    // 0x67cca28..0x67cca46: basic block 19
    *reinterpret_cast<uint64_t*>(rbp) = 0;                             // S5.size = 0
    *reinterpret_cast<uint64_t*>(rbp + 0x8) = 0xF;                     // S5.cap  = 15
    *reinterpret_cast<uint8_t*>(rbp - 0x10) = 0;                       // S5.buf[0] = 0
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x50);                    // S4.cap
    if (rax < 0x10) goto L_0x67cca7b;
    goto L_0x67cca46;

    // 0x67cca46..0x67cca57: basic block 20
    L_0x67cca46:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x38);                   // S4 heap ptr
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x67cca76;
    goto L_0x67cca57;

    // 0x67cca57..0x67cca6c: basic block 21
    L_0x67cca57:
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x67ccb91;
    goto L_0x67cca6c;

    // 0x67cca6c..0x67cca76: basic block 22
    L_0x67cca6c:
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // fallthrough
    L_0x67cca76:

    // 0x67cca76..0x67cca7b: basic block 23
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(native::imageBase() + 0xE935700)(rcx, rdx); // free
    // fallthrough
    L_0x67cca7b:

    // 0x67cca7b..0x67cca99: basic block 24
    *reinterpret_cast<uint64_t*>(rbp + 0x48) = 0;                      // S4.size = 0
    *reinterpret_cast<uint64_t*>(rbp + 0x50) = 0xF;                    // S4.cap  = 15
    *reinterpret_cast<uint8_t*>(rbp + 0x38) = 0;                       // S4.buf[0] = 0
    rax = *reinterpret_cast<uint64_t*>(rbp - 0x18);                    // S3.cap
    if (rax < 0x10) goto L_0x67ccace;
    goto L_0x67cca99;

    // 0x67cca99..0x67ccaaa: basic block 25
    L_0x67cca99:
    rcx = *reinterpret_cast<uintptr_t*>(rbp - 0x30);                   // S3 heap ptr
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x67ccac9;
    goto L_0x67ccaaa;

    // 0x67ccaaa..0x67ccabf: basic block 26
    L_0x67ccaaa:
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x67ccb91;
    goto L_0x67ccabf;

    // 0x67ccabf..0x67ccac9: basic block 27
    L_0x67ccabf:
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // fallthrough
    L_0x67ccac9:

    // 0x67ccac9..0x67ccace: basic block 28
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(native::imageBase() + 0xE935700)(rcx, rdx); // free
    // fallthrough
    L_0x67ccace:

    // 0x67ccace..0x67ccad8: basic block 29
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x28);                    // S2.cap
    if (rax < 0x10) goto L_0x67ccb0d;
    goto L_0x67ccad8;

    // 0x67ccad8..0x67ccae9: basic block 30
    L_0x67ccad8:
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x10);                   // S2 heap ptr
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x67ccb08;
    goto L_0x67ccae9;

    // 0x67ccae9..0x67ccafe: basic block 31
    L_0x67ccae9:
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x67ccb91;
    goto L_0x67ccafe;

    // 0x67ccafe..0x67ccb08: basic block 32
    L_0x67ccafe:
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // fallthrough
    L_0x67ccb08:

    // 0x67ccb08..0x67ccb0d: basic block 33
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(native::imageBase() + 0xE935700)(rcx, rdx); // free
    // fallthrough
    L_0x67ccb0d:

    // 0x67ccb0d..0x67ccb17: basic block 34
    rax = *reinterpret_cast<uint64_t*>(rbp - 0x38);                    // S1.cap
    if (rax < 0x10) goto L_0x67ccb48;
    goto L_0x67ccb17;

    // 0x67ccb17..0x67ccb28: basic block 35
    L_0x67ccb17:
    rcx = *reinterpret_cast<uintptr_t*>(rbp - 0x50);                   // S1 heap ptr
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x67ccb43;
    goto L_0x67ccb28;

    // 0x67ccb28..0x67ccb39: basic block 36
    L_0x67ccb28:
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x67ccb91;
    goto L_0x67ccb39;

    // 0x67ccb39..0x67ccb43: basic block 37
    L_0x67ccb39:
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // fallthrough
    L_0x67ccb43:

    // 0x67ccb43..0x67ccb48: basic block 38
    reinterpret_cast<void(*)(uintptr_t, uintptr_t)>(native::imageBase() + 0xE935700)(rcx, rdx); // free
    // fallthrough
    L_0x67ccb48:

    // 0x67ccb48..0x67ccb5d: basic block 39
    return rsi;

    // 0x67ccb5d..0x67ccb72: basic block 40
    L_0x67ccb5d:
    reinterpret_cast<void(*)(uint64_t)>(native::imageBase() + 0x9BC830)(0x20);
    rax = rdi;
    goto L_0x67cc82e;

    // 0x67ccb72..0x67ccb80: basic block 41
    L_0x67ccb72:
    reinterpret_cast<void(*)(uint64_t)>(native::imageBase() + 0x9BC830)(r15);
    goto L_0x67cc8e3;

    // 0x67ccb80..0x67ccb91: basic block 42
    L_0x67ccb80:
    reinterpret_cast<void(*)(uint64_t)>(native::imageBase() + 0x9BC830)(r15);
    r14 = 0;
    goto L_0x67cc90f;

    // 0x67ccb91..0x67ccbab: basic block 43
    L_0x67ccb91:
    native::gameData<void(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(0xF9A8C78)(
        0, 0, 0, 0, 0);
    // fallthrough
    L_0x67ccbab:

    // 0x67ccbab..0x67ccbb2: basic block 44
    reinterpret_cast<void(*)()>(native::imageBase() + 0x75720)();      // throw length_error, no return
    return rsi;
}

} // namespace native::helpers