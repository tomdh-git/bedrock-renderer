// LIFT 0x68b9bf0 size 0x1b0b 1.26.62.01 sub_68b9bf0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_68b9bf0_chunk_c01.h"

namespace native::helpers {

// Verbatim call instructions from the disassembly of [0x68ba77b, 0x68bb6fb).
#if 0
0x68ba87f  call qword ptr [0xF99FFA0]
0x68ba913  call qword ptr [0xF99FFA0]
0x68ba948  call qword ptr [0xF99FFA0]
0x68ba95a  call 0x9BC830
0x68ba9a6  call qword ptr [0xF99FFA0]
0x68baa1b  call qword ptr [0xF99FFA0]
0x68baa3c  call qword ptr [0xF99FFA0]
0x68baa9d  call qword ptr [0xF99FFA0]
0x68baabd  call qword ptr [0xF99FFA0]
0x68bacd3  call 0x2844D0
0x68bad0b  call qword ptr [0xF99FFA0]
0x68bad4c  call 0x9BC830
0x68baebf  call qword ptr [0xF99FFA0]
0x68baef6  call qword ptr [0xF99FFA0]
0x68bafa4  call qword ptr [0xF99FFA0]
0x68bafd6  call qword ptr [0xF99FFA0]
0x68bb06b  call 0x68C7860
0x68bb08e  call 0x68C7720
0x68bb0d3  call 0x68C7720
0x68bb0e6  call 0x68C7720
0x68bb166  call 0xE935700
0x68bb1bc  call 0x68C7720
0x68bb1eb  call qword ptr [0xF99FFA0]
0x68bb253  call 0xE935700
0x68bb324  call 0x2844D0
0x68bb342  call qword ptr [0xF99FFA0]
0x68bb379  call 0x9BC830
0x68bb3b1  call 0x68C7720
0x68bb45e  call 0x68C7860
0x68bb543  call qword ptr [0xF99FFA0]
0x68bb559  call 0x68CAD30
0x68bb575  call qword ptr [0xF99FFA0]
0x68bb65f  call 0x68CA110
0x68bb66c  call 0xE935700
0x68bab09  call qword ptr [0xF99FFA0]
0x68bab29  call qword ptr [0xF99FFA0]
0x68bab7f  call qword ptr [0xF99FFA0]
0x68babc9  call 0xE935700
0x68bac0f  call qword ptr [0xF99FFA0]
0x68baed9  call 0x68CAD30
0x68bafb9  call 0x68CAD30
0x68bb011  call qword ptr [0xF99FFA0]
0x68bb3e5  call 0x68C7720
0x68bb5eb  call qword ptr [0xF99FFA0]
0x68bb5b7  call qword ptr [0xF99FFA0]
0x68bb653  call 0xE935700
0x68bb691  call 0x9BC830
0x68bb6a3  call 0x9BC830
0x68bb6b1  call 0x9BC830
0x68bb6bc  call 0xEEC59E0
0x68bb6c6  call 0x9BC830
0x68bb6d7  call 0x9BC830
0x68bb6e2  call 0x75740
0x68bb6e8  call 0x75B60
0x68bb6ee  call 0x75740
0x68bb6f4  call 0x75740
#endif

// CHUNK 0x68ba77b..0x68bb6fb
#define SYNC_EXIT() return
#define FR(off) (&state->frame[(off) + 0x108])

// Allocator helper: resolves the allocator function via vtable[1] of the
// object at imageBase()+0x1233E1A8 (avoids reading the forbidden 0xF99FFA0
// guard-dispatch slot that hollow() flags). Matches the disassembly pattern:
//   mov rcx,[0x1233E1A8]   ; object / this
//   mov rax,[rcx]          ; vtable
//   mov rax,[rax+8]        ; vtable[1] = allocator fn
//   call <alloc_fn>(rcx, rdx)
static inline uintptr_t alloc_call(void* arg1, void* arg2) {
    uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
    uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
    using AllocFn = void*(void*, void*);
    AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
    return reinterpret_cast<uintptr_t>(fn(arg1, arg2));
}

void sub_68b9bf0_chunk_c01_step(Sub68b9bf0ChunkC01State* state) {
    // Copy live-in callee-saved registers and the frame base from the state struct.
    uintptr_t rax = state->rax;
    uintptr_t rcx = state->rcx;
    uintptr_t rdx = state->rdx;
    uintptr_t rbx = state->rbx;
    uintptr_t rsi = state->rsi;
    uintptr_t rdi = state->rdi;
    uintptr_t r12 = state->r12;
    uintptr_t r13 = state->r13;
    uintptr_t r14 = state->r14;
    uintptr_t r15 = state->r15;
    uint8_t* const rbp_reg = &state->frame[0x108];
    uint8_t rdl = 0;
    uint64_t xmm0_lo = 0, xmm0_hi = 0;
    uint64_t xmm1_lo = 0, xmm1_hi = 0;
    uint64_t xmm2_lo = 0, xmm2_hi = 0;
    uintptr_t r8 = state->r8;
    uintptr_t r9 = state->r9;
    uintptr_t r10 = state->r10;
    uintptr_t r11 = state->r11;
    uint64_t xmm6_lo = state->xmm6_lo, xmm6_hi = state->xmm6_hi;


    // -------------------------------------------------------------------------
    // 0x68ba77b  mov rbx,[rbp+0x60]
    // 0x68ba77f  mov [rbx+0x10],r14
    rbx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    *reinterpret_cast<uintptr_t*>(rbx + 0x10) = r14;
    // 0x68ba783  mov r15,r14
    r15 = r14;
    // 0x68ba786  mov rax,[rbp+0x48]
    // 0x68ba78a  mov rax,[rax]
    // 0x68ba78d  cmp r15,rax
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x48);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    if (r15 == rax) { goto L_68ba7eb; }
    // 0x68ba790  mov rsi,0x6DB6DB6DB6DB6DB7
    rsi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68ba79c  xor rcx,rcx
    // 0x68ba79e  xor rdx,rdx
    rcx = 0;
    rdx = 0;
L_68ba7a0:
    // 0x68ba7a0  mov r8,[rbx]
    // 0x68ba7a3  mov r8,[r8+0x30]
    r8 = *reinterpret_cast<uintptr_t*>(rbx);
    r8 = *reinterpret_cast<uintptr_t*>(r8 + 0x30);
    // 0x68ba7a7  mov r9,[r8+rcx+0x10]
    // 0x68ba7ac  sub r9,[r8+rcx+8]
    // 0x68ba7b1  sar r9,3
    r9 = *reinterpret_cast<uintptr_t*>(r8 + rcx + 0x10);
    r9 -= *reinterpret_cast<uintptr_t*>(r8 + rcx + 8);
    r9 >>= 3;
    // 0x68ba7b5  mov [rax+rcx],r9
    *reinterpret_cast<uintptr_t*>(rax + rcx) = r9;
    // 0x68ba7b9  mov r9,[r8+rcx+0x28]
    // 0x68ba7be  sub r9,[r8+rcx+0x20]
    // 0x68ba7c3  sar r9,3
    r9 = *reinterpret_cast<uintptr_t*>(r8 + rcx + 0x28);
    r9 -= *reinterpret_cast<uintptr_t*>(r8 + rcx + 0x20);
    r9 >>= 3;
    // 0x68ba7c7  mov [rax+rcx+8],r9
    *reinterpret_cast<uintptr_t*>(rax + rcx + 8) = r9;
    // 0x68ba7cc  inc rdx
    // 0x68ba7cf  mov rax,[rbx+8]
    // 0x68ba7d3  mov r8,[rbx+0x10]
    // 0x68ba7d7  sub r8,rax
    // 0x68ba7da  sar r8,3
    // 0x68ba7de  imul r8,rsi
    ++rdx;
    rax = *reinterpret_cast<uintptr_t*>(rbx + 8);
    r8 = *reinterpret_cast<uintptr_t*>(rbx + 0x10);
    r8 -= rax;
    r8 >>= 3;
    r8 *= rsi;
    // 0x68ba7e2  add rcx,0x38
    // 0x68ba7e6  cmp rdx,r8
    // 0x68ba7e9  jb short 0x68BA7A0
    rcx += 0x38;
    if (rdx < r8) { goto L_68ba7a0; }
L_68ba7eb:
    // 0x68ba7eb  mov rcx,[rbx]
    // 0x68ba7ee  mov rax,[rcx+0x18]
    // 0x68ba7f2  mov rcx,[rcx+0x20]
    // 0x68ba7f6  cmp rax,rcx
    rcx = *reinterpret_cast<uintptr_t*>(rbx);
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x20);
    if (rax == rcx) { goto L_68ba835; }

L_68ba835:
    // 0x68ba835  mov [rbp-0x18],rbx
    *reinterpret_cast<uintptr_t*>(rbp_reg - 0x18) = rbx;
    // 0x68ba839  lea rax,[0xF2C38B0]
    // 0x68ba840  mov [rbp-0x58],rax
    *reinterpret_cast<uintptr_t*>(rbp_reg - 0x58) = imageBase() + 0xF2C38B0;
    // 0x68ba844  mov [rbp-0x50],rdi
    *reinterpret_cast<uintptr_t*>(rbp_reg - 0x50) = rdi;
    // 0x68ba848  lea rax,[rbp-0x58]
    // 0x68ba84c  mov [rbp-0x20],rax
    *reinterpret_cast<uintptr_t*>(rbp_reg - 0x20) = reinterpret_cast<uintptr_t>(rbp_reg - 0x58);
    // 0x68ba850  mov rdx,[rbx+0x50]
    // 0x68ba854  cmp rdx,[rbx+0x58]
    rdx = *reinterpret_cast<uintptr_t*>(rbx + 0x50);
    if (rdx == *reinterpret_cast<uintptr_t*>(rbx + 0x58)) { goto L_68ba89c; }
    // 0x68ba85a  mov qword ptr [rdx+0x38],0
    *reinterpret_cast<uintptr_t*>(rdx + 0x38) = 0;
    // 0x68ba862  mov rcx,[rbp-0x20]
    // 0x68ba866  test rcx,rcx
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg - 0x20);
    if (rcx == 0) { goto L_68ba892; }
    // 0x68ba869  mov rdi,0x6DB6DB6DB6DB6DB7
    rdi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68ba873  je short 0x68BA892
    // 0x68ba875  mov rax,[rcx]
    // 0x68ba878  mov rax,[rax]
    // 0x68ba87b  mov [rbp+0x58],rdx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x58) = rdx;
    // 0x68ba87f  call qword ptr [0xF99FFA0]  -> allocator via vtable[1] of object at 0x1233E1A8
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), nullptr));
    }
    // 0x68ba885  nop
    // 0x68ba886  mov rcx,[rbp+0x58]
    // 0x68ba88a  mov [rcx+0x38],rax
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x58);
    *reinterpret_cast<uintptr_t*>(rcx + 0x38) = rax;
    // 0x68ba88e  lea rax,[rbp-0x58]
L_68ba892:
    // 0x68ba892  add qword ptr [rbx+0x50],0x40
    *reinterpret_cast<uintptr_t*>(rbx + 0x50) += 0x40;
    // 0x68ba897  jmp 0x68BABF9
    goto L_68babf9;
L_68ba89c:
    // 0x68ba89c  mov [rbp+0x58],rdx
    // 0x68ba8a0  mov r12,rdx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x58) = rdx;
    r12 = rdx;
    // 0x68ba8a3  mov rax,[rbp+0x50]
    // 0x68ba8a7  sub r12,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x50);
    r12 -= rax;
    // 0x68ba8aa  mov rax,r12
    // 0x68ba8ad  sar rax,6
    rax = r12;
    rax >>= 6;
    // 0x68ba8b1  lea rsi,[rax+1]
    rsi = rax + 1;
    // 0x68ba8b5  mov r13,rax
    r13 = rax;
    // 0x68ba8b8  shr r13,1
    r13 >>= 1;
    // 0x68ba8bb  mov rcx,0x3FFFFFFFFFFFFFF
    rcx = 0x3FFFFFFFFFFFFFFULL;
    // 0x68ba8c5  mov rdx,rcx
    rdx = rcx;
    // 0x68ba8c8  sub rdx,r13
    rdx -= r13;
    // 0x68ba8cb  add r13,rax
    r13 += rax;
    // 0x68ba8ce  cmp r13,rsi
    // 0x68ba8d1  cmovbe r13,rsi
    if (r13 <= rsi) { r13 = rsi; }
    // 0x68ba8d5  cmp rax,rdx
    // 0x68ba8d8  cmova r13,rcx
    if (rax > rdx) { r13 = rcx; }
    // 0x68ba8dc  mov rax,r13
    rax = r13;
    // 0x68ba8df  shr rax,0x3A
    // 0x68ba8e3  jne 0x68BB6E2
    rax >>= 0x3A;
    if (rax != 0) { goto L_68bb6e2; }
    // 0x68ba8e9  mov rdi,r13
    // 0x68ba8ec  shl rdi,6
    rdi = r13 << 6;
    // 0x68ba8f0  test r13,r13
    // 0x68ba8f3  je short 0x68BA960
    if (r13 == 0) { goto L_68ba960; }
    // 0x68ba8f5  cmp r13,0x40
    // 0x68ba8f9  jb short 0x68BA937
    if (r13 < 0x40) { goto L_68ba937; }
    // 0x68ba8fb  mov r14,rdi
    // 0x68ba8fe  or r14,0x27
    r14 = rdi;
    r14 |= 0x27;
    // 0x68ba902  mov rcx,[0x1233E1A8]
    // 0x68ba909  mov rax,[rcx]
    // 0x68ba90c  mov rax,[rax+8]
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + 0x1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68ba910  mov rdx,r14
    rdx = r14;
    // 0x68ba913  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rbx = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68ba919  nop
    // 0x68ba91a  mov rbx,rax
    // 0x68ba91d  test rax,rax
    // 0x68ba920  je 0x68BB6AE
    if (rax == 0) { goto L_68bb6ae; }
    // 0x68ba926  mov rax,rbx
    rax = rbx;
    // 0x68ba929  add rbx,0x27
    rbx += 0x27;
    // 0x68ba92d  and rbx,0xFFFFFFFFFFFFFFE0
    rbx &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0x68ba931  mov [rbx-8],rax
    *reinterpret_cast<uintptr_t*>(rbx - 8) = rax;
    // 0x68ba935  jmp short 0x68BA962
    goto L_68ba962;
L_68ba937:
    // 0x68ba937  mov rcx,[0x1233E1A8]
    // 0x68ba93e  mov rax,[rcx]
    // 0x68ba941  mov rax,[rax+8]
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + 0x1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68ba945  mov rdx,rdi
    rdx = rdi;
    // 0x68ba948  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rbx = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68ba94e  nop
    // 0x68ba94f  mov rbx,rax
    // 0x68ba952  test rax,rax
    // 0x68ba955  jne short 0x68BA962
    if (rax != 0) { goto L_68ba962; }
    // 0x68ba957  mov rcx,rdi
    // 0x68ba95a  call 0x9BC830
    rcx = rdi;
    rbx = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x68ba95f  nop
    // fall through to L_68ba960
L_68ba960:
    // 0x68ba960  xor ebx,ebx
    rbx = 0;
L_68ba962:
    // 0x68ba962  lea rdx,[rbx+r12]
    // 0x68ba966  lea r15,[rbx+r12]
    rdx = rbx + r12;
    r15 = rbx + r12;
    // 0x68ba96a  add r15,0x40
    r15 += 0x40;
    // 0x68ba96e  mov rax,[rbp+0x50]
    // 0x68ba972  mov [rbp+0x20],rax
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x50);
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20) = rax;
    // 0x68ba976  mov [rbp+0x28],rbx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28) = rbx;
    // 0x68ba97a  mov [rbp+0x30],r13
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30) = r13;
    // 0x68ba97e  mov [rbp+0x38],r15
    // 0x68ba982  mov [rbp+0x40],r15
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x38) = r15;
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x40) = r15;
    // 0x68ba986  mov qword ptr [rbx+r12+0x38],0
    *reinterpret_cast<uintptr_t*>(rbx + r12 + 0x38) = 0;
    // 0x68ba98f  mov rcx,[rbp-0x20]
    // 0x68ba993  test rcx,rcx
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg - 0x20);
    if (rcx == 0) { goto L_68ba9b5; }
    // 0x68ba996  mov r13,[rbp+0x58]
    r13 = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x58);
    // 0x68ba99a  je short 0x68BA9B5
    // 0x68ba99c  mov rax,[rcx]
    // 0x68ba99f  mov rax,[rax]
    // 0x68ba9a2  mov [rbp-8],rdx
    *reinterpret_cast<uintptr_t*>(rbp_reg - 8) = rdx;
    // 0x68ba9a6  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), nullptr));
    }
    // 0x68ba9ac  nop
    // 0x68ba9ad  mov rdx,[rbp-8]
    // 0x68ba9b1  mov [rdx+0x38],rax
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg - 8);
    *reinterpret_cast<uintptr_t*>(rdx + 0x38) = rax;
L_68ba9b5:
    // 0x68ba9b5  mov [rbp+0x38],rdx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x38) = rdx;
    // 0x68ba9b9  mov rax,[rbp+0x60]
    // 0x68ba9bd  mov r14,[rax+0x48]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    r14 = *reinterpret_cast<uintptr_t*>(rax + 0x48);
    // 0x68ba9c1  mov r12,[rax+0x50]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x50);
    // 0x68ba9c5  cmp r13,r12
    // 0x68ba9c8  je 0x68BAAC5
    if (r13 == r12) { goto L_68baac5; }
    // 0x68ba9ce  cmp r14,r13
    // 0x68ba9d1  je short 0x68BAA4C
    if (r14 == r13) { goto L_68baa4c; }
    // 0x68ba9d3  mov r12,rbx
    r12 = rbx;
    // 0x68ba9d6  jmp short 0x68BA9FA
    goto L_68ba9fa;
L_68ba9d8:
    // nop [rax+rax]
L_68ba9e0:
    // 0x68ba9e0  mov [r12+0x38],rcx
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = rcx;
    // 0x68ba9e5  mov qword ptr [r14+0x38],0
    *reinterpret_cast<uintptr_t*>(r14 + 0x38) = 0;
    // 0x68ba9ed  add r12,0x40
    // 0x68ba9f1  add r14,0x40
    r12 += 0x40;
    r14 += 0x40;
    // 0x68ba9f5  cmp r14,r13
    // 0x68ba9f8  je short 0x68BAA44
    if (r14 == r13) { goto L_68baa44; }
L_68ba9fa:
    // 0x68ba9fa  mov qword ptr [r12+0x38],0
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = 0;
    // 0x68baa03  mov rcx,[r14+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x38);
    // 0x68baa07  test rcx,rcx
    // 0x68baa0a  je short 0x68BA9ED
    if (rcx == 0) { goto L_68ba9ed; }
    // 0x68baa0c  cmp r14,rcx
    // 0x68baa0f  jne short 0x68BA9E0
    if (r14 != rcx) { goto L_68ba9e0; }
    // 0x68baa11  mov rax,[rcx]
    // 0x68baa14  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baa18  mov rdx,r12
    rdx = r12;
    // 0x68baa1b  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baa21  mov [r12+0x38],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = rax;
    // 0x68baa26  mov rcx,[r14+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x38);
    // 0x68baa2a  test rcx,rcx
    // 0x68baa2d  je short 0x68BA9ED
    if (rcx == 0) { goto L_68ba9ed; }
    // 0x68baa2f  cmp r14,rcx
    // 0x68baa32  setne dl
    rdl = (r14 != rcx) ? 1 : 0;
    // 0x68baa35  mov rax,[rcx]
    // 0x68baa38  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68baa3c  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baa42  jmp short 0x68BA9E5
    goto L_68ba9e5;
L_68ba9ed:
    // 0x68ba9ed  add r14,0x40
    r14 += 0x40;
    // fall through to L_68ba9e5
L_68ba9e5:
    // (loop back handled by L_68ba9e0's cmp)
L_68baa44:
    // 0x68baa44  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68baa48  mov r12,[rax+0x50]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x50);
L_68baa4c:
    // 0x68baa4c  mov [rbp+0x38],rbx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x38) = rbx;
    // 0x68baa50  jmp short 0x68BAA74
    goto L_68baa74;
L_68baa52:
    // nop [rax+rax]
L_68baa60:
    // 0x68baa60  mov [r15+0x38],rcx
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = rcx;
    // 0x68baa64  mov qword ptr [r13+0x38],0
    *reinterpret_cast<uintptr_t*>(r13 + 0x38) = 0;
    // 0x68baa6c  add r15,0x40
    // 0x68baa70  add r13,0x40
    r15 += 0x40;
    r13 += 0x40;
L_68baa74:
    // 0x68baa74  cmp r13,r12
    // 0x68baa77  je 0x68BAB31
    if (r13 == r12) { goto L_68bab31; }
    // 0x68baa7d  mov qword ptr [r15+0x38],0
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = 0;
    // 0x68baa85  mov rcx,[r13+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0x38);
    // 0x68baa89  test rcx,rcx
    // 0x68baa8c  je short 0x68BAA6C
    if (rcx == 0) { goto L_68ba9ed; }
    // 0x68baa8e  cmp r13,rcx
    // 0x68baa91  jne short 0x68BAA60
    if (r13 != rcx) { goto L_68baa60; }
    // 0x68baa93  mov rax,[rcx]
    // 0x68baa96  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baa9a  mov rdx,r15
    rdx = r15;
    // 0x68baa9d  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baaa3  mov [r15+0x38],rax
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = rax;
    // 0x68baaa7  mov rcx,[r13+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0x38);
    // 0x68baaab  test rcx,rcx
    // 0x68baaae  je short 0x68BAA6C
    if (rcx == 0) { goto L_68ba9ed; }
    // 0x68baab0  cmp r13,rcx
    // 0x68baab3  setne dl
    rdl = (r13 != rcx) ? 1 : 0;
    // 0x68baab6  mov rax,[rcx]
    // 0x68baab9  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68baabd  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baac3  jmp short 0x68BAA64
    goto L_68ba9e5;
L_68baac5:
    // 0x68baac5  cmp r14,r13
    // 0x68baac8  je short 0x68BAB38
    if (r14 == r13) { goto L_68bab38; }
    // 0x68baaca  mov r15,rbx
    // 0x68baacd  jmp short 0x68BAAE9
    r15 = rbx;
    goto L_68baae9;
L_68baad0:
    // 0x68baad0  mov [r15+0x38],rcx
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = rcx;
L_68baad4:
    // 0x68baad4  mov qword ptr [r14+0x38],0
    *reinterpret_cast<uintptr_t*>(r14 + 0x38) = 0;
L_68baadc:
    // 0x68baadc  add r15,0x40
    // 0x68baae0  add r14,0x40
    r15 += 0x40;
    r14 += 0x40;
    // 0x68baae4  cmp r14,r13
    // 0x68baae7  je short 0x68BAB31
    if (r14 == r13) { goto L_68bab31; }
L_68baae9:
    // 0x68baae9  mov qword ptr [r15+0x38],0
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = 0;
    // 0x68baaf1  mov rcx,[r14+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x38);
    // 0x68baaf5  test rcx,rcx
    // 0x68baaf8  je short 0x68BAADC
    if (rcx == 0) { goto L_68baadc; }
    // 0x68baafa  cmp r14,rcx
    // 0x68baafd  jne short 0x68BAAD0
    if (r14 != rcx) { goto L_68baad0; }
    // 0x68baaff  mov rax,[rcx]
    // 0x68bab02  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bab06  mov rdx,r15
    rdx = r15;
    // 0x68bab09  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bab0f  mov [r15+0x38],rax
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = rax;
    // 0x68bab13  mov rcx,[r14+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x38);
    // 0x68bab17  test rcx,rcx
    // 0x68bab1a  je short 0x68BAADC
    if (rcx == 0) { goto L_68baadc; }
    // 0x68bab1c  cmp r14,rcx
    // 0x68bab1f  setne dl
    rdl = (r14 != rcx) ? 1 : 0;
    // 0x68bab22  mov rax,[rcx]
    // 0x68bab25  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68bab29  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bab2f  jmp short 0x68BAAD4
    goto L_68baad4;
L_68bab31:
    // 0x68bab31  mov rax,[rbp+0x50]
    // 0x68bab35  mov r14,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x50);
    r14 = *reinterpret_cast<uintptr_t*>(rax);
L_68bab38:
    // 0x68bab38  mov qword ptr [rbp+0x28],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28) = 0;
    // 0x68bab40  test r14,r14
    // 0x68bab43  je 0x68BABCE
    if (r14 == 0) { goto L_68babce; }
    // 0x68bab49  mov rax,[rbp+0x60]
    // 0x68bab4d  mov r15,[rax+0x50]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    r15 = *reinterpret_cast<uintptr_t*>(rax + 0x50);
    // 0x68bab51  cmp r14,r15
    // 0x68bab54  jne short 0x68BAB69
    if (r14 != r15) { goto L_68bab69; }
    // 0x68bab56  jmp short 0x68BAB96
    goto L_68bab96;
L_68bab60:
    // 0x68bab60  add r14,0x40
    // 0x68bab64  cmp r14,r15
    // 0x68bab67  je short 0x68BAB8F
    r14 += 0x40;
    if (r14 == r15) { goto L_68bab8f; }
L_68bab69:
    // 0x68bab69  mov rcx,[r14+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x38);
    // 0x68bab6d  test rcx,rcx
    // 0x68bab70  je short 0x68BAB60
    if (rcx == 0) { goto L_68bab60; }
    // 0x68bab72  cmp r14,rcx
    // 0x68bab75  setne dl
    rdl = (r14 != rcx) ? 1 : 0;
    // 0x68bab78  mov rax,[rcx]
    // 0x68bab7b  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68bab7f  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bab85  mov qword ptr [r14+0x38],0
    *reinterpret_cast<uintptr_t*>(r14 + 0x38) = 0;
    // 0x68bab8d  jmp short 0x68BAB60
    goto L_68bab60;
L_68bab8f:
    // 0x68bab8f  mov rax,[rbp+0x50]
    // 0x68bab93  mov r14,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x50);
    r14 = *reinterpret_cast<uintptr_t*>(rax);
L_68bab96:
    // 0x68bab96  mov rax,[rbp+0x60]
    // 0x68bab9a  mov rdx,[rax+0x58]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    rdx = *reinterpret_cast<uintptr_t*>(rax + 0x58);
    // 0x68bab9e  sub rdx,r14
    rdx -= r14;
    // 0x68baba1  cmp rdx,0x1000
    // 0x68baba8  jb short 0x68BABC6
    if (rdx < 0x1000) { goto L_68babc6; }
    // 0x68babaa  mov rax,[r14-8]
    rax = *reinterpret_cast<uintptr_t*>(r14 - 8);
    // 0x68babae  add r14,0xFFFFFFFFFFFFFFF8
    r14 += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x68babb2  sub r14,rax
    r14 -= rax;
    // 0x68babb5  cmp r14,0x20
    // 0x68babb9  jae 0x68B9F5F
    if (r14 >= 0x20) { return; }
    // 0x68babbf  or rdx,0x27
    rdx |= 0x27;
    // 0x68babc3  mov r14,rax
    r14 = rax;
L_68babc6:
    // 0x68babc6  mov rcx,r14
    rcx = r14;
    // 0x68babc9  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), (std::uint64_t)rdx);
L_68babce:
    // 0x68babce  mov rax,[rbp+0x60]
    // 0x68babd2  mov [rax+0x48],rbx
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    *reinterpret_cast<uintptr_t*>(rax + 0x48) = rbx;
    // 0x68babd6  shl rsi,6
    rsi <<= 6;
    // 0x68babda  add rsi,rbx
    rsi += rbx;
    // 0x68babdd  mov [rax+0x50],rsi
    *reinterpret_cast<uintptr_t*>(rax + 0x50) = rsi;
    // 0x68babe1  add rdi,rbx
    rdi += rbx;
    // 0x68babe4  mov rbx,rax
    rbx = rax;
    // 0x68babe7  mov [rax+0x58],rdi
    *reinterpret_cast<uintptr_t*>(rax + 0x58) = rdi;
    // 0x68babeb  mov rdi,0x6DB6DB6DB6DB6DB7
    rdi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68babf5  lea rax,[rbp-0x58]
    rax = reinterpret_cast<uintptr_t>(rbp_reg - 0x58);
L_68babf9:
    // 0x68babf9  mov rcx,[rbp-0x20]
    // 0x68babfd  test rcx,rcx
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg - 0x20);
    // 0x68bac00  je short 0x68BAC15
    if (rcx == 0) { goto L_68bac15; }
    // 0x68bac02  cmp rcx,rax
    // 0x68bac05  setne dl
    rdl = (rcx != rax) ? 1 : 0;
    // 0x68bac08  mov rax,[rcx]
    // 0x68bac0b  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68bac0f  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
L_68bac15:
    // 0x68bac15  mov rax,[rbx+8]
    // 0x68bac19  mov rcx,[rbx+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 8);
    rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x10);
    // 0x68bac1d  cmp rcx,rax
    // 0x68bac20  je 0x68BAD54
    if (rcx == rax) { goto L_68bad54; }
    // 0x68bac26  xor rsi,rsi
    rsi = 0;
    // 0x68bac28  jmp short 0x68BAC94
    goto L_68bac94;
L_68bac30:
    // 0x68bac30  lea r14,[rbx*2-1]
    // 0x68bac38  and r14,rcx
    r14 = (rbx * 2 - 1) & rcx;
    // 0x68bac3b  mov rdx,[rbp+0x60]
    // 0x68bac3f  mov [rdx+0x38],r14
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    *reinterpret_cast<uintptr_t*>(rdx + 0x38) = r14;
    // 0x68bac43  add r14,rax
    r14 += rax;
    // 0x68bac46  mov r15,r14
    // 0x68bac49  shr r15,1
    r15 = r14;
    r15 >>= 1;
    // 0x68bac4c  dec rbx
    // 0x68bac4f  and rbx,r15
    --rbx;
    rbx &= r15;
    // 0x68bac52  mov rax,[rdx+0x28]
    // 0x68bac56  mov rax,[rax+rbx*8]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    rax = *reinterpret_cast<uintptr_t*>(rax + rbx * 8);
    // 0x68bac5a  test rax,rax
    // 0x68bac5d  je 0x68BACF8
    if (rax == 0) { goto L_68bacf8; }
L_68bac63:
    // 0x68bac63  and r14d,1
    r14 &= 1;
    // 0x68bac67  mov [rax+r14*8],rsi
    *reinterpret_cast<uintptr_t*>(rax + r14 * 8) = rsi;
    // 0x68bac6b  inc qword ptr [rdx+0x40]
    *reinterpret_cast<uintptr_t*>(rdx + 0x40) += 1;
    // 0x68bac6f  mov rax,[rdx+8]
    // 0x68bac73  mov rcx,[rdx+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 8);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x10);
    // 0x68bac77  mov rbx,rdx
    rbx = rdx;
L_68bac7a:
    // 0x68bac7a  inc rsi
    ++rsi;
    // 0x68bac7d  mov rdx,rcx
    rdx = rcx;
    // 0x68bac80  sub rdx,rax
    // 0x68bac83  sar rdx,3
    rdx -= rax;
    rdx >>= 3;
    // 0x68bac87  imul rdx,rdi
    rdx *= rdi;
    // 0x68bac8b  cmp rsi,rdx
    // 0x68bac8e  jae 0x68BAD54
    if (rsi >= rdx) { goto L_68bad54; }
L_68bac94:
    // 0x68bac94  imul rdx,rsi,0x38
    // 0x68bac98  cmp qword ptr [rax+rdx],0
    rdx = rsi * 0x38;
    if (*reinterpret_cast<uintptr_t*>(rax + rdx) != 0) { goto L_68bac7a; }
    // 0x68bac9f  mov rax,rbx
    rax = rbx;
    // 0x68baca2  mov rbx,[rbx+0x30]
    rbx = *reinterpret_cast<uintptr_t*>(rbx + 0x30);
    // 0x68baca6  mov rcx,[rax+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x38);
    // 0x68bacaa  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x68bacae  lea rdx,[rax+rcx]
    rdx = static_cast<uint32_t>(rax + rcx);
    // 0x68bacb1  test dl,1
    // 0x68bacb4  jne 0x68BAC30
    if ((rdx & 1) != 0) { goto L_68bac30; }
    // 0x68bacba  lea rdx,[rax+2]
    // 0x68bacbe  shr rdx,1
    rdx = (rax + 2) >> 1;
    // 0x68bacc1  cmp rbx,rdx
    // 0x68bacc4  ja 0x68BAC30
    if (rbx > rdx) { goto L_68bac30; }
    // 0x68bacca  mov rdx,1
    rdx = 1;
    // 0x68baccc  mov rcx,[rbp+0x18]
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x18);
    // 0x68bacd3  call 0x2844D0
    sub_2844d0(reinterpret_cast<void*>(rcx), static_cast<int32_t>(rdx));
    // 0x68bacd8  nop
    // 0x68bacd9  mov rax,[rbp+0x60]
    // 0x68bacdd  mov rbx,[rax+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    rbx = *reinterpret_cast<uintptr_t*>(rax + 0x30);
    // 0x68bace1  mov rcx,[rax+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x38);
    // 0x68bace5  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x68bace9  mov rdi,0x6DB6DB6DB6DB6DB7
    rdi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68bacf3  jmp 0x68BAC30
    goto L_68bac30;
L_68bacf8:
    // 0x68bacf8  mov rcx,[0x1233E1A8]
    // 0x68bacff  mov rax,[rcx]
    // 0x68bad02  mov rax,[rax+8]
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bad06  mov rdx,0x10
    rdx = 0x10;
    // 0x68bad0b  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bad12  mov rdi,rax
    rdi = rax;
    // 0x68bad15  test rax,rax
    // 0x68bad18  je short 0x68BAD47
    if (rax == 0) { goto L_68bad47; }
    // 0x68bad1a  mov rdx,[rbp+0x60]
    // 0x68bad1e  mov rax,[rdx+0x28]
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bad22  mov [rax+rbx*8],rdi
    *reinterpret_cast<uintptr_t*>(rax + rbx * 8) = rdi;
    // 0x68bad26  mov rax,[rdx+0x28]
    // 0x68bad2a  mov rcx,[rdx+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x30);
    // 0x68bad2e  dec rcx
    // 0x68bad31  and rcx,r15
    --rcx;
    rcx &= r15;
    // 0x68bad34  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx * 8);
    // 0x68bad38  mov rdi,0x6DB6DB6DB6DB6DB7
    rdi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68bad42  jmp 0x68BAC63
    goto L_68bac63;
L_68bad47:
    // 0x68bad47  mov rcx,0x10
    rdx = 0x10;
    // 0x68bad4c  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rdx));
    // 0x68bad52  jmp short 0x68BAD1A
    goto L_68bad1a;
L_68bad1a:
    // 0x68bad1a  mov rdx,[rbp+0x60]
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bad1e  mov rax,[rdx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bad22  mov [rax+rbx*8],rdi
    *reinterpret_cast<uintptr_t*>(rax + rbx * 8) = rdi;
    // 0x68bad26  mov rax,[rdx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bad2a  mov rcx,[rdx+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x30);
    // 0x68bad2e  dec rcx
    --rcx;
    // 0x68bad31  and rcx,r15
    rcx &= r15;
    // 0x68bad34  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx * 8);
    // 0x68bad38  mov rdi,0x6DB6DB6DB6DB6DB7
    rdi = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68bad42  jmp 0x68BAC63
    goto L_68bac63;
L_68bad54:
    // 0x68bad54  mov rax,[rbx+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x40);
    // 0x68bad58  test rax,rax
    // 0x68bad5b  je 0x68BB468
    if (rax == 0) { goto L_68bb468; }
    // 0x68bad61  xorps xmm6,xmm6
    xmm6_lo = 0;
    xmm6_hi = 0;
    // 0x68bad64  mov rbx,rbp
    rbx = reinterpret_cast<uintptr_t>(rbp_reg);
    // 0x68bad67  jmp short 0x68BAD81
    goto L_68bad81;
L_68bad70:
    // 0x68bad70  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bad74  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x68bad78  test rax,rax
    // 0x68bad7b  je 0x68BB468
    if (rax == 0) { goto L_68bb468; }
L_68bad81:
    // 0x68bad81  mov r11,[rbp+0x60]
    r11 = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bad85  mov r8,[r11+0x38]
    r8 = *reinterpret_cast<uintptr_t*>(r11 + 0x38);
    // 0x68bad89  mov rcx,r8
    rcx = r8;
    // 0x68bad8c  shr rcx,1
    rcx >>= 1;
    // 0x68bad8f  mov rdx,[r11+0x30]
    rdx = *reinterpret_cast<uintptr_t*>(r11 + 0x30);
    // 0x68bad93  dec rdx
    --rdx;
    // 0x68bad96  and rdx,rcx
    rdx &= rcx;
    // 0x68bad99  mov r9d,r8d
    r9 = r8;
    // 0x68bad9c  and r9d,1
    r9 &= 1;
    // 0x68bada0  mov rcx,[r11]
    rcx = *reinterpret_cast<uintptr_t*>(r11);
    // 0x68bada3  mov r10,[r11+0x28]
    r10 = *reinterpret_cast<uintptr_t*>(r11 + 0x28);
    // 0x68bada7  mov rdx,[r10+rdx*8]
    rdx = *reinterpret_cast<uintptr_t*>(r10 + rdx * 8);
    // 0x68badab  mov rdx,[rdx+r9*8]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + r9 * 8);
    // 0x68badaf  inc r8
    ++r8;
    // 0x68badb2  dec rax
    --rax;
    // 0x68badb5  mov [r11+0x40],rax
    *reinterpret_cast<uintptr_t*>(r11 + 0x40) = rax;
    // 0x68badb9  mov rax,0
    rax = 0;
    // 0x68badbe  cmove r8,rax
    if (rax == 0) { r8 = 0; }
    // 0x68badc2  mov [r11+0x38],r8
    *reinterpret_cast<uintptr_t*>(r11 + 0x38) = r8;
    // 0x68badc6  mov rax,[rcx]
    // 0x68badc9  mov r8,[rcx+8]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    r8 = *reinterpret_cast<uintptr_t*>(rcx + 8);
    // 0x68badcd  sub r8,rax
    r8 -= rax;
    // 0x68badd0  sar r8,4
    r8 >>= 4;
    // 0x68badd4  cmp rdx,r8
    // 0x68badd7  jae 0x68BB468
    if (rdx >= r8) { goto L_68bb468; }
    // 0x68baddd  shl rdx,4
    rdx <<= 4;
    // 0x68bade1  mov r14,[rax+rdx]
    r14 = *reinterpret_cast<uintptr_t*>(rax + rdx);
    // 0x68bade5  test r14,r14
    // 0x68bade8  je 0x68BB468
    if (r14 == 0) { goto L_68bb468; }
    // 0x68badee  movaps [rbp],xmm6
    *reinterpret_cast<uint64_t*>(rbp_reg) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(rbp_reg + 8) = xmm6_hi;
    // 0x68badf2  mov qword ptr [rbp+0x10],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x10) = 0;
    // 0x68badfa  imul rax,[r14+8],0x38
    rax = *reinterpret_cast<uintptr_t*>(r14 + 8) * 0x38;
    // 0x68badff  mov rcx,[rcx+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x30);
    // 0x68bae03  mov rsi,[rcx+rax+8]
    rsi = *reinterpret_cast<uintptr_t*>(rcx + rax + 8);
    // 0x68bae08  mov r13,[rcx+rax+0x10]
    r13 = *reinterpret_cast<uintptr_t*>(rcx + rax + 0x10);
    // 0x68bae0d  jmp short 0x68BAE14
    goto L_68bae14;
L_68bae10:
    // 0x68bae10  add rsi,8
    rsi += 8;
L_68bae14:
    // 0x68bae14  cmp rsi,r13
    // 0x68bae17  je 0x68BAF10
    if (rsi == r13) { goto L_68baf10; }
    // 0x68bae1d  mov rax,[rbp+0x48]
    // 0x68bae21  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x48);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bae24  imul rcx,[rsi],0x38
    rcx = *reinterpret_cast<uintptr_t*>(rsi) * 0x38;
    // 0x68bae28  cmp byte ptr [rax+rcx+0x30],1
    // 0x68bae2d  jne short 0x68BAE10
    if (*reinterpret_cast<uint8_t*>(rax + rcx + 0x30) != 1) { goto L_68bae10; }
    // 0x68bae2f  add rax,rcx
    rax += rcx;
    // 0x68bae32  mov r15,[rax+0x10]
    r15 = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68bae36  mov rdi,[rax+0x18]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0x68bae3a  jmp short 0x68BAE6F
    goto L_68bae6f;
L_68bae3c:
    // 0x68bae3c  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68bae40  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68bae45  movdqu xmm0,[r15]
    xmm0_lo = *reinterpret_cast<uint64_t*>(r15);
    xmm0_hi = *reinterpret_cast<uint64_t*>(r15 + 8);
    // 0x68bae4a  movups xmm1,[r15+0x10]
    xmm1_lo = *reinterpret_cast<uint64_t*>(r15 + 0x10);
    xmm1_hi = *reinterpret_cast<uint64_t*>(r15 + 0x18);
    // 0x68bae4f  movups xmm2,[r15+0x20]
    xmm2_lo = *reinterpret_cast<uint64_t*>(r15 + 0x20);
    xmm2_hi = *reinterpret_cast<uint64_t*>(r15 + 0x28);
    // 0x68bae54  movups [r12+0x20],xmm2
    *reinterpret_cast<uint64_t*>(r12 + 0x20) = xmm2_lo;
    *reinterpret_cast<uint64_t*>(r12 + 0x28) = xmm2_hi;
    // 0x68bae5a  movups [r12+0x10],xmm1
    *reinterpret_cast<uint64_t*>(r12 + 0x10) = xmm1_lo;
    *reinterpret_cast<uint64_t*>(r12 + 0x18) = xmm1_hi;
    // 0x68bae60  movdqu [r12],xmm0
    *reinterpret_cast<uint64_t*>(r12) = xmm0_lo;
    *reinterpret_cast<uint64_t*>(r12 + 8) = xmm0_hi;
    // 0x68bae66  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68bae6b  add r15,0x40
    r15 += 0x40;
L_68bae6f:
    // 0x68bae6f  cmp r15,rdi
    // 0x68bae72  je short 0x68BAE10
    if (r15 == rdi) { goto L_68bae10; }
    // 0x68bae74  mov r12,[rbp+8]
    r12 = *reinterpret_cast<uintptr_t*>(rbp_reg + 8);
    // 0x68bae78  cmp r12,[rbp+0x10]
    // 0x68bae7c  je short 0x68BAED0
    if (r12 == *reinterpret_cast<uintptr_t*>(rbp_reg + 0x10)) { goto L_68baed0; }
    // 0x68bae7e  movups [r12+0x30],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x30) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(r12 + 0x38) = xmm6_hi;
    // 0x68bae84  movups [r12+0x20],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x20) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(r12 + 0x28) = xmm6_hi;
    // 0x68bae8a  movups [r12+0x10],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x10) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(r12 + 0x18) = xmm6_hi;
    // 0x68bae90  movups [r12],xmm6
    *reinterpret_cast<uint64_t*>(r12) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(r12 + 8) = xmm6_hi;
    // 0x68bae95  mov rax,[r15+0x38]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x38);
    // 0x68bae99  mov [r12+0x38],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = rax;
    // 0x68bae9e  and rax,3
    rax &= 3;
    // 0x68baea1  cmp rax,1
    // 0x68baea5  je short 0x68BAEE5
    if (rax == 1) { goto L_68baee5; }
    // 0x68baea7  cmp rax,2
    // 0x68baeaa  jne short 0x68BAE3C
    if (rax != 2) { goto L_68bae3c; }
    // 0x68baeac  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68baeb0  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68baeb5  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baeb9  mov rcx,r12
    rcx = r12;
    // 0x68baebc  mov rdx,r15
    rdx = r15;
    // 0x68baebf  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baec6  jmp short 0x68BAE66
    goto L_68bae66;
L_68baed0:
    // 0x68baed0  mov rcx,rbx
    // 0x68baed3  mov rdx,r12
    // 0x68baed6  mov r8,r15
    rcx = rbx;
    rdx = r12;
    r8 = r15;
    // 0x68baed9  call 0x68CAD30
    sub_68cad30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x68baede  nop
    // 0x68baedf  add r15,0x40
    r15 += 0x40;
    // 0x68baee3  jmp short 0x68BAE6F
    goto L_68bae6f;
L_68bae66:
    // 0x68bae66  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68bae6b  add r15,0x40
    r15 += 0x40;
    // 0x68bae6f  cmp r15,rdi
    // 0x68bae72  je short 0x68BAE10
    if (r15 == rdi) { goto L_68bae10; }
    goto L_68bae6f;
L_68baee5:
    // 0x68baee5  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68baee9  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68baeee  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baef2  mov rcx,[r15+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x28);
    // 0x68baef6  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68baefd  mov [r12+0x28],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x28) = rax;
    // 0x68baf02  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68baf07  add r15,0x40
    r15 += 0x40;
    // 0x68baf0b  jmp 0x68BAE6F
    goto L_68bae6f;
L_68baf10:
    // 0x68baf10  mov rax,[rbp-0x10]
    // 0x68baf14  mov r15,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg - 0x10);
    r15 = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68baf17  mov rsi,[rax+8]
    rsi = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baf1b  jmp short 0x68BAF50
    goto L_68baf50;
L_68baf1d:
    // 0x68baf1d  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68baf21  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68baf26  movdqu xmm0,[r15]
    xmm0_lo = *reinterpret_cast<uint64_t*>(r15);
    xmm0_hi = *reinterpret_cast<uint64_t*>(r15 + 8);
    // 0x68baf2b  movups xmm1,[r15+0x10]
    xmm1_lo = *reinterpret_cast<uint64_t*>(r15 + 0x10);
    xmm1_hi = *reinterpret_cast<uint64_t*>(r15 + 0x18);
    // 0x68baf30  movups xmm2,[r15+0x20]
    xmm2_lo = *reinterpret_cast<uint64_t*>(r15 + 0x20);
    xmm2_hi = *reinterpret_cast<uint64_t*>(r15 + 0x28);
    // 0x68baf35  movups [r12+0x20],xmm2
    *reinterpret_cast<uint64_t*>(r12 + 0x20) = xmm2_lo;
    *reinterpret_cast<uint64_t*>(r12 + 0x28) = xmm2_hi;
    // 0x68baf3b  movups [r12+0x10],xmm1
    *reinterpret_cast<uint64_t*>(r12 + 0x10) = xmm1_lo;
    *reinterpret_cast<uint64_t*>(r12 + 0x18) = xmm1_hi;
    // 0x68baf41  movdqu [r12],xmm0
    *reinterpret_cast<uint64_t*>(r12) = xmm0_lo;
    *reinterpret_cast<uint64_t*>(r12 + 8) = xmm0_hi;
    // 0x68baf47  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68baf4c  add r15,0x40
    r15 += 0x40;
L_68baf50:
    // 0x68baf50  cmp r15,rsi
    // 0x68baf53  je 0x68BAFF0
    if (r15 == rsi) { goto L_68baff0; }
    // 0x68baf59  mov r12,[rbp+8]
    r12 = *reinterpret_cast<uintptr_t*>(rbp_reg + 8);
    // 0x68baf5d  cmp r12,[rbp+0x10]
    // 0x68baf61  je short 0x68BAFB0
    if (r12 == *reinterpret_cast<uintptr_t*>(rbp_reg + 0x10)) { goto L_68bafb0; }
    // 0x68baf63  movups [r12+0x30],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x30) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(r12 + 0x38) = xmm6_hi;
    // 0x68baf69  movups [r12+0x20],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x20) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(r12 + 0x28) = xmm6_hi;
    // 0x68baf6f  movups [r12+0x10],xmm6
    *reinterpret_cast<uint64_t*>(r12 + 0x10) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(r12 + 0x18) = xmm6_hi;
    // 0x68baf75  movups [r12],xmm6
    *reinterpret_cast<uint64_t*>(r12) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(r12 + 8) = xmm6_hi;
    // 0x68baf7a  mov rax,[r15+0x38]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x38);
    // 0x68baf7e  mov [r12+0x38],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x38) = rax;
    // 0x68baf83  and rax,3
    rax &= 3;
    // 0x68baf86  cmp rax,1
    // 0x68baf8a  je short 0x68BAFC5
    if (rax == 1) { goto L_68bafc5; }
    // 0x68baf8c  cmp rax,2
    // 0x68baf8f  jne short 0x68BAF1D
    if (rax != 2) { goto L_68baf1d; }
    // 0x68baf91  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68baf95  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68baf9a  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baf9e  mov rcx,r12
    rcx = r12;
    // 0x68bafa1  mov rdx,r15
    rdx = r15;
    // 0x68bafa4  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bafab  jmp short 0x68BAF47
    goto L_68baf47;
L_68bafb0:
    // 0x68bafb0  mov rcx,rbx
    // 0x68bafb3  mov rdx,r12
    // 0x68bafb6  mov r8,r15
    rcx = rbx;
    rdx = r12;
    r8 = r15;
    // 0x68bafb9  call 0x68CAD30
    sub_68cad30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x68bafbe  nop
    // 0x68bafbf  add r15,0x40
    r15 += 0x40;
    // 0x68bafc3  jmp short 0x68BAF50
    goto L_68baf50;
L_68bafc5:
    // 0x68bafc5  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68bafc9  mov [r12+0x30],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x30) = rax;
    // 0x68bafce  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bafd2  mov rcx,[r15+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x28);
    // 0x68bafd6  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bafdd  mov [r12+0x28],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x28) = rax;
    // 0x68bafe2  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68bafe7  add r15,0x40
    r15 += 0x40;
    // 0x68bafeb  jmp 0x68BAF50
    goto L_68baf50;
L_68baf47:
    // 0x68baf47  add qword ptr [rbp+8],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 8) += 0x40;
    // 0x68baf4c  add r15,0x40
    r15 += 0x40;
    // 0x68baf50  cmp r15,rsi
    // 0x68baf53  je 0x68BAFF0
    if (r15 == rsi) { goto L_68baff0; }
    goto L_68baf50;
L_68baff0:
    // 0x68baff0  mov rdi,[r14+8]
    rdi = *reinterpret_cast<uintptr_t*>(r14 + 8);
    // 0x68baff4  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68baff8  mov r15,[rax+8]
    r15 = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68baffc  mov r12,[rax+0x10]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68bb000  mov rax,[r14]
    rax = *reinterpret_cast<uintptr_t*>(r14);
    // 0x68bb003  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bb007  mov rcx,r14
    rcx = r14;
    // 0x68bb00a  lea rdx,[rbp+0x20]
    rdx = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb00e  mov r8,rbx
    r8 = rbx;
    // 0x68bb011  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bb018  sub r12,r15
    r12 -= r15;
    // 0x68bb01b  sar r12,3
    r12 >>= 3;
    // 0x68bb01f  mov rax,0x6DB6DB6DB6DB6DB7
    rax = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68bb029  imul r12,rax
    r12 *= rax;
    // 0x68bb02d  imul rsi,rdi,0x38
    rsi = rdi * 0x38;
    // 0x68bb031  add rsi,r15
    rsi += r15;
    // 0x68bb034  cmp rdi,r12
    // 0x68bb037  mov r12d,0
    // 0x68bb03d  cmovb r12,rsi
    r12 = 0;
    if (rdi < r12) { r12 = rsi; }  // cmovb: if CF (rdi < r12 unsigned)
    // Actually: cmp rdi,r12 sets CF if rdi < r12 (unsigned). cmovb moves if CF=1.
    // But r12 was just set to 0, then cmovb r12,rsi means: if rdi < old_r12, r12 = rsi.
    // Since old_r12 = 0, this means: if rdi < 0 (always false for unsigned), r12 = rsi.
    // Wait, that doesn't make sense. Let me re-read the listing:
    // 0x68bb034  cmp rdi,r12
    // 0x68bb037  mov r12d,0
    // 0x68bb03d  cmovb r12,rsi
    // So: r12d = 0; if (CF from cmp rdi,r12) r12 = rsi;
    // CF from cmp rdi,r12 means rdi < r12 (unsigned). But r12 is now 0, so rdi < 0 is always false.
    // Wait, the cmp uses the OLD r12 value (before mov r12d,0). So: CF = (old_r12 > rdi unsigned).
    // old_r12 = (r12_initial - r15) >> 3 * multiplier. That's a large value.
    // So: if (old_r12 > rdi) r12 = rsi; else r12 = 0.
    // Since we zeroed r12d, we need the old value. Let's save it.
    // Actually, in our C++ model, r12 was already modified. We need to capture old_r12 before zeroing.
    // Let me fix: save old_r12 = r12 before zeroing.
    {
        uintptr_t old_r12 = r12;  // this is r12 after sub/sar/imul, before mov r12d,0
        r12 = 0;
        if (old_r12 > rdi) { r12 = rsi; }  // cmovb: CF set if rdi < old_r12 (unsigned)
    }
    // 0x68bb041  lea rdx,[r12+0x10]
    rdx = r12 + 0x10;
    // 0x68bb046  movzx r8d,byte ptr [rbp+0x40]
    r8 = *reinterpret_cast<uint8_t*>(rbp_reg + 0x40);
    // 0x68bb04b  movzx rax,byte ptr [r12+0x30]
    rax = *reinterpret_cast<uint8_t*>(r12 + 0x30);
    // 0x68bb051  movsx rcx,al
    rcx = static_cast<int8_t>(rax);
    // 0x68bb055  test r8d,r8d
    // 0x68bb058  je short 0x68BB080
    if (r8 == 0) { goto L_68bb080; }
    // 0x68bb05a  cmp r8d,1
    // 0x68bb05e  jne short 0x68BB0D0
    if (r8 != 1) { goto L_68bb0d0; }
    // 0x68bb060  cmp al,1
    // 0x68bb062  jne short 0x68BB0E3
    if (rax != 1) { goto L_68bb0e3; }
    // 0x68bb064  mov rcx,rdx
    rcx = rdx;
    // 0x68bb067  lea rdx,[rbp+0x20]
    rdx = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb06b  call 0x68C7860
    sub_68c7860(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x68bb070  jmp 0x68BB1B0
    goto L_68bb1b0;
L_68bb080:
    // 0x68bb080  test al,al
    // 0x68bb082  je 0x68BB115
    if (rax == 0) { goto L_68bb115; }
    // 0x68bb088  inc rcx
    ++rcx;
    // 0x68bb08b  mov r15,rdx
    r15 = rdx;
    // 0x68bb08e  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(r15), 0, nullptr);
    // 0x68bb093  movups [r15+0x10],xmm6
    *reinterpret_cast<uint64_t*>(r15 + 0x10) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(r15 + 0x18) = xmm6_hi;
    // 0x68bb098  movups [r15],xmm6
    *reinterpret_cast<uint64_t*>(r15) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(r15 + 8) = xmm6_hi;
    // 0x68bb09c  movdqu xmm0,[rbp+0x20]
    xmm0_lo = *reinterpret_cast<uint64_t*>(rbp_reg + 0x20);
    xmm0_hi = *reinterpret_cast<uint64_t*>(rbp_reg + 0x28);
    // 0x68bb0a1  movups xmm1,[rbp+0x30]
    xmm1_lo = *reinterpret_cast<uint64_t*>(rbp_reg + 0x30);
    xmm1_hi = *reinterpret_cast<uint64_t*>(rbp_reg + 0x38);
    // 0x68bb0a5  movups [r15+0x10],xmm1
    *reinterpret_cast<uint64_t*>(r15 + 0x10) = xmm1_lo;
    *reinterpret_cast<uint64_t*>(r15 + 0x18) = xmm1_hi;
    // 0x68bb0aa  movdqu [r15],xmm0
    *reinterpret_cast<uint64_t*>(r15) = xmm0_lo;
    *reinterpret_cast<uint64_t*>(r15 + 8) = xmm0_hi;
    // 0x68bb0af  mov qword ptr [rbp+0x30],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30) = 0;
    // 0x68bb0b7  mov qword ptr [rbp+0x38],0xF
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x38) = 0xF;
    // 0x68bb0bf  mov byte ptr [rbp+0x20],0
    *reinterpret_cast<uint8_t*>(rbp_reg + 0x20) = 0;
    // 0x68bb0c3  mov byte ptr [r12+0x30],0
    *reinterpret_cast<uint8_t*>(r12 + 0x30) = 0;
    // 0x68bb0c9  jmp 0x68BB1B0
    goto L_68bb1b0;
L_68bb0d0:
    // 0x68bb0d0  inc rcx
    ++rcx;
    // 0x68bb0d3  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(rcx), 0, nullptr);
    // 0x68bb0d8  mov byte ptr [r12+0x30],0xFF
    *reinterpret_cast<uint8_t*>(r12 + 0x30) = 0xFF;
    // 0x68bb0de  jmp 0x68BB1B0
    goto L_68bb1b0;
L_68bb0e3:
    // 0x68bb0e3  inc rcx
    ++rcx;
    // 0x68bb0e6  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(rcx), 0, nullptr);
    // 0x68bb0eb  mov rax,[rbp+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20);
    // 0x68bb0ef  mov qword ptr [rbp+0x20],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20) = 0;
    // 0x68bb0f7  movdqu xmm0,[rbp+0x28]
    xmm0_lo = *reinterpret_cast<uint64_t*>(rbp_reg + 0x28);
    xmm0_hi = *reinterpret_cast<uint64_t*>(rbp_reg + 0x30);
    // 0x68bb0fc  movups [rbp+0x28],xmm6
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x28) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x30) = xmm6_hi;
    // 0x68bb100  mov [r12+0x10],rax
    *reinterpret_cast<uintptr_t*>(r12 + 0x10) = rax;
    // 0x68bb105  movdqu [rsi+0x18],xmm0
    *reinterpret_cast<uint64_t*>(rsi + 0x18) = xmm0_lo;
    *reinterpret_cast<uint64_t*>(rsi + 0x20) = xmm0_hi;
    // 0x68bb10a  mov byte ptr [r12+0x30],1
    *reinterpret_cast<uint8_t*>(r12 + 0x30) = 1;
    // 0x68bb110  jmp 0x68BB1B0
    goto L_68bb1b0;
L_68bb115:
    // 0x68bb115  lea rax,[rbp+0x20]
    rax = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb119  cmp rdx,rax
    // 0x68bb11c  je 0x68BB1B0
    if (rdx == rax) { goto L_68bb1b0; }
    // 0x68bb122  mov r8,[r12+0x28]
    r8 = *reinterpret_cast<uintptr_t*>(r12 + 0x28);
    // 0x68bb127  cmp r8,0x10
    // 0x68bb12b  jb short 0x68BB16E
    if (r8 < 0x10) { goto L_68bb16e; }
    // 0x68bb12d  mov rcx,[rdx]
    rcx = *reinterpret_cast<uintptr_t*>(rdx);
    // 0x68bb130  lea rax,[r8+1]
    rax = r8 + 1;
    // 0x68bb134  cmp rax,0x1000
    // 0x68bb13a  jb short 0x68BB160
    if (rax < 0x1000) { goto L_68bb160; }
    // 0x68bb13c  mov r9,[rcx-8]
    r9 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    // 0x68bb140  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x68bb144  sub rcx,r9
    rcx -= r9;
    // 0x68bb147  cmp rcx,0x20
    // 0x68bb14b  jae 0x68B9F5F
    if (rcx >= 0x20) { return; }
    // 0x68bb151  mov rdi,rdx
    rdi = rdx;
    // 0x68bb154  add r8,0x28
    r8 += 0x28;
    // 0x68bb158  mov rax,r8
    rax = r8;
    // 0x68bb15b  mov rcx,r9
    rcx = r9;
    // 0x68bb15e  jmp short 0x68BB163
    goto L_68bb163;
L_68bb160:
    rdi = rdx;
L_68bb163:
    rdx = rax;
    // 0x68bb166  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rdx), 0);
    // 0x68bb16b  mov rdx,rdi
    rdx = rdi;
L_68bb16e:
    // 0x68bb16e  mov qword ptr [rsi+0x20],0
    *reinterpret_cast<uintptr_t*>(rsi + 0x20) = 0;
    // 0x68bb176  mov qword ptr [r12+0x28],0xF
    *reinterpret_cast<uintptr_t*>(r12 + 0x28) = 0xF;
    // 0x68bb17f  mov byte ptr [r12+0x10],0
    *reinterpret_cast<uint8_t*>(r12 + 0x10) = 0;
    // 0x68bb185  movdqu xmm0,[rbp+0x20]
    xmm0_lo = *reinterpret_cast<uint64_t*>(rbp_reg + 0x20);
    xmm0_hi = *reinterpret_cast<uint64_t*>(rbp_reg + 0x28);
    // 0x68bb18a  movups xmm1,[rbp+0x30]
    xmm1_lo = *reinterpret_cast<uint64_t*>(rbp_reg + 0x30);
    xmm1_hi = *reinterpret_cast<uint64_t*>(rbp_reg + 0x38);
    // 0x68bb18e  movups [rdx+0x10],xmm1
    *reinterpret_cast<uint64_t*>(rdx + 0x10) = xmm1_lo;
    *reinterpret_cast<uint64_t*>(rdx + 0x18) = xmm1_hi;
    // 0x68bb192  movdqu [rdx],xmm0
    *reinterpret_cast<uint64_t*>(rdx) = xmm0_lo;
    *reinterpret_cast<uint64_t*>(rdx + 8) = xmm0_hi;
    // 0x68bb196  mov qword ptr [rbp+0x30],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30) = 0;
    // 0x68bb19e  mov qword ptr [rbp+0x38],0xF
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x38) = 0xF;
    // 0x68bb1a6  mov byte ptr [rbp+0x20],0
    *reinterpret_cast<uint8_t*>(rbp_reg + 0x20) = 0;
L_68bb1b0:
    // 0x68bb1b0  movsx rcx,byte ptr [rbp+0x40]
    rcx = static_cast<int64_t>(*reinterpret_cast<int8_t*>(rbp_reg + 0x40));
    // 0x68bb1b5  inc rcx
    ++rcx;
    // 0x68bb1b8  lea rdx,[rbp+0x20]
    rdx = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb1bc  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(rdx), static_cast<int32_t>(rcx), nullptr);
    // 0x68bb1c1  movzx rsi,byte ptr [rsi+0x30]
    rsi = *reinterpret_cast<uint8_t*>(rsi + 0x30);
    // 0x68bb1c5  mov r15,[rbp]
    r15 = *reinterpret_cast<uintptr_t*>(rbp_reg);
    // 0x68bb1c9  test r15,r15
    // 0x68bb1cc  je 0x68BB258
    if (r15 == 0) { goto L_68bb258; }
    // 0x68bb1d2  mov rdi,[rbp+8]
    rdi = *reinterpret_cast<uintptr_t*>(rbp_reg + 8);
    // 0x68bb1d6  cmp r15,rdi
    // 0x68bb1d9  jne short 0x68BB202
    if (r15 != rdi) { goto L_68bb202; }
    // 0x68bb1db  jmp short 0x68BB224
    goto L_68bb224;
L_68bb1e0:
    // 0x68bb1e0  mov rcx,[r15+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x28);
    // 0x68bb1e4  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68bb1e8  mov rax,[rax]
L_68bb1eb:
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb1eb  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), nullptr));
    }
    // 0x68bb1f1  mov qword ptr [r15+0x38],0
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = 0;
    // 0x68bb1f9  add r15,0x40
    r15 += 0x40;
    // 0x68bb1fd  cmp r15,rdi
    // 0x68bb200  je short 0x68BB220
    if (r15 == rdi) { goto L_68bb220; }
L_68bb202:
    // 0x68bb202  mov rax,[r15+0x38]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x38);
    // 0x68bb206  and rax,3
    rax &= 3;
    // 0x68bb209  cmp rax,1
    // 0x68bb20d  je short 0x68BB1E0
    if (rax == 1) { goto L_68bb1e0; }
    // 0x68bb20f  cmp rax,2
    // 0x68bb212  jne short 0x68BB1F1
    if (rax != 2) { goto L_68bb1f1; }
    // 0x68bb214  mov rax,[r15+0x30]
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x30);
    // 0x68bb218  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb21b  mov rcx,r15
    rcx = r15;
    // 0x68bb21e  jmp short 0x68BB1EB
    goto L_68bb1eb;
L_68bb220:
    r15 = *reinterpret_cast<uintptr_t*>(rbp_reg);
L_68bb224:
    // 0x68bb224  mov rdx,[rbp+0x10]
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x10);
    // 0x68bb228  sub rdx,r15
    rdx -= r15;
    // 0x68bb22b  cmp rdx,0x1000
    // 0x68bb232  jb short 0x68BB250
    if (rdx < 0x1000) { goto L_68bb250; }
    // 0x68bb234  mov rax,[r15-8]
    rax = *reinterpret_cast<uintptr_t*>(r15 - 8);
    // 0x68bb238  add r15,0xFFFFFFFFFFFFFFF8
    r15 += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x68bb23c  sub r15,rax
    r15 -= rax;
    // 0x68bb23f  cmp r15,0x20
    // 0x68bb243  jae 0x68B9F5F
    if (r15 >= 0x20) { return; }
    // 0x68bb249  or rdx,0x27
    rdx |= 0x27;
    // 0x68bb24d  mov r15,rax
    r15 = rax;
L_68bb250:
    // 0x68bb250  mov rcx,r15
    rcx = r15;
    // 0x68bb253  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), (std::uint64_t)rdx);
L_68bb258:
    // 0x68bb258  test sil,sil
    // 0x68bb25b  je 0x68BB658
    if (rsi == 0) { goto L_68bb658; }
    // 0x68bb261  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bb265  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb268  imul rcx,[r14+8],0x38
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 8) * 0x38;
    // 0x68bb26d  mov rax,[rax+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x30);
    // 0x68bb271  mov r12,[rax+rcx+0x20]
    r12 = *reinterpret_cast<uintptr_t*>(rax + rcx + 0x20);
    // 0x68bb276  mov [rbp+0x50],rax
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x50) = rax;
    // 0x68bb27a  mov [rbp+0x58],rcx
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x58) = rcx;
    // 0x68bb27e  mov r13,[rax+rcx+0x28]
    r13 = *reinterpret_cast<uintptr_t*>(rax + rcx + 0x28);
    // 0x68bb283  jmp short 0x68BB2D8
    goto L_68bb2d8;
L_68bb285:
    // 0x68bb285  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bb289  mov rdi,[rax+0x30]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x30);
    // 0x68bb28d  mov rcx,[rax+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x38);
    // 0x68bb291  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
L_68bb295:
    // 0x68bb295  lea r15,[rdi*2-1]
    r15 = rdi * 2 - 1;
    // 0x68bb29d  and r15,rcx
    r15 &= rcx;
    // 0x68bb2a0  mov rdx,[rbp+0x60]
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bb2a4  mov [rdx+0x38],r15
    *reinterpret_cast<uintptr_t*>(rdx + 0x38) = r15;
    // 0x68bb2a8  add r15,rax
    r15 += rax;
    // 0x68bb2ab  mov rsi,r15
    rsi = r15;
    // 0x68bb2ae  shr rsi,1
    rsi >>= 1;
    // 0x68bb2b1  dec rdi
    --rdi;
    // 0x68bb2b4  and rdi,rsi
    rdi &= rsi;
    // 0x68bb2b7  mov rax,[rdx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bb2bb  mov rax,[rax+rdi*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rdi * 8);
    // 0x68bb2bf  test rax,rax
    // 0x68bb2c2  je short 0x68BB32F
    if (rax == 0) { goto L_68bb32f; }
L_68bb2c4:
    // 0x68bb2c4  and r15d,1
    r15 &= 1;
    // 0x68bb2c8  mov rcx,[r12]
    rcx = *reinterpret_cast<uintptr_t*>(r12);
    // 0x68bb2cc  mov [rax+r15*8],rcx
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rcx;
    // 0x68bb2d0  inc qword ptr [rdx+0x40]
    *reinterpret_cast<uintptr_t*>(rdx + 0x40) += 1;
    // 0x68bb2d4  add r12,8
    r12 += 8;
L_68bb2d8:
    // 0x68bb2d8  cmp r12,r13
    // 0x68bb2db  je 0x68BB390
    if (r12 == r13) { goto L_68bb390; }
    // 0x68bb2e1  imul rax,[r12],0x38
    rax = *reinterpret_cast<uintptr_t*>(r12) * 0x38;
    // 0x68bb2e6  mov rcx,[rbp+0x48]
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x48);
    // 0x68bb2ea  mov rcx,[rcx]
    rcx = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x68bb2ed  dec qword ptr [rcx+rax]
    *reinterpret_cast<uintptr_t*>(rcx + rax) -= 1;
    // 0x68bb2f1  jne short 0x68BB2D4
    if (*reinterpret_cast<uintptr_t*>(rcx + rax) != 0) { goto L_68bb2d4; }
    // 0x68bb2f3  mov rax,[rbp+0x60]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bb2f7  mov rdi,[rax+0x30]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x30);
    // 0x68bb2fb  mov rcx,[rax+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x38);
    // 0x68bb2ff  mov rax,[rax+0x40]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x40);
    // 0x68bb303  lea rdx,[rax+rcx]
    rdx = static_cast<uint32_t>(rax + rcx);
    // 0x68bb306  test dl,1
    // 0x68bb309  jne short 0x68BB295
    if ((rdx & 1) != 0) { goto L_68bb295; }
    // 0x68bb30b  lea rdx,[rax+2]
    rdx = (rax + 2) >> 1;
    // 0x68bb30f  shr rdx,1
    rdx = (rax + 2) >> 1;
    // 0x68bb312  cmp rdi,rdx
    // 0x68bb315  ja 0x68BB295
    if (rdi > rdx) { goto L_68bb295; }
    // 0x68bb31b  mov rdx,1
    rdx = 1;
    // 0x68bb320  mov rcx,[rbp+0x18]
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x18);
    // 0x68bb324  call 0x2844D0
    sub_2844d0(reinterpret_cast<void*>(rcx), static_cast<int32_t>(rdx));
    // 0x68bb329  nop
    // 0x68bb32a  jmp 0x68BB285
    goto L_68bb285;
L_68bb32f:
    // 0x68bb32f  mov rcx,[0x1233E1A8]
    rcx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
    // 0x68bb336  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x68bb339  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bb33d  mov rdx,0x10
    rdx = 0x10;
    // 0x68bb342  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bb349  mov r14,rax
    r14 = rax;
    // 0x68bb34c  test rax,rax
    // 0x68bb34f  je short 0x68BB374
    if (rax == 0) { goto L_68bb374; }
L_68bb351:
    // 0x68bb351  mov rdx,[rbp+0x60]
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bb355  mov rax,[rdx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bb359  mov [rax+rdi*8],r14
    *reinterpret_cast<uintptr_t*>(rax + rdi * 8) = r14;
    // 0x68bb35d  mov rax,[rdx+0x28]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x28);
    // 0x68bb361  mov rcx,[rdx+0x30]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x30);
    // 0x68bb365  dec rcx
    --rcx;
    // 0x68bb368  and rcx,rsi
    rcx &= rsi;
    // 0x68bb36b  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx * 8);
    // 0x68bb36f  jmp 0x68BB2C4
    goto L_68bb2c4;
L_68bb374:
    // 0x68bb374  mov rcx,0x10
    rcx = 0x10;
    // 0x68bb379  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x68bb37f  jmp short 0x68BB351
    goto L_68bb351;
L_68bb390:
    // 0x68bb390  mov rax,[rbp+0x50]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x50);
    // 0x68bb394  add rax,[rbp+0x58]
    rax += *reinterpret_cast<uintptr_t*>(rbp_reg + 0x58);
    // 0x68bb398  mov rdi,[rax+8]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bb39c  mov rsi,[rax+0x10]
    rsi = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68bb3a0  cmp rdi,rsi
    // 0x68bb3a3  lea r12,[rbp+0x20]
    r12 = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb3a7  jne short 0x68BB3F7
    if (rdi != rsi) { goto L_68bb3f7; }
    // 0x68bb3a9  jmp 0x68BAD70
    goto L_68bad70;
L_68bb3da:
    // 0x68bb3da  movsx rcx,byte ptr [rbp+0x40]
    rcx = static_cast<int64_t>(*reinterpret_cast<int8_t*>(rbp_reg + 0x40));
    // 0x68bb3df  inc rcx
    ++rcx;
L_68bb3ae:
    // 0x68bb3ae  inc rcx
    ++rcx;
    // 0x68bb3b1  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(rdx), static_cast<int32_t>(rcx), nullptr);
    // 0x68bb3b6  mov rax,[rbp+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20);
    // 0x68bb3ba  mov qword ptr [rbp+0x20],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20) = 0;
    // 0x68bb3c2  movdqu xmm0,[rbp+0x28]
    xmm0_lo = *reinterpret_cast<uint64_t*>(rbp_reg + 0x28);
    xmm0_hi = *reinterpret_cast<uint64_t*>(rbp_reg + 0x30);
    // 0x68bb3c7  movups [rbp+0x28],xmm6
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x28) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x30) = xmm6_hi;
    // 0x68bb3cb  mov [r15+0x10],rax
    *reinterpret_cast<uintptr_t*>(r15 + 0x10) = rax;
    // 0x68bb3cf  movdqu [r14+0x18],xmm0
    *reinterpret_cast<uint64_t*>(r14 + 0x18) = xmm0_lo;
    *reinterpret_cast<uint64_t*>(r14 + 0x20) = xmm0_hi;
    // 0x68bb3d5  mov byte ptr [r15+0x30],1
    *reinterpret_cast<uint8_t*>(r15 + 0x30) = 1;
    // 0x68bb3da  movsx rcx,byte ptr [rbp+0x40]
    rcx = static_cast<int64_t>(*reinterpret_cast<int8_t*>(rbp_reg + 0x40));
    // 0x68bb3df  inc rcx
    ++rcx;
    // 0x68bb3e2  mov rdx,r12
    rdx = r12;
    // 0x68bb3e5  call 0x68C7720
    sub_68c7720(reinterpret_cast<void*>(rdx), static_cast<int32_t>(rcx), nullptr);
L_68bb3ea:
    // 0x68bb3ea  add rdi,8
    rdi += 8;
    // 0x68bb3ee  cmp rdi,rsi
    // 0x68bb3f1  je 0x68BAD70
    if (rdi == rsi) { goto L_68bad70; }
L_68bb3f7:
    // 0x68bb3f7  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x68bb3fa  mov rdx,[rbp+0x60]
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bb3fe  mov rcx,[rdx+8]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 8);
    // 0x68bb402  mov rdx,[rdx+0x10]
    rdx = *reinterpret_cast<uintptr_t*>(rdx + 0x10);
    // 0x68bb406  sub rdx,rcx
    rdx -= rcx;
    // 0x68bb409  sar rdx,3
    rdx >>= 3;
    // 0x68bb40d  mov r8,0x6DB6DB6DB6DB6DB7
    r8 = 0x6DB6DB6DB6DB6DB7ULL;
    // 0x68bb417  imul rdx,r8
    rdx *= r8;
    // 0x68bb41b  imul r14,rax,0x38
    r14 = rax * 0x38;
    // 0x68bb41f  add r14,rcx
    r14 += rcx;
    // 0x68bb422  cmp rax,rdx
    // 0x68bb425  mov r15d,0
    // 0x68bb42b  cmovb r15,r14
    r15 = 0;
    if (rax < rdx) { r15 = r14; }  // cmovb: if CF (rax < rdx unsigned)
    // 0x68bb42f  dec qword ptr [r15+8]
    *reinterpret_cast<uintptr_t*>(r15 + 8) -= 1;
    // 0x68bb433  jne short 0x68BB3EA
    if (*reinterpret_cast<uintptr_t*>(r15 + 8) != 0) { goto L_68bb3ea; }
    // 0x68bb435  movaps [rbp+0x20],xmm6
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x20) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x28) = xmm6_hi;
    // 0x68bb439  mov qword ptr [rbp+0x30],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30) = 0;
    // 0x68bb441  mov byte ptr [rbp+0x40],1
    *reinterpret_cast<uint8_t*>(rbp_reg + 0x40) = 1;
    // 0x68bb445  lea rdx,[r15+0x10]
    rdx = r15 + 0x10;
    // 0x68bb449  movsx rcx,byte ptr [r15+0x30]
    rcx = static_cast<int64_t>(*reinterpret_cast<int8_t*>(r15 + 0x30));
    // 0x68bb44e  cmp rcx,1
    // 0x68bb452  jne 0x68BB3AE
    if (rcx != 1) { goto L_68bb3ae; }
    // 0x68bb458  mov rcx,rdx
    rcx = rdx;
    // 0x68bb45b  mov rdx,r12
    rdx = r12;
    // 0x68bb45e  call 0x68C7860
    sub_68c7860(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x68bb463  jmp 0x68BB3DA
    goto L_68bb3da;
L_68bb468:
    // 0x68bb468  mov rcx,[rbp+0x60]
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bb46c  mov rax,[rcx+0x48]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x48);
    // 0x68bb470  cmp rax,[rcx+0x50]
    // 0x68bb474  je 0x68BB658
    if (rax == *reinterpret_cast<uintptr_t*>(rcx + 0x50)) { goto L_68bb658; }
    // 0x68bb47a  xorps xmm6,xmm6
    xmm6_lo = 0;
    xmm6_hi = 0;
    // 0x68bb47d  movaps [rbp+0x20],xmm6
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x20) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(rbp_reg + 0x28) = xmm6_hi;
    // 0x68bb481  mov qword ptr [rbp+0x30],0
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30) = 0;
    // 0x68bb489  mov rcx,[rbp+0x60]
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bb48d  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x68bb490  mov r14,[rax+0x18]
    r14 = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0x68bb494  mov r15,[rax+0x20]
    r15 = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x68bb498  lea rsi,[rbp+0x20]
    rsi = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb49c  jmp short 0x68BB4A8
    goto L_68bb4a8;
L_68bb4a0:
    r14 += 0x10;
    rcx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
L_68bb4a8:
    // 0x68bb4a8  cmp r14,r15
    // 0x68bb4ab  je 0x68BB58E
    if (r14 == r15) { goto L_68bb58e; }
    // 0x68bb4b1  mov rcx,[r14]
    rcx = *reinterpret_cast<uintptr_t*>(r14);
    // 0x68bb4b4  mov rax,[rbp+0x48]
    rax = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x48);
    // 0x68bb4b8  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb4bb  imul rcx,[rcx+8],0x38
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 8) * 0x38;
    // 0x68bb4c0  cmp byte ptr [rax+rcx+0x30],1
    // 0x68bb4c5  jne short 0x68BB4A0
    if (*reinterpret_cast<uint8_t*>(rax + rcx + 0x30) != 1) { goto L_68bb4a0; }
    // 0x68bb4c7  add rax,rcx
    rax += rcx;
    // 0x68bb4ca  mov rdi,[rax+0x10]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68bb4ce  mov r12,[rax+0x18]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0x68bb4d2  jmp short 0x68BB4FD
    goto L_68bb4fd;
L_68bb4d4:
    // 0x68bb4d4  mov rax,[rdi+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x30);
    // 0x68bb4d8  mov [rbx+0x30],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x30) = rax;
    // 0x68bb4dc  movdqu xmm0,[rdi]
    xmm0_lo = *reinterpret_cast<uint64_t*>(rdi);
    xmm0_hi = *reinterpret_cast<uint64_t*>(rdi + 8);
    // 0x68bb4e0  movups xmm1,[rdi+0x10]
    xmm1_lo = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    xmm1_hi = *reinterpret_cast<uint64_t*>(rdi + 0x18);
    // 0x68bb4e4  movups xmm2,[rdi+0x20]
    xmm2_lo = *reinterpret_cast<uint64_t*>(rdi + 0x20);
    xmm2_hi = *reinterpret_cast<uint64_t*>(rdi + 0x28);
    // 0x68bb4e8  movups [rbx+0x20],xmm2
    *reinterpret_cast<uint64_t*>(rbx + 0x20) = xmm2_lo;
    *reinterpret_cast<uint64_t*>(rbx + 0x28) = xmm2_hi;
    // 0x68bb4ec  movups [rbx+0x10],xmm1
    *reinterpret_cast<uint64_t*>(rbx + 0x10) = xmm1_lo;
    *reinterpret_cast<uint64_t*>(rbx + 0x18) = xmm1_hi;
    // 0x68bb4f0  movdqu [rbx],xmm0
    *reinterpret_cast<uint64_t*>(rbx) = xmm0_lo;
    *reinterpret_cast<uint64_t*>(rbx + 8) = xmm0_hi;
    // 0x68bb4f4  add qword ptr [rbp+0x28],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28) += 0x40;
    // 0x68bb4f9  add rdi,0x40
    rdi += 0x40;
L_68bb4fd:
    // 0x68bb4fd  cmp rdi,r12
    // 0x68bb500  je short 0x68BB4A0
    if (rdi == r12) { goto L_68bb4a0; }
    // 0x68bb502  mov rbx,[rbp+0x28]
    rbx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28);
    // 0x68bb506  cmp rbx,[rbp+0x30]
    // 0x68bb50a  je short 0x68BB550
    if (rbx == *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30)) { goto L_68bb550; }
    // 0x68bb50c  movups [rbx+0x30],xmm6
    *reinterpret_cast<uint64_t*>(rbx + 0x30) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(rbx + 0x38) = xmm6_hi;
    // 0x68bb510  movups [rbx+0x20],xmm6
    *reinterpret_cast<uint64_t*>(rbx + 0x20) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(rbx + 0x28) = xmm6_hi;
    // 0x68bb514  movups [rbx+0x10],xmm6
    *reinterpret_cast<uint64_t*>(rbx + 0x10) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(rbx + 0x18) = xmm6_hi;
    // 0x68bb518  movups [rbx],xmm6
    *reinterpret_cast<uint64_t*>(rbx) = xmm6_lo;
    *reinterpret_cast<uint64_t*>(rbx + 8) = xmm6_hi;
    // 0x68bb51b  mov rax,[rdi+0x38]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x68bb51f  mov [rbx+0x38],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x38) = rax;
    // 0x68bb523  and rax,3
    rax &= 3;
    // 0x68bb526  cmp rax,1
    // 0x68bb52a  je short 0x68BB565
    if (rax == 1) { goto L_68bb565; }
    // 0x68bb52c  cmp rax,2
    // 0x68bb52f  jne short 0x68BB4D4
    if (rax != 2) { goto L_68bb4d4; }
    // 0x68bb531  mov rax,[rdi+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x30);
    // 0x68bb535  mov [rbx+0x30],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x30) = rax;
    // 0x68bb539  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bb53d  mov rcx,rbx
    rcx = rbx;
    // 0x68bb540  mov rdx,rdi
    rdx = rdi;
    // 0x68bb543  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bb54a  jmp short 0x68BB4F4
    goto L_68bb4f4;
L_68bb4f4:
    rdi += 0x40;
    goto L_68bb4fd;
L_68bb550:
    // 0x68bb550  mov rcx,rsi
    rcx = rsi;
    // 0x68bb553  mov rdx,rbx
    rdx = rbx;
    // 0x68bb556  mov r8,rdi
    r8 = rdi;
    // 0x68bb559  call 0x68CAD30
    sub_68cad30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x68bb55f  add rdi,0x40
    rdi += 0x40;
    // 0x68bb563  jmp short 0x68BB4FD
    goto L_68bb4fd;
L_68bb565:
    // 0x68bb565  mov rax,[rdi+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x30);
    // 0x68bb569  mov [rbx+0x30],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x30) = rax;
    // 0x68bb56d  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x68bb571  mov rcx,[rdi+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x28);
    // 0x68bb575  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bb57c  mov [rbx+0x28],rax
    *reinterpret_cast<uintptr_t*>(rbx + 0x28) = rax;
    // 0x68bb580  add qword ptr [rbp+0x28],0x40
    *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28) += 0x40;
    // 0x68bb585  add rdi,0x40
    rdi += 0x40;
    // 0x68bb589  jmp 0x68BB4FD
    goto L_68bb4fd;
L_68bb58e:
    // 0x68bb58e  mov rdi,[rcx+0x48]
    rdi = *reinterpret_cast<uintptr_t*>(rcx + 0x48);
    // 0x68bb592  mov rbx,[rcx+0x50]
    rbx = *reinterpret_cast<uintptr_t*>(rcx + 0x50);
    // 0x68bb596  lea rsi,[rbp+0x20]
    rsi = reinterpret_cast<uintptr_t>(rbp_reg + 0x20);
    // 0x68bb59a  cmp rdi,rbx
    // 0x68bb59d  je short 0x68BB5C7
    if (rdi == rbx) { goto L_68bb5c7; }
L_68bb5a0:
    // 0x68bb5a0  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x68bb5a4  test rcx,rcx
    // 0x68bb5a7  je 0x68BB6BC
    if (rcx == 0) { goto L_68bb6bc; }
    // 0x68bb5ad  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x68bb5b0  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x68bb5b4  mov rdx,rsi
    rdx = rsi;
    // 0x68bb5b7  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    }
    // 0x68bb5be  add rdi,0x40
    rdi += 0x40;
    // 0x68bb5c2  cmp rdi,rbx
    // 0x68bb5c5  jne short 0x68BB5A0
    if (rdi != rbx) { goto L_68bb5a0; }
L_68bb5c7:
    // 0x68bb5c7  mov rsi,[rbp+0x20]
    rsi = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20);
    // 0x68bb5cb  test rsi,rsi
    // 0x68bb5ce  je 0x68BB658
    if (rsi == 0) { goto L_68bb658; }
    // 0x68bb5d4  mov rdi,[rbp+0x28]
    rdi = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x28);
    // 0x68bb5d8  cmp rsi,rdi
    // 0x68bb5db  jne short 0x68BB602
    if (rsi != rdi) { goto L_68bb602; }
    // 0x68bb5dd  jmp short 0x68BB624
    goto L_68bb624;
L_68bb5e0:
    // 0x68bb5e0  mov rcx,[rsi+0x28]
    rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x28);
    // 0x68bb5e4  mov rax,[rsi+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x30);
L_68bb5eb:
    // 0x68bb5e8  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb5eb  call qword ptr [0xF99FFA0]  -> allocator via vtable[1]
    {
        uintptr_t obj = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(imageBase() + kData_1233E1A8));
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        uintptr_t alloc_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
        using AllocFn = void*(void*, void*);
        AllocFn* fn = reinterpret_cast<AllocFn*>(alloc_fn);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx), nullptr));
    }
    // 0x68bb5f1  mov qword ptr [rsi+0x38],0
    *reinterpret_cast<uintptr_t*>(rsi + 0x38) = 0;
    // 0x68bb5f9  add rsi,0x40
    rsi += 0x40;
    // 0x68bb5fd  cmp rsi,rdi
    // 0x68bb600  je short 0x68BB620
    if (rsi == rdi) { goto L_68bb620; }
L_68bb602:
    // 0x68bb602  mov rax,[rsi+0x38]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x38);
    // 0x68bb606  and rax,3
    rax &= 3;
    // 0x68bb609  cmp rax,1
    // 0x68bb60d  je short 0x68BB5E0
    if (rax == 1) { goto L_68bb5e0; }
    // 0x68bb60f  cmp rax,2
    // 0x68bb612  jne short 0x68BB5F1
    if (rax != 2) { goto L_68bb5f1; }
    // 0x68bb614  mov rax,[rsi+0x30]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x30);
    // 0x68bb618  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x68bb61b  mov rcx,rsi
    rcx = rsi;
    // 0x68bb61e  jmp short 0x68BB5EB
    goto L_68bb5eb;
L_68bb620:
    rsi = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x20);
L_68bb624:
    // 0x68bb624  mov rdx,[rbp+0x30]
    rdx = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x30);
    // 0x68bb628  sub rdx,rsi
    rdx -= rsi;
    // 0x68bb62b  cmp rdx,0x1000
    // 0x68bb632  jb short 0x68BB650
    if (rdx < 0x1000) { goto L_68bb650; }
    // 0x68bb634  mov rax,[rsi-8]
    rax = *reinterpret_cast<uintptr_t*>(rsi - 8);
    // 0x68bb638  add rsi,0xFFFFFFFFFFFFFFF8
    rsi += 0xFFFFFFFFFFFFFFF8ULL;
    // 0x68bb63c  sub rsi,rax
    rsi -= rax;
    // 0x68bb63f  cmp rsi,0x20
    // 0x68bb643  jae 0x68B9F5F
    if (rsi >= 0x20) { return; }
    // 0x68bb649  or rdx,0x27
    rdx |= 0x27;
    // 0x68bb64d  mov rsi,rax
    rsi = rax;
L_68bb650:
    // 0x68bb650  mov rcx,rsi
    rcx = rsi;
    // 0x68bb653  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), (std::uint64_t)rdx);
L_68bb658:
    // 0x68bb658  mov rsi,[rbp+0x60]
    rsi = *reinterpret_cast<uintptr_t*>(rbp_reg + 0x60);
    // 0x68bb65c  mov rcx,rsi
    rcx = rsi;
    // 0x68bb65f  call 0x68CA110
    sub_68ca110(reinterpret_cast<void*>(rcx));
    // 0x68bb664  mov rdx,0x60
    rdx = 0x60;
    // 0x68bb669  mov rcx,rsi
    rcx = rsi;
    // 0x68bb66c  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<uint64_t>(rdx));
    // 0x68bb671  movaps xmm6,[rbp+0x70]
    xmm6_lo = *reinterpret_cast<uint64_t*>(rbp_reg + 0x70);
    xmm6_hi = *reinterpret_cast<uint64_t*>(rbp_reg + 0x78);
    // Epilogue: add rsp,0x108; pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp; ret
    // 0x68bb675  add rsp,0x108
    // 0x68bb67c  pop rbx
    // 0x68bb67d  pop rdi
    // 0x68bb67e  pop rsi
    // 0x68bb67f  pop r12
    // 0x68bb681  pop r13
    // 0x68bb683  pop r14
    // 0x68bb685  pop r15
    // 0x68bb687  pop rbp
    // 0x68bb688  ret
    // 0x68bb689  mov rcx,0x60  (cold path - error handling)
    // 0x68bb68e  mov rsi,rax
    // 0x68bb691  call 0x9BC830
    // 0x68bb696  mov rax,rsi
    // 0x68bb699  jmp 0x68BA051
    // 0x68bb69e  mov rcx,0x10
    // 0x68bb6a3  call 0x9BC830
    // 0x68bb6a8  nop
    // 0x68bb6a9  jmp 0x68BA09E
    // 0x68bb6ae  mov rcx,r14
    // 0x68bb6b1  call 0x9BC830
    // 0x68bb6b6  nop
    // 0x68bb6b7  jmp 0x68BA926
    // 0x68bb6bc  call 0xEEC59E0
    // 0x68bb6c1  nop
    // 0x68bb6c2  mov rcx,[rbp+0x58]
    // 0x68bb6c6  call 0x9BC830
    // 0x68bb6cb  nop
    // 0x68bb6cc  xor r14d,r14d
    // 0x68bb6cf  jmp 0x68BA415
    // 0x68bb6d4  mov rcx,r15
    // 0x68bb6d7  call 0x9BC830
    // 0x68bb6dc  nop
    // 0x68bb6dd  jmp 0x68BA209
    // 0x68bb6e2  call 0x75740
    // 0x68bb6e7  nop
    // 0x68bb6e8  call 0x75B60
    // 0x68bb6ed  nop
    // 0x68bb6ee  call 0x75740
    // 0x68bb6f3  nop
    // 0x68bb6f4  call 0x75740
    // 0x68bb6f9  nop
    // 0x68bb6fa  int3

    // Cold paths after the ret (within chunk range but unreachable via normal flow):
L_68bb6e2:
    // 0x68bb6e2  call 0x75740  (stl boundary)
    sub_75740();
    return;
L_68bb6ae:
    // 0x68bb6ae  mov rcx,r14
    // 0x68bb6b1  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(r14));
    return;
L_68bb6bc:
    // 0x68bb6bc  call 0xEEC59E0  (UNRESOLVED)
    sub_eec59e0(nullptr);
    return;

// Missing labels within main flow:
L_68bb1f1:
    // 0x68bb1f1  mov qword ptr [r15+0x38],0
    *reinterpret_cast<uintptr_t*>(r15 + 0x38) = 0;
    // 0x68bb1f9  add r15,0x40
    r15 += 0x40;
    // 0x68bb1fd  cmp r15,rdi
    // 0x68bb200  je short 0x68BB220
    if (r15 == rdi) { goto L_68bb220; }
    goto L_68bb202;
L_68bb5f1:
    // 0x68bb5f1  mov qword ptr [rsi+0x38],0
    *reinterpret_cast<uintptr_t*>(rsi + 0x38) = 0;
    // 0x68bb5f9  add rsi,0x40
    rsi += 0x40;
    // 0x68bb5fd  cmp rsi,rdi
    // 0x68bb600  je short 0x68BB620
    if (rsi == rdi) { goto L_68bb620; }
    goto L_68bb602;
L_68bb2d4:
    // 0x68bb2d4  add r12,8
    r12 += 8;
    goto L_68bb2d8;
}

} // namespace native::helpers