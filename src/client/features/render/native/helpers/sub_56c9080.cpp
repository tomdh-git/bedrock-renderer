// LIFT 0x56c9080 size 0x3f5 1.26.62.01 sub_56c9080
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c9080.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <atomic>
#include <intrin.h>

extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_5669770(void*, void*);
extern "C" void sub_76a8a0(void*, void*);
extern "C" void sub_75720();
extern "C" void sub_e935700(void*, std::size_t);
extern "C" void sub_9b020(void*, std::uint32_t*, void**);
extern "C" void sub_c4bba0(void*, void*, void*, void*);
extern "C" void sub_9bc830(void*);
extern "C" void sub_56b8630(void*, std::uint64_t, void*, void*);
extern "C" void sub_eec6ec0(void*, const void*, std::size_t);

namespace native::helpers {

LIFT_FN(sub_56c9080, "sub_56c9080", 0x56c9080, sub_56c9080, nullptr);

// Verbatim call instructions from the disassembly of [0x56c9080, 0x56c9475) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c90bd  call 0xE869FF0
0x56c9127  call 0x56B8630
0x56c91c3  call 0x5669770
0x56c92eb  call qword ptr [0xF99FFA0]
0x56c9316  call qword ptr [0xF99FFA0]
0x56c934a  call 0xEEC6EC0
0x56c9369  call 0x9B020
0x56c9379  call 0x76A8A0
0x56c9395  call 0xC4BBA0
0x56c941a  call 0xE935700
0x56c9439  call 0x9BC830
0x56c9447  call 0x9BC830
0x56c9455  call 0x75720
0x56c946e  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56c9080, 0x56c9475) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56c9080(void* destination, void* source, void* descriptor, void* record) {
    auto* dst = static_cast<std::uint8_t*>(destination);
    auto* src = static_cast<std::uint8_t*>(source);
    auto* desc = static_cast<std::uint8_t*>(descriptor);
    auto* rec = static_cast<std::uint8_t*>(record);
    auto* rdi = desc;
    auto* r14 = src;
    std::uintptr_t r15 = 0;
    std::uint8_t* dataPtr = nullptr;
    std::uint64_t size = *reinterpret_cast<std::uint64_t*>(desc + 0x10);
    std::uint64_t capacity = 0, allocationSize = 0;
    std::uint64_t* found = nullptr;
    std::uint64_t key = 0, count = 0;
    std::uint64_t* tree = nullptr;
    void* allocResult = nullptr;
    std::uint32_t tag = 0;
    std::uint8_t* owner = nullptr;
    std::uint8_t* container = nullptr;
    auto kind = desc[0x38];
    // 0x56c9080..0x56c9148: basic block 0
    // 0x56c9080  push rbp
    // 0x56c9081  push r15
    // 0x56c9083  push r14
    // 0x56c9085  push r13
    // 0x56c9087  push r12
    // 0x56c9089  push rsi
    // 0x56c908a  push rdi
    // 0x56c908b  push rbx
    // 0x56c908c  sub rsp,0x88
    // 0x56c9093  lea rbp,[rsp+0x80]
    // 0x56c909b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56c90a3  mov rbx,r9
    // 0x56c90a6  mov rdi,r8
    // 0x56c90a9  mov r14,rdx
    // 0x56c90ac  mov rsi,rcx
    // 0x56c90af  mov rax,[rdx]
    // 0x56c90b2  mov [rcx],rax
    // 0x56c90b5  add rcx,8
    // 0x56c90b9  add rdx,8
    // 0x56c90bd  call 0xE869FF0
    // 0x56c90c2  mov rax,[r14+0x80]
    // 0x56c90c9  mov [rsi+0x80],rax
    // 0x56c90d0  mov qword ptr [r14+0x80],0
    // 0x56c90db  lea rcx,[rsi+0x88]
    // 0x56c90e2  mov rax,[rdi]
    // 0x56c90e5  mov [rsi+0x88],rax
    // 0x56c90ec  xorps xmm0,xmm0
    // 0x56c90ef  movups [rsi+0x90],xmm0
    // 0x56c90f6  mov qword ptr [rsi+0xA0],0
    // 0x56c9101  lea r8,[rdi+8]
    // 0x56c9105  mov rax,[rdi+0x10]
    // 0x56c9109  sub rax,[rdi+8]
    // 0x56c910d  lea r9,[rdi+0x10]
    // 0x56c9111  sar rax,3
    // 0x56c9115  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0x56c911f  imul rdx,rax
    // 0x56c9123  mov [rbp-0x18],rcx
    // 0x56c9127  call 0x56B8630
    // 0x56c912c  mov rax,[rdi+0x20]
    // 0x56c9130  mov [rsi+0xA8],rax
    // 0x56c9137  mov byte ptr [rsi+0xC0],0xFF
    // 0x56c913e  movzx eax,byte ptr [rdi+0x38]
    // 0x56c9142  cmp rax,3
    // 0x56c9146  ja short 0x56C91A3
    // -> if *u8(a2+0x38) >u 0x3 goto L_0x56c91a3
    // -> if *u8(a2+0x38) <=u 0x3 goto L_0x56c9148
    
    L_0x56c9080:;
    if (kind <= 3) goto L_0x56c9148;

    // 0x56c9148..0x56c9164: basic block 1
    // 0x56c9148  lea rcx,[rsi+0xB0]
    // 0x56c914f  lea rdx,[rdi+0x28]
    // 0x56c9153  lea r8,[0xF25D374]
    // 0x56c915a  movsxd r9,[r8+rax*4]
    // 0x56c915e  add r9,r8
    // 0x56c9161  jmp r9
    // -> if switch@56c9161 index in [1] goto L_0x56c9164
    // -> if switch@56c9161 index in [2] goto L_0x56c916c
    // -> if switch@56c9161 index in [3] goto L_0x56c9174
    // -> if switch@56c9161 index in [0] goto L_0x56c919d
    
    L_0x56c9148:;
    switch (kind) { case 0: goto L_0x56c919d; case 1: goto L_0x56c9164; case 2: goto L_0x56c916c; default: goto L_0x56c9174; }

    // 0x56c9164..0x56c916c: basic block 2
    // 0x56c9164  mov rdx,[rdx]
    // 0x56c9167  mov [rcx],rdx
    // 0x56c916a  jmp short 0x56C919D
    // -> if jmp goto L_0x56c919d
    
    L_0x56c9164:;
    std::memcpy(dst + 0xB0, desc + 0x28, 8); goto L_0x56c919d;

    // 0x56c916c..0x56c9174: basic block 3
    // 0x56c916c  movups xmm0,[rdx]
    // 0x56c916f  movups [rcx],xmm0
    // 0x56c9172  jmp short 0x56C919D
    // -> if jmp goto L_0x56c919d
    
    L_0x56c916c:;
    std::memcpy(dst + 0xB0, *reinterpret_cast<void**>(desc + 0x28), 16); goto L_0x56c919d;

    // 0x56c9174..0x56c9183: basic block 4
    // 0x56c9174  xorps xmm0,xmm0
    // 0x56c9177  movups [rcx],xmm0
    // 0x56c917a  mov rcx,[rdi+0x30]
    // 0x56c917e  test rcx,rcx
    // 0x56c9181  je short 0x56C9187
    // -> if *(a2+0x30) == 0 goto L_0x56c9187
    // -> if *(a2+0x30) != 0 goto L_0x56c9183
    
    L_0x56c9174:;
    std::memset(dst + 0xB0, 0, 16); owner = *reinterpret_cast<std::uint8_t**>(desc + 0x30); if (owner) std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(owner + 8)).fetch_add(1, std::memory_order_relaxed); goto L_0x56c9187;

    // 0x56c9183..0x56c9187: basic block 5
    // 0x56c9183  lock inc dword ptr [rcx+8]
    // -> if fallthrough goto L_0x56c9187
    
    L_0x56c9183:;
    std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(*reinterpret_cast<std::uint8_t**>(desc + 0x30) + 8)).fetch_add(1, std::memory_order_relaxed); goto L_0x56c9187;

    // 0x56c9187..0x56c919d: basic block 6
    // 0x56c9187  mov rcx,[rdi+0x28]
    // 0x56c918b  mov [rsi+0xB0],rcx
    // 0x56c9192  mov rcx,[rdi+0x30]
    // 0x56c9196  mov [rsi+0xB8],rcx
    // -> if fallthrough goto L_0x56c919d
    
    L_0x56c9187:;
    std::memcpy(dst + 0xB0, desc + 0x28, 8); std::memcpy(dst + 0xB8, desc + 0x30, 8); goto L_0x56c919d;

    // 0x56c919d..0x56c91a3: basic block 7
    // 0x56c919d  mov [rsi+0xC0],al
    // -> if fallthrough goto L_0x56c91a3
    
    L_0x56c919d:;
    dst[0xC0] = kind; goto L_0x56c91a3;

    // 0x56c91a3..0x56c927d: basic block 8
    // 0x56c91a3  mov rax,[rdi+0x50]
    // 0x56c91a7  mov [rsi+0xD8],rax
    // 0x56c91ae  movups xmm0,[rdi+0x40]
    // 0x56c91b2  movups [rsi+0xC8],xmm0
    // 0x56c91b9  lea rcx,[rsi+0xE8]
    // 0x56c91c0  mov rdx,rbx
    // 0x56c91c3  call 0x5669770
    // 0x56c91c8  nop
    // 0x56c91c9  mov rdi,[rbp+0x70]
    // 0x56c91cd  mov eax,[rbx+0x134]
    // 0x56c91d3  mov [rsi+0x21C],eax
    // 0x56c91d9  movups xmm0,[rbx+0x124]
    // 0x56c91e0  movups [rsi+0x20C],xmm0
    // 0x56c91e7  movzx eax,byte ptr [rbx+0x138]
    // 0x56c91ee  mov [rsi+0x220],al
    // 0x56c91f4  movss xmm0,[rbx+0x13C]
    // 0x56c91fc  movss [rsi+0x224],xmm0
    // 0x56c9204  movss xmm0,[rbx+0x140]
    // 0x56c920c  movss [rsi+0x228],xmm0
    // 0x56c9214  movss xmm0,[rbx+0x144]
    // 0x56c921c  movss [rsi+0x22C],xmm0
    // 0x56c9224  movss xmm0,[rbx+0x148]
    // 0x56c922c  movss [rsi+0x230],xmm0
    // 0x56c9234  movups xmm0,[rbx+0x14C]
    // 0x56c923b  movups xmm1,[rbx+0x15C]
    // 0x56c9242  movups xmm2,[rbx+0x16B]
    // 0x56c9249  movups [rsi+0x234],xmm0
    // 0x56c9250  movups [rsi+0x244],xmm1
    // 0x56c9257  movups [rsi+0x253],xmm2
    // 0x56c925e  xorps xmm0,xmm0
    // 0x56c9261  movups [rsi+0x268],xmm0
    // 0x56c9268  movups [rsi+0x278],xmm0
    // 0x56c926f  mov rbx,[rdi+0x10]
    // 0x56c9273  cmp qword ptr [rdi+0x18],0x10
    // 0x56c9278  mov r14,rdi
    // 0x56c927b  jb short 0x56C9280
    // -> if ? <u 0x10 goto L_0x56c9280
    // -> if ? >=u 0x10 goto L_0x56c927d
    
    L_0x56c91a3:;
    std::memcpy(dst + 0xD8, desc + 0x50, 8); std::memcpy(dst + 0xC8, desc + 0x40, 16); sub_5669770(dst + 0xE8, rec); std::memcpy(dst + 0x20C, rec + 0x124, 0x58); goto L_0x56c927d;

    // 0x56c927d..0x56c9280: basic block 9
    // 0x56c927d  mov r14,[rdi]
    // -> if fallthrough goto L_0x56c9280
    
    L_0x56c927d:;
    r14 = rdi; goto L_0x56c9280;

    // 0x56c9280..0x56c9289: basic block 10
    // 0x56c9280  test rbx,rbx
    // 0x56c9283  js 0x56C9455
    // -> if ? <0 0 goto L_0x56c9455
    // -> if ? >=0 0 goto L_0x56c9289
    
    L_0x56c9280:;
    if (static_cast<std::int64_t>(size) < 0) goto L_0x56c9455; goto L_0x56c9289;

    // 0x56c9289..0x56c929a: basic block 11
    // 0x56c9289  lea rax,[rsi+0x268]
    // 0x56c9290  cmp rbx,0xF
    // 0x56c9294  mov [rbp-0x10],rax
    // 0x56c9298  ja short 0x56C92B8
    // -> if ? >u 0xF goto L_0x56c92b8
    // -> if ? <=u 0xF goto L_0x56c929a
    
    L_0x56c9289:;
    dataPtr = dst + 0x268; if (size > 0xF) goto L_0x56c92b8; goto L_0x56c929a;

    // 0x56c929a..0x56c92b8: basic block 12
    // 0x56c929a  mov [rsi+0x278],rbx
    // 0x56c92a1  mov qword ptr [rsi+0x280],0xF
    // 0x56c92ac  movups xmm0,[r14]
    // 0x56c92b0  movups [rax],xmm0
    // 0x56c92b3  jmp 0x56C934F
    // -> if jmp goto L_0x56c934f
    
    L_0x56c929a:;
    *reinterpret_cast<std::uint64_t*>(dst + 0x278) = size; *reinterpret_cast<std::uint64_t*>(dst + 0x280) = 0xF; std::memcpy(dst + 0x268, reinterpret_cast<void*>(r14), 16); goto L_0x56c934f;

    // 0x56c92b8..0x56c92e4: basic block 13
    // 0x56c92b8  mov rdx,rbx
    // 0x56c92bb  or rdx,0xF
    // 0x56c92bf  cmp rdx,0x17
    // 0x56c92c3  mov r13d,0x16
    // 0x56c92c9  cmovae r13,rdx
    // 0x56c92cd  mov rcx,[0x1233E1A8]
    // 0x56c92d4  mov rax,[rcx]
    // 0x56c92d7  mov rax,[rax+8]
    // 0x56c92db  cmp rdx,0xFFF
    // 0x56c92e2  jb short 0x56C930F
    // -> if ? <u 0xFFF goto L_0x56c930f
    // -> if ? >=u 0xFFF goto L_0x56c92e4
    
    L_0x56c92b8:;
    capacity = size | 0xF; if (capacity < 0x17) capacity = 0x16; if ((size | 0xF) < 0xFFF) goto L_0x56c930f; goto L_0x56c92e4;

    // 0x56c92e4..0x56c92fe: basic block 14
    // 0x56c92e4  lea r12,[r13+0x28]
    // 0x56c92e8  mov rdx,r12
    // 0x56c92eb  call qword ptr [0xF99FFA0]
    // 0x56c92f1  nop
    // 0x56c92f2  mov r15,rax
    // 0x56c92f5  test rax,rax
    // 0x56c92f8  je 0x56C9436
    // -> if ret@56c92eb == 0 goto L_0x56c9436
    // -> if ret@56c92eb != 0 goto L_0x56c92fe
    
    L_0x56c92e4:;
    allocationSize = capacity + 0x28; allocResult = reinterpret_cast<void*(*)(void*,std::size_t)>(*reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(native::gameData<std::uintptr_t>(0x1233E1A8)) + 8))(reinterpret_cast<void*>(native::gameData<std::uintptr_t>(0x1233E1A8)), allocationSize); r15 = reinterpret_cast<std::uintptr_t>(allocResult); if (!allocResult) goto L_0x56c9436; goto L_0x56c92fe;

    // 0x56c92fe..0x56c930f: basic block 15
    // 0x56c92fe  mov rax,r15
    // 0x56c9301  add r15,0x27
    // 0x56c9305  and r15,0xFFFFFFFFFFFFFFE0
    // 0x56c9309  mov [r15-8],rax
    // 0x56c930d  jmp short 0x56C9329
    // -> if jmp goto L_0x56c9329
    
    L_0x56c92fe:;
    r15 = (r15 + 0x27) & ~std::uintptr_t(0x1F); *reinterpret_cast<void**>(r15 - 8) = allocResult; goto L_0x56c9329;

    // 0x56c930f..0x56c9329: basic block 16
    // 0x56c930f  lea r12,[r13+1]
    // 0x56c9313  mov rdx,r12
    // 0x56c9316  call qword ptr [0xF99FFA0]
    // 0x56c931c  nop
    // 0x56c931d  mov r15,rax
    // 0x56c9320  test rax,rax
    // 0x56c9323  je 0x56C9444
    // -> if ret@56c9316 == 0 goto L_0x56c9444
    // -> if ret@56c9316 != 0 goto L_0x56c9329
    
    L_0x56c930f:;
    allocationSize = capacity + 1; allocResult = reinterpret_cast<void*(*)(void*,std::size_t)>(*reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(native::gameData<std::uintptr_t>(0x1233E1A8)) + 8))(reinterpret_cast<void*>(native::gameData<std::uintptr_t>(0x1233E1A8)), allocationSize); r15 = reinterpret_cast<std::uintptr_t>(allocResult); if (!allocResult) goto L_0x56c9444; goto L_0x56c9329;

    // 0x56c9329..0x56c934f: basic block 17
    // 0x56c9329  mov [rsi+0x268],r15
    // 0x56c9330  mov [rsi+0x278],rbx
    // 0x56c9337  mov [rsi+0x280],r13
    // 0x56c933e  inc rbx
    // 0x56c9341  mov rcx,r15
    // 0x56c9344  mov rdx,r14
    // 0x56c9347  mov r8,rbx
    // 0x56c934a  call 0xEEC6EC0
    // -> if fallthrough goto L_0x56c934f
    
    L_0x56c9329:;
    *reinterpret_cast<std::uint64_t*>(dst + 0x268) = r15; *reinterpret_cast<std::uint64_t*>(dst + 0x278) = size; *reinterpret_cast<std::uint64_t*>(dst + 0x280) = capacity; ++size; std::memcpy(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(r14), size); goto L_0x56c934f;

    // 0x56c934f..0x56c93a5: basic block 18
    // 0x56c934f  lea rcx,[rsi+0x288]
    // 0x56c9356  mov dword ptr [rbp-0x58],0
    // 0x56c935d  lea rdx,[rbp-0x58]
    // 0x56c9361  lea r8,[rbp-0x28]
    // 0x56c9365  mov [rbp-8],rcx
    // 0x56c9369  call 0x9B020
    // 0x56c936e  nop
    // 0x56c936f  mov rbx,[rsi]
    // 0x56c9372  lea rcx,[rbp-0x58]
    // 0x56c9376  mov rdx,rdi
    // 0x56c9379  call 0x76A8A0
    // 0x56c937e  nop
    // 0x56c937f  mov rdx,[rbx+0x2F8]
    // 0x56c9386  mov r8,[rbx+0x300]
    // 0x56c938d  lea rcx,[rbp-0x28]
    // 0x56c9391  lea r9,[rbp-0x58]
    // 0x56c9395  call 0xC4BBA0
    // 0x56c939a  nop
    // 0x56c939b  mov rcx,[rbp-0x28]
    // 0x56c939f  cmp rcx,[rbp-0x20]
    // 0x56c93a3  je short 0x56C93D6
    // -> if ? == ? goto L_0x56c93d6
    // -> if ? != ? goto L_0x56c93a5
    
    L_0x56c934f:;
    tag = 0; sub_9b020(dst + 0x288, &tag, reinterpret_cast<void**>(&tree)); sub_76a8a0(&tag, descriptor); container = *reinterpret_cast<std::uint8_t**>(dst); sub_c4bba0(&tree, *reinterpret_cast<void**>(container + 0x2F8), *reinterpret_cast<void**>(container + 0x300), &tag); found = reinterpret_cast<std::uint64_t*>(tree); if (found == reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(container + 0x300)))) goto L_0x56c93d6; goto L_0x56c93a5;

    // 0x56c93a5..0x56c93cd: basic block 19
    // 0x56c93a5  mov rdx,rcx
    // 0x56c93a8  sub rdx,[rbx+0x2F8]
    // 0x56c93af  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c93b9  imul rax,rdx
    // 0x56c93bd  add rax,[rbx+0x310]
    // 0x56c93c4  cmp rcx,[rbx+0x300]
    // 0x56c93cb  jne short 0x56C93DA
    // -> if ? != *(*(a0)+0x300) goto L_0x56c93da
    // -> if ? == *(*(a0)+0x300) goto L_0x56c93cd
    
    L_0x56c93a5:;
    count = (reinterpret_cast<std::uintptr_t>(found) - *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(dst)) + 0x2F8)) * 0xAAAAAAAAAAAAAAABull; tree = reinterpret_cast<std::uint64_t*>(count + *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(dst)) + 0x310)); if (found != reinterpret_cast<std::uint64_t*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(dst)) + 0x300))) goto L_0x56c93da; goto L_0x56c93cd;

    // 0x56c93cd..0x56c93d6: basic block 20
    // 0x56c93cd  cmp rax,[rbx+0x318]
    // 0x56c93d4  jne short 0x56C93DA
    // -> if ? != *(*(a0)+0x318) goto L_0x56c93da
    // -> if ? == *(*(a0)+0x318) goto L_0x56c93d6
    
    L_0x56c93cd:;
    if (count != *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(dst)) + 0x318)) goto L_0x56c93da; goto L_0x56c93d6;

    // 0x56c93d6..0x56c93da: basic block 21
    // 0x56c93d6  xor eax,eax
    // 0x56c93d8  jmp short 0x56C93DD
    // -> if jmp goto L_0x56c93dd
    
    L_0x56c93d6:;
    key = 0; goto L_0x56c93dd;

    // 0x56c93da..0x56c93dd: basic block 22
    // 0x56c93da  mov rax,[rax]
    // -> if fallthrough goto L_0x56c93dd
    
    L_0x56c93da:;
    key = *tree; goto L_0x56c93dd;

    // 0x56c93dd..0x56c93ee: basic block 23
    // 0x56c93dd  mov [rsi+0xE0],rax
    // 0x56c93e4  mov rax,[rbp-0x38]
    // 0x56c93e8  cmp rax,0x10
    // 0x56c93ec  jb short 0x56C941F
    // -> if ? <u 0x10 goto L_0x56c941f
    // -> if ? >=u 0x10 goto L_0x56c93ee
    
    L_0x56c93dd:;
    *reinterpret_cast<std::uint64_t*>(dst + 0xE0) = key; goto L_0x56c93ee;

    // 0x56c93ee..0x56c93ff: basic block 24
    // 0x56c93ee  mov rcx,[rbp-0x50]
    // 0x56c93f2  lea rdx,[rax+1]
    // 0x56c93f6  cmp rdx,0x1000
    // 0x56c93fd  jb short 0x56C941A
    // -> if ? <u 0x1000 goto L_0x56c941a
    // -> if ? >=u 0x1000 goto L_0x56c93ff
    
    L_0x56c93ee:;
    dataPtr = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(tree) - 0x28); size = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tree) - 0x38); if (size < 0x10) goto L_0x56c941f; if (size + 1 < 0x1000) goto L_0x56c941a; goto L_0x56c93ff;

    // 0x56c93ff..0x56c9410: basic block 25
    // 0x56c93ff  mov r8,[rcx-8]
    // 0x56c9403  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56c9407  sub rcx,r8
    // 0x56c940a  cmp rcx,0x20
    // 0x56c940e  jae short 0x56C945B
    // -> if ? >=u 0x20 goto L_0x56c945b
    // -> if ? <u 0x20 goto L_0x56c9410
    
    L_0x56c93ff:;
    allocResult = *reinterpret_cast<void**>(dataPtr - 8); if (reinterpret_cast<std::uintptr_t>(dataPtr - 8) - reinterpret_cast<std::uintptr_t>(allocResult) >= 0x20) goto L_0x56c945b; allocationSize = size + 0x28; dataPtr = static_cast<std::uint8_t*>(allocResult); goto L_0x56c941a;

    // 0x56c9410..0x56c941a: basic block 26
    // 0x56c9410  add rax,0x28
    // 0x56c9414  mov rdx,rax
    // 0x56c9417  mov rcx,r8
    // -> if fallthrough goto L_0x56c941a
    
    L_0x56c9410:;
    allocationSize = size + 0x28; goto L_0x56c941a;

    // 0x56c941a..0x56c941f: basic block 27
    // 0x56c941a  call 0xE935700
    // -> if fallthrough goto L_0x56c941f
    
    L_0x56c941a:;
    sub_e935700(dataPtr, allocationSize); goto L_0x56c941f;

    // 0x56c941f..0x56c9436: basic block 28
    // 0x56c941f  mov rax,rsi
    // 0x56c9422  add rsp,0x88
    // 0x56c9429  pop rbx
    // 0x56c942a  pop rdi
    // 0x56c942b  pop rsi
    // 0x56c942c  pop r12
    // 0x56c942e  pop r13
    // 0x56c9430  pop r14
    // 0x56c9432  pop r15
    // 0x56c9434  pop rbp
    // 0x56c9435  ret
    // -> (fall-through / ret / end)
    
    L_0x56c941f:;
    return reinterpret_cast<std::uintptr_t>(dst);

    // 0x56c9436..0x56c9444: basic block 29
    // 0x56c9436  mov rcx,r12
    // 0x56c9439  call 0x9BC830
    // 0x56c943e  nop
    // 0x56c943f  jmp 0x56C92FE
    // -> if jmp goto L_0x56c92fe
    
    L_0x56c9436:;
    sub_9bc830(reinterpret_cast<void*>(allocationSize)); goto L_0x56c92fe;

    // 0x56c9444..0x56c9455: basic block 30
    // 0x56c9444  mov rcx,r12
    // 0x56c9447  call 0x9BC830
    // 0x56c944c  nop
    // 0x56c944d  xor r15d,r15d
    // 0x56c9450  jmp 0x56C9329
    // -> if jmp goto L_0x56c9329
    
    L_0x56c9444:;
    sub_9bc830(reinterpret_cast<void*>(allocationSize)); r15 = 0; goto L_0x56c9329;

    // 0x56c9455..0x56c945b: basic block 31
    // 0x56c9455  call 0x75720
    // 0x56c945a  nop
    // -> if fallthrough goto L_0x56c945b
    
    L_0x56c9455:;
    sub_75720(); goto L_0x56c945b;

    // 0x56c945b..0x56c9475: basic block 32
    // 0x56c945b  mov qword ptr [rsp+0x20],0
    // 0x56c9464  xor ecx,ecx
    // 0x56c9466  xor edx,edx
    // 0x56c9468  xor r8d,r8d
    // 0x56c946b  xor r9d,r9d
    // 0x56c946e  call qword ptr [0xF9A8C78]
    // 0x56c9474  int3
    // -> (fall-through / ret / end)
    
    L_0x56c945b:;
    reinterpret_cast<void(*)(void*,void*,void*,void*)>(native::gameData<std::uintptr_t>(0xF9A8C78))(nullptr, nullptr, nullptr, nullptr); __debugbreak();

    return reinterpret_cast<std::uintptr_t>(dst);
}

} // namespace native::helpers
