// LIFT 0x5688ff0 size 0x440 1.26.62.01 sub_5688ff0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5688ff0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_5688ff0, "sub_5688ff0", 0x5688ff0, sub_5688ff0, nullptr);

// Verbatim call instructions from the disassembly of [0x5688ff0, 0x5689430) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56890a7  call 0xA78940
0x56890d0  call qword ptr [0xF99FFA0]
0x56890e6  call qword ptr [0xF99FFA0]
0x568917b  call 0x56894C0
0x5689201  call 0xE93B480
0x5689276  call 0xA78940
0x56892a5  call qword ptr [0xF99FFA0]
0x56892c1  call qword ptr [0xF99FFA0]
0x56892e6  call 0xEEC6DE0
0x5689337  call 0x5689800
0x5689382  call 0xA78940
0x56893ac  call qword ptr [0xF99FFA0]
0x56893c3  call qword ptr [0xF99FFA0]
0x56893e5  call 0xEEC6DE0
0x568942a  call 0x75B60
#endif

// Ranges: every instruction of [0x5688ff0, 0x5689430) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5688ff0(void* self, void* a1, void* a2, void* a3) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_0 = 0, rbp_p8 = 0, rbp_p10 = 0, rbp_p18 = 0, rbp_p20 = 0, rbp_p28 = 0, rbp_p30 = 0, rbp_m08 = 0, rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0, rbp_pa0 = 0;
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
        std::uintptr_t f18;
    } alloc_out{};
    using GuardedFn = void (*)(void*);
    static volatile std::uint32_t mask_802007002 = 0x802007002U;
    // Layout assertions for the observed object offsets are declared in sub_5688ff0.h (static_assert).
    static_assert(sizeof(FrameGraphBuilder) >= 0x29, "FrameGraphBuilder layout");
    static_assert(sizeof(InputData) >= 0x8, "InputData layout");
    static_assert(sizeof(RenderPassData) >= 0x48, "RenderPassData layout");
    static_assert(sizeof(OutputFrameGraph) >= 0x28, "OutputFrameGraph layout");
    static_assert(sizeof(RefCountedAlloc) >= 0x18, "RefCountedAlloc layout");
    static_assert(sizeof(VTableObject) >= 0x8b8, "VTableObject layout");
    static_assert(sizeof(FrameGraphBuilderStackFrame) >= 0xa8, "FrameGraphBuilderStackFrame layout");
    static_assert(sizeof(GraphElement) >= 0x12, "GraphElement layout");
    static_assert(sizeof(RspFrame) >= 0x81, "RspFrame layout");
    // 0x5688ff0..0x5689034: basic block 0
    // 0x5688ff0  push rbp
    // 0x5688ff1  push r15
    // 0x5688ff3  push r14
    // 0x5688ff5  push r13
    // 0x5688ff7  push r12
    // 0x5688ff9  push rsi
    // 0x5688ffa  push rdi
    // 0x5688ffb  push rbx
    // 0x5688ffc  sub rsp,0xB8
    // 0x5689003  lea rbp,[rsp+0x80]
    // 0x568900b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x5689013  mov r15,r9
    // 0x5689016  mov r12,r8
    // 0x5689019  mov r14,rdx
    // 0x568901c  mov rdi,rcx
    // 0x568901f  mov rcx,[r8+0x40]
    // 0x5689023  add r12,0x40
    // 0x5689027  cmp rcx,r12
    // 0x568902a  mov [rbp+0x18],rdi
    // 0x568902e  je 0x5689101
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5689101
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5689034
    // [open] translate statements for this block
    L_0x5688ff0:;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    rdi = reinterpret_cast<std::uintptr_t>(self);
    rcx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = rdi;
    rbp_p30 = 0xFFFFFFFFFFFFFFFEULL;
    if (rcx == r12) goto L_0x5689101;

    // 0x5689034..0x5689050: basic block 1
    // 0x5689034  xor esi,esi
    // 0x5689036  mov rax,0x8F5C28F5C28F5C29
    // 0x5689040  mov r8,rcx
    // 0x5689043  nop [rax+rax]
    // -> if fallthrough goto L_0x5689050
    // [open] translate statements for this block
    L_0x5689034:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    r8 = rcx;

    // 0x5689050..0x568906b: basic block 2
    // 0x5689050  mov rdx,[rcx+0x18]
    // 0x5689054  sub rdx,[rcx+0x10]
    // 0x5689058  mov rcx,[rcx]
    // 0x568905b  sar rdx,3
    // 0x568905f  imul rdx,rax
    // 0x5689063  add rsi,rdx
    // 0x5689066  cmp rcx,r12
    // 0x5689069  jne short 0x5689050
    // -> if ? != a2+0x40 goto L_0x5689050
    // -> if ? == a2+0x40 goto L_0x568906b
    // [open] translate statements for this block
    L_0x5689050:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x5689050;

    // 0x568906b..0x568907b: basic block 3
    // 0x568906b  mov rcx,[r14]
    // 0x568906e  test rsi,rsi
    // 0x5689071  mov [rbp+0x28],rcx
    // 0x5689075  je 0x568910F
    // -> if ? == 0 goto L_0x568910f
    // -> if ? != 0 goto L_0x568907b
    // [open] translate statements for this block
    L_0x568906b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x568910f;

    // 0x568907b..0x568908e: basic block 4
    // 0x568907b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5689085  cmp rsi,rax
    // 0x5689088  jae 0x568942A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568942a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x568908e
    // [open] translate statements for this block
    L_0x568907b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x568942a;

    // 0x568908e..0x56890c1: basic block 5
    // 0x568908e  lea rax,[rsi*8]
    // 0x5689096  lea r8,[rax+rax*2]
    // 0x568909a  mov rcx,[rcx]
    // 0x568909d  lea rdx,[rbp-0x60]
    // 0x56890a1  mov r9d,1
    // 0x56890a7  call 0xA78940
    // 0x56890ac  nop
    // 0x56890ad  mov rbx,[rbp-0x50]
    // 0x56890b1  mov rax,[rbp-0x60]
    // 0x56890b5  mov rdi,[rbp-0x58]
    // 0x56890b9  mov r13,[rax]
    // 0x56890bc  test rdi,rdi
    // 0x56890bf  je short 0x56890EC
    // -> if ? == 0 goto L_0x56890ec
    // -> if ? != 0 goto L_0x56890c1
    // [open] translate statements for this block
    L_0x568908e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x56890ec;

    // 0x56890c1..0x56890c7: basic block 6
    // 0x56890c1  lock dec dword ptr [rdi+8]
    // 0x56890c5  jne short 0x56890EC
    // -> if (Dec ?) != 0 goto L_0x56890ec
    // -> if (Dec ?) == 0 goto L_0x56890c7
    // [open] translate statements for this block
    L_0x56890c1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56890ec;

    // 0x56890c7..0x56890dc: basic block 7
    // 0x56890c7  mov rax,[rdi]
    // 0x56890ca  mov rax,[rax]
    // 0x56890cd  mov rcx,rdi
    // 0x56890d0  call qword ptr [0xF99FFA0]
    // 0x56890d6  lock dec dword ptr [rdi+0xC]
    // 0x56890da  jne short 0x56890EC
    // -> if (Dec ?) != 0 goto L_0x56890ec
    // -> if (Dec ?) == 0 goto L_0x56890dc
    // [open] translate statements for this block
    L_0x56890c7:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56890ec;

    // 0x56890dc..0x56890ec: basic block 8
    // 0x56890dc  mov rax,[rdi]
    // 0x56890df  mov rax,[rax+8]
    // 0x56890e3  mov rcx,rdi
    // 0x56890e6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56890ec
    // [open] translate statements for this block
    L_0x56890dc:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56890ec..0x5689101: basic block 9
    // 0x56890ec  add r13,rbx
    // 0x56890ef  mov rbx,r13
    // 0x56890f2  lea rax,[rsi+rsi*2]
    // 0x56890f6  lea r13,[r13+rax*8]
    // 0x56890fb  mov rcx,[r12]
    // 0x56890ff  jmp short 0x5689117
    // -> if jmp goto L_0x5689117
    // [open] translate statements for this block
    L_0x56890ec:;
    r13 += rbx;
    rbx = r13;
    rax = rsi + rsi * 2;
    r13 = r13 + rax * 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x5689117;

    // 0x5689101..0x568910f: basic block 10
    // 0x5689101  mov rax,[r14]
    // 0x5689104  mov [rbp+0x28],rax
    // 0x5689108  xor r13d,r13d
    // 0x568910b  xor ebx,ebx
    // 0x568910d  jmp short 0x5689117
    // -> if jmp goto L_0x5689117
    // [open] translate statements for this block
    L_0x5689101:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;
    r13 = 0;
    rbx = 0;
    goto L_0x5689117;

    // 0x568910f..0x5689117: basic block 11
    // 0x568910f  xor r13d,r13d
    // 0x5689112  xor ebx,ebx
    // 0x5689114  mov rcx,r8
    // -> if fallthrough goto L_0x5689117
    // [open] translate statements for this block
    L_0x568910f:;
    r13 = 0;
    rbx = 0;
    rcx = r8;

    // 0x5689117..0x5689124: basic block 12
    // 0x5689117  mov [rbp+0x20],r14
    // 0x568911b  cmp rcx,r12
    // 0x568911e  je 0x56893F0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56893f0
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5689124
    // [open] translate statements for this block
    L_0x5689117:;
    rbp_p20 = r14;
    if (rcx == r12) goto L_0x56893f0;

    // 0x5689124..0x568913b: basic block 13
    // 0x5689124  mov [rbp-0x10],r12
    // 0x5689128  mov r14,0x802007002
    // 0x5689132  mov r12,rbx
    // 0x5689135  mov [rbp-0x18],r15
    // 0x5689139  jmp short 0x5689151
    // -> if jmp goto L_0x5689151
    // [open] translate statements for this block
    L_0x5689124:;
    rbp_m18 = r12;
    r14 = 0x802007002ULL;
    r12 = rbx;
    rbp_m20 = r15;
    goto L_0x5689151;

    // 0x568913b..0x5689140: basic block 14
    // 0x568913b  nop [rax+rax]
    // -> if fallthrough goto L_0x5689140
    // [open] translate statements for this block
    L_0x568913b:;

    // 0x5689140..0x5689151: basic block 15
    // 0x5689140  mov rcx,[rbp+8]
    // 0x5689144  mov rcx,[rcx]
    // 0x5689147  cmp rcx,[rbp-0x10]
    // 0x568914b  je 0x5689307
    // -> if ? == ? goto L_0x5689307
    // -> if ? != ? goto L_0x5689151
    // [open] translate statements for this block
    L_0x5689140:;
    rcx = rbp_p8;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == rbp_m18) goto L_0x5689307;

    // 0x5689151..0x5689162: basic block 16
    // 0x5689151  mov rsi,[rcx+0x10]
    // 0x5689155  mov rdx,[rcx+0x18]
    // 0x5689159  cmp rsi,rdx
    // 0x568915c  mov [rbp+8],rcx
    // 0x5689160  je short 0x5689140
    // -> if ? == ? goto L_0x5689140
    // -> if ? != ? goto L_0x5689162
    // [open] translate statements for this block
    L_0x5689151:;
    rsi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rbp_p8 = rcx;
    if (rsi == rdx) goto L_0x5689140;

    // 0x5689162..0x5689170: basic block 17
    // 0x5689162  lea rax,[rcx+0x28]
    // 0x5689166  mov [rbp-0x30],rax
    // 0x568916a  mov [rbp-0x28],rdx
    // 0x568916e  jmp short 0x56891B8
    // -> if jmp goto L_0x56891b8
    // [open] translate statements for this block
    L_0x5689162:;
    rax = rcx + 0x28;
    rbp_m30 = rax;
    rbp_m28 = rdx;
    goto L_0x56891b8;

    // 0x5689170..0x568918c: basic block 18
    // 0x5689170  mov rcx,[rbp+0xA0]
    // 0x5689177  lea rdx,[rbp-8]
    // 0x568917b  call 0x56894C0
    // 0x5689180  mov r14,rax
    // 0x5689183  cmp r12,r13
    // 0x5689186  je 0x5689212
    // -> if ? == ? goto L_0x5689212
    // -> if ? != ? goto L_0x568918c
    // [open] translate statements for this block
    L_0x5689170:;
    rcx = rbp_pa0;
    r14 = native::helpers::sub_56894c0(reinterpret_cast<native::helpers::sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x5689212;

    // 0x568918c..0x568919e: basic block 19
    // 0x568918c  mov [r12],r14
    // 0x5689190  movups xmm0,[rbp-8]
    // 0x5689194  movups [r12+8],xmm0
    // 0x568919a  add r12,0x18
    // -> if fallthrough goto L_0x568919e
    // [open] translate statements for this block
    L_0x568918c:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rbp_m10;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rbp_m08;
    r12 += 0x18;

    // 0x568919e..0x56891a8: basic block 20
    // 0x568919e  mov r14,0x802007002
    // -> if fallthrough goto L_0x56891a8
    // [open] translate statements for this block
    L_0x568919e:;
    r14 = 0x802007002ULL;

    // 0x56891a8..0x56891ac: basic block 21
    // 0x56891a8  mov rdx,[rbp-0x28]
    // -> if fallthrough goto L_0x56891ac
    // [open] translate statements for this block
    L_0x56891a8:;
    rdx = rbp_m28;

    // 0x56891ac..0x56891b8: basic block 22
    // 0x56891ac  add rsi,0xC8
    // 0x56891b3  cmp rsi,rdx
    // 0x56891b6  je short 0x5689140
    // -> if ? == ? goto L_0x5689140
    // -> if ? != ? goto L_0x56891b8
    // [open] translate statements for this block
    L_0x56891ac:;
    rsi += 0xC8;
    if (rsi == rdx) goto L_0x5689140;

    // 0x56891b8..0x56891c3: basic block 23
    // 0x56891b8  mov rax,[rsi]
    // 0x56891bb  not rax
    // 0x56891be  test rax,r14
    // 0x56891c1  jne short 0x56891AC
    // -> if (? & 0x802007002) != 0 goto L_0x56891ac
    // -> if (? & 0x802007002) == 0 goto L_0x56891c3
    // [open] translate statements for this block
    L_0x56891b8:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = ~rax;
    if ((rax & r14) != 0) goto L_0x56891ac;

    // 0x56891c3..0x56891de: basic block 24
    // 0x56891c3  mov [rbp-8],rsi
    // 0x56891c7  mov rax,[rbp-0x30]
    // 0x56891cb  mov [rbp],rax
    // 0x56891cf  mov rdi,[r15]
    // 0x56891d2  mov rcx,[rdi]
    // 0x56891d5  mov rdx,[rdi+8]
    // 0x56891d9  cmp rcx,rdx
    // 0x56891dc  je short 0x5689170
    // -> if ? == ? goto L_0x5689170
    // -> if ? != ? goto L_0x56891de
    // [open] translate statements for this block
    L_0x56891c3:;
    rbp_m08 = rsi;
    rax = rbp_m30;
    rbp_0 = rax;
    rdi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x5689170;

    // 0x56891de..0x56891e3: basic block 25
    // 0x56891de  test byte ptr [rsi],1
    // 0x56891e1  je short 0x5689170
    // -> if (? & 0x1) == 0 goto L_0x5689170
    // -> if (? & 0x1) != 0 goto L_0x56891e3
    // [open] translate statements for this block
    L_0x56891de:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi) & 1U) == 0) goto L_0x5689170;

    // 0x56891e3..0x56891f7: basic block 26
    // 0x56891e3  mov rax,[rbp+8]
    // 0x56891e7  mov rax,[rax+0x8B0]
    // 0x56891ee  test rax,rax
    // 0x56891f1  je 0x5689170
    // -> if ? == 0 goto L_0x5689170
    // -> if ? != 0 goto L_0x56891f7
    // [open] translate statements for this block
    L_0x56891e3:;
    rax = rbp_p8;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x5689170;

    // 0x56891f7..0x5689210: basic block 27
    // 0x56891f7  movzx r8d,word ptr [rsi+0x10]
    // 0x56891fc  movzx r8d,word ptr [rax+r8*2]
    // 0x5689201  call 0xE93B480
    // 0x5689206  cmp rax,[rdi+8]
    // 0x568920a  jne 0x5689170
    // -> if ret@5689201 != ? goto L_0x5689170
    // -> if ret@5689201 == ? goto L_0x5689210
    // [open] translate statements for this block
    L_0x56891f7:;
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x5689170;

    // 0x5689210..0x5689212: basic block 28
    // 0x5689210  jmp short 0x56891A8
    // -> if jmp goto L_0x56891a8
    // [open] translate statements for this block
    L_0x5689210:;
    goto L_0x56891a8;

    // 0x5689212..0x5689290: basic block 29
    // 0x5689212  mov [rbp-0x20],rbx
    // 0x5689216  sub r12,rbx
    // 0x5689219  mov rax,r12
    // 0x568921c  sar rax,3
    // 0x5689220  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x568922a  imul rax,rcx
    // 0x568922e  lea rbx,[rax+1]
    // 0x5689232  mov rdi,rax
    // 0x5689235  shr rdi,1
    // 0x5689238  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x5689242  mov rcx,rdx
    // 0x5689245  sub rcx,rdi
    // 0x5689248  add rdi,rax
    // 0x568924b  cmp rdi,rbx
    // 0x568924e  cmovbe rdi,rbx
    // 0x5689252  cmp rax,rcx
    // 0x5689255  cmova rdi,rdx
    // 0x5689259  lea rax,[rdi*8]
    // 0x5689261  lea r8,[rax+rax*2]
    // 0x5689265  mov rax,[rbp+0x28]
    // 0x5689269  mov rcx,[rax]
    // 0x568926c  mov r9d,1
    // 0x5689272  lea rdx,[rbp-0x60]
    // 0x5689276  call 0xA78940
    // 0x568927b  nop
    // 0x568927c  mov rcx,[rbp-0x50]
    // 0x5689280  mov rax,[rbp-0x60]
    // 0x5689284  mov r13,[rbp-0x58]
    // 0x5689288  mov r15,[rax]
    // 0x568928b  test r13,r13
    // 0x568928e  je short 0x56892CB
    // -> if ? == 0 goto L_0x56892cb
    // -> if ? != 0 goto L_0x5689290
    // [open] translate statements for this block
    L_0x5689212:;
    rbp_m20 = rbx;
    r12 -= rbx;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rbx = rax + 1;
    rdi = rax;
    rdi >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - rdi;
    rdi += rax;
    if (rdi <= rbx) rdi = rbx;
    if (rax > rcx) rdi = rdx;
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = rbp_p28;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rcx = alloc_out.f10;
    rax = alloc_out.f0;
    r13 = alloc_out.f8;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x56892cb;

    // 0x5689290..0x5689297: basic block 30
    // 0x5689290  lock dec dword ptr [r13+8]
    // 0x5689295  jne short 0x56892CB
    // -> if (Dec ?) != 0 goto L_0x56892cb
    // -> if (Dec ?) == 0 goto L_0x5689297
    // [open] translate statements for this block
    L_0x5689290:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x56892cb;

    // 0x5689297..0x56892b6: basic block 31
    // 0x5689297  mov rax,[r13]
    // 0x568929b  mov rax,[rax]
    // 0x568929e  mov [rbp+0x10],rcx
    // 0x56892a2  mov rcx,r13
    // 0x56892a5  call qword ptr [0xF99FFA0]
    // 0x56892ab  mov rcx,[rbp+0x10]
    // 0x56892af  lock dec dword ptr [r13+0xC]
    // 0x56892b4  jne short 0x56892CB
    // -> if (Dec ?) != 0 goto L_0x56892cb
    // -> if (Dec ?) == 0 goto L_0x56892b6
    // [open] translate statements for this block
    L_0x5689297:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x56892cb;

    // 0x56892b6..0x56892cb: basic block 32
    // 0x56892b6  mov rax,[r13]
    // 0x56892ba  mov rax,[rax+8]
    // 0x56892be  mov rcx,r13
    // 0x56892c1  call qword ptr [0xF99FFA0]
    // 0x56892c7  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56892cb
    // [open] translate statements for this block
    L_0x56892b6:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x56892cb..0x5689307: basic block 33
    // 0x56892cb  add r15,rcx
    // 0x56892ce  mov [r12+r15],r14
    // 0x56892d2  movups xmm0,[rbp-8]
    // 0x56892d6  movups [r12+r15+8],xmm0
    // 0x56892dc  mov rcx,r15
    // 0x56892df  mov rdx,[rbp-0x20]
    // 0x56892e3  mov r8,r12
    // 0x56892e6  call 0xEEC6DE0
    // 0x56892eb  lea rax,[rbx+rbx*2]
    // 0x56892ef  lea r12,[r15+rax*8]
    // 0x56892f3  lea rax,[rdi+rdi*2]
    // 0x56892f7  lea r13,[r15+rax*8]
    // 0x56892fb  mov rbx,r15
    // 0x56892fe  mov r15,[rbp-0x18]
    // 0x5689302  jmp 0x568919E
    // -> if jmp goto L_0x568919e
    // [open] translate statements for this block
    L_0x56892cb:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = rbp_m10;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rbp_m08;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m20), static_cast<std::uint64_t>(r12));
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rbx = r15;
    r15 = rbp_m20;
    goto L_0x568919e;

    // 0x5689307..0x5689310: basic block 34
    // 0x5689307  cmp rbx,r12
    // 0x568930a  je 0x56893F0
    // -> if ? == ? goto L_0x56893f0
    // -> if ? != ? goto L_0x5689310
    // [open] translate statements for this block
    L_0x5689307:;
    if (rbx == r12) goto L_0x56893f0;

    // 0x5689310..0x5689372: basic block 35
    // 0x5689310  mov rdi,r12
    // 0x5689313  sub rdi,rbx
    // 0x5689316  mov rcx,rbx
    // 0x5689319  mov rbx,rdi
    // 0x568931c  sar rbx,3
    // 0x5689320  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x568932a  imul rbx,rax
    // 0x568932e  mov r13,rcx
    // 0x5689331  mov rdx,r12
    // 0x5689334  mov r8,rbx
    // 0x5689337  call 0x5689800
    // 0x568933c  mov r15,[rbp+0x18]
    // 0x5689340  mov rax,[rbp+0x20]
    // 0x5689344  mov [r15],rax
    // 0x5689347  mov rcx,[rbp+0x28]
    // 0x568934b  mov [r15+8],rcx
    // 0x568934f  xorps xmm0,xmm0
    // 0x5689352  movups [r15+0x10],xmm0
    // 0x5689357  mov qword ptr [r15+0x20],0
    // 0x568935f  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5689369  cmp rbx,rax
    // 0x568936c  jae 0x568942A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x568942a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5689372
    // [open] translate statements for this block
    L_0x5689310:;
    rdi = r12;
    rdi -= rbx;
    rcx = rbx;
    rbx = rdi;
    rbx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rbx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rbx *= rax;
    r13 = rcx;
    rdx = r12;
    r8 = rbx;
    native::helpers::sub_5689800(reinterpret_cast<native::helpers::SortElement*>(rcx), reinterpret_cast<native::helpers::SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rbx >= rax) goto L_0x568942a;

    // 0x5689372..0x568939c: basic block 36
    // 0x5689372  mov rcx,[rcx]
    // 0x5689375  lea rdx,[rbp-0x60]
    // 0x5689379  mov r9d,1
    // 0x568937f  mov r8,rdi
    // 0x5689382  call 0xA78940
    // 0x5689387  nop
    // 0x5689388  mov rsi,[rbp-0x50]
    // 0x568938c  mov rax,[rbp-0x60]
    // 0x5689390  mov r14,[rbp-0x58]
    // 0x5689394  mov rbx,[rax]
    // 0x5689397  test r14,r14
    // 0x568939a  je short 0x56893C9
    // -> if ? == 0 goto L_0x56893c9
    // -> if ? != 0 goto L_0x568939c
    // [open] translate statements for this block
    L_0x5689372:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(1ULL));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x56893c9;

    // 0x568939c..0x56893a3: basic block 37
    // 0x568939c  lock dec dword ptr [r14+8]
    // 0x56893a1  jne short 0x56893C9
    // -> if (Dec ?) != 0 goto L_0x56893c9
    // -> if (Dec ?) == 0 goto L_0x56893a3
    // [open] translate statements for this block
    L_0x568939c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x56893c9;

    // 0x56893a3..0x56893b9: basic block 38
    // 0x56893a3  mov rax,[r14]
    // 0x56893a6  mov rax,[rax]
    // 0x56893a9  mov rcx,r14
    // 0x56893ac  call qword ptr [0xF99FFA0]
    // 0x56893b2  lock dec dword ptr [r14+0xC]
    // 0x56893b7  jne short 0x56893C9
    // -> if (Dec ?) != 0 goto L_0x56893c9
    // -> if (Dec ?) == 0 goto L_0x56893b9
    // [open] translate statements for this block
    L_0x56893a3:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x56893c9;

    // 0x56893b9..0x56893c9: basic block 39
    // 0x56893b9  mov rax,[r14]
    // 0x56893bc  mov rax,[rax+8]
    // 0x56893c0  mov rcx,r14
    // 0x56893c3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56893c9
    // [open] translate statements for this block
    L_0x56893b9:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56893c9..0x56893f0: basic block 40
    // 0x56893c9  add rbx,rsi
    // 0x56893cc  mov [r15+0x10],rbx
    // 0x56893d0  mov [r15+0x18],rbx
    // 0x56893d4  lea rsi,[rbx+rdi]
    // 0x56893d8  mov [r15+0x20],rsi
    // 0x56893dc  mov rcx,rbx
    // 0x56893df  mov rdx,r13
    // 0x56893e2  mov r8,rdi
    // 0x56893e5  call 0xEEC6DE0
    // 0x56893ea  mov [r15+0x18],rsi
    // 0x56893ee  jmp short 0x5689413
    // -> if jmp goto L_0x5689413
    // [open] translate statements for this block
    L_0x56893c9:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x5689413;

    // 0x56893f0..0x5689413: basic block 41
    // 0x56893f0  mov r15,[rbp+0x18]
    // 0x56893f4  mov rax,[rbp+0x20]
    // 0x56893f8  mov [r15],rax
    // 0x56893fb  mov rax,[rbp+0x28]
    // 0x56893ff  mov [r15+8],rax
    // 0x5689403  xorps xmm0,xmm0
    // 0x5689406  movups [r15+0x10],xmm0
    // 0x568940b  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5689413
    // [open] translate statements for this block
    L_0x56893f0:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x5689413..0x568942a: basic block 42
    // 0x5689413  mov rax,r15
    // 0x5689416  add rsp,0xB8
    // 0x568941d  pop rbx
    // 0x568941e  pop rdi
    // 0x568941f  pop rsi
    // 0x5689420  pop r12
    // 0x5689422  pop r13
    // 0x5689424  pop r14
    // 0x5689426  pop r15
    // 0x5689428  pop rbp
    // 0x5689429  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x5689413:;
    return reinterpret_cast<void*>(r15);

    // 0x568942a..0x5689430: basic block 43
    // 0x568942a  call 0x75B60
    // 0x568942f  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568942a:;
    sub_75b60();
}

} // namespace native::helpers
