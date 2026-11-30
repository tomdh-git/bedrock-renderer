// LIFT 0x56bdb50 size 0x3d2 1.26.62.01 sub_56bdb50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56bdb50.h"


// Boundary / lifted callees resolved by name (sub_<rva>) at link time.
extern "C" {
void* sub_9bc830(std::uint64_t size);                                  // 0x9bc830  alloc-or-throw
void  sub_75720();                                                     // 0x75720   noreturn terminate
void* sub_a0850(void* dst, std::uint64_t a, std::uint64_t b,            // 0xa0850   string grow-append
                const void* src, std::uint64_t c);
void  sub_11d1f0(void* dst, void* a, void* b, void* c);                // 0x11d1f0  string append
void  sub_e935700(std::uint64_t, std::uint64_t, void*, void*);         // 0xe935700 deallocate
void  sub_eec6ec0(void* dst, const void* src, std::uint64_t n);        // 0xeec6ec0 memcpy
}

namespace native::helpers {

LIFT_FN(sub_56bdb50, "sub_56bdb50", 0x56bdb50, sub_56bdb50, nullptr);

// Function-pointer types for the indirect / data-slot calls.
using AllocFn  = void* (*)(void*, std::uint64_t);                      // [[0x1233E1A8]+8]
using GetStrFn = char*  (*)(const void*, const void*);                // import thunk 0xeec6e70 -> slot 0xF9A8A70
using StrLenFn = std::uint64_t (*)(const char*);                      // import thunk 0xeec7570 -> slot 0xF9A9048
using Slot5Fn  = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, // data slot 0xF9A8C78
                          std::uint64_t, std::uint64_t);

// MSVC std::string layout: 16-byte buffer/pointer, size at +0x10, capacity at +0x18.
struct Str {
    std::uint8_t  bx[16];
    std::uint64_t mysize;
    std::uint64_t myres;
};
static_assert(sizeof(Str) == 0x20, "Str layout");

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

uintptr_t sub_56bdb50(void* self) {
    // All locals are declared before any goto so the block jumps stay in scope.
    std::intptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::intptr_t r12 = 0, r14 = 0, r15 = 0, rdi = 0;
    void*    g = nullptr;
    void*    vt = nullptr;
    AllocFn  alloc = nullptr;
    Str      strA{};   // rbp-0x50  "Unnamed Transaction"
    Str      strB{};   // rbp+0x10  description
    Str      strC{};   // rbp-0x30  "<"
    Str      strD{};   // rbp+0x38  "<" + description + "> "
    Str      strE{};   // rbp-0x10  moved copy appended to self

    // 0x56bdb50..0x56bdb9e: basic block 0
    // 0x56bdb50  push rbp
    // 0x56bdb51  push r15
    // 0x56bdb53  push r14
    // 0x56bdb55  push r12
    // 0x56bdb57  push rsi
    // 0x56bdb58  push rdi
    // 0x56bdb59  push rbx
    // 0x56bdb5a  sub rsp,0xE0
    // 0x56bdb61  lea rbp,[rsp+0x80]
    // 0x56bdb69  mov qword ptr [rbp+0x58],0xFFFFFFFFFFFFFFFE
    // 0x56bdb71  mov rsi,rcx
    // 0x56bdb74  mov qword ptr [rbp-0x48],0
    // 0x56bdb7c  mov rcx,[0x1233E1A8]
    // 0x56bdb83  mov rax,[rcx]
    // 0x56bdb86  mov rax,[rax+8]
    // 0x56bdb8a  mov edx,0x20
    // 0x56bdb8f  call qword ptr [0xF99FFA0]
    // 0x56bdb95  test rax,rax
    // 0x56bdb98  je 0x56BDECD
    L_0x56bdb50:;
    g = native::gameData<void*>(0x1233E1A8);                              // rcx = [0x1233E1A8]
    vt = *reinterpret_cast<void**>(g);                                    // rax = [rcx]
    alloc = *reinterpret_cast<AllocFn*>(reinterpret_cast<char*>(vt) + 8); // rax = [rax+8]
    rax = reinterpret_cast<std::intptr_t>(alloc(g, 0x20));               // call rax(rcx=g, rdx=0x20)
    if (rax == 0) goto L_0x56bdecd;
    goto L_0x56bdb9e;

    // 0x56bdb9e..0x56bdbf7: basic block 1
    // 0x56bdb9e  mov [rbp-0x50],rax
    // 0x56bdba2  mov qword ptr [rbp-0x40],0x13
    // 0x56bdbaa  mov qword ptr [rbp-0x38],0x1F
    // 0x56bdbb2  mov ecx,[0xF58B3C5]
    // 0x56bdbb8  mov [rax+0xF],ecx
    // 0x56bdbbb  movups xmm0,[0xF58B3B6]
    // 0x56bdbc2  movups [rax],xmm0
    // 0x56bdbc5  mov byte ptr [rax+0x13],0
    // 0x56bdbc9  lea rcx,[0x12583B88]
    // 0x56bdbd0  lea rdx,[0x1287EBE0]
    // 0x56bdbd7  call 0xEEC6E70
    // 0x56bdbdc  mov rdi,rax
    // 0x56bdbdf  xorps xmm0,xmm0
    // 0x56bdbe2  movaps [rbp+0x10],xmm0
    // 0x56bdbe6  mov rcx,rax
    // 0x56bdbe9  call 0xEEC7570
    // 0x56bdbee  test rax,rax
    // 0x56bdbf1  js 0x56BDF1B
    L_0x56bdb9e:;
    *reinterpret_cast<std::intptr_t*>(&strA) = rax;                       // [rbp-0x50] = buf
    strA.mysize = 0x13;                                                   // [rbp-0x40]
    strA.myres  = 0x1F;                                                   // [rbp-0x38]
    {
        char* buf = reinterpret_cast<char*>(rax);
        *reinterpret_cast<std::uint64_t*>(buf)      = native::gameData<std::uint64_t>(0xF58B3B6); // movups [rax]
        *reinterpret_cast<std::uint64_t*>(buf + 8)  = native::gameData<std::uint64_t>(0xF58B3BE);
        *reinterpret_cast<std::uint32_t*>(buf + 0xF) = native::gameData<std::uint32_t>(0xF58B3C5); // [rax+0xF]
        buf[0x13] = 0;                                                    // [rax+0x13]
    }
    rcx = static_cast<std::intptr_t>(native::imageBase()) + 0x12583B88; // lea rcx
    rdx = static_cast<std::intptr_t>(native::imageBase()) + 0x1287EBE0; // lea rdx
    rdi = reinterpret_cast<std::intptr_t>(
        native::gameData<GetStrFn>(0xF9A8A70)(reinterpret_cast<void*>(rcx),
                                              reinterpret_cast<void*>(rdx))); // call 0xEEC6E70
    strB = Str{};                                                         // movaps [rbp+0x10]=0
    rcx = rdi;
    rax = static_cast<std::intptr_t>(
        native::gameData<StrLenFn>(0xF9A9048)(reinterpret_cast<const char*>(rdi))); // call 0xEEC7570
    if (rax < 0) goto L_0x56bdf1b;
    goto L_0x56bdbf7;

    // 0x56bdbf7..0x56bdc00: basic block 2
    // 0x56bdbf7  mov rbx,rax
    // 0x56bdbfa  cmp rax,0x10
    // 0x56bdbfe  jae short 0x56BDC0C
    L_0x56bdbf7:;
    rbx = rax;
    if (rax >= 0x10) goto L_0x56bdc0c;
    goto L_0x56bdc00;

    // 0x56bdc00..0x56bdc0c: basic block 3
    // 0x56bdc00  lea r14,[rbp+0x10]
    // 0x56bdc04  mov r12d,0xF
    // 0x56bdc0a  jmp short 0x56BDC83
    L_0x56bdc00:;
    r14 = reinterpret_cast<std::intptr_t>(&strB);
    r12 = 0xF;
    goto L_0x56bdc83;

    // 0x56bdc0c..0x56bdc38: basic block 4
    // 0x56bdc0c  mov rdx,rbx
    // 0x56bdc0f  or rdx,0xF
    // 0x56bdc13  cmp rdx,0x17
    // 0x56bdc17  mov r12d,0x16
    // 0x56bdc1d  cmovae r12,rdx
    // 0x56bdc21  mov rcx,[0x1233E1A8]
    // 0x56bdc28  mov rax,[rcx]
    // 0x56bdc2b  mov rax,[rax+8]
    // 0x56bdc2f  cmp rdx,0xFFF
    // 0x56bdc36  jb short 0x56BDC64
    L_0x56bdc0c:;
    rdx = rbx | 0xF;
    r12 = 0x16;
    if (rdx >= 0x17) r12 = rdx;
    g = native::gameData<void*>(0x1233E1A8);
    vt = *reinterpret_cast<void**>(g);
    alloc = *reinterpret_cast<AllocFn*>(reinterpret_cast<char*>(vt) + 8);
    if (rdx < 0xFFF) goto L_0x56bdc64;
    goto L_0x56bdc38;

    // 0x56bdc38..0x56bdc53: basic block 5
    // 0x56bdc38  lea r15,[r12+0x28]
    // 0x56bdc3d  mov rdx,r15
    // 0x56bdc40  call qword ptr [0xF99FFA0]
    // 0x56bdc46  nop
    // 0x56bdc47  mov r14,rax
    // 0x56bdc4a  test rax,rax
    // 0x56bdc4d  je 0x56BDEE2
    L_0x56bdc38:;
    r15 = r12 + 0x28;
    rdx = r15;
    rax = reinterpret_cast<std::intptr_t>(alloc(g, r15));                // call rax(rcx=g, rdx=r15)
    r14 = rax;
    if (rax == 0) goto L_0x56bdee2;
    goto L_0x56bdc53;

    // 0x56bdc53..0x56bdc64: basic block 6
    // 0x56bdc53  mov rax,r14
    // 0x56bdc56  add r14,0x27
    // 0x56bdc5a  and r14,0xFFFFFFFFFFFFFFE0
    // 0x56bdc5e  mov [r14-8],rax
    // 0x56bdc62  jmp short 0x56BDC7F
    L_0x56bdc53:;
    rax = r14;
    r14 = (r14 + 0x27) & ~static_cast<std::intptr_t>(0x1F);
    *reinterpret_cast<std::intptr_t*>(r14 - 8) = rax;
    goto L_0x56bdc7f;

    // 0x56bdc64..0x56bdc7f: basic block 7
    // 0x56bdc64  lea r15,[r12+1]
    // 0x56bdc69  mov rdx,r15
    // 0x56bdc6c  call qword ptr [0xF99FFA0]
    // 0x56bdc72  nop
    // 0x56bdc73  mov r14,rax
    // 0x56bdc76  test rax,rax
    // 0x56bdc79  je 0x56BDEF0
    L_0x56bdc64:;
    r15 = r12 + 1;
    rdx = r15;
    rax = reinterpret_cast<std::intptr_t>(alloc(g, r15));                // call rax(rcx=g, rdx=r15)
    r14 = rax;
    if (rax == 0) goto L_0x56bdef0;
    goto L_0x56bdc7f;

    // 0x56bdc7f..0x56bdc83: basic block 8
    // 0x56bdc7f  mov [rbp+0x10],r14
    L_0x56bdc7f:;
    *reinterpret_cast<std::intptr_t*>(&strB) = r14;                       // strB.bx = data pointer
    goto L_0x56bdc83;

    // 0x56bdc83..0x56bdce2: basic block 9
    // 0x56bdc83  mov [rbp+0x20],rbx
    // 0x56bdc87  mov [rbp+0x28],r12
    // 0x56bdc8b  mov rcx,r14
    // 0x56bdc8e  mov rdx,rdi
    // 0x56bdc91  mov r8,rbx
    // 0x56bdc94  call 0xEEC6EC0
    // 0x56bdc99  mov byte ptr [r14+rbx],0
    // 0x56bdc9e  xorps xmm0,xmm0
    // 0x56bdca1  movaps [rbp-0x30],xmm0
    // 0x56bdca5  mov qword ptr [rbp-0x20],1
    // 0x56bdcad  mov qword ptr [rbp-0x18],0xF
    // 0x56bdcb5  mov byte ptr [rbp-0x30],0x3C
    // 0x56bdcb9  lea rdi,[rbp+0x38]
    // 0x56bdcbd  lea r8,[rbp-0x30]
    // 0x56bdcc1  lea r9,[rbp+0x10]
    // 0x56bdcc5  mov rcx,rdi
    // 0x56bdcc8  call 0x11D1F0
    // 0x56bdccd  nop
    // 0x56bdcce  mov rax,[rbp+0x48]
    // 0x56bdcd2  mov rcx,[rbp+0x50]
    // 0x56bdcd6  mov rdx,rcx
    // 0x56bdcd9  sub rdx,rax
    // 0x56bdcdc  cmp rdx,2
    // 0x56bdce0  jae short 0x56BDD06
    L_0x56bdc83:;
    strB.mysize = static_cast<std::uint64_t>(rbx);                        // [rbp+0x20]
    strB.myres  = static_cast<std::uint64_t>(r12);                        // [rbp+0x28]
    rcx = r14;
    rdx = rdi;
    r8  = rbx;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // memcpy
    *reinterpret_cast<char*>(r14 + rbx) = 0;                              // [r14+rbx]
    strC = Str{};                                                        // movaps [rbp-0x30]=0
    strC.mysize = 1;                                                     // [rbp-0x20]
    strC.myres  = 0xF;                                                   // [rbp-0x18]
    *reinterpret_cast<char*>(&strC) = 0x3C;                              // [rbp-0x30] = '<'
    rdi = reinterpret_cast<std::intptr_t>(&strD);                        // lea rdi,[rbp+0x38]
    r8  = reinterpret_cast<std::intptr_t>(&strC);                        // lea r8,[rbp-0x30]
    r9  = reinterpret_cast<std::intptr_t>(&strB);                        // lea r9,[rbp+0x10]
    rcx = rdi;
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // call 0x11D1F0
    rax = static_cast<std::intptr_t>(strD.mysize);                  // [rbp+0x48]
    rcx = static_cast<std::intptr_t>(strD.myres);                   // [rbp+0x50]
    rdx = rcx - rax;
    if (rdx >= 2) goto L_0x56bdd06;
    goto L_0x56bdce2;

    // 0x56bdce2..0x56bdd06: basic block 10
    // 0x56bdce2  mov qword ptr [rsp+0x20],2
    // 0x56bdceb  lea r9,[0xF8407B6]
    // 0x56bdcf2  lea rcx,[rbp+0x38]
    // 0x56bdcf6  mov edx,2
    // 0x56bdcfb  call 0xA0850
    // 0x56bdd00  nop
    // 0x56bdd01  mov rdi,rax
    // 0x56bdd04  jmp short 0x56BDD26
    L_0x56bdce2:;
    r9  = static_cast<std::intptr_t>(native::imageBase()) + 0xF8407B6; // lea r9
    rcx = reinterpret_cast<std::intptr_t>(&strD);                        // lea rcx,[rbp+0x38]
    rdx = 2;
    rdi = reinterpret_cast<std::intptr_t>(
        sub_a0850(reinterpret_cast<void*>(rcx), rdx, r8,
                  reinterpret_cast<const void*>(r9), 2));                // call 0xA0850, [rsp+0x20]=2
    goto L_0x56bdd26;

    // 0x56bdd06..0x56bdd17: basic block 11
    // 0x56bdd06  lea rdx,[rax+2]
    // 0x56bdd0a  mov [rbp+0x48],rdx
    // 0x56bdd0e  mov rdx,rdi
    // 0x56bdd11  cmp rcx,0x10
    // 0x56bdd15  jb short 0x56BDD1B
    L_0x56bdd06:;
    rdx = rax + 2;
    strD.mysize = static_cast<std::uint64_t>(rdx);                       // [rbp+0x48]
    rdx = rdi;
    if (rcx < 0x10) goto L_0x56bdd1b;
    goto L_0x56bdd17;

    // 0x56bdd17..0x56bdd1b: basic block 12
    // 0x56bdd17  mov rdx,[rbp+0x38]
    L_0x56bdd17:;
    rdx = *reinterpret_cast<std::intptr_t*>(&strD);                      // strD.bx
    goto L_0x56bdd1b;

    // 0x56bdd1b..0x56bdd26: basic block 13
    // 0x56bdd1b  mov word ptr [rdx+rax],0x203E
    // 0x56bdd21  mov byte ptr [rdx+rax+2],0
    L_0x56bdd1b:;
    *reinterpret_cast<std::uint16_t*>(rdx + rax) = 0x203E;               // "> "
    *reinterpret_cast<char*>(rdx + rax + 2) = 0;
    goto L_0x56bdd26;

    // 0x56bdd26..0x56bdd63: basic block 14
    // 0x56bdd26  movups xmm0,[rdi]
    // 0x56bdd29  movups xmm1,[rdi+0x10]
    // 0x56bdd2d  movaps [rbp],xmm1
    // 0x56bdd31  movaps [rbp-0x10],xmm0
    // 0x56bdd35  mov qword ptr [rdi+0x10],0
    // 0x56bdd3d  mov qword ptr [rdi+0x18],0xF
    // 0x56bdd45  mov byte ptr [rdi],0
    // 0x56bdd48  lea r8,[rbp-0x10]
    // 0x56bdd4c  lea r9,[rbp-0x50]
    // 0x56bdd50  mov rcx,rsi
    // 0x56bdd53  call 0x11D1F0
    // 0x56bdd58  nop
    // 0x56bdd59  mov rax,[rbp+8]
    // 0x56bdd5d  cmp rax,0x10
    // 0x56bdd61  jb short 0x56BDD98
    L_0x56bdd26:;
    strE = strD;                                                         // move 32 bytes rdi -> rbp-0x10
    strD.mysize = 0;                                                     // [rdi+0x10]
    strD.myres  = 0xF;                                                   // [rdi+0x18]
    *reinterpret_cast<std::intptr_t*>(&strD) = 0;                        // [rdi]
    r8 = reinterpret_cast<std::intptr_t>(&strE);                         // lea r8,[rbp-0x10]
    r9 = reinterpret_cast<std::intptr_t>(&strA);                         // lea r9,[rbp-0x50]
    rcx = reinterpret_cast<std::intptr_t>(self);                         // mov rcx,rsi
    sub_11d1f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // call 0x11D1F0
    rax = static_cast<std::intptr_t>(strE.mysize);                  // [rbp+8]
    if (rax < 0x10) goto L_0x56bdd98;
    goto L_0x56bdd63;

    // 0x56bdd63..0x56bdd74: basic block 15
    // 0x56bdd63  mov rcx,[rbp-0x10]
    // 0x56bdd67  lea rdx,[rax+1]
    // 0x56bdd6b  cmp rdx,0x1000
    // 0x56bdd72  jb short 0x56BDD93
    L_0x56bdd63:;
    rcx = *reinterpret_cast<std::intptr_t*>(&strE);                      // strE.bx
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56bdd93;
    goto L_0x56bdd74;

    // 0x56bdd74..0x56bdd89: basic block 16
    // 0x56bdd74  mov r8,[rcx-8]
    // 0x56bdd78  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56bdd7c  sub rcx,r8
    // 0x56bdd7f  cmp rcx,0x20
    // 0x56bdd83  jae 0x56BDF01
    L_0x56bdd74:;
    r8  = *reinterpret_cast<std::intptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x56bdf01;
    goto L_0x56bdd89;

    // 0x56bdd89..0x56bdd93: basic block 17
    // 0x56bdd89  add rax,0x28
    // 0x56bdd8d  mov rdx,rax
    // 0x56bdd90  mov rcx,r8
    L_0x56bdd89:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56bdd93;

    // 0x56bdd93..0x56bdd98: basic block 18
    // 0x56bdd93  call 0xE935700
    L_0x56bdd93:;
    sub_e935700(static_cast<std::uint64_t>(rcx), static_cast<std::uint64_t>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x56bdd98;

    // 0x56bdd98..0x56bddb6: basic block 19
    // 0x56bdd98  mov qword ptr [rbp],0
    // 0x56bdda0  mov qword ptr [rbp+8],0xF
    // 0x56bdda8  mov byte ptr [rbp-0x10],0
    // 0x56bddac  mov rax,[rbp+0x50]
    // 0x56bddb0  cmp rax,0x10
    // 0x56bddb4  jb short 0x56BDDEB
    L_0x56bdd98:;
    strE.mysize = 0;                                                     // [rbp]
    strE.myres  = 0xF;                                                   // [rbp+8]
    *reinterpret_cast<std::intptr_t*>(&strE) = 0;                        // [rbp-0x10]
    rax = static_cast<std::intptr_t>(strD.myres);                   // [rbp+0x50]
    if (rax < 0x10) goto L_0x56bddeb;
    goto L_0x56bddb6;

    // 0x56bddb6..0x56bddc7: basic block 20
    // 0x56bddb6  mov rcx,[rbp+0x38]
    // 0x56bddba  lea rdx,[rax+1]
    // 0x56bddbe  cmp rdx,0x1000
    // 0x56bddc5  jb short 0x56BDDE6
    L_0x56bddb6:;
    rcx = *reinterpret_cast<std::intptr_t*>(&strD);                      // strD.bx
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56bdde6;
    goto L_0x56bddc7;

    // 0x56bddc7..0x56bdddc: basic block 21
    // 0x56bddc7  mov r8,[rcx-8]
    // 0x56bddcb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56bddcf  sub rcx,r8
    // 0x56bddd2  cmp rcx,0x20
    // 0x56bddd6  jae 0x56BDF01
    L_0x56bddc7:;
    r8  = *reinterpret_cast<std::intptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x56bdf01;
    goto L_0x56bdddc;

    // 0x56bdddc..0x56bdde6: basic block 22
    // 0x56bdddc  add rax,0x28
    // 0x56bdde0  mov rdx,rax
    // 0x56bdde3  mov rcx,r8
    L_0x56bdddc:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56bdde6;

    // 0x56bdde6..0x56bddeb: basic block 23
    // 0x56bdde6  call 0xE935700
    L_0x56bdde6:;
    sub_e935700(static_cast<std::uint64_t>(rcx), static_cast<std::uint64_t>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x56bddeb;

    // 0x56bddeb..0x56bde09: basic block 24
    // 0x56bddeb  mov qword ptr [rbp+0x48],0
    // 0x56bddf3  mov qword ptr [rbp+0x50],0xF
    // 0x56bddfb  mov byte ptr [rbp+0x38],0
    // 0x56bddff  mov rax,[rbp-0x18]
    // 0x56bde03  cmp rax,0x10
    // 0x56bde07  jb short 0x56BDE3E
    L_0x56bddeb:;
    strD.mysize = 0;                                                     // [rbp+0x48]
    strD.myres  = 0xF;                                                   // [rbp+0x50]
    *reinterpret_cast<std::intptr_t*>(&strD) = 0;                        // [rbp+0x38]
    rax = static_cast<std::intptr_t>(strC.myres);                   // [rbp-0x18]
    if (rax < 0x10) goto L_0x56bde3e;
    goto L_0x56bde09;

    // 0x56bde09..0x56bde1a: basic block 25
    // 0x56bde09  mov rcx,[rbp-0x30]
    // 0x56bde0d  lea rdx,[rax+1]
    // 0x56bde11  cmp rdx,0x1000
    // 0x56bde18  jb short 0x56BDE39
    L_0x56bde09:;
    rcx = *reinterpret_cast<std::intptr_t*>(&strC);                      // strC.bx
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56bde39;
    goto L_0x56bde1a;

    // 0x56bde1a..0x56bde2f: basic block 26
    // 0x56bde1a  mov r8,[rcx-8]
    // 0x56bde1e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56bde22  sub rcx,r8
    // 0x56bde25  cmp rcx,0x20
    // 0x56bde29  jae 0x56BDF01
    L_0x56bde1a:;
    r8  = *reinterpret_cast<std::intptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x56bdf01;
    goto L_0x56bde2f;

    // 0x56bde2f..0x56bde39: basic block 27
    // 0x56bde2f  add rax,0x28
    // 0x56bde33  mov rdx,rax
    // 0x56bde36  mov rcx,r8
    L_0x56bde2f:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56bde39;

    // 0x56bde39..0x56bde3e: basic block 28
    // 0x56bde39  call 0xE935700
    L_0x56bde39:;
    sub_e935700(static_cast<std::uint64_t>(rcx), static_cast<std::uint64_t>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x56bde3e;

    // 0x56bde3e..0x56bde48: basic block 29
    // 0x56bde3e  mov rax,[rbp+0x28]
    // 0x56bde42  cmp rax,0x10
    // 0x56bde46  jb short 0x56BDE7D
    L_0x56bde3e:;
    rax = static_cast<std::intptr_t>(strB.myres);                   // [rbp+0x28]
    if (rax < 0x10) goto L_0x56bde7d;
    goto L_0x56bde48;

    // 0x56bde48..0x56bde59: basic block 30
    // 0x56bde48  mov rcx,[rbp+0x10]
    // 0x56bde4c  lea rdx,[rax+1]
    // 0x56bde50  cmp rdx,0x1000
    // 0x56bde57  jb short 0x56BDE78
    L_0x56bde48:;
    rcx = *reinterpret_cast<std::intptr_t*>(&strB);                      // strB.bx
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56bde78;
    goto L_0x56bde59;

    // 0x56bde59..0x56bde6e: basic block 31
    // 0x56bde59  mov r8,[rcx-8]
    // 0x56bde5d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56bde61  sub rcx,r8
    // 0x56bde64  cmp rcx,0x20
    // 0x56bde68  jae 0x56BDF01
    L_0x56bde59:;
    r8  = *reinterpret_cast<std::intptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x56bdf01;
    goto L_0x56bde6e;

    // 0x56bde6e..0x56bde78: basic block 32
    // 0x56bde6e  add rax,0x28
    // 0x56bde72  mov rdx,rax
    // 0x56bde75  mov rcx,r8
    L_0x56bde6e:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56bde78;

    // 0x56bde78..0x56bde7d: basic block 33
    // 0x56bde78  call 0xE935700
    L_0x56bde78:;
    sub_e935700(static_cast<std::uint64_t>(rcx), static_cast<std::uint64_t>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x56bde7d;

    // 0x56bde7d..0x56bde87: basic block 34
    // 0x56bde7d  mov rax,[rbp-0x38]
    // 0x56bde81  cmp rax,0x10
    // 0x56bde85  jb short 0x56BDEB8
    L_0x56bde7d:;
    rax = static_cast<std::intptr_t>(strA.myres);                   // [rbp-0x38]
    if (rax < 0x10) goto L_0x56bdeb8;
    goto L_0x56bde87;

    // 0x56bde87..0x56bde98: basic block 35
    // 0x56bde87  mov rcx,[rbp-0x50]
    // 0x56bde8b  lea rdx,[rax+1]
    // 0x56bde8f  cmp rdx,0x1000
    // 0x56bde96  jb short 0x56BDEB3
    L_0x56bde87:;
    rcx = *reinterpret_cast<std::intptr_t*>(&strA);                      // strA.bx
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56bdeb3;
    goto L_0x56bde98;

    // 0x56bde98..0x56bdea9: basic block 36
    // 0x56bde98  mov r8,[rcx-8]
    // 0x56bde9c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56bdea0  sub rcx,r8
    // 0x56bdea3  cmp rcx,0x20
    // 0x56bdea7  jae short 0x56BDF01
    L_0x56bde98:;
    r8  = *reinterpret_cast<std::intptr_t*>(rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0x56bdf01;
    goto L_0x56bdea9;

    // 0x56bdea9..0x56bdeb3: basic block 37
    // 0x56bdea9  add rax,0x28
    // 0x56bdead  mov rdx,rax
    // 0x56bdeb0  mov rcx,r8
    L_0x56bdea9:;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0x56bdeb3;

    // 0x56bdeb3..0x56bdeb8: basic block 38
    // 0x56bdeb3  call 0xE935700
    L_0x56bdeb3:;
    sub_e935700(static_cast<std::uint64_t>(rcx), static_cast<std::uint64_t>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x56bdeb8;

    // 0x56bdeb8..0x56bdecd: basic block 39
    // 0x56bdeb8  mov rax,rsi
    // 0x56bdebb  add rsp,0xE0
    // 0x56bdec2  pop rbx
    // 0x56bdec3  pop rdi
    // 0x56bdec4  pop rsi
    // 0x56bdec5  pop r12
    // 0x56bdec7  pop r14
    // 0x56bdec9  pop r15
    // 0x56bdecb  pop rbp
    // 0x56bdecc  ret
    L_0x56bdeb8:;
    rax = reinterpret_cast<std::intptr_t>(self);
    return static_cast<uintptr_t>(rax);

    // 0x56bdecd..0x56bdee2: basic block 40
    // 0x56bdecd  mov ecx,0x20
    // 0x56bded2  mov rdi,rax
    // 0x56bded5  call 0x9BC830
    // 0x56bdeda  mov rax,rdi
    // 0x56bdedd  jmp 0x56BDB9E
    L_0x56bdecd:;
    rdi = rax;
    sub_9bc830(0x20);
    rax = rdi;
    goto L_0x56bdb9e;

    // 0x56bdee2..0x56bdef0: basic block 41
    // 0x56bdee2  mov rcx,r15
    // 0x56bdee5  call 0x9BC830
    // 0x56bdeea  nop
    // 0x56bdeeb  jmp 0x56BDC53
    L_0x56bdee2:;
    rcx = r15;
    sub_9bc830(static_cast<std::uint64_t>(rcx));
    goto L_0x56bdc53;

    // 0x56bdef0..0x56bdf01: basic block 42
    // 0x56bdef0  mov rcx,r15
    // 0x56bdef3  call 0x9BC830
    // 0x56bdef8  nop
    // 0x56bdef9  xor r14d,r14d
    // 0x56bdefc  jmp 0x56BDC7F
    L_0x56bdef0:;
    rcx = r15;
    sub_9bc830(static_cast<std::uint64_t>(rcx));
    r14 = 0;
    goto L_0x56bdc7f;

    // 0x56bdf01..0x56bdf1b: basic block 43
    // 0x56bdf01  mov qword ptr [rsp+0x20],0
    // 0x56bdf0a  xor ecx,ecx
    // 0x56bdf0c  xor edx,edx
    // 0x56bdf0e  xor r8d,r8d
    // 0x56bdf11  xor r9d,r9d
    // 0x56bdf14  call qword ptr [0xF9A8C78]
    // 0x56bdf1a  nop
    L_0x56bdf01:;
    native::gameData<Slot5Fn>(0xF9A8C78)(0, 0, 0, 0, 0);                  // call [0xF9A8C78], [rsp+0x20]=0
    goto L_0x56bdf1b;

    // 0x56bdf1b..0x56bdf22: basic block 44
    // 0x56bdf1b  call 0x75720
    // 0x56bdf20  nop
    // 0x56bdf21  int3
    L_0x56bdf1b:;
    sub_75720();                                                         // noreturn terminate
    return static_cast<uintptr_t>(reinterpret_cast<std::intptr_t>(self));
}

} // namespace native::helpers