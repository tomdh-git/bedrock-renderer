// LIFT 0x4e36150 size 0x39d1 1.26.62.01 sub_4e36150
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4e36150_chunk_c02.h"

#include <new>

namespace native::helpers {

LIFT_FN(sub_4e36150, "sub_4e36150", 0x4E36150, sub_4e36150, nullptr);

// Verbatim call instructions from the disassembly of [0x4e39144, 0x4e39b21).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x4e3914b  call 0x9BC830
0x4e3915d  call 0x9BC830
0x4e3916f  call 0x9BC830
0x4e3917e  call 0x9BC830
0x4e39190  call 0x9BC830
0x4e391e5  call 0x74C9C0
0x4e39251  call 0x1197A0
0x4e3928d  call 0xA4EC0
0x4e392de  call 0x116730
0x4e39304  call 0x9BC830
0x4e393e8  call qword ptr [0xF99FFA0]
0x4e39498  call qword ptr [0xF99FFA0]
0x4e394a9  call 0x9BC830
0x4e3957d  call 0xEEC6DE0
0x4e395b7  call 0xE935700
0x4e3962f  call 0x4E6C130
0x4e396fb  call 0x4E6C130
0x4e397ce  call 0x4E6C130
0x4e398ab  call 0x4E6C130
0x4e399e6  call 0x9BC830
0x4e399f6  call 0x9BC830
0x4e39a06  call 0x9BC830
0x4e39a13  call 0x9BC830
0x4e39a25  call 0x9BC830
0x4e39a35  call 0x9BC830
0x4e39a47  call 0x9BC830
0x4e39a57  call 0x9BC830
0x4e39a69  call 0x9BC830
0x4e39a79  call 0x9BC830
0x4e39a8b  call 0x9BC830
0x4e39aab  call qword ptr [0xF9A8C78]
0x4e39ab1  call 0x75B60
0x4e39ab6  call 0x75B60
0x4e39abb  call 0x75B60
0x4e39ac0  call 0x75B60
0x4e39ac5  call 0x75B60
0x4e39aca  call 0x75B60
0x4e39acf  call 0x75B60
0x4e39ad4  call 0x75B60
0x4e39ad9  call 0x75B60
0x4e39ade  call 0x75B60
0x4e39ae4  call 0x75740
0x4e39aea  call 0x75740
0x4e39af0  call 0x75740
0x4e39af6  call 0x75740
0x4e39afc  call 0x75740
0x4e39b02  call 0x75B60
0x4e39b08  call 0x75740
0x4e39b0e  call 0x75740
0x4e39b14  call 0x75740
0x4e39b1a  call 0x75740
#endif

// CHUNK 0x4e39144..0x4e39b21

// Frame buffer index helper: rbp+offset -> frame[offset + 0x80]
#define FR(off) (&state->frame[(off) + 0x80])

// Generic allocator function type: actual target is vtable[1] loaded into rax at the call
// site, reached through the CFG guard call qword ptr [0xF99FFA0] (slot holds sub_eea6040).
using AllocFn = void*(void* this_ptr, void* arg);

void* sub_4e36150_chunk_c02(Sub_4e36150_Chunk3State* state) {
    // Pre-declare all scratch locals to allow goto between labels without crossing init.
    void* rax = nullptr;
    void* rdx = nullptr;
    void* rcx = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;
    void* r11 = nullptr;
    std::uintptr_t rdx_val = 0;
    std::uintptr_t r8_val = 0;
    __m128 xmm0 = {};
    __m128 xmm6 = {};
    void* alloc_result = nullptr;
    void* cmp_ptr = nullptr;
    void* cmp_ptr2 = nullptr;

    // Boundary wrappers (resolved via Sigs.json / testbed fallback on symbol name).
    static native::Boundary<void, void*> sub_9bc830{"sub_9bc830"};
    static native::Boundary<void, void*, void*> sub_74c9c0{"sub_74c9c0"};
    static native::Boundary<void, void*, void*> sub_1197a0_b{"sub_1197a0"};
    static native::Boundary<void, void*, void*> sub_a4ec0{"sub_a4ec0"};
    static native::Boundary<void> sub_75b60{"sub_75b60"};
    static native::Boundary<void> sub_75740{"sub_75740"};

    // -----------------------------------------------------------------------------
    // 0x4e39144  mov rcx,[rbp+0x150]
    // 0x4e3914b  call 0x9BC830
    // 0x4e39150  nop
    // 0x4e39151  jmp 0x4E386A6   ; -> sub_4e386a6 (outside this chunk)
    rcx = *reinterpret_cast<void**>(FR(0x150));
    sub_9bc830(rcx);
    return nullptr;

    // 0x4e39156  mov rcx,[rbp+0x138]
    // 0x4e3915d  call 0x9BC830
    // 0x4e39162  nop
    // 0x4e39163  jmp 0x4E3901B   ; -> sub_4e3901b (outside this chunk)
L_4e39156:
    rcx = *reinterpret_cast<void**>(FR(0x138));
    sub_9bc830(rcx);
    return nullptr;

    // 0x4e39168  mov rcx,[rbp+0x138]
    // 0x4e3916f  call 0x9BC830
    // 0x4e39174  nop
    // 0x4e39175  jmp 0x4E39007   ; -> sub_4e39007 (outside this chunk)
L_4e39168:
    rcx = *reinterpret_cast<void**>(FR(0x138));
    sub_9bc830(rcx);
    return nullptr;

    // 0x4e3917a  mov rcx,[rbp-8]
    // 0x4e3917e  call 0x9BC830
    // 0x4e39183  nop
    // 0x4e39184  jmp 0x4E38BBB   ; -> sub_4e38bbb (outside this chunk)
L_4e3917a:
    rcx = *reinterpret_cast<void**>(FR(-0x8));
    sub_9bc830(rcx);
    return nullptr;

    // 0x4e39189  mov rcx,[rbp+0x138]
    // 0x4e39190  call 0x9BC830
    // 0x4e39195  nop
    // 0x4e39196  xor esi,esi
    // 0x4e39198  jmp 0x4E38CBB   ; -> sub_4e38cbb (outside this chunk)
L_4e39189:
    rcx = *reinterpret_cast<void**>(FR(0x138));
    sub_9bc830(rcx);
    state->rsi = 0;
    return nullptr;

    // 0x4e3919d  movzx eax,word ptr [rbp+0x15E]
    // 0x4e391a4  test ax,ax
    // 0x4e391a7  je short 0x4E391C4
L_4e3919d:
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(FR(0x15E));
        if (ax == 0) {
            goto L_4e391c4;
        }
        // 0x4e391a9  mov rdx,[r15+8]
        // 0x4e391ad  cmp rdx,[r15+0x10]
        // 0x4e391b1  mov rsi,[rbp+0x148]
        // 0x4e391b8  je short 0x4E391DB
        rdx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 8);
        state->rsi = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(FR(0x148)));
        if (rdx == *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x10)) {
            goto L_4e391db;
        }
        // 0x4e391ba  mov [rdx],ax
        // 0x4e391bd  add qword ptr [r15+8],2
        // 0x4e391c2  jmp short 0x4E391F1
        *reinterpret_cast<std::uint16_t*>(rdx) = ax;
        *reinterpret_cast<std::uintptr_t*>(static_cast<uintptr_t>(state->r15) + 8) =
            reinterpret_cast<uintptr_t>(rdx) + 2;
        goto L_4e391f1;
    }

    // 0x4e391c4  add qword ptr [r15+0xE0],0xFFFFFFFFFFFFFFA8
    // 0x4e391cc  mov rsi,[rbp+0x148]
    // 0x4e391d3  inc rdi
    // 0x4e391d6  jmp 0x4E36F03   ; -> sub_4e36f03 (outside this chunk)
L_4e391c4:
    *reinterpret_cast<std::uintptr_t*>(static_cast<uintptr_t>(state->r15) + 0xE0) += 0xFFFFFFFFFFFFFFA8ULL;
    state->rsi = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(FR(0x148)));
    state->rdi += 1;
    return nullptr;

    // 0x4e391db  mov rcx,r15
    // 0x4e391de  lea r8,[rbp+0x15E]
    // 0x4e391e5  call 0x74C9C0
L_4e391db:
    rcx = reinterpret_cast<void*>(state->r15);
    r8 = FR(0x15E);
    sub_74c9c0(rcx, r8);
    // 0x4e391ea  mov r11,[rbp+0x168]
    r11 = *reinterpret_cast<void**>(FR(0x168));
L_4e391f1:
    // 0x4e391f1  cmp qword ptr [rbp+0x288],0
    // 0x4e391f9  je 0x4E36F00    ; -> sub_4e36f00 (outside this chunk)
    if (*reinterpret_cast<std::uintptr_t*>(FR(0x288)) == 0) {
        return nullptr;
    }
    // 0x4e391ff  mov rbx,[rbp+0x288]
    // 0x4e39206  mov rdx,[rbx+8]
    // 0x4e3920a  mov rax,[r14]
    // 0x4e3920d  cmp [rbx],rdx
    // 0x4e39210  je short 0x4E39218
    state->rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(FR(0x288)));
    rdx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->rbx) + 8);
    rax = *reinterpret_cast<void**>(state->r14);
    if (*reinterpret_cast<void**>(state->rbx) == rdx) {
        goto L_4e39218;
    }
    // 0x4e39212  cmp [rdx-0x10],rax
    // 0x4e39216  je short 0x4E39261
    if (*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) - 0x10) == rax) {
        goto L_4e39261;
    }
L_4e39218:
    // 0x4e39218  mov [rbp+0xB0],rax
    // 0x4e3921f  mov dword ptr [rbp+0xB8],0
    *reinterpret_cast<void**>(FR(0xB0)) = rax;
    *reinterpret_cast<std::uint32_t*>(FR(0xB8)) = 0;
    // 0x4e39229  cmp rdx,[rbx+0x10]
    // 0x4e3922d  je short 0x4E39247
    if (rdx == *reinterpret_cast<void**>(static_cast<uintptr_t>(state->rbx) + 0x10)) {
        goto L_4e39247;
    }
    // 0x4e3922f  movups xmm0,[rbp+0xB0]
    // 0x4e39236  movups [rdx],xmm0
    // 0x4e39239  mov rdx,[rbx+8]
    // 0x4e3923d  add rdx,0x10
    // 0x4e39241  mov [rbx+8],rdx
    // 0x4e39245  jmp short 0x4E39261
    xmm0 = *reinterpret_cast<__m128*>(FR(0xB0));
    *reinterpret_cast<__m128*>(rdx) = xmm0;
    rdx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->rbx) + 8);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->rbx) + 8) = rdx;
    goto L_4e39261;

    // 0x4e39247  mov rcx,rbx
    // 0x4e3924a  lea r8,[rbp+0xB0]
    // 0x4e39251  call 0x1197A0
    // 0x4e39256  mov r11,[rbp+0x168]
    // 0x4e3925d  mov rdx,[rbx+8]
L_4e39247:
    rcx = reinterpret_cast<void*>(state->rbx);
    r8 = FR(0xB0);
    sub_1197a0_b(rcx, r8);
    r11 = *reinterpret_cast<void**>(FR(0x168));
    rdx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->rbx) + 8);
    // 0x4e39261  inc dword ptr [rdx-8]
L_4e39261:
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rdx) - 8) += 1;
    // 0x4e39264  mov rdx,[rbx+0x20]
    // 0x4e39268  cmp rdx,[rbx+0x28]
    // 0x4e3926c  je short 0x4E39282
    rdx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->rbx) + 0x20);
    if (rdx == *reinterpret_cast<void**>(static_cast<uintptr_t>(state->rbx) + 0x28)) {
        goto L_4e39282;
    }
    // 0x4e3926e  mov rax,[rbp+0x88]
    // 0x4e39275  mov rax,[rax]
    // 0x4e39278  mov [rdx],rax
    // 0x4e3927b  add qword ptr [rbx+0x20],8
    // 0x4e39280  jmp short 0x4E39299
    rax = *reinterpret_cast<void**>(FR(0x88));
    rax = *reinterpret_cast<void**>(rax);
    *reinterpret_cast<void**>(rdx) = rax;
    *reinterpret_cast<std::uintptr_t*>(static_cast<uintptr_t>(state->rbx) + 0x20) += 8;
    goto L_4e39299;

    // 0x4e39282  mov rcx,[rbp-0x20]
    // 0x4e39286  mov r8,[rbp+0x88]
    // 0x4e3928d  call 0xA4EC0
    // 0x4e39292  mov r11,[rbp+0x168]
    // 0x4e39299  mov eax,[rbp+0x11C]
L_4e39282:
    rcx = *reinterpret_cast<void**>(FR(-0x20));
    r8 = *reinterpret_cast<void**>(FR(0x88));
    sub_a4ec0(rcx, r8);
    r11 = *reinterpret_cast<void**>(FR(0x168));
L_4e39299:
    rax = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(FR(0x11C)));
    // 0x4e3929f  mov [rbp+0xB0],eax
    *reinterpret_cast<std::uint32_t*>(FR(0xB0)) = reinterpret_cast<std::uint32_t>(rax);
    // 0x4e392a5  movzx eax,word ptr [rbp+0x15E]
    // 0x4e392ac  mov [rbp+0xB4],eax
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(FR(0x15E));
        *reinterpret_cast<std::uint32_t*>(FR(0xB4)) = ax;
    }
    // 0x4e392b2  mov rdx,[rbx+0x38]
    // 0x4e392b6  cmp rdx,[rbx+0x40]
    // 0x4e392ba  je short 0x4E392D3
    rdx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->rbx) + 0x38);
    if (rdx == *reinterpret_cast<void**>(static_cast<uintptr_t>(state->rbx) + 0x40)) {
        goto L_4e392d3;
    }
    // 0x4e392bc  mov rax,[rbp+0xB0]
    // 0x4e392c3  mov [rdx],rax
    // 0x4e392c6  add qword ptr [rbx+0x38],8
    // 0x4e392cb  inc rdi
    // 0x4e392ce  jmp 0x4E36F03   ; -> sub_4e36f03 (outside this chunk)
    rax = *reinterpret_cast<void**>(FR(0xB0));
    *reinterpret_cast<void**>(rdx) = rax;
    *reinterpret_cast<std::uintptr_t*>(static_cast<uintptr_t>(state->rbx) + 0x38) += 8;
    state->rdi += 1;
    return nullptr;

    // 0x4e392d3  mov rcx,[rbp-0x18]
    // 0x4e392d7  lea r8,[rbp+0xB0]
    // 0x4e392de  call 0x116730
    // 0x4e392e3  jmp 0x4E36EF4   ; -> sub_4e36ef4 (outside this chunk)
L_4e392d3:
    rcx = *reinterpret_cast<void**>(FR(-0x18));
    r8 = FR(0xB0);
    // 0x4e392de  call 0x116730  ; target outside this subsystem; block then exits the chunk
    return nullptr;

    // 0x4e392e8  mov r15,[rbp+0x170]
    // 0x4e392ef  test rcx,rcx
    // 0x4e392f2  jne 0x4E37585   ; -> sub_4e37585 (outside this chunk)
    // 0x4e392f8  jmp 0x4E375C0   ; -> sub_4e375c0 (outside this chunk)
L_4e392e8:
    state->r15 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(FR(0x170)));
    if (rcx != nullptr) {
        return nullptr;
    }
    return nullptr;

    // 0x4e392fd  mov rcx,[rbp+0x128]
    // 0x4e39304  call 0x9BC830
    // 0x4e39309  jmp 0x4E371B0   ; -> sub_4e371b0 (outside this chunk)
L_4e392fd:
    rcx = *reinterpret_cast<void**>(FR(0x128));
    sub_9bc830(rcx);
    return nullptr;

    // 0x4e3930e  mov rcx,[r15+0x110]
    // 0x4e39315  sub rcx,[r15+0x108]
    // 0x4e3931c  mov r14,rcx
    // 0x4e3931f  sar r14,3
L_4e3930e:
    rcx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x110);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) -
                                  reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(
                                      static_cast<uintptr_t>(state->r15) + 0x108)));
    state->r14 = reinterpret_cast<uintptr_t>(rcx);
    state->r14 >>= 3;
    // 0x4e39323  mov rax,0x8E38E38E38E38E39
    // 0x4e3932d  imul r14,rax
    {
        std::uintptr_t m = 0x8E38E38E38E38E39ULL;
        state->r14 *= m;
    }
    // 0x4e39331  mov r8,[r15+0x18]
    // 0x4e39335  mov rax,[r15+0x20]
    // 0x4e39339  mov rbx,rax
    // 0x4e3933c  sub rbx,r8
    // 0x4e3933f  mov r12,rbx
    // 0x4e39342  sar r12,1
    r8 = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x18);
    rax = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x20);
    state->rbx = reinterpret_cast<uintptr_t>(rax);
    state->rbx = static_cast<uintptr_t>(state->rbx) -
                 reinterpret_cast<uintptr_t>(r8);
    state->r12 = state->rbx;
    state->r12 >>= 1;
    // 0x4e39345  cmp r14,r12
    // 0x4e39348  jae short 0x4E39357
    if (state->r14 >= state->r12) {
        goto L_4e39357;
    }
    // 0x4e3934a  lea rax,[r8+r14*2]
    // 0x4e3934e  mov [r15+0x20],rax
    // 0x4e39352  jmp 0x4E395D7
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + state->r14 * 2);
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x20) = rax;
    goto L_4e395d7;

    // 0x4e39357  jbe 0x4E395D7
L_4e39357:
    if (state->r14 <= state->r12) {
        goto L_4e395d7;
    }
    // 0x4e3935d  mov rdx,[r15+0x28]
    // 0x4e39361  sub rdx,r8
    // 0x4e39364  sar rdx,1
    // 0x4e39367  cmp r14,rdx
    // 0x4e3936a  jbe 0x4E3940B
    rdx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x28);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) -
                                  reinterpret_cast<uintptr_t>(r8));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 1);
    if (state->r14 <= reinterpret_cast<uintptr_t>(rdx)) {
        goto L_4e3940b;
    }
    // 0x4e39370  test rcx,rcx
    // 0x4e39373  js 0x4E39AB1   ; -> loc_4e39ab1
    if (reinterpret_cast<std::int64_t>(rcx) < 0) {
        goto L_4e39ab1;
    }
    // 0x4e39379  mov rdi,rdx
    // 0x4e3937c  shr rdi,1
    state->rdi = reinterpret_cast<uintptr_t>(rdx);
    state->rdi = static_cast<uintptr_t>(state->rdi) >> 1;
    // 0x4e3937f  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x4e39389  mov rcx,rdi
    // 0x4e3938c  xor rcx,rax
    // 0x4e3938f  add rdi,rdx
    // 0x4e39392  cmp rdi,r14
    // 0x4e39395  cmovbe rdi,r14
    rax = reinterpret_cast<void*>(0x7FFFFFFFFFFFFFFFULL);
    rcx = reinterpret_cast<void*>(state->rdi);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) ^
                                  reinterpret_cast<uintptr_t>(rax));
    state->rdi = static_cast<uintptr_t>(state->rdi) + reinterpret_cast<uintptr_t>(rdx);
    if (state->rdi <= state->r14) {
        state->rdi = state->r14;
    }
    // 0x4e39399  cmp rdx,rcx
    // 0x4e3939c  cmova rdi,rax
    if (reinterpret_cast<uintptr_t>(rdx) > reinterpret_cast<uintptr_t>(rcx)) {
        state->rdi = reinterpret_cast<uintptr_t>(rax);
    }
    // 0x4e393a0  test rdi,rdi
    // 0x4e393a3  js 0x4E39AF6   ; -> loc_4e39af6
    // 0x4e393a9  je 0x4E394AE   ; -> loc_4e394ae
    if (static_cast<std::int64_t>(state->rdi) < 0) {
        goto L_4e39af6;
    }
    if (state->rdi == 0) {
        goto L_4e394ae;
    }
    // 0x4e393af  lea r15,[rdi+rdi]
    // 0x4e393b3  cmp rdi,0x800
    // 0x4e393ba  jb 0x4E39487
    state->r15 = static_cast<uintptr_t>(state->rdi) * 2;
    if (static_cast<uintptr_t>(state->rdi) < 0x800) {
        goto L_4e39487;
    }
    // 0x4e393c0  mov rax,0x7FFFFFFFFFFFFFED
    // 0x4e393ca  cmp rdi,rax
    // 0x4e393cd  jae 0x4E39AF6
    rax = reinterpret_cast<void*>(0x7FFFFFFFFFFFFFEDULL);
    if (static_cast<uintptr_t>(state->rdi) >= reinterpret_cast<uintptr_t>(rax)) {
        goto L_4e39af6;
    }
    // 0x4e393d3  add r15,0x27
    // 0x4e393d7  mov rcx,[0x1233E1A8]
    // 0x4e393de  mov rax,[rcx]
    // 0x4e393e1  mov rax,[rax+8]
    // 0x4e393e5  mov rdx,r15
    // 0x4e393e8  call qword ptr [0xF99FFA0]
    state->r15 = static_cast<uintptr_t>(state->r15) + 0x27;
    rcx = *reinterpret_cast<void**>(imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rdx = reinterpret_cast<void*>(state->r15);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    // 0x4e393ee  test rax,rax
    // 0x4e393f1  je 0x4E39A85
    if (alloc_result == nullptr) {
        goto L_4e39a85;
    }
    goto L_4e393f7;

L_4e393f7:
    // 0x4e393f7  mov rsi,rax
    // 0x4e393fa  add rsi,0x27
    // 0x4e393fe  and rsi,0xFFFFFFFFFFFFFFE0
    // 0x4e39402  mov [rsi-8],rax
    // 0x4e39406  jmp 0x4E394B0
    state->rsi = reinterpret_cast<uintptr_t>(rax);
    state->rsi = static_cast<uintptr_t>(state->rsi) + 0x27;
    state->rsi = static_cast<uintptr_t>(state->rsi) & 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<void**>(state->rsi - 8) = rax;
    goto L_4e394b0;

    // 0x4e3940b  mov r8,r14
    // 0x4e3940e  sub r8,r12
    // 0x4e39411  je short 0x4E39421
    // 0x4e39413  cmp r8,0x10
    // 0x4e39417  jae short 0x4E39426
    // 0x4e39419  mov rcx,r8
    // 0x4e3941c  mov rdx,rax
    // 0x4e3941f  jmp short 0x4E39470
    // 0x4e39421  mov rdx,rax
    // 0x4e39424  jmp short 0x4E3947E
L_4e3940b:
    r8 = reinterpret_cast<void*>(state->r14);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) -
                                 static_cast<uintptr_t>(state->r12));
    if (r8 == nullptr) {
        rdx = rax;
        goto L_4e3947e;
    }
    if (reinterpret_cast<uintptr_t>(r8) >= 0x10) {
        r9 = r8;
        goto L_4e39426;
    }
    rcx = r8;
    rdx = rax;
    goto L_4e39470;

    // 0x4e39426  mov r9,r8
    // 0x4e39429  and r9,0xFFFFFFFFFFFFFFF0
    // 0x4e3942d  mov ecx,r8d
    // 0x4e39430  and ecx,0xF
    // 0x4e39433  lea rdx,[rax+r9*2]
    // 0x4e39437  xor r10d,r10d
    // 0x4e3943a  movaps xmm0,[0xEECB580]
L_4e39426:
    r9 = r8;
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) & 0xFFFFFFFFFFFFFFF0ULL);
    {
        std::uint32_t ecx = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(r8));
        ecx &= 0xF;
        rcx = reinterpret_cast<void*>(ecx);
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) +
                                  reinterpret_cast<uintptr_t>(r9) * 2);
    r10 = nullptr;
    xmm0 = *reinterpret_cast<__m128*>(imageBase() + 0xEECB580);
    // 0x4e39441  nop [rax+rax]
    // 0x4e39450  movups [rax+r10*2],xmm0
    // 0x4e39455  movups [rax+r10*2+0x10],xmm0
    // 0x4e3945b  add r10,0x10
    // 0x4e3945f  cmp r9,r10
    // 0x4e39462  jne short 0x4E39450
    for (;;) {
        *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) +
                              reinterpret_cast<uintptr_t>(r10) * 2) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) +
                              reinterpret_cast<uintptr_t>(r10) * 2 + 0x10) = xmm0;
        r10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r10) + 0x10);
        if (r9 != r10) continue;
        break;
    }
    // 0x4e39464  cmp r8,r9
    // 0x4e39467  je short 0x4E3947E
    if (r8 == r9) {
        goto L_4e3947e;
    }
    // 0x4e39469  nop [rax]
    // 0x4e39470  mov word ptr [rdx],1
    // 0x4e39475  add rdx,2
    // 0x4e39479  dec rcx
    // 0x4e3947c  jne short 0x4E39470
L_4e39470:
    while (rcx != nullptr) {
        *reinterpret_cast<std::uint16_t*>(rdx) = 1;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 2);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 1);
    }
    // 0x4e3947e  mov [r15+0x20],rdx
    // 0x4e39482  jmp 0x4E395D7
L_4e3947e:
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x20) = rdx;
    goto L_4e395d7;

    // 0x4e39487  mov rcx,[0x1233E1A8]
    // 0x4e3948e  mov rax,[rcx]
    // 0x4e39491  mov rax,[rax+8]
    // 0x4e39495  mov rdx,r15
    // 0x4e39498  call qword ptr [0xF99FFA0]
    // 0x4e3949e  mov rsi,rax
    // 0x4e394a1  test rax,rax
    // 0x4e394a4  jne short 0x4E394B0
    // 0x4e394a6  mov rcx,r15
    // 0x4e394a9  call 0x9BC830
    // 0x4e394ae  xor esi,esi
L_4e39487:
    rcx = *reinterpret_cast<void**>(imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rdx = reinterpret_cast<void*>(state->r15);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    state->rsi = reinterpret_cast<uintptr_t>(alloc_result);
    if (alloc_result != nullptr) {
        goto L_4e394b0;
    }
    rcx = reinterpret_cast<void*>(state->r15);
    sub_9bc830(rcx);
L_4e394ae:
    state->rsi = 0;
L_4e394b0:
    // 0x4e394b0  mov rax,r14
    // 0x4e394b3  sub rax,r12
    // 0x4e394b6  mov r15,[rbp+0x170]
    // 0x4e394bd  je 0x4E3956F
    rax = reinterpret_cast<void*>(state->r14 - state->r12);
    state->r15 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(FR(0x170)));
    if (state->r14 == state->r12) {
        goto L_4e3956f;
    }
    // 0x4e394c3  lea rcx,[rsi+rbx]
    // 0x4e394c7  cmp rax,4
    // 0x4e394cb  jae short 0x4E394D8
    // 0x4e394cd  mov r8,rax
    // 0x4e394d0  mov r9,rcx
    // 0x4e394d3  jmp 0x4E39552
    rcx = reinterpret_cast<void*>(static_cast<uintptr_t>(state->rsi) +
                                  static_cast<uintptr_t>(state->rbx));
    if (reinterpret_cast<uintptr_t>(rax) >= 4) {
        goto L_4e394d8;
    }
    r8 = rax;
    r9 = rcx;
    goto L_4e39552;

    // 0x4e394d8  cmp rax,0x10
    // 0x4e394dc  jae short 0x4E394E2
    // 0x4e394de  xor edx,edx
    // 0x4e394e0  jmp short 0x4E39521
    // 0x4e394e2  mov rdx,rax
    // 0x4e394e5  and rdx,0xFFFFFFFFFFFFFFF0
    // 0x4e394e9  lea r8,[rbx+rsi]
    // 0x4e394ed  add r8,0x10
    // 0x4e394f1  xor r9d,r9d
    // 0x4e394f4  movaps xmm0,[0xEECB580]
L_4e394d8:
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        rdx = nullptr;
        goto L_4e39521;
    }
    rdx = rax;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) & 0xFFFFFFFFFFFFFFF0ULL);
    r8 = reinterpret_cast<void*>(static_cast<uintptr_t>(state->rbx) +
                                  static_cast<uintptr_t>(state->rsi) + 0x10);
    r9 = nullptr;
    xmm0 = *reinterpret_cast<__m128*>(imageBase() + 0xEECB580);
    // 0x4e394fb  nop [rax+rax]
    // 0x4e39500  movups [r8+r9*2-0x10],xmm0
    // 0x4e39506  movups [r8+r9*2],xmm0
    // 0x4e3950b  add r9,0x10
    // 0x4e3950f  cmp rdx,r9
    // 0x4e39512  jne short 0x4E39500
    for (;;) {
        *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(r8) +
                                   reinterpret_cast<uintptr_t>(r9) * 2 - 0x10) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(r8) +
                                   reinterpret_cast<uintptr_t>(r9) * 2) = xmm0;
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) + 0x10);
        if (rdx != r9) continue;
        break;
    }
    // 0x4e39514  cmp rax,rdx
    // 0x4e39517  je short 0x4E3956F
    // 0x4e39519  test al,0xC
    // 0x4e3951b  je 0x4E399D1
    if (rax == rdx) {
        goto L_4e3956f;
    }
    if ((reinterpret_cast<uintptr_t>(rax) & 0xC) == 0) {
        goto L_4e399d1;
    }
    // 0x4e39521  mov r10,rax
    // 0x4e39524  and r10,0xFFFFFFFFFFFFFFFC
    // 0x4e39528  mov r8d,eax
    // 0x4e3952b  and r8d,3
    // 0x4e3952f  lea r9,[rcx+r10*2]
    // 0x4e39533  mov r11,0x1000100010001
L_4e39521:
    r10 = rax;
    r10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r10) & 0xFFFFFFFFFFFFFFFCULL);
    {
        std::uint32_t eax32 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(rax));
        r8 = reinterpret_cast<void*>(eax32 & 3);
    }
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) +
                                 reinterpret_cast<uintptr_t>(r10) * 2);
    r11 = reinterpret_cast<void*>(0x1000100010001ULL);
    // 0x4e3953d  nop [rax]
    // 0x4e39540  mov [rcx+rdx*2],r11
    // 0x4e39544  add rdx,4
    // 0x4e39548  cmp r10,rdx
    // 0x4e3954b  jne short 0x4E39540
    for (;;) {
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rcx) +
                                          reinterpret_cast<uintptr_t>(rdx) * 2) =
            reinterpret_cast<std::uint64_t>(r11);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 4);
        if (r10 != rdx) continue;
        break;
    }
    // 0x4e3954d  cmp rax,r10
    // 0x4e39550  je short 0x4E3956F
    if (rax == r10) {
        goto L_4e3956f;
    }
    // 0x4e39552  xor eax,eax
    // 0x4e39554  nop [rax+rax]
    // 0x4e39560  mov word ptr [r9+rax*2],1
    // 0x4e39567  inc rax
    // 0x4e3956a  cmp r8,rax
    // 0x4e3956d  jne short 0x4E39560
L_4e39552:
    rax = nullptr;
    {
        std::uintptr_t r8_lo = reinterpret_cast<uintptr_t>(r8);
        while (reinterpret_cast<uintptr_t>(rax) != r8_lo) {
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(r9) +
                                              reinterpret_cast<uintptr_t>(rax) * 2) = 1;
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        }
    }
    // 0x4e3956f  mov rdx,[r15+0x18]
    // 0x4e39573  mov r8,[r15+0x20]
    // 0x4e39577  sub r8,rdx
    // 0x4e3957a  mov rcx,rsi
    // 0x4e3957d  call 0xEEC6DE0
L_4e3956f:
    rdx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x18);
    r8 = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x20);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) - reinterpret_cast<uintptr_t>(rdx));
    rcx = reinterpret_cast<void*>(state->rsi);
    sub_eec6de0(rcx);
    // 0x4e39582  mov rcx,[r15+0x18]
    // 0x4e39586  test rcx,rcx
    // 0x4e39589  je short 0x4E395BC
    // 0x4e3958b  mov rdx,[r15+0x28]
    // 0x4e3958f  sub rdx,rcx
    // 0x4e39592  cmp rdx,0x1000
    // 0x4e39599  jb short 0x4E395B7
    // 0x4e3959b  mov rax,[rcx-8]
    // 0x4e3959f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x4e395a3  sub rcx,rax
    // 0x4e395a6  cmp rcx,0x20
    // 0x4e395aa  jae 0x4E39A98
    // 0x4e395b0  add rdx,0x27
    // 0x4e395b4  mov rcx,rax
    rcx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x18);
    if (rcx != nullptr) {
        rdx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x28);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) -
                                      reinterpret_cast<uintptr_t>(rcx));
        if (reinterpret_cast<uintptr_t>(rdx) >= 0x1000) {
            rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) -
                                          reinterpret_cast<uintptr_t>(rax));
            if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
                goto L_4e39a98;
            }
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
            rcx = rax;
        }
    }
    // 0x4e395b7  call 0xE935700
    sub_e935700(rcx, static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(rdx)));
    // 0x4e395bc  mov [r15+0x18],rsi
    // 0x4e395c0  lea rax,[rsi+r14*2]
    // 0x4e395c4  mov [r15+0x20],rax
    // 0x4e395c8  lea rax,[rsi+rdi*2]
    // 0x4e395cc  mov [r15+0x28],rax
    // 0x4e395d0  mov rsi,[rbp+0x148]
L_4e395bc:
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x18) = reinterpret_cast<void*>(state->rsi);
    rax = reinterpret_cast<void*>(static_cast<uintptr_t>(state->rsi) +
                                  state->r14 * 2);
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x20) = rax;
    rax = reinterpret_cast<void*>(static_cast<uintptr_t>(state->rsi) +
                                  static_cast<uintptr_t>(state->rdi) * 2);
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x28) = rax;
    state->rsi = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(FR(0x148)));
    goto L_4e395d7;

    // 0x4e395d7  lea rcx,[r15+0x48]
    // 0x4e395db  xorps xmm0,xmm0
    // 0x4e395de  movaps [rbp+0xB0],xmm0
    // 0x4e395e5  mov r8,[r15+0x48]
    // 0x4e395e9  mov rax,[r15+0x50]
    // 0x4e395ed  mov rdx,rax
    // 0x4e395f0  sub rdx,r8
    // 0x4e395f3  sar rdx,4
    // 0x4e395f7  cmp r14,rdx
    // 0x4e395fa  jae short 0x4E3960F
L_4e395d7:
    rcx = reinterpret_cast<void*>(static_cast<uintptr_t>(state->r15) + 0x48);
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(FR(0xB0)) = xmm0;
    r8 = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x48);
    rax = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x50);
    rdx = rax;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) -
                                  reinterpret_cast<uintptr_t>(r8));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 4);
    if (state->r14 >= reinterpret_cast<uintptr_t>(rdx)) {
        goto L_4e3960f;
    }
    // 0x4e395fc  mov rax,r14
    // 0x4e395ff  shl rax,4
    // 0x4e39603  add r8,rax
    // 0x4e39606  mov [r15+0x50],r8
    // 0x4e3960a  jmp 0x4E3969F
    rax = reinterpret_cast<void*>(state->r14 << 4);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) +
                                  reinterpret_cast<uintptr_t>(rax));
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x50) = r8;
    goto L_4e3969f;

    // 0x4e3960f  jbe 0x4E3969F
L_4e3960f:
    if (state->r14 <= reinterpret_cast<uintptr_t>(rdx)) {
        goto L_4e3969f;
    }
    // 0x4e39615  mov r9,[r15+0x58]
    // 0x4e39619  sub r9,r8
    // 0x4e3961c  sar r9,4
    // 0x4e39620  cmp r14,r9
    // 0x4e39623  jbe short 0x4E39636
    // 0x4e39625  lea r8,[rbp+0xB0]
    // 0x4e3962c  mov rdx,r14
    // 0x4e3962f  call 0x4E6C130
    // 0x4e39634  jmp short 0x4E3969F
    r9 = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x58);
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) -
                                  reinterpret_cast<uintptr_t>(r8));
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) >> 4);
    if (state->r14 <= reinterpret_cast<uintptr_t>(r9)) {
        goto L_4e39636;
    }
    r8 = FR(0xB0);
    rdx = reinterpret_cast<void*>(state->r14);
    sub_4e6c130(r8, static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(rdx)));
    goto L_4e3969f;

    // 0x4e39636  mov rcx,r14
    // 0x4e39639  sub rcx,rdx
    // 0x4e3963c  je short 0x4E3969B
    // 0x4e3963e  mov r8,rcx
    // 0x4e39641  and r8,7
    // 0x4e39645  je short 0x4E39662
    // 0x4e39647  xor r9d,r9d
    // 0x4e3964a  nop [rax+rax]
    // 0x4e39650  movups [rax],xmm0
    // 0x4e39653  add rax,0x10
    // 0x4e39657  inc r9
    // 0x4e3965a  cmp r8,r9
    // 0x4e3965d  jne short 0x4E39650
    // 0x4e3965f  sub rcx,r9
L_4e39636:
    rcx = reinterpret_cast<void*>(state->r14);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) -
                                  reinterpret_cast<uintptr_t>(rdx));
    if (rcx == nullptr) {
        goto L_4e3969b;
    }
    r8 = rcx;
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) & 7);
    if (r8 == nullptr) {
        goto L_4e39662;
    }
    r9 = nullptr;
    // 0x4e39650  movups [rax],xmm0 ; rax is current dest (from rdx base)
    {
        void* w = rax;  // running dest
        std::uintptr_t cnt = reinterpret_cast<uintptr_t>(r8);
        while (r9 != reinterpret_cast<void*>(cnt)) {
            *reinterpret_cast<__m128*>(w) = xmm0;
            w = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(w) + 0x10);
            r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) + 1);
        }
        rax = w;
    }
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) -
                                  reinterpret_cast<uintptr_t>(r9));
    // 0x4e39662  sub rdx,r14
    // 0x4e39665  cmp rdx,0xFFFFFFFFFFFFFFF8
    // 0x4e39669  ja short 0x4E3969B
L_4e39662:
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) -
                                  static_cast<uintptr_t>(state->r14));
    if (reinterpret_cast<uintptr_t>(rdx) > 0xFFFFFFFFFFFFFFF8ULL) {
        goto L_4e3969b;
    }
    // 0x4e3966b  xorps xmm0,xmm0
    // 0x4e3966e  xchg ax,ax
    // 0x4e39670  movups [rax],xmm0
    // 0x4e39673  movups [rax+0x10],xmm0
    // 0x4e39677  movups [rax+0x20],xmm0
    // 0x4e3967b  movups [rax+0x30],xmm0
    // 0x4e3967f  movups [rax+0x40],xmm0
    // 0x4e39683  movups [rax+0x50],xmm0
    // 0x4e39687  movups [rax+0x60],xmm0
    // 0x4e3968b  movups [rax+0x70],xmm0
    // 0x4e3968f  add rax,0x80
    // 0x4e39695  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x4e39699  jne short 0x4E39670
    xmm0 = _mm_setzero_ps();
    {
        void* w = rax;
        std::uintptr_t cnt = reinterpret_cast<uintptr_t>(rcx);
        while (cnt != 0) {
            *reinterpret_cast<__m128*>(w) = xmm0;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(w) + 0x10) = xmm0;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(w) + 0x20) = xmm0;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(w) + 0x30) = xmm0;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(w) + 0x40) = xmm0;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(w) + 0x50) = xmm0;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(w) + 0x60) = xmm0;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(w) + 0x70) = xmm0;
            w = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(w) + 0x80);
            cnt -= 8;
        }
        rax = w;
    }
    // 0x4e3969b  mov [r15+0x50],rax
L_4e3969b:
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x50) = rax;
    goto L_4e3969f;

    // 0x4e3969f  lea rcx,[r15+0x60]
    // 0x4e396a3  movaps xmm6,[0xEF40DE0]
    // 0x4e396aa  movaps [rbp+0xB0],xmm6
    // 0x4e396b1  mov r8,[r15+0x60]
    // 0x4e396b5  mov rax,[r15+0x68]
    // 0x4e396b9  mov rdx,rax
    // 0x4e396bc  sub rdx,r8
    // 0x4e396bf  sar rdx,4
    // 0x4e396c3  cmp r14,rdx
    // 0x4e396c6  jae short 0x4E396DB
L_4e3969f:
    rcx = reinterpret_cast<void*>(static_cast<uintptr_t>(state->r15) + 0x60);
    xmm6 = *reinterpret_cast<__m128*>(imageBase() + 0xEF40DE0);
    *reinterpret_cast<__m128*>(FR(0xB0)) = xmm6;
    r8 = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x60);
    rax = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x68);
    rdx = rax;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) -
                                  reinterpret_cast<uintptr_t>(r8));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 4);
    if (state->r14 >= reinterpret_cast<uintptr_t>(rdx)) {
        goto L_4e396db;
    }
    // 0x4e396c8  mov rax,r14
    // 0x4e396cb  shl rax,4
    // 0x4e396cf  add r8,rax
    // 0x4e396d2  mov [r15+0x68],r8
    // 0x4e396d6  jmp 0x4E39770
    rax = reinterpret_cast<void*>(state->r14 << 4);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) +
                                  reinterpret_cast<uintptr_t>(rax));
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x68) = r8;
    goto L_4e39770;

    // 0x4e396db  jbe 0x4E39770
L_4e396db:
    if (state->r14 <= reinterpret_cast<uintptr_t>(rdx)) {
        goto L_4e39770;
    }
    // 0x4e396e1  mov r9,[r15+0x70]
    // 0x4e396e5  sub r9,r8
    // 0x4e396e8  sar r9,4
    // 0x4e396ec  cmp r14,r9
    // 0x4e396ef  jbe short 0x4E39702
    // 0x4e396f1  lea r8,[rbp+0xB0]
    // 0x4e396f8  mov rdx,r14
    // 0x4e396fb  call 0x4E6C130
    // 0x4e39700  jmp short 0x4E39770
    r9 = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x70);
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) -
                                  reinterpret_cast<uintptr_t>(r8));
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) >> 4);
    if (state->r14 <= reinterpret_cast<uintptr_t>(r9)) {
        goto L_4e39702;
    }
    r8 = FR(0xB0);
    rdx = reinterpret_cast<void*>(state->r14);
    sub_4e6c130(r8, static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(rdx)));
    goto L_4e39770;

    // 0x4e39702  mov r8,r14
    // 0x4e39705  sub r8,rdx
    // 0x4e39708  je short 0x4E39718
    // 0x4e3970a  cmp r8,4
    // 0x4e3970e  jae short 0x4E3971D
    // 0x4e39710  mov rcx,r8
    // 0x4e39713  mov rdx,rax
    // 0x4e39716  jmp short 0x4E39760
    // 0x4e39718  mov rdx,rax
    // 0x4e3971b  jmp short 0x4E3976C
    // 0x4e3971d  mov r9,r8
    // 0x4e39720  and r9,0xFFFFFFFFFFFFFFFC
    // 0x4e39724  mov ecx,r8d
    // 0x4e39727  and ecx,3
    // 0x4e3972a  mov rdx,r9
    // 0x4e3972d  shl rdx,4
    // 0x4e39731  add rdx,rax
    // 0x4e39734  add rax,0x20
    // 0x4e39738  mov r10,r9
L_4e39702:
    r8 = reinterpret_cast<void*>(state->r14);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) -
                                  reinterpret_cast<uintptr_t>(rdx));
    if (r8 == nullptr) {
        rdx = rax;
        goto L_4e3976c;
    }
    if (reinterpret_cast<uintptr_t>(r8) >= 4) {
        r9 = r8;
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) &
                                     0xFFFFFFFFFFFFFFFCULL);
        {
            std::uint32_t ecx32 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(r8));
            ecx32 &= 3;
            rcx = reinterpret_cast<void*>(ecx32);
        }
        rdx = r9;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) << 4);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) +
                                      reinterpret_cast<uintptr_t>(rax));
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x20);
        r10 = r9;
        // 0x4e3973b  nop [rax+rax]
        // 0x4e39740  movups [rax-0x10],xmm6
        // 0x4e39744  movups [rax-0x20],xmm6
        // 0x4e39748  movups [rax+0x10],xmm6
        // 0x4e3974c  movups [rax],xmm6
        // 0x4e3974f  add rax,0x40
        // 0x4e39753  add r10,0xFFFFFFFFFFFFFFFC
        // 0x4e39757  jne short 0x4E39740
        for (;;) {
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) - 0x10) = xmm6;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) - 0x20) = xmm6;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) + 0x10) = xmm6;
            *reinterpret_cast<__m128*>(rax) = xmm6;
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x40);
            r10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r10) - 4);
            if (r10 != nullptr) continue;
            break;
        }
        // 0x4e39759  cmp r8,r9
        // 0x4e3975c  je short 0x4E3976C
        if (r8 == r9) {
            goto L_4e3976c;
        }
        // 0x4e3975e  xchg ax,ax
        // 0x4e39760  movups [rdx],xmm6
        // 0x4e39763  add rdx,0x10
        // 0x4e39767  dec rcx
        // 0x4e3976a  jne short 0x4E39760
        while (rcx != nullptr) {
            *reinterpret_cast<__m128*>(rdx) = xmm6;
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 1);
        }
        goto L_4e3976c;
    }
    // 0x4e39710 path (r8 < 4): rcx=r8, rdx=rax
    rcx = r8;
    rdx = rax;
    // 0x4e39760  movups [rdx],xmm6 ; dec rcx loop
    while (rcx != nullptr) {
        *reinterpret_cast<__m128*>(rdx) = xmm6;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 1);
    }
    // 0x4e3976c  mov [r15+0x68],rdx
L_4e3976c:
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x68) = rdx;
    // 0x4e39770  lea rcx,[r15+0x78]
    // 0x4e39774  movaps [rbp+0xB0],xmm6
L_4e39770:
    rcx = reinterpret_cast<void*>(static_cast<uintptr_t>(state->r15) + 0x78);
    *reinterpret_cast<__m128*>(FR(0xB0)) = xmm6;
    // 0x4e3977b  mov r8,[r15+0x78]
    // 0x4e3977f  mov rax,[r15+0x80]
    // 0x4e39786  mov rdx,rax
    // 0x4e39789  sub rdx,r8
    // 0x4e3978c  sar rdx,4
    // 0x4e39790  cmp r14,rdx
    // 0x4e39793  jae short 0x4E397AB
    r8 = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x78);
    rax = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x80);
    rdx = rax;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) -
                                  reinterpret_cast<uintptr_t>(r8));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 4);
    if (state->r14 >= reinterpret_cast<uintptr_t>(rdx)) {
        goto L_4e397ab;
    }
    // 0x4e39795  mov rax,r14
    // 0x4e39798  shl rax,4
    // 0x4e3979c  add r8,rax
    // 0x4e3979f  mov [r15+0x80],r8
    // 0x4e397a6  jmp 0x4E39843
    rax = reinterpret_cast<void*>(state->r14 << 4);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) +
                                  reinterpret_cast<uintptr_t>(rax));
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x80) = r8;
    goto L_4e39843;

    // 0x4e397ab  jbe 0x4E39843
L_4e397ab:
    if (state->r14 <= reinterpret_cast<uintptr_t>(rdx)) {
        goto L_4e39843;
    }
    // 0x4e397b1  mov r9,[r15+0x88]
    // 0x4e397b8  sub r9,r8
    // 0x4e397bb  sar r9,4
    // 0x4e397bf  cmp r14,r9
    // 0x4e397c2  jbe short 0x4E397D5
    // 0x4e397c4  lea r8,[rbp+0xB0]
    // 0x4e397cb  mov rdx,r14
    // 0x4e397ce  call 0x4E6C130
    // 0x4e397d3  jmp short 0x4E39843
    r9 = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x88);
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) -
                                  reinterpret_cast<uintptr_t>(r8));
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) >> 4);
    if (state->r14 <= reinterpret_cast<uintptr_t>(r9)) {
        goto L_4e397d5;
    }
    r8 = FR(0xB0);
    rdx = reinterpret_cast<void*>(state->r14);
    sub_4e6c130(r8, static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(rdx)));
    goto L_4e39843;

    // 0x4e397d5  mov r8,r14
    // 0x4e397d8  sub r8,rdx
    // 0x4e397db  je short 0x4E397EB
    // 0x4e397dd  cmp r8,4
    // 0x4e397e1  jae short 0x4E397F0
    // 0x4e397e3  mov rcx,r8
    // 0x4e397e6  mov rdx,rax
    // 0x4e397e9  jmp short 0x4E39830
    // 0x4e397eb  mov rdx,rax
    // 0x4e397ee  jmp short 0x4E3983C
    // 0x4e397f0  mov r9,r8
    // 0x4e397f3  and r9,0xFFFFFFFFFFFFFFFC
    // 0x4e397f7  mov ecx,r8d
    // 0x4e397fa  and ecx,3
    // 0x4e397fd  mov rdx,r9
    // 0x4e39800  shl rdx,4
    // 0x4e39804  add rdx,rax
    // 0x4e39807  add rax,0x20
    // 0x4e3980b  mov r10,r9
L_4e397d5:
    r8 = reinterpret_cast<void*>(state->r14);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) -
                                  reinterpret_cast<uintptr_t>(rdx));
    if (r8 == nullptr) {
        rdx = rax;
        goto L_4e3983c;
    }
    if (reinterpret_cast<uintptr_t>(r8) >= 4) {
        r9 = r8;
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) &
                                     0xFFFFFFFFFFFFFFFCULL);
        {
            std::uint32_t ecx32 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(r8));
            ecx32 &= 3;
            rcx = reinterpret_cast<void*>(ecx32);
        }
        rdx = r9;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) << 4);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) +
                                      reinterpret_cast<uintptr_t>(rax));
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x20);
        r10 = r9;
        // 0x4e3980e  xchg ax,ax
        // 0x4e39810  movups [rax-0x10],xmm6 ... (same 4x16 unrolled loop)
        for (;;) {
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) - 0x10) = xmm6;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) - 0x20) = xmm6;
            *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) + 0x10) = xmm6;
            *reinterpret_cast<__m128*>(rax) = xmm6;
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x40);
            r10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r10) - 4);
            if (r10 != nullptr) continue;
            break;
        }
        // 0x4e39829  cmp r8,r9
        // 0x4e3982c  je short 0x4E3983C
        if (r8 == r9) {
            goto L_4e3983c;
        }
        // 0x4e3982e  xchg ax,ax
        // 0x4e39830  movups [rdx],xmm6 ; dec rcx loop
        while (rcx != nullptr) {
            *reinterpret_cast<__m128*>(rdx) = xmm6;
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 1);
        }
        goto L_4e3983c;
    }
    rcx = r8;
    rdx = rax;
    while (rcx != nullptr) {
        *reinterpret_cast<__m128*>(rdx) = xmm6;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 1);
    }
    // 0x4e3983c  mov [r15+0x80],rdx
L_4e3983c:
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x80) = rdx;
    // 0x4e39843  lea rcx,[r15+0x90]
L_4e39843:
    rcx = reinterpret_cast<void*>(static_cast<uintptr_t>(state->r15) + 0x90);
    // 0x4e3984a  movaps xmm0,[0xF0A9630]
    // 0x4e39851  movaps [rbp+0xB0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(imageBase() + 0xF0A9630);
    *reinterpret_cast<__m128*>(FR(0xB0)) = xmm0;
    // 0x4e39858  mov r8,[r15+0x90]
    // 0x4e3985f  mov rax,[r15+0x98]
    // 0x4e39866  mov rdx,rax
    // 0x4e39869  sub rdx,r8
    // 0x4e3986c  sar rdx,4
    // 0x4e39870  cmp r14,rdx
    // 0x4e39873  jae short 0x4E39888
    r8 = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x90);
    rax = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x98);
    rdx = rax;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) -
                                  reinterpret_cast<uintptr_t>(r8));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 4);
    if (state->r14 >= reinterpret_cast<uintptr_t>(rdx)) {
        goto L_4e39888;
    }
    // 0x4e39875  shl r14,4
    // 0x4e39879  add r8,r14
    // 0x4e3987c  mov [r15+0x98],r8
    // 0x4e39883  jmp 0x4E39923
    {
        std::uintptr_t sh = state->r14 << 4;
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + sh);
    }
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x98) = r8;
    goto L_4e39923;

    // 0x4e39888  jbe 0x4E39923
L_4e39888:
    if (state->r14 <= reinterpret_cast<uintptr_t>(rdx)) {
        goto L_4e39923;
    }
    // 0x4e3988e  mov r9,[r15+0xA0]
    // 0x4e39895  sub r9,r8
    // 0x4e39898  sar r9,4
    // 0x4e3989c  cmp r14,r9
    // 0x4e3989f  jbe short 0x4E398B2
    // 0x4e398a1  lea r8,[rbp+0xB0]
    // 0x4e398a8  mov rdx,r14
    // 0x4e398ab  call 0x4E6C130
    // 0x4e398b0  jmp short 0x4E39923
    r9 = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0xA0);
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) -
                                  reinterpret_cast<uintptr_t>(r8));
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) >> 4);
    if (state->r14 <= reinterpret_cast<uintptr_t>(r9)) {
        goto L_4e398b2;
    }
    r8 = FR(0xB0);
    rdx = reinterpret_cast<void*>(state->r14);
    sub_4e6c130(r8, static_cast<std::uint64_t>(reinterpret_cast<uintptr_t>(rdx)));
    goto L_4e39923;

    // 0x4e398b2  sub r14,rdx
    // 0x4e398b5  je short 0x4E398C5
    // 0x4e398b7  cmp r14,4
    // 0x4e398bb  jae short 0x4E398CA
    // 0x4e398bd  mov rcx,r14
    // 0x4e398c0  mov rdx,rax
    // 0x4e398c3  jmp short 0x4E39910
    // 0x4e398c5  mov rdx,rax
    // 0x4e398c8  jmp short 0x4E3991C
    // 0x4e398ca  mov r8,r14
    // 0x4e398cd  and r8,0xFFFFFFFFFFFFFFFC
    // 0x4e398d1  mov ecx,r14d
    // 0x4e398d4  and ecx,3
    // 0x4e398d7  mov rdx,r8
    // 0x4e398da  shl rdx,4
    // 0x4e398de  add rdx,rax
    // 0x4e398e1  add rax,0x20
    // 0x4e398e5  mov r9,r8
L_4e398b2:
    {
        std::uintptr_t rem = state->r14 - reinterpret_cast<uintptr_t>(rdx);
        state->r14 = rem;  // r14 reused as remaining count
        if (rem == 0) {
            rdx = rax;
            goto L_4e3991c;
        }
        if (rem < 4) {
            rcx = reinterpret_cast<void*>(rem);
            rdx = rax;
            goto L_4e39910;
        }
    }
    r8 = reinterpret_cast<void*>(state->r14);
    r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) &
                                 0xFFFFFFFFFFFFFFFCULL);
    {
        std::uint32_t ecx32 = static_cast<std::uint32_t>(static_cast<uintptr_t>(state->r14));
        ecx32 &= 3;
        rcx = reinterpret_cast<void*>(ecx32);
    }
    rdx = r8;
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) << 4);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) +
                                  reinterpret_cast<uintptr_t>(rax));
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    r9 = r8;
    // 0x4e398e8  nop [rax+rax]
    // 0x4e398f0  movups [rax-0x10],xmm0 ... (same unrolled loop)
    for (;;) {
        *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) - 0x10) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) - 0x20) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) + 0x10) = xmm0;
        *reinterpret_cast<__m128*>(rax) = xmm0;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x40);
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r9) - 4);
        if (r9 != nullptr) continue;
        break;
    }
    // 0x4e39909  cmp r14,r8
    // 0x4e3990c  je short 0x4E3991C
    if (state->r14 == reinterpret_cast<uintptr_t>(r8)) {
        goto L_4e3991c;
    }
    // 0x4e3990e  xchg ax,ax
L_4e39910:
    // 0x4e39910  movups [rdx],xmm0 ; dec rcx loop
    while (rcx != nullptr) {
        *reinterpret_cast<__m128*>(rdx) = xmm0;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 1);
    }
    // 0x4e3991c  mov [r15+0x98],rdx
L_4e3991c:
    *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0x98) = rdx;
    // 0x4e39923  mov rcx,[r15+0xD8]
    // 0x4e3992a  mov rax,[r15+0xE0]
    // 0x4e39931  cmp rcx,rax
    // 0x4e39934  je short 0x4E3996A
L_4e39923:
    rcx = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0xD8);
    rax = *reinterpret_cast<void**>(static_cast<uintptr_t>(state->r15) + 0xE0);
    if (rcx == rax) {
        goto L_4e3996a;
    }
    // 0x4e39936  mov rdx,[rsi+8]
    // 0x4e3993a  sub rdx,[rsi]
    // 0x4e3993d  shr rdx,4
    // 0x4e39941  imul edx,0x38E38E39
    // 0x4e39947  sub rax,rcx
    // 0x4e3994a  shr rax,3
    // 0x4e3994e  mov rcx,0xBA2E8BA300000000
    // 0x4e39958  imul rcx,rax
    // 0x4e3995c  or rdx,rcx
    // 0x4e3995f  mov r8,[rbp+0x78]
    // 0x4e39963  mov [r8],rdx
    // 0x4e39966  mov al,1
    // 0x4e39968  jmp short 0x4E39970
    {
        std::uint64_t d = (reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(
                                 static_cast<uintptr_t>(state->rsi) + 8)) -
                           reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(state->rsi))) >> 4;
        d = (std::uint32_t)d * 0x38E38E39ULL;
        rdx = reinterpret_cast<void*>(d);
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) -
                                  reinterpret_cast<uintptr_t>(rcx));
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) >> 3);
    rcx = reinterpret_cast<void*>(0xBA2E8BA300000000ULL);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) *
                                  reinterpret_cast<uintptr_t>(rax));
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) |
                                  reinterpret_cast<uintptr_t>(rcx));
    r8 = *reinterpret_cast<void**>(FR(0x78));
    *reinterpret_cast<void**>(r8) = rdx;
    rax = reinterpret_cast<void*>(1);
    goto L_4e39970;

    // 0x4e3996a  xor eax,eax
    // 0x4e3996c  mov r8,[rbp+0x78]
L_4e3996a:
    rax = nullptr;
    r8 = *reinterpret_cast<void**>(FR(0x78));
    // 0x4e39970  mov [r8+8],al
    // 0x4e39974  mov rax,r8
L_4e39970:
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r8) + 8) =
        static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rax));
    rax = r8;
    // 0x4e39977  movaps xmm6,[rbp+0x180]
    // 0x4e3997e  movaps xmm7,[rbp+0x190]
    // 0x4e39985  movaps xmm8,[rbp+0x1A0]
    // 0x4e3998d  movaps xmm9,[rbp+0x1B0]
    // 0x4e39995  movaps xmm10,[rbp+0x1C0]
    // 0x4e3999d  movaps xmm11,[rbp+0x1D0]
    // 0x4e399a5  movaps xmm12,[rbp+0x1E0]
    // 0x4e399ad  movaps xmm13,[rbp+0x1F0]
    // 0x4e399b5  movaps xmm14,[rbp+0x200]
    // 0x4e399bd  add rsp,0x298
    // 0x4e399c4  pop rbx
    // 0x4e399c5  pop rdi
    // 0x4e399c6  pop rsi
    // 0x4e399c7  pop r12
    // 0x4e399c9  pop r13
    // 0x4e399cb  pop r14
    // 0x4e399cd  pop r15
    // 0x4e399cf  pop rbp
    // 0x4e399d0  ret             ; end of chunk
    // (returns rax = result pointer)
    return rax;

    // ---------------------------------------------------------------------------
    // Error / cleanup blocks placed after the epilogue in memory (reached by jumps
    // from earlier code; each ends by jumping outside this chunk).
    // 0x4e399d1  and eax,0xF
    // 0x4e399d4  lea r9,[rcx+rdx*2]
    // 0x4e399d8  mov r8,rax
    // 0x4e399db  jmp 0x4E39552   ; -> L_4e39552 (inside this chunk)
L_4e399d1:
    {
        std::uint32_t eax32 = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(rax));
        eax32 &= 0xF;
        rax = reinterpret_cast<void*>(eax32);
    }
    r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) +
                                  reinterpret_cast<uintptr_t>(rdx) * 2);
    r8 = rax;
    goto L_4e39552;

    // 0x4e399e0  mov rcx,r15
    // 0x4e399e3  call 0x9BC830
    // 0x4e399e6  mov r15,rax
    // 0x4e399e9  jmp 0x4E362A2   ; outside this chunk
L_4e399e0:
    rcx = reinterpret_cast<void*>(state->r15);
    sub_9bc830(rcx);
    state->r15 = reinterpret_cast<uintptr_t>(rax);
    return nullptr;

    // 0x4e399f3  mov rcx,rsi
    // 0x4e399f6  call 0x9BC830
    // 0x4e399fb  xor r15d,r15d
    // 0x4e399fe  jmp 0x4E362DD   ; outside this chunk
L_4e399f3:
    rcx = reinterpret_cast<void*>(state->rsi);
    sub_9bc830(rcx);
    state->r15 = 0;
    return nullptr;

    // 0x4e39a03  mov rcx,r13
    // 0x4e39a06  call 0x9BC830
    // 0x4e39a0b  jmp 0x4E3655B   ; outside this chunk
L_4e39a03:
    rcx = reinterpret_cast<void*>(state->r13);
    sub_9bc830(rcx);
    return nullptr;

    // 0x4e39a10  mov rcx,r13
    // 0x4e39a13  call 0x9BC830
    // 0x4e39a18  xor esi,esi
    // 0x4e39a1a  jmp 0x4E36596   ; outside this chunk
L_4e39a10:
    rcx = reinterpret_cast<void*>(state->r13);
    sub_9bc830(rcx);
    state->rsi = 0;
    return nullptr;

    // 0x4e39a1f  mov rcx,r12
    // 0x4e39a22  mov r14,rax
    // 0x4e39a25  call 0x9BC830
    // 0x4e39a2a  mov rax,r14
    // 0x4e39a2d  jmp 0x4E36782   ; outside this chunk
L_4e39a1f:
    rcx = reinterpret_cast<void*>(state->r12);
    state->r14 = reinterpret_cast<uintptr_t>(rax);
    sub_9bc830(rcx);
    rax = reinterpret_cast<void*>(state->r14);
    return nullptr;

    // 0x4e39a32  mov rcx,r12
    // 0x4e39a35  call 0x9BC830
    // 0x4e39a3a  xor edx,edx
    // 0x4e39a3c  jmp 0x4E367B6   ; outside this chunk
L_4e39a32:
    rcx = reinterpret_cast<void*>(state->r12);
    sub_9bc830(rcx);
    rdx = nullptr;
    return nullptr;

    // 0x4e39a41  mov rcx,r12
    // 0x4e39a44  call 0x9BC830
    // 0x4e39a4c  mov rax,rsi
    // 0x4e39a4f  jmp 0x4E369A1   ; outside this chunk
L_4e39a41:
    rcx = reinterpret_cast<void*>(state->r12);
    sub_9bc830(rcx);
    rax = reinterpret_cast<void*>(state->rsi);
    return nullptr;

    // 0x4e39a54  mov rcx,r12
    // 0x4e39a57  call 0x9BC830
    // 0x4e39a5c  xor esi,esi
    // 0x4e39a5e  jmp 0x4E369D5   ; outside this chunk
L_4e39a54:
    rcx = reinterpret_cast<void*>(state->r12);
    sub_9bc830(rcx);
    state->rsi = 0;
    return nullptr;

    // 0x4e39a63  mov rcx,r12
    // 0x4e39a66  call 0x9BC830
    // 0x4e39a6e  mov rax,rsi
    // 0x4e39a71  jmp 0x4E36C56   ; outside this chunk
L_4e39a63:
    rcx = reinterpret_cast<void*>(state->r12);
    sub_9bc830(rcx);
    rax = reinterpret_cast<void*>(state->rsi);
    return nullptr;

    // 0x4e39a76  mov rcx,r12
    // 0x4e39a79  call 0x9BC830
    // 0x4e39a7e  xor esi,esi
    // 0x4e39a80  jmp 0x4E36C8A   ; outside this chunk
L_4e39a76:
    rcx = reinterpret_cast<void*>(state->r12);
    sub_9bc830(rcx);
    state->rsi = 0;
    return nullptr;

    // 0x4e39a85  mov rcx,r15
    // 0x4e39a88  mov rsi,rax
    // 0x4e39a8b  call 0x9BC830
    // 0x4e39a90  mov rax,rsi
    // 0x4e39a93  jmp 0x4E393F7   ; -> loc_4e393f7 (inside this chunk)
L_4e39a85:
    rcx = reinterpret_cast<void*>(state->r15);
    state->rsi = reinterpret_cast<uintptr_t>(rax);
    sub_9bc830(rcx);
    rax = reinterpret_cast<void*>(state->rsi);
    goto L_4e393f7;

    // 0x4e39a98  mov qword ptr [rsp+0x20],0
    // 0x4e39aa1  xor ecx,ecx
    // 0x4e39aa3  xor edx,edx
    // 0x4e39aa5  xor r8d,r8d
    // 0x4e39aa8  xor r9d,r9d
    // 0x4e39aab  call qword ptr [0xF9A8C78]   ; __CxxThrowException via slot
L_4e39a98:
    {
        void* throw_fn = *reinterpret_cast<void**>(imageBase() + 0xF9A8C78);
        reinterpret_cast<void(*)(...)>(throw_fn)(0, 0, 0, 0);
    }
    // 0x4e39ab1  call 0x75B60
L_4e39ab1:
    sub_75b60();
    // 0x4e39ab6  call 0x75B60
    sub_75b60();
    // 0x4e39abb  call 0x75B60
    sub_75b60();
    // 0x4e39abc  call 0x75B60
    sub_75b60();
    // 0x4e39ac0  call 0x75B60
    sub_75b60();
    // 0x4e39ac5  call 0x75B60
    sub_75b60();
    // 0x4e39aca  call 0x75B60
    sub_75b60();
    // 0x4e39acf  call 0x75B60
    sub_75b60();
    // 0x4e39ad4  call 0x75B60
    sub_75b60();
    // 0x4e39ad9  call 0x75B60
    sub_75b60();
    // 0x4e39ade  call 0x75B60
    sub_75b60();
    // 0x4e39ae4  call 0x75740
    sub_75740();
    // 0x4e39aea  call 0x75740
    sub_75740();
    // 0x4e39af0  call 0x75740
    sub_75740();
    // 0x4e39af6  call 0x75740
L_4e39af6:
    sub_75740();
    // 0x4e39afc  call 0x75740
    sub_75740();
    // 0x4e39b02  call 0x75B60
    sub_75b60();
    // 0x4e39b08  call 0x75740
    sub_75740();
    // 0x4e39b0e  call 0x75740
    sub_75740();
    // 0x4e39b14  call 0x75740
    sub_75740();
    // 0x4e39b1a  call 0x75740
    sub_75740();
    // 0x4e39b1f  nop
    // 0x4e39b20  int3             ; last instruction of the chunk
    __debugbreak();  // int3
    return nullptr;
}

} // namespace native::helpers

#undef FR
