// LIFT 0xbcd5080 size 0x34e 1.26.62.01 sub_bcd5080
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd5080.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


// Boundary callees (defined by the boundary layer, x64 Microsoft ABI):
//   0x75720  sub_75720  boundary=stl  : _Xlength_error, noreturn (size < 0 path)
//   0x9bc830 sub_9bc830 boundary=alloc: allocation-failure handler, noreturn
extern "C" void sub_75720();
extern "C" void sub_9bc830(std::size_t);

namespace native::helpers {

LIFT_FN(sub_bcd5080, "sub_bcd5080", 0xbcd5080, sub_bcd5080, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd5080, 0xbcd53ce) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd512a  call qword ptr [0xF99FFA0]
0xbcd5152  call qword ptr [0xF99FFA0]
0xbcd5179  call 0xEEC6EC0
0xbcd5204  call qword ptr [0xF99FFA0]
0xbcd522f  call qword ptr [0xF99FFA0]
0xbcd525a  call 0xEEC6EC0
0xbcd52e5  call qword ptr [0xF99FFA0]
0xbcd5310  call qword ptr [0xF99FFA0]
0xbcd5337  call 0xEEC6EC0
0xbcd5364  call 0x9BC830
0xbcd5374  call 0x9BC830
0xbcd5382  call 0x9BC830
0xbcd5393  call 0x9BC830
0xbcd53a1  call 0x9BC830
0xbcd53af  call 0x75720
0xbcd53b5  call 0x75720
0xbcd53bf  call 0x75720
0xbcd53c8  call 0x9BC830
#endif

// Ranges: every instruction of [0xbcd5080, 0xbcd53ce) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
//
// The body is a literal register transcription: each basic block below maps 1:1 to the
// listing, control transfers use goto to the L_0x... label of the successor block, and the
// register variables (rax, rcx, rdx, rbx, r12, r13, r14, r15, rsi, rdi, r8) hold exactly what
// the corresponding machine register holds at that point. The guarded indirect call
// `call qword ptr [0xF99FFA0]` is emitted as a call through the function pointer that the
// preceding `mov rax,[rcx]; mov rax,[rax+8]` loaded into RAX, with (RCX=allocator, RDX=size).
void* sub_bcd5080(void* a0, void* a1) {
    using AllocFn = std::uintptr_t (*)(void*, std::size_t);
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, rbx = 0, r12 = 0, r13 = 0;
    std::uintptr_t r14 = 0, r15 = 0, rsi = 0, rdi = 0, r8 = 0;
    auto* dst = reinterpret_cast<sub_bcd5080_rcx*>(a0);
    auto* src = reinterpret_cast<sub_bcd5080_rdx*>(a1);
    static_assert(offsetof(sub_bcd5080_rcx, f78) == 0x78, "sub_bcd5080 dst f78 @0x78");
    static_assert(offsetof(sub_bcd5080_rdx, f78) == 0x78, "sub_bcd5080 src f78 @0x78");
    static_assert(sizeof(sub_bcd5080_rcx) >= 0x7c, "sub_bcd5080 dst size");
    static_assert(sizeof(sub_bcd5080_rdx) >= 0x7c, "sub_bcd5080 src size");

    // 0xbcd5080..0xbcd50bd: basic block 0
    // 0xbcd5080  push rbp ... 0xbcd508c  sub rsp,0x38 ; frame setup (no observable effect)
    // 0xbcd5090  lea rbp,[rsp+0x30] ; 0xbcd5095  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE ; frame cookie
    // 0xbcd509d  mov rdi,rdx ; 0xbcd50a0  mov rsi,rcx
    rsi = reinterpret_cast<std::uintptr_t>(a0);
    rdi = reinterpret_cast<std::uintptr_t>(a1);
    // 0xbcd50a3  mov eax,[rdx] ; 0xbcd50a5  mov [rcx],eax
    dst->f0 = src->f0;
    // 0xbcd50a7  xorps xmm0,xmm0 ; 0xbcd50aa  movups [rcx+8],xmm0 ; 0xbcd50ae  movups [rcx+0x18],xmm0
    dst->f8[0] = 0; dst->f8[1] = 0;
    dst->f18[0] = 0; dst->f18[1] = 0;
    // 0xbcd50b2  mov rbx,[rdx+0x18]
    rbx = src->f18;
    // 0xbcd50b6  cmp qword ptr [rdx+0x20],0x10 ; 0xbcd50bb  jb short 0xBCD50C3
    if (src->f20 < 0x10) goto L_0xbcd50c3;
    // fallthrough -> block 1
    // 0xbcd50bd..0xbcd50c3: basic block 1
    // 0xbcd50bd  mov r14,[rdi+8] ; 0xbcd50c1  jmp short 0xBCD50C7
    r14 = src->f8;
    goto L_0xbcd50c7;

    // 0xbcd50c3..0xbcd50c7: basic block 2
    // 0xbcd50c3  lea r14,[rdi+8]
    L_0xbcd50c3:
    r14 = reinterpret_cast<std::uintptr_t>(&src->f8);
    // fallthrough -> L_0xbcd50c7
    // 0xbcd50c7..0xbcd50d0: basic block 3
    // 0xbcd50c7  test rbx,rbx ; 0xbcd50ca  js 0xBCD53AF
    L_0xbcd50c7:
    if (static_cast<std::int64_t>(rbx) < 0) goto L_0xbcd53af;
    // fallthrough -> block 4
    // 0xbcd50d0..0xbcd50de: basic block 4
    // 0xbcd50d0  lea rax,[rsi+8] ; 0xbcd50d4  cmp rbx,0xF
    // 0xbcd50d8  mov [rbp-0x10],rax (spill, dead) ; 0xbcd50dc  ja short 0xBCD50F6
    rax = rsi + 8;
    if (rbx > 0xF) goto L_0xbcd50f6;
    // fallthrough -> block 5
    // 0xbcd50de..0xbcd50f6: basic block 5
    // 0xbcd50de  mov [rsi+0x18],rbx ; 0xbcd50e2  mov qword ptr [rsi+0x20],0xF
    dst->f18[0] = rbx;
    dst->f18[1] = 0xF;
    // 0xbcd50ea  movups xmm0,[r14] ; 0xbcd50ee  movups [rax],xmm0
    std::memcpy(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(r14), 16);
    // 0xbcd50f1  jmp 0xBCD517E
    goto L_0xbcd517e;

    // 0xbcd50f6..0xbcd5122: basic block 6
    // 0xbcd50f6  mov rdx,rbx ; 0xbcd50f9  or rdx,0xF ; 0xbcd50fd  cmp rdx,0x17
    // 0xbcd5101  mov r12d,0x16 ; 0xbcd5107  cmovae r12,rdx
    L_0xbcd50f6:
    rdx = rbx | 0xF;
    r12 = 0x16;
    if (rdx >= 0x17) r12 = rdx;
    // 0xbcd510b  mov rcx,[0x1233E1A8] ; 0xbcd5112  mov rax,[rcx] ; 0xbcd5115  mov rax,[rax+8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbcd5119  cmp rdx,0xFFF ; 0xbcd5120  jb short 0xBCD514A
    if (rdx < 0xFFF) goto L_0xbcd514a;
    // fallthrough -> block 7
    // 0xbcd5122..0xbcd5139: basic block 7
    // 0xbcd5122  lea r15,[r12+0x28] ; 0xbcd5127  mov rdx,r15
    L_0xbcd5122:
    r15 = r12 + 0x28;
    rdx = r15;
    // 0xbcd512a  call qword ptr [0xF99FFA0]  (guarded: RAX holds the allocator vtable slot)
    rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
    // 0xbcd5130  test rax,rax ; 0xbcd5133  je 0xBCD535E
    if (rax == 0) goto L_0xbcd535e;
    // fallthrough -> block 8
    // 0xbcd5139..0xbcd514a: basic block 8
    // 0xbcd5139  mov rcx,rax ; 0xbcd513c  add rcx,0x27 ; 0xbcd5140  and rcx,0xFFFFFFFFFFFFFFE0
    // 0xbcd5144  mov [rcx-8],rax ; 0xbcd5148  jmp short 0xBCD5164
    L_0xbcd5139:
    rcx = (rax + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
    *reinterpret_cast<std::uintptr_t*>(rcx - 8) = rax;
    goto L_0xbcd5164;

    // 0xbcd514a..0xbcd5164: basic block 9
    // 0xbcd514a  lea r15,[r12+1] ; 0xbcd514f  mov rdx,r15
    L_0xbcd514a:
    r15 = r12 + 1;
    rdx = r15;
    // 0xbcd5152  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
    // 0xbcd5158  mov rcx,rax ; 0xbcd515b  test rax,rax ; 0xbcd515e  je 0xBCD53C5
    rcx = rax;
    if (rax == 0) goto L_0xbcd53c5;
    // fallthrough -> block 10
    // 0xbcd5164..0xbcd517e: basic block 10
    // 0xbcd5164  mov [rsi+8],rcx ; 0xbcd5168  mov [rsi+0x18],rbx ; 0xbcd516c  mov [rsi+0x20],r12
    L_0xbcd5164:
    dst->f8[0] = rcx;
    dst->f18[0] = rbx;
    dst->f18[1] = r12;
    // 0xbcd5170  inc rbx ; 0xbcd5173  mov rdx,r14 ; 0xbcd5176  mov r8,rbx
    rbx = rbx + 1;
    rdx = r14;
    r8 = rbx;
    // 0xbcd5179  call 0xEEC6EC0 (memcpy)
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::size_t>(r8));
    // fallthrough -> L_0xbcd517e
    // 0xbcd517e..0xbcd519c: basic block 11
    // 0xbcd517e  mov rax,[rdi+0x28] ; 0xbcd5182  mov [rsi+0x28],rax
    L_0xbcd517e:
    rax = src->f28;
    dst->f28 = rax;
    // 0xbcd5186  xorps xmm0,xmm0 ; 0xbcd5189  movups [rsi+0x30],xmm0 ; 0xbcd518d  movups [rsi+0x40],xmm0
    dst->f30[0] = 0; dst->f30[1] = 0;
    dst->f40[0] = 0; dst->f40[1] = 0;
    // 0xbcd5191  mov rbx,[rdi+0x40]
    rbx = src->f40;
    // 0xbcd5195  cmp qword ptr [rdi+0x48],0x10 ; 0xbcd519a  jb short 0xBCD51A2
    if (src->f48 < 0x10) goto L_0xbcd51a2;
    // fallthrough -> block 12
    // 0xbcd519c..0xbcd51a2: basic block 12
    // 0xbcd519c  mov r14,[rdi+0x30] ; 0xbcd51a0  jmp short 0xBCD51A6
    r14 = src->f30;
    goto L_0xbcd51a6;

    // 0xbcd51a2..0xbcd51a6: basic block 13
    // 0xbcd51a2  lea r14,[rdi+0x30]
    L_0xbcd51a2:
    r14 = reinterpret_cast<std::uintptr_t>(&src->f30);
    // fallthrough -> L_0xbcd51a6
    // 0xbcd51a6..0xbcd51af: basic block 14
    // 0xbcd51a6  test rbx,rbx ; 0xbcd51a9  js 0xBCD53B5
    L_0xbcd51a6:
    if (static_cast<std::int64_t>(rbx) < 0) goto L_0xbcd53b5;
    // fallthrough -> block 15
    // 0xbcd51af..0xbcd51b9: basic block 15
    // 0xbcd51af  lea rax,[rsi+0x30] ; 0xbcd51b3  cmp rbx,0xF ; 0xbcd51b7  ja short 0xBCD51D1
    rax = rsi + 0x30;
    if (rbx > 0xF) goto L_0xbcd51d1;
    // fallthrough -> block 16
    // 0xbcd51b9..0xbcd51d1: basic block 16
    // 0xbcd51b9  mov [rsi+0x40],rbx ; 0xbcd51bd  mov qword ptr [rsi+0x48],0xF
    dst->f40[0] = rbx;
    dst->f40[1] = 0xF;
    // 0xbcd51c5  movups xmm0,[r14] ; 0xbcd51c9  movups [rax],xmm0
    std::memcpy(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(r14), 16);
    // 0xbcd51cc  jmp 0xBCD5263
    goto L_0xbcd5263;

    // 0xbcd51d1..0xbcd51fd: basic block 17
    // 0xbcd51d1  mov rdx,rbx ; 0xbcd51d4  or rdx,0xF ; 0xbcd51d8  cmp rdx,0x17
    // 0xbcd51dc  mov r13d,0x16 ; 0xbcd51e2  cmovae r13,rdx
    L_0xbcd51d1:
    rdx = rbx | 0xF;
    r13 = 0x16;
    if (rdx >= 0x17) r13 = rdx;
    // 0xbcd51e6  mov rcx,[0x1233E1A8] ; 0xbcd51ed  mov rax,[rcx] ; 0xbcd51f0  mov rax,[rax+8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbcd51f4  cmp rdx,0xFFF ; 0xbcd51fb  jb short 0xBCD5228
    if (rdx < 0xFFF) goto L_0xbcd5228;
    // fallthrough -> block 18
    // 0xbcd51fd..0xbcd5217: basic block 18
    // 0xbcd51fd  lea r12,[r13+0x28] ; 0xbcd5201  mov rdx,r12
    L_0xbcd51fd:
    r12 = r13 + 0x28;
    rdx = r12;
    // 0xbcd5204  call qword ptr [0xF99FFA0] ; 0xbcd520b  mov r15,rax
    rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
    r15 = rax;
    // 0xbcd520e  test rax,rax ; 0xbcd5211  je 0xBCD5371
    if (rax == 0) goto L_0xbcd5371;
    // fallthrough -> block 19
    // 0xbcd5217..0xbcd5228: basic block 19
    // 0xbcd5217  mov rax,r15 ; 0xbcd521a  add r15,0x27 ; 0xbcd521e  and r15,0xFFFFFFFFFFFFFFE0
    // 0xbcd5222  mov [r15-8],rax ; 0xbcd5226  jmp short 0xBCD5242
    L_0xbcd5217:
    rax = r15;
    r15 = (r15 + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
    *reinterpret_cast<std::uintptr_t*>(r15 - 8) = rax;
    goto L_0xbcd5242;

    // 0xbcd5228..0xbcd5242: basic block 20
    // 0xbcd5228  lea r12,[r13+1] ; 0xbcd522c  mov rdx,r12
    L_0xbcd5228:
    r12 = r13 + 1;
    rdx = r12;
    // 0xbcd522f  call qword ptr [0xF99FFA0] ; 0xbcd5236  mov r15,rax
    rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
    r15 = rax;
    // 0xbcd5239  test rax,rax ; 0xbcd523c  je 0xBCD537F
    if (rax == 0) goto L_0xbcd537f;
    // fallthrough -> L_0xbcd5242
    // 0xbcd5242..0xbcd5263: basic block 21
    // 0xbcd5242  mov [rsi+0x30],r15 ; 0xbcd5246  mov [rsi+0x40],rbx ; 0xbcd524a  mov [rsi+0x48],r13
    L_0xbcd5242:
    dst->f30[0] = r15;
    dst->f40[0] = rbx;
    dst->f40[1] = r13;
    // 0xbcd524e  inc rbx ; 0xbcd5251  mov rcx,r15 ; 0xbcd5254  mov rdx,r14 ; 0xbcd5257  mov r8,rbx
    rbx = rbx + 1;
    rcx = r15;
    rdx = r14;
    r8 = rbx;
    // 0xbcd525a  call 0xEEC6EC0 (memcpy) ; 0xbcd525f  lea rax,[rsi+0x30]
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::size_t>(r8));
    rax = rsi + 0x30;
    // fallthrough -> L_0xbcd5263
    // 0xbcd5263..0xbcd5279: basic block 22
    // 0xbcd5263  xorps xmm0,xmm0 ; 0xbcd5266  movups [rsi+0x60],xmm0 ; 0xbcd526a  movups [rsi+0x50],xmm0
    L_0xbcd5263:
    dst->f60[0] = 0; dst->f60[1] = 0;
    dst->f50[0] = 0; dst->f50[1] = 0;
    // 0xbcd526e  mov rbx,[rdi+0x60]
    rbx = src->f60;
    // 0xbcd5272  cmp qword ptr [rdi+0x68],0x10 ; 0xbcd5277  jb short 0xBCD527F
    if (src->f68 < 0x10) goto L_0xbcd527f;
    // fallthrough -> block 23
    // 0xbcd5279..0xbcd527f: basic block 23
    // 0xbcd5279  mov r14,[rdi+0x50] ; 0xbcd527d  jmp short 0xBCD5283
    r14 = src->f50;
    goto L_0xbcd5283;

    // 0xbcd527f..0xbcd5283: basic block 24
    // 0xbcd527f  lea r14,[rdi+0x50]
    L_0xbcd527f:
    r14 = reinterpret_cast<std::uintptr_t>(&src->f50);
    // fallthrough -> L_0xbcd5283
    // 0xbcd5283..0xbcd528c: basic block 25
    // 0xbcd5283  test rbx,rbx ; 0xbcd5286  js 0xBCD53BB
    L_0xbcd5283:
    if (static_cast<std::int64_t>(rbx) < 0) goto L_0xbcd53bb;
    // fallthrough -> block 26
    // 0xbcd528c..0xbcd5292: basic block 26
    // 0xbcd528c  cmp rbx,0xF ; 0xbcd5290  ja short 0xBCD52AE
    if (rbx > 0xF) goto L_0xbcd52ae;
    // fallthrough -> block 27
    // 0xbcd5292..0xbcd52ae: basic block 27
    // 0xbcd5292  lea rax,[rsi+0x50] ; 0xbcd5296  mov [rsi+0x60],rbx ; 0xbcd529a  mov qword ptr [rsi+0x68],0xF
    rax = rsi + 0x50;
    dst->f60[0] = rbx;
    dst->f60[1] = 0xF;
    // 0xbcd52a2  movups xmm0,[r14] ; 0xbcd52a6  movups [rax],xmm0
    std::memcpy(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(r14), 16);
    // 0xbcd52a9  jmp 0xBCD533C
    goto L_0xbcd533c;

    // 0xbcd52ae..0xbcd52de: basic block 28
    // 0xbcd52ae  mov [rbp-8],rax (spill, dead) ; 0xbcd52b2  mov rdx,rbx ; 0xbcd52b5  or rdx,0xF
    // 0xbcd52b9  cmp rdx,0x17 ; 0xbcd52bd  mov r13d,0x16 ; 0xbcd52c3  cmovae r13,rdx
    L_0xbcd52ae:
    rdx = rbx | 0xF;
    r13 = 0x16;
    if (rdx >= 0x17) r13 = rdx;
    // 0xbcd52c7  mov rcx,[0x1233E1A8] ; 0xbcd52ce  mov rax,[rcx] ; 0xbcd52d1  mov rax,[rax+8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbcd52d5  cmp rdx,0xFFF ; 0xbcd52dc  jb short 0xBCD5309
    if (rdx < 0xFFF) goto L_0xbcd5309;
    // fallthrough -> block 29
    // 0xbcd52de..0xbcd52f8: basic block 29
    // 0xbcd52de  lea r12,[r13+0x28] ; 0xbcd52e2  mov rdx,r12
    L_0xbcd52de:
    r12 = r13 + 0x28;
    rdx = r12;
    // 0xbcd52e5  call qword ptr [0xF99FFA0] ; 0xbcd52ec  mov r15,rax
    rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
    r15 = rax;
    // 0xbcd52ef  test rax,rax ; 0xbcd52f2  je 0xBCD5390
    if (rax == 0) goto L_0xbcd5390;
    // fallthrough -> block 30
    // 0xbcd52f8..0xbcd5309: basic block 30
    // 0xbcd52f8  mov rax,r15 ; 0xbcd52fb  add r15,0x27 ; 0xbcd52ff  and r15,0xFFFFFFFFFFFFFFE0
    // 0xbcd5303  mov [r15-8],rax ; 0xbcd5307  jmp short 0xBCD531F
    L_0xbcd52f8:
    rax = r15;
    r15 = (r15 + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
    *reinterpret_cast<std::uintptr_t*>(r15 - 8) = rax;
    goto L_0xbcd531f;

    // 0xbcd5309..0xbcd531f: basic block 31
    // 0xbcd5309  lea r12,[r13+1] ; 0xbcd530d  mov rdx,r12
    L_0xbcd5309:
    r12 = r13 + 1;
    rdx = r12;
    // 0xbcd5310  call qword ptr [0xF99FFA0] ; 0xbcd5317  mov r15,rax
    rax = reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
    r15 = rax;
    // 0xbcd531a  test rax,rax ; 0xbcd531d  je short 0xBCD539E
    if (rax == 0) goto L_0xbcd539e;
    // fallthrough -> L_0xbcd531f
    // 0xbcd531f..0xbcd533c: basic block 32
    // 0xbcd531f  mov [rsi+0x50],r15 ; 0xbcd5323  mov [rsi+0x60],rbx ; 0xbcd5327  mov [rsi+0x68],r13
    L_0xbcd531f:
    dst->f50[0] = r15;
    dst->f60[0] = rbx;
    dst->f60[1] = r13;
    // 0xbcd532b  inc rbx ; 0xbcd532e  mov rcx,r15 ; 0xbcd5331  mov rdx,r14 ; 0xbcd5334  mov r8,rbx
    rbx = rbx + 1;
    rcx = r15;
    rdx = r14;
    r8 = rbx;
    // 0xbcd5337  call 0xEEC6EC0 (memcpy)
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::size_t>(r8));
    // fallthrough -> L_0xbcd533c
    // 0xbcd533c..0xbcd535e: basic block 33
    // 0xbcd533c  mov eax,[rdi+0x78] ; 0xbcd533f  mov [rsi+0x78],eax
    // 0xbcd5342  mov rax,[rdi+0x70] ; 0xbcd5346  mov [rsi+0x70],rax ; 0xbcd534a  mov rax,rsi
    L_0xbcd533c:
    dst->f78 = src->f78;
    dst->f70 = src->f70;
    rax = rsi;
    // 0xbcd534d..0xbcd535d  add rsp,0x38 ; pops ; ret
    return reinterpret_cast<void*>(rax);

    // 0xbcd535e..0xbcd5371: basic block 34
    // 0xbcd535e  mov rcx,r15 ; 0xbcd5361  mov r15,rax ; 0xbcd5364  call 0x9BC830
    // 0xbcd5369  mov rax,r15 ; 0xbcd536c  jmp 0xBCD5139
    L_0xbcd535e:
    rcx = r15;
    r15 = rax;
    sub_9bc830(static_cast<std::size_t>(rcx));
    rax = r15;
    goto L_0xbcd5139;

    // 0xbcd5371..0xbcd537f: basic block 35
    // 0xbcd5371  mov rcx,r12 ; 0xbcd5374  call 0x9BC830 ; 0xbcd537a  jmp 0xBCD5217
    L_0xbcd5371:
    rcx = r12;
    sub_9bc830(static_cast<std::size_t>(rcx));
    goto L_0xbcd5217;

    // 0xbcd537f..0xbcd5390: basic block 36
    // 0xbcd537f  mov rcx,r12 ; 0xbcd5382  call 0x9BC830 ; 0xbcd5388  xor r15d,r15d ; 0xbcd538b  jmp 0xBCD5242
    L_0xbcd537f:
    rcx = r12;
    sub_9bc830(static_cast<std::size_t>(rcx));
    r15 = 0;
    goto L_0xbcd5242;

    // 0xbcd5390..0xbcd539e: basic block 37
    // 0xbcd5390  mov rcx,r12 ; 0xbcd5393  call 0x9BC830 ; 0xbcd5399  jmp 0xBCD52F8
    L_0xbcd5390:
    rcx = r12;
    sub_9bc830(static_cast<std::size_t>(rcx));
    goto L_0xbcd52f8;

    // 0xbcd539e..0xbcd53af: basic block 38
    // 0xbcd539e  mov rcx,r12 ; 0xbcd53a1  call 0x9BC830 ; 0xbcd53a7  xor r15d,r15d ; 0xbcd53aa  jmp 0xBCD531F
    L_0xbcd539e:
    rcx = r12;
    sub_9bc830(static_cast<std::size_t>(rcx));
    r15 = 0;
    goto L_0xbcd531f;

    // 0xbcd53af..0xbcd53b5: basic block 39
    // 0xbcd53af  call 0x75720 (length_error, noreturn)
    L_0xbcd53af:
    sub_75720();
    goto L_0xbcd53b5;

    // 0xbcd53b5..0xbcd53bb: basic block 40
    // 0xbcd53b5  call 0x75720 (length_error, noreturn)
    L_0xbcd53b5:
    sub_75720();
    goto L_0xbcd53bb;

    // 0xbcd53bb..0xbcd53c5: basic block 41
    // 0xbcd53bb  mov [rbp-8],rax (spill, dead) ; 0xbcd53bf  call 0x75720 (noreturn)
    L_0xbcd53bb:
    sub_75720();
    goto L_0xbcd53c5;

    // 0xbcd53c5..0xbcd53ce: basic block 42
    // 0xbcd53c5  mov rcx,r15 ; 0xbcd53c8  call 0x9BC830 (noreturn) ; 0xbcd53cd  int3 (unreachable)
    L_0xbcd53c5:
    rcx = r15;
    sub_9bc830(static_cast<std::size_t>(rcx));
    return reinterpret_cast<void*>(rax);
}

} // namespace native::helpers