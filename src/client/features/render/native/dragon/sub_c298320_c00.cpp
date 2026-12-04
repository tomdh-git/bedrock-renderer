// LIFT 0xc298320 size 0x1881 1.26.62.01 sub_c298320
// CHUNK 0xc298320..0xc298b8e
//
// Chunk c00 of 2: prologue + two heap allocations + memset + loop setup + start
// of main element-processing loop (see docs/data/native_chunks/c298320.tsv line 1).
// Entry: RCX=a0=this, RDX=a1=out buf, R8=a2=in data, R9=a3=context.
// Exits the chunk at 0xc298b8e (fallthrough into chunk c01 at loc_c298b8e;
// the js at 0xc298b88 can also jump to 0xc299b8e inside chunk c01).
//
// Entry state lives in ChunkState_c298320_c00 (declared in sub_c298320_c00.h,
// section 'Chunk state' of docs/functions/c298320.md).

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c298320_c00.h"

#include <cstdint>
#include <cstring>
#include <atomic>

namespace native::dragon {

// Verbatim call instructions from the disassembly of [0xc298320, 0xc298b8e).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2983c6  call qword ptr [0xF99FFA0]
0xc2983fb  call qword ptr [0xF99FFA0]
0xc298416  call 0xEEC6ED0
0xc29848b  call qword ptr [0xF99FFA0]
0xc2984ca  call qword ptr [0xF99FFA0]
0xc2984e5  call 0xEEC6ED0
0xc298647  call qword ptr [0xF99FFA0]
0xc29879c  call qword ptr [0xF99FFA0]
0xc2987e8  call 0xEEC6E70
0xc2987fa  call 0xEEC7570
0xc298857  call qword ptr [0xF99FFA0]
0xc298898  call qword ptr [0xF99FFA0]
0xc2988f3  call qword ptr [0xF99FFA0]
0xc29894f  call qword ptr [0xF99FFA0]
0xc298965  call qword ptr [0xF99FFA0]
0xc29897e  call qword ptr [0xF99FFA0]
0xc298b19  call qword ptr [0xF99FFA0]
0xc298b6e  call 0xEEC6E70
0xc298b80  call 0xEEC7570
#endif

// Layout assertion: slot(off) == frame + kRbpOff + off addresses [rbp+off] for
// every cited slot in this chunk.
static_assert(kRbp_c298320_c00_off == 0x80, "c298320 c00: rbp offset in frame");
static_assert(kFrame_c298320_c00_size == 0x300, "c298320 c00: frame size");

// step c00: prologue + alloc1 + alloc2 + memset + loop setup through 0xc298b8e (exclusive).
void chunk_c298320_c00(ChunkState_c298320_c00& s) {
    auto slot = [&](std::ptrdiff_t off) { return s.slot(off); };
    std::uint64_t xmm0[2] = {0, 0};  // local XMM0 scratch (not a live register at chunk boundary)

    // 0xc298320..0xc29832c: prologue pushes
    //   0xc298320  push rbp
    //   0xc298321  push r15
    //   0xc298323  push r14
    //   0xc298325  push r13
    //   0xc298327  push r12
    //   0xc298329  push rsi
    //   0xc29832a  push rdi
    //   0xc29832b  push rbx
    //   0xc29832c  sub rsp,0x278
    //   0xc298333  lea rbp,[rsp+0x80]
    // rbp is established; frame image lives at s.frame, rbp == frame + kRbpOff.
    s.rbp = reinterpret_cast<std::uintptr_t>(slot(0));

    // 0xc29833b  movaps [rbp+0x1E0],xmm6    ; W [rbp+0x1E0] = saved xmm6
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_xmm6sv)) = s.xmm6[0];
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_xmm6sv) + 8) = s.xmm6[1];
    // 0xc298342  mov qword ptr [rbp+0x1D8],0xFFFFFFFFFFFFFFFE  ; W [rbp+0x1D8] = -2
    *reinterpret_cast<std::int64_t*>(slot(kSlot_c298320_c00_cookie)) = 0xFFFFFFFFFFFFFFFE;

    // 0xc29834d  mov r13,r9              ; r13 = arg3 (context)
    s.r13 = s.r9;
    // 0xc298350  mov r14,r8              ; r14 = arg2 (input data)
    s.r14 = s.r8;
    // 0xc298353  xorps xmm0,xmm0
    // 0xc298356  movups [rdx+0x20],xmm0  ; W a1+0x20 = 0
    *reinterpret_cast<std::uint64_t*>(s.rdx + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rdx + 0x28) = 0;
    // 0xc29835a  movups [rdx+0x10],xmm0  ; W a1+0x10 = 0
    *reinterpret_cast<std::uint64_t*>(s.rdx + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rdx + 0x18) = 0;
    // 0xc29835e  movups [rdx],xmm0       ; W a1+0x0 = 0
    *reinterpret_cast<std::uint64_t*>(s.rdx + 0x00) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rdx + 0x08) = 0;
    // 0xc298361  mov eax,[r8+0x18]       ; R a2+0x18 -> eax
    s.rax = *reinterpret_cast<std::uint32_t*>(s.r8 + 0x18);
    // 0xc298365  mov [rbp+0x1A8],rdx     ; W [rbp+0x1A8] = arg1 (saved out buf)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_a1save)) = s.rdx;
    // 0xc29836c  mov [rdx+0x30],eax      ; W a1+0x30 = eax
    *reinterpret_cast<std::uint32_t*>(s.rdx + 0x30) = static_cast<std::uint32_t>(s.rax);
    // 0xc29836f  mov rax,[rcx+8]         ; R a0+0x8
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx + 8);
    // 0xc298373  mov [rbp+0xF8],rcx      ; W [rbp+0xF8] = saved this
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_thisSave)) = s.rcx;
    // 0xc29837a  sub rax,[rcx]           ; R a0+0x0, rax = size1 = [rcx+8]-[rcx]
    s.rax -= *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29837d  je 0xC298430            ; if size1 == 0, skip alloc1
    if (s.rax == 0) goto loc_c298430;

    // 0xc298383  sar rax,4               ; rax = size1 / 16 (element count)
    s.rax = static_cast<std::int64_t>(s.rax) >> 4;
    // 0xc298387  mov rcx,0x4EC4EC4EC4EC4EC5
    s.rcx = 0x4EC4EC4EC4EC4EC5ULL;
    // 0xc298391  imul rax,rcx            ; rax = element_count * magic (low 64 bits)
    s.rax = s.rax * s.rcx;
    // 0xc298395  mov rcx,rax
    s.rcx = s.rax;
    // 0xc298398  shr rcx,0x3C            ; rcx = high bits (overflow check)
    s.rcx = s.rcx >> 60;
    // 0xc29839c  jne 0xC299B94           ; if overflow, error (outside chunk)
    if (s.rcx != 0) goto loc_c299b94;
    // 0xc2983a2  mov rbx,rax             ; rbx = product
    s.rbx = s.rax;
    // 0xc2983a5  shl rbx,4               ; rbx = product * 16
    s.rbx = s.rbx << 4;
    // 0xc2983a9  cmp rax,0x100           ; if product < 0x100, small path
    // 0xc2983af  jb short 0xC2983EA
    if (s.rax < 0x100) goto loc_c2983ea;

    // loc_c2983b1: large alloc path
    // 0xc2983b1  lea r12,[rbx+0x27]      ; r12 = size = product*16 + 0x27
    s.r12 = s.rbx + 0x27;
    // 0xc2983b5  mov rcx,[0x1233E1A8]    ; R [data_1233e1a8] = allocator interface
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc2983bc  mov rax,[rcx]           ; rax = vtable
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc2983bf  mov rax,[rax+8]         ; rax = vtable[1] = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc2983c3  mov rdx,r12             ; rdx = size
    s.rdx = s.r12;
    // 0xc2983c6  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, size) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc2983cc  nop
    // 0xc2983cd  mov r15,rax             ; r15 = allocated buffer
    s.r15 = s.rax;
    // 0xc2983d0  test rax,rax
    // 0xc2983d3  je 0xC299B30            ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299b30;

    // loc_c2983d9:  ; from c299b39
    // 0xc2983d9  mov rax,r15
    s.rax = s.r15;
    // 0xc2983dc  add r15,0x27            ; r15 += 0x27
    s.r15 += 0x27;
    // 0xc2983e0  and r15,0xFFFFFFFFFFFFFFE0  ; align r15 down to 0x20
    s.r15 &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0xc2983e4  mov [r15-8],rax         ; store original ptr before aligned ptr
    *reinterpret_cast<std::uintptr_t*>(s.r15 - 8) = s.rax;
    // 0xc2983e8  jmp short 0xC29840E
    goto loc_c29840e;

    // loc_c2983ea:  ; from c2983af (small alloc path)
    // 0xc2983ea  mov rcx,[0x1233E1A8]    ; R [data_1233e1a8]
loc_c2983ea:
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc2983f1  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc2983f4  mov rax,[rax+8]         ; rax = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc2983f8  mov rdx,rbx             ; rdx = size = product*16
    s.rdx = s.rbx;
    // 0xc2983fb  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, size1) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc298401  nop
    // 0xc298402  mov r15,rax
    s.r15 = s.rax;
    // 0xc298405  test rax,rax
    // 0xc298408  je 0xC299B3E            ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299b3e;

    // loc_c29840e:  ; from c2983e8, c299b4a
    // 0xc29840e  mov rcx,r15             ; dest = r15
loc_c29840e:
    s.rcx = s.r15;
    // 0xc298411  xor edx,edx             ; val = 0
    s.rdx = 0;
    // 0xc298413  mov r8,rbx              ; count = rbx (size1)
    s.r8 = s.rbx;
    // 0xc298416  call 0xEEC6ED0          ; -> sub_eec6ed0  (memset(r15, 0, size1))
    std::memset(reinterpret_cast<void*>(s.rcx), 0, static_cast<size_t>(s.r8));
    // 0xc29841b  mov rax,[rbp+0x1A8]     ; rax = saved arg1 (out buf)
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_a1save));
    // 0xc298422  mov [rax],r15           ; W [arg1+0] = buf1 ptr
    *reinterpret_cast<std::uintptr_t*>(s.rax) = s.r15;
    // 0xc298425  add r15,rbx             ; r15 += size1
    s.r15 += s.rbx;
    // 0xc298428  mov [rax+8],r15         ; W [arg1+8] = end1
    *reinterpret_cast<std::uintptr_t*>(s.rax + 8) = s.r15;
    // 0xc29842c  mov [rax+0x10],r15      ; W [arg1+0x10] = end1
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x10) = s.r15;

    // loc_c298430:  ; from c29837d (size1 == 0 skip)
    // 0xc298430  mov rcx,[rbp+0xF8]      ; rcx = saved this
loc_c298430:
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_thisSave));
    // 0xc298437  mov rax,[rcx+0x20]      ; rax = [this+0x20]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx + 0x20);
    // 0xc29843b  mov rcx,[rcx+0x18]      ; rcx = [this+0x18]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rcx + 0x18);
    // 0xc29843f  mov r12,0xCCCCCCCCCCCCCCCD  ; magic for size2 div
    s.r12 = 0xCCCCCCCCCCCCCCCDULL;
    // 0xc298449  sub rax,rcx             ; rax = size2 = [this+0x20]-[this+0x18]
    s.rax -= s.rcx;
    // 0xc29844c  je 0xC298500            ; if size2 == 0, skip alloc2
    if (s.rax == 0) goto loc_c298500;

    // 0xc298452  sar rax,4               ; rax = size2 / 16
    s.rax = static_cast<std::int64_t>(s.rax) >> 4;
    // 0xc298456  imul rax,r12            ; rax = element_count * magic (r12 = magic)
    s.rax = s.rax * s.r12;
    // 0xc29845a  mov rcx,rax
    s.rcx = s.rax;
    // 0xc29845d  shr rcx,0x3C            ; rcx = high bits (overflow check)
    s.rcx = s.rcx >> 60;
    // 0xc298461  jne 0xC299B9A           ; if overflow, error (outside chunk)
    if (s.rcx != 0) goto loc_c299b9a;
    // 0xc298467  mov rbx,rax             ; rbx = product
    s.rbx = s.rax;
    // 0xc29846a  shl rbx,4               ; rbx = product * 16
    s.rbx = s.rbx << 4;
    // 0xc29846e  cmp rax,0x100           ; if product < 0x100, small path
    // 0xc298474  jb short 0xC2984B9
    if (s.rax < 0x100) goto loc_c2984b9;

    // loc_c298476: large alloc path
    // 0xc298476  lea r12,[rbx+0x27]      ; r12 = size = product*16 + 0x27
    s.r12 = s.rbx + 0x27;
    // 0xc29847a  mov rcx,[0x1233E1A8]    ; R [data_1233e1a8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc298481  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc298484  mov rax,[rax+8]         ; rax = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc298488  mov rdx,r12             ; rdx = size
    s.rdx = s.r12;
    // 0xc29848b  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, size) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc298491  nop
    // 0xc298492  mov r15,rax
    s.r15 = s.rax;
    // 0xc298495  test rax,rax
    // 0xc298498  je 0xC299B4F            ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299b4f;

    // loc_c29849e:  ; from c299b58
    // 0xc29849e  mov rax,r15
    s.rax = s.r15;
    // 0xc2984a1  add r15,0x27            ; r15 += 0x27
    s.r15 += 0x27;
    // 0xc2984a5  and r15,0xFFFFFFFFFFFFFFE0  ; align r15 down to 0x20
    s.r15 &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0xc2984a9  mov [r15-8],rax         ; store original ptr before aligned ptr
    *reinterpret_cast<std::uintptr_t*>(s.r15 - 8) = s.rax;
    // 0xc2984ad  mov r12,0xCCCCCCCCCCCCCCCD  ; reset r12 to magic
    s.r12 = 0xCCCCCCCCCCCCCCCDULL;
    // 0xc2984b7  jmp short 0xC2984DD
    goto loc_c2984dd;

    // loc_c2984b9:  ; from c298474 (small alloc path)
    // 0xc2984b9  mov rcx,[0x1233E1A8]    ; R [data_1233e1a8]
loc_c2984b9:
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc2984c0  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc2984c3  mov rax,[rax+8]         ; rax = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc2984c7  mov rdx,rbx             ; rdx = size = product*16
    s.rdx = s.rbx;
    // 0xc2984ca  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, size2) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc2984d0  nop
    // 0xc2984d1  mov r15,rax
    s.r15 = s.rax;
    // 0xc2984d4  test rax,rax
    // 0xc2984d7  je 0xC299B5D            ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299b5d;

    // loc_c2984dd:  ; from c2984b7, c299b69
    // 0xc2984dd  mov rcx,r15             ; dest = r15
loc_c2984dd:
    s.rcx = s.r15;
    // 0xc2984e0  xor edx,edx             ; val = 0
    s.rdx = 0;
    // 0xc2984e2  mov r8,rbx              ; count = rbx (size2)
    s.r8 = s.rbx;
    // 0xc2984e5  call 0xEEC6ED0          ; -> sub_eec6ed0  (memset(r15, 0, size2))
    std::memset(reinterpret_cast<void*>(s.rcx), 0, static_cast<size_t>(s.r8));
    // 0xc2984ea  mov rax,[rbp+0x1A8]     ; rax = saved arg1 (out buf)
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_a1save));
    // 0xc2984f1  mov [rax+0x18],r15      ; W [arg1+0x18] = buf2 ptr
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x18) = s.r15;
    // 0xc2984f5  add r15,rbx             ; r15 += size2
    s.r15 += s.rbx;
    // 0xc2984f8  mov [rax+0x20],r15      ; W [arg1+0x20] = end2
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x20) = s.r15;
    // 0xc2984fc  mov [rax+0x28],r15      ; W [arg1+0x28] = end2
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x28) = s.r15;

    // loc_c298500:  ; from c29844c (size2 == 0 skip)
    // 0xc298500  mov rax,[rbp+0x260]     ; rax = stack arg4
loc_c298500:
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_arg4));
    // 0xc298507  mov ecx,[r14+0x18]      ; ecx = [r14+0x18] (loop count)
    s.rcx = *reinterpret_cast<std::uint32_t*>(s.r14 + 0x18);
    // 0xc29850b  mov rsi,[r14]           ; rsi = [r14] (input data start)
    s.rsi = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc29850e  mov rdx,[r14+8]         ; rdx = [r14+8] (input data end)
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.r14 + 8);
    // 0xc298512  mov [rbp-0x50],rdx      ; W [rbp-0x50] = input end
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_inEnd)) = s.rdx;
    // 0xc298516  add rax,0x228           ; rax = arg4 + 0x228
    s.rax += 0x228;
    // 0xc29851c  mov [rbp-0x40],rax      ; W [rbp-0x40] = arg4+0x228
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_arg4p228)) = s.rax;
    // 0xc298520  lea rax,[r13+0x228]     ; rax = r13 + 0x228
    s.rax = s.r13 + 0x228;
    // 0xc298527  mov [rbp-0x38],rax      ; W [rbp-0x38] = r13+0x228
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_ctxp228)) = s.rax;
    // 0xc29852b  mov eax,0xAAAAAAAB      ; magic for /3
    s.rax = 0xAAAAAAAB;
    // 0xc298530  imul rax,rcx            ; rax = ecx * magic (low 64 bits)
    s.rax = s.rax * static_cast<std::uint64_t>(s.rcx);
    // 0xc298534  shr rax,0x21            ; rax = ecx / 3
    s.rax = s.rax >> 33;
    // 0xc298538  mov [rbp-0x48],rax      ; W [rbp-0x48] = limit = ecx/3
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_limit)) = s.rax;
    // 0xc29853c  mov [rbp+0xC0],rcx      ; W [rbp+0xC0] = ecx (loop count)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_loopCnt)) = s.rcx;
    // 0xc298543  mov eax,ecx
    s.rax = static_cast<std::uint32_t>(s.rcx);
    // 0xc298545  shr eax,2               ; eax = ecx >> 2
    s.rax = s.rax >> 2;
    // 0xc298548  mov [rbp+0xD4],eax      ; W [rbp+0xD4] = ecx>>2
    *reinterpret_cast<std::uint32_t*>(slot(kSlot_c298320_c00_loopCnt2)) = static_cast<std::uint32_t>(s.rax);
    // 0xc29854e  xorps xmm6,xmm6         ; xmm6 = 0
    std::memset(s.xmm6, 0, 16);
    // 0xc298551  lea r14,[rbp+0x1B0]     ; r14 = &frame[0x1B0] (temp area)
    s.r14 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c00_tmpArea));
    // 0xc298558  mov [rbp+0xC8],r13      ; W [rbp+0xC8] = saved r13
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_ctxSave)) = s.r13;
    // 0xc29855f  jmp short 0xC298574     ; goto loop header
    goto loc_c298574;

    // loc_c298561:  ; from c2992b2 (outside chunk, jump target)
    // 0xc298561  add rdx,0x27
loc_c298561:
    s.rdx += 0x27;
    // 0xc298565  mov rcx,rax
    s.rcx = s.rax;

    // loc_c298568:  ; from c29929d, c2999be, c2999e3 (outside chunk)
    // 0xc298568  call 0xE935700          ; -> sub_e935700
loc_c298568:
    sub_e935700(reinterpret_cast<void*>(s.rcx));
    // 0xc29856d  nop [rax]               ; R ret@e935700+0x0

    // loc_c298570:  ; from c2985a4, c2985f6, c298611, c298735, c299286, c2999a6
    // 0xc298570  add rsi,0x20
loc_c298570:
    s.rsi += 0x20;

    // loc_c298574:  ; from c29855f
    // 0xc298574  cmp rsi,[rbp-0x50]      ; compare input ptr with input end
loc_c298574:
    // 0xc298578  je 0xC299B0E            ; if done, goto epilogue (outside chunk)
    if (s.rsi == *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_inEnd)))
        goto loc_c299b0e;
    // 0xc29857e  movzx eax,byte ptr [rsi+0x1C]  ; tag = byte at [rsi+0x1C]
    s.rax = *reinterpret_cast<std::uint8_t*>(s.rsi + 0x1C);
    // 0xc298582  movzx edi,word ptr [rsi+0x1A]  ; edi = word at [rsi+0x1A] (zero-extends to rdi)
    s.rdi = *reinterpret_cast<std::uint16_t*>(s.rsi + 0x1A);
    // 0xc298586  test eax,eax
    // 0xc298588  je short 0xC2985D0        ; if tag == 0, goto tag0 path
    if (s.rax == 0) goto loc_c2985d0;

    // tag != 0 path (0xc29858a..0xc2985c5)
    // 0xc29858a  mov rdx,[rbp+0xF8]        ; rdx = saved this
    s.rdx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_thisSave));
    // 0xc298591  mov rcx,[rdx+0x20]        ; rcx = [this+0x20]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rdx + 0x20);
    // 0xc298595  sub rcx,[rdx+0x18]        ; rcx -= [this+0x18] (size = end-start)
    s.rcx -= *reinterpret_cast<std::uintptr_t*>(s.rdx + 0x18);
    // 0xc298599  sar rcx,4                 ; rcx = size / 16 (element count)
    s.rcx = static_cast<std::int64_t>(s.rcx) >> 4;
    // 0xc29859d  imul rcx,r12              ; rcx = element_count * magic (r12 = magic)
    s.rcx = s.rcx * s.r12;
    // 0xc2985a1  cmp rcx,rdi               ; compare with rdi
    // 0xc2985a4  jbe short 0xC298570       ; if rcx <= rdi, goto advance input
    if (s.rcx <= s.rdi) goto loc_c298570;
    // 0xc2985a6  cmp eax,2
    // 0xc2985a9  je 0xC298713              ; if tag == 2, goto tag2 path
    if (s.rax == 2) goto loc_c298713;
    // 0xc2985af  xor ecx,ecx               ; ecx = 0
    s.rcx = 0;
    // 0xc2985b1  cmp eax,1
    // 0xc2985b4  jne 0xC298719             ; if tag != 1, goto common path
    if (s.rax != 1) goto loc_c298719;
    // 0xc2985ba  mov rax,[rbp-0x48]        ; rax = limit
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_limit));
    // 0xc2985be  mov ecx,eax               ; ecx = limit
    s.rcx = s.rax;
    // 0xc2985c0  jmp 0xC298719             ; goto common path
    goto loc_c298719;
    // 0xc2985c5  nop [rax+rax]

    // loc_c2985d0:  ; from c298588 (tag == 0 path)
    // 0xc2985d0  mov rax,[rbp+0xF8]        ; rax = saved this
loc_c2985d0:
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_thisSave));
    // 0xc2985d7  mov r15,[rax]             ; r15 = [this+0]
    s.r15 = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc2985da  mov rax,[rax+8]           ; rax = [this+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc2985de  sub rax,r15               ; rax = [this+8]-[this+0] (buf size)
    s.rax -= s.r15;
    // 0xc2985e1  sar rax,4                 ; rax = buf size / 16 (element count)
    s.rax = static_cast<std::int64_t>(s.rax) >> 4;
    // 0xc2985e5  mov rcx,0x4EC4EC4EC4EC4EC5
    s.rcx = 0x4EC4EC4EC4EC4EC5ULL;
    // 0xc2985ef  imul rax,rcx              ; rax = element_count * magic (low 64 bits)
    s.rax = s.rax * s.rcx;
    // 0xc2985f3  cmp rax,rdi               ; compare with rdi
    // 0xc2985f6  jbe 0xC298570             ; if rax <= rdi, goto advance input
    if (s.rax <= s.rdi) goto loc_c298570;
    // 0xc2985fc  mov rax,[rsi+8]           ; rax = [rsi+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + 8);
    // 0xc298600  sub rax,[rsi]             ; rax -= [rsi] (element size)
    s.rax -= *reinterpret_cast<std::uintptr_t*>(s.rsi);
    // 0xc298603  movzx ecx,word ptr [rsi+0x18]  ; ecx = word at [rsi+0x18]
    s.rcx = *reinterpret_cast<std::uint16_t*>(s.rsi + 0x18);
    // 0xc298607  imul ecx,[rbp+0xC0]       ; ecx = ecx * loop_count
    s.rcx = s.rcx * *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_loopCnt));
    // 0xc29860e  cmp rax,rcx               ; compare element size with ecx
    // 0xc298611  jne 0xC298570             ; if not equal, goto advance input
    if (s.rax != s.rcx) goto loc_c298570;
    // 0xc298617  movaps [rbp+0x120],xmm6   ; W [rbp+0x120] = 0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_txBuf1)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_txBuf1) + 8) = 0;
    // 0xc29861e  mov qword ptr [rbp+0x130],0  ; W [rbp+0x130] = 0 (sb len 1)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_sb1Len)) = 0;
    // 0xc298629  mov qword ptr [rbp+0x138],0xF  ; W [rbp+0x138] = 0xF (sb cap 1)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_sb1Cap2)) = 0xF;
    // 0xc298634  mov rcx,[0x1233E1A8]      ; R [data_1233e1a8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc29863b  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29863e  mov rax,[rax+8]           ; rax = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc298642  mov edx,0x20              ; edx = 0x20 (size)
    s.rdx = 0x20;
    // 0xc298647  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, 0x20) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc29864d  nop
    // 0xc29864e  mov rbx,rax               ; rbx = allocated ptr
    s.rbx = s.rax;
    // 0xc298651  test rax,rax
    // 0xc298654  je 0xC299A40              ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299a40;

    // loc_c29865a:  ; from c299a4b
    // 0xc29865a  imul rax,rdi,0xD0         ; rax = rdi * 0xD0
    s.rax = s.rdi * 0xD0;
    // 0xc298661  add r15,rax               ; r15 += rax
    s.r15 += s.rax;
    // 0xc298664  movups xmm0,[0xF7CE399]   ; R [data_f7ce399] = "StreamPacking VB"
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF7CE399);
    xmm0[1] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF7CE399 + 8);
    // 0xc29866b  movups [rbx],xmm0         ; W [rbx+0x0] = xmm0
    *reinterpret_cast<std::uint64_t*>(s.rbx + 0x00) = xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rbx + 0x08) = xmm0[1];
    // 0xc29866e  mov byte ptr [rbx+0x10],0  ; W [rbx+0x10] = 0
    *reinterpret_cast<std::uint8_t*>(s.rbx + 0x10) = 0;
    // 0xc298672  mov rax,[rsi+0x10]        ; rax = [rsi+0x10]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x10);
    // 0xc298676  movzx ecx,word ptr [rsi+0x18]  ; ecx = word at [rsi+0x18]
    s.rcx = *reinterpret_cast<std::uint16_t*>(s.rsi + 0x18);
    // 0xc29867a  mov [rbp-0x30],cx         ; W [rbp-0x30] = cx (16-bit)
    *reinterpret_cast<std::uint16_t*>(slot(kSlot_c298320_c00_xmmTemp)) = static_cast<std::uint16_t>(s.rcx);
    // 0xc29867e  movups xmm0,[rsi]         ; xmm0 = [rsi] (16 bytes)
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(s.rsi + 0x00);
    xmm0[1] = *reinterpret_cast<std::uint64_t*>(s.rsi + 0x08);
    // 0xc298681  mov [rbp+0x120],rbx       ; W [rbp+0x120] = rbx (txBuf1 data ptr)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_txBuf1)) = s.rbx;
    // 0xc298688  mov qword ptr [rbp+0x128],0  ; W [rbp+0x128] = 0 (sb len 1)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_sb1Len)) = 0;
    // 0xc298693  mov qword ptr [rbp+0x130],0x10  ; W [rbp+0x130] = 0x10 (sb cap 1)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_sb1Cap)) = 0x10;
    // 0xc29869e  mov qword ptr [rbp+0x138],0x1F  ; W [rbp+0x138] = 0x1F
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_sb1Cap2)) = 0x1F;
    // 0xc2986a9  movups [rsi],xmm6         ; W [rsi+0x0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x00) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x08) = 0;
    // 0xc2986ac  mov qword ptr [rsi+0x10],0  ; W [rsi+0x10] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x10) = 0;
    // 0xc2986b4  movups [rbp-0x28],xmm0    ; W [rbp-0x28] = xmm0 (element data)
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_xmmTemp) + 8) = xmm0[0];
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_xmmTemp) + 16) = xmm0[1];
    // 0xc2986b8  mov [rbp-0x18],rax        ; W [rbp-0x18] = rax ([rsi+0x10])
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tmpPtr)) = s.rax;
    // 0xc2986bc  mov rax,[rbp+0xC0]        ; rax = [rbp+0xC0] (loop count)
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_loopCnt));
    // 0xc2986c3  mov [rbp-0x10],eax        ; W [rbp-0x10] = eax (loop count, 32-bit)
    *reinterpret_cast<std::uint32_t*>(slot(kSlot_c298320_c00_tmpCnt)) = static_cast<std::uint32_t>(s.rax);
    // 0xc2986c6  mov qword ptr [rbp+0x70],0  ; W [rbp+0x70] = 0 (temp counter)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tmpCnt2)) = 0;
    // 0xc2986ce  mov rax,[r15+0xC0]        ; rax = [r15+0xC0]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r15 + 0xC0);
    // 0xc2986d5  test rax,rax
    // 0xc2986d8  lea r10,[rbp-8]           ; r10 = &frame[-8]
    s.r10 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c00_scratch2));
    // 0xc2986dc  je 0xC298A8C              ; if rax == 0, goto tail handling
    if (s.rax == 0) goto loc_c298a8c;
    // 0xc2986e2  lea r8,[r15+0x48]         ; r8 = r15 + 0x48
    s.r8 = s.r15 + 0x48;
    // 0xc2986e6  lea rax,[rax+rax*2]       ; rax = rax * 3
    s.rax = s.rax * 3;
    // 0xc2986ea  lea rcx,[rax*2-6]         ; rcx = rax * 2 - 6
    s.rcx = s.rax * 2 - 6;
    // 0xc2986f2  mov rax,rcx
    // 0xc2986f5  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0xc2986ff  mul rdx                   ; rdx:rax = rcx * 0xAAAAAAAAAAAAAAAB (low 64 bits in rax)
    s.rax = s.rcx * 0xAAAAAAAAAAAAAAABULL;
    // 0xc298702  cmp rcx,6
    // 0xc298706  jae 0xC298A09             ; if rcx >= 6, goto tail2 handling
    if (s.rcx >= 6) goto loc_c298a09;
    // 0xc29870c  xor ecx,ecx               ; ecx = 0
    s.rcx = 0;
    // 0xc29870e  jmp 0xC298A72             ; goto tail3 handling
    goto loc_c298a72;

    // loc_c298713:  ; from c2985a9 (tag == 2)
    // 0xc298713  mov ecx,[rbp+0xD4]        ; ecx = [rbp+0xD4] (loop count >> 2)
loc_c298713:
    s.rcx = *reinterpret_cast<std::uint32_t*>(slot(kSlot_c298320_c00_loopCnt2));

    // loc_c298719:  ; from c2985b4, c2985c0 (common path for tag 1/other)
    // 0xc298719  mov rdx,[rsi]             ; rdx = [rsi+0]
loc_c298719:
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x00);
    // 0xc29871c  mov rax,[rsi+8]           ; rax = [rsi+8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x08);
    // 0xc298720  mov r9,rax                ; r9 = rax
    s.r9 = s.rax;
    // 0xc298723  sub r9,rdx                ; r9 -= rdx (element size)
    s.r9 -= s.rdx;
    // 0xc298726  movzx r8d,word ptr [rsi+0x18]  ; r8d = word at [rsi+0x18]
    s.r8 = *reinterpret_cast<std::uint16_t*>(s.rsi + 0x18);
    // 0xc29872b  mov r10d,ecx              ; r10d = ecx
    s.r10 = s.rcx;
    // 0xc29872e  imul r10d,r8d             ; r10d = ecx * r8d
    s.r10 = s.r10 * static_cast<std::uint32_t>(s.r8);
    // 0xc298732  cmp r9,r10                ; compare element size with ecx*r8d
    // 0xc298735  jne 0xC298570             ; if not equal, goto advance input
    if (s.r9 != s.r10) goto loc_c298570;
    // 0xc29873b  mov [rbp+0xD8],r8w        ; W [rbp+0xD8] = r8w (16-bit)
    *reinterpret_cast<std::uint16_t*>(slot(kSlot_c298320_c00_r8wSave)) = static_cast<std::uint16_t>(s.r8);
    // 0xc298743  mov [rbp+0xDC],ecx        ; W [rbp+0xDC] = ecx
    *reinterpret_cast<std::uint32_t*>(slot(kSlot_c298320_c00_ecxSave)) = static_cast<std::uint32_t>(s.rcx);
    // 0xc298749  mov rcx,[rsi+0x10]        ; rcx = [rsi+0x10]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x10);
    // 0xc29874d  movups [rsi],xmm6         ; W [rsi+0x0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x00) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x08) = 0;
    // 0xc298750  mov qword ptr [rsi+0x10],0  ; W [rsi+0x10] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x10) = 0;
    // 0xc298758  mov [rbp+0xE0],rdx        ; W [rbp+0xE0] = rdx ([rsi+0])
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_rdxSave)) = s.rdx;
    // 0xc29875f  mov [rbp+0xE8],rax        ; W [rbp+0xE8] = rax ([rsi+8])
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_raxSave)) = s.rax;
    // 0xc298766  mov [rbp+0xF0],rcx        ; W [rbp+0xF0] = rcx ([rsi+0x10])
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_rcxSave)) = s.rcx;
    // 0xc29876d  mov rax,[rbp+0x260]       ; rax = stack arg4
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_arg4));
    // 0xc298774  cmp byte ptr [rax+0x240],0  ; test flag at [arg4+0x240]
    // 0xc29877b  je 0xC29887E              ; if zero, goto non-transaction path
    if (*reinterpret_cast<std::uint8_t*>(s.rax + 0x240) == 0) goto loc_c29887e;
    // 0xc298781  mov qword ptr [rbp-0x28],0  ; W [rbp-0x28] = 0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_xmmTemp)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_xmmTemp) + 8) = 0;
    // 0xc298789  mov rcx,[0x1233E1A8]      ; R [data_1233e1a8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc298790  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc298793  mov rax,[rax+8]           ; rax = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc298797  mov edx,0x20              ; edx = 0x20 (size)
    s.rdx = 0x20;
    // 0xc29879c  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, 0x20) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc2987a2  nop
    // 0xc2987a3  mov rbx,rax               ; rbx = allocated ptr
    s.rbx = s.rax;
    // 0xc2987a6  test rax,rax
    // 0xc2987a9  je 0xC299A30              ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299a30;

    // loc_c2987af:  ; from c299a3b
    // 0xc2987af  mov [rbp-0x30],rbx        ; W [rbp-0x30] = rbx
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_xmmTemp) + 16) = s.rbx;
    // 0xc2987b3  mov qword ptr [rbp-0x20],0x13  ; W [rbp-0x20] = 0x13
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_xmmTemp) + 24) = 0x13;
    // 0xc2987bb  mov qword ptr [rbp-0x18],0x1F  ; W [rbp-0x18] = 0x1F
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tmpPtr)) = 0x1F;
    // 0xc2987c3  mov eax,[0xF58B3C5]         ; R [data_f58b3c5] = "tion"
    s.rax = *reinterpret_cast<std::uint32_t*>(RewriteRegistry::imageBase() + 0xF58B3C5);
    // 0xc2987c9  mov [rbx+0xF],eax           ; W [rbx+0xF] = eax
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x0F) = static_cast<std::uint32_t>(s.rax);
    // 0xc2987cc  movups xmm0,[0xF58B3B6]     ; R [data_f58b3b6] = "Unnamed Transaction"
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF58B3B6);
    xmm0[1] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF58B3B6 + 8);
    // 0xc2987d3  movups [rbx],xmm0           ; W [rbx+0x0] = xmm0
    *reinterpret_cast<std::uint64_t*>(s.rbx + 0x00) = xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rbx + 0x08) = xmm0[1];
    // 0xc2987d6  mov byte ptr [rbx+0x13],0  ; W [rbx+0x13] = 0
    *reinterpret_cast<std::uint8_t*>(s.rbx + 0x13) = 0;
    // 0xc2987da  lea rcx,[0x12591968]        ; rcx = &data_12591968
    s.rcx = RewriteRegistry::imageBase() + 0x12591968;
    // 0xc2987e1  lea rdx,[0x1287EBE0]        ; rdx = &data_1287EBE0
    s.rdx = RewriteRegistry::imageBase() + 0x1287EBE0;
    // 0xc2987e8  call 0xEEC6E70              ; -> sub_eec6e70  (returns ptr in rax)
    s.r12 = reinterpret_cast<std::uintptr_t>(
        sub_eec6e70(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx)));
    // 0xc2987ed  mov r12,rax                 ; r12 = result (already stored above)
    // 0xc2987f0  movaps [rbp+0x180],xmm6     ; W [rbp+0x180] = 0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_txBuf3)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_txBuf3) + 8) = 0;
    // 0xc2987f7  mov rcx,rax                 ; rcx = r12
    s.rcx = s.r12;
    // 0xc2987fa  call 0xEEC7570              ; -> sub_eec7570  (returns signed int in rax)
    s.rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(
        sub_eec7570(reinterpret_cast<void*>(s.rcx))));
    // 0xc2987ff  test rax,rax
    // 0xc298802  js 0xC299B88              ; if negative, goto error (outside chunk, in c01)
    if (static_cast<std::int64_t>(s.rax) < 0) goto loc_c299b88;
    // 0xc298808  mov rbx,rax               ; rbx = result
    s.rbx = s.rax;
    // 0xc29880b  mov edi,0xF               ; edi = 0xF
    s.rdi = 0xF;
    // 0xc298810  lea r13,[rbp+0x180]        ; r13 = &frame[0x180]
    s.r13 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c298320_c00_txBuf3));
    // 0xc298817  cmp rax,0x10
    // 0xc29881b  jb 0xC298E21               ; if rax < 0x10, goto outside chunk
    if (s.rax < 0x10) goto loc_c298e21;
    // 0xc298821  mov rdx,rbx               ; rdx = rbx
    s.rdx = s.rbx;
    // 0xc298824  or rdx,0xF                ; rdx |= 0xF
    s.rdx |= 0xF;
    // 0xc298828  cmp rdx,0x17
    // 0xc29882c  mov edi,0x16              ; edi = 0x16
    s.rdi = 0x16;
    // 0xc298831  cmovae rdi,rdx            ; if rdx >= 0x17, rdi = rdx
    if (s.rdx >= 0x17) s.rdi = s.rdx;
    // 0xc298835  mov rcx,[0x1233E1A8]      ; R [data_1233e1a8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc29883c  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29883f  mov rax,[rax+8]           ; rax = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc298843  cmp rdx,0xFFF
    // 0xc29884a  jb 0xC298E00              ; if rdx < 0xFFF, goto outside chunk
    if (s.rdx < 0xFFF) goto loc_c298e00;
    // 0xc298850  lea r15,[rdi+0x28]        ; r15 = rdi + 0x28
    s.r15 = s.rdi + 0x28;
    // 0xc298854  mov rdx,r15               ; rdx = r15
    s.rdx = s.r15;
    // 0xc298857  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, rdi+0x28) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc29885d  nop
    // 0xc29885e  mov r13,rax               ; r13 = allocated ptr
    s.r13 = s.rax;
    // 0xc298861  test rax,rax
    // 0xc298864  je 0xC299AD0              ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299ad0;

    // loc_c29886a:  ; from c299ad9
    // 0xc29886a  mov rax,r13
    s.rax = s.r13;
    // 0xc29886d  add r13,0x27
    s.r13 += 0x27;
    // 0xc298871  and r13,0xFFFFFFFFFFFFFFE0
    s.r13 &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0xc298875  mov [r13-8],rax
    *reinterpret_cast<std::uintptr_t*>(s.r13 - 8) = s.rax;
    // 0xc298879  jmp 0xC298E1A
    goto loc_c298e1a;

    // loc_c29887e:  ; from c29877b (non-transaction path)
    // 0xc29887e  movaps [rbp+0x140],xmm6     ; W [rbp+0x140] = 0
loc_c29887e:
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_txBuf2)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_txBuf2) + 8) = 0;
    // 0xc298885  mov rcx,[0x1233E1A8]      ; R [data_1233e1a8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc29888c  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc29888f  mov rax,[rax+8]           ; rax = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc298893  mov edx,0x30              ; edx = 0x30 (size)
    s.rdx = 0x30;
    // 0xc298898  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, 0x30) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc29889e  nop
    // 0xc29889f  mov rdi,rax               ; rdi = allocated ptr
    s.rdi = s.rax;
    // 0xc2988a2  test rax,rax
    // 0xc2988a5  je 0xC299A50              ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299a50;

    // loc_c2988ab:  ; from c299a5b
    // 0xc2988ab  mov rax,0x100000001       ; rax = 0x100000001
    s.rax = 0x100000001ULL;
    // 0xc2988b5  mov [rdi+8],rax           ; W [rdi+8] = rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 8) = s.rax;
    // 0xc2988b9  lea rax,[0xF276AC0]       ; rax = &data_f276ac0
    s.rax = RewriteRegistry::imageBase() + 0xF276AC0;
    // 0xc2988c0  mov [rdi],rax             ; W [rdi+0] = rax
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x00) = s.rax;
    // 0xc2988c3  mov rax,rdi               ; rax = rdi
    s.rax = s.rdi;
    // 0xc2988c6  add rax,0x10              ; rax += 0x10
    s.rax += 0x10;
    // 0xc2988ca  mov [rbp+0x1A0],rax       ; W [rbp+0x1A0] = rax
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_scratch)) = s.rax;
    // 0xc2988d1  movups [rdi+0x10],xmm6    ; W [rdi+0x10] = 0
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x18) = 0;
    // 0xc2988d5  mov [rbp+0x1D0],rdi       ; W [rbp+0x1D0] = rdi
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_allocRes)) = s.rdi;
    // 0xc2988dc  mov byte ptr [rdi+0x20],0  ; W [rdi+0x20] = 0
    *reinterpret_cast<std::uint8_t*>(s.rdi + 0x20) = 0;
    // 0xc2988e0  mov rcx,[0x1233E1A8]      ; R [data_1233e1a8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc2988e7  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc2988ea  mov rax,[rax+8]           ; rax = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc2988ee  mov edx,0xC               ; edx = 0xC (size)
    s.rdx = 0xC;
    // 0xc2988f3  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, 0xC) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc2988f9  nop
    // 0xc2988fa  mov rbx,rax               ; rbx = allocated ptr
    s.rbx = s.rax;
    // 0xc2988fd  test rax,rax
    // 0xc298900  je 0xC299A60              ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299a60;

    // loc_c298906:  ; from c299a6b
    // 0xc298906  mov qword ptr [rbx],0xFFFF  ; W [rbx+0] = 0xFFFF
    *reinterpret_cast<std::uint16_t*>(s.rbx + 0x00) = 0xFFFF;
    // 0xc29890d  mov dword ptr [rbx+8],0     ; W [rbx+8] = 0
    *reinterpret_cast<std::uint32_t*>(s.rbx + 8) = 0;
    // 0xc298914  mov rax,[rbp+0x1D0]       ; rax = [rbp+0x1D0] (allocRes)
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_allocRes));
    // 0xc29891b  mov [rax+0x28],rbx        ; W [allocRes+0x28] = rbx
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x28) = s.rbx;
    // 0xc29891f  mov rcx,[rbp+0x1A0]       ; rcx = [rbp+0x1A0] (scratch)
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_scratch));
    // 0xc298926  mov [rbp+0x140],rcx       ; W [rbp+0x140] = rcx
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_txBuf2)) = s.rcx;
    // 0xc29892d  mov rbx,[rbp+0x148]       ; rbx = [rbp+0x148]
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tx148));
    // 0xc298934  mov [rbp+0x148],rax       ; W [rbp+0x148] = rax
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tx148)) = s.rax;
    // 0xc29893b  test rbx,rbx
    // 0xc29893e  je short 0xC29896B        ; if rbx == 0, goto refcount-cleanup
    if (s.rbx == 0) goto loc_c29896b;
    // 0xc298940  lock dec dword ptr [rbx+8]  ; atomic dec [rbx+8]
    if (reinterpret_cast<std::atomic<std::int32_t>*>(s.rbx + 8)->fetch_sub(1,
                 std::memory_order_seq_cst) == 1) {
        // 0xc298946  mov rax,[rbx]
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx);
        // 0xc298949  mov rax,[rax]         ; rax = vtable[0]
        s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
        // 0xc29894c  mov rcx,rbx           ; rcx = rbx
        s.rcx = s.rbx;
        // 0xc29894f  call qword ptr [0xF99FFA0]  ; thunk: vtable[0](rbx) = release
        vtable_release(reinterpret_cast<void*>(s.rbx), reinterpret_cast<void*>(s.rax));
    }

    // loc_c29896b:  ; from c29893e, c298944, c298959
    // 0xc29896b  mov rcx,[0x1233E1A8]      ; R [data_1233e1a8]
loc_c29896b:
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc298972  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc298975  mov rax,[rax+8]           ; rax = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc298979  mov edx,0xA8              ; edx = 0xA8 (size)
    s.rdx = 0xA8;
    // 0xc29897e  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, 0xA8) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc298984  nop
    // 0xc298985  mov rbx,rax               ; rbx = allocated ptr
    s.rbx = s.rax;
    // 0xc298988  test rax,rax
    // 0xc29898b  je 0xC299A80              ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299a80;

    // loc_c298991:  ; from c299a8b
    // 0xc298991  lea rax,[0xF479CD8]       ; rax = &data_f479cd8
    s.rax = RewriteRegistry::imageBase() + 0xF479CD8;
    // 0xc298998  mov [rbp-0x30],rax        ; W [rbp-0x30] = rax
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_xmmTemp) + 16) = s.rax;
    // 0xc29899c  mov rax,[rbp+0xD8]        ; rax = [rbp+0xD8] (r8wSave)
    s.rax = *reinterpret_cast<std::uint16_t*>(slot(kSlot_c298320_c00_r8wSave));
    // 0xc2989a3  mov [rbp-0x28],rax        ; W [rbp-0x28] = rax
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_xmmTemp)) = s.rax;
    // 0xc2989a7  mov rax,[rbp+0xF0]        ; rax = [rbp+0xF0] (rcxSave)
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_rcxSave));
    // 0xc2989ae  mov qword ptr [rbp+0xF0],0  ; W [rbp+0xF0] = 0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_rcxSave)) = 0;
    // 0xc2989b9  movups xmm0,[rbp+0xE0]    ; xmm0 = [rbp+0xE0..0xEF]
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_rdxSave));
    xmm0[1] = *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_rdxSave) + 8);
    // 0xc2989c0  movups [rbp+0xE0],xmm6    ; W [rbp+0xE0..0xEF] = 0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_rdxSave)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_rdxSave) + 8) = 0;
    // 0xc2989c7  movups [rbp-0x20],xmm0    ; W [rbp-0x20..-0x11] = xmm0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_xmmTemp) + 24) = xmm0[0];
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_xmmTemp) + 32) = xmm0[1];
    // 0xc2989cb  mov [rbp-0x10],rax        ; W [rbp-0x10] = rax
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tmpCnt)) = s.rax;
    // 0xc2989cf  mov r12,[rbp+0x148]       ; r12 = [rbp+0x148]
    s.r12 = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tx148));
    // 0xc2989d6  test r12,r12
    // 0xc2989d9  je 0xC299110              ; if r12 == 0, goto outside chunk
    if (s.r12 == 0) goto loc_c299110;
    // 0xc2989df  mov rax,[rbp+0x140]       ; rax = [rbp+0x140] (txBuf2)
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_txBuf2));
    // 0xc2989e6  lock inc dword ptr [r12+0xC]  ; atomic inc [r12+0xC]
    reinterpret_cast<std::atomic<std::int32_t>*>(s.r12 + 0xC)->fetch_add(1,
                 std::memory_order_seq_cst);
    // 0xc2989ec  lea rcx,[0xF276AE0]       ; rcx = &data_f276ae0
    s.rcx = RewriteRegistry::imageBase() + 0xF276AE0;
    // 0xc2989f3  mov [rbx],rcx             ; W [rbx+0] = rcx
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x00) = s.rcx;
    // 0xc2989f6  mov [rbx+8],rax           ; W [rbx+8] = rax
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 8) = s.rax;
    // 0xc2989fa  mov [rbx+0x10],r12        ; W [rbx+0x10] = r12
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x10) = s.r12;
    // 0xc2989fe  lock inc dword ptr [r12+0xC]  ; atomic inc [r12+0xC]
    reinterpret_cast<std::atomic<std::int32_t>*>(s.r12 + 0xC)->fetch_add(1,
                 std::memory_order_seq_cst);
    // 0xc298a04  jmp 0xC29911E             ; goto outside chunk
    goto loc_c29911e;

    // loc_c298a09:  ; from c298706 (rcx >= 6)
    // 0xc298a09  shr rdx,2                 ; rdx >>= 2
loc_c298a09:
    s.rdx = s.rdx >> 2;
    // 0xc298a0d  inc rdx                   ; rdx += 1
    s.rdx += 1;
    // 0xc298a10  mov rax,rdx               ; rax = rdx
    s.rax = s.rdx;
    // 0xc298a13  and rax,0xFFFFFFFFFFFFFFFE  ; rax &= ~1 (round down to even)
    s.rax &= 0xFFFFFFFFFFFFFFFEULL;
    // 0xc298a17  xor ecx,ecx               ; ecx = 0
    s.rcx = 0;
    // 0xc298a19  nop [rax]

    // loc_c298a20:  ; from c298a6b (element copy loop)
    // 0xc298a20  lea rcx,[rcx+rcx*2]       ; rcx = ecx * 3
loc_c298a20:
    s.rcx = s.rcx * 3;
    // 0xc298a24  movzx r9d,word ptr [r8+4]  ; r9d = word at [r8+4]
    s.r9 = *reinterpret_cast<std::uint16_t*>(s.r8 + 4);
    // 0xc298a29  mov [r10+rcx*2+4],r9w     ; W [r10+rcx*2+4] = r9w
    *reinterpret_cast<std::uint16_t*>(s.r10 + s.rcx * 2 + 4) = static_cast<std::uint16_t>(s.r9);
    // 0xc298a2f  mov r9d,[r8]              ; r9d = dword at [r8+0]
    s.r9 = *reinterpret_cast<std::uint32_t*>(s.r8 + 0x00);
    // 0xc298a32  mov [r10+rcx*2],r9d       ; W [r10+rcx*2] = r9d
    *reinterpret_cast<std::uint32_t*>(s.r10 + s.rcx * 2) = static_cast<std::uint32_t>(s.r9);
    // 0xc298a36  mov rcx,[rbp+0x70]        ; rcx = [rbp+0x70] (temp counter)
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tmpCnt2));
    // 0xc298a3a  inc rcx                   ; rcx += 1
    s.rcx += 1;
    // 0xc298a3d  mov [rbp+0x70],rcx        ; W [rbp+0x70] = rcx
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tmpCnt2)) = s.rcx;
    // 0xc298a41  lea rcx,[rcx+rcx*2]       ; rcx = rcx * 3
    s.rcx = s.rcx * 3;
    // 0xc298a45  movzx r9d,word ptr [r8+0xA]  ; r9d = word at [r8+0xA]
    s.r9 = *reinterpret_cast<std::uint16_t*>(s.r8 + 0x0A);
    // 0xc298a4a  mov [r10+rcx*2+4],r9w     ; W [r10+rcx*2+4] = r9w
    *reinterpret_cast<std::uint16_t*>(s.r10 + s.rcx * 2 + 4) = static_cast<std::uint16_t>(s.r9);
    // 0xc298a50  mov r9d,[r8+6]            ; r9d = dword at [r8+6]
    s.r9 = *reinterpret_cast<std::uint32_t*>(s.r8 + 6);
    // 0xc298a54  mov [r10+rcx*2],r9d       ; W [r10+rcx*2] = r9d
    *reinterpret_cast<std::uint32_t*>(s.r10 + s.rcx * 2) = static_cast<std::uint32_t>(s.r9);
    // 0xc298a58  mov rcx,[rbp+0x70]        ; rcx = [rbp+0x70] (temp counter)
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tmpCnt2));
    // 0xc298a5c  inc rcx                   ; rcx += 1
    s.rcx += 1;
    // 0xc298a5f  mov [rbp+0x70],rcx        ; W [rbp+0x70] = rcx
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tmpCnt2)) = s.rcx;
    // 0xc298a63  add r8,0xC                ; r8 += 0xC
    s.r8 += 0x0C;
    // 0xc298a67  add rax,0xFFFFFFFFFFFFFFFE  ; rax -= 2
    s.rax += 0xFFFFFFFFFFFFFFFEULL;
    // 0xc298a6b  jne short 0xC298A20       ; if rax != 0, continue copy loop
    if (s.rax != 0) goto loc_c298a20;
    // 0xc298a6d  test dl,1
    // 0xc298a70  je short 0xC298A8C        ; if dl even, goto merge
    if ((s.rdx & 1) == 0) goto loc_c298a8c;

    // loc_c298a72:  ; from c29870e (rcx < 6) or c298a70 (odd count)
    // 0xc298a72  lea rax,[rcx+rcx*2]       ; rax = rcx * 3
loc_c298a72:
    s.rax = s.rcx * 3;
    // 0xc298a76  movzx ecx,word ptr [r8+4]  ; ecx = word at [r8+4]
    s.rcx = *reinterpret_cast<std::uint16_t*>(s.r8 + 4);
    // 0xc298a7b  mov [r10+rax*2+4],cx      ; W [r10+rax*2+4] = cx
    *reinterpret_cast<std::uint16_t*>(s.r10 + s.rax * 2 + 4) = static_cast<std::uint16_t>(s.rcx);
    // 0xc298a81  mov ecx,[r8]              ; ecx = dword at [r8+0]
    s.rcx = *reinterpret_cast<std::uint32_t*>(s.r8 + 0x00);
    // 0xc298a84  mov [r10+rax*2],ecx       ; W [r10+rax*2] = ecx
    *reinterpret_cast<std::uint32_t*>(s.r10 + s.rax * 2) = static_cast<std::uint32_t>(s.rcx);
    // 0xc298a88  inc qword ptr [rbp+0x70]  ; W [rbp+0x70] += 1
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tmpCnt2)) += 1;

    // loc_c298a8c:  ; from c2986dc, c298a70 (merge point)
    // 0xc298a8c  movzx eax,word ptr [r15+0xC8]  ; eax = word at [r15+0xC8]
loc_c298a8c:
    s.rax = *reinterpret_cast<std::uint16_t*>(s.r15 + 0xC8);
    // 0xc298a94  mov [rbp+0x78],ax         ; W [rbp+0x78] = ax (16-bit)
    *reinterpret_cast<std::uint16_t*>(slot(kSlot_c298320_c00_wordC8)) = static_cast<std::uint16_t>(s.rax);
    // 0xc298a98  mov rax,[rbp+0x120]       ; rax = [rbp+0x120] (txBuf1 data ptr)
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_txBuf1));
    // 0xc298a9f  mov rcx,[rbp+0x128]       ; rcx = [rbp+0x128] (sb len 1)
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_sb1Len));
    // 0xc298aa6  mov rdx,[rbp+0x130]       ; rdx = [rbp+0x130] (sb cap 1)
    s.rdx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_sb1Cap));
    // 0xc298aad  mov [r10+0x98],rdx        ; W [r10+0x98] = rdx
    *reinterpret_cast<std::uintptr_t*>(s.r10 + 0x98) = s.rdx;
    // 0xc298ab4  mov rdx,[rbp+0x138]       ; rdx = [rbp+0x138] (sb cap2)
    s.rdx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_sb1Cap2));
    // 0xc298abb  mov [r10+0xA0],rdx        ; W [r10+0xA0] = rdx
    *reinterpret_cast<std::uintptr_t*>(s.r10 + 0xA0) = s.rdx;
    // 0xc298ac2  mov [r10+0x88],rax        ; W [r10+0x88] = rax
    *reinterpret_cast<std::uintptr_t*>(s.r10 + 0x88) = s.rax;
    // 0xc298ac9  mov [r10+0x90],rcx        ; W [r10+0x90] = rcx
    *reinterpret_cast<std::uintptr_t*>(s.r10 + 0x90) = s.rcx;
    // 0xc298ad0  mov qword ptr [rbp+0x130],0  ; W [rbp+0x130] = 0 (sb len 1)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_sb1Len)) = 0;
    // 0xc298adb  mov qword ptr [rbp+0x138],0xF  ; W [rbp+0x138] = 0xF (sb cap 1)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_sb1Cap2)) = 0xF;
    // 0xc298ae6  mov byte ptr [rbp+0x120],0  ; W [rbp+0x120] byte 0 = 0
    *reinterpret_cast<std::uint8_t*>(slot(kSlot_c298320_c00_txBuf1)) = 0;
    // 0xc298aed  cmp byte ptr [r13+0x240],0  ; test flag at [r13+0x240]
    // 0xc298af5  je 0xC298C06              ; if zero, goto outside chunk (c01)
    if (*reinterpret_cast<std::uint8_t*>(s.r13 + 0x240) == 0) goto loc_c298c06;
    // 0xc298afb  mov qword ptr [rbp+0x148],0  ; W [rbp+0x148] = 0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_tx148)) = 0;
    // 0xc298b06  mov rcx,[0x1233E1A8]      ; R [data_1233e1a8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc298b0d  mov rax,[rcx]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc298b10  mov rax,[rax+8]           ; rax = alloc function pointer
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc298b14  mov edx,0x20              ; edx = 0x20 (size)
    s.rdx = 0x20;
    // 0xc298b19  call qword ptr [0xF99FFA0]  ; thunk: alloc_fn(allocator, 0x20) -> rax
    s.rax = reinterpret_cast<std::uintptr_t>(
        heap_alloc(reinterpret_cast<void*>(s.rcx), s.rdx, reinterpret_cast<void*>(s.rax)));
    // 0xc298b1f  nop
    // 0xc298b20  mov rbx,rax               ; rbx = allocated ptr
    s.rbx = s.rax;
    // 0xc298b23  test rax,rax
    // 0xc298b26  je 0xC299A70              ; if null, alloc-fail (outside chunk)
    if (s.rax == 0) goto loc_c299a70;

    // loc_c298b2c:  ; from c299a7b
    // 0xc298b2c  mov [rbp+0x140],rbx       ; W [rbp+0x140] = rbx (txBuf2)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_txBuf2)) = s.rbx;
    // 0xc298b33  mov qword ptr [rbp+0x150],0x13  ; W [rbp+0x150] = 0x13
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_txCap1)) = 0x13;
    // 0xc298b3e  mov qword ptr [rbp+0x158],0x1F  ; W [rbp+0x158] = 0x1F
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c298320_c00_txCap2)) = 0x1F;
    // 0xc298b49  mov eax,[0xF58B3C5]         ; R [data_f58b3c5] = "tion"
    s.rax = *reinterpret_cast<std::uint32_t*>(RewriteRegistry::imageBase() + 0xF58B3C5);
    // 0xc298b4f  mov [rbx+0xF],eax           ; W [rbx+0xF] = eax
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x0F) = static_cast<std::uint32_t>(s.rax);
    // 0xc298b52  movups xmm0,[0xF58B3B6]     ; R [data_f58b3b6] = "Unnamed Transaction"
    xmm0[0] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF58B3B6);
    xmm0[1] = *reinterpret_cast<std::uint64_t*>(RewriteRegistry::imageBase() + 0xF58B3B6 + 8);
    // 0xc298b59  movups [rbx],xmm0           ; W [rbx+0x0] = xmm0
    *reinterpret_cast<std::uint64_t*>(s.rbx + 0x00) = xmm0[0];
    *reinterpret_cast<std::uint64_t*>(s.rbx + 0x8) = xmm0[1];
    // 0xc298b5c  mov byte ptr [rbx+0x13],0  ; W [rbx+0x13] = 0
    *reinterpret_cast<std::uint8_t*>(s.rbx + 0x13) = 0;
    // 0xc298b60  lea rcx,[0x123BB1D8]        ; rcx = &data_123BB1D8
    s.rcx = RewriteRegistry::imageBase() + 0x123BB1D8;
    // 0xc298b67  lea rdx,[0x1287EBE0]        ; rdx = &data_1287EBE0
    s.rdx = RewriteRegistry::imageBase() + 0x1287EBE0;
    // 0xc298b6e  call 0xEEC6E70              ; -> sub_eec6e70  (returns ptr in rax)
    s.r12 = reinterpret_cast<std::uintptr_t>(
        sub_eec6e70(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx)));
    // 0xc298b73  mov r12,rax                 ; r12 = result (already stored above)
    // 0xc298b76  movaps [rbp+0x100],xmm6     ; W [rbp+0x100] = 0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_txBuf3)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c298320_c00_txBuf3) + 8) = 0;
    // 0xc298b7d  mov rcx,rax                 ; rcx = r12
    s.rcx = s.r12;
    // 0xc298b80  call 0xEEC7570              ; -> sub_eec7570  (returns signed int in rax)
    s.rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(
        sub_eec7570(reinterpret_cast<void*>(s.rcx))));
    // 0xc298b85  test rax,rax
    // 0xc298b88  js 0xC299B8E              ; if negative, goto chunk1 at 0xc299b8e
    if (static_cast<std::int64_t>(s.rax) < 0) goto loc_c299b8e;
    // chunk boundary: fallthrough to 0xc298b8e (chunk c01 entry).
    // Undefined labels are jump targets outside chunk c00 (error handlers,
    // out-of-chunk branches, or chunk c01 entry). Declared here with null
    // statements so the compiler accepts the forward gotos.
    loc_c299b94: ;
    loc_c299b30: ;
    loc_c299b3e: ;
    loc_c299b9a: ;
    loc_c299b4f: ;
    loc_c299b5d: ;
    loc_c299b0e: ;
    loc_c299a40: ;
    loc_c299a30: ;
    loc_c299b88: ;
    loc_c298e21: ;
    loc_c298e00: ;
    loc_c299ad0: ;
    loc_c298e1a: ;
    loc_c299a50: ;
    loc_c299a60: ;
    loc_c299a80: ;
    loc_c299110: ;
    loc_c29911e: ;
    loc_c298c06: ;
    loc_c299a70: ;
    loc_c299b8e: ;
}

LIFT_FN(sub_c298320, "sub_c298320", 0xc298320, native::dragon::chunk_c298320_c00, nullptr);

} // namespace native::dragon
