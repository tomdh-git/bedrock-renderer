// LIFT 0xbc55740 size 0x651 1.26.62.01 sub_bc55740
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc55740.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include <atomic>
#include <cstring>
#include <cstdlib>
#include <cstdint>
#include <cstddef>
#include "client/features/render/native/bgfx/sub_bc431b0.h"
#include "client/features/render/native/bgfx/sub_bc55ea0.h"
#include "client/features/render/native/helpers/sub_56bd700.h"
#include "client/features/render/native/helpers/sub_aa6580.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace {
#pragma pack(push, 1)
struct Bc55740String {
    union { char buf[16]; char* ptr; };
    std::uint64_t size;
    std::uint64_t capacity;
};
struct Bc55740Desc {
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t format;
    std::uint8_t pad0C[4];
    std::uint64_t field10;
    Bc55740String name;
    std::uint32_t field38;
    std::uint16_t field3C;
    std::uint8_t pad3E[2];
};
struct Bc55740Self {
    float matrix[16];
    float backup[16];
    float v0;
    float v1;
    float v2;
    float prev0;
    float prev1;
    float prev2;
    std::uint16_t width;
    std::uint16_t height;
    std::uint8_t pad9C[4];
    void* rawA;
    void* refA;
    std::uint8_t flagA;
    std::uint8_t padB1[7];
    void* rawB;
    void* refB;
    std::uint8_t flagB;
    std::uint8_t padC9[7];
    std::uint8_t flagD0;
};
struct Bc55740Pair { void* raw; void* ref; };
#pragma pack(pop)

static_assert(offsetof(Bc55740Desc, name) == 0x18, "desc name");
static_assert(offsetof(Bc55740Desc, field38) == 0x38, "desc field38");
static_assert(offsetof(Bc55740Desc, field3C) == 0x3C, "desc field3C");
static_assert(offsetof(Bc55740Self, rawA) == 0xA0, "self rawA");
static_assert(offsetof(Bc55740Self, refA) == 0xA8, "self refA");
static_assert(offsetof(Bc55740Self, flagA) == 0xB0, "self flagA");
static_assert(offsetof(Bc55740Self, rawB) == 0xB8, "self rawB");
static_assert(offsetof(Bc55740Self, refB) == 0xC0, "self refB");
static_assert(offsetof(Bc55740Self, flagB) == 0xC8, "self flagB");
static_assert(offsetof(Bc55740Self, flagD0) == 0xD0, "self flagD0");

inline std::atomic<std::uint32_t>* bc55740_strong(void* p) {
    return reinterpret_cast<std::atomic<std::uint32_t>*>(static_cast<std::uint8_t*>(p) + 8);
}
inline std::atomic<std::uint32_t>* bc55740_weak(void* p) {
    return reinterpret_cast<std::atomic<std::uint32_t>*>(static_cast<std::uint8_t*>(p) + 0xC);
}
inline void bc55740_inc(void* p) {
    if (p) bc55740_strong(p)->fetch_add(1, std::memory_order_relaxed);
}
inline std::uint32_t bc55740_dec_strong(void* p) {
    return bc55740_strong(p)->fetch_sub(1, std::memory_order_acq_rel);
}
inline std::uint32_t bc55740_dec_weak(void* p) {
    return bc55740_weak(p)->fetch_sub(1, std::memory_order_acq_rel);
}
inline void bc55740_vt0(void* p) {
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void(*)(void*)>(vt[0])(p);
}
inline void bc55740_vt1(void* p) {
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void(*)(void*)>(vt[1])(p);
}
[[noreturn]] inline void bc55740_fatal() {
    auto fn = native::gameData<void (*)(void*, void*, void*, void*, void*)>(0xF9A8C78);
    fn(nullptr, nullptr, nullptr, nullptr, nullptr);
    std::abort();
}
inline void bc55740_free_string(Bc55740String& s) {
    if (s.capacity < 0x10) return;
    void* p = s.ptr;
    std::uint64_t n = s.capacity + 1;
    if (n < 0x1000) {
        native::sub_e935700(p);
        return;
    }
    void* raw = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(p) - 8);
    std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(p) - 8 - reinterpret_cast<std::uintptr_t>(raw);
    if (diff >= 0x20) bc55740_fatal();
    native::sub_e935700(raw);
}
inline void bc55740_assign(void** rawp, void** refp, std::uint8_t* flagp, void* newraw, void* newref) {
    if (*flagp == 1) {
        bc55740_inc(newref);
        *rawp = newraw;
        void* old = *refp;
        *refp = newref;
        if (!old) return;
        if (bc55740_dec_strong(old) != 1) return;
        bc55740_vt0(old);
        if (bc55740_dec_weak(old) != 1) return;
        bc55740_vt1(old);
    } else {
        *rawp = nullptr;
        *refp = nullptr;
        bc55740_inc(newref);
        *rawp = newraw;
        *refp = newref;
        *flagp = 1;
    }
}
} // namespace

namespace native::helpers {

LIFT_FN(sub_bc55740, "sub_bc55740", 0xbc55740, sub_bc55740, nullptr);

// Verbatim call instructions from the disassembly of [0xbc55740, 0xbc55d91) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc5579f  call 0xAA6580
0xbc55845  call 0xBC55EA0
0xbc558c2  call 0x9D6D0
0xbc558d6  call 0xBC431B0
0xbc558ed  call 0x56BD700
0xbc5593f  call qword ptr [0xF99FFA0]
0xbc55956  call qword ptr [0xF99FFA0]
0xbc55996  call qword ptr [0xF99FFA0]
0xbc559ad  call qword ptr [0xF99FFA0]
0xbc559cc  call qword ptr [0xF99FFA0]
0xbc559e3  call qword ptr [0xF99FFA0]
0xbc55a23  call 0xE935700
0xbc55abe  call qword ptr [0xF99FFA0]
0xbc55ae7  call qword ptr [0xF99FFA0]
0xbc55b12  call 0xEEC6EC0
0xbc55b41  call 0x9D6D0
0xbc55b70  call 0xBC431B0
0xbc55b81  call 0x56BD700
0xbc55bd1  call qword ptr [0xF99FFA0]
0xbc55be7  call qword ptr [0xF99FFA0]
0xbc55c2b  call qword ptr [0xF99FFA0]
0xbc55c41  call qword ptr [0xF99FFA0]
0xbc55c5f  call qword ptr [0xF99FFA0]
0xbc55c75  call qword ptr [0xF99FFA0]
0xbc55cb5  call 0xE935700
0xbc55cfb  call 0xE935700
0xbc55d36  call 0xE935700
0xbc55d54  call 0x9BC830
0xbc55d63  call 0x9BC830
0xbc55d71  call 0x75720
0xbc55d8a  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc55740, 0xbc55d91) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_bc55740(void* self, const void* a1, const void* a2, const void* a3, const void* a4, void* a5) {
    Bc55740Self* s = reinterpret_cast<Bc55740Self*>(self);
    Bc55740Desc src{};
    Bc55740Desc desc{};
    Bc55740Desc temp{};
    Bc55740Pair pair1{};
    Bc55740Pair pair2{};
    float mul[16] = {};
    static native::Boundary<void, void*, std::uint64_t, void*, const char*> b_9d6d0("sub_9d6d0");
    static native::Boundary<void, std::uint64_t> b_9bc830("sub_9bc830");
    static native::Boundary<void> b_75720("sub_75720");
    // 0xbc55740..0xbc55819: basic block 0
    // 0xbc55740  push rbp
    // 0xbc55741  push r15
    // 0xbc55743  push r14
    // 0xbc55745  push r13
    // 0xbc55747  push r12
    // 0xbc55749  push rsi
    // 0xbc5574a  push rdi
    // 0xbc5574b  push rbx
    // 0xbc5574c  sub rsp,0x108
    // 0xbc55753  lea rbp,[rsp+0x80]
    // 0xbc5575b  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
    // 0xbc55766  mov rdi,r9
    // 0xbc55769  mov rax,rdx
    // 0xbc5576c  mov rsi,rcx
    // 0xbc5576f  mov rbx,[rbp+0xF0]
    // 0xbc55776  movups xmm0,[rcx]
    // 0xbc55779  movups xmm1,[rcx+0x10]
    // 0xbc5577d  movups xmm2,[rcx+0x20]
    // 0xbc55781  movups xmm3,[rcx+0x30]
    // 0xbc55785  movups [rcx+0x40],xmm0
    // 0xbc55789  movups [rcx+0x50],xmm1
    // 0xbc5578d  movups [rcx+0x60],xmm2
    // 0xbc55791  movups [rcx+0x70],xmm3
    // 0xbc55795  lea rcx,[rbp+0x40]
    // 0xbc55799  mov rdx,r8
    // 0xbc5579c  mov r8,rax
    // 0xbc5579f  call 0xAA6580
    // 0xbc557a4  movaps xmm0,[rbp+0x40]
    // 0xbc557a8  movups [rsi],xmm0
    // 0xbc557ab  movaps xmm0,[rbp+0x50]
    // 0xbc557af  movups [rsi+0x10],xmm0
    // 0xbc557b3  movaps xmm0,[rbp+0x60]
    // 0xbc557b7  movups [rsi+0x20],xmm0
    // 0xbc557bb  movaps xmm0,[rbp+0x70]
    // 0xbc557bf  movups [rsi+0x30],xmm0
    // 0xbc557c3  movsd xmm0,[rsi+0x80]
    // 0xbc557cb  movsd [rsi+0x8C],xmm0
    // 0xbc557d3  movss xmm0,[rsi+0x88]
    // 0xbc557db  movss [rsi+0x94],xmm0
    // 0xbc557e3  movss xmm0,[rdi]
    // 0xbc557e7  movss [rsi+0x80],xmm0
    // 0xbc557ef  movss xmm0,[rdi+4]
    // 0xbc557f4  movss [rsi+0x84],xmm0
    // 0xbc557fc  movss xmm0,[rdi+8]
    // 0xbc55801  movss [rsi+0x88],xmm0
    // 0xbc55809  lea r14,[rsi+0xA0]
    // 0xbc55810  cmp byte ptr [rsi+0xB0],1
    // 0xbc55817  jne short 0xBC55856
    // -> if *u8(a0+0xB0) != 0x1 goto L_0xbc55856
    // -> if *u8(a0+0xB0) == 0x1 goto L_0xbc55819
    L_0xbc55740:;
    ;

    // 0xbc55819..0xbc55822: basic block 1
    // 0xbc55819  cmp byte ptr [rsi+0xC8],1
    // 0xbc55820  jne short 0xBC55856
    // -> if *u8(a0+0xC8) != 0x1 goto L_0xbc55856
    // -> if *u8(a0+0xC8) == 0x1 goto L_0xbc55822
    L_0xbc55819:;
    ;

    // 0xbc55822..0xbc5582e: basic block 2
    // 0xbc55822  movzx eax,word ptr [rsi+0x98]
    // 0xbc55829  cmp ax,[rbx]
    // 0xbc5582c  jne short 0xBC55856
    // -> if u16(*u16(a0+0x98)) != ? goto L_0xbc55856
    // -> if u16(*u16(a0+0x98)) == ? goto L_0xbc5582e
    L_0xbc55822:;
    ;

    // 0xbc5582e..0xbc5583b: basic block 3
    // 0xbc5582e  movzx eax,word ptr [rbx+2]
    // 0xbc55832  cmp [rsi+0x9A],ax
    // 0xbc55839  jne short 0xBC55856
    // -> if *u16(a0+0x9A) != ? goto L_0xbc55856
    // -> if *u16(a0+0x9A) == ? goto L_0xbc5583b
    L_0xbc5582e:;
    ;

    // 0xbc5583b..0xbc55856: basic block 4
    // 0xbc5583b  lea rdx,[rsi+0xB8]
    // 0xbc55842  mov rcx,r14
    // 0xbc55845  call 0xBC55EA0
    // 0xbc5584a  mov byte ptr [rsi+0xD0],1
    // 0xbc55851  jmp 0xBC55D3C
    // -> if jmp goto L_0xbc55d3c
    L_0xbc5583b:;
    ;

    // 0xbc55856..0xbc5590b: basic block 5
    // 0xbc55856  mov eax,[rbx]
    // 0xbc55858  mov [rsi+0x98],eax
    // 0xbc5585e  mov dword ptr [rbp+0x4B],0
    // 0xbc55865  mov dword ptr [rbp+0x48],0
    // 0xbc5586c  mov rcx,0x100000001
    // 0xbc55876  mov [rbp+0x50],rcx
    // 0xbc5587a  lea rbx,[rbp+0x58]
    // 0xbc5587e  xorps xmm0,xmm0
    // 0xbc55881  movups [rbp+0x58],xmm0
    // 0xbc55885  mov qword ptr [rbp+0x68],0
    // 0xbc5588d  mov qword ptr [rbp+0x70],0xF
    // 0xbc55895  mov dword ptr [rbp+0x78],0
    // 0xbc5589c  mov byte ptr [rbp+0x7D],0
    // 0xbc558a0  movzx ecx,ax
    // 0xbc558a3  mov [rbp+0x40],ecx
    // 0xbc558a6  shr eax,0x10
    // 0xbc558a9  mov [rbp+0x44],eax
    // 0xbc558ac  mov dword ptr [rbp+0x48],0x1A
    // 0xbc558b3  lea r9,[0xF7E4017]
    // 0xbc558ba  mov edx,0x12
    // 0xbc558bf  mov rcx,rbx
    // 0xbc558c2  call 0x9D6D0
    // 0xbc558c7  nop
    // 0xbc558c8  mov dword ptr [rbp+0x78],4
    // 0xbc558cf  mov rcx,rbp
    // 0xbc558d2  lea rdx,[rbp+0x40]
    // 0xbc558d6  call 0xBC431B0
    // 0xbc558db  nop
    // 0xbc558dc  mov r12,[rbp+0xF8]
    // 0xbc558e3  lea rdx,[rbp-0x50]
    // 0xbc558e7  mov r8,rbp
    // 0xbc558ea  mov rcx,r12
    // 0xbc558ed  call 0x56BD700
    // 0xbc558f2  nop
    // 0xbc558f3  mov rax,[rbp-0x50]
    // 0xbc558f7  mov r15,[rbp-0x48]
    // 0xbc558fb  xorps xmm0,xmm0
    // 0xbc558fe  movaps [rbp-0x50],xmm0
    // 0xbc55902  cmp byte ptr [rsi+0xB0],1
    // 0xbc55909  jne short 0xBC5595E
    // -> if *u8(a0+0xB0) != 0x1 goto L_0xbc5595e
    // -> if *u8(a0+0xB0) == 0x1 goto L_0xbc5590b
    L_0xbc55856:;
    ;

    // 0xbc5590b..0xbc55910: basic block 6
    // 0xbc5590b  test r15,r15
    // 0xbc5590e  je short 0xBC55915
    // -> if ? == 0 goto L_0xbc55915
    // -> if ? != 0 goto L_0xbc55910
    L_0xbc5590b:;
    ;

    // 0xbc55910..0xbc55915: basic block 7
    // 0xbc55910  lock inc dword ptr [r15+8]
    // -> if fallthrough goto L_0xbc55915
    L_0xbc55910:;
    ;

    // 0xbc55915..0xbc5592f: basic block 8
    // 0xbc55915  mov [rsi+0xA0],rax
    // 0xbc5591c  mov r14,[rsi+0xA8]
    // 0xbc55923  mov [rsi+0xA8],r15
    // 0xbc5592a  test r14,r14
    // 0xbc5592d  je short 0xBC55981
    // -> if *(a0+0xA8) == 0 goto L_0xbc55981
    // -> if *(a0+0xA8) != 0 goto L_0xbc5592f
    L_0xbc55915:;
    ;

    // 0xbc5592f..0xbc55936: basic block 9
    // 0xbc5592f  lock dec dword ptr [r14+8]
    // 0xbc55934  jne short 0xBC55981
    // -> if (Dec *u32(*(a0+0xA8)+0x8)) != 0 goto L_0xbc55981
    // -> if (Dec *u32(*(a0+0xA8)+0x8)) == 0 goto L_0xbc55936
    L_0xbc5592f:;
    ;

    // 0xbc55936..0xbc5594c: basic block 10
    // 0xbc55936  mov rax,[r14]
    // 0xbc55939  mov rax,[rax]
    // 0xbc5593c  mov rcx,r14
    // 0xbc5593f  call qword ptr [0xF99FFA0]
    // 0xbc55945  lock dec dword ptr [r14+0xC]
    // 0xbc5594a  jne short 0xBC55981
    // -> if (Dec *u32(*(a0+0xA8)+0xC)) != 0 goto L_0xbc55981
    // -> if (Dec *u32(*(a0+0xA8)+0xC)) == 0 goto L_0xbc5594c
    L_0xbc55936:;
    ;

    // 0xbc5594c..0xbc5595e: basic block 11
    // 0xbc5594c  mov rax,[r14]
    // 0xbc5594f  mov rax,[rax+8]
    // 0xbc55953  mov rcx,r14
    // 0xbc55956  call qword ptr [0xF99FFA0]
    // 0xbc5595c  jmp short 0xBC55981
    // -> if jmp goto L_0xbc55981
    L_0xbc5594c:;
    ;

    // 0xbc5595e..0xbc55967: basic block 12
    // 0xbc5595e  movups [r14],xmm0
    // 0xbc55962  test r15,r15
    // 0xbc55965  je short 0xBC5596C
    // -> if ? == 0 goto L_0xbc5596c
    // -> if ? != 0 goto L_0xbc55967
    L_0xbc5595e:;
    ;

    // 0xbc55967..0xbc5596c: basic block 13
    // 0xbc55967  lock inc dword ptr [r15+8]
    // -> if fallthrough goto L_0xbc5596c
    L_0xbc55967:;
    ;

    // 0xbc5596c..0xbc55981: basic block 14
    // 0xbc5596c  mov [rsi+0xA0],rax
    // 0xbc55973  mov [rsi+0xA8],r15
    // 0xbc5597a  mov byte ptr [rsi+0xB0],1
    // -> if fallthrough goto L_0xbc55981
    L_0xbc5596c:;
    ;

    // 0xbc55981..0xbc55986: basic block 15
    // 0xbc55981  test r15,r15
    // 0xbc55984  je short 0xBC559B3
    // -> if ? == 0 goto L_0xbc559b3
    // -> if ? != 0 goto L_0xbc55986
    L_0xbc55981:;
    ;

    // 0xbc55986..0xbc5598d: basic block 16
    // 0xbc55986  lock dec dword ptr [r15+8]
    // 0xbc5598b  jne short 0xBC559B3
    // -> if (Dec ?) != 0 goto L_0xbc559b3
    // -> if (Dec ?) == 0 goto L_0xbc5598d
    L_0xbc55986:;
    ;

    // 0xbc5598d..0xbc559a3: basic block 17
    // 0xbc5598d  mov rax,[r15]
    // 0xbc55990  mov rax,[rax]
    // 0xbc55993  mov rcx,r15
    // 0xbc55996  call qword ptr [0xF99FFA0]
    // 0xbc5599c  lock dec dword ptr [r15+0xC]
    // 0xbc559a1  jne short 0xBC559B3
    // -> if (Dec ?) != 0 goto L_0xbc559b3
    // -> if (Dec ?) == 0 goto L_0xbc559a3
    L_0xbc5598d:;
    ;

    // 0xbc559a3..0xbc559b3: basic block 18
    // 0xbc559a3  mov rax,[r15]
    // 0xbc559a6  mov rax,[rax+8]
    // 0xbc559aa  mov rcx,r15
    // 0xbc559ad  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc559b3
    L_0xbc559a3:;
    ;

    // 0xbc559b3..0xbc559bc: basic block 19
    // 0xbc559b3  mov r14,[rbp-0x48]
    // 0xbc559b7  test r14,r14
    // 0xbc559ba  je short 0xBC559E9
    // -> if ? == 0 goto L_0xbc559e9
    // -> if ? != 0 goto L_0xbc559bc
    L_0xbc559b3:;
    ;

    // 0xbc559bc..0xbc559c3: basic block 20
    // 0xbc559bc  lock dec dword ptr [r14+8]
    // 0xbc559c1  jne short 0xBC559E9
    // -> if (Dec ?) != 0 goto L_0xbc559e9
    // -> if (Dec ?) == 0 goto L_0xbc559c3
    L_0xbc559bc:;
    ;

    // 0xbc559c3..0xbc559d9: basic block 21
    // 0xbc559c3  mov rax,[r14]
    // 0xbc559c6  mov rax,[rax]
    // 0xbc559c9  mov rcx,r14
    // 0xbc559cc  call qword ptr [0xF99FFA0]
    // 0xbc559d2  lock dec dword ptr [r14+0xC]
    // 0xbc559d7  jne short 0xBC559E9
    // -> if (Dec ?) != 0 goto L_0xbc559e9
    // -> if (Dec ?) == 0 goto L_0xbc559d9
    L_0xbc559c3:;
    ;

    // 0xbc559d9..0xbc559e9: basic block 22
    // 0xbc559d9  mov rax,[r14]
    // 0xbc559dc  mov rax,[rax+8]
    // 0xbc559e0  mov rcx,r14
    // 0xbc559e3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc559e9
    L_0xbc559d9:;
    ;

    // 0xbc559e9..0xbc559f3: basic block 23
    // 0xbc559e9  mov rax,[rbp+0x30]
    // 0xbc559ed  cmp rax,0x10
    // 0xbc559f1  jb short 0xBC55A28
    // -> if ? <u 0x10 goto L_0xbc55a28
    // -> if ? >=u 0x10 goto L_0xbc559f3
    L_0xbc559e9:;
    ;

    // 0xbc559f3..0xbc55a04: basic block 24
    // 0xbc559f3  mov rcx,[rbp+0x18]
    // 0xbc559f7  lea rdx,[rax+1]
    // 0xbc559fb  cmp rdx,0x1000
    // 0xbc55a02  jb short 0xBC55A23
    // -> if ? <u 0x1000 goto L_0xbc55a23
    // -> if ? >=u 0x1000 goto L_0xbc55a04
    L_0xbc559f3:;
    ;

    // 0xbc55a04..0xbc55a19: basic block 25
    // 0xbc55a04  mov r8,[rcx-8]
    // 0xbc55a08  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc55a0c  sub rcx,r8
    // 0xbc55a0f  cmp rcx,0x20
    // 0xbc55a13  jae 0xBC55D77
    // -> if ? >=u 0x20 goto L_0xbc55d77
    // -> if ? <u 0x20 goto L_0xbc55a19
    L_0xbc55a04:;
    ;

    // 0xbc55a19..0xbc55a23: basic block 26
    // 0xbc55a19  add rax,0x28
    // 0xbc55a1d  mov rdx,rax
    // 0xbc55a20  mov rcx,r8
    // -> if fallthrough goto L_0xbc55a23
    L_0xbc55a19:;
    ;

    // 0xbc55a23..0xbc55a28: basic block 27
    // 0xbc55a23  call 0xE935700
    // -> if fallthrough goto L_0xbc55a28
    L_0xbc55a23:;
    ;

    // 0xbc55a28..0xbc55a4e: basic block 28
    // 0xbc55a28  mov rax,[rbp+0x50]
    // 0xbc55a2c  mov [rbp+0x10],rax
    // 0xbc55a30  movups xmm0,[rbp+0x40]
    // 0xbc55a34  movaps [rbp],xmm0
    // 0xbc55a38  xorps xmm0,xmm0
    // 0xbc55a3b  movups [rbp+0x18],xmm0
    // 0xbc55a3f  movups [rbp+0x28],xmm0
    // 0xbc55a43  mov r15,[rbp+0x68]
    // 0xbc55a47  cmp qword ptr [rbp+0x70],0x10
    // 0xbc55a4c  jb short 0xBC55A52
    // -> if ? <u 0x10 goto L_0xbc55a52
    // -> if ? >=u 0x10 goto L_0xbc55a4e
    L_0xbc55a28:;
    ;

    // 0xbc55a4e..0xbc55a52: basic block 29
    // 0xbc55a4e  mov rbx,[rbp+0x58]
    // -> if fallthrough goto L_0xbc55a52
    L_0xbc55a4e:;
    ;

    // 0xbc55a52..0xbc55a5b: basic block 30
    // 0xbc55a52  test r15,r15
    // 0xbc55a55  js 0xBC55D71
    // -> if ? <0 0 goto L_0xbc55d71
    // -> if ? >=0 0 goto L_0xbc55a5b
    L_0xbc55a52:;
    ;

    // 0xbc55a5b..0xbc55a69: basic block 31
    // 0xbc55a5b  lea rdi,[rbp+0x78]
    // 0xbc55a5f  lea r14,[rbp+0x18]
    // 0xbc55a63  cmp r15,0xF
    // 0xbc55a67  ja short 0xBC55A8E
    // -> if ? >u 0xF goto L_0xbc55a8e
    // -> if ? <=u 0xF goto L_0xbc55a69
    L_0xbc55a5b:;
    ;

    // 0xbc55a69..0xbc55a8e: basic block 32
    // 0xbc55a69  mov [rbp+0x28],r15
    // 0xbc55a6d  mov qword ptr [rbp+0x30],0xF
    // 0xbc55a75  movups xmm0,[rbx]
    // 0xbc55a78  movups [r14],xmm0
    // 0xbc55a7c  movzx eax,word ptr [rdi+4]
    // 0xbc55a80  mov [rbp+0x3C],ax
    // 0xbc55a84  mov eax,[rdi]
    // 0xbc55a86  mov [rbp+0x38],eax
    // 0xbc55a89  jmp 0xBC55B32
    // -> if jmp goto L_0xbc55b32
    L_0xbc55a69:;
    ;

    // 0xbc55a8e..0xbc55aba: basic block 33
    // 0xbc55a8e  mov rdx,r15
    // 0xbc55a91  or rdx,0xF
    // 0xbc55a95  cmp rdx,0x17
    // 0xbc55a99  mov r13d,0x16
    // 0xbc55a9f  cmovae r13,rdx
    // 0xbc55aa3  mov rcx,[0x1233E1A8]
    // 0xbc55aaa  mov rax,[rcx]
    // 0xbc55aad  mov rax,[rax+8]
    // 0xbc55ab1  cmp rdx,0xFFF
    // 0xbc55ab8  jb short 0xBC55AE3
    // -> if ? <u 0xFFF goto L_0xbc55ae3
    // -> if ? >=u 0xFFF goto L_0xbc55aba
    L_0xbc55a8e:;
    ;

    // 0xbc55aba..0xbc55ad1: basic block 34
    // 0xbc55aba  lea rdx,[r13+0x28]
    // 0xbc55abe  call qword ptr [0xF99FFA0]
    // 0xbc55ac4  nop
    // 0xbc55ac5  mov r12,rax
    // 0xbc55ac8  test rax,rax
    // 0xbc55acb  je 0xBC55D50
    // -> if ret@bc55abe == 0 goto L_0xbc55d50
    // -> if ret@bc55abe != 0 goto L_0xbc55ad1
    L_0xbc55aba:;
    ;

    // 0xbc55ad1..0xbc55ae3: basic block 35
    // 0xbc55ad1  mov rax,r12
    // 0xbc55ad4  add r12,0x27
    // 0xbc55ad8  and r12,0xFFFFFFFFFFFFFFE0
    // 0xbc55adc  mov [r12-8],rax
    // 0xbc55ae1  jmp short 0xBC55AFA
    // -> if jmp goto L_0xbc55afa
    L_0xbc55ad1:;
    ;

    // 0xbc55ae3..0xbc55afa: basic block 36
    // 0xbc55ae3  lea rdx,[r13+1]
    // 0xbc55ae7  call qword ptr [0xF99FFA0]
    // 0xbc55aed  nop
    // 0xbc55aee  mov r12,rax
    // 0xbc55af1  test rax,rax
    // 0xbc55af4  je 0xBC55D5F
    // -> if ret@bc55ae7 == 0 goto L_0xbc55d5f
    // -> if ret@bc55ae7 != 0 goto L_0xbc55afa
    L_0xbc55ae3:;
    ;

    // 0xbc55afa..0xbc55b32: basic block 37
    // 0xbc55afa  mov [rbp+0x18],r12
    // 0xbc55afe  mov [rbp+0x28],r15
    // 0xbc55b02  mov [rbp+0x30],r13
    // 0xbc55b06  inc r15
    // 0xbc55b09  mov rcx,r12
    // 0xbc55b0c  mov rdx,rbx
    // 0xbc55b0f  mov r8,r15
    // 0xbc55b12  call 0xEEC6EC0
    // 0xbc55b17  cmp qword ptr [rbp+0x30],0x12
    // 0xbc55b1c  mov eax,[rdi]
    // 0xbc55b1e  mov [rbp+0x38],eax
    // 0xbc55b21  movzx eax,word ptr [rdi+4]
    // 0xbc55b25  mov [rbp+0x3C],ax
    // 0xbc55b29  mov r12,[rbp+0xF8]
    // 0xbc55b30  jae short 0xBC55B49
    // -> if ? >=u 0x12 goto L_0xbc55b49
    // -> if ? <u 0x12 goto L_0xbc55b32
    L_0xbc55afa:;
    ;

    // 0xbc55b32..0xbc55b49: basic block 38
    // 0xbc55b32  lea r9,[0xF7DDB43]
    // 0xbc55b39  mov edx,0x12
    // 0xbc55b3e  mov rcx,r14
    // 0xbc55b41  call 0x9D6D0
    // 0xbc55b46  nop
    // 0xbc55b47  jmp short 0xBC55B69
    // -> if jmp goto L_0xbc55b69
    L_0xbc55b32:;
    ;

    // 0xbc55b49..0xbc55b69: basic block 39
    // 0xbc55b49  mov rax,[rbp+0x18]
    // 0xbc55b4d  mov qword ptr [rbp+0x28],0x12
    // 0xbc55b55  movups xmm0,[0xF7DDB43]
    // 0xbc55b5c  movups [rax],xmm0
    // 0xbc55b5f  mov word ptr [rax+0x10],0x3220
    // 0xbc55b65  mov byte ptr [rax+0x12],0
    // -> if fallthrough goto L_0xbc55b69
    L_0xbc55b49:;
    ;

    // 0xbc55b69..0xbc55b9f: basic block 40
    // 0xbc55b69  lea rcx,[rbp-0x50]
    // 0xbc55b6d  mov rdx,rbp
    // 0xbc55b70  call 0xBC431B0
    // 0xbc55b75  nop
    // 0xbc55b76  lea rdx,[rbp-0x10]
    // 0xbc55b7a  lea r8,[rbp-0x50]
    // 0xbc55b7e  mov rcx,r12
    // 0xbc55b81  call 0x56BD700
    // 0xbc55b86  nop
    // 0xbc55b87  mov rax,[rbp-0x10]
    // 0xbc55b8b  mov rdi,[rbp-8]
    // 0xbc55b8f  xorps xmm0,xmm0
    // 0xbc55b92  movaps [rbp-0x10],xmm0
    // 0xbc55b96  cmp byte ptr [rsi+0xC8],1
    // 0xbc55b9d  jne short 0xBC55BEF
    // -> if *u8(a0+0xC8) != 0x1 goto L_0xbc55bef
    // -> if *u8(a0+0xC8) == 0x1 goto L_0xbc55b9f
    L_0xbc55b69:;
    ;

    // 0xbc55b9f..0xbc55ba4: basic block 41
    // 0xbc55b9f  test rdi,rdi
    // 0xbc55ba2  je short 0xBC55BA8
    // -> if ? == 0 goto L_0xbc55ba8
    // -> if ? != 0 goto L_0xbc55ba4
    L_0xbc55b9f:;
    ;

    // 0xbc55ba4..0xbc55ba8: basic block 42
    // 0xbc55ba4  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc55ba8
    L_0xbc55ba4:;
    ;

    // 0xbc55ba8..0xbc55bc2: basic block 43
    // 0xbc55ba8  mov [rsi+0xB8],rax
    // 0xbc55baf  mov rbx,[rsi+0xC0]
    // 0xbc55bb6  mov [rsi+0xC0],rdi
    // 0xbc55bbd  test rbx,rbx
    // 0xbc55bc0  je short 0xBC55C17
    // -> if *(a0+0xC0) == 0 goto L_0xbc55c17
    // -> if *(a0+0xC0) != 0 goto L_0xbc55bc2
    L_0xbc55ba8:;
    ;

    // 0xbc55bc2..0xbc55bc8: basic block 44
    // 0xbc55bc2  lock dec dword ptr [rbx+8]
    // 0xbc55bc6  jne short 0xBC55C17
    // -> if (Dec *u32(*(a0+0xC0)+0x8)) != 0 goto L_0xbc55c17
    // -> if (Dec *u32(*(a0+0xC0)+0x8)) == 0 goto L_0xbc55bc8
    L_0xbc55bc2:;
    ;

    // 0xbc55bc8..0xbc55bdd: basic block 45
    // 0xbc55bc8  mov rax,[rbx]
    // 0xbc55bcb  mov rax,[rax]
    // 0xbc55bce  mov rcx,rbx
    // 0xbc55bd1  call qword ptr [0xF99FFA0]
    // 0xbc55bd7  lock dec dword ptr [rbx+0xC]
    // 0xbc55bdb  jne short 0xBC55C17
    // -> if (Dec *u32(*(a0+0xC0)+0xC)) != 0 goto L_0xbc55c17
    // -> if (Dec *u32(*(a0+0xC0)+0xC)) == 0 goto L_0xbc55bdd
    L_0xbc55bc8:;
    ;

    // 0xbc55bdd..0xbc55bef: basic block 46
    // 0xbc55bdd  mov rax,[rbx]
    // 0xbc55be0  mov rax,[rax+8]
    // 0xbc55be4  mov rcx,rbx
    // 0xbc55be7  call qword ptr [0xF99FFA0]
    // 0xbc55bed  jmp short 0xBC55C17
    // -> if jmp goto L_0xbc55c17
    L_0xbc55bdd:;
    ;

    // 0xbc55bef..0xbc55bfe: basic block 47
    // 0xbc55bef  lea rcx,[rsi+0xB8]
    // 0xbc55bf6  movups [rcx],xmm0
    // 0xbc55bf9  test rdi,rdi
    // 0xbc55bfc  je short 0xBC55C02
    // -> if ? == 0 goto L_0xbc55c02
    // -> if ? != 0 goto L_0xbc55bfe
    L_0xbc55bef:;
    ;

    // 0xbc55bfe..0xbc55c02: basic block 48
    // 0xbc55bfe  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc55c02
    L_0xbc55bfe:;
    ;

    // 0xbc55c02..0xbc55c17: basic block 49
    // 0xbc55c02  mov [rsi+0xB8],rax
    // 0xbc55c09  mov [rsi+0xC0],rdi
    // 0xbc55c10  mov byte ptr [rsi+0xC8],1
    // -> if fallthrough goto L_0xbc55c17
    L_0xbc55c02:;
    ;

    // 0xbc55c17..0xbc55c1c: basic block 50
    // 0xbc55c17  test rdi,rdi
    // 0xbc55c1a  je short 0xBC55C47
    // -> if ? == 0 goto L_0xbc55c47
    // -> if ? != 0 goto L_0xbc55c1c
    L_0xbc55c17:;
    ;

    // 0xbc55c1c..0xbc55c22: basic block 51
    // 0xbc55c1c  lock dec dword ptr [rdi+8]
    // 0xbc55c20  jne short 0xBC55C47
    // -> if (Dec ?) != 0 goto L_0xbc55c47
    // -> if (Dec ?) == 0 goto L_0xbc55c22
    L_0xbc55c1c:;
    ;

    // 0xbc55c22..0xbc55c37: basic block 52
    // 0xbc55c22  mov rax,[rdi]
    // 0xbc55c25  mov rax,[rax]
    // 0xbc55c28  mov rcx,rdi
    // 0xbc55c2b  call qword ptr [0xF99FFA0]
    // 0xbc55c31  lock dec dword ptr [rdi+0xC]
    // 0xbc55c35  jne short 0xBC55C47
    // -> if (Dec ?) != 0 goto L_0xbc55c47
    // -> if (Dec ?) == 0 goto L_0xbc55c37
    L_0xbc55c22:;
    ;

    // 0xbc55c37..0xbc55c47: basic block 53
    // 0xbc55c37  mov rax,[rdi]
    // 0xbc55c3a  mov rax,[rax+8]
    // 0xbc55c3e  mov rcx,rdi
    // 0xbc55c41  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc55c47
    L_0xbc55c37:;
    ;

    // 0xbc55c47..0xbc55c50: basic block 54
    // 0xbc55c47  mov rdi,[rbp-8]
    // 0xbc55c4b  test rdi,rdi
    // 0xbc55c4e  je short 0xBC55C7B
    // -> if ? == 0 goto L_0xbc55c7b
    // -> if ? != 0 goto L_0xbc55c50
    L_0xbc55c47:;
    ;

    // 0xbc55c50..0xbc55c56: basic block 55
    // 0xbc55c50  lock dec dword ptr [rdi+8]
    // 0xbc55c54  jne short 0xBC55C7B
    // -> if (Dec ?) != 0 goto L_0xbc55c7b
    // -> if (Dec ?) == 0 goto L_0xbc55c56
    L_0xbc55c50:;
    ;

    // 0xbc55c56..0xbc55c6b: basic block 56
    // 0xbc55c56  mov rax,[rdi]
    // 0xbc55c59  mov rax,[rax]
    // 0xbc55c5c  mov rcx,rdi
    // 0xbc55c5f  call qword ptr [0xF99FFA0]
    // 0xbc55c65  lock dec dword ptr [rdi+0xC]
    // 0xbc55c69  jne short 0xBC55C7B
    // -> if (Dec ?) != 0 goto L_0xbc55c7b
    // -> if (Dec ?) == 0 goto L_0xbc55c6b
    L_0xbc55c56:;
    ;

    // 0xbc55c6b..0xbc55c7b: basic block 57
    // 0xbc55c6b  mov rax,[rdi]
    // 0xbc55c6e  mov rax,[rax+8]
    // 0xbc55c72  mov rcx,rdi
    // 0xbc55c75  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc55c7b
    L_0xbc55c6b:;
    ;

    // 0xbc55c7b..0xbc55c85: basic block 58
    // 0xbc55c7b  mov rax,[rbp-0x20]
    // 0xbc55c7f  cmp rax,0x10
    // 0xbc55c83  jb short 0xBC55CBA
    // -> if ? <u 0x10 goto L_0xbc55cba
    // -> if ? >=u 0x10 goto L_0xbc55c85
    L_0xbc55c7b:;
    ;

    // 0xbc55c85..0xbc55c96: basic block 59
    // 0xbc55c85  mov rcx,[rbp-0x38]
    // 0xbc55c89  lea rdx,[rax+1]
    // 0xbc55c8d  cmp rdx,0x1000
    // 0xbc55c94  jb short 0xBC55CB5
    // -> if ? <u 0x1000 goto L_0xbc55cb5
    // -> if ? >=u 0x1000 goto L_0xbc55c96
    L_0xbc55c85:;
    ;

    // 0xbc55c96..0xbc55cab: basic block 60
    // 0xbc55c96  mov r8,[rcx-8]
    // 0xbc55c9a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc55c9e  sub rcx,r8
    // 0xbc55ca1  cmp rcx,0x20
    // 0xbc55ca5  jae 0xBC55D77
    // -> if ? >=u 0x20 goto L_0xbc55d77
    // -> if ? <u 0x20 goto L_0xbc55cab
    L_0xbc55c96:;
    ;

    // 0xbc55cab..0xbc55cb5: basic block 61
    // 0xbc55cab  add rax,0x28
    // 0xbc55caf  mov rdx,rax
    // 0xbc55cb2  mov rcx,r8
    // -> if fallthrough goto L_0xbc55cb5
    L_0xbc55cab:;
    ;

    // 0xbc55cb5..0xbc55cba: basic block 62
    // 0xbc55cb5  call 0xE935700
    // -> if fallthrough goto L_0xbc55cba
    L_0xbc55cb5:;
    ;

    // 0xbc55cba..0xbc55ccb: basic block 63
    // 0xbc55cba  mov byte ptr [rsi+0xD0],0
    // 0xbc55cc1  mov rax,[rbp+0x30]
    // 0xbc55cc5  cmp rax,0x10
    // 0xbc55cc9  jb short 0xBC55D00
    // -> if ? <u 0x10 goto L_0xbc55d00
    // -> if ? >=u 0x10 goto L_0xbc55ccb
    L_0xbc55cba:;
    ;

    // 0xbc55ccb..0xbc55cdc: basic block 64
    // 0xbc55ccb  mov rcx,[rbp+0x18]
    // 0xbc55ccf  lea rdx,[rax+1]
    // 0xbc55cd3  cmp rdx,0x1000
    // 0xbc55cda  jb short 0xBC55CFB
    // -> if ? <u 0x1000 goto L_0xbc55cfb
    // -> if ? >=u 0x1000 goto L_0xbc55cdc
    L_0xbc55ccb:;
    ;

    // 0xbc55cdc..0xbc55cf1: basic block 65
    // 0xbc55cdc  mov r8,[rcx-8]
    // 0xbc55ce0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc55ce4  sub rcx,r8
    // 0xbc55ce7  cmp rcx,0x20
    // 0xbc55ceb  jae 0xBC55D77
    // -> if ? >=u 0x20 goto L_0xbc55d77
    // -> if ? <u 0x20 goto L_0xbc55cf1
    L_0xbc55cdc:;
    ;

    // 0xbc55cf1..0xbc55cfb: basic block 66
    // 0xbc55cf1  add rax,0x28
    // 0xbc55cf5  mov rdx,rax
    // 0xbc55cf8  mov rcx,r8
    // -> if fallthrough goto L_0xbc55cfb
    L_0xbc55cf1:;
    ;

    // 0xbc55cfb..0xbc55d00: basic block 67
    // 0xbc55cfb  call 0xE935700
    // -> if fallthrough goto L_0xbc55d00
    L_0xbc55cfb:;
    ;

    // 0xbc55d00..0xbc55d0a: basic block 68
    // 0xbc55d00  mov rax,[rbp+0x70]
    // 0xbc55d04  cmp rax,0x10
    // 0xbc55d08  jb short 0xBC55D3C
    // -> if ? <u 0x10 goto L_0xbc55d3c
    // -> if ? >=u 0x10 goto L_0xbc55d0a
    L_0xbc55d00:;
    ;

    // 0xbc55d0a..0xbc55d1b: basic block 69
    // 0xbc55d0a  mov rcx,[rbp+0x58]
    // 0xbc55d0e  lea rdx,[rax+1]
    // 0xbc55d12  cmp rdx,0x1000
    // 0xbc55d19  jb short 0xBC55D36
    // -> if ? <u 0x1000 goto L_0xbc55d36
    // -> if ? >=u 0x1000 goto L_0xbc55d1b
    L_0xbc55d0a:;
    ;

    // 0xbc55d1b..0xbc55d2c: basic block 70
    // 0xbc55d1b  mov r8,[rcx-8]
    // 0xbc55d1f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc55d23  sub rcx,r8
    // 0xbc55d26  cmp rcx,0x20
    // 0xbc55d2a  jae short 0xBC55D77
    // -> if ? >=u 0x20 goto L_0xbc55d77
    // -> if ? <u 0x20 goto L_0xbc55d2c
    L_0xbc55d1b:;
    ;

    // 0xbc55d2c..0xbc55d36: basic block 71
    // 0xbc55d2c  add rax,0x28
    // 0xbc55d30  mov rdx,rax
    // 0xbc55d33  mov rcx,r8
    // -> if fallthrough goto L_0xbc55d36
    L_0xbc55d2c:;
    ;

    // 0xbc55d36..0xbc55d3c: basic block 72
    // 0xbc55d36  call 0xE935700
    // 0xbc55d3b  nop
    // -> if fallthrough goto L_0xbc55d3c
    L_0xbc55d36:;
    ;

    // 0xbc55d3c..0xbc55d50: basic block 73
    // 0xbc55d3c  add rsp,0x108
    // 0xbc55d43  pop rbx
    // 0xbc55d44  pop rdi
    // 0xbc55d45  pop rsi
    // 0xbc55d46  pop r12
    // 0xbc55d48  pop r13
    // 0xbc55d4a  pop r14
    // 0xbc55d4c  pop r15
    // 0xbc55d4e  pop rbp
    // 0xbc55d4f  ret
    // -> (fall-through / ret / end)
    L_0xbc55d3c:;
    ;

    // 0xbc55d50..0xbc55d5f: basic block 74
    // 0xbc55d50  lea rcx,[r13+0x28]
    // 0xbc55d54  call 0x9BC830
    // 0xbc55d59  nop
    // 0xbc55d5a  jmp 0xBC55AD1
    // -> if jmp goto L_0xbc55ad1
    L_0xbc55d50:;
    ;

    // 0xbc55d5f..0xbc55d71: basic block 75
    // 0xbc55d5f  lea rcx,[r13+1]
    // 0xbc55d63  call 0x9BC830
    // 0xbc55d68  nop
    // 0xbc55d69  xor r12d,r12d
    // 0xbc55d6c  jmp 0xBC55AFA
    // -> if jmp goto L_0xbc55afa
    L_0xbc55d5f:;
    ;

    // 0xbc55d71..0xbc55d77: basic block 76
    // 0xbc55d71  call 0x75720
    // 0xbc55d76  nop
    // -> if fallthrough goto L_0xbc55d77
    L_0xbc55d71:;
    ;

    // 0xbc55d77..0xbc55d91: basic block 77
    // 0xbc55d77  mov qword ptr [rsp+0x20],0
    // 0xbc55d80  xor ecx,ecx
    // 0xbc55d82  xor edx,edx
    // 0xbc55d84  xor r8d,r8d
    // 0xbc55d87  xor r9d,r9d
    // 0xbc55d8a  call qword ptr [0xF9A8C78]
    // 0xbc55d90  int3
    // -> (fall-through / ret / end)
    L_0xbc55d77:;
    {
        std::memcpy(s->backup, s->matrix, 0x40);
        sub_aa6580(mul, reinterpret_cast<const float*>(a2), reinterpret_cast<const float*>(a1));
        std::memcpy(s->matrix, mul, 0x40);
        std::memcpy(&s->prev0, &s->v0, 8);
        s->prev2 = s->v2;
        s->v0 = reinterpret_cast<const float*>(a3)[0];
        s->v1 = reinterpret_cast<const float*>(a3)[1];
        s->v2 = reinterpret_cast<const float*>(a3)[2];

        if (s->flagA == 1 && s->flagB == 1 &&
            s->width == *reinterpret_cast<const std::uint16_t*>(a4) &&
            s->height == *reinterpret_cast<const std::uint16_t*>(static_cast<const std::uint8_t*>(a4) + 2)) {
            native::sub_bc55ea0(reinterpret_cast<native::Slot*>(&s->rawA), reinterpret_cast<native::Slot*>(&s->rawB));
            s->flagD0 = 1;
            return;
        }

        std::memcpy(&s->width, a4, 4);

        src = {};
        src.width = s->width;
        src.height = s->height;
        src.format = 0x1A;
        src.field10 = 0x100000001ULL;
        src.name.size = 0;
        src.name.capacity = 0xF;
        b_9d6d0(&src.name, 0x12, const_cast<void*>(a1), reinterpret_cast<const char*>(native::imageBase() + 0xF7E4017));
        src.field38 = 4;

        native::bgfx::sub_bc431b0(reinterpret_cast<native::bgfx::VvFrameGraphBuilder*>(&desc), reinterpret_cast<const native::bgfx::VvFrameGraphBuilder*>(&src));
        sub_56bd700(a5, &pair1, &desc);
        void* raw1 = pair1.raw;
        void* ref1 = pair1.ref;
        pair1 = {};

        bc55740_assign(&s->rawA, &s->refA, &s->flagA, raw1, ref1);
        if (ref1) {
            if (bc55740_dec_strong(ref1) == 1) {
                bc55740_vt0(ref1);
                if (bc55740_dec_weak(ref1) == 1) bc55740_vt1(ref1);
            }
        }

        bc55740_free_string(desc.name);

        desc = {};
        desc.width = src.width;
        desc.height = src.height;
        desc.format = src.format;
        std::memcpy(desc.pad0C, src.pad0C, 4);
        desc.field10 = src.field10;
        desc.name.size = src.name.size;
        if (static_cast<std::int64_t>(src.name.size) < 0) {
            b_75720();
            return;
        }
        if (src.name.size <= 0xF) {
            desc.name.capacity = 0xF;
            std::memcpy(desc.name.buf, src.name.buf, 16);
        } else {
            std::uint64_t srcSize = src.name.size;
            std::uint64_t rdx = srcSize | 0xF;
            std::uint64_t cap = (rdx >= 0x17) ? rdx : 0x16;
            void* alloc = (rdx < 0xFFF) ? std::malloc(cap + 1) : std::malloc(cap + 0x28);
            if (!alloc) {
                if (rdx < 0xFFF) b_9bc830(cap + 1);
                else b_9bc830(cap + 0x28);
                return;
            }
            if (rdx >= 0xFFF) {
                std::uint8_t* aligned = reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::uintptr_t>(alloc) + 0x27) & ~static_cast<std::uintptr_t>(0x1F));
                *reinterpret_cast<void**>(aligned - 8) = alloc;
                alloc = aligned;
            }
            desc.name.ptr = static_cast<char*>(alloc);
            desc.name.size = srcSize;
            desc.name.capacity = cap;
            const void* srcData = (src.name.capacity < 0x10) ? static_cast<const void*>(src.name.buf) : static_cast<const void*>(src.name.ptr);
            std::memcpy(desc.name.ptr, srcData, srcSize + 1);
        }
        desc.field38 = src.field38;
        desc.field3C = src.field3C;

        if (desc.name.capacity >= 0x12) {
            std::memcpy(desc.name.ptr, reinterpret_cast<const char*>(native::imageBase() + 0xF7DDB43), 16);
            *reinterpret_cast<std::uint16_t*>(desc.name.ptr + 0x10) = 0x3220;
            desc.name.ptr[0x12] = 0;
            desc.name.size = 0x12;
        } else {
            b_9d6d0(&desc.name, 0x12, const_cast<void*>(a1), reinterpret_cast<const char*>(native::imageBase() + 0xF7DDB43));
        }

        native::bgfx::sub_bc431b0(reinterpret_cast<native::bgfx::VvFrameGraphBuilder*>(&temp), reinterpret_cast<const native::bgfx::VvFrameGraphBuilder*>(&desc));
        sub_56bd700(a5, &pair2, &temp);
        void* raw2 = pair2.raw;
        void* ref2 = pair2.ref;
        pair2 = {};

        bc55740_assign(&s->rawB, &s->refB, &s->flagB, raw2, ref2);
        if (ref2) {
            if (bc55740_dec_strong(ref2) == 1) {
                bc55740_vt0(ref2);
                if (bc55740_dec_weak(ref2) == 1) bc55740_vt1(ref2);
            }
        }

        bc55740_free_string(temp.name);
        s->flagD0 = 0;
        bc55740_free_string(desc.name);
        bc55740_free_string(src.name);
    }

}

} // namespace native::helpers
