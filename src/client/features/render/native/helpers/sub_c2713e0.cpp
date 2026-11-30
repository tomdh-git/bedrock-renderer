// LIFT 0xc2713e0 size 0x170 1.26.62.01 sub_c2713e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2713e0.h"


namespace {

// Boundary wrappers for the two classified callees (docs/data/native_boundary.tsv).
// 0x75720 (stl): invalid_parameter-like handler, reached when size < 0 (noreturn).
// 0x9BC830 (alloc): heap-failure handler, reached when allocation returns NULL; arg = alloc size.
native::Boundary<void, void*> sub_75720("sub_75720");
native::Boundary<void, std::uint64_t> sub_9bc830("sub_9bc830");

} // namespace

namespace native::helpers {

LIFT_FN(sub_c2713e0, "sub_c2713e0", 0xc2713e0, sub_c2713e0, nullptr);

static_assert(sizeof(void*) == 8, "sub_c2713e0: x64 target");

// Verbatim call instructions from the disassembly of [0xc2713e0, 0xc271550) (rdis `fn` output).
// [0xF99FFA0] = sub_eea6040 allocator thunk -> std::malloc (spec section 5).
// 0xEEC6EC0 = memcpy thunk -> std::memcpy (spec section 5).
// 0x75720 (stl) and 0x9BC830 (alloc) are boundary callees via native::Boundary.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2714b1  call qword ptr [0xF99FFA0]
0xc2714e7  call qword ptr [0xF99FFA0]
0xc27150d  call 0xEEC6EC0
0xc27151e  call 0x9BC830
0xc271529  call 0x9BC830
0xc271549  call 0x75720
#endif

void sub_c2713e0(void* begin, const void* end, void* out, void* arg4) {
    std::uint8_t* rbx = static_cast<std::uint8_t*>(begin);
    std::uint8_t* rsi = static_cast<std::uint8_t*>(out);
    std::uint8_t* rdx = static_cast<std::uint8_t*>(const_cast<void*>(end));
    std::uint64_t r15 = 0;
    std::uint64_t rdi = 0;
    std::uint64_t rax = 0;
    std::uint64_t rcx = 0;
    std::uint64_t cap = 0;
    std::uint8_t* r14 = nullptr;
    std::uint8_t* r12 = nullptr;
    std::uint64_t r13 = 0;
    const std::uint64_t xmm6 = 0;
    (void)arg4;   // r9 stored at [rbp-0x28], never read in this function

    // 0xc2713e0..0xc27141c: basic block 0
    // 0xc2713e0  push rbp
    // 0xc2713e1  push r15
    // 0xc2713e3  push r14
    // 0xc2713e5  push r13
    // 0xc2713e7  push r12
    // 0xc2713e9  push rsi
    // 0xc2713ea  push rdi
    // 0xc2713eb  push rbx
    // 0xc2713ec  sub rsp,0x68
    // 0xc2713f0  lea rbp,[rsp+0x60]
    // 0xc2713f5  movaps [rbp-0x10],xmm6
    // 0xc2713f9  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xc271401  mov rsi,r8
    // 0xc271404  mov rbx,rcx
    // 0xc271407  mov [rbp-0x38],r8
    // 0xc27140b  mov [rbp-0x30],r8
    // 0xc27140f  mov [rbp-0x28],r9
    // 0xc271413  xorps xmm6,xmm6
    // 0xc271416  mov [rbp-0x20],rdx
    // 0xc27141a  jmp short 0xC27144F
    L_0xc2713e0:;
    goto L_0xc27144f;

    // 0xc27141c..0xc271420: basic block 1
    // 0xc27141c  nop [rax]
    L_0xc27141c:;
    goto L_0xc271420;

    // 0xc271420..0xc271433: basic block 2  (SSO inline string copy)
    // 0xc271420  mov [rsi+0x10],r15
    // 0xc271424  mov qword ptr [rsi+0x18],0xF
    // 0xc27142c  movups xmm0,[r14]
    // 0xc271430  movups [rsi],xmm0
    L_0xc271420:;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = r15;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x18) = 0xF;
    *reinterpret_cast<std::uint64_t*>(rsi) = *reinterpret_cast<const std::uint64_t*>(r14);
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = *reinterpret_cast<const std::uint64_t*>(r14 + 8);
    goto L_0xc271433;

    // 0xc271433..0xc27144f: basic block 3  (payload copy + advance)
    // 0xc271433  movups xmm0,[rbx+0x20]
    // 0xc271437  movups xmm1,[rbx+0x2D]
    // 0xc27143b  movups [rsi+0x2D],xmm1
    // 0xc27143f  movups [rsi+0x20],xmm0
    // 0xc271443  add rsi,0x40
    // 0xc271447  mov [rbp-0x30],rsi
    // 0xc27144b  add rbx,0x40
    L_0xc271433:;
    {
        const std::uint64_t a = *reinterpret_cast<const std::uint64_t*>(rbx + 0x20);
        const std::uint64_t b = *reinterpret_cast<const std::uint64_t*>(rbx + 0x28);
        const std::uint64_t c = *reinterpret_cast<const std::uint64_t*>(rbx + 0x2d);
        const std::uint64_t d = *reinterpret_cast<const std::uint64_t*>(rbx + 0x35);
        *reinterpret_cast<std::uint64_t*>(rsi + 0x2d) = c;
        *reinterpret_cast<std::uint64_t*>(rsi + 0x35) = d;
        *reinterpret_cast<std::uint64_t*>(rsi + 0x20) = a;
        *reinterpret_cast<std::uint64_t*>(rsi + 0x28) = b;
    }
    rsi += 0x40;
    rbx += 0x40;
    goto L_0xc27144f;

    // 0xc27144f..0xc271458: basic block 4  (loop condition)
    // 0xc27144f  cmp rbx,rdx
    // 0xc271452  je 0xC271534
    L_0xc27144f:;
    if (rbx == rdx) goto L_0xc271534;
    goto L_0xc271458;

    // 0xc271458..0xc271469: basic block 5  (zero output string, pick source)
    // 0xc271458  movups [rsi+0x10],xmm6
    // 0xc27145c  movups [rsi],xmm6
    // 0xc27145f  cmp qword ptr [rbx+0x18],0x10
    // 0xc271464  mov r14,rbx
    // 0xc271467  jb short 0xC27146C
    L_0xc271458:;
    *reinterpret_cast<std::uint64_t*>(rsi) = xmm6;
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = xmm6;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = xmm6;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x18) = xmm6;
    r14 = rbx;
    if (*reinterpret_cast<const std::uint64_t*>(rbx + 0x18) < 0x10) goto L_0xc27146c;
    goto L_0xc271469;

    // 0xc271469..0xc27146c: basic block 6  (heap source pointer)
    // 0xc271469  mov r14,[rbx]
    L_0xc271469:;
    r14 = *reinterpret_cast<std::uint8_t**>(rbx);
    goto L_0xc27146c;

    // 0xc27146c..0xc271479: basic block 7  (size, sign check)
    // 0xc27146c  mov r15,[rbx+0x10]
    // 0xc271470  test r15,r15
    // 0xc271473  js 0xC271549
    L_0xc27146c:;
    r15 = *reinterpret_cast<const std::uint64_t*>(rbx + 0x10);
    if (static_cast<std::int64_t>(r15) < 0) goto L_0xc271549;
    goto L_0xc271479;

    // 0xc271479..0xc27147f: basic block 8  (SSO threshold)
    // 0xc271479  cmp r15,0xF
    // 0xc27147d  jbe short 0xC271420
    L_0xc271479:;
    if (r15 <= 0xF) goto L_0xc271420;
    goto L_0xc27147f;

    // 0xc27147f..0xc2714aa: basic block 9  (capacity + allocator global read)
    // 0xc27147f  mov rdx,r15
    // 0xc271482  or rdx,0xF
    // 0xc271486  cmp rdx,0x17
    // 0xc27148a  mov edi,0x16
    // 0xc27148f  cmovae rdi,rdx
    // 0xc271493  mov rcx,[0x1233E1A8]
    // 0xc27149a  mov rax,[rcx]
    // 0xc27149d  mov rax,[rax+8]
    // 0xc2714a1  cmp rdx,0xFFF
    // 0xc2714a8  jb short 0xC2714E0
    L_0xc27147f:;
    cap = r15 | 0xF;
    rdi = (cap >= 0x17) ? cap : 0x16;
    rcx = native::gameData<std::uint64_t>(0x1233E1A8);
    rax = *reinterpret_cast<const std::uint64_t*>(rcx);
    rax = *reinterpret_cast<const std::uint64_t*>(rax + 8);
    if (cap < 0xFFF) goto L_0xc2714e0;
    goto L_0xc2714aa;

    // 0xc2714aa..0xc2714c0: basic block 10  (large allocation)
    // 0xc2714aa  lea r13,[rdi+0x28]
    // 0xc2714ae  mov rdx,r13
    // 0xc2714b1  call qword ptr [0xF99FFA0]
    // 0xc2714b7  nop
    // 0xc2714b8  mov r12,rax
    // 0xc2714bb  test rax,rax
    // 0xc2714be  je short 0xC27151B
    L_0xc2714aa:;
    r13 = rdi + 0x28;
    r12 = static_cast<std::uint8_t*>(std::malloc(r13));
    if (r12 == nullptr) goto L_0xc27151b;
    goto L_0xc2714c0;

    // 0xc2714c0..0xc2714d2: basic block 11  (align header)
    // 0xc2714c0  mov rax,r12
    // 0xc2714c3  add r12,0x27
    // 0xc2714c7  and r12,0xFFFFFFFFFFFFFFE0
    // 0xc2714cb  mov [r12-8],rax
    // 0xc2714d0  jmp short 0xC2714F6
    L_0xc2714c0:;
    {
        std::uint8_t* orig = r12;
        r12 = reinterpret_cast<std::uint8_t*>(
            (reinterpret_cast<std::uint64_t>(r12) + 0x27) & ~static_cast<std::uint64_t>(0x1F));
        *reinterpret_cast<std::uint64_t*>(r12 - 8) = reinterpret_cast<std::uint64_t>(orig);
    }
    goto L_0xc2714f6;

    // 0xc2714d2..0xc2714e0: basic block 12
    // 0xc2714d2  nop [rax+rax]
    L_0xc2714d2:;
    goto L_0xc2714e0;

    // 0xc2714e0..0xc2714f6: basic block 13  (small allocation)
    // 0xc2714e0  lea r13,[rdi+1]
    // 0xc2714e4  mov rdx,r13
    // 0xc2714e7  call qword ptr [0xF99FFA0]
    // 0xc2714ed  nop
    // 0xc2714ee  mov r12,rax
    // 0xc2714f1  test rax,rax
    // 0xc2714f4  je short 0xC271526
    L_0xc2714e0:;
    r13 = rdi + 1;
    r12 = static_cast<std::uint8_t*>(std::malloc(r13));
    if (r12 == nullptr) goto L_0xc271526;
    goto L_0xc2714f6;

    // 0xc2714f6..0xc27151b: basic block 14  (store header + memcpy body)
    // 0xc2714f6  mov [rsi],r12
    // 0xc2714f9  mov [rsi+0x10],r15
    // 0xc2714fd  mov [rsi+0x18],rdi
    // 0xc271501  inc r15
    // 0xc271504  mov rcx,r12
    // 0xc271507  mov rdx,r14
    // 0xc27150a  mov r8,r15
    // 0xc27150d  call 0xEEC6EC0
    // 0xc271512  mov rdx,[rbp-0x20]
    // 0xc271516  jmp 0xC271433
    L_0xc2714f6:;
    *reinterpret_cast<std::uint64_t*>(rsi) = reinterpret_cast<std::uint64_t>(r12);
    *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = r15;
    *reinterpret_cast<std::uint64_t*>(rsi + 0x18) = rdi;
    ++r15;
    std::memcpy(r12, r14, r15);
    goto L_0xc271433;

    // 0xc27151b..0xc271526: basic block 15  (large alloc failed)
    // 0xc27151b  mov rcx,r13
    // 0xc27151e  call 0x9BC830
    // 0xc271523  nop
    // 0xc271524  jmp short 0xC2714C0
    L_0xc27151b:;
    sub_9bc830(r13);
    goto L_0xc2714c0;

    // 0xc271526..0xc271534: basic block 16  (small alloc failed)
    // 0xc271526  mov rcx,r13
    // 0xc271529  call 0x9BC830
    // 0xc27152e  nop
    // 0xc27152f  xor r12d,r12d
    // 0xc271532  jmp short 0xC2714F6
    L_0xc271526:;
    sub_9bc830(r13);
    r12 = nullptr;
    goto L_0xc2714f6;

    // 0xc271534..0xc271549: basic block 17  (epilogue)
    // 0xc271534  movaps xmm6,[rbp-0x10]
    // 0xc271538  add rsp,0x68
    // 0xc27153c  pop rbx
    // 0xc27153d  pop rdi
    // 0xc27153e  pop rsi
    // 0xc27153f  pop r12
    // 0xc271541  pop r13
    // 0xc271543  pop r14
    // 0xc271545  pop r15
    // 0xc271547  pop rbp
    // 0xc271548  ret
    L_0xc271534:;
    return;

    // 0xc271549..0xc271550: basic block 18  (length_error throw, no return)
    // 0xc271549  call 0x75720
    // 0xc27154e  nop
    // 0xc27154f  int3
    L_0xc271549:;
    sub_75720(static_cast<void*>(begin));
}

} // namespace native::helpers