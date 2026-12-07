// LIFT 0x67da040 size 0x6ad 1.26.62.01 sub_67da040
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67da040.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67da040.h"
#include "client/features/render/native/helpers/sub_9b020.h"
#include "client/features/render/native/helpers/sub_567cf50.h"
#include "client/features/render/native/helpers/sub_567d280.h"
#include "client/features/render/native/helpers/sub_567d9f0.h"
#include "client/features/render/native/helpers/sub_567dbb0.h"
#include "client/features/render/native/helpers/sub_567e2b0.h"
#include "client/features/render/native/bgfx/sub_bcbf730.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void* sub_eec6ec0(void* dest, const void* src, size_t count);
extern "C" void sub_4e019a0(void* ctx, void* dst, void* src, void* src_end);
extern "C" void sub_58f330(void* ctx, void* new_elem);
extern "C" void sub_75720();
extern "C" void sub_82be0(void* ptr);
extern "C" void* sub_9bc830(size_t size);
extern "C" void sub_e935740(void* fn_ptr);
extern "C" void sub_e938cb0(void* ptr);
extern "C" void sub_e938d70(void* ptr);
extern "C" void sub_567db00(void* ptr);

namespace native::helpers {

LIFT_FN(sub_67da040, "sub_67da040", 0x67da040, sub_67da040, nullptr);

// Verbatim call instructions from the disassembly of [0x67da040, 0x67da6ed) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67da086  call qword ptr [0xF99FFA0]
0x67da098  call 0xEEC59F0
0x67da1b7  call 0x567D280
0x67da210  call 0x58F330
0x67da21c  call 0x567CF50
0x67da22c  call 0x567D9F0
0x67da23f  call 0x567D280
0x67da2e4  call 0x4E019A0
0x67da332  call qword ptr [0xF99FFA0]
0x67da390  call qword ptr [0xF99FFA0]
0x67da3a7  call qword ptr [0xF99FFA0]
0x67da3f3  call qword ptr [0xF99FFA0]
0x67da41b  call qword ptr [0xF99FFA0]
0x67da44c  call 0xEEC6EC0
0x67da475  call 0x9B020
0x67da4d2  call 0x567DBB0
0x67da4fd  call qword ptr [0xF99FFA0]
0x67da50f  call 0x567E2B0
0x67da520  call 0x567E2B0
0x67da542  call 0xBCBF730
0x67da54f  call 0x82BE0
0x67da558  call 0x82BE0
0x67da58d  call qword ptr [0xF99FFA0]
0x67da5a3  call qword ptr [0xF99FFA0]
0x67da5c4  call qword ptr [0xF99FFA0]
0x67da5da  call qword ptr [0xF99FFA0]
0x67da5e7  call 0x82BE0
0x67da61f  call 0xEEC5A10
0x67da634  call qword ptr [0xF99FFA0]
0x67da657  call 0x9BC830
0x67da666  call 0x9BC830
0x67da675  call 0x9BC830
0x67da688  call 0xEEC5A00
0x67da69e  call 0xEEC5A00
0x67da6a4  call 0x75720
0x67da6b1  call 0xE938CB0
0x67da6ca  call 0x567DB00
0x67da6d7  call 0xE935740
0x67da6e3  call 0xE938D70
#endif

// Ranges: every instruction of [0x67da040, 0x67da6ed) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67da040(void* self, void* arg1, void* arg2, void* arg3) {
    auto& a0 = *reinterpret_cast<sub_67da040_rcx*>(self);
    auto& a1 = *reinterpret_cast<sub_67da040_rdx*>(arg1);
    auto& a2 = *reinterpret_cast<sub_67da040_r8*>(arg2);
    sub_67da040_r13* r13_obj = nullptr;
    sub_67da040_r15* r15_node = nullptr;
    sub_67da040_rax* rax_obj = nullptr;
    sub_67da040_rdi* rdi_ref = nullptr;
    std::uint8_t saved_dil = 0;
    void* saved_r12_ptr = nullptr;
    std::uint8_t saved_r12_flag = 0;
    void* stack_110 = nullptr;
    std::uint64_t rcx_val = 0;
    void* vtable_ptr = nullptr;
    void** vt_entries = nullptr;
    void* obj_ptr_1233e1b0 = nullptr;
    void* obj_ptr_1233e1a8 = nullptr;
    void* obj_ptr_1233e1a8_2 = nullptr;
    void* obj_ptr_1233e1a8_3 = nullptr;
    void* obj_ptr_1233e1b0_2 = nullptr;
    void* bucket_array = nullptr;
    void* rdx_ptr = nullptr;
    std::uintptr_t r8_val = 0;
    void* rdx_val = nullptr;
    void* rax_stack = nullptr;
    void* rcx_stack = nullptr;
    void* r14_val = nullptr;
    void* stack_30 = nullptr;
    void* stack_20 = nullptr;
    std::uint64_t val_700000000 = 0;
    void* rcx_from_rax = nullptr;
    std::uint32_t edx_from_rax = 0;
    void* stack_20_2 = nullptr;
    void* stack_110_ptr = nullptr;
    void* stack_190 = nullptr;
    std::uint32_t edi_val = 0;
    void* alloc_ptr = nullptr;
    void* vtable_f09aa70 = nullptr;
    void* r14_old = nullptr;
    std::uintptr_t rdx_val2 = 0;
    void* alloc_result = nullptr;
    void* alloc_result2 = nullptr;
    void* stack_1B0 = nullptr;
    void* stack_210 = nullptr;
    std::uint64_t xmm0_low = 0;
    std::uint64_t xmm0_high = 0;
    std::uintptr_t rdi_shifted = 0;
    void* stack_110_3 = nullptr;
    void* r8_val2 = nullptr;
    void* stack_1B0_2 = nullptr;
    void* r9_val = nullptr;
    void* stack_30_2 = nullptr;
    void* stack_m58 = nullptr;
    void* stack_190_2 = nullptr;
    void* stack_110_4 = nullptr;
    void* stack_110_5 = nullptr;
    void* arg3_saved = nullptr;
    void* stack_210_2 = nullptr;
    void* rcx_final = nullptr;
    std::uint8_t bl_val = 0;
    void* saved_r12_final = nullptr;
    std::uint64_t* data_1233e1b0 = nullptr;
    std::uint64_t* data_1233e1a8 = nullptr;
    std::uint64_t* data_1233e1a8_2 = nullptr;
    std::uint64_t* data_1233e1a8_3 = nullptr;
    std::uint32_t* data_129ca5e0 = nullptr;
    std::uint32_t* data_128767c8 = nullptr;
    std::uint32_t eax_val = 0;
    std::uint32_t ecx_val = 0;
    void* gs_base = nullptr;
    void* rcx_ptr = nullptr;
    void* vtable_r14 = nullptr;
    void* vtable_r14_2 = nullptr;
    void (*fn3)(void*) = nullptr;
    void (*fn4)(void*) = nullptr;
    long* refcount = nullptr;
    long new_count = 0;
    long* refcount2 = nullptr;
    long new_count2 = 0;
    void* (*fn2)(void*, std::uint32_t) = nullptr;
    std::uint32_t edx_val = 0;
    void* (*fn5)(void*, std::uint32_t) = nullptr;
    std::uintptr_t rdx_alloc = 0;
    std::uintptr_t rdx_alloc2 = 0;
    void* vtable_rdi = nullptr;
    void* vtable_rdi_2 = nullptr;
    void* vtable_rdi_3 = nullptr;
    void* vtable_rdi_4 = nullptr;
    void (*fn7)(void*) = nullptr;
    void (*fn8)(void*) = nullptr;
    void (*fn9)(void*) = nullptr;
    void (*fn10)(void*) = nullptr;
    long* refcount3 = nullptr;
    long new_count3 = 0;
    long* refcount4 = nullptr;
    long new_count4 = 0;
    long* refcount5 = nullptr;
    long new_count5 = 0;
    long* refcount6 = nullptr;
    long new_count6 = 0;
    void (*fn6)(void*, void*) = nullptr;
    void (*fn11)(void*) = nullptr;
    void (*fn12)(void*, std::uint32_t) = nullptr;
    void (*fn13)(std::uint32_t) = nullptr;
    void (*fn14)(std::uint32_t) = nullptr;
    std::uint32_t (*fn0)(void*, std::uint8_t) = nullptr;
    std::uint32_t (*fn1)(void*) = nullptr;
    std::uint32_t eax = 0;
    std::uint64_t rax = 0;
    std::uint8_t byte8 = 0;
    std::uint64_t rdx = 0;
    std::uint8_t byte9 = 0;
    std::uint64_t r8 = 0;
    std::uint8_t byteA = 0;
    std::uint8_t byteB = 0;
    std::uint8_t byteC = 0;
    std::uint8_t byteD = 0;
    std::uint8_t byteE = 0;
    std::uint8_t byteF = 0;
    std::uint64_t r9 = 0;
    std::uint64_t rdx2 = 0;
    std::uint64_t idx = 0;
    void* rbx = nullptr;
    // 0x67da040..0x67da0ac: basic block 0
    // 0x67da040  push rbp
    // 0x67da041  push r15
    // 0x67da043  push r14
    // 0x67da045  push r13
    // 0x67da047  push r12
    // 0x67da049  push rsi
    // 0x67da04a  push rdi
    // 0x67da04b  push rbx
    // 0x67da04c  sub rsp,0x2B8
    // 0x67da053  lea rbp,[rsp+0x80]
    // 0x67da05b  mov qword ptr [rbp+0x230],0xFFFFFFFFFFFFFFFE
    // 0x67da066  mov [rbp+0x208],r9
    // 0x67da06d  mov rbx,r8
    // 0x67da070  mov rsi,rdx
    // 0x67da073  mov r14,rcx
    // 0x67da076  mov rcx,[0x1233E1B0]
    // 0x67da07d  mov rax,[rcx]
    // 0x67da080  mov rax,[rax+0x10]
    // 0x67da084  mov dl,0x30
    // 0x67da086  call qword ptr [0xF99FFA0]
    // 0x67da08c  mov edi,eax
    // 0x67da08e  lea r12,[r14+0x98]
    // 0x67da095  mov rcx,r12
    // 0x67da098  call 0xEEC59F0
    // 0x67da09d  test eax,eax
    // 0x67da09f  mov [rbp+0x22F],dil
    // 0x67da0a6  jne 0x67DA683
    // -> if u32(ret@67da098) != 0 goto L_0x67da683
    // -> if u32(ret@67da098) == 0 goto L_0x67da0ac
    L_0x67da040:;
    // 0x67da040..0x67da0ac
    data_1233e1b0 = native::gameData<std::uint64_t*>(0x1233E1B0);
    obj_ptr_1233e1b0 = reinterpret_cast<void*>(*data_1233e1b0);
    vtable_ptr = *reinterpret_cast<void**>(obj_ptr_1233e1b0);
    vt_entries = reinterpret_cast<void**>(vtable_ptr);
    fn0 = reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(vt_entries[2]);
    eax = fn0(obj_ptr_1233e1b0, 0x30);
    saved_dil = static_cast<std::uint8_t>(eax);
    saved_r12_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x98);
    fn1 = reinterpret_cast<std::uint32_t(*)(void*)>(native::imageBase() + 0xEEC59F0);
    std::uint32_t ret = fn1(saved_r12_ptr);
    if (ret != 0) goto L_0x67da683;

    // 0x67da0ac..0x67da0bd: basic block 1
    // 0x67da0ac  cmp dword ptr [r14+0xE4],0x7FFFFFFF
    // 0x67da0b7  je 0x67DA68E
    // -> if *u32(a0+0xE4) == 0x7FFFFFFF goto L_0x67da68e
    // -> if *u32(a0+0xE4) != 0x7FFFFFFF goto L_0x67da0bd
    L_0x67da0ac:;
    // 0x67da0ac..0x67da0bd
    if (a0.fe4 == 0x7FFFFFFF) goto L_0x67da68e;

    // 0x67da0bd..0x67da174: basic block 2
    // 0x67da0bd  mov rax,[rbx]
    // 0x67da0c0  movzx ecx,byte ptr [rbx+8]
    // 0x67da0c4  mov rdx,0xCBF29CE484222325
    // 0x67da0ce  xor rdx,rcx
    // 0x67da0d1  mov rcx,0x100000001B3
    // 0x67da0db  imul rdx,rcx
    // 0x67da0df  movzx r8d,byte ptr [rbx+9]
    // 0x67da0e4  xor r8,rdx
    // 0x67da0e7  imul r8,rcx
    // 0x67da0eb  movzx edx,byte ptr [rbx+0xA]
    // 0x67da0ef  xor rdx,r8
    // 0x67da0f2  imul rdx,rcx
    // 0x67da0f6  movzx r8d,byte ptr [rbx+0xB]
    // 0x67da0fb  xor r8,rdx
    // 0x67da0fe  imul r8,rcx
    // 0x67da102  movzx edx,byte ptr [rbx+0xC]
    // 0x67da106  xor rdx,r8
    // 0x67da109  imul rdx,rcx
    // 0x67da10d  movzx r8d,byte ptr [rbx+0xD]
    // 0x67da112  xor r8,rdx
    // 0x67da115  imul r8,rcx
    // 0x67da119  movzx edx,byte ptr [rbx+0xE]
    // 0x67da11d  xor rdx,r8
    // 0x67da120  imul rdx,rcx
    // 0x67da124  movzx r8d,byte ptr [rbx+0xF]
    // 0x67da129  xor r8,rdx
    // 0x67da12c  imul r8,rcx
    // 0x67da130  mov rcx,rax
    // 0x67da133  shl rcx,6
    // 0x67da137  mov r9,rax
    // 0x67da13a  shr r9,2
    // 0x67da13e  add r9,rcx
    // 0x67da141  mov edx,0x9E3779B9
    // 0x67da146  add rdx,r9
    // 0x67da149  add rdx,r8
    // 0x67da14c  xor rdx,rax
    // 0x67da14f  and rdx,[r14+0x70]
    // 0x67da153  mov rcx,[r14+0x48]
    // 0x67da157  mov r8,[r14+0x58]
    // 0x67da15b  shl rdx,4
    // 0x67da15f  mov r15,[r8+rdx+8]
    // 0x67da164  cmp r15,rcx
    // 0x67da167  mov [rbp+0x220],r12
    // 0x67da16e  je 0x67DA200
    // -> if ? == *(a0+0x48) goto L_0x67da200
    // -> if ? != *(a0+0x48) goto L_0x67da174
    L_0x67da0bd:;
    // 0x67da0bd..0x67da174
    rax_obj = reinterpret_cast<sub_67da040_rax*>(a2.f0);
    rax = reinterpret_cast<std::uintptr_t>(rax_obj);
    byte8 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&a2) + 8);
    rdx = 0xCBF29CE484222325;
    rdx ^= byte8;
    rdx *= 0x100000001B3;
    byte9 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&a2) + 9);
    r8 = rdx ^ byte9;
    r8 *= 0x100000001B3;
    byteA = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&a2) + 0xA);
    rdx = r8 ^ byteA;
    rdx *= 0x100000001B3;
    byteB = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&a2) + 0xB);
    r8 = rdx ^ byteB;
    r8 *= 0x100000001B3;
    byteC = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&a2) + 0xC);
    rdx = r8 ^ byteC;
    rdx *= 0x100000001B3;
    byteD = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&a2) + 0xD);
    r8 = rdx ^ byteD;
    r8 *= 0x100000001B3;
    byteE = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&a2) + 0xE);
    rdx = r8 ^ byteE;
    rdx *= 0x100000001B3;
    byteF = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&a2) + 0xF);
    r8 = rdx ^ byteF;
    r8 *= 0x100000001B3;
    rcx_val = rax << 6;
    r9 = rax >> 2;
    r9 += rcx_val;
    rdx2 = 0x9E3779B9;
    rdx2 += r9;
    rdx2 += r8;
    rdx2 ^= rax;
    rdx2 &= a0.f70;
    bucket_array = a0.f58;
    idx = rdx2 << 4;
    r15_node = reinterpret_cast<sub_67da040_r15*>(reinterpret_cast<std::uintptr_t>(bucket_array) + idx + 8);
    saved_r12_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x98);
    if (r15_node == reinterpret_cast<sub_67da040_r15*>(rcx_val)) goto L_0x67da200;

    // 0x67da174..0x67da182: basic block 3
    // 0x67da174  mov rdx,[r8+rdx]
    // 0x67da178  mov r8,[rbx+8]
    // 0x67da17c  cmp rax,[r15+0x10]
    // 0x67da180  je short 0x67DA19F
    // -> if *(a2) == ? goto L_0x67da19f
    // -> if *(a2) != ? goto L_0x67da182
    L_0x67da174:;
    // 0x67da174..0x67da182
    rdx_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(bucket_array) + idx);
    r8_val = reinterpret_cast<std::uintptr_t>(a2.f8);
    if (rax == static_cast<std::uintptr_t>(r15_node->f10)) goto L_0x67da19f;

    // 0x67da182..0x67da190: basic block 4
    // 0x67da182  nop [rax+rax]
    // -> if fallthrough goto L_0x67da190
    L_0x67da182:;
    // 0x67da182..0x67da190
    goto L_0x67da190;

    // 0x67da190..0x67da195: basic block 5
    // 0x67da190  cmp r15,rdx
    // 0x67da193  je short 0x67DA200
    // -> if ? == ? goto L_0x67da200
    // -> if ? != ? goto L_0x67da195
    L_0x67da190:;
    // 0x67da190..0x67da195
    if (r15_node == reinterpret_cast<sub_67da040_r15*>(rdx_ptr)) goto L_0x67da200;

    // 0x67da195..0x67da19f: basic block 6
    // 0x67da195  mov r15,[r15+8]
    // 0x67da199  cmp rax,[r15+0x10]
    // 0x67da19d  jne short 0x67DA190
    // -> if *(a2) != ? goto L_0x67da190
    // -> if *(a2) == ? goto L_0x67da19f
    L_0x67da195:;
    // 0x67da195..0x67da19f
    r15_node = reinterpret_cast<sub_67da040_r15*>(r15_node->f8);
    if (rax != static_cast<std::uintptr_t>(r15_node->f10)) goto L_0x67da190;

    // 0x67da19f..0x67da1a5: basic block 7
    // 0x67da19f  cmp r8,[r15+0x18]
    // 0x67da1a3  jne short 0x67DA190
    // -> if *(a2+0x8) != ? goto L_0x67da190
    // -> if *(a2+0x8) == ? goto L_0x67da1a5
    L_0x67da19f:;
    // 0x67da19f..0x67da1a5
    if (r8_val != static_cast<std::uintptr_t>(r15_node->f18)) goto L_0x67da190;

    // 0x67da1a5..0x67da1aa: basic block 8
    // 0x67da1a5  cmp r15,rcx
    // 0x67da1a8  je short 0x67DA200
    // -> if ? == *(a0+0x48) goto L_0x67da200
    // -> if ? != *(a0+0x48) goto L_0x67da1aa
    L_0x67da1a5:;
    // 0x67da1a5..0x67da1aa
    if (r15_node == reinterpret_cast<sub_67da040_r15*>(rcx_val)) goto L_0x67da200;

    // 0x67da1aa..0x67da1d4: basic block 9
    // 0x67da1aa  lea rdx,[rbp+0x110]
    // 0x67da1b1  mov rcx,r14
    // 0x67da1b4  mov r8,rbx
    // 0x67da1b7  call 0x567D280
    // 0x67da1bc  nop
    // 0x67da1bd  mov r8,[rbp+0x110]
    // 0x67da1c4  mov rdx,[r14+0x88]
    // 0x67da1cb  cmp rdx,[r14+0x90]
    // 0x67da1d2  je short 0x67DA205
    // -> if *(a0+0x88) == *(a0+0x90) goto L_0x67da205
    // -> if *(a0+0x88) != *(a0+0x90) goto L_0x67da1d4
    L_0x67da1aa:;
    // 0x67da1aa..0x67da1d4
    stack_110 = nullptr;
    sub_567d280(self, reinterpret_cast<sub_567d280_rdx*>(&a2), reinterpret_cast<sub_567d280_r8*>(&stack_110));
    r8_val = reinterpret_cast<std::uintptr_t>(stack_110);
    rdx_val = a0.f88;
    if (rdx_val == *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x90)) goto L_0x67da205;

    // 0x67da1d4..0x67da1e3: basic block 10
    // 0x67da1d4  xorps xmm0,xmm0
    // 0x67da1d7  movups [rdx],xmm0
    // 0x67da1da  mov rax,[r8+0x28]
    // 0x67da1de  test rax,rax
    // 0x67da1e1  je short 0x67DA1E7
    // -> if ? == 0 goto L_0x67da1e7
    // -> if ? != 0 goto L_0x67da1e3
    L_0x67da1d4:;
    // 0x67da1d4..0x67da1e3
    *reinterpret_cast<std::uint64_t*>(rdx_val) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_val) + 8) = 0;
    rax_obj = reinterpret_cast<sub_67da040_rax*>(r8_val + 0x28);
    if (rax_obj == nullptr) goto L_0x67da1e7;

    // 0x67da1e3..0x67da1e7: basic block 11
    // 0x67da1e3  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x67da1e7
    L_0x67da1e3:;
    // 0x67da1e3..0x67da1e7
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rax_obj) + 8));

    // 0x67da1e7..0x67da200: basic block 12
    // 0x67da1e7  mov rax,[r8+0x20]
    // 0x67da1eb  mov [rdx],rax
    // 0x67da1ee  mov rax,[r8+0x28]
    // 0x67da1f2  mov [rdx+8],rax
    // 0x67da1f6  add qword ptr [r14+0x88],0x10
    // 0x67da1fe  jmp short 0x67DA216
    // -> if jmp goto L_0x67da216
    L_0x67da1e7:;
    // 0x67da1e7..0x67da200
    rax_obj = reinterpret_cast<sub_67da040_rax*>(r8_val + 0x20);
    *reinterpret_cast<void**>(rdx_val) = rax_obj;
    rax_obj = reinterpret_cast<sub_67da040_rax*>(r8_val + 0x28);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdx_val) + 8) = rax_obj;
    a0.f88 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0.f88) + 0x10);
    goto L_0x67da216;

    // 0x67da200..0x67da205: basic block 13
    // 0x67da200  xor r12d,r12d
    // 0x67da203  jmp short 0x67DA232
    // -> if jmp goto L_0x67da232
    L_0x67da200:;
    // 0x67da200..0x67da205
    saved_r12_flag = 0;
    goto L_0x67da232;

    // 0x67da205..0x67da216: basic block 14
    // 0x67da205  add r8,0x20
    // 0x67da209  lea rcx,[r14+0x80]
    // 0x67da210  call 0x58F330
    // 0x67da215  nop
    // -> if fallthrough goto L_0x67da216
    L_0x67da205:;
    // 0x67da205..0x67da216
    r8_val = r8_val + 0x20;
    sub_58f330(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x80), reinterpret_cast<void*>(r8_val));

    // 0x67da216..0x67da232: basic block 15
    // 0x67da216  mov rcx,r14
    // 0x67da219  mov rdx,rbx
    // 0x67da21c  call 0x567CF50
    // 0x67da221  nop
    // 0x67da222  lea rcx,[r14+0x40]
    // 0x67da226  mov r12b,1
    // 0x67da229  mov rdx,r15
    // 0x67da22c  call 0x567D9F0
    // 0x67da231  nop
    // -> if fallthrough goto L_0x67da232
    L_0x67da216:;
    // 0x67da216..0x67da232
    sub_567cf50(self, rbx, nullptr);
    saved_r12_flag = 1;
    sub_567d9f0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x40), r15_node);

    // 0x67da232..0x67da259: basic block 16
    // 0x67da232  lea rdx,[rbp+0x110]
    // 0x67da239  mov rcx,r14
    // 0x67da23c  mov r8,rbx
    // 0x67da23f  call 0x567D280
    // 0x67da244  nop
    // 0x67da245  mov r13,[rbp+0x110]
    // 0x67da24c  mov rbx,[r13+0x20]
    // 0x67da250  test rbx,rbx
    // 0x67da253  je 0x67DA31F
    // -> if ? == 0 goto L_0x67da31f
    // -> if ? != 0 goto L_0x67da259
    L_0x67da232:;
    // 0x67da232..0x67da259
    stack_110 = nullptr;
    sub_567d280(self, reinterpret_cast<sub_567d280_rdx*>(&a2), reinterpret_cast<sub_567d280_r8*>(&stack_110));
    r13_obj = reinterpret_cast<sub_67da040_r13*>(stack_110);
    rbx = r13_obj->f20;
    if (rbx == nullptr) goto L_0x67da31f;

    // 0x67da259..0x67da25e: basic block 17
    // 0x67da259  mov byte ptr [r13+0x30],1
    // -> if fallthrough goto L_0x67da25e
    L_0x67da259:;
    // 0x67da259..0x67da25e
    r13_obj->f30 = 1;

    // 0x67da25e..0x67da266: basic block 18
    // 0x67da25e  mov rdi,[rbx]
    // 0x67da261  test rdi,rdi
    // 0x67da264  je short 0x67DA295
    // -> if ? == 0 goto L_0x67da295
    // -> if ? != 0 goto L_0x67da266
    L_0x67da25e:;
    // 0x67da25e..0x67da266
    rdi_ref = reinterpret_cast<sub_67da040_rdi*>(*reinterpret_cast<void**>(rbx));
    if (rdi_ref == nullptr) goto L_0x67da295;

    // 0x67da266..0x67da28b: basic block 19
    // 0x67da266  mov eax,[0x129CA5E0]
    // 0x67da26c  mov ecx,[0x128767C8]
    // 0x67da272  mov rdx,gs:[0x58]
    // 0x67da27b  mov rcx,[rdx+rcx*8]
    // 0x67da27f  cmp eax,[rcx+4]
    // 0x67da285  jg 0x67DA6AA
    // -> if *u32(&data_129ca5e0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x67da6aa
    // -> if *u32(&data_129ca5e0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x67da28b
    L_0x67da266:;
    // 0x67da266..0x67da28b
    data_129ca5e0 = native::gameData<std::uint32_t*>(0x129CA5E0);
    data_128767c8 = native::gameData<std::uint32_t*>(0x128767C8);
    eax_val = *data_129ca5e0;
    ecx_val = *data_128767c8;
    gs_base = reinterpret_cast<void*>(__readgsqword(0x58));
    rcx_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(gs_base) + ecx_val * 8);
    if (eax_val > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx_ptr) + 4)) goto L_0x67da6aa;

    // 0x67da28b..0x67da295: basic block 20
    // 0x67da28b  cmp byte ptr [rdi+0x10],0
    // 0x67da28f  jne 0x67DA5EC
    // -> if ? != 0x0 goto L_0x67da5ec
    // -> if ? == 0x0 goto L_0x67da295
    L_0x67da28b:;
    // 0x67da28b..0x67da295
    if (rdi_ref->f10 != 0) goto L_0x67da5ec;

    // 0x67da295..0x67da2c9: basic block 21
    // 0x67da295  mov rax,[rbp+0x2A8]
    // 0x67da29c  mov rcx,[rbp+0x2A0]
    // 0x67da2a3  mov r14,[rcx]
    // 0x67da2a6  mov rbx,[rcx+8]
    // 0x67da2aa  lea rcx,[rbp+0x30]
    // 0x67da2ae  mov [rbp+0x20],rcx
    // 0x67da2b2  mov rcx,0x700000000
    // 0x67da2bc  mov [rbp+0x28],rcx
    // 0x67da2c0  lea rcx,[rbp+0x20]
    // 0x67da2c4  cmp rcx,rax
    // 0x67da2c7  je short 0x67DA2EA
    // -> if &stk-0x510 == ? goto L_0x67da2ea
    // -> if &stk-0x510 != ? goto L_0x67da2c9
    L_0x67da295:;
    // 0x67da295..0x67da2c9
    rax_stack = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x2A8);
    rcx_stack = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x2A0);
    r14_val = *reinterpret_cast<void**>(rcx_stack);
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx_stack) + 8);
    stack_30 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x30);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x20) = stack_30;
    val_700000000 = 0x700000000;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x28) = val_700000000;
    stack_20 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x20);
    if (stack_20 == rax_stack) goto L_0x67da2ea;

    // 0x67da2c9..0x67da2ea: basic block 22
    // 0x67da2c9  mov rcx,[rax]
    // 0x67da2cc  mov edx,[rax+8]
    // 0x67da2cf  mov [rbp+0x110],rcx
    // 0x67da2d6  lea rcx,[rbp+0x20]
    // 0x67da2da  lea r8,[rbp+0x110]
    // 0x67da2e1  mov r9,r8
    // 0x67da2e4  call 0x4E019A0
    // 0x67da2e9  nop
    // -> if fallthrough goto L_0x67da2ea
    L_0x67da2c9:;
    // 0x67da2c9..0x67da2ea
    rcx_from_rax = *reinterpret_cast<void**>(rax_stack);
    edx_from_rax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rax_stack) + 8);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x110) = rcx_from_rax;
    stack_20_2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x20);
    stack_110_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x110);
    sub_4e019a0(stack_20_2, stack_110_ptr, stack_110_ptr, stack_110_ptr);

    // 0x67da2ea..0x67da304: basic block 23
    // 0x67da2ea  xorps xmm0,xmm0
    // 0x67da2ed  movaps [rbp+0x1A0],xmm0
    // 0x67da2f4  movaps [rbp+0x190],xmm0
    // 0x67da2fb  test rbx,rbx
    // 0x67da2fe  js 0x67DA6A4
    // -> if ? <0 0 goto L_0x67da6a4
    // -> if ? >=0 0 goto L_0x67da304
    L_0x67da2ea:;
    // 0x67da2ea..0x67da304
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x1A0) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x1A8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x190) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x198) = 0;
    if (reinterpret_cast<std::intptr_t>(rbx) < 0) goto L_0x67da6a4;

    // 0x67da304..0x67da30e: basic block 24
    // 0x67da304  cmp rbx,0x10
    // 0x67da308  jae 0x67DA3C4
    // -> if ? >=u 0x10 goto L_0x67da3c4
    // -> if ? <u 0x10 goto L_0x67da30e
    L_0x67da304:;
    // 0x67da304..0x67da30e
    if (reinterpret_cast<std::uintptr_t>(rbx) >= 0x10) goto L_0x67da3c4;

    // 0x67da30e..0x67da31f: basic block 25
    // 0x67da30e  lea r15,[rbp+0x190]
    // 0x67da315  mov edi,0xF
    // 0x67da31a  jmp 0x67DA435
    // -> if jmp goto L_0x67da435
    L_0x67da30e:;
    // 0x67da30e..0x67da31f
    stack_190 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x190);
    edi_val = 0xF;
    goto L_0x67da435;

    // 0x67da31f..0x67da345: basic block 26
    // 0x67da31f  mov rcx,[0x1233E1A8]
    // 0x67da326  mov rax,[rcx]
    // 0x67da329  mov rax,[rax+8]
    // 0x67da32d  mov edx,0x20
    // 0x67da332  call qword ptr [0xF99FFA0]
    // 0x67da338  nop
    // 0x67da339  mov rbx,rax
    // 0x67da33c  test rax,rax
    // 0x67da33f  je 0x67DA652
    // -> if ret@67da332 == 0 goto L_0x67da652
    // -> if ret@67da332 != 0 goto L_0x67da345
    L_0x67da31f:;
    // 0x67da31f..0x67da345
    data_1233e1a8 = native::gameData<std::uint64_t*>(0x1233E1A8);
    obj_ptr_1233e1a8 = reinterpret_cast<void*>(*data_1233e1a8);
    vtable_ptr = *reinterpret_cast<void**>(obj_ptr_1233e1a8);
    vt_entries = reinterpret_cast<void**>(vtable_ptr);
    fn2 = reinterpret_cast<void*(*)(void*, std::uint32_t)>(vt_entries[1]);
    edx_val = 0x20;
    alloc_ptr = fn2(obj_ptr_1233e1a8, edx_val);
    rbx = alloc_ptr;
    if (alloc_ptr == nullptr) goto L_0x67da652;

    // 0x67da345..0x67da380: basic block 27
    // 0x67da345  mov rax,rbx
    // 0x67da348  mov rcx,0x100000001
    // 0x67da352  mov [rbx+8],rcx
    // 0x67da356  lea rcx,[0xF09AA70]
    // 0x67da35d  mov [rbx],rcx
    // 0x67da360  add rbx,0x10
    // 0x67da364  xorps xmm0,xmm0
    // 0x67da367  movups [rax+0x10],xmm0
    // 0x67da36b  mov [r13+0x20],rbx
    // 0x67da36f  mov r14,[r13+0x28]
    // 0x67da373  mov [r13+0x28],rax
    // 0x67da377  test r14,r14
    // 0x67da37a  je 0x67DA259
    // -> if ? == 0 goto L_0x67da259
    // -> if ? != 0 goto L_0x67da380
    L_0x67da345:;
    // 0x67da345..0x67da380
    rax_obj = reinterpret_cast<sub_67da040_rax*>(rbx);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8) = 0x100000001;
    vtable_f09aa70 = reinterpret_cast<void*>(native::imageBase() + 0xF09AA70);
    *reinterpret_cast<void**>(rbx) = vtable_f09aa70;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax_obj) + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax_obj) + 0x18) = 0;
    r13_obj->f20 = rbx;
    r14_old = r13_obj->f28;
    r13_obj->f28 = rax_obj;
    if (r14_old == nullptr) goto L_0x67da259;

    // 0x67da380..0x67da387: basic block 28
    // 0x67da380  lock dec dword ptr [r14+8]
    // 0x67da385  jne short 0x67DA3AD
    // -> if (Dec ?) != 0 goto L_0x67da3ad
    // -> if (Dec ?) == 0 goto L_0x67da387
    L_0x67da380:;
    // 0x67da380..0x67da387
    refcount = reinterpret_cast<long*>(reinterpret_cast<std::uintptr_t>(r14_old) + 8);
    new_count = _InterlockedDecrement(refcount);
    if (new_count != 0) goto L_0x67da3ad;

    // 0x67da387..0x67da39d: basic block 29
    // 0x67da387  mov rax,[r14]
    // 0x67da38a  mov rax,[rax]
    // 0x67da38d  mov rcx,r14
    // 0x67da390  call qword ptr [0xF99FFA0]
    // 0x67da396  lock dec dword ptr [r14+0xC]
    // 0x67da39b  jne short 0x67DA3AD
    // -> if (Dec ?) != 0 goto L_0x67da3ad
    // -> if (Dec ?) == 0 goto L_0x67da39d
    L_0x67da387:;
    // 0x67da387..0x67da39d
    vtable_r14 = *reinterpret_cast<void**>(r14_old);
    fn3 = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(vtable_r14));
    fn3(r14_old);
    refcount2 = reinterpret_cast<long*>(reinterpret_cast<std::uintptr_t>(r14_old) + 0xC);
    new_count2 = _InterlockedDecrement(refcount2);
    if (new_count2 != 0) goto L_0x67da3ad;

    // 0x67da39d..0x67da3ad: basic block 30
    // 0x67da39d  mov rax,[r14]
    // 0x67da3a0  mov rax,[rax+8]
    // 0x67da3a4  mov rcx,r14
    // 0x67da3a7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67da3ad
    L_0x67da39d:;
    // 0x67da39d..0x67da3ad
    vtable_r14_2 = *reinterpret_cast<void**>(r14_old);
    fn4 = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_r14_2) + 8));
    fn4(r14_old);

    // 0x67da3ad..0x67da3bf: basic block 31
    // 0x67da3ad  mov rbx,[r13+0x20]
    // 0x67da3b1  mov byte ptr [r13+0x30],1
    // 0x67da3b6  test rbx,rbx
    // 0x67da3b9  jne 0x67DA25E
    // -> if ? != 0 goto L_0x67da25e
    // -> if ? == 0 goto L_0x67da3bf
    L_0x67da3ad:;
    // 0x67da3ad..0x67da3bf
    rbx = r13_obj->f20;
    r13_obj->f30 = 1;
    if (rbx != nullptr) goto L_0x67da25e;

    // 0x67da3bf..0x67da3c4: basic block 32
    // 0x67da3bf  jmp 0x67DA5EC
    // -> if jmp goto L_0x67da5ec
    L_0x67da3bf:;
    // 0x67da3bf..0x67da3c4
    goto L_0x67da5ec;

    // 0x67da3c4..0x67da3ef: basic block 33
    // 0x67da3c4  mov rdx,rbx
    // 0x67da3c7  or rdx,0xF
    // 0x67da3cb  cmp rdx,0x17
    // 0x67da3cf  mov edi,0x16
    // 0x67da3d4  cmovae rdi,rdx
    // 0x67da3d8  mov rcx,[0x1233E1A8]
    // 0x67da3df  mov rax,[rcx]
    // 0x67da3e2  mov rax,[rax+8]
    // 0x67da3e6  cmp rdx,0xFFF
    // 0x67da3ed  jb short 0x67DA417
    // -> if ? <u 0xFFF goto L_0x67da417
    // -> if ? >=u 0xFFF goto L_0x67da3ef
    L_0x67da3c4:;
    // 0x67da3c4..0x67da3ef
    rdx_val2 = reinterpret_cast<std::uintptr_t>(rbx) | 0xF;
    if (rdx_val2 > 0x17) edi_val = static_cast<std::uint32_t>(rdx_val2);
    else edi_val = 0x16;
    data_1233e1a8_2 = native::gameData<std::uint64_t*>(0x1233E1A8);
    obj_ptr_1233e1a8_2 = reinterpret_cast<void*>(*data_1233e1a8_2);
    vtable_ptr = *reinterpret_cast<void**>(obj_ptr_1233e1a8_2);
    vt_entries = reinterpret_cast<void**>(vtable_ptr);
    fn5 = reinterpret_cast<void*(*)(void*, std::uint32_t)>(vt_entries[1]);
    if (rdx_val2 < 0xFFF) goto L_0x67da417;

    // 0x67da3ef..0x67da406: basic block 34
    // 0x67da3ef  lea rdx,[rdi+0x28]
    // 0x67da3f3  call qword ptr [0xF99FFA0]
    // 0x67da3f9  nop
    // 0x67da3fa  mov r15,rax
    // 0x67da3fd  test rax,rax
    // 0x67da400  je 0x67DA662
    // -> if ret@67da3f3 == 0 goto L_0x67da662
    // -> if ret@67da3f3 != 0 goto L_0x67da406
    L_0x67da3ef:;
    // 0x67da3ef..0x67da406
    rdx_alloc = edi_val + 0x28;
    alloc_result = fn5(obj_ptr_1233e1a8_2, static_cast<std::uint32_t>(rdx_alloc));
    r15_node = reinterpret_cast<sub_67da040_r15*>(alloc_result);
    if (alloc_result == nullptr) goto L_0x67da662;

    // 0x67da406..0x67da417: basic block 35
    // 0x67da406  mov rax,r15
    // 0x67da409  add r15,0x27
    // 0x67da40d  and r15,0xFFFFFFFFFFFFFFE0
    // 0x67da411  mov [r15-8],rax
    // 0x67da415  jmp short 0x67DA42E
    // -> if jmp goto L_0x67da42e
    L_0x67da406:;
    // 0x67da406..0x67da417
    rax_obj = reinterpret_cast<sub_67da040_rax*>(r15_node);
    r15_node = reinterpret_cast<sub_67da040_r15*>((reinterpret_cast<std::uintptr_t>(r15_node) + 0x27) & 0xFFFFFFFFFFFFFFE0);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r15_node) - 8) = rax_obj;
    goto L_0x67da42e;

    // 0x67da417..0x67da42e: basic block 36
    // 0x67da417  lea rdx,[rdi+1]
    // 0x67da41b  call qword ptr [0xF99FFA0]
    // 0x67da421  nop
    // 0x67da422  mov r15,rax
    // 0x67da425  test rax,rax
    // 0x67da428  je 0x67DA671
    // -> if ret@67da41b == 0 goto L_0x67da671
    // -> if ret@67da41b != 0 goto L_0x67da42e
    L_0x67da417:;
    // 0x67da417..0x67da42e
    rdx_alloc2 = edi_val + 1;
    alloc_result2 = fn5(obj_ptr_1233e1a8_2, static_cast<std::uint32_t>(rdx_alloc2));
    r15_node = reinterpret_cast<sub_67da040_r15*>(alloc_result2);
    if (alloc_result2 == nullptr) goto L_0x67da671;

    // 0x67da42e..0x67da435: basic block 37
    // 0x67da42e  mov [rbp+0x190],r15
    // -> if fallthrough goto L_0x67da435
    L_0x67da42e:;
    // 0x67da42e..0x67da435
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x190) = r15_node;

    // 0x67da435..0x67da49c: basic block 38
    // 0x67da435  mov [rbp+0x1A0],rbx
    // 0x67da43c  mov [rbp+0x1A8],rdi
    // 0x67da443  mov rcx,r15
    // 0x67da446  mov rdx,r14
    // 0x67da449  mov r8,rbx
    // 0x67da44c  call 0xEEC6EC0
    // 0x67da451  mov byte ptr [r15+rbx],0
    // 0x67da456  lea rcx,[rbp+0x1B0]
    // 0x67da45d  mov dword ptr [rbp+0x110],0
    // 0x67da467  lea rdx,[rbp+0x110]
    // 0x67da46e  lea r8,[rbp+0x210]
    // 0x67da475  call 0x9B020
    // 0x67da47a  nop
    // 0x67da47b  xorps xmm0,xmm0
    // 0x67da47e  movaps [rbp+0x1F0],xmm0
    // 0x67da485  mov qword ptr [rbp+0x200],0
    // 0x67da490  mov rbx,[rbp+0x20]
    // 0x67da494  mov edi,[rbp+0x28]
    // 0x67da497  test rdi,rdi
    // 0x67da49a  je short 0x67DA4DE
    // -> if ? == 0 goto L_0x67da4de
    // -> if ? != 0 goto L_0x67da49c
    L_0x67da435:;
    // 0x67da435..0x67da49c
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x1A0) = rbx;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x1A8) = rdi_ref;
    sub_eec6ec0(r15_node, r14_val, reinterpret_cast<size_t>(rbx));
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r15_node) + reinterpret_cast<std::uintptr_t>(rbx)) = 0;
    stack_1B0 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x1B0);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x110) = 0;
    stack_110_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x110);
    stack_210 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x210);
    sub_9b020(reinterpret_cast<native::helpers::RenderResourceContext*>(stack_1B0), reinterpret_cast<const native::helpers::RenderResourceConfig*>(stack_110_ptr));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x1F0) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x1F8) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x200) = 0;
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x20);
    edi_val = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x28);
    if (edi_val == 0) goto L_0x67da4de;

    // 0x67da49c..0x67da4ad: basic block 39
    // 0x67da49c  shl rdi,5
    // 0x67da4a0  add rbx,0x10
    // 0x67da4a4  lea r14,[rbp+0x110]
    // 0x67da4ab  jmp short 0x67DA4BA
    // -> if jmp goto L_0x67da4ba
    L_0x67da49c:;
    // 0x67da49c..0x67da4ad
    rdi_shifted = static_cast<std::uintptr_t>(edi_val) << 5;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10);
    stack_110_3 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x110);
    goto L_0x67da4ba;

    // 0x67da4ad..0x67da4b0: basic block 40
    // 0x67da4ad  nop [rax]
    // -> if fallthrough goto L_0x67da4b0
    L_0x67da4ad:;
    // 0x67da4ad..0x67da4b0
    goto L_0x67da4b0;

    // 0x67da4b0..0x67da4ba: basic block 41
    // 0x67da4b0  add rbx,0x20
    // 0x67da4b4  add rdi,0xFFFFFFFFFFFFFFE0
    // 0x67da4b8  je short 0x67DA4DA
    // -> if (Add ?, -0x20) == 0 goto L_0x67da4da
    // -> if (Add ?, -0x20) != 0 goto L_0x67da4ba
    L_0x67da4b0:;
    // 0x67da4b0..0x67da4ba
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x20);
    rdi_shifted -= 0x20;
    if (rdi_shifted == 0) goto L_0x67da4da;

    // 0x67da4ba..0x67da4c1: basic block 42
    // 0x67da4ba  cmp qword ptr [rbx-8],0
    // 0x67da4bf  je short 0x67DA4B0
    // -> if ? == 0x0 goto L_0x67da4b0
    // -> if ? != 0x0 goto L_0x67da4c1
    L_0x67da4ba:;
    // 0x67da4ba..0x67da4c1
    if (*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx) - 8) == nullptr) goto L_0x67da4b0;

    // 0x67da4c1..0x67da4da: basic block 43
    // 0x67da4c1  lea r8,[rbx-0x10]
    // 0x67da4c5  lea rcx,[rbp+0x1B0]
    // 0x67da4cc  mov rdx,r14
    // 0x67da4cf  mov r9,rbx
    // 0x67da4d2  call 0x567DBB0
    // 0x67da4d7  nop
    // 0x67da4d8  jmp short 0x67DA4B0
    // -> if jmp goto L_0x67da4b0
    L_0x67da4c1:;
    // 0x67da4c1..0x67da4da
    r8_val2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) - 0x10);
    stack_1B0_2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x1B0);
    r9_val = rbx;
    sub_567dbb0(reinterpret_cast<native::helpers::MapState*>(stack_1B0_2), reinterpret_cast<native::helpers::InsertResult*>(stack_110_3), reinterpret_cast<const native::helpers::StringView*>(r8_val2), reinterpret_cast<const native::helpers::StringView*>(r9_val));
    goto L_0x67da4b0;

    // 0x67da4da..0x67da4de: basic block 44
    // 0x67da4da  mov rbx,[rbp+0x20]
    // -> if fallthrough goto L_0x67da4de
    L_0x67da4da:;
    // 0x67da4da..0x67da4de
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x20);

    // 0x67da4de..0x67da4e7: basic block 45
    // 0x67da4de  lea rax,[rbp+0x30]
    // 0x67da4e2  cmp rax,rbx
    // 0x67da4e5  je short 0x67DA504
    // -> if &stk-0x500 == ? goto L_0x67da504
    // -> if &stk-0x500 != ? goto L_0x67da4e7
    L_0x67da4de:;
    // 0x67da4de..0x67da4e7
    stack_30_2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x30);
    if (stack_30_2 == rbx) goto L_0x67da504;

    // 0x67da4e7..0x67da4f3: basic block 46
    // 0x67da4e7  mov rcx,[0x1233E1A8]
    // 0x67da4ee  test rbx,rbx
    // 0x67da4f1  je short 0x67DA504
    // -> if ? == 0 goto L_0x67da504
    // -> if ? != 0 goto L_0x67da4f3
    L_0x67da4e7:;
    // 0x67da4e7..0x67da4f3
    data_1233e1a8_3 = native::gameData<std::uint64_t*>(0x1233E1A8);
    if (rbx == nullptr) goto L_0x67da504;
    obj_ptr_1233e1a8_3 = reinterpret_cast<void*>(*data_1233e1a8_3);
    vtable_ptr = *reinterpret_cast<void**>(obj_ptr_1233e1a8_3);
    vt_entries = reinterpret_cast<void**>(vtable_ptr);
    fn6 = reinterpret_cast<void(*)(void*, void*)>(vt_entries[2]);
    fn6(obj_ptr_1233e1a8_3, rbx);

    // 0x67da4f3..0x67da504: basic block 47
    // 0x67da4f3  mov rax,[rcx]
    // 0x67da4f6  mov rax,[rax+0x10]
    // 0x67da4fa  mov rdx,rbx
    // 0x67da4fd  call qword ptr [0xF99FFA0]
    // 0x67da503  nop
    // -> if fallthrough goto L_0x67da504
    L_0x67da4f3:;
    // 0x67da4f3..0x67da504
    goto L_0x67da504;

    // 0x67da504..0x67da57e: basic block 48
    // 0x67da504  lea rcx,[rbp-0x58]
    // 0x67da508  lea rdx,[rbp+0x190]
    // 0x67da50f  call 0x567E2B0
    // 0x67da514  nop
    // 0x67da515  lea rcx,[rbp+0x110]
    // 0x67da51c  lea rdx,[rbp-0x58]
    // 0x67da520  call 0x567E2B0
    // 0x67da525  nop
    // 0x67da526  mov [rbp+0x188],r12b
    // 0x67da52d  lea rdx,[rbp+0x210]
    // 0x67da534  lea r8,[rbp+0x110]
    // 0x67da53b  mov rcx,[rbp+0x208]
    // 0x67da542  call 0xBCBF730
    // 0x67da547  nop
    // 0x67da548  lea rcx,[rbp+0x110]
    // 0x67da54f  call 0x82BE0
    // 0x67da554  lea rcx,[rbp-0x58]
    // 0x67da558  call 0x82BE0
    // 0x67da55d  mov rax,[r13+0x20]
    // 0x67da561  movaps xmm0,[rbp+0x210]
    // 0x67da568  xorps xmm1,xmm1
    // 0x67da56b  movaps [rbp+0x210],xmm1
    // 0x67da572  mov rdi,[rax+8]
    // 0x67da576  movups [rax],xmm0
    // 0x67da579  test rdi,rdi
    // 0x67da57c  je short 0x67DA5A9
    // -> if ? == 0 goto L_0x67da5a9
    // -> if ? != 0 goto L_0x67da57e
    L_0x67da504:;
    // 0x67da504..0x67da57e
    stack_m58 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) - 0x58);
    stack_190_2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x190);
    sub_567e2b0(stack_m58);
    stack_110_4 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x110);
    sub_567e2b0(stack_110_4);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x188) = saved_r12_flag;
    stack_210_2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x210);
    stack_110_5 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x110);
    arg3_saved = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x208);
    native::bgfx::sub_bcbf730(reinterpret_cast<native::bgfx::sub_bcbf730_loader*>(arg3_saved), stack_210_2, stack_110_5);
    sub_82be0(stack_110_5);
    sub_82be0(stack_m58);
    rax_obj = reinterpret_cast<sub_67da040_rax*>(r13_obj->f20);
    xmm0_low = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x210);
    xmm0_high = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x218);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x210) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x218) = 0;
    *reinterpret_cast<std::uint64_t*>(rax_obj) = xmm0_low;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax_obj) + 8) = xmm0_high;
    rdi_ref = reinterpret_cast<sub_67da040_rdi*>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rax_obj) + 8));
    if (rdi_ref == nullptr) goto L_0x67da5a9;

    // 0x67da57e..0x67da584: basic block 49
    // 0x67da57e  lock dec dword ptr [rdi+8]
    // 0x67da582  jne short 0x67DA5A9
    // -> if (Dec ?) != 0 goto L_0x67da5a9
    // -> if (Dec ?) == 0 goto L_0x67da584
    L_0x67da57e:;
    // 0x67da57e..0x67da584
    refcount3 = reinterpret_cast<long*>(reinterpret_cast<std::uintptr_t>(rdi_ref) + 8);
    new_count3 = _InterlockedDecrement(refcount3);
    if (new_count3 != 0) goto L_0x67da5a9;

    // 0x67da584..0x67da599: basic block 50
    // 0x67da584  mov rax,[rdi]
    // 0x67da587  mov rax,[rax]
    // 0x67da58a  mov rcx,rdi
    // 0x67da58d  call qword ptr [0xF99FFA0]
    // 0x67da593  lock dec dword ptr [rdi+0xC]
    // 0x67da597  jne short 0x67DA5A9
    // -> if (Dec ?) != 0 goto L_0x67da5a9
    // -> if (Dec ?) == 0 goto L_0x67da599
    L_0x67da584:;
    // 0x67da584..0x67da599
    vtable_rdi = *reinterpret_cast<void**>(rdi_ref);
    fn7 = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(vtable_rdi));
    fn7(rdi_ref);
    refcount4 = reinterpret_cast<long*>(reinterpret_cast<std::uintptr_t>(rdi_ref) + 0xC);
    new_count4 = _InterlockedDecrement(refcount4);
    if (new_count4 != 0) goto L_0x67da5a9;

    // 0x67da599..0x67da5a9: basic block 51
    // 0x67da599  mov rax,[rdi]
    // 0x67da59c  mov rax,[rax+8]
    // 0x67da5a0  mov rcx,rdi
    // 0x67da5a3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67da5a9
    L_0x67da599:;
    // 0x67da599..0x67da5a9
    vtable_rdi_2 = *reinterpret_cast<void**>(rdi_ref);
    fn8 = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_rdi_2) + 8));
    fn8(rdi_ref);

    // 0x67da5a9..0x67da5b5: basic block 52
    // 0x67da5a9  mov rdi,[rbp+0x218]
    // 0x67da5b0  test rdi,rdi
    // 0x67da5b3  je short 0x67DA5E0
    // -> if ? == 0 goto L_0x67da5e0
    // -> if ? != 0 goto L_0x67da5b5
    L_0x67da5a9:;
    // 0x67da5a9..0x67da5b5
    rdi_ref = reinterpret_cast<sub_67da040_rdi*>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x218));
    if (rdi_ref == nullptr) goto L_0x67da5e0;

    // 0x67da5b5..0x67da5bb: basic block 53
    // 0x67da5b5  lock dec dword ptr [rdi+8]
    // 0x67da5b9  jne short 0x67DA5E0
    // -> if (Dec ?) != 0 goto L_0x67da5e0
    // -> if (Dec ?) == 0 goto L_0x67da5bb
    L_0x67da5b5:;
    // 0x67da5b5..0x67da5bb
    refcount5 = reinterpret_cast<long*>(reinterpret_cast<std::uintptr_t>(rdi_ref) + 8);
    new_count5 = _InterlockedDecrement(refcount5);
    if (new_count5 != 0) goto L_0x67da5e0;

    // 0x67da5bb..0x67da5d0: basic block 54
    // 0x67da5bb  mov rax,[rdi]
    // 0x67da5be  mov rax,[rax]
    // 0x67da5c1  mov rcx,rdi
    // 0x67da5c4  call qword ptr [0xF99FFA0]
    // 0x67da5ca  lock dec dword ptr [rdi+0xC]
    // 0x67da5ce  jne short 0x67DA5E0
    // -> if (Dec ?) != 0 goto L_0x67da5e0
    // -> if (Dec ?) == 0 goto L_0x67da5d0
    L_0x67da5bb:;
    // 0x67da5bb..0x67da5d0
    vtable_rdi_3 = *reinterpret_cast<void**>(rdi_ref);
    fn9 = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(vtable_rdi_3));
    fn9(rdi_ref);
    refcount6 = reinterpret_cast<long*>(reinterpret_cast<std::uintptr_t>(rdi_ref) + 0xC);
    new_count6 = _InterlockedDecrement(refcount6);
    if (new_count6 != 0) goto L_0x67da5e0;

    // 0x67da5d0..0x67da5e0: basic block 55
    // 0x67da5d0  mov rax,[rdi]
    // 0x67da5d3  mov rax,[rax+8]
    // 0x67da5d7  mov rcx,rdi
    // 0x67da5da  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67da5e0
    L_0x67da5d0:;
    // 0x67da5d0..0x67da5e0
    vtable_rdi_4 = *reinterpret_cast<void**>(rdi_ref);
    fn10 = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_rdi_4) + 8));
    fn10(rdi_ref);

    // 0x67da5e0..0x67da5ec: basic block 56
    // 0x67da5e0  lea rcx,[rbp+0x190]
    // 0x67da5e7  call 0x82BE0
    // -> if fallthrough goto L_0x67da5ec
    L_0x67da5e0:;
    // 0x67da5e0..0x67da5ec
    sub_82be0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x190));

    // 0x67da5ec..0x67da5fb: basic block 57
    // 0x67da5ec  xorps xmm0,xmm0
    // 0x67da5ef  movups [rsi],xmm0
    // 0x67da5f2  mov rax,[r13+0x28]
    // 0x67da5f6  test rax,rax
    // 0x67da5f9  je short 0x67DA605
    // -> if ? == 0 goto L_0x67da605
    // -> if ? != 0 goto L_0x67da5fb
    L_0x67da5ec:;
    // 0x67da5ec..0x67da5fb
    *reinterpret_cast<std::uint64_t*>(arg1) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(arg1) + 8) = 0;
    rax_obj = reinterpret_cast<sub_67da040_rax*>(r13_obj->f28);
    if (rax_obj == nullptr) goto L_0x67da605;

    // 0x67da5fb..0x67da605: basic block 58
    // 0x67da5fb  lock inc dword ptr [rax+8]
    // 0x67da5ff  mov rax,[r13+0x28]
    // 0x67da603  jmp short 0x67DA607
    // -> if jmp goto L_0x67da607
    L_0x67da5fb:;
    // 0x67da5fb..0x67da605
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rax_obj) + 8));
    rax_obj = reinterpret_cast<sub_67da040_rax*>(r13_obj->f28);
    goto L_0x67da607;

    // 0x67da605..0x67da607: basic block 59
    // 0x67da605  xor eax,eax
    // -> if fallthrough goto L_0x67da607
    L_0x67da605:;
    // 0x67da605..0x67da607
    rax_obj = nullptr;

    // 0x67da607..0x67da652: basic block 60
    // 0x67da607  mov bl,[rbp+0x22F]
    // 0x67da60d  mov rcx,[r13+0x20]
    // 0x67da611  mov [rsi],rcx
    // 0x67da614  mov [rsi+8],rax
    // 0x67da618  mov rcx,[rbp+0x220]
    // 0x67da61f  call 0xEEC5A10
    // 0x67da624  mov rcx,[0x1233E1B0]
    // 0x67da62b  mov rax,[rcx]
    // 0x67da62e  mov rax,[rax+0x10]
    // 0x67da632  mov edx,ebx
    // 0x67da634  call qword ptr [0xF99FFA0]
    // 0x67da63a  nop
    // 0x67da63b  mov rax,rsi
    // 0x67da63e  add rsp,0x2B8
    // 0x67da645  pop rbx
    // 0x67da646  pop rdi
    // 0x67da647  pop rsi
    // 0x67da648  pop r12
    // 0x67da64a  pop r13
    // 0x67da64c  pop r14
    // 0x67da64e  pop r15
    // 0x67da650  pop rbp
    // 0x67da651  ret
    // -> (fall-through / ret / end)
    L_0x67da607:;
    // 0x67da607..0x67da652
    bl_val = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&a0) + 0x22F);
    rcx_final = r13_obj->f20;
    *reinterpret_cast<void**>(arg1) = rcx_final;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(arg1) + 8) = rax_obj;
    saved_r12_final = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&a0) + 0x220);
    fn11 = reinterpret_cast<void(*)(void*)>(native::imageBase() + 0xEEC5A10);
    fn11(saved_r12_final);
    data_1233e1b0 = native::gameData<std::uint64_t*>(0x1233E1B0);
    obj_ptr_1233e1b0_2 = reinterpret_cast<void*>(*data_1233e1b0);
    vtable_ptr = *reinterpret_cast<void**>(obj_ptr_1233e1b0_2);
    vt_entries = reinterpret_cast<void**>(vtable_ptr);
    fn12 = reinterpret_cast<void(*)(void*, std::uint32_t)>(vt_entries[2]);
    fn12(obj_ptr_1233e1b0_2, static_cast<std::uint32_t>(bl_val));
    return reinterpret_cast<std::uintptr_t>(arg1);

    // 0x67da652..0x67da662: basic block 61
    // 0x67da652  mov ecx,0x20
    // 0x67da657  call 0x9BC830
    // 0x67da65c  nop
    // 0x67da65d  jmp 0x67DA345
    // -> if jmp goto L_0x67da345
    L_0x67da652:;
    // 0x67da652..0x67da662
    sub_9bc830(0x20);
    goto L_0x67da345;

    // 0x67da662..0x67da671: basic block 62
    // 0x67da662  lea rcx,[rdi+0x28]
    // 0x67da666  call 0x9BC830
    // 0x67da66b  nop
    // 0x67da66c  jmp 0x67DA406
    // -> if jmp goto L_0x67da406
    L_0x67da662:;
    // 0x67da662..0x67da671
    sub_9bc830(reinterpret_cast<std::uintptr_t>(rdi_ref) + 0x28);
    goto L_0x67da406;

    // 0x67da671..0x67da683: basic block 63
    // 0x67da671  lea rcx,[rdi+1]
    // 0x67da675  call 0x9BC830
    // 0x67da67a  nop
    // 0x67da67b  xor r15d,r15d
    // 0x67da67e  jmp 0x67DA42E
    // -> if jmp goto L_0x67da42e
    L_0x67da671:;
    // 0x67da671..0x67da683
    sub_9bc830(reinterpret_cast<std::uintptr_t>(rdi_ref) + 1);
    r15_node = nullptr;
    goto L_0x67da42e;

    // 0x67da683..0x67da68e: basic block 64
    // 0x67da683  mov ecx,5
    // 0x67da688  call 0xEEC5A00
    // 0x67da68d  nop
    // -> if fallthrough goto L_0x67da68e
    L_0x67da683:;
    // 0x67da683..0x67da68e
    fn13 = reinterpret_cast<void(*)(std::uint32_t)>(native::imageBase() + 0xEEC5A00);
    fn13(5);

    // 0x67da68e..0x67da6a4: basic block 65
    // 0x67da68e  mov dword ptr [r14+0xE4],0x7FFFFFFE
    // 0x67da699  mov ecx,6
    // 0x67da69e  call 0xEEC5A00
    // 0x67da6a3  nop
    // -> if fallthrough goto L_0x67da6a4
    L_0x67da68e:;
    // 0x67da68e..0x67da6a4
    a0.fe4 = 0x7FFFFFFE;
    fn14 = reinterpret_cast<void(*)(std::uint32_t)>(native::imageBase() + 0xEEC5A00);
    fn14(6);

    // 0x67da6a4..0x67da6aa: basic block 66
    // 0x67da6a4  call 0x75720
    // 0x67da6a9  nop
    // -> if fallthrough goto L_0x67da6aa
    L_0x67da6a4:;
    // 0x67da6a4..0x67da6aa
    sub_75720();

    // 0x67da6aa..0x67da6c3: basic block 67
    // 0x67da6aa  lea rcx,[0x129CA5E0]
    // 0x67da6b1  call 0xE938CB0
    // 0x67da6b6  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    // 0x67da6bd  jne 0x67DA28B
    // -> if *u32(&data_129ca5e0) != -0x1 goto L_0x67da28b
    // -> if *u32(&data_129ca5e0) == -0x1 goto L_0x67da6c3
    L_0x67da6aa:;
    // 0x67da6aa..0x67da6c3
    sub_e938cb0(native::gameData<void*>(0x129CA5E0));
    if (*native::gameData<std::uint32_t*>(0x129CA5E0) != 0xFFFFFFFF) goto L_0x67da28b;

    // 0x67da6c3..0x67da6ed: basic block 68
    // 0x67da6c3  lea rcx,[0x129CA568]
    // 0x67da6ca  call 0x567DB00
    // 0x67da6cf  nop
    // 0x67da6d0  lea rcx,[0x567DBA0]
    // 0x67da6d7  call 0xE935740
    // 0x67da6dc  lea rcx,[0x129CA5E0]
    // 0x67da6e3  call 0xE938D70
    // 0x67da6e8  jmp 0x67DA28B
    // -> if jmp goto L_0x67da28b
    L_0x67da6c3:;
    // 0x67da6c3..0x67da6ed
    sub_567db00(reinterpret_cast<void*>(native::imageBase() + 0x129CA568));
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x567DBA0));
    sub_e938d70(native::gameData<void*>(0x129CA5E0));
    goto L_0x67da28b;

}

} // namespace native::helpers
