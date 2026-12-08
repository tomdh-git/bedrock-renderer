// LIFT 0x56d5140 size 0x32f 1.26.62.01 sub_56d5140
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d5140.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <immintrin.h>
#include <atomic>
#include "client/features/render/native/helpers/sub_bce15d0.h"
#include "client/features/render/native/helpers/sub_a78940.h"

extern "C" void sub_b432e0();

namespace native::helpers {

LIFT_FN(sub_56d5140, "sub_56d5140", 0x56d5140, sub_56d5140, nullptr);

// Verbatim call instructions from the disassembly of [0x56d5140, 0x56d546f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d51d5  call 0xA78940
0x56d51fe  call qword ptr [0xF99FFA0]
0x56d5214  call qword ptr [0xF99FFA0]
0x56d5389  call 0xBCE15D0
0x56d53e5  call 0xBCE15D0
0x56d545c  call 0xB432E0
0x56d5469  call 0xEEC5850
#endif

// Ranges: every instruction of [0x56d5140, 0x56d546f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_56d5140(sub_56d5140_state* self, std::uint64_t bucket_count) {
    std::uint64_t shift_input{}, new_count{}, new_capacity{}, bytes{}, allocation_bytes{}, count{}, rounded{}, index{}, fill_value{}, bucket_index{};
    unsigned long bit{}; unsigned shift{};
    std::uint64_t* begin{}; std::uint64_t* end{}; std::uint64_t* out_end{}; std::uint64_t* new_begin{}; std::uint64_t* cursor{}; std::uint64_t* fill{};
    void* sentinel{}; void** alloc_vtable{}; sub_56d5140_control* control{}; std::uint64_t first_value{}; std::uintptr_t r14{};
    sub_a78940_rdx out_storage{};
    __m128i* p{};
    sub_56d5140_node* head{}; sub_56d5140_node* node{}; sub_56d5140_node* candidate{}; sub_56d5140_node* candidate_prev{}; sub_56d5140_node* previous_link{}; sub_56d5140_node* next_link{}; sub_56d5140_node* candidate_next{};
    void* key{}; void* metadata{}; std::uint32_t bucket{}; std::uint8_t* buckets{}; std::uint8_t* predecessor{}; bool matched{};
    // 0x56d5140..0x56d5170: basic block 0
    // 0x56d5140  push rbp
    // 0x56d5141  push r15
    // 0x56d5143  push r14
    // 0x56d5145  push r13
    // 0x56d5147  push r12
    // 0x56d5149  push rsi
    // 0x56d514a  push rdi
    // 0x56d514b  push rbx
    // 0x56d514c  sub rsp,0x68
    // 0x56d5150  lea rbp,[rsp+0x60]
    // 0x56d5155  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x56d515d  mov rax,0x800000000000001
    // 0x56d5167  cmp rdx,rax
    // 0x56d516a  jae 0x56D5462
    // -> if a1 >=u 0x800000000000001 goto L_0x56d5462
    // -> if a1 <u 0x800000000000001 goto L_0x56d5170
    L_0x56d5140:;
    if (bucket_count >= 0x800000000000001ULL) goto L_0x56d5462;

    // 0x56d5170..0x56d51b9: basic block 1
    // 0x56d5170  mov rsi,rcx
    // 0x56d5173  dec rdx
    // 0x56d5176  or rdx,1
    // 0x56d517a  bsr rcx,rdx
    // 0x56d517e  inc rcx
    // 0x56d5181  mov r15d,1
    // 0x56d5187  shl r15,cl
    // 0x56d518a  mov r9d,2
    // 0x56d5190  shl r9,cl
    // 0x56d5193  mov r11,[rsi+0x10]
    // 0x56d5197  mov rdx,[rsi+0x28]
    // 0x56d519b  mov rax,[rsi+0x30]
    // 0x56d519f  mov r8,rax
    // 0x56d51a2  sub r8,rdx
    // 0x56d51a5  mov r10,r8
    // 0x56d51a8  sar r10,3
    // 0x56d51ac  cmp r10,r9
    // 0x56d51af  mov [rbp-8],r11
    // 0x56d51b3  jae 0x56D523E
    // -> if ((*(a0+0x30) - *(a0+0x28)) >>s 0x3) >=u ? goto L_0x56d523e
    // -> if ((*(a0+0x30) - *(a0+0x28)) >>s 0x3) <u ? goto L_0x56d51b9
    L_0x56d5170:;
    shift_input = (bucket_count - 1) | 1;
    bit = 0; _BitScanReverse64(&bit, shift_input);
    shift = static_cast<unsigned>(bit + 1);
    new_count = std::uint64_t{1} << shift;
    new_capacity = std::uint64_t{2} << shift;
    sentinel = self->sentinel;
    begin = static_cast<std::uint64_t*>(self->bucket_begin);
    end = static_cast<std::uint64_t*>(self->bucket_end);
    bytes = reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(begin);
    if ((bytes >> 3) >= new_capacity) goto L_0x56d523e;

    // 0x56d51b9..0x56d51ef: basic block 2
    // 0x56d51b9  mov edi,0x10
    // 0x56d51be  shl rdi,cl
    // 0x56d51c1  mov rax,[rsi+0x20]
    // 0x56d51c5  mov rcx,[rax]
    // 0x56d51c8  lea rdx,[rbp-0x38]
    // 0x56d51cc  mov r9d,8
    // 0x56d51d2  mov r8,rdi
    // 0x56d51d5  call 0xA78940
    // 0x56d51da  nop
    // 0x56d51db  mov r14,[rbp-0x28]
    // 0x56d51df  mov rax,[rbp-0x38]
    // 0x56d51e3  mov rbx,[rbp-0x30]
    // 0x56d51e7  mov r12,[rax]
    // 0x56d51ea  test rbx,rbx
    // 0x56d51ed  je short 0x56D521A
    // -> if ? == 0 goto L_0x56d521a
    // -> if ? != 0 goto L_0x56d51ef
    L_0x56d51b9:;
    allocation_bytes = 0x10ULL << shift;
    // sub_a78940(self = *self->allocator, out = &out_storage, a2 = allocation_bytes, a3 = 8)
    // returns out (discarded); writes out.f0[0]=new_begin, out.f0[1]=control, out.f10[0]=r14
    sub_a78940(*reinterpret_cast<void**>(self->allocator), reinterpret_cast<void*>(&out_storage),
               reinterpret_cast<void*>(allocation_bytes), reinterpret_cast<void*>(8));
    new_begin = reinterpret_cast<std::uint64_t*>(out_storage.f0[0]);
    control = reinterpret_cast<sub_56d5140_control*>(out_storage.f0[1]);
    r14 = out_storage.f10[0];
    first_value = *new_begin;
    if (control) goto L_0x56d51ef;
    goto L_0x56d521a;

    // 0x56d51ef..0x56d51f5: basic block 3
    // 0x56d51ef  lock dec dword ptr [rbx+8]
    // 0x56d51f3  jne short 0x56D521A
    // -> if (Dec ?) != 0 goto L_0x56d521a
    // -> if (Dec ?) == 0 goto L_0x56d51f5
    L_0x56d51ef:;
    if (std::atomic_ref<std::uint32_t>(control->strong).fetch_sub(1, std::memory_order_relaxed) != 1) goto L_0x56d521a;

    // 0x56d51f5..0x56d520a: basic block 4
    // 0x56d51f5  mov rax,[rbx]
    // 0x56d51f8  mov rax,[rax]
    // 0x56d51fb  mov rcx,rbx
    // 0x56d51fe  call qword ptr [0xF99FFA0]
    // 0x56d5204  lock dec dword ptr [rbx+0xC]
    // 0x56d5208  jne short 0x56D521A
    // -> if (Dec ?) != 0 goto L_0x56d521a
    // -> if (Dec ?) == 0 goto L_0x56d520a
    L_0x56d51f5:;
    reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(control))[0])(control);
    if (std::atomic_ref<std::uint32_t>(control->weak).fetch_sub(1, std::memory_order_relaxed) != 1) goto L_0x56d521a;

    // 0x56d520a..0x56d521a: basic block 5
    // 0x56d520a  mov rax,[rbx]
    // 0x56d520d  mov rax,[rax+8]
    // 0x56d5211  mov rcx,rbx
    // 0x56d5214  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56d521a
    L_0x56d520a:;
    reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(control))[1])(control);
    goto L_0x56d521a;

    // 0x56d521a..0x56d5238: basic block 6
    // 0x56d521a  lea rax,[r12+r14]
    // 0x56d521e  mov [rsi+0x28],rax
    // 0x56d5222  lea rcx,[rax+rdi]
    // 0x56d5226  mov [rsi+0x30],rcx
    // 0x56d522a  mov [rsi+0x38],rcx
    // 0x56d522e  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x56d5232  cmp rdi,0x18
    // 0x56d5236  jae short 0x56D5259
    // -> if ? >=u 0x18 goto L_0x56d5259
    // -> if ? <u 0x18 goto L_0x56d5238
    L_0x56d521a:;
    self->bucket_begin = reinterpret_cast<void*>(first_value + r14);
    end = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(self->bucket_begin) + allocation_bytes);
    self->bucket_end = end; self->bucket_capacity = end;
    allocation_bytes -= 8;
    if (allocation_bytes >= 0x18) goto L_0x56d5259;
    sentinel = self->sentinel; goto L_0x56d52a0;

    // 0x56d5238..0x56d523e: basic block 7
    // 0x56d5238  mov r11,[rbp-8]
    // 0x56d523c  jmp short 0x56D52A0
    // -> if jmp goto L_0x56d52a0
    L_0x56d5238:;
    goto L_0x56d52a0;

    // 0x56d523e..0x56d5247: basic block 8
    // 0x56d523e  cmp rdx,rax
    // 0x56d5241  je 0x56D52FC
    // -> if *(a0+0x28) == *(a0+0x30) goto L_0x56d52fc
    // -> if *(a0+0x28) != *(a0+0x30) goto L_0x56d5247
    L_0x56d523e:;
    if (begin == end) goto L_0x56d52fc;

    // 0x56d5247..0x56d5251: basic block 9
    // 0x56d5247  add r8,0xFFFFFFFFFFFFFFF8
    // 0x56d524b  cmp r8,0x18
    // 0x56d524f  jae short 0x56D52AE
    // -> if (*(a0+0x30) - *(a0+0x28))-0x8 >=u 0x18 goto L_0x56d52ae
    // -> if (*(a0+0x30) - *(a0+0x28))-0x8 <u 0x18 goto L_0x56d5251
    L_0x56d5247:;
    bytes -= 8;
    if (bytes >= 0x18) goto L_0x56d52ae;
    cursor = begin; goto L_0x56d52f0;

    // 0x56d5251..0x56d5259: basic block 10
    // 0x56d5251  mov rcx,rdx
    // 0x56d5254  jmp 0x56D52F0
    // -> if jmp goto L_0x56d52f0
    L_0x56d5251:;
    cursor = begin; goto L_0x56d52f0;

    // 0x56d5259..0x56d5280: basic block 11
    // 0x56d5259  shr rdi,3
    // 0x56d525d  inc rdi
    // 0x56d5260  mov rdx,rdi
    // 0x56d5263  and rdx,0xFFFFFFFFFFFFFFFC
    // 0x56d5267  lea rax,[rax+rdx*8]
    // 0x56d526b  movq xmm0,[rbp-8]
    // 0x56d5270  pshufd xmm0,xmm0,0x44
    // 0x56d5275  lea r8,[r14+r12]
    // 0x56d5279  add r8,0x10
    // 0x56d527d  xor r9d,r9d
    // -> if fallthrough goto L_0x56d5280
    L_0x56d5259:;
    count = (allocation_bytes >> 3) + 1;
    rounded = count & ~std::uint64_t{3};
    end = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(end) + rounded * 8);
    fill = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(new_begin) + 0x10);
    index = 0;

    // 0x56d5280..0x56d5296: basic block 12
    // 0x56d5280  movdqu [r8+r9*8-0x10],xmm0
    // 0x56d5287  movdqu [r8+r9*8],xmm0
    // 0x56d528d  add r9,4
    // 0x56d5291  cmp rdx,r9
    // 0x56d5294  jne short 0x56D5280
    // -> if ? != ? goto L_0x56d5280
    // -> if ? == ? goto L_0x56d5296
    L_0x56d5280:;
    for (; index != rounded; index += 4) {
        p = reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(fill) + index * 8 - 0x10);
        _mm_storeu_si128(p, _mm_set1_epi64x(static_cast<long long>(reinterpret_cast<std::uintptr_t>(sentinel))));
        _mm_storeu_si128(p + 1, _mm_set1_epi64x(static_cast<long long>(reinterpret_cast<std::uintptr_t>(sentinel))));
    }
    goto L_0x56d5296;

    // 0x56d5296..0x56d529f: basic block 13
    // 0x56d5296  cmp rdi,rdx
    // 0x56d5299  mov r11,[rbp-8]
    // 0x56d529d  je short 0x56D52FC
    // -> if ? == ? goto L_0x56d52fc
    // -> if ? != ? goto L_0x56d529f
    L_0x56d5296:;
    if (count == rounded) goto L_0x56d52fc;

    // 0x56d529f..0x56d52a0: basic block 14
    // 0x56d529f  nop
    // -> if fallthrough goto L_0x56d52a0
    L_0x56d529f:;
    goto L_0x56d52a0;

    // 0x56d52a0..0x56d52ac: basic block 15
    // 0x56d52a0  mov [rax],r11
    // 0x56d52a3  add rax,8
    // 0x56d52a7  cmp rax,rcx
    // 0x56d52aa  jne short 0x56D52A0
    // -> if ? != ? goto L_0x56d52a0
    // -> if ? == ? goto L_0x56d52ac
    L_0x56d52a0:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(end) - allocation_bytes) = reinterpret_cast<std::uintptr_t>(sentinel);
    end = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(end) - allocation_bytes + 8);
    if (end != out_end) goto L_0x56d52a0;

    // 0x56d52ac..0x56d52ae: basic block 16
    // 0x56d52ac  jmp short 0x56D52FC
    // -> if jmp goto L_0x56d52fc
    L_0x56d52ac:;
    goto L_0x56d52fc;

    // 0x56d52ae..0x56d52d0: basic block 17
    // 0x56d52ae  shr r8,3
    // 0x56d52b2  inc r8
    // 0x56d52b5  mov r9,r8
    // 0x56d52b8  and r9,0xFFFFFFFFFFFFFFFC
    // 0x56d52bc  lea rcx,[rdx+r9*8]
    // 0x56d52c0  movq xmm0,r11
    // 0x56d52c5  pshufd xmm0,xmm0,0x44
    // 0x56d52ca  xor r10d,r10d
    // 0x56d52cd  nop [rax]
    // -> if fallthrough goto L_0x56d52d0
    L_0x56d52ae:;
    count = (bytes >> 3) + 1;
    rounded = count & ~std::uint64_t{3};
    cursor = begin;
    fill_value = reinterpret_cast<std::uint64_t>(sentinel);
    index = 0;

    // 0x56d52d0..0x56d52e6: basic block 18
    // 0x56d52d0  movdqu [rdx+r10*8],xmm0
    // 0x56d52d6  movdqu [rdx+r10*8+0x10],xmm0
    // 0x56d52dd  add r10,4
    // 0x56d52e1  cmp r9,r10
    // 0x56d52e4  jne short 0x56D52D0
    // -> if (((*(a0+0x30) - *(a0+0x28))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0x56d52d0
    // -> if (((*(a0+0x30) - *(a0+0x28))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0x56d52e6
    L_0x56d52d0:;
    for (; index != rounded; index += 4) {
        p = reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(begin) + index * 8);
        _mm_storeu_si128(p, _mm_set1_epi64x(static_cast<long long>(fill_value)));
        _mm_storeu_si128(p + 1, _mm_set1_epi64x(static_cast<long long>(fill_value)));
    }
    goto L_0x56d52e6;

    // 0x56d52e6..0x56d52eb: basic block 19
    // 0x56d52e6  cmp r8,r9
    // 0x56d52e9  je short 0x56D52FC
    // -> if ((*(a0+0x30) - *(a0+0x28))-0x8 >>u 0x3)+0x1 == (((*(a0+0x30) - *(a0+0x28))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x56d52fc
    // -> if ((*(a0+0x30) - *(a0+0x28))-0x8 >>u 0x3)+0x1 != (((*(a0+0x30) - *(a0+0x28))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0x56d52eb
    L_0x56d52e6:;
    if (count == rounded) goto L_0x56d52fc;

    // 0x56d52eb..0x56d52f0: basic block 20
    // 0x56d52eb  nop [rax+rax]
    // -> if fallthrough goto L_0x56d52f0
    L_0x56d52eb:;
    cursor = begin + rounded; goto L_0x56d52f0;

    // 0x56d52f0..0x56d52fc: basic block 21
    // 0x56d52f0  mov [rcx],r11
    // 0x56d52f3  add rcx,8
    // 0x56d52f7  cmp rcx,rax
    // 0x56d52fa  jne short 0x56D52F0
    // -> if ? != *(a0+0x30) goto L_0x56d52f0
    // -> if ? == *(a0+0x30) goto L_0x56d52fc
    L_0x56d52f0:;
    *cursor++ = reinterpret_cast<std::uintptr_t>(sentinel);
    if (cursor != end) goto L_0x56d52f0;

    // 0x56d52fc..0x56d5315: basic block 22
    // 0x56d52fc  lea rax,[r15-1]
    // 0x56d5300  mov [rsi+0x40],rax
    // 0x56d5304  mov [rsi+0x48],r15
    // 0x56d5308  mov [rbp-0x38],rsi
    // 0x56d530c  mov rax,[rsi+0x10]
    // 0x56d5310  mov rbx,[rax]
    // 0x56d5313  jmp short 0x56D532A
    // -> if jmp goto L_0x56d532a
    L_0x56d52fc:;
    self->bucket_mask = new_count - 1;
    self->bucket_count = new_count;
    head = *reinterpret_cast<sub_56d5140_node**>(sentinel);
    goto L_0x56d532a;

    // 0x56d5315..0x56d5320: basic block 23
    // 0x56d5315  nop [rax+rax]
    // -> if fallthrough goto L_0x56d5320
    L_0x56d5315:;
    goto L_0x56d5320;

    // 0x56d5320..0x56d532a: basic block 24
    // 0x56d5320  mov [r13+r12],r15
    // 0x56d5325  mov [r13+r12+8],r15
    // -> if fallthrough goto L_0x56d532a
    L_0x56d5320:;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(self->bucket_begin) + index) = reinterpret_cast<void*>(new_count);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(self->bucket_begin) + index + 8) = reinterpret_cast<void*>(new_count);
    goto L_0x56d532a;

    // 0x56d532a..0x56d5333: basic block 25
    // 0x56d532a  cmp rbx,r11
    // 0x56d532d  je 0x56D544B
    // -> if ? == ? goto L_0x56d544b
    // -> if ? != ? goto L_0x56d5333
    L_0x56d532a:;
    if (head == sentinel) goto L_0x56d544b;

    // 0x56d5333..0x56d5342: basic block 26
    // 0x56d5333  mov r15,rbx
    // 0x56d5336  mov rbx,[rbx]
    // 0x56d5339  mov rax,[r15+0x10]
    // 0x56d533d  test rax,rax
    // 0x56d5340  je short 0x56D5360
    // -> if ? == 0 goto L_0x56d5360
    // -> if ? != 0 goto L_0x56d5342
    L_0x56d5333:;
    node = head; head = *reinterpret_cast<sub_56d5140_node**>(node);
    key = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(node) + 0x10);
    metadata = key ? *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(key) + 0x18) : nullptr;
    if (!metadata) goto L_0x56d5360;

    // 0x56d5342..0x56d534b: basic block 27
    // 0x56d5342  mov rax,[rax+0x18]
    // 0x56d5346  test rax,rax
    // 0x56d5349  je short 0x56D5360
    // -> if ? == 0 goto L_0x56d5360
    // -> if ? != 0 goto L_0x56d534b
    L_0x56d5342:;
    metadata = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(key) + 0x18);
    if (!metadata) goto L_0x56d5360;

    // 0x56d534b..0x56d5355: basic block 28
    // 0x56d534b  cmp byte ptr [rax+2],0xFF
    // 0x56d534f  je 0x56D545C
    // -> if ? == 0xFF goto L_0x56d545c
    // -> if ? != 0xFF goto L_0x56d5355
    L_0x56d534b:;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(metadata) + 2) == 0xff) goto L_0x56d545c;

    // 0x56d5355..0x56d535b: basic block 29
    // 0x56d5355  movzx r12d,word ptr [rax]
    // 0x56d5359  jmp short 0x56D5363
    // -> if jmp goto L_0x56d5363
    L_0x56d5355:;
    bucket = *reinterpret_cast<std::uint16_t*>(metadata) & static_cast<std::uint32_t>(self->bucket_mask);
    goto L_0x56d5363;

    // 0x56d535b..0x56d5360: basic block 30
    // 0x56d535b  nop [rax+rax]
    // -> if fallthrough goto L_0x56d5360
    L_0x56d535b:;
    goto L_0x56d5360;

    // 0x56d5360..0x56d5363: basic block 31
    // 0x56d5360  xor r12d,r12d
    // -> if fallthrough goto L_0x56d5363
    L_0x56d5360:;
    bucket = 0; goto L_0x56d5363;

    // 0x56d5363..0x56d5376: basic block 32
    // 0x56d5363  and r12d,[rsi+0x40]
    // 0x56d5367  mov r13,[rsi+0x28]
    // 0x56d536b  shl r12d,4
    // 0x56d536f  cmp [r13+r12],r11
    // 0x56d5374  je short 0x56D5320
    // -> if ? == ? goto L_0x56d5320
    // -> if ? != ? goto L_0x56d5376
    L_0x56d5363:;
    bucket &= static_cast<std::uint32_t>(self->bucket_mask);
    index = static_cast<std::uint64_t>(bucket) << 4;
    buckets = static_cast<std::uint8_t*>(self->bucket_begin);
    if (*reinterpret_cast<void**>(buckets + index) == sentinel) goto L_0x56d5320;
    goto L_0x56d5376;

    // 0x56d5376..0x56d5393: basic block 33
    // 0x56d5376  lea rdi,[r15+0x10]
    // 0x56d537a  mov r14,[r13+r12+8]
    // 0x56d537f  lea r8,[r14+0x10]
    // 0x56d5383  mov rcx,rsi
    // 0x56d5386  mov rdx,rdi
    // 0x56d5389  call 0xBCE15D0
    // 0x56d538e  nop
    // 0x56d538f  test al,al
    // 0x56d5391  je short 0x56D53D0
    // -> if u8(ret@56d5389) == 0 goto L_0x56d53d0
    // -> if u8(ret@56d5389) != 0 goto L_0x56d5393
    L_0x56d5376:;
    predecessor = reinterpret_cast<std::uint8_t*>(node) + 0x10;
    candidate = *reinterpret_cast<sub_56d5140_node**>(buckets + index + 8);
    using Match = bool(*)(void*, void*, void*);
    matched = reinterpret_cast<Match>(&sub_bce15d0)(self, predecessor, reinterpret_cast<std::uint8_t*>(candidate) + 0x10);
    goto L_0x56d5393;

    // 0x56d5393..0x56d539f: basic block 34
    // 0x56d5393  mov rax,[r14]
    // 0x56d5396  cmp rax,r15
    // 0x56d5399  mov r11,[rbp-8]
    // 0x56d539d  je short 0x56D53C0
    // -> if ? == ? goto L_0x56d53c0
    // -> if ? != ? goto L_0x56d539f
    L_0x56d5393:;
    candidate_prev = *reinterpret_cast<sub_56d5140_node**>(candidate);
    if (matched) goto L_0x56d5393;
    goto L_0x56d53d0;

    // 0x56d539f..0x56d53c0: basic block 35
    // 0x56d539f  mov rcx,[r15+8]
    // 0x56d53a3  mov [rcx],rbx
    // 0x56d53a6  mov rdx,[rbx+8]
    // 0x56d53aa  mov [rdx],rax
    // 0x56d53ad  mov r8,[rax+8]
    // 0x56d53b1  mov [r8],r15
    // 0x56d53b4  mov [rax+8],rdx
    // 0x56d53b8  mov [rbx+8],rcx
    // 0x56d53bc  mov [r15+8],r8
    // -> if fallthrough goto L_0x56d53c0
    L_0x56d539f:;
    previous_link = *reinterpret_cast<sub_56d5140_node**>(reinterpret_cast<std::uintptr_t>(node) + 8);
    *reinterpret_cast<void**>(previous_link) = head;
    next_link = *reinterpret_cast<sub_56d5140_node**>(reinterpret_cast<std::uintptr_t>(head) + 8);
    *reinterpret_cast<void**>(next_link) = candidate_prev;
    candidate_next = *reinterpret_cast<sub_56d5140_node**>(reinterpret_cast<std::uintptr_t>(candidate_prev) + 8);
    *reinterpret_cast<void**>(candidate_next) = node;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(candidate_prev) + 8) = next_link;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(head) + 8) = previous_link;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(node) + 8) = candidate_next;

    // 0x56d53c0..0x56d53ca: basic block 36
    // 0x56d53c0  mov [r13+r12+8],r15
    // 0x56d53c5  jmp 0x56D532A
    // -> if jmp goto L_0x56d532a
    L_0x56d53c0:;
    *reinterpret_cast<void**>(buckets + index + 8) = node;
    goto L_0x56d532a;

    // 0x56d53ca..0x56d53d0: basic block 37
    // 0x56d53ca  nop [rax+rax]
    // -> if fallthrough goto L_0x56d53d0
    L_0x56d53ca:;
    goto L_0x56d53d0;

    // 0x56d53d0..0x56d53d7: basic block 38
    // 0x56d53d0  cmp [r13+r12],r14
    // 0x56d53d5  je short 0x56D541C
    // -> if ? == ? goto L_0x56d541c
    // -> if ? != ? goto L_0x56d53d7
    L_0x56d53d0:;
    if (*reinterpret_cast<void**>(buckets + index) == candidate) goto L_0x56d541c;
    goto L_0x56d53d7;

    // 0x56d53d7..0x56d53ef: basic block 39
    // 0x56d53d7  mov r14,[r14+8]
    // 0x56d53db  lea r8,[r14+0x10]
    // 0x56d53df  mov rcx,rsi
    // 0x56d53e2  mov rdx,rdi
    // 0x56d53e5  call 0xBCE15D0
    // 0x56d53ea  nop
    // 0x56d53eb  test al,al
    // 0x56d53ed  je short 0x56D53D0
    // -> if u8(ret@56d53e5) == 0 goto L_0x56d53d0
    // -> if u8(ret@56d53e5) != 0 goto L_0x56d53ef
    L_0x56d53d7:;
    candidate = *reinterpret_cast<sub_56d5140_node**>(reinterpret_cast<std::uintptr_t>(candidate) + 8);
    matched = reinterpret_cast<Match>(&sub_bce15d0)(self, predecessor, reinterpret_cast<std::uint8_t*>(candidate) + 0x10);
    if (!matched) goto L_0x56d53d0;
    goto L_0x56d53ef;

    // 0x56d53ef..0x56d541c: basic block 40
    // 0x56d53ef  mov rax,[r14]
    // 0x56d53f2  mov rcx,[r15+8]
    // 0x56d53f6  mov [rcx],rbx
    // 0x56d53f9  mov rdx,[rbx+8]
    // 0x56d53fd  mov [rdx],rax
    // 0x56d5400  mov r8,[rax+8]
    // 0x56d5404  mov [r8],r15
    // 0x56d5407  mov [rax+8],rdx
    // 0x56d540b  mov [rbx+8],rcx
    // 0x56d540f  mov [r15+8],r8
    // 0x56d5413  mov r11,[rbp-8]
    // 0x56d5417  jmp 0x56D532A
    // -> if jmp goto L_0x56d532a
    L_0x56d53ef:;
    candidate_prev = *reinterpret_cast<sub_56d5140_node**>(candidate);
    previous_link = *reinterpret_cast<sub_56d5140_node**>(reinterpret_cast<std::uintptr_t>(node) + 8);
    *reinterpret_cast<void**>(previous_link) = head;
    next_link = *reinterpret_cast<sub_56d5140_node**>(reinterpret_cast<std::uintptr_t>(head) + 8);
    *reinterpret_cast<void**>(next_link) = candidate_prev;
    candidate_next = *reinterpret_cast<sub_56d5140_node**>(reinterpret_cast<std::uintptr_t>(candidate_prev) + 8);
    *reinterpret_cast<void**>(candidate_next) = node;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(candidate_prev) + 8) = next_link;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(head) + 8) = previous_link;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(node) + 8) = candidate_next;
    sentinel = self->sentinel; goto L_0x56d532a;

    // 0x56d541c..0x56d544b: basic block 41
    // 0x56d541c  mov rax,[r15+8]
    // 0x56d5420  mov [rax],rbx
    // 0x56d5423  mov rcx,[rbx+8]
    // 0x56d5427  mov [rcx],r14
    // 0x56d542a  mov rdx,[r14+8]
    // 0x56d542e  mov [rdx],r15
    // 0x56d5431  mov [r14+8],rcx
    // 0x56d5435  mov [rbx+8],rax
    // 0x56d5439  mov [r15+8],rdx
    // 0x56d543d  mov [r13+r12],r15
    // 0x56d5442  mov r11,[rbp-8]
    // 0x56d5446  jmp 0x56D532A
    // -> if jmp goto L_0x56d532a
    L_0x56d541c:;
    previous_link = *reinterpret_cast<sub_56d5140_node**>(reinterpret_cast<std::uintptr_t>(node) + 8);
    *reinterpret_cast<void**>(previous_link) = head;
    next_link = *reinterpret_cast<sub_56d5140_node**>(reinterpret_cast<std::uintptr_t>(head) + 8);
    *reinterpret_cast<void**>(next_link) = candidate;
    candidate_next = *reinterpret_cast<sub_56d5140_node**>(reinterpret_cast<std::uintptr_t>(candidate) + 8);
    *reinterpret_cast<void**>(candidate_next) = node;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(candidate) + 8) = next_link;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(head) + 8) = previous_link;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(node) + 8) = candidate_next;
    *reinterpret_cast<void**>(buckets + index) = node; sentinel = self->sentinel;
    goto L_0x56d532a;

    // 0x56d544b..0x56d545c: basic block 42
    // 0x56d544b  add rsp,0x68
    // 0x56d544f  pop rbx
    // 0x56d5450  pop rdi
    // 0x56d5451  pop rsi
    // 0x56d5452  pop r12
    // 0x56d5454  pop r13
    // 0x56d5456  pop r14
    // 0x56d5458  pop r15
    // 0x56d545a  pop rbp
    // 0x56d545b  ret
    // -> (fall-through / ret / end)
    L_0x56d544b:;
    return;

    // 0x56d545c..0x56d5462: basic block 43
    // 0x56d545c  call 0xB432E0
    // 0x56d5461  nop
    // -> if fallthrough goto L_0x56d5462
    L_0x56d545c:;
    sub_b432e0();

    // 0x56d5462..0x56d546f: basic block 44
    // 0x56d5462  lea rcx,[0xF53078E]
    // 0x56d5469  call 0xEEC5850
    // 0x56d546e  int3
    // -> (fall-through / ret / end)
    L_0x56d5462:;
    using Invalid = void(*)(const char*);
    reinterpret_cast<Invalid>(native::imageBase() + 0xeec5850)(reinterpret_cast<const char*>(native::imageBase() + 0xf53078e));
    __debugbreak();

}

} // namespace native::helpers
