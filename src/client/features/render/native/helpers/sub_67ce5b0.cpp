// LIFT 0x67ce5b0 size 0x3d2 1.26.62.01 sub_67ce5b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67ce5b0.h"


namespace native::helpers {

static_assert(sizeof(Str) >= 0x20, "sub_67ce5b0 Str layout lower bound");

LIFT_FN(sub_67ce5b0, "sub_67ce5b0", 0x67ce5b0, sub_67ce5b0, nullptr);

// Callees (C linkage so the linker resolves by name regardless of parameter types).
extern "C" {
void*       sub_9bc830(std::uint64_t size);                              // new-handler / free
void        sub_e935700(void* ptr, std::uint64_t size);                  // sized operator delete
void*       sub_11d1f0(void* dest, void* rdx, void* left, void* right);  // std::string operator+
void*       sub_a0850(void* self, std::uint64_t count, void* r8,
                      const char* data, std::uint64_t n);                // std::string append
void        sub_75720();                                                 // std::_Xlength_error
const char* sub_eec6e70(void* a1, void* a2);                            // static name accessor
void*       sub_eec6ec0(void* dst, const void* src, std::uint64_t len);  // memcpy
}

// Verbatim call instructions from the disassembly of [0x67ce5b0, 0x67ce982) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67ce5ef  call qword ptr [0xF99FFA0]
0x67ce637  call 0xEEC6E70
0x67ce649  call 0xEEC7570
0x67ce6a0  call qword ptr [0xF99FFA0]
0x67ce6cc  call qword ptr [0xF99FFA0]
0x67ce6f4  call 0xEEC6EC0
0x67ce728  call 0x11D1F0
0x67ce75b  call 0xA0850
0x67ce7b3  call 0x11D1F0
0x67ce7f3  call 0xE935700
0x67ce846  call 0xE935700
0x67ce899  call 0xE935700
0x67ce8d8  call 0xE935700
0x67ce913  call 0xE935700
0x67ce935  call 0x9BC830
0x67ce945  call 0x9BC830
0x67ce953  call 0x9BC830
0x67ce974  call qword ptr [0xF9A8C78]
0x67ce97b  call 0x75720
#endif

// Ranges: every instruction of [0x67ce5b0, 0x67ce982) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67ce5b0(void* self) {
    Str* out = reinterpret_cast<Str*>(self);  // rsi
    Str strA, strB, strC, strD, strE;         // frame strings at rbp+0x10,+0x38,-0x50,-0x30,-0x10
    std::uint64_t guard2 = 0;                 // rbp+0x58
    std::uint64_t stack20 = 0;                // rsp+0x20
    char*  p = nullptr;                       // rax allocation result
    char*  r14 = nullptr;
    char*  rdi = nullptr;
    char*  buf = nullptr;                     // rdx buffer base
    std::uint64_t rbx = 0, r12 = 0, r15 = 0, rax = 0, rcx = 0;
    std::uint64_t oldsize = 0, newsize = 0, hdr = 0, base = 0;
    void*  g = nullptr;                       // allocator object
    void*  fnp = nullptr;                     // allocator vtable slot 1
    const char* src = nullptr;                // rdi source c-string
    std::size_t len = 0;

    // 0x67ce5b0..0x67ce5fe: basic block 0
    // 0x67ce5b0  push rbp
    // 0x67ce5b1  push r15
    // 0x67ce5b3  push r14
    // 0x67ce5b5  push r12
    // 0x67ce5b7  push rsi
    // 0x67ce5b8  push rdi
    // 0x67ce5b9  push rbx
    // 0x67ce5ba  sub rsp,0xE0
    // 0x67ce5c1  lea rbp,[rsp+0x80]
    // 0x67ce5c9  mov qword ptr [rbp+0x58],0xFFFFFFFFFFFFFFFE
    // 0x67ce5d1  mov rsi,rcx
    // 0x67ce5d4  mov qword ptr [rbp-0x48],0
    // 0x67ce5dc  mov rcx,[0x1233E1A8]
    // 0x67ce5e3  mov rax,[rcx]
    // 0x67ce5e6  mov rax,[rax+8]
    // 0x67ce5ea  mov edx,0x20
    // 0x67ce5ef  call qword ptr [0xF99FFA0]
    // 0x67ce5f5  test rax,rax
    // 0x67ce5f8  je 0x67CE92D
    // -> if ret@67ce5ef == 0 goto L_0x67ce92d
    // -> if ret@67ce5ef != 0 goto L_0x67ce5fe
    L_0x67ce5b0:;
    guard2 = 0xFFFFFFFFFFFFFFFEull;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&strC) + 8) = 0;
    g = native::gameData<void*>(0x1233E1A8);
    fnp = *reinterpret_cast<void**>(reinterpret_cast<char*>(*reinterpret_cast<void**>(g)) + 8);
    p = reinterpret_cast<char* (__fastcall*)(void*, std::uint64_t)>(fnp)(g, 0x20);
    if (p == nullptr) goto L_0x67ce92d;
    goto L_0x67ce5fe;

    // 0x67ce5fe..0x67ce657: basic block 1
    // 0x67ce5fe  mov [rbp-0x50],rax
    // 0x67ce602  mov qword ptr [rbp-0x40],0x13
    // 0x67ce60a  mov qword ptr [rbp-0x38],0x1F
    // 0x67ce612  mov ecx,[0xF58B3C5]
    // 0x67ce618  mov [rax+0xF],ecx
    // 0x67ce61b  movups xmm0,[0xF58B3B6]
    // 0x67ce622  movups [rax],xmm0
    // 0x67ce625  mov byte ptr [rax+0x13],0
    // 0x67ce629  lea rcx,[0x125D80E8]
    // 0x67ce630  lea rdx,[0x1287EBE0]
    // 0x67ce637  call 0xEEC6E70
    // 0x67ce63c  mov rdi,rax
    // 0x67ce63f  xorps xmm0,xmm0
    // 0x67ce642  movaps [rbp+0x10],xmm0
    // 0x67ce646  mov rcx,rax
    // 0x67ce649  call 0xEEC7570
    // 0x67ce64e  test rax,rax
    // 0x67ce651  js 0x67CE97B
    // -> if ret@67ce649 <0 0 goto L_0x67ce97b
    // -> if ret@67ce649 >=0 0 goto L_0x67ce657
    L_0x67ce5fe:;
    *reinterpret_cast<char**>(&strC) = p;
    strC.size = 0x13;
    strC.cap = 0x1F;
    *reinterpret_cast<std::uint32_t*>(p + 0xF) = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0xF58B3C5);
    *reinterpret_cast<std::uint64_t*>(p) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF58B3B6);
    *reinterpret_cast<std::uint64_t*>(p + 8) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF58B3BE);
    p[0x13] = 0;
    src = sub_eec6e70(reinterpret_cast<void*>(native::imageBase() + 0x125D80E8),
                       reinterpret_cast<void*>(native::imageBase() + 0x1287EBE0));
    rdi = const_cast<char*>(src);
    strA = Str{};
    len = std::strlen(src);
    if (static_cast<std::int64_t>(len) < 0) goto L_0x67ce97b;
    goto L_0x67ce657;

    // 0x67ce657..0x67ce660: basic block 2
    // 0x67ce657  mov rbx,rax
    // 0x67ce65a  cmp rax,0x10
    // 0x67ce65e  jae short 0x67CE66C
    // -> if ret@67ce649 >=u 0x10 goto L_0x67ce66c
    // -> if ret@67ce649 <u 0x10 goto L_0x67ce660
    L_0x67ce657:;
    rbx = len;
    if (rbx >= 0x10) goto L_0x67ce66c;
    goto L_0x67ce660;

    // 0x67ce660..0x67ce66c: basic block 3
    // 0x67ce660  lea r14,[rbp+0x10]
    // 0x67ce664  mov r12d,0xF
    // 0x67ce66a  jmp short 0x67CE6E3
    // -> if jmp goto L_0x67ce6e3
    L_0x67ce660:;
    r14 = reinterpret_cast<char*>(&strA);
    r12 = 0xF;
    goto L_0x67ce6e3;

    // 0x67ce66c..0x67ce698: basic block 4
    // 0x67ce66c  mov rdx,rbx
    // 0x67ce66f  or rdx,0xF
    // 0x67ce673  cmp rdx,0x17
    // 0x67ce677  mov r12d,0x16
    // 0x67ce67d  cmovae r12,rdx
    // 0x67ce681  mov rcx,[0x1233E1A8]
    // 0x67ce688  mov rax,[rcx]
    // 0x67ce68b  mov rax,[rax+8]
    // 0x67ce68f  cmp rdx,0xFFF
    // 0x67ce696  jb short 0x67CE6C4
    // -> if (ret@67ce649 | 0xF) <u 0xFFF goto L_0x67ce6c4
    // -> if (ret@67ce649 | 0xF) >=u 0xFFF goto L_0x67ce698
    L_0x67ce66c:;
    rax = rbx | 0xF;
    r12 = (rax >= 0x17) ? rax : 0x16;
    g = native::gameData<void*>(0x1233E1A8);
    fnp = *reinterpret_cast<void**>(reinterpret_cast<char*>(*reinterpret_cast<void**>(g)) + 8);
    if (rax < 0xFFF) goto L_0x67ce6c4;
    goto L_0x67ce698;

    // 0x67ce698..0x67ce6b3: basic block 5
    // 0x67ce698  lea r15,[r12+0x28]
    // 0x67ce69d  mov rdx,r15
    // 0x67ce6a0  call qword ptr [0xF99FFA0]
    // 0x67ce6a6  nop
    // 0x67ce6a7  mov r14,rax
    // 0x67ce6aa  test rax,rax
    // 0x67ce6ad  je 0x67CE942
    // -> if ret@67ce6a0 == 0 goto L_0x67ce942
    // -> if ret@67ce6a0 != 0 goto L_0x67ce6b3
    L_0x67ce698:;
    r15 = r12 + 0x28;
    p = reinterpret_cast<char* (__fastcall*)(void*, std::uint64_t)>(fnp)(g, r15);
    r14 = p;
    if (p == nullptr) goto L_0x67ce942;
    goto L_0x67ce6b3;

    // 0x67ce6b3..0x67ce6c4: basic block 6
    // 0x67ce6b3  mov rax,r14
    // 0x67ce6b6  add r14,0x27
    // 0x67ce6ba  and r14,0xFFFFFFFFFFFFFFE0
    // 0x67ce6be  mov [r14-8],rax
    // 0x67ce6c2  jmp short 0x67CE6DF
    // -> if jmp goto L_0x67ce6df
    L_0x67ce6b3:;
    *reinterpret_cast<char**>(r14 - 8) = r14;
    r14 = reinterpret_cast<char*>((reinterpret_cast<std::uintptr_t>(r14) + 0x27) & ~0x1Full);
    *reinterpret_cast<char**>(r14 - 8) = p;
    goto L_0x67ce6df;

    // 0x67ce6c4..0x67ce6df: basic block 7
    // 0x67ce6c4  lea r15,[r12+1]
    // 0x67ce6c9  mov rdx,r15
    // 0x67ce6cc  call qword ptr [0xF99FFA0]
    // 0x67ce6d2  nop
    // 0x67ce6d3  mov r14,rax
    // 0x67ce6d6  test rax,rax
    // 0x67ce6d9  je 0x67CE950
    // -> if ret@67ce6cc == 0 goto L_0x67ce950
    // -> if ret@67ce6cc != 0 goto L_0x67ce6df
    L_0x67ce6c4:;
    r15 = r12 + 1;
    p = reinterpret_cast<char* (__fastcall*)(void*, std::uint64_t)>(fnp)(g, r15);
    r14 = p;
    if (p == nullptr) goto L_0x67ce950;
    goto L_0x67ce6df;

    // 0x67ce6df..0x67ce6e3: basic block 8
    // 0x67ce6df  mov [rbp+0x10],r14
    // -> if fallthrough goto L_0x67ce6e3
    L_0x67ce6df:;
    *reinterpret_cast<char**>(&strA) = r14;
    goto L_0x67ce6e3;

    // 0x67ce6e3..0x67ce742: basic block 9
    // 0x67ce6e3  mov [rbp+0x20],rbx
    // 0x67ce6e7  mov [rbp+0x28],r12
    // 0x67ce6eb  mov rcx,r14
    // 0x67ce6ee  mov rdx,rdi
    // 0x67ce6f1  mov r8,rbx
    // 0x67ce6f4  call 0xEEC6EC0
    // 0x67ce6f9  mov byte ptr [r14+rbx],0
    // 0x67ce6fe  xorps xmm0,xmm0
    // 0x67ce701  movaps [rbp-0x30],xmm0
    // 0x67ce705  mov qword ptr [rbp-0x20],1
    // 0x67ce70d  mov qword ptr [rbp-0x18],0xF
    // 0x67ce715  mov byte ptr [rbp-0x30],0x3C
    // 0x67ce719  lea rdi,[rbp+0x38]
    // 0x67ce71d  lea r8,[rbp-0x30]
    // 0x67ce721  lea r9,[rbp+0x10]
    // 0x67ce725  mov rcx,rdi
    // 0x67ce728  call 0x11D1F0
    // 0x67ce72d  nop
    // 0x67ce72e  mov rax,[rbp+0x48]
    // 0x67ce732  mov rcx,[rbp+0x50]
    // 0x67ce736  mov rdx,rcx
    // 0x67ce739  sub rdx,rax
    // 0x67ce73c  cmp rdx,2
    // 0x67ce740  jae short 0x67CE766
    // -> if ? >=u 0x2 goto L_0x67ce766
    // -> if ? <u 0x2 goto L_0x67ce742
    L_0x67ce6e3:;
    strA.size = rbx;
    strA.cap = r12;
    sub_eec6ec0(r14, rdi, rbx);
    r14[rbx] = 0;
    strD = Str{};
    strD.size = 1;
    strD.cap = 0xF;
    strD.buf[0] = static_cast<char>(0x3C);
    rdi = reinterpret_cast<char*>(&strB);
    sub_11d1f0(&strB, nullptr, &strD, &strA);
    if (strB.cap - strB.size >= 2) goto L_0x67ce766;
    goto L_0x67ce742;

    // 0x67ce742..0x67ce766: basic block 10
    // 0x67ce742  mov qword ptr [rsp+0x20],2
    // 0x67ce74b  lea r9,[0xF8407B6]
    // 0x67ce752  lea rcx,[rbp+0x38]
    // 0x67ce756  mov edx,2
    // 0x67ce75b  call 0xA0850
    // 0x67ce760  nop
    // 0x67ce761  mov rdi,rax
    // 0x67ce764  jmp short 0x67CE786
    // -> if jmp goto L_0x67ce786
    L_0x67ce742:;
    stack20 = 2;
    rdi = reinterpret_cast<char*>(sub_a0850(&strB, 2, nullptr,
                                            reinterpret_cast<const char*>(native::imageBase() + 0xF8407B6), 2));
    goto L_0x67ce786;

    // 0x67ce766..0x67ce777: basic block 11
    // 0x67ce766  lea rdx,[rax+2]
    // 0x67ce76a  mov [rbp+0x48],rdx
    // 0x67ce76e  mov rdx,rdi
    // 0x67ce771  cmp rcx,0x10
    // 0x67ce775  jb short 0x67CE77B
    // -> if ? <u 0x10 goto L_0x67ce77b
    // -> if ? >=u 0x10 goto L_0x67ce777
    L_0x67ce766:;
    oldsize = strB.size;
    strB.size = oldsize + 2;
    rcx = strB.cap;
    if (rcx < 0x10) { buf = rdi; goto L_0x67ce77b; }
    goto L_0x67ce777;

    // 0x67ce777..0x67ce77b: basic block 12
    // 0x67ce777  mov rdx,[rbp+0x38]
    // -> if fallthrough goto L_0x67ce77b
    L_0x67ce777:;
    buf = *reinterpret_cast<char**>(&strB);
    goto L_0x67ce77b;

    // 0x67ce77b..0x67ce786: basic block 13
    // 0x67ce77b  mov word ptr [rdx+rax],0x203E
    // 0x67ce781  mov byte ptr [rdx+rax+2],0
    // -> if fallthrough goto L_0x67ce786
    L_0x67ce77b:;
    *reinterpret_cast<std::uint16_t*>(buf + oldsize) = 0x203E;
    buf[oldsize + 2] = 0;
    goto L_0x67ce786;

    // 0x67ce786..0x67ce7c3: basic block 14
    // 0x67ce786  movups xmm0,[rdi]
    // 0x67ce789  movups xmm1,[rdi+0x10]
    // 0x67ce78d  movaps [rbp],xmm1
    // 0x67ce791  movaps [rbp-0x10],xmm0
    // 0x67ce795  mov qword ptr [rdi+0x10],0
    // 0x67ce79d  mov qword ptr [rdi+0x18],0xF
    // 0x67ce7a5  mov byte ptr [rdi],0
    // 0x67ce7a8  lea r8,[rbp-0x10]
    // 0x67ce7ac  lea r9,[rbp-0x50]
    // 0x67ce7b0  mov rcx,rsi
    // 0x67ce7b3  call 0x11D1F0
    // 0x67ce7b8  nop
    // 0x67ce7b9  mov rax,[rbp+8]
    // 0x67ce7bd  cmp rax,0x10
    // 0x67ce7c1  jb short 0x67CE7F8
    // -> if ? <u 0x10 goto L_0x67ce7f8
    // -> if ? >=u 0x10 goto L_0x67ce7c3
    L_0x67ce786:;
    strE = strB;
    strB.size = 0;
    strB.cap = 0xF;
    strB.buf[0] = 0;
    sub_11d1f0(out, nullptr, &strE, &strC);
    if (strE.cap < 0x10) goto L_0x67ce7f8;
    goto L_0x67ce7c3;

    // 0x67ce7c3..0x67ce7d4: basic block 15
    // 0x67ce7c3  mov rcx,[rbp-0x10]
    // 0x67ce7c7  lea rdx,[rax+1]
    // 0x67ce7cb  cmp rdx,0x1000
    // 0x67ce7d2  jb short 0x67CE7F3
    // -> if ? <u 0x1000 goto L_0x67ce7f3
    // -> if ? >=u 0x1000 goto L_0x67ce7d4
    L_0x67ce7c3:;
    rcx = strE.cap;
    newsize = rcx + 1;
    if (newsize < 0x1000) goto L_0x67ce7f3;
    goto L_0x67ce7d4;

    // 0x67ce7d4..0x67ce7e9: basic block 16
    // 0x67ce7d4  mov r8,[rcx-8]
    // 0x67ce7d8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ce7dc  sub rcx,r8
    // 0x67ce7df  cmp rcx,0x20
    // 0x67ce7e3  jae 0x67CE961
    // -> if ? >=u 0x20 goto L_0x67ce961
    // -> if ? <u 0x20 goto L_0x67ce7e9
    L_0x67ce7d4:;
    hdr = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<char**>(&strE) - 8);
    base = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<char**>(&strE) - 8) - hdr;
    if (base >= 0x20) goto L_0x67ce961;
    goto L_0x67ce7e9;

    // 0x67ce7e9..0x67ce7f3: basic block 17
    // 0x67ce7e9  add rax,0x28
    // 0x67ce7ed  mov rdx,rax
    // 0x67ce7f0  mov rcx,r8
    // -> if fallthrough goto L_0x67ce7f3
    L_0x67ce7e9:;
    newsize = rcx + 1 + 0x28;
    buf = reinterpret_cast<char*>(hdr);
    goto L_0x67ce7f3;

    // 0x67ce7f3..0x67ce7f8: basic block 18
    // 0x67ce7f3  call 0xE935700
    // -> if fallthrough goto L_0x67ce7f8
    L_0x67ce7f3:;
    if (newsize >= 0x1000) sub_e935700(buf, newsize);
    else sub_e935700(*reinterpret_cast<char**>(&strE), newsize);
    goto L_0x67ce7f8;

    // 0x67ce7f8..0x67ce816: basic block 19
    // 0x67ce7f8  mov qword ptr [rbp],0
    // 0x67ce800  mov qword ptr [rbp+8],0xF
    // 0x67ce808  mov byte ptr [rbp-0x10],0
    // 0x67ce80c  mov rax,[rbp+0x50]
    // 0x67ce810  cmp rax,0x10
    // 0x67ce814  jb short 0x67CE84B
    // -> if ? <u 0x10 goto L_0x67ce84b
    // -> if ? >=u 0x10 goto L_0x67ce816
    L_0x67ce7f8:;
    strE.size = 0;
    strE.cap = 0xF;
    strE.buf[0] = 0;
    if (strB.cap < 0x10) goto L_0x67ce84b;
    goto L_0x67ce816;

    // 0x67ce816..0x67ce827: basic block 20
    // 0x67ce816  mov rcx,[rbp+0x38]
    // 0x67ce81a  lea rdx,[rax+1]
    // 0x67ce81e  cmp rdx,0x1000
    // 0x67ce825  jb short 0x67CE846
    // -> if ? <u 0x1000 goto L_0x67ce846
    // -> if ? >=u 0x1000 goto L_0x67ce827
    L_0x67ce816:;
    rcx = strB.cap;
    newsize = rcx + 1;
    if (newsize < 0x1000) goto L_0x67ce846;
    goto L_0x67ce827;

    // 0x67ce827..0x67ce83c: basic block 21
    // 0x67ce827  mov r8,[rcx-8]
    // 0x67ce82b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ce82f  sub rcx,r8
    // 0x67ce832  cmp rcx,0x20
    // 0x67ce836  jae 0x67CE961
    // -> if ? >=u 0x20 goto L_0x67ce961
    // -> if ? <u 0x20 goto L_0x67ce83c
    L_0x67ce827:;
    hdr = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<char**>(&strB) - 8);
    base = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<char**>(&strB) - 8) - hdr;
    if (base >= 0x20) goto L_0x67ce961;
    goto L_0x67ce83c;

    // 0x67ce83c..0x67ce846: basic block 22
    // 0x67ce83c  add rax,0x28
    // 0x67ce840  mov rdx,rax
    // 0x67ce843  mov rcx,r8
    // -> if fallthrough goto L_0x67ce846
    L_0x67ce83c:;
    newsize = rcx + 1 + 0x28;
    buf = reinterpret_cast<char*>(hdr);
    goto L_0x67ce846;

    // 0x67ce846..0x67ce84b: basic block 23
    // 0x67ce846  call 0xE935700
    // -> if fallthrough goto L_0x67ce84b
    L_0x67ce846:;
    if (newsize >= 0x1000) sub_e935700(buf, newsize);
    else sub_e935700(*reinterpret_cast<char**>(&strB), newsize);
    goto L_0x67ce84b;

    // 0x67ce84b..0x67ce869: basic block 24
    // 0x67ce84b  mov qword ptr [rbp+0x48],0
    // 0x67ce853  mov qword ptr [rbp+0x50],0xF
    // 0x67ce85b  mov byte ptr [rbp+0x38],0
    // 0x67ce85f  mov rax,[rbp-0x18]
    // 0x67ce863  cmp rax,0x10
    // 0x67ce867  jb short 0x67CE89E
    // -> if ? <u 0x10 goto L_0x67ce89e
    // -> if ? >=u 0x10 goto L_0x67ce869
    L_0x67ce84b:;
    strB.size = 0;
    strB.cap = 0xF;
    strB.buf[0] = 0;
    if (strD.cap < 0x10) goto L_0x67ce89e;
    goto L_0x67ce869;

    // 0x67ce869..0x67ce87a: basic block 25
    // 0x67ce869  mov rcx,[rbp-0x30]
    // 0x67ce86d  lea rdx,[rax+1]
    // 0x67ce871  cmp rdx,0x1000
    // 0x67ce878  jb short 0x67CE899
    // -> if ? <u 0x1000 goto L_0x67ce899
    // -> if ? >=u 0x1000 goto L_0x67ce87a
    L_0x67ce869:;
    rcx = strD.cap;
    newsize = rcx + 1;
    if (newsize < 0x1000) goto L_0x67ce899;
    goto L_0x67ce87a;

    // 0x67ce87a..0x67ce88f: basic block 26
    // 0x67ce87a  mov r8,[rcx-8]
    // 0x67ce87e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ce882  sub rcx,r8
    // 0x67ce885  cmp rcx,0x20
    // 0x67ce889  jae 0x67CE961
    // -> if ? >=u 0x20 goto L_0x67ce961
    // -> if ? <u 0x20 goto L_0x67ce88f
    L_0x67ce87a:;
    hdr = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<char**>(&strD) - 8);
    base = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<char**>(&strD) - 8) - hdr;
    if (base >= 0x20) goto L_0x67ce961;
    goto L_0x67ce88f;

    // 0x67ce88f..0x67ce899: basic block 27
    // 0x67ce88f  add rax,0x28
    // 0x67ce893  mov rdx,rax
    // 0x67ce896  mov rcx,r8
    // -> if fallthrough goto L_0x67ce899
    L_0x67ce88f:;
    newsize = rcx + 1 + 0x28;
    buf = reinterpret_cast<char*>(hdr);
    goto L_0x67ce899;

    // 0x67ce899..0x67ce89e: basic block 28
    // 0x67ce899  call 0xE935700
    // -> if fallthrough goto L_0x67ce89e
    L_0x67ce899:;
    if (newsize >= 0x1000) sub_e935700(buf, newsize);
    else sub_e935700(*reinterpret_cast<char**>(&strD), newsize);
    goto L_0x67ce89e;

    // 0x67ce89e..0x67ce8a8: basic block 29
    // 0x67ce89e  mov rax,[rbp+0x28]
    // 0x67ce8a2  cmp rax,0x10
    // 0x67ce8a6  jb short 0x67CE8DD
    // -> if ? <u 0x10 goto L_0x67ce8dd
    // -> if ? >=u 0x10 goto L_0x67ce8a8
    L_0x67ce89e:;
    if (strA.cap < 0x10) goto L_0x67ce8dd;
    goto L_0x67ce8a8;

    // 0x67ce8a8..0x67ce8b9: basic block 30
    // 0x67ce8a8  mov rcx,[rbp+0x10]
    // 0x67ce8ac  lea rdx,[rax+1]
    // 0x67ce8b0  cmp rdx,0x1000
    // 0x67ce8b7  jb short 0x67CE8D8
    // -> if ? <u 0x1000 goto L_0x67ce8d8
    // -> if ? >=u 0x1000 goto L_0x67ce8b9
    L_0x67ce8a8:;
    rcx = strA.cap;
    newsize = rcx + 1;
    if (newsize < 0x1000) goto L_0x67ce8d8;
    goto L_0x67ce8b9;

    // 0x67ce8b9..0x67ce8ce: basic block 31
    // 0x67ce8b9  mov r8,[rcx-8]
    // 0x67ce8bd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ce8c1  sub rcx,r8
    // 0x67ce8c4  cmp rcx,0x20
    // 0x67ce8c8  jae 0x67CE961
    // -> if ? >=u 0x20 goto L_0x67ce961
    // -> if ? <u 0x20 goto L_0x67ce8ce
    L_0x67ce8b9:;
    hdr = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<char**>(&strA) - 8);
    base = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<char**>(&strA) - 8) - hdr;
    if (base >= 0x20) goto L_0x67ce961;
    goto L_0x67ce8ce;

    // 0x67ce8ce..0x67ce8d8: basic block 32
    // 0x67ce8ce  add rax,0x28
    // 0x67ce8d2  mov rdx,rax
    // 0x67ce8d5  mov rcx,r8
    // -> if fallthrough goto L_0x67ce8d8
    L_0x67ce8ce:;
    newsize = rcx + 1 + 0x28;
    buf = reinterpret_cast<char*>(hdr);
    goto L_0x67ce8d8;

    // 0x67ce8d8..0x67ce8dd: basic block 33
    // 0x67ce8d8  call 0xE935700
    // -> if fallthrough goto L_0x67ce8dd
    L_0x67ce8d8:;
    if (newsize >= 0x1000) sub_e935700(buf, newsize);
    else sub_e935700(*reinterpret_cast<char**>(&strA), newsize);
    goto L_0x67ce8dd;

    // 0x67ce8dd..0x67ce8e7: basic block 34
    // 0x67ce8dd  mov rax,[rbp-0x38]
    // 0x67ce8e1  cmp rax,0x10
    // 0x67ce8e5  jb short 0x67CE918
    // -> if ? <u 0x10 goto L_0x67ce918
    // -> if ? >=u 0x10 goto L_0x67ce8e7
    L_0x67ce8dd:;
    if (strC.cap < 0x10) goto L_0x67ce918;
    goto L_0x67ce8e7;

    // 0x67ce8e7..0x67ce8f8: basic block 35
    // 0x67ce8e7  mov rcx,[rbp-0x50]
    // 0x67ce8eb  lea rdx,[rax+1]
    // 0x67ce8ef  cmp rdx,0x1000
    // 0x67ce8f6  jb short 0x67CE913
    // -> if ? <u 0x1000 goto L_0x67ce913
    // -> if ? >=u 0x1000 goto L_0x67ce8f8
    L_0x67ce8e7:;
    rcx = strC.cap;
    newsize = rcx + 1;
    if (newsize < 0x1000) goto L_0x67ce913;
    goto L_0x67ce8f8;

    // 0x67ce8f8..0x67ce909: basic block 36
    // 0x67ce8f8  mov r8,[rcx-8]
    // 0x67ce8fc  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ce900  sub rcx,r8
    // 0x67ce903  cmp rcx,0x20
    // 0x67ce907  jae short 0x67CE961
    // -> if ? >=u 0x20 goto L_0x67ce961
    // -> if ? <u 0x20 goto L_0x67ce909
    L_0x67ce8f8:;
    hdr = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<char**>(&strC) - 8);
    base = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<char**>(&strC) - 8) - hdr;
    if (base >= 0x20) goto L_0x67ce961;
    goto L_0x67ce909;

    // 0x67ce909..0x67ce913: basic block 37
    // 0x67ce909  add rax,0x28
    // 0x67ce90d  mov rdx,rax
    // 0x67ce910  mov rcx,r8
    // -> if fallthrough goto L_0x67ce913
    L_0x67ce909:;
    newsize = rcx + 1 + 0x28;
    buf = reinterpret_cast<char*>(hdr);
    goto L_0x67ce913;

    // 0x67ce913..0x67ce918: basic block 38
    // 0x67ce913  call 0xE935700
    // -> if fallthrough goto L_0x67ce918
    L_0x67ce913:;
    if (newsize >= 0x1000) sub_e935700(buf, newsize);
    else sub_e935700(*reinterpret_cast<char**>(&strC), newsize);
    goto L_0x67ce918;

    // 0x67ce918..0x67ce92d: basic block 39
    // 0x67ce918  mov rax,rsi
    // 0x67ce91b  add rsp,0xE0
    // 0x67ce922  pop rbx
    // 0x67ce923  pop rdi
    // 0x67ce924  pop rsi
    // 0x67ce925  pop r12
    // 0x67ce927  pop r14
    // 0x67ce929  pop r15
    // 0x67ce92b  pop rbp
    // 0x67ce92c  ret
    // -> (fall-through / ret / end)
    L_0x67ce918:;
    return reinterpret_cast<std::uintptr_t>(out);

    // 0x67ce92d..0x67ce942: basic block 40
    // 0x67ce92d  mov ecx,0x20
    // 0x67ce932  mov rdi,rax
    // 0x67ce935  call 0x9BC830
    // 0x67ce93a  mov rax,rdi
    // 0x67ce93d  jmp 0x67CE5FE
    // -> if jmp goto L_0x67ce5fe
    L_0x67ce92d:;
    sub_9bc830(0x20);
    p = nullptr;
    goto L_0x67ce5fe;

    // 0x67ce942..0x67ce950: basic block 41
    // 0x67ce942  mov rcx,r15
    // 0x67ce945  call 0x9BC830
    // 0x67ce94a  nop
    // 0x67ce94b  jmp 0x67CE6B3
    // -> if jmp goto L_0x67ce6b3
    L_0x67ce942:;
    sub_9bc830(r15);
    goto L_0x67ce6b3;

    // 0x67ce950..0x67ce961: basic block 42
    // 0x67ce950  mov rcx,r15
    // 0x67ce953  call 0x9BC830
    // 0x67ce958  nop
    // 0x67ce959  xor r14d,r14d
    // 0x67ce95c  jmp 0x67CE6DF
    // -> if jmp goto L_0x67ce6df
    L_0x67ce950:;
    sub_9bc830(r15);
    r14 = nullptr;
    goto L_0x67ce6df;

    // 0x67ce961..0x67ce97b: basic block 43
    // 0x67ce961  mov qword ptr [rsp+0x20],0
    // 0x67ce96a  xor ecx,ecx
    // 0x67ce96c  xor edx,edx
    // 0x67ce96e  xor r8d,r8d
    // 0x67ce971  xor r9d,r9d
    // 0x67ce974  call qword ptr [0xF9A8C78]
    // 0x67ce97a  nop
    // -> if fallthrough goto L_0x67ce97b
    L_0x67ce961:;
    stack20 = 0;
    native::gameData<void (__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t,
                                        std::uint64_t, std::uint64_t)>(0xF9A8C78)(0, 0, 0, 0, 0);
    goto L_0x67ce97b;

    // 0x67ce97b..0x67ce982: basic block 44
    // 0x67ce97b  call 0x75720
    // 0x67ce980  nop
    // 0x67ce981  int3
    // -> (fall-through / ret / end)
    L_0x67ce97b:;
    sub_75720();
    return reinterpret_cast<std::uintptr_t>(out);
}

} // namespace native::helpers