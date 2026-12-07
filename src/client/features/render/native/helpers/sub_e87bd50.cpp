// LIFT 0xe87bd50 size 0x2cc 1.26.62.01 sub_e87bd50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e87bd50.h"
#include "client/features/render/native/helpers/sub_a0c60.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e87bd50, "sub_e87bd50", 0xe87bd50, sub_e87bd50, nullptr);

// Verbatim call instructions from the disassembly of [0xe87bd50, 0xe87c01c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe87bdfa  call qword ptr [0xF99FFA0]
0xe87be32  call qword ptr [0xF99FFA0]
0xe87be44  call 0x9BC830
0xe87be81  call 0xAA710
0xe87bebc  call 0xA0C60
0xe87beff  call 0xA0C60
0xe87bf3f  call 0xAA710
0xe87bf83  call 0x82CF0
0xe87bfbf  call 0xE935700
0xe87bff0  call 0x9BC830
0xe87bffd  call 0x75740
0xe87c015  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe87bd50, 0xe87c01c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions for field offsets observed in the disassembly (also in the header).
static_assert(offsetof(sub_e87bd50_rcx, begin) == 0x0, "rcx begin at +0x0");
static_assert(offsetof(sub_e87bd50_rcx, end) == 0x8, "rcx end at +0x8");
static_assert(offsetof(sub_e87bd50_rcx, capacity_end) == 0x10, "rcx capacity_end at +0x10");
static_assert(offsetof(sub_e87bd50_rax, vtable) == 0x0, "rax vtable at +0x0");
static_assert(offsetof(sub_e87bd50_rax, alloc_fn) == 0x8, "rax alloc_fn at +0x8");
static_assert(offsetof(sub_e87bd50_rsp, fail_slot) == 0x20, "rsp fail_slot at +0x20");
static_assert(offsetof(sub_e87bd50_rsp, frame_base) == 0x70, "rsp frame_base at +0x70");

void* sub_e87bd50(sub_e87bd50_rcx* self, void* pos, void* element_src) {
    // All locals are declared up front so goto labels never jump over an initialization.
    void* old_begin = nullptr;
    std::uint64_t new_size = 0;
    std::uint64_t capacity = 0;
    std::uint64_t half_capacity = 0;
    std::uint64_t limit = 0;
    std::uint64_t candidate = 0;
    void* element_src_reg = nullptr;
    void* insert_pos = nullptr;
    std::uintptr_t insert_offset = 0;
    std::uint64_t alloc_size = 0;
    std::uint64_t request_size = 0;
    void* element_dest = nullptr;
    void* dest_after = nullptr;
    sub_e87bd50_rcx* self_saved = nullptr;
    void* new_begin = nullptr;
    std::uint64_t candidate_saved = 0;
    void* dest_cursor = nullptr;
    void* old_end = nullptr;
    void* alloc_result = nullptr;
    std::uintptr_t aligned = 0;
    std::uint64_t index = 0;
    std::uint64_t capacity_bytes = 0;
    std::uint64_t block_header = 0;
    std::uintptr_t block_delta = 0;
    void* free_ptr = nullptr;
    void* free_result = nullptr;
    void* allocator_ctx = nullptr;
    void** allocator_vtable = nullptr;
    using AllocatorFn = void* (*)(void*, std::uint64_t);
    AllocatorFn alloc_fn = nullptr;
    // 0xe87bd50..0xe87bdc0: basic block 0
    // 0xe87bd50  push rbp
    // 0xe87bd51  push r15
    // 0xe87bd53  push r14
    // 0xe87bd55  push r13
    // 0xe87bd57  push r12
    // 0xe87bd59  push rsi
    // 0xe87bd5a  push rdi
    // 0xe87bd5b  push rbx
    // 0xe87bd5c  sub rsp,0x78
    // 0xe87bd60  lea rbp,[rsp+0x70]
    // 0xe87bd65  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe87bd6d  mov rsi,rcx
    // 0xe87bd70  mov rax,[rcx]
    // 0xe87bd73  mov r12,[rcx+8]
    // 0xe87bd77  sub r12,rax
    // 0xe87bd7a  sar r12,6
    // 0xe87bd7e  inc r12
    // 0xe87bd81  mov rcx,[rcx+0x10]
    // 0xe87bd85  sub rcx,rax
    // 0xe87bd88  sar rcx,6
    // 0xe87bd8c  mov r13,rcx
    // 0xe87bd8f  shr r13,1
    // 0xe87bd92  mov r9,0x3FFFFFFFFFFFFFF
    // 0xe87bd9c  mov r10,r9
    // 0xe87bd9f  sub r10,r13
    // 0xe87bda2  add r13,rcx
    // 0xe87bda5  cmp r13,r12
    // 0xe87bda8  cmovbe r13,r12
    // 0xe87bdac  cmp rcx,r10
    // 0xe87bdaf  cmova r13,r9
    // 0xe87bdb3  mov rcx,r13
    // 0xe87bdb6  shr rcx,0x3A
    // 0xe87bdba  jne 0xE87BFFD
    // -> if flags(Shr ..) != goto L_0xe87bffd
    // -> if flags(Shr ..) == goto L_0xe87bdc0
    // begin/size/capacity and growth policy (element stride 0x40)
    L_0xe87bd50:;
    old_begin = self->begin;
    new_size = ((reinterpret_cast<std::uintptr_t>(self->end) - reinterpret_cast<std::uintptr_t>(old_begin)) >> 6) + 1;
    capacity = (reinterpret_cast<std::uintptr_t>(self->capacity_end) - reinterpret_cast<std::uintptr_t>(old_begin)) >> 6;
    half_capacity = capacity >> 1;
    limit = 0x3FFFFFFFFFFFFFFULL - half_capacity;
    candidate = half_capacity + capacity;
    if (candidate <= new_size) candidate = new_size;
    if (capacity > limit) candidate = 0x3FFFFFFFFFFFFFFULL;
    if ((candidate >> 0x3A) != 0) goto L_0xe87bffd;

    // 0xe87bdc0..0xe87bdd8: basic block 1
    // 0xe87bdc0  mov r9,r8
    // 0xe87bdc3  mov rbx,rdx
    // 0xe87bdc6  mov r14,rdx
    // 0xe87bdc9  sub r14,rax
    // 0xe87bdcc  mov rdi,r13
    // 0xe87bdcf  shl rdi,6
    // 0xe87bdd3  test r13,r13
    // 0xe87bdd6  je short 0xE87BE4D
    // -> if ? == 0 goto L_0xe87be4d
    // -> if ? != 0 goto L_0xe87bdd8
    L_0xe87bdc0:;
    element_src_reg = element_src;
    insert_pos = pos;
    insert_offset = reinterpret_cast<std::uintptr_t>(insert_pos) - reinterpret_cast<std::uintptr_t>(old_begin);
    alloc_size = candidate << 6;
    if (candidate == 0) goto L_0xe87be4d;

    // 0xe87bdd8..0xe87bde2: basic block 2
    // 0xe87bdd8  mov [rbp-0x10],r9
    // 0xe87bddc  cmp r13,0x40
    // 0xe87bde0  jb short 0xE87BE21
    // -> if ? <u 0x40 goto L_0xe87be21
    // -> if ? >=u 0x40 goto L_0xe87bde2
    L_0xe87bdd8:;
    if (candidate < 0x40) goto L_0xe87be21;

    // 0xe87bde2..0xe87be09: basic block 3
    // 0xe87bde2  mov r15,rdi
    // 0xe87bde5  or r15,0x27
    // 0xe87bde9  mov rcx,[0x1233E1A8]
    // 0xe87bdf0  mov rax,[rcx]
    // 0xe87bdf3  mov rax,[rax+8]
    // 0xe87bdf7  mov rdx,r15
    // 0xe87bdfa  call qword ptr [0xF99FFA0]
    // 0xe87be00  test rax,rax
    // 0xe87be03  je 0xE87BFEA
    // -> if ret@e87bdfa == 0 goto L_0xe87bfea
    // -> if ret@e87bdfa != 0 goto L_0xe87be09
    L_0xe87bde2:;
    request_size = alloc_size | 0x27;
    allocator_ctx = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator_ctx);
    alloc_fn = reinterpret_cast<AllocatorFn>(allocator_vtable[1]);
    alloc_result = alloc_fn(allocator_ctx, request_size);
    if (alloc_result == nullptr) goto L_0xe87bfea;

    // 0xe87be09..0xe87be21: basic block 4
    // 0xe87be09  mov rcx,rax
    // 0xe87be0c  add rcx,0x27
    // 0xe87be10  and rcx,0xFFFFFFFFFFFFFFE0
    // 0xe87be14  mov [rcx-8],rax
    // 0xe87be18  mov rax,rcx
    // 0xe87be1b  mov r9,[rbp-0x10]
    // 0xe87be1f  jmp short 0xE87BE4F
    // -> if jmp goto L_0xe87be4f
    L_0xe87be09:;
    aligned = (reinterpret_cast<std::uintptr_t>(alloc_result) + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
    *reinterpret_cast<void**>(aligned - 8) = alloc_result;
    new_begin = reinterpret_cast<void*>(aligned);
    goto L_0xe87be4f;

    // 0xe87be21..0xe87be41: basic block 5
    // 0xe87be21  mov rcx,[0x1233E1A8]
    // 0xe87be28  mov rax,[rcx]
    // 0xe87be2b  mov rax,[rax+8]
    // 0xe87be2f  mov rdx,rdi
    // 0xe87be32  call qword ptr [0xF99FFA0]
    // 0xe87be38  test rax,rax
    // 0xe87be3b  mov r9,[rbp-0x10]
    // 0xe87be3f  jne short 0xE87BE4F
    // -> if ret@e87be32 != 0 goto L_0xe87be4f
    // -> if ret@e87be32 == 0 goto L_0xe87be41
    L_0xe87be21:;
    allocator_ctx = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator_ctx);
    alloc_fn = reinterpret_cast<AllocatorFn>(allocator_vtable[1]);
    alloc_result = alloc_fn(allocator_ctx, alloc_size);
    if (alloc_result != nullptr) {
        new_begin = alloc_result;
        goto L_0xe87be4f;
    }

    // 0xe87be41..0xe87be4d: basic block 6
    // 0xe87be41  mov rcx,rdi
    // 0xe87be44  call 0x9BC830
    // 0xe87be49  mov r9,[rbp-0x10]
    // -> if fallthrough goto L_0xe87be4d
    L_0xe87be41:;
    native::gameData<void(*)(std::uint64_t)>(0x9BC830)(alloc_size);

    // 0xe87be4d..0xe87be4f: basic block 7
    // 0xe87be4d  xor eax,eax
    // -> if fallthrough goto L_0xe87be4f
    L_0xe87be4d:;
    new_begin = nullptr;

    // 0xe87be4f..0xe87be9b: basic block 8
    // 0xe87be4f  lea r15,[rax+r14]
    // 0xe87be53  lea rcx,[rax+r14]
    // 0xe87be57  add rcx,0x40
    // 0xe87be5b  mov [rbp-0x48],rsi
    // 0xe87be5f  mov [rbp-0x18],rax
    // 0xe87be63  mov [rbp-0x40],rax
    // 0xe87be67  mov [rbp-0x38],r13
    // 0xe87be6b  mov [rbp-0x30],rcx
    // 0xe87be6f  mov [rbp-0x20],rcx
    // 0xe87be73  mov [rbp-0x28],rcx
    // 0xe87be77  lea r8,[rbp-1]
    // 0xe87be7b  mov rcx,r15
    // 0xe87be7e  mov rdx,r9
    // 0xe87be81  call 0xAA710
    // 0xe87be86  nop
    // 0xe87be87  mov [rbp-0x30],r15
    // 0xe87be8b  mov r14,[rsi]
    // 0xe87be8e  mov r15,[rsi+8]
    // 0xe87be92  cmp rbx,r15
    // 0xe87be95  je 0xE87BF1C
    // -> if a1 == *(a0+0x8) goto L_0xe87bf1c
    // -> if a1 != *(a0+0x8) goto L_0xe87be9b
    L_0xe87be4f:;
    element_dest = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + insert_offset);
    dest_after = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(element_dest) + 0x40);
    self_saved = self;
    candidate_saved = candidate;
    dest_cursor = dest_after;
    sub_aa710(element_dest, element_src_reg);
    dest_cursor = element_dest;
    old_begin = self->begin;
    old_end = self->end;
    if (insert_pos == old_end) goto L_0xe87bf1c;

    // 0xe87be9b..0xe87bea4: basic block 9
    // 0xe87be9b  cmp r14,rbx
    // 0xe87be9e  mov r13,[rbp-0x18]
    // 0xe87bea2  je short 0xE87BEE2
    // -> if *(a0) == a1 goto L_0xe87bee2
    // -> if *(a0) != a1 goto L_0xe87bea4
    L_0xe87be9b:;
    if (old_begin == insert_pos) goto L_0xe87bee2;

    // 0xe87bea4..0xe87beb0: basic block 10
    // 0xe87bea4  xor eax,eax
    // 0xe87bea6  nop [rax+rax]
    // -> if fallthrough goto L_0xe87beb0
    L_0xe87bea4:;
    index = 0;

    // 0xe87beb0..0xe87bede: basic block 11
    // 0xe87beb0  mov [rbp-0x10],rax
    // 0xe87beb4  lea rdx,[r14+rax]
    // 0xe87beb8  lea rcx,[rax+r13]
    // 0xe87bebc  call 0xA0C60
    // 0xe87bec1  nop
    // 0xe87bec2  mov rcx,[rbp-0x10]
    // 0xe87bec6  lea rax,[r14+rcx]
    // 0xe87beca  add rax,0x40
    // 0xe87bece  add rcx,0x40
    // 0xe87bed2  cmp rax,rbx
    // 0xe87bed5  mov r13,[rbp-0x18]
    // 0xe87bed9  mov rax,rcx
    // 0xe87bedc  jne short 0xE87BEB0
    // -> if ? != a1 goto L_0xe87beb0
    // -> if ? == a1 goto L_0xe87bede
    L_0xe87beb0:;
    do {
        void* copy_dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + index);
        void* copy_src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + index);
        sub_a0c60(copy_dst, copy_src);
        index += 0x40;
    } while (reinterpret_cast<std::uintptr_t>(old_begin) + index != reinterpret_cast<std::uintptr_t>(insert_pos));

    // 0xe87bede..0xe87bee2: basic block 12
    // 0xe87bede  mov r15,[rsi+8]
    // -> if fallthrough goto L_0xe87bee2
    L_0xe87bede:;
    old_end = self->end;

    // 0xe87bee2..0xe87beeb: basic block 13
    // 0xe87bee2  mov [rbp-0x30],r13
    // 0xe87bee6  cmp rbx,r15
    // 0xe87bee9  je short 0xE87BF61
    // -> if a1 == *(a0+0x8) goto L_0xe87bf61
    // -> if a1 != *(a0+0x8) goto L_0xe87beeb
    L_0xe87bee2:;
    dest_cursor = new_begin;
    if (insert_pos == old_end) goto L_0xe87bf61;

    // 0xe87beeb..0xe87bef0: basic block 14
    // 0xe87beeb  xor ecx,ecx
    // 0xe87beed  nop [rax]
    // -> if fallthrough goto L_0xe87bef0
    L_0xe87beeb:;
    index = 0;

    // 0xe87bef0..0xe87bf1a: basic block 15
    // 0xe87bef0  mov [rbp-0x10],rcx
    // 0xe87bef4  lea rdx,[rbx+rcx]
    // 0xe87bef8  mov rax,[rbp-0x20]
    // 0xe87befc  add rcx,rax
    // 0xe87beff  call 0xA0C60
    // 0xe87bf04  nop
    // 0xe87bf05  mov rcx,[rbp-0x10]
    // 0xe87bf09  lea rax,[rbx+rcx]
    // 0xe87bf0d  add rax,0x40
    // 0xe87bf11  add rcx,0x40
    // 0xe87bf15  cmp rax,r15
    // 0xe87bf18  jne short 0xE87BEF0
    // -> if ? != *(a0+0x8) goto L_0xe87bef0
    // -> if ? == *(a0+0x8) goto L_0xe87bf1a
    L_0xe87bef0:;
    do {
        void* copy_dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(dest_after) + index);
        void* copy_src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(insert_pos) + index);
        sub_a0c60(copy_dst, copy_src);
        index += 0x40;
    } while (reinterpret_cast<std::uintptr_t>(insert_pos) + index != reinterpret_cast<std::uintptr_t>(old_end));

    // 0xe87bf1a..0xe87bf1c: basic block 16
    // 0xe87bf1a  jmp short 0xE87BF61
    // -> if jmp goto L_0xe87bf61
    L_0xe87bf1a:;
    goto L_0xe87bf61;

    // 0xe87bf1c..0xe87bf25: basic block 17
    // 0xe87bf1c  cmp r14,rbx
    // 0xe87bf1f  mov r13,[rbp-0x18]
    // 0xe87bf23  je short 0xE87BF64
    // -> if *(a0) == a1 goto L_0xe87bf64
    // -> if *(a0) != a1 goto L_0xe87bf25
    L_0xe87bf1c:;
    if (old_begin == insert_pos) goto L_0xe87bf64;

    // 0xe87bf25..0xe87bf30: basic block 18
    // 0xe87bf25  xor eax,eax
    // 0xe87bf27  lea r15,[rbp-1]
    // 0xe87bf2b  nop [rax+rax]
    // -> if fallthrough goto L_0xe87bf30
    L_0xe87bf25:;
    index = 0;

    // 0xe87bf30..0xe87bf61: basic block 19
    // 0xe87bf30  lea rdx,[r14+rax]
    // 0xe87bf34  mov [rbp-0x10],rax
    // 0xe87bf38  lea rcx,[rax+r13]
    // 0xe87bf3c  mov r8,r15
    // 0xe87bf3f  call 0xAA710
    // 0xe87bf44  nop
    // 0xe87bf45  mov rcx,[rbp-0x10]
    // 0xe87bf49  lea rax,[r14+rcx]
    // 0xe87bf4d  add rax,0x40
    // 0xe87bf51  add rcx,0x40
    // 0xe87bf55  cmp rax,rbx
    // 0xe87bf58  mov r13,[rbp-0x18]
    // 0xe87bf5c  mov rax,rcx
    // 0xe87bf5f  jne short 0xE87BF30
    // -> if ? != a1 goto L_0xe87bf30
    // -> if ? == a1 goto L_0xe87bf61
    L_0xe87bf30:;
    do {
        void* copy_dst = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + index);
        void* copy_src = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + index);
        sub_aa710(copy_dst, copy_src);
        index += 0x40;
    } while (reinterpret_cast<std::uintptr_t>(old_begin) + index != reinterpret_cast<std::uintptr_t>(insert_pos));

    // 0xe87bf61..0xe87bf64: basic block 20
    // 0xe87bf61  mov r14,[rsi]
    // -> if fallthrough goto L_0xe87bf64
    L_0xe87bf61:;
    old_begin = self->begin;

    // 0xe87bf64..0xe87bf71: basic block 21
    // 0xe87bf64  mov qword ptr [rbp-0x40],0
    // 0xe87bf6c  test r14,r14
    // 0xe87bf6f  je short 0xE87BFC4
    // -> if *(a0) == 0 goto L_0xe87bfc4
    // -> if *(a0) != 0 goto L_0xe87bf71
    L_0xe87bf64:;
    if (old_begin == nullptr) goto L_0xe87bfc4;

    // 0xe87bf71..0xe87bf7a: basic block 22
    // 0xe87bf71  mov rbx,[rsi+8]
    // 0xe87bf75  cmp r14,rbx
    // 0xe87bf78  je short 0xE87BF94
    // -> if *(a0) == *(a0+0x8) goto L_0xe87bf94
    // -> if *(a0) != *(a0+0x8) goto L_0xe87bf7a
    L_0xe87bf71:;
    old_end = self->end;
    if (old_begin == old_end) goto L_0xe87bf94;

    // 0xe87bf7a..0xe87bf80: basic block 23
    // 0xe87bf7a  nop [rax+rax]
    // -> if fallthrough goto L_0xe87bf80
    L_0xe87bf7a:;

    // 0xe87bf80..0xe87bf91: basic block 24
    // 0xe87bf80  mov rcx,r14
    // 0xe87bf83  call 0x82CF0
    // 0xe87bf88  add r14,0x40
    // 0xe87bf8c  cmp r14,rbx
    // 0xe87bf8f  jne short 0xE87BF80
    // -> if ? != *(a0+0x8) goto L_0xe87bf80
    // -> if ? == *(a0+0x8) goto L_0xe87bf91
    L_0xe87bf80:;
    native::gameData<void(*)(void*)>(0x82CF0)(old_begin);
    old_begin = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) + 0x40);
    if (old_begin != old_end) goto L_0xe87bf80;

    // 0xe87bf91..0xe87bf94: basic block 25
    // 0xe87bf91  mov r14,[rsi]
    // -> if fallthrough goto L_0xe87bf94
    L_0xe87bf91:;
    old_begin = self->begin;

    // 0xe87bf94..0xe87bfa4: basic block 26
    // 0xe87bf94  mov rdx,[rsi+0x10]
    // 0xe87bf98  sub rdx,r14
    // 0xe87bf9b  cmp rdx,0x1000
    // 0xe87bfa2  jb short 0xE87BFBC
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0xe87bfbc
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0xe87bfa4
    L_0xe87bf94:;
    free_ptr = old_begin;
    capacity_bytes = reinterpret_cast<std::uintptr_t>(self->capacity_end) - reinterpret_cast<std::uintptr_t>(old_begin);
    if (capacity_bytes < 0x1000) goto L_0xe87bfbc;

    // 0xe87bfa4..0xe87bfb5: basic block 27
    // 0xe87bfa4  mov rax,[r14-8]
    // 0xe87bfa8  add r14,0xFFFFFFFFFFFFFFF8
    // 0xe87bfac  sub r14,rax
    // 0xe87bfaf  cmp r14,0x20
    // 0xe87bfb3  jae short 0xE87C002
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xe87c002
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xe87bfb5
    L_0xe87bfa4:;
    block_header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(old_begin) - 8);
    block_delta = reinterpret_cast<std::uintptr_t>(old_begin) - 8 - block_header;
    if (block_delta >= 0x20) goto L_0xe87c002;

    // 0xe87bfb5..0xe87bfbc: basic block 28
    // 0xe87bfb5  or rdx,0x27
    // 0xe87bfb9  mov r14,rax
    // -> if fallthrough goto L_0xe87bfbc
    L_0xe87bfb5:;
    capacity_bytes |= 0x27;
    free_ptr = reinterpret_cast<void*>(block_header);

    // 0xe87bfbc..0xe87bfc4: basic block 29
    // 0xe87bfbc  mov rcx,r14
    // 0xe87bfbf  call 0xE935700
    // -> if fallthrough goto L_0xe87bfc4
    L_0xe87bfbc:;
    free_result = sub_e935700(free_ptr);

    // 0xe87bfc4..0xe87bfea: basic block 30
    // 0xe87bfc4  mov [rsi],r13
    // 0xe87bfc7  shl r12,6
    // 0xe87bfcb  add r12,r13
    // 0xe87bfce  mov [rsi+8],r12
    // 0xe87bfd2  add rdi,r13
    // 0xe87bfd5  mov [rsi+0x10],rdi
    // 0xe87bfd9  add rsp,0x78
    // 0xe87bfdd  pop rbx
    // 0xe87bfde  pop rdi
    // 0xe87bfdf  pop rsi
    // 0xe87bfe0  pop r12
    // 0xe87bfe2  pop r13
    // 0xe87bfe4  pop r14
    // 0xe87bfe6  pop r15
    // 0xe87bfe8  pop rbp
    // 0xe87bfe9  ret
    // -> (fall-through / ret / end)
    L_0xe87bfc4:;
    self->begin = new_begin;
    self->end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + (new_size << 6));
    self->capacity_end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_begin) + alloc_size);
    return free_result;

    // 0xe87bfea..0xe87bffd: basic block 31
    // 0xe87bfea  mov rcx,r15
    // 0xe87bfed  mov r15,rax
    // 0xe87bff0  call 0x9BC830
    // 0xe87bff5  mov rax,r15
    // 0xe87bff8  jmp 0xE87BE09
    // -> if jmp goto L_0xe87be09
    L_0xe87bfea:;
    native::gameData<void(*)(std::uint64_t)>(0x9BC830)(request_size);
    alloc_result = nullptr;
    goto L_0xe87be09;

    // 0xe87bffd..0xe87c002: basic block 32
    // 0xe87bffd  call 0x75740
    // -> if fallthrough goto L_0xe87c002
    L_0xe87bffd:;
    native::gameData<void(*)()>(0x75740)();

    // 0xe87c002..0xe87c01c: basic block 33
    // 0xe87c002  mov qword ptr [rsp+0x20],0
    // 0xe87c00b  xor ecx,ecx
    // 0xe87c00d  xor edx,edx
    // 0xe87c00f  xor r8d,r8d
    // 0xe87c012  xor r9d,r9d
    // 0xe87c015  call qword ptr [0xF9A8C78]
    // 0xe87c01b  int3
    // -> (fall-through / ret / end)
    L_0xe87c002:;
    {
        using FailHandler = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        FailHandler fail = native::gameData<FailHandler>(0xF9A8C78);
        fail(0, 0, 0, 0);
    }
    __assume(0);

}

} // namespace native::helpers
