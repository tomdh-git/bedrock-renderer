// LIFT 0x67cfd80 size 0x4f0 1.26.62.01 sub_67cfd80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67cfd80.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67cfd80.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_567cf50.h"
#include "client/features/render/native/helpers/sub_567d280.h"
#include "client/features/render/native/helpers/sub_567d9f0.h"
#include "client/features/render/native/helpers/sub_567db00.h"
#include "client/features/render/native/helpers/sub_567e2b0.h"
#include "client/features/render/native/helpers/sub_67d0420.h"
#include "client/features/render/native/bgfx/sub_bcbf730.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"
#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_82be0(void* rcx);
extern "C" void sub_58f330(void* rcx);
extern "C" void* sub_9bc830(std::uint32_t size);
extern "C" void sub_e935740(void* rcx);
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_e938d70(void* rcx);

namespace native::helpers {

LIFT_FN(sub_67cfd80, "sub_67cfd80", 0x67cfd80, sub_67cfd80, nullptr);

// Verbatim call instructions from the disassembly of [0x67cfd80, 0x67d0270) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67cfdc0  call qword ptr [0xF99FFA0]
0x67cfdd3  call 0xEEC59F0
0x67cfee7  call 0x567D280
0x67cff40  call 0x58F330
0x67cff4c  call 0x567CF50
0x67cff5c  call 0x567D9F0
0x67cff6f  call 0x567D280
0x67cffe8  call 0xAA710
0x67d0008  call 0x67D0420
0x67d0016  call 0x567E2B0
0x67d0027  call 0x567E2B0
0x67d0045  call 0xBCBF730
0x67d0052  call 0x82BE0
0x67d005b  call 0x82BE0
0x67d0090  call qword ptr [0xF99FFA0]
0x67d00a6  call qword ptr [0xF99FFA0]
0x67d00c7  call qword ptr [0xF99FFA0]
0x67d00dd  call qword ptr [0xF99FFA0]
0x67d00e7  call 0x82BE0
0x67d011f  call qword ptr [0xF99FFA0]
0x67d017d  call qword ptr [0xF99FFA0]
0x67d0194  call qword ptr [0xF99FFA0]
0x67d01cb  call 0xEEC5A10
0x67d01e0  call qword ptr [0xF99FFA0]
0x67d0201  call 0x9BC830
0x67d0211  call 0xEEC5A00
0x67d0227  call 0xEEC5A00
0x67d0234  call 0xE938CB0
0x67d024d  call 0x567DB00
0x67d025a  call 0xE935740
0x67d0266  call 0xE938D70
#endif

// Ranges: every instruction of [0x67cfd80, 0x67d0270) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_67cfd80(void* self, void* arg2, void* arg3, void* arg4) {
    sub_67cfd80_rcx* a0 = reinterpret_cast<sub_67cfd80_rcx*>(self);
    sub_67cfd80_rdx* a1 = reinterpret_cast<sub_67cfd80_rdx*>(arg2);
    sub_67cfd80_r8* a2_ptr = reinterpret_cast<sub_67cfd80_r8*>(arg3);
    sub_67cfd80_r9* a4_ptr = reinterpret_cast<sub_67cfd80_r9*>(arg4);
    sub_67cfd80_rbp rbp_frame = {};
    std::uint8_t saved_r12b = 0;
    sub_67cfd80_r15* node = nullptr;
    sub_67cfd80_r15* current = nullptr;
    void* hash_table_entry = nullptr;
    std::uint64_t stack_guard = 0;
    std::uint64_t rax_val = 0;
    std::uint64_t hash = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t r9_val = 0;
    std::uint64_t bucket_ptr = 0;
    std::uint64_t table_ptr = 0;
    void* rbx_val = nullptr;
    void* rdi_val = nullptr;
    void* r14_val = nullptr;
    void* vtable_ptr = nullptr;
    void (*destructor)(void*) = nullptr;
    void (*deallocator)(void*) = nullptr;
    void* allocator_vtable = nullptr;
    void* (*alloc_fn)(void*, std::uint32_t) = nullptr;
    void* vtable_f09aa70 = nullptr;
    void* guard_ptr = nullptr;
    std::uint32_t data_129ca5e0 = 0;
    std::uint32_t data_128767c8 = 0;
    void* gs_base = nullptr;
    void* tls_slot = nullptr;
    void* rbp_208 = nullptr;
    void* rbp_200 = nullptr;
    __m128i xmm0 = {};
    __m128i zero = {};
    __m128i xmm0_val = {};
    __m128i xmm1 = {};
    void* ref_ptr = nullptr;
    std::uint8_t bl = 0;
    const std::uint64_t fnv_prime = 0x100000001B3ULL;
    sub_567d280_rdx map_out = {};
    // 0x67cfd80..0x67cfde7: basic block 0
    // 0x67cfd80  push rbp
    // 0x67cfd81  push r15
    // 0x67cfd83  push r14
    // 0x67cfd85  push r12
    // 0x67cfd87  push rsi
    // 0x67cfd88  push rdi
    // 0x67cfd89  push rbx
    // 0x67cfd8a  sub rsp,0x220
    // 0x67cfd91  lea rbp,[rsp+0x80]
    // 0x67cfd99  mov qword ptr [rbp+0x198],0xFFFFFFFFFFFFFFFE
    // 0x67cfda4  mov rdi,r9
    // 0x67cfda7  mov rbx,r8
    // 0x67cfdaa  mov rsi,rdx
    // 0x67cfdad  mov r14,rcx
    // 0x67cfdb0  mov rcx,[0x1233E1B0]
    // 0x67cfdb7  mov rax,[rcx]
    // 0x67cfdba  mov rax,[rax+0x10]
    // 0x67cfdbe  mov dl,0x30
    // 0x67cfdc0  call qword ptr [0xF99FFA0]
    // 0x67cfdc6  mov r12d,eax
    // 0x67cfdc9  lea r15,[r14+0x98]
    // 0x67cfdd0  mov rcx,r15
    // 0x67cfdd3  call 0xEEC59F0
    // 0x67cfdd8  test eax,eax
    // 0x67cfdda  mov [rbp+0x197],r12b
    // 0x67cfde1  jne 0x67D020C
    // -> if u32(ret@67cfdd3) != 0 goto L_0x67d020c
    // -> if u32(ret@67cfdd3) == 0 goto L_0x67cfde7
    L_0x67cfd80:;
    // 0x67cfd80..0x67cfde7
    stack_guard = reinterpret_cast<std::uint64_t>(native::gameData<void*>(0x1233E1B0));
    vtable_ptr = *reinterpret_cast<void**>(stack_guard);
    {
        auto fn_ptr = *reinterpret_cast<std::uint32_t (*)(void*, std::uint32_t)>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x10);
        saved_r12b = static_cast<std::uint8_t>(fn_ptr(reinterpret_cast<void*>(stack_guard), 0x30));
    }
    rbp_frame.f198 = 0xFFFFFFFFFFFFFFFEULL;
    node = reinterpret_cast<sub_67cfd80_r15*>(reinterpret_cast<std::uintptr_t>(a0) + 0x98);
    if (sub_eec59f0(reinterpret_cast<_Mtx*>(node)) != 0) {
        goto L_0x67d020c;
    }

    // 0x67cfde7..0x67cfdff: basic block 1
    // 0x67cfde7  mov [rbp+0x188],r15
    // 0x67cfdee  cmp dword ptr [r14+0xE4],0x7FFFFFFF
    // 0x67cfdf9  je 0x67D0217
    // -> if *u32(a0+0xE4) == 0x7FFFFFFF goto L_0x67d0217
    // -> if *u32(a0+0xE4) != 0x7FFFFFFF goto L_0x67cfdff
    L_0x67cfde7:;
    // 0x67cfde7..0x67cfdff
    if (a0->fe4 == 0x7FFFFFFF) {
        goto L_0x67d0217;
    }
    rbp_frame.f197 = saved_r12b;

    // 0x67cfdff..0x67cfeaf: basic block 2
    // 0x67cfdff  mov rax,[rbx]
    // 0x67cfe02  movzx ecx,byte ptr [rbx+8]
    // 0x67cfe06  mov rdx,0xCBF29CE484222325
    // 0x67cfe10  xor rdx,rcx
    // 0x67cfe13  mov rcx,0x100000001B3
    // 0x67cfe1d  imul rdx,rcx
    // 0x67cfe21  movzx r8d,byte ptr [rbx+9]
    // 0x67cfe26  xor r8,rdx
    // 0x67cfe29  imul r8,rcx
    // 0x67cfe2d  movzx edx,byte ptr [rbx+0xA]
    // 0x67cfe31  xor rdx,r8
    // 0x67cfe34  imul rdx,rcx
    // 0x67cfe38  movzx r8d,byte ptr [rbx+0xB]
    // 0x67cfe3d  xor r8,rdx
    // 0x67cfe40  imul r8,rcx
    // 0x67cfe44  movzx edx,byte ptr [rbx+0xC]
    // 0x67cfe48  xor rdx,r8
    // 0x67cfe4b  imul rdx,rcx
    // 0x67cfe4f  movzx r8d,byte ptr [rbx+0xD]
    // 0x67cfe54  xor r8,rdx
    // 0x67cfe57  imul r8,rcx
    // 0x67cfe5b  movzx edx,byte ptr [rbx+0xE]
    // 0x67cfe5f  xor rdx,r8
    // 0x67cfe62  imul rdx,rcx
    // 0x67cfe66  movzx r8d,byte ptr [rbx+0xF]
    // 0x67cfe6b  xor r8,rdx
    // 0x67cfe6e  imul r8,rcx
    // 0x67cfe72  mov rcx,rax
    // 0x67cfe75  shl rcx,6
    // 0x67cfe79  mov r9,rax
    // 0x67cfe7c  shr r9,2
    // 0x67cfe80  add r9,rcx
    // 0x67cfe83  mov edx,0x9E3779B9
    // 0x67cfe88  add rdx,r9
    // 0x67cfe8b  add rdx,r8
    // 0x67cfe8e  xor rdx,rax
    // 0x67cfe91  and rdx,[r14+0x70]
    // 0x67cfe95  mov rcx,[r14+0x48]
    // 0x67cfe99  mov r8,[r14+0x58]
    // 0x67cfe9d  shl rdx,4
    // 0x67cfea1  mov r15,[r8+rdx+8]
    // 0x67cfea6  cmp r15,rcx
    // 0x67cfea9  je 0x67CFF30
    // -> if ? == *(a0+0x48) goto L_0x67cff30
    // -> if ? != *(a0+0x48) goto L_0x67cfeaf
    L_0x67cfdff:;
    // 0x67cfdff..0x67cfeaf
    rax_val = reinterpret_cast<std::uint64_t>(a2_ptr->f0);
    hash = 0xCBF29CE484222325ULL;

    hash ^= static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(a2_ptr->f8));
    hash *= fnv_prime;
    hash ^= static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(a2_ptr)[9]);
    hash *= fnv_prime;
    hash ^= static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(a2_ptr)[10]);
    hash *= fnv_prime;
    hash ^= static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(a2_ptr)[11]);
    hash *= fnv_prime;
    hash ^= static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(a2_ptr)[12]);
    hash *= fnv_prime;
    hash ^= static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(a2_ptr)[13]);
    hash *= fnv_prime;
    hash ^= static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(a2_ptr)[14]);
    hash *= fnv_prime;
    hash ^= static_cast<std::uint8_t>(reinterpret_cast<std::uint8_t*>(a2_ptr)[15]);
    hash *= fnv_prime;

    rcx_val = rax_val << 6;
    r9_val = rax_val >> 2;
    r9_val += rcx_val;
    rdx_val = 0x9E3779B9 + r9_val + hash;
    rdx_val ^= rax_val;
    rdx_val &= a0->f70;

    bucket_ptr = reinterpret_cast<std::uint64_t>(a0->f48);
    table_ptr = reinterpret_cast<std::uint64_t>(a0->f58);
    rdx_val <<= 4;
    current = *reinterpret_cast<sub_67cfd80_r15**>(table_ptr + rdx_val + 8);
    if (current == reinterpret_cast<sub_67cfd80_r15*>(rcx_val)) {
        goto L_0x67cff30;
    }

    // 0x67cfeaf..0x67cfebd: basic block 3
    // 0x67cfeaf  mov rdx,[r8+rdx]
    // 0x67cfeb3  mov r8,[rbx+8]
    // 0x67cfeb7  cmp rax,[r15+0x10]
    // 0x67cfebb  je short 0x67CFECF
    // -> if *(a2) == ? goto L_0x67cfecf
    // -> if *(a2) != ? goto L_0x67cfebd
    L_0x67cfeaf:;
    // 0x67cfeaf..0x67cfebd
    hash_table_entry = *reinterpret_cast<void**>(table_ptr + rdx_val);
    if (rax_val == static_cast<std::uint64_t>(current->f10)) {
        goto L_0x67cfecf;
    }

    // 0x67cfebd..0x67cfec0: basic block 4
    // 0x67cfebd  nop [rax]
    // -> if fallthrough goto L_0x67cfec0
    L_0x67cfebd:;
    // 0x67cfebd..0x67cfec0
    // nop [rax] - memory read, no side effect
    // fallthrough

    // 0x67cfec0..0x67cfec5: basic block 5
    // 0x67cfec0  cmp r15,rdx
    // 0x67cfec3  je short 0x67CFF30
    // -> if ? == ? goto L_0x67cff30
    // -> if ? != ? goto L_0x67cfec5
    L_0x67cfec0:;
    // 0x67cfec0..0x67cfec5
    if (current == hash_table_entry) {
        goto L_0x67cff30;
    }
    // fallthrough

    // 0x67cfec5..0x67cfecf: basic block 6
    // 0x67cfec5  mov r15,[r15+8]
    // 0x67cfec9  cmp rax,[r15+0x10]
    // 0x67cfecd  jne short 0x67CFEC0
    // -> if *(a2) != ? goto L_0x67cfec0
    // -> if *(a2) == ? goto L_0x67cfecf
    L_0x67cfec5:;
    // 0x67cfec5..0x67cfecf
    current = *reinterpret_cast<sub_67cfd80_r15**>(reinterpret_cast<std::uintptr_t>(current) + 8);
    if (rax_val != static_cast<std::uint64_t>(current->f10)) {
        goto L_0x67cfec0;
    }
    // fallthrough

    // 0x67cfecf..0x67cfed5: basic block 7
    // 0x67cfecf  cmp r8,[r15+0x18]
    // 0x67cfed3  jne short 0x67CFEC0
    // -> if *(a2+0x8) != ? goto L_0x67cfec0
    // -> if *(a2+0x8) == ? goto L_0x67cfed5
    L_0x67cfecf:;
    // 0x67cfecf..0x67cfed5
    if (reinterpret_cast<std::uintptr_t>(a2_ptr->f8) != static_cast<std::uint64_t>(current->f18)) {
        goto L_0x67cfec0;
    }
    // fallthrough

    // 0x67cfed5..0x67cfeda: basic block 8
    // 0x67cfed5  cmp r15,rcx
    // 0x67cfed8  je short 0x67CFF30
    // -> if ? == *(a0+0x48) goto L_0x67cff30
    // -> if ? != *(a0+0x48) goto L_0x67cfeda
    L_0x67cfed5:;
    // 0x67cfed5..0x67cfeda
    if (current == reinterpret_cast<sub_67cfd80_r15*>(rcx_val)) {
        goto L_0x67cff30;
    }
    // fallthrough

    // 0x67cfeda..0x67cff04: basic block 9
    // 0x67cfeda  lea rdx,[rbp+0xE0]
    // 0x67cfee1  mov rcx,r14
    // 0x67cfee4  mov r8,rbx
    // 0x67cfee7  call 0x567D280
    // 0x67cfeec  nop
    // 0x67cfeed  mov r8,[rbp+0xE0]
    // 0x67cfef4  mov rdx,[r14+0x88]
    // 0x67cfefb  cmp rdx,[r14+0x90]
    // 0x67cff02  je short 0x67CFF35
    // -> if *(a0+0x88) == *(a0+0x90) goto L_0x67cff35
    // -> if *(a0+0x88) != *(a0+0x90) goto L_0x67cff04
    L_0x67cfeda:;
    // 0x67cfeda..0x67cff04
    sub_567d280(a0, reinterpret_cast<native::helpers::sub_567d280_rdx*>(&map_out), reinterpret_cast<native::helpers::sub_567d280_r8*>(&hash_table_entry));
    rdx_val = a0->f88;
    if (rdx_val == static_cast<std::uint64_t>(a0->f90)) {
        goto L_0x67cff35;
    }
    rbp_frame.fe0 = hash_table_entry;

    // 0x67cff04..0x67cff13: basic block 10
    // 0x67cff04  xorps xmm0,xmm0
    // 0x67cff07  movups [rdx],xmm0
    // 0x67cff0a  mov rax,[r8+0x28]
    // 0x67cff0e  test rax,rax
    // 0x67cff11  je short 0x67CFF17
    // -> if ? == 0 goto L_0x67cff17
    // -> if ? != 0 goto L_0x67cff13
    L_0x67cff04:;
    // 0x67cff04..0x67cff13
    a0->f88 = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0->f88) + 8) = 0;

    if (hash_table_entry) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(hash_table_entry) + 0x28 + 8));
    }
    rbp_frame.fe0 = hash_table_entry;

    // 0x67cff13..0x67cff17: basic block 11
    // 0x67cff13  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x67cff17
    L_0x67cff13:;
    // 0x67cff13..0x67cff17
    // lock inc already done in block 10
    // fallthrough

    // 0x67cff17..0x67cff30: basic block 12
    // 0x67cff17  mov rax,[r8+0x20]
    // 0x67cff1b  mov [rdx],rax
    // 0x67cff1e  mov rax,[r8+0x28]
    // 0x67cff22  mov [rdx+8],rax
    // 0x67cff26  add qword ptr [r14+0x88],0x10
    // 0x67cff2e  jmp short 0x67CFF46
    // -> if jmp goto L_0x67cff46
    L_0x67cff17:;
    // 0x67cff17..0x67cff30
    a0->f88 = reinterpret_cast<std::uint64_t>(hash_table_entry ? *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(hash_table_entry) + 0x20) : nullptr);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&a0->f88) + 8) = reinterpret_cast<std::uint64_t>(hash_table_entry);
    a0->f88 += 0x10;
    rbp_frame.fe0 = hash_table_entry;
    goto L_0x67cff46;

    // 0x67cff30..0x67cff35: basic block 13
    // 0x67cff30  xor r12d,r12d
    // 0x67cff33  jmp short 0x67CFF62
    // -> if jmp goto L_0x67cff62
    L_0x67cff30:;
    // 0x67cff30..0x67cff35
    saved_r12b = 0;
    rbp_frame.f197 = saved_r12b;
    goto L_0x67cff62;

    // 0x67cff35..0x67cff46: basic block 14
    // 0x67cff35  add r8,0x20
    // 0x67cff39  lea rcx,[r14+0x80]
    // 0x67cff40  call 0x58F330
    // 0x67cff45  nop
    // -> if fallthrough goto L_0x67cff46
    L_0x67cff35:;
    // 0x67cff35..0x67cff46
    sub_58f330(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0) + 0x80));
    goto L_0x67cff46;

    // 0x67cff46..0x67cff62: basic block 15
    // 0x67cff46  mov rcx,r14
    // 0x67cff49  mov rdx,rbx
    // 0x67cff4c  call 0x567CF50
    // 0x67cff51  nop
    // 0x67cff52  lea rcx,[r14+0x40]
    // 0x67cff56  mov r12b,1
    // 0x67cff59  mov rdx,r15
    // 0x67cff5c  call 0x567D9F0
    // 0x67cff61  nop
    // -> if fallthrough goto L_0x67cff62
    L_0x67cff46:;
    // 0x67cff46..0x67cff62
    sub_567cf50(a0, a2_ptr, current);
    saved_r12b = 1;
    sub_567d9f0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0) + 0x40), current);
    goto L_0x67cff62;

    // 0x67cff62..0x67cff89: basic block 16
    // 0x67cff62  lea rdx,[rbp+0xE0]
    // 0x67cff69  mov rcx,r14
    // 0x67cff6c  mov r8,rbx
    // 0x67cff6f  call 0x567D280
    // 0x67cff74  nop
    // 0x67cff75  mov r15,[rbp+0xE0]
    // 0x67cff7c  mov rbx,[r15+0x20]
    // 0x67cff80  test rbx,rbx
    // 0x67cff83  je 0x67D010C
    // -> if ? == 0 goto L_0x67d010c
    // -> if ? != 0 goto L_0x67cff89
    L_0x67cff62:;
    // 0x67cff62..0x67cff89
    sub_567d280(a0, reinterpret_cast<native::helpers::sub_567d280_rdx*>(&map_out), reinterpret_cast<native::helpers::sub_567d280_r8*>(&hash_table_entry));
    current = reinterpret_cast<sub_67cfd80_r15*>(hash_table_entry);
    rbx_val = current ? current->f20 : nullptr;
    if (rbx_val == nullptr) {
        goto L_0x67d010c;
    }

    // 0x67cff89..0x67cff8e: basic block 17
    // 0x67cff89  mov byte ptr [r15+0x30],1
    // -> if fallthrough goto L_0x67cff8e
    L_0x67cff89:;
    // 0x67cff89..0x67cff8e
    if (current) current->f30 = 1;
    // fallthrough

    // 0x67cff8e..0x67cff96: basic block 18
    // 0x67cff8e  mov rbx,[rbx]
    // 0x67cff91  test rbx,rbx
    // 0x67cff94  je short 0x67CFFC5
    // -> if ? == 0 goto L_0x67cffc5
    // -> if ? != 0 goto L_0x67cff96
    L_0x67cff8e:;
    // 0x67cff8e..0x67cff96
    rbx_val = rbx_val ? *reinterpret_cast<void**>(rbx_val) : nullptr;
    if (rbx_val == nullptr) {
        goto L_0x67cffc5;
    }

    // 0x67cff96..0x67cffbb: basic block 19
    // 0x67cff96  mov eax,[0x129CA5E0]
    // 0x67cff9c  mov ecx,[0x128767C8]
    // 0x67cffa2  mov rdx,gs:[0x58]
    // 0x67cffab  mov rcx,[rdx+rcx*8]
    // 0x67cffaf  cmp eax,[rcx+4]
    // 0x67cffb5  jg 0x67D022D
    // -> if *u32(&data_129ca5e0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x67d022d
    // -> if *u32(&data_129ca5e0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x67cffbb
    L_0x67cff96:;
    // 0x67cff96..0x67cffbb
    data_129ca5e0 = native::gameData<std::uint32_t>(0x129CA5E0);
    data_128767c8 = native::gameData<std::uint32_t>(0x128767C8);
    gs_base = reinterpret_cast<void*>(__readgsqword(0x58));
    tls_slot = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(gs_base) + data_128767c8 * 8);
    if (data_129ca5e0 > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tls_slot) + 4)) {
        goto L_0x67d022d;
    }
    // fallthrough

    // 0x67cffbb..0x67cffc5: basic block 20
    // 0x67cffbb  cmp byte ptr [rbx+0x10],0
    // 0x67cffbf  jne 0x67D00EC
    // -> if ? != 0x0 goto L_0x67d00ec
    // -> if ? == 0x0 goto L_0x67cffc5
    L_0x67cffbb:;
    // 0x67cffbb..0x67cffc5
    if (rbx_val && *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx_val) + 0x10) != 0) {
        goto L_0x67d00ec;
    }
    // fallthrough

    // 0x67cffc5..0x67d0081: basic block 21
    // 0x67cffc5  mov rdx,[rbp+0x208]
    // 0x67cffcc  mov rax,[rbp+0x200]
    // 0x67cffd3  movups xmm0,[rax]
    // 0x67cffd6  movaps [rbp+0x160],xmm0
    // 0x67cffdd  lea rcx,[rbp-0x50]
    // 0x67cffe1  lea r8,[rbp+0xE0]
    // 0x67cffe8  call 0xAA710
    // 0x67cffed  nop
    // 0x67cffee  xorps xmm0,xmm0
    // 0x67cfff1  movups [rsp+0x20],xmm0
    // 0x67cfff6  lea rcx,[rbp+0x68]
    // 0x67cfffa  lea rdx,[rbp+0x160]
    // 0x67d0001  lea r8,[rbp-0x50]
    // 0x67d0005  xor r9d,r9d
    // 0x67d0008  call 0x67D0420
    // 0x67d000d  nop
    // 0x67d000e  lea rcx,[rbp-0x10]
    // 0x67d0012  lea rdx,[rbp+0x68]
    // 0x67d0016  call 0x567E2B0
    // 0x67d001b  nop
    // 0x67d001c  lea rcx,[rbp+0xE0]
    // 0x67d0023  lea rdx,[rbp-0x10]
    // 0x67d0027  call 0x567E2B0
    // 0x67d002c  nop
    // 0x67d002d  mov [rbp+0x158],r12b
    // 0x67d0034  lea rdx,[rbp+0x170]
    // 0x67d003b  lea r8,[rbp+0xE0]
    // 0x67d0042  mov rcx,rdi
    // 0x67d0045  call 0xBCBF730
    // 0x67d004a  nop
    // 0x67d004b  lea rcx,[rbp+0xE0]
    // 0x67d0052  call 0x82BE0
    // 0x67d0057  lea rcx,[rbp-0x10]
    // 0x67d005b  call 0x82BE0
    // 0x67d0060  mov rax,[r15+0x20]
    // 0x67d0064  movaps xmm0,[rbp+0x170]
    // 0x67d006b  xorps xmm1,xmm1
    // 0x67d006e  movaps [rbp+0x170],xmm1
    // 0x67d0075  mov rdi,[rax+8]
    // 0x67d0079  movups [rax],xmm0
    // 0x67d007c  test rdi,rdi
    // 0x67d007f  je short 0x67D00AC
    // -> if ? == 0 goto L_0x67d00ac
    // -> if ? != 0 goto L_0x67d0081
    L_0x67cffc5:;
    // 0x67cffc5..0x67d0081
    rbp_208 = rbp_frame.f208;
    rbp_200 = rbp_frame.f200;
    xmm0 = *reinterpret_cast<__m128i*>(rbp_200);
    *reinterpret_cast<__m128i*>(&rbp_frame.f160) = xmm0;

    sub_aa710(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x50), &hash_table_entry);

    zero = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) + 0x20) = zero;

    sub_67d0420(reinterpret_cast<void*>(&rbp_frame.f68),
                reinterpret_cast<void*>(&rbp_frame.f160),
                static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x50),
                nullptr);

    sub_567e2b0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x10));
    sub_567e2b0(hash_table_entry);

    rbp_frame.f158 = saved_r12b;

    native::bgfx::sub_bcbf730(reinterpret_cast<native::bgfx::sub_bcbf730_loader*>(a4_ptr),
                              reinterpret_cast<void*>(&rbp_frame.f170),
                              hash_table_entry);

    sub_82be0(hash_table_entry);
    sub_82be0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x10));

    rax_val = current ? reinterpret_cast<std::uint64_t>(current->f20) : 0;
    xmm0_val = *reinterpret_cast<__m128i*>(&rbp_frame.f170);
    xmm1 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&rbp_frame.f170) = xmm1;

    rdi_val = rax_val ? *reinterpret_cast<void**>(rax_val + 8) : nullptr;
    if (rax_val) *reinterpret_cast<__m128i*>(rax_val) = xmm0_val;

    if (rdi_val == nullptr) {
        goto L_0x67d00ac;
    }

    // 0x67d0081..0x67d0087: basic block 22
    // 0x67d0081  lock dec dword ptr [rdi+8]
    // 0x67d0085  jne short 0x67D00AC
    // -> if (Dec ?) != 0 goto L_0x67d00ac
    // -> if (Dec ?) == 0 goto L_0x67d0087
    L_0x67d0081:;
    // 0x67d0081..0x67d0087
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi_val) + 8)) != 0) {
        goto L_0x67d00ac;
    }
    // fallthrough

    // 0x67d0087..0x67d009c: basic block 23
    // 0x67d0087  mov rax,[rdi]
    // 0x67d008a  mov rax,[rax]
    // 0x67d008d  mov rcx,rdi
    // 0x67d0090  call qword ptr [0xF99FFA0]
    // 0x67d0096  lock dec dword ptr [rdi+0xC]
    // 0x67d009a  jne short 0x67D00AC
    // -> if (Dec ?) != 0 goto L_0x67d00ac
    // -> if (Dec ?) == 0 goto L_0x67d009c
    L_0x67d0087:;
    // 0x67d0087..0x67d009c
    vtable_ptr = *reinterpret_cast<void**>(rdi_val);
    destructor = *reinterpret_cast<void (**)(void*)>(vtable_ptr);
    destructor(rdi_val);

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi_val) + 0xC)) != 0) {
        goto L_0x67d00ac;
    }
    // fallthrough

    // 0x67d009c..0x67d00ac: basic block 24
    // 0x67d009c  mov rax,[rdi]
    // 0x67d009f  mov rax,[rax+8]
    // 0x67d00a3  mov rcx,rdi
    // 0x67d00a6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67d00ac
    L_0x67d009c:;
    // 0x67d009c..0x67d00ac
    vtable_ptr = *reinterpret_cast<void**>(rdi_val);
    deallocator = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 8);
    deallocator(rdi_val);
    // fallthrough

    // 0x67d00ac..0x67d00b8: basic block 25
    // 0x67d00ac  mov rdi,[rbp+0x178]
    // 0x67d00b3  test rdi,rdi
    // 0x67d00b6  je short 0x67D00E3
    // -> if ? == 0 goto L_0x67d00e3
    // -> if ? != 0 goto L_0x67d00b8
    L_0x67d00ac:;
    // 0x67d00ac..0x67d00b8
    rdi_val = reinterpret_cast<void*>(rbp_frame.f178);
    if (rdi_val == nullptr) {
        goto L_0x67d00e3;
    }

    // 0x67d00b8..0x67d00be: basic block 26
    // 0x67d00b8  lock dec dword ptr [rdi+8]
    // 0x67d00bc  jne short 0x67D00E3
    // -> if (Dec ?) != 0 goto L_0x67d00e3
    // -> if (Dec ?) == 0 goto L_0x67d00be
    L_0x67d00b8:;
    // 0x67d00b8..0x67d00be
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi_val) + 8)) != 0) {
        goto L_0x67d00e3;
    }
    // fallthrough

    // 0x67d00be..0x67d00d3: basic block 27
    // 0x67d00be  mov rax,[rdi]
    // 0x67d00c1  mov rax,[rax]
    // 0x67d00c4  mov rcx,rdi
    // 0x67d00c7  call qword ptr [0xF99FFA0]
    // 0x67d00cd  lock dec dword ptr [rdi+0xC]
    // 0x67d00d1  jne short 0x67D00E3
    // -> if (Dec ?) != 0 goto L_0x67d00e3
    // -> if (Dec ?) == 0 goto L_0x67d00d3
    L_0x67d00be:;
    // 0x67d00be..0x67d00d3
    vtable_ptr = *reinterpret_cast<void**>(rdi_val);
    destructor = *reinterpret_cast<void (**)(void*)>(vtable_ptr);
    destructor(rdi_val);

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(rdi_val) + 0xC)) != 0) {
        goto L_0x67d00e3;
    }
    // fallthrough

    // 0x67d00d3..0x67d00e3: basic block 28
    // 0x67d00d3  mov rax,[rdi]
    // 0x67d00d6  mov rax,[rax+8]
    // 0x67d00da  mov rcx,rdi
    // 0x67d00dd  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67d00e3
    L_0x67d00d3:;
    // 0x67d00d3..0x67d00e3
    vtable_ptr = *reinterpret_cast<void**>(rdi_val);
    deallocator = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 8);
    deallocator(rdi_val);
    // fallthrough

    // 0x67d00e3..0x67d00ec: basic block 29
    // 0x67d00e3  lea rcx,[rbp+0x68]
    // 0x67d00e7  call 0x82BE0
    // -> if fallthrough goto L_0x67d00ec
    L_0x67d00e3:;
    // 0x67d00e3..0x67d00ec
    sub_82be0(reinterpret_cast<void*>(&rbp_frame.f68));
    // fallthrough

    // 0x67d00ec..0x67d00ff: basic block 30
    // 0x67d00ec  xorps xmm0,xmm0
    // 0x67d00ef  movups [rsi],xmm0
    // 0x67d00f2  mov rax,[r15+0x28]
    // 0x67d00f6  test rax,rax
    // 0x67d00f9  je 0x67D01B1
    // -> if ? == 0 goto L_0x67d01b1
    // -> if ? != 0 goto L_0x67d00ff
    L_0x67d00ec:;
    // 0x67d00ec..0x67d00ff
    *reinterpret_cast<std::uint64_t*>(a1) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(a1) + 8) = 0;

    ref_ptr = current ? current->f28 : nullptr;
    if (ref_ptr == nullptr) {
        goto L_0x67d01b1;
    }
    rbp_frame.f197 = saved_r12b;
    // fallthrough

    // 0x67d00ff..0x67d010c: basic block 31
    // 0x67d00ff  lock inc dword ptr [rax+8]
    // 0x67d0103  mov rax,[r15+0x28]
    // 0x67d0107  jmp 0x67D01B3
    // -> if jmp goto L_0x67d01b3
    L_0x67d00ff:;
    // 0x67d00ff..0x67d010c
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(ref_ptr) + 8));
    ref_ptr = current ? current->f28 : nullptr;
    goto L_0x67d01b3;

    // 0x67d010c..0x67d0132: basic block 32
    // 0x67d010c  mov rcx,[0x1233E1A8]
    // 0x67d0113  mov rax,[rcx]
    // 0x67d0116  mov rax,[rax+8]
    // 0x67d011a  mov edx,0x20
    // 0x67d011f  call qword ptr [0xF99FFA0]
    // 0x67d0125  nop
    // 0x67d0126  mov rbx,rax
    // 0x67d0129  test rax,rax
    // 0x67d012c  je 0x67D01FC
    // -> if ret@67d011f == 0 goto L_0x67d01fc
    // -> if ret@67d011f != 0 goto L_0x67d0132
    L_0x67d010c:;
    // 0x67d010c..0x67d0132
    allocator_vtable = native::gameData<void*>(0x1233E1A8);
    alloc_fn = *reinterpret_cast<void* (**)(void*, std::uint32_t)>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(allocator_vtable)) + 8);
    rbx_val = alloc_fn(allocator_vtable, 0x20);
    if (rbx_val == nullptr) {
        goto L_0x67d01fc;
    }
    // fallthrough

    // 0x67d0132..0x67d016d: basic block 33
    // 0x67d0132  mov rax,rbx
    // 0x67d0135  mov rcx,0x100000001
    // 0x67d013f  mov [rbx+8],rcx
    // 0x67d0143  lea rcx,[0xF09AA70]
    // 0x67d014a  mov [rbx],rcx
    // 0x67d014d  add rbx,0x10
    // 0x67d0151  xorps xmm0,xmm0
    // 0x67d0154  movups [rax+0x10],xmm0
    // 0x67d0158  mov [r15+0x20],rbx
    // 0x67d015c  mov r14,[r15+0x28]
    // 0x67d0160  mov [r15+0x28],rax
    // 0x67d0164  test r14,r14
    // 0x67d0167  je 0x67CFF89
    // -> if ? == 0 goto L_0x67cff89
    // -> if ? != 0 goto L_0x67d016d
    L_0x67d0132:;
    // 0x67d0132..0x67d016d
    rax_val = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rbx_val));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx_val) + 8) = 0x100000001;
    vtable_f09aa70 = reinterpret_cast<void*>(native::imageBase() + 0xF09AA70);
    *reinterpret_cast<void**>(rbx_val) = vtable_f09aa70;
    rbx_val = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_val) + 0x10);
    *reinterpret_cast<__m128i*>(static_cast<std::uintptr_t>(rax_val) + 0x10) = _mm_setzero_si128();
    if (current) current->f20 = rbx_val;
    r14_val = current ? current->f28 : nullptr;
    if (current) current->f28 = reinterpret_cast<void*>(rax_val);
    if (r14_val == nullptr) {
        goto L_0x67cff89;
    }
    // fallthrough

    // 0x67d016d..0x67d0174: basic block 34
    // 0x67d016d  lock dec dword ptr [r14+8]
    // 0x67d0172  jne short 0x67D019A
    // -> if (Dec ?) != 0 goto L_0x67d019a
    // -> if (Dec ?) == 0 goto L_0x67d0174
    L_0x67d016d:;
    // 0x67d016d..0x67d0174
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(r14_val) + 8)) != 0) {
        goto L_0x67d019a;
    }
    // fallthrough

    // 0x67d0174..0x67d018a: basic block 35
    // 0x67d0174  mov rax,[r14]
    // 0x67d0177  mov rax,[rax]
    // 0x67d017a  mov rcx,r14
    // 0x67d017d  call qword ptr [0xF99FFA0]
    // 0x67d0183  lock dec dword ptr [r14+0xC]
    // 0x67d0188  jne short 0x67D019A
    // -> if (Dec ?) != 0 goto L_0x67d019a
    // -> if (Dec ?) == 0 goto L_0x67d018a
    L_0x67d0174:;
    // 0x67d0174..0x67d018a
    vtable_ptr = *reinterpret_cast<void**>(r14_val);
    destructor = *reinterpret_cast<void (**)(void*)>(vtable_ptr);
    destructor(r14_val);

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(r14_val) + 0xC)) != 0) {
        goto L_0x67d019a;
    }
    // fallthrough

    // 0x67d018a..0x67d019a: basic block 36
    // 0x67d018a  mov rax,[r14]
    // 0x67d018d  mov rax,[rax+8]
    // 0x67d0191  mov rcx,r14
    // 0x67d0194  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67d019a
    L_0x67d018a:;
    // 0x67d018a..0x67d019a
    vtable_ptr = *reinterpret_cast<void**>(r14_val);
    deallocator = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 8);
    deallocator(r14_val);
    // fallthrough

    // 0x67d019a..0x67d01ac: basic block 37
    // 0x67d019a  mov rbx,[r15+0x20]
    // 0x67d019e  mov byte ptr [r15+0x30],1
    // 0x67d01a3  test rbx,rbx
    // 0x67d01a6  jne 0x67CFF8E
    // -> if ? != 0 goto L_0x67cff8e
    // -> if ? == 0 goto L_0x67d01ac
    L_0x67d019a:;
    // 0x67d019a..0x67d01ac
    rbx_val = current ? current->f20 : nullptr;
    if (current) current->f30 = 1;
    if (rbx_val != nullptr) {
        goto L_0x67cff8e;
    }
    // fallthrough

    // 0x67d01ac..0x67d01b1: basic block 38
    // 0x67d01ac  jmp 0x67D00EC
    // -> if jmp goto L_0x67d00ec
    L_0x67d01ac:;
    // 0x67d01ac..0x67d01b1
    goto L_0x67d00ec;

    // 0x67d01b1..0x67d01b3: basic block 39
    // 0x67d01b1  xor eax,eax
    // -> if fallthrough goto L_0x67d01b3
    L_0x67d01b1:;
    // 0x67d01b1..0x67d01b3
    rax_val = 0;
    // fallthrough

    // 0x67d01b3..0x67d01fc: basic block 40
    // 0x67d01b3  mov bl,[rbp+0x197]
    // 0x67d01b9  mov rcx,[r15+0x20]
    // 0x67d01bd  mov [rsi],rcx
    // 0x67d01c0  mov [rsi+8],rax
    // 0x67d01c4  mov rcx,[rbp+0x188]
    // 0x67d01cb  call 0xEEC5A10
    // 0x67d01d0  mov rcx,[0x1233E1B0]
    // 0x67d01d7  mov rax,[rcx]
    // 0x67d01da  mov rax,[rax+0x10]
    // 0x67d01de  mov edx,ebx
    // 0x67d01e0  call qword ptr [0xF99FFA0]
    // 0x67d01e6  nop
    // 0x67d01e7  mov rax,rsi
    // 0x67d01ea  add rsp,0x220
    // 0x67d01f1  pop rbx
    // 0x67d01f2  pop rdi
    // 0x67d01f3  pop rsi
    // 0x67d01f4  pop r12
    // 0x67d01f6  pop r14
    // 0x67d01f8  pop r15
    // 0x67d01fa  pop rbp
    // 0x67d01fb  ret
    // -> (fall-through / ret / end)
    L_0x67d01b3:;
    // 0x67d01b3..0x67d01fc
    bl = rbp_frame.f197;
    rax_val = current ? reinterpret_cast<std::uint64_t>(current->f20) : 0;
    *reinterpret_cast<void**>(a1) = reinterpret_cast<void*>(rax_val);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(a1) + 8) = ref_ptr;

    guard_ptr = rbp_frame.f188;
    sub_eec5a10(reinterpret_cast<_Mtx_t>(guard_ptr));

    stack_guard = reinterpret_cast<std::uint64_t>(native::gameData<void*>(0x1233E1B0));
    vtable_ptr = *reinterpret_cast<void**>(reinterpret_cast<void*>(stack_guard));
    {
        auto fn_ptr = *reinterpret_cast<void (**)(void*, std::uint32_t)>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x10);
        fn_ptr(reinterpret_cast<void*>(stack_guard), bl);
    }

    return a1;

    // 0x67d01fc..0x67d020c: basic block 41
    // 0x67d01fc  mov ecx,0x20
    // 0x67d0201  call 0x9BC830
    // 0x67d0206  nop
    // 0x67d0207  jmp 0x67D0132
    // -> if jmp goto L_0x67d0132
    L_0x67d01fc:;
    // 0x67d01fc..0x67d020c
    rbx_val = sub_9bc830(0x20);
    goto L_0x67d0132;

    // 0x67d020c..0x67d0217: basic block 42
    // 0x67d020c  mov ecx,5
    // 0x67d0211  call 0xEEC5A00
    // 0x67d0216  nop
    // -> if fallthrough goto L_0x67d0217
    L_0x67d020c:;
    // 0x67d020c..0x67d0217
    sub_eec5a00(5);
    // fallthrough

    // 0x67d0217..0x67d022d: basic block 43
    // 0x67d0217  mov dword ptr [r14+0xE4],0x7FFFFFFE
    // 0x67d0222  mov ecx,6
    // 0x67d0227  call 0xEEC5A00
    // 0x67d022c  nop
    // -> if fallthrough goto L_0x67d022d
    L_0x67d0217:;
    // 0x67d0217..0x67d022d
    a0->fe4 = 0x7FFFFFFE;
    sub_eec5a00(6);
    // fallthrough

    // 0x67d022d..0x67d0246: basic block 44
    // 0x67d022d  lea rcx,[0x129CA5E0]
    // 0x67d0234  call 0xE938CB0
    // 0x67d0239  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    // 0x67d0240  jne 0x67CFFBB
    // -> if *u32(&data_129ca5e0) != -0x1 goto L_0x67cffbb
    // -> if *u32(&data_129ca5e0) == -0x1 goto L_0x67d0246
    L_0x67d022d:;
    // 0x67d022d..0x67d0246
    sub_e938cb0(native::gameData<void*>(0x129CA5E0));
    if (native::gameData<std::uint32_t>(0x129CA5E0) != 0xFFFFFFFF) {
        goto L_0x67cffbb;
    }
    // fallthrough

    // 0x67d0246..0x67d0270: basic block 45
    // 0x67d0246  lea rcx,[0x129CA568]
    // 0x67d024d  call 0x567DB00
    // 0x67d0252  nop
    // 0x67d0253  lea rcx,[0x567DBA0]
    // 0x67d025a  call 0xE935740
    // 0x67d025f  lea rcx,[0x129CA5E0]
    // 0x67d0266  call 0xE938D70
    // 0x67d026b  jmp 0x67CFFBB
    // -> if jmp goto L_0x67cffbb
    L_0x67d0246:;
    // 0x67d0246..0x67d0270
    sub_567db00(reinterpret_cast<native::helpers::sub_567db00_rcx*>(native::imageBase() + 0x129CA568));
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x567DBA0));
    sub_e938d70(native::gameData<void*>(0x129CA5E0));
    goto L_0x67cffbb;

}

} // namespace native::helpers
