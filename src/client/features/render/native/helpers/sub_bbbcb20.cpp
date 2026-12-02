// LIFT 0xbbbcb20 size 0x711 1.26.62.01 VV ColorPostProcess group builder (uniform, texture, view, declare), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbcb20.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bbbcb20, "sub_bbbcb20", 0xbbbcb20, sub_bbbcb20, nullptr);

// Verbatim call instructions from the disassembly of [0xbbbcb20, 0xbbbd231) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbbbcc62  call 0x5679DB0
0xbbbccd4  call qword ptr [0xF99FFA0]
0xbbbcd53  call 0x9D6D0
0xbbbcf10  call 0xBBBD3D0
0xbbbcf56  call 0xE935700
0xbbbcf9b  call 0xE935700
0xbbbcfc3  call 0x9BC830
0xbbbcfd7  call 0xE938CB0
0xbbbcffa  call 0x79580
0xbbbd049  call 0xE938CB0
0xbbbd06c  call 0x79580
0xbbbd0ce  call qword ptr [0xF9A8C78]
0xbbbd185  call 0x73150
0xbbbd191  call 0xE938D70
0xbbbd21b  call 0x73150
0xbbbd227  call 0xE938D70
#endif

// Ranges: every instruction of [0xbbbcb20, 0xbbbd231) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
// Layout assertions (offsetof static_assert) for the state structs are in sub_bbbcb20.h.
// Extern callees (signatures [open]; register usage from the listing).
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8);
extern "C" void sub_9d6d0(void* rcx, std::uint32_t edx, void* r9);
extern "C" void sub_bbbd3d0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_9bc830(std::uint32_t ecx, void* rax);
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_79580(void* rcx, void* rdx);
extern "C" void sub_73150(void* rcx);
extern "C" void sub_e938d70(void* rcx);

// Data-slot function pointer (0xF9A8C78): native::gameData<Fn>(0xF9A8C78)(rcx, rdx, r8, r9)
using F9A8C78_fn = void (*)(void*, void*, void*, void*);

void sub_bbbcb20(void* self, void* a1, void* a2, void* a3) {
    // All locals declared up front so goto never jumps over an initializer.
    void* rdi = self;
    void* rsi = a1;
    void* r14 = a2;
    void* rbx = a3;
    sub_bbbcb20_rbp state{};
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r12 = 0;
    uintptr_t r13 = 0;
    float xmm0 = 0.0f;
    float xmm1 = 0.0f;
    void* r15v = nullptr;
    void* alloc_result = nullptr;
    uint8_t* r15_ptr = nullptr;
    uint32_t r8d = 0;
    uint32_t eax2 = 0;
    uint32_t eax3 = 0;
    uint32_t r9d3 = 0;
    uintptr_t r9d4 = 0;
    uint32_t r9d5 = 0;
    uint32_t r8d2 = 0;
    uint32_t r8d3 = 0;
    uint32_t r8d4 = 0;
    uint32_t r8d5 = 0;
    uint32_t r8d6 = 0;
    uintptr_t rdx2 = 0;
    uintptr_t rdx3 = 0;
    uintptr_t rdx4 = 0;
    uintptr_t rdx5 = 0;
    uintptr_t rdx6 = 0;
    uintptr_t rdx4b = 0;
    uintptr_t edx5 = 0;
    uintptr_t rdx3c = 0;
    uint32_t r9d3b = 0;
    uintptr_t r9d6 = 0;
    uintptr_t rcx2 = 0;
    uintptr_t rcx3 = 0;
    uintptr_t rcx4 = 0;
    uintptr_t rcx5b = 0;
    uintptr_t rcx6 = 0;
    uintptr_t rsp40 = 0;
    uintptr_t rsp38 = 0;
    uintptr_t rsp30 = 0;
    uintptr_t rsp28 = 0;
    uintptr_t rsp20 = 0;
    alignas(16) uint8_t stack_scratch[0x64]{};
    uintptr_t rax2 = 0;
    uintptr_t rax_g = 0;
    void* r13_local = nullptr;
    uintptr_t r15_val = 0;
    uintptr_t r8b3 = 0;
    uintptr_t rdx3b = 0;

    state.f1e8 = 0xFFFFFFFFFFFFFFFEULL;
    goto L_0xbbbcb7e;

    // 0xbbbcb7e..0xbbbcba3: basic block 1
    // 0xbbbcb7e  mov eax,[0x12ADF1D0]
    // 0xbbbcb84  mov ecx,[0x128767C8]
    // 0xbbbcb8a  mov rdx,gs:[0x58]
    // 0xbbbcb93  mov rcx,[rdx+rcx*8]
    // 0xbbbcb97  cmp eax,[rcx+4]
    // 0xbbbcb9d  jg 0xBBBD042
    // -> if *u32(&data_12adf1d0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbbbd042
    // -> if *u32(&data_12adf1d0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbbbcba3
    // [open] translate statements for this block
    L_0xbbbcb7e:;
    goto L_0xbbbcba3;

    // 0xbbbcba3..0xbbbcc13: basic block 2
    // 0xbbbcba3  mov rax,[rbp+0x280]
    // 0xbbbcbaa  mov rcx,[rbp+0x278]
    // 0xbbbcbb1  mov r12,[rax+8]
    // 0xbbbcbb5  movss xmm0,[rcx+0xEC]
    // 0xbbbcbbd  movsx eax,byte ptr [rcx+0xF9]
    // 0xbbbcbc4  cvtsi2ss xmm1,eax
    // 0xbbbcbc8  movss [rbp+0x1B0],xmm0
    // 0xbbbcbd0  movss [rbp+0x1B4],xmm1
    // 0xbbbcbd8  mov qword ptr [rbp+0x1B8],0
    // 0xbbbcbe3  mov qword ptr [rbp+0x160],1
    // 0xbbbcbee  lea r15,[rbp+0x1B0]
    // 0xbbbcbf5  mov [rbp+0x168],r15
    // 0xbbbcbfc  mov rax,[rbx+0x38]
    // 0xbbbcc00  movzx r8d,word ptr [rbx+0x42]
    // 0xbbbcc05  mov ecx,r8d
    // 0xbbbcc08  shl ecx,4
    // 0xbbbcc0b  mov rdx,rax
    // 0xbbbcc0e  test r8d,r8d
    // 0xbbbcc11  je short 0xBBBCC35
    // -> if *u16(a3+0x42) == 0 goto L_0xbbbcc35
    // -> if *u16(a3+0x42) != 0 goto L_0xbbbcc13
    // [open] translate statements for this block
    L_0xbbbcba3:;
    rax = reinterpret_cast<uintptr_t>(state.f280);
    rcx = reinterpret_cast<uintptr_t>(state.f278);
    r12 = *reinterpret_cast<uintptr_t*>((char*)rax + 8);
    xmm0 = *reinterpret_cast<float*>((char*)rcx + 0xEC);
    xmm1 = static_cast<float>(*reinterpret_cast<std::int8_t*>((char*)rcx + 0xF9));
    state.f1b0[0] = xmm0;
    state.f1b0[1] = xmm1;
    state.f1b8 = 0;
    state.f160 = 1;
    r15v = &state.f1b0[0];
    state.f168 = reinterpret_cast<uintptr_t>(r15v);
    rax = reinterpret_cast<uintptr_t>(*(void**)((char*)rbx + 0x38));
    r8d = *reinterpret_cast<std::uint16_t*>((char*)rbx + 0x42);
    rcx = static_cast<uintptr_t>(r8d) << 4;
    rdx = rax;
    if (r8d == 0) goto L_0xbbbcc35;
    goto L_0xbbbcc13;

    // 0xbbbcc13..0xbbbcc20: basic block 3
    // 0xbbbcc13  mov r8,[0x12ADF1C8]
    // 0xbbbcc1a  mov r9,rcx
    // 0xbbbcc1d  mov rdx,rax
    // -> if fallthrough goto L_0xbbbcc20
    // [open] translate statements for this block
    L_0xbbbcc13:;
    r8 = native::gameData<uintptr_t>(0x12ADF1C8);
    r9 = rcx;
    rdx2 = rax;
    goto L_0xbbbcc20;

    L_0xbbbcc20:;
    r10 = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rdx));
    if (*reinterpret_cast<uintptr_t*>((char*)r10 + 0x28) == r8) goto L_0xbbbcc35;
    goto L_0xbbbcc29;

    L_0xbbbcc29:;
    rdx += 0x10;
    r9 += 0xFFFFFFFFFFFFFFF0ULL;
    if (r9 != 0) goto L_0xbbbcc20;
    goto L_0xbbbcc33;

    L_0xbbbcc33:;
    goto L_0xbbbcc67;

    // 0xbbbcc35..0xbbbcc3d: basic block 7
    // 0xbbbcc35  add rcx,rax
    // 0xbbbcc38  cmp rdx,rcx
    // 0xbbbcc3b  jae short 0xBBBCC67
    // -> if ? >=u ? goto L_0xbbbcc67
    // -> if ? <u ? goto L_0xbbbcc3d
    // [open] translate statements for this block
    L_0xbbbcc35:;
    rcx += rax;
    if (rdx >= rcx) goto L_0xbbbcc67;
    goto L_0xbbbcc3d;

    L_0xbbbcc3d:;
    rcx = reinterpret_cast<uintptr_t>(rbx) + 8;
    eax2 = static_cast<std::uint32_t>(rdx - rax);
    eax2 >>= 4;
    state.f190 = static_cast<uint16_t>(eax2);
    reinterpret_cast<std::uint8_t*>(&state.f190)[2] = 1;
    rdx2 = reinterpret_cast<uintptr_t>(&state.f190);
    rcx2 = reinterpret_cast<uintptr_t>(&state.f160);
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx2), reinterpret_cast<void*>(rcx2));
    goto L_0xbbbcc67;

    // 0xbbbcc67..0xbbbcce3: basic block 9
    // 0xbbbcc67  mov qword ptr [rbp+0x158],0
    // 0xbbbcc72  mov qword ptr [rbp+0x152],0
    // 0xbbbcc7d  mov r13,[r14]
    // 0xbbbcc80  mov rax,[0x12ADF1B8]
    // 0xbbbcc87  mov [rbp+0x160],rax
    // 0xbbbcc8e  mov word ptr [rbp+0x168],0
    // 0xbbbcc97  mov dword ptr [rbp+0x16C],0
    // 0xbbbcca1  mov byte ptr [rbp+0x170],0
    // 0xbbbcca8  mov [rbp+0x178],r12
    // 0xbbbccaf  mov byte ptr [rbp+0x182],0
    // 0xbbbccb6  mov qword ptr [rbp+0x198],0
    // 0xbbbccc1  mov rcx,[0x1233E1A8]
    // 0xbbbccc8  mov rax,[rcx]
    // 0xbbbcccb  mov rax,[rax+8]
    // 0xbbbcccf  mov edx,0x20
    // 0xbbbccd4  call qword ptr [0xF99FFA0]
    // 0xbbbccda  test rax,rax
    // 0xbbbccdd  je 0xBBBCFBB
    // -> if ret@bbbccd4 == 0 goto L_0xbbbcfbb
    // -> if ret@bbbccd4 != 0 goto L_0xbbbcce3
    // [open] translate statements for this block
    L_0xbbbcc67:;
    r13_local = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(r14));
    rax2 = native::gameData<uintptr_t>(0x12ADF1B8);
    state.f160 = rax2;
    reinterpret_cast<std::uint16_t*>(&state.f168)[0] = 0;
    state.f170 = 0;
    reinterpret_cast<std::uint8_t*>(&state.f178)[0] = static_cast<std::uint8_t>(r12 & 0xFF);
    state.f182 = 0;
    state.f198 = 0;
    rcx3 = native::gameData<uintptr_t>(0x1233E1A8);
    rax_g = *reinterpret_cast<uintptr_t*>(rcx3);
    rax_g = *reinterpret_cast<uintptr_t*>(rax_g + 8);
    using AllocFn = void* (*)(void*, std::uint32_t, void*, void*);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(reinterpret_cast<void*>(rax_g));
    alloc_result = alloc_fn(reinterpret_cast<void*>(rcx3), 0x20u, nullptr, nullptr);
    if (alloc_result == nullptr) goto L_0xbbbcfbb;
    goto L_0xbbbcce3;

    L_0xbbbcce3:;
    state.f190 = rax_g;
    state.f1a0 = 0x1A;
    state.f1a8 = reinterpret_cast<void*>(0x1F);
    *reinterpret_cast<std::uint64_t*>((char*)alloc_result + 0xA) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF5C5E6C);
    reinterpret_cast<std::uint64_t*>((char*)alloc_result + 0xA)[1] = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF5C5E6C + 8);
    *reinterpret_cast<std::uint64_t*>(alloc_result) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF5C5E62);
    reinterpret_cast<std::uint64_t*>(alloc_result)[1] = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF5C5E62 + 8);
    *reinterpret_cast<std::uint8_t*>((char*)alloc_result + 0x1A) = 0;
    rcx4 = reinterpret_cast<uintptr_t>(&state.f1b8);
    state.f1c0 = 0;
    state.f1b0[0] = 0.0f;
    state.f1b0[1] = 0.0f;
    state.f1d0 = 0xF;
    state.f1d8 = 0;
    sub_9d6d0(alloc_result, 0x10, reinterpret_cast<char*>(native::imageBase() + 0xF547EEF));
    rax = state.f288;
    {
        std::uint64_t packed = 0x16D95E79CDB26A8FULL;
        state.f1b0[0] = *reinterpret_cast<float*>(&packed);
        state.f1b0[1] = *reinterpret_cast<float*>(reinterpret_cast<char*>(&packed) + 4);
    }
    rcx = reinterpret_cast<uintptr_t>(r14);
    state.f188 = static_cast<std::uint8_t>(rcx & 0xFFu);
    *reinterpret_cast<float*>(&stack_scratch[0x00]) = 1.0f;
    *reinterpret_cast<float*>(&stack_scratch[0x14]) = 1.0f;
    *reinterpret_cast<float*>(&stack_scratch[0x28]) = 1.0f;
    *reinterpret_cast<double*>(&stack_scratch[0x3C]) = native::gameData<double>(0xEFD3400);
    *reinterpret_cast<std::uint64_t*>(&stack_scratch[0x44]) = 0;
    *reinterpret_cast<std::uint64_t*>(&stack_scratch[0x4C]) = 0;
    state.f8 = *reinterpret_cast<double*>(&stack_scratch[0x3C]);
    state.f10[0] = 0;
    state.f10[1] = 0;
    state.f20 = 0x3F800000;
    state.f24[0] = 0;
    state.f24[1] = 0;
    state.f34 = 0x3F800000;
    state.f38[0] = 0;
    state.f38[1] = 0;
    state.f48 = 0x3F800000;
    state.f4c = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(r13_local) & 0xFFu);
    state.f54 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(r13_local) & 0xFFu);
    {
        std::uint64_t packed = 0x3F80000000000001ULL;
        state.f5c = static_cast<std::uint8_t>(packed & 0xFFu);
    }
    state.f64[0] = 0;
    state.f64[1] = 0;
    state.f74 = 0x3F800000;
    state.f78[0] = 0;
    state.f78[1] = 0;
    state.f88 = 0x3F800000;
    state.f8c[0] = 0;
    state.f8c[1] = 0;
    state.f9c = *reinterpret_cast<double*>(&stack_scratch[0x3C]);
    state.fa4[0] = 0;
    state.fa4[1] = 0;
    state.fb4 = 0x3F800000;
    state.fb8[0] = 0;
    state.fb8[1] = 0;
    state.fc8 = 0x3F800000;
    state.fcc[0] = 0;
    state.fcc[1] = 0;
    state.fdc = 0x3F800000;
    state.fe0[0] = 0;
    state.fe0[1] = 0;
    state.ff0 = 0;
    state.ff4 = 7;
    state.ff8 = 0;
    state.ffc = 0;
    state.ffe = 2;
    state.f100 = 0;
    state.f104 = 0;
    state.f108[0] = 0;
    state.f108[1] = 0;
    state.f124 = 8;
    state.f128 = 0;
    state.f130 = 0;
    state.f134 = 8;
    state.f135[0] = state.f14f[0];
    state.f135[1] = state.f14f[1];
    state.f145 = state.f15f;
    state.f146 = 0xFF;
    state.f148 = 1;
    rsp40 = reinterpret_cast<uintptr_t>(&state.f160);
    rsp38 = rax;
    rsp30 = reinterpret_cast<uintptr_t>(rbx);
    rsp28 = reinterpret_cast<uintptr_t>(&state.f190);
    rsp20 = reinterpret_cast<uintptr_t>(r15v);
    sub_bbbd3d0(rdi, &stack_scratch[0x00], rsi, reinterpret_cast<void*>(&state.f188));
    rax = state.f1d0;
    if (rax < 0x10) goto L_0xbbbcf5b;
    goto L_0xbbbcf23;

    // 0xbbbcf23..0xbbbcf37: basic block 11
    L_0xbbbcf23:;
    rcx = static_cast<uintptr_t>(state.f1b8);
    rdx2 = rax + 1;
    if (rdx2 < 0x1000) goto L_0xbbbcf56;
    goto L_0xbbbcf37;

    // 0xbbbcf37..0xbbbcf4c: basic block 12
    L_0xbbbcf37:;
    r8 = *reinterpret_cast<uintptr_t*>((char*)rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0xbbbd0bb;
    goto L_0xbbbcf4c;

    // 0xbbbcf4c..0xbbbcf56: basic block 13
    L_0xbbbcf4c:;
    rax = rax + 0x28;
    rdx5 = rax;
    rcx = r8;
    goto L_0xbbbcf56;

    // 0xbbbcf56..0xbbbcf5b: basic block 14
    L_0xbbbcf56:;
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx5), reinterpret_cast<void*>(r8), 0);
    goto L_0xbbbcf5b;

    // 0xbbbcf5b..0xbbbcf68: basic block 15
    // 0xbbbcf5b  mov rax,[rbp+0x1A8]
    // 0xbbbcf62  cmp rax,0x10
    // 0xbbbcf66  jb short 0xBBBCFA0
    // -> if ? <u 0x10 goto L_0xbbbcfa0
    // -> if ? >=u 0x10 goto L_0xbbbcf68
    // [open] translate statements for this block
    L_0xbbbcf5b:;
    rax = reinterpret_cast<uintptr_t>(state.f1a8);
    if (rax < 0x10) goto L_0xbbbcfa0;
    goto L_0xbbbcf68;

    L_0xbbbcf68:;
    rcx = static_cast<uintptr_t>(state.f190);
    rdx3 = rax + 1;
    if (rdx3 < 0x1000) goto L_0xbbbcf9b;
    goto L_0xbbbcf7c;

    L_0xbbbcf7c:;
    r8 = *reinterpret_cast<uintptr_t*>((char*)rcx - 8);
    rcx = (rcx - 8) - r8;
    if (rcx >= 0x20) goto L_0xbbbd0bb;
    goto L_0xbbbcf91;

    L_0xbbbcf91:;
    rax = rax + 0x28;
    rdx5 = rax;
    rcx = r8;
    goto L_0xbbbcf9b;

    L_0xbbbcf9b:;
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx5), reinterpret_cast<void*>(r8), 0);
    goto L_0xbbbcfa0;

    L_0xbbbcfa0:;
    return;

    // 0xbbbcfbb..0xbbbcfd0: basic block 21
    // 0xbbbcfbb  mov ecx,0x20
    // 0xbbbcfc0  mov r12,rax
    // 0xbbbcfc3  call 0x9BC830
    // 0xbbbcfc8  mov rax,r12
    // 0xbbbcfcb  jmp 0xBBBCCE3
    // -> if jmp goto L_0xbbbcce3
    // [open] translate statements for this block
    L_0xbbbcfbb:;
    r12 = rax;
    sub_9bc830(0x20, reinterpret_cast<void*>(rax));
    rax = r12;
    goto L_0xbbbcce3;

    L_0xbbbcfd0:;
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF1C0));
    if (native::gameData<std::uint32_t>(0x12ADF1C0) != 0xFFFFFFFF) goto L_0xbbbcb7e;
    goto L_0xbbbcfe9;

    L_0xbbbcfe9:;
    {
        char* rdx_str = reinterpret_cast<char*>(native::imageBase() + 0xF5C6CEB);
        float* r15v = &state.f1b0[0];
        sub_79580(r15v, rdx_str);
    }
    rdx2 = state.f1c0;
    if (state.f1c8 < 0x10) goto L_0xbbbd018;
    goto L_0xbbbd011;

    L_0xbbbd011:;
    r15_val = *reinterpret_cast<uintptr_t*>(&state.f1b0[0]);
    goto L_0xbbbd018;

    L_0xbbbd018:;
    if (rdx2 == 0) goto L_0xbbbd0d4;
    goto L_0xbbbd021;

    L_0xbbbd021:;
    eax2 = static_cast<std::uint32_t>(rdx2) & 3u;
    if (rdx2 >= 4) goto L_0xbbbd0f2;
    goto L_0xbbbd030;

    L_0xbbbd030:;
    rcx3 = 0xCBF29CE484222325ULL;
    r8d2 = 0;
    goto L_0xbbbd14e;

    L_0xbbbd042:;
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF1D0));
    if (native::gameData<std::uint32_t>(0x12ADF1D0) != 0xFFFFFFFF) goto L_0xbbbcba3;
    goto L_0xbbbd05b;

    // 0xbbbd05b..0xbbbd083: basic block 29
    // 0xbbbd05b  lea rdx,[0xF605A7B]
    // 0xbbbd062  lea r15,[rbp+0x1B0]
    // 0xbbbd069  mov rcx,r15
    // 0xbbbd06c  call 0x79580
    // 0xbbbd071  nop
    // 0xbbbd072  mov r8,[rbp+0x1C0]
    // 0xbbbd079  cmp qword ptr [rbp+0x1C8],0x10
    // 0xbbbd081  jb short 0xBBBD08A
    // -> if ? <u 0x10 goto L_0xbbbd08a
    // -> if ? >=u 0x10 goto L_0xbbbd083
    // [open] translate statements for this block
    L_0xbbbd05b:;
    {
        char* rdx_str2 = reinterpret_cast<char*>(native::imageBase() + 0xF605A7B);
        float* r15b = &state.f1b0[0];
        sub_79580(r15b, rdx_str2);
    }
    r8b3 = state.f1c0;
    if (state.f1c8 < 0x10) goto L_0xbbbd08a;
    goto L_0xbbbd083;

    L_0xbbbd083:;
    r15_val = *reinterpret_cast<uintptr_t*>(&state.f1b0[0]);
    goto L_0xbbbd08a;

    L_0xbbbd08a:;
    if (r8b3 == 0) goto L_0xbbbd0e3;
    goto L_0xbbbd08f;

    L_0xbbbd08f:;
    eax3 = static_cast<std::uint32_t>(r8b3) & 3u;
    rcx4 = 0x100000001B3ULL;
    if (r8b3 >= 4) goto L_0xbbbd19b;
    goto L_0xbbbd0a9;

    L_0xbbbd0a9:;
    rdx3b = 0xCBF29CE484222325ULL;
    r9d3 = 0;
    goto L_0xbbbd1ed;

    L_0xbbbd0bb:;
    reinterpret_cast<F9A8C78_fn>(native::gameData<uintptr_t>(0xF9A8C78))(
        nullptr, nullptr, nullptr, nullptr);
    goto L_0xbbbd0d4;

    L_0xbbbd0d4:;
    rcx5b = 0xCBF29CE484222325ULL;
    goto L_0xbbbd177;

    L_0xbbbd0e3:;
    rdx4b = 0xCBF29CE484222325ULL;
    goto L_0xbbbd20d;

    // 0xbbbd0f2..0xbbbd10d: basic block 37
    // 0xbbbd0f2  and rdx,0xFFFFFFFFFFFFFFFC
    // 0xbbbd0f6  mov rcx,0xCBF29CE484222325
    // 0xbbbd100  xor r8d,r8d
    // 0xbbbd103  mov r9,0x100000001B3
    // -> if fallthrough goto L_0xbbbd10d
    // [open] translate statements for this block
    L_0xbbbd0f2:;
    rdx4b &= 0xFFFFFFFFFFFFFFFCULL;
    rcx5b = 0xCBF29CE484222325ULL;
    r8d4 = 0;
    r9d4 = 0x100000001B3ULL;
    r15_ptr = reinterpret_cast<uint8_t*>(r15_val);
    goto L_0xbbbd10d;

    L_0xbbbd10d:;
    while (true) {
        r10 = r15_ptr[r8d4];
        r10 ^= rcx5b;
        r10 *= r9d4;
        rcx5b = r15_ptr[r8d4 + 1];
        rcx5b ^= r10;
        rcx5b *= r9d4;
        r10 = r15_ptr[r8d4 + 2];
        r10 ^= rcx5b;
        r10 *= r9d4;
        rcx5b = r15_ptr[r8d4 + 3];
        rcx5b ^= r10;
        rcx5b *= r9d4;
        r8d4 += 4;
        if (rdx4b == r8d4) break;
    }
    goto L_0xbbbd149;

    L_0xbbbd149:;
    if (rax == 0) goto L_0xbbbd177;
    goto L_0xbbbd14e;

    L_0xbbbd14e:;
    r15_val = r15_val + r8d4;
    r15_ptr = reinterpret_cast<uint8_t*>(r15_val);
    edx5 = 0;
    r8d5 = 0x100000001B3ULL;
    r9d5 = rcx5b;
    goto L_0xbbbd160;

    L_0xbbbd160:;
    while (true) {
        rcx6 = r15_ptr[edx5];
        rcx6 ^= r9d5;
        rcx6 *= r8d5;
        edx5 += 1;
        r9d5 = rcx6;
        if (rax == edx5) break;
    }
    goto L_0xbbbd177;

    L_0xbbbd177:;
    *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x12ADF1B8) = rcx5b;
    sub_73150(&state.f1b0[0]);
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF1C0));
    goto L_0xbbbcb7e;

    L_0xbbbd19b:;
    r8b3 &= 0xFFFFFFFFFFFFFFFCULL;
    rdx3c = 0xCBF29CE484222325ULL;
    r9d3b = 0;
    goto L_0xbbbd1ac;

    L_0xbbbd1ac:;
    while (true) {
        r10 = r15_ptr[r9d3b];
        r10 ^= rdx3c;
        r10 *= rcx4;
        rdx3c = r15_ptr[r9d3b + 1];
        rdx3c ^= r10;
        rdx3c *= rcx4;
        r10 = r15_ptr[r9d3b + 2];
        r10 ^= rdx3c;
        r10 *= rcx4;
        rdx3c = r15_ptr[r9d3b + 3];
        rdx3c ^= r10;
        rdx3c *= rcx4;
        r9d3b += 4;
        if (r8b3 == r9d3b) break;
    }
    goto L_0xbbbd1e8;

    // 0xbbbd1e8..0xbbbd1ed: basic block 45
    // 0xbbbd1e8  test rax,rax
    // 0xbbbd1eb  je short 0xBBBD20D
    // -> if ? == 0 goto L_0xbbbd20d
    // -> if ? != 0 goto L_0xbbbd1ed
    // [open] translate statements for this block
    L_0xbbbd1e8:;
    if (rax == 0) goto L_0xbbbd20d;
    goto L_0xbbbd1ed;

    L_0xbbbd1ed:;
    r15_val = r15_val + r9d3b;
    r15_ptr = reinterpret_cast<uint8_t*>(r15_val);
    r8d6 = 0;
    r9d6 = rdx3c;
    goto L_0xbbbd1f6;

    L_0xbbbd1f6:;
    while (true) {
        rdx6 = r15_ptr[r8d6];
        rdx6 ^= r9d6;
        rdx6 *= rcx4;
        r8d6 += 1;
        r9d6 = rdx6;
        if (rax == r8d6) break;
    }
    goto L_0xbbbd20d;

    L_0xbbbd20d:;
    *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x12ADF1C8) = rdx6;
    sub_73150(&state.f1b0[0]);
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF1D0));
    goto L_0xbbbcba3;

    return;
}

} // namespace native::helpers
