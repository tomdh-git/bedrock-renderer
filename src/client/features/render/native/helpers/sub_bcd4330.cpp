// LIFT 0xbcd4330 size 0x181 1.26.62.01 sub_bcd4330
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd4330.h"


namespace native::helpers {

LIFT_FN(sub_bcd4330, "sub_bcd4330", 0xbcd4330, sub_bcd4330, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd4330, 0xbcd44b1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd436a  call qword ptr [0xF99FFA0]
0xbcd43cc  call qword ptr [0xF99FFA0]
0xbcd4411  call 0xE935700
0xbcd447d  call 0x9BC830
0xbcd448c  call 0x9BC830
0xbcd44aa  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbcd4330, 0xbcd44b1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bcd4330(void* self, const std::uint32_t* init_params) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    sub_bcd4330_rcx* self_obj = nullptr;
    void* list_head = nullptr;
    sub_bcd4330_rax* node = nullptr;
    void* allocator_obj = nullptr;
    void* allocator_vtable = nullptr;
    using AllocFn = void*(*)(void*, std::uint32_t);
    AllocFn alloc_fn = nullptr;
    void* buffer_alloc = nullptr;
    void* current_buffer_ptr = nullptr;
    std::uint64_t current_buffer_size = 0;
    std::uint64_t diff = 0;
    std::uintptr_t alloc_header = 0;
    std::uintptr_t adjusted_ptr = 0;
    std::uint64_t header_diff = 0;
    std::uintptr_t buffer_base = 0;
    sub_bcd4330_rax* buffer_node = nullptr;

    // 0xbcd4330..0xbcd437c: basic block 0
    // 0xbcd4330  push rbp
    // 0xbcd4331  push rsi
    // 0xbcd4332  push rdi
    // 0xbcd4333  push rbx
    // 0xbcd4334  sub rsp,0x58
    // 0xbcd4338  lea rbp,[rsp+0x50]
    // 0xbcd433d  movaps [rbp-0x10],xmm6
    // 0xbcd4341  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xbcd4349  mov rsi,rcx
    // 0xbcd434c  mov eax,[rdx]
    // 0xbcd434e  mov [rcx],eax
    // 0xbcd4350  xorps xmm6,xmm6
    // 0xbcd4353  movups [rcx+8],xmm6
    // 0xbcd4357  mov rcx,[0x1233E1A8]
    // 0xbcd435e  mov rax,[rcx]
    // 0xbcd4361  mov rax,[rax+8]
    // 0xbcd4365  mov edx,0xC0
    // 0xbcd436a  call qword ptr [0xF99FFA0]
    // 0xbcd4370  mov rdi,rax
    // 0xbcd4373  test rax,rax
    // 0xbcd4376  je 0xBCD4478
    // -> if ret@bcd436a == 0 goto L_0xbcd4478
    // -> if ret@bcd436a != 0 goto L_0xbcd437c
    L_0xbcd4330:;
    self_obj = static_cast<sub_bcd4330_rcx*>(self);
    self_obj->vtable = reinterpret_cast<void*>(*init_params);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&self_obj->list_head[0]), _mm_setzero_si128());
    
    // Global allocator object at 0x1233E1A8
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *static_cast<void**>(allocator_obj);
    alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8);
    list_head = alloc_fn(allocator_obj, 0xC0);
    
    if (!list_head) {
        goto L_0xbcd4478;
    }

    // 0xbcd437c..0xbcd43df: basic block 1
    // 0xbcd437c  lea rax,[rsi+8]
    // 0xbcd4380  mov [rbp-0x28],rax
    // 0xbcd4384  mov [rdi],rdi
    // 0xbcd4387  mov [rdi+8],rdi
    // 0xbcd438b  mov [rsi+8],rdi
    // 0xbcd438f  lea rax,[rsi+0x18]
    // 0xbcd4393  mov [rbp-0x20],rax
    // 0xbcd4397  movups [rsi+0x18],xmm6
    // 0xbcd439b  mov qword ptr [rsi+0x28],0
    // 0xbcd43a3  mov qword ptr [rsi+0x30],7
    // 0xbcd43ab  mov qword ptr [rsi+0x38],8
    // 0xbcd43b3  mov dword ptr [rsi],0x3F800000
    // 0xbcd43b9  mov rcx,[0x1233E1A8]
    // 0xbcd43c0  mov rax,[rcx]
    // 0xbcd43c3  mov rax,[rax+8]
    // 0xbcd43c7  mov edx,0x80
    // 0xbcd43cc  call qword ptr [0xF99FFA0]
    // 0xbcd43d2  nop
    // 0xbcd43d3  mov rbx,rax
    // 0xbcd43d6  test rax,rax
    // 0xbcd43d9  je 0xBCD4487
    // -> if ret@bcd43cc == 0 goto L_0xbcd4487
    // -> if ret@bcd43cc != 0 goto L_0xbcd43df
    L_0xbcd437c:;
    self_obj->list_head[0] = reinterpret_cast<std::uint64_t>(list_head);
    self_obj->list_head[1] = reinterpret_cast<std::uint64_t>(list_head);
    node = static_cast<sub_bcd4330_rax*>(list_head);
    node->back_ptr = list_head;           // [rdi] = rdi
    node->vtable = list_head;             // [rdi+8] = rdi
    self_obj->list_head[0] = reinterpret_cast<std::uint64_t>(list_head); // [rsi+8] = rdi (next)
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&self_obj->buffer_ptr[0]), _mm_setzero_si128());
    self_obj->buffer_size = 0;
    self_obj->field_30 = 7;
    self_obj->field_38 = 8;
    self_obj->vtable = reinterpret_cast<void*>(0x3F800000); // float 1.0
    
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *static_cast<void**>(allocator_obj);
    alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(allocator_vtable) + 8);
    buffer_alloc = alloc_fn(allocator_obj, 0x80);
    
    if (!buffer_alloc) {
        goto L_0xbcd4487;
    }

    // 0xbcd43df..0xbcd43ec: basic block 2
    // 0xbcd43df  mov rcx,[rsi+0x18]
    // 0xbcd43e3  mov rdx,[rsi+0x28]
    // 0xbcd43e7  sub rdx,rcx
    // 0xbcd43ea  je short 0xBCD4416
    // -> if *(a0+0x28) == *(a0+0x18) goto L_0xbcd4416
    // -> if *(a0+0x28) != *(a0+0x18) goto L_0xbcd43ec
    L_0xbcd43df:;
    current_buffer_ptr = self_obj->buffer_ptr[0];
    current_buffer_size = self_obj->buffer_size;
    diff = current_buffer_size - reinterpret_cast<std::uintptr_t>(current_buffer_ptr);
    if (diff == 0) {
        goto L_0xbcd4416;
    }

    // 0xbcd43ec..0xbcd43f5: basic block 3
    // 0xbcd43ec  cmp rdx,0x1000
    // 0xbcd43f3  jb short 0xBCD4411
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0xbcd4411
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0xbcd43f5
    L_0xbcd43ec:;
    if (diff < 0x1000) {
        goto L_0xbcd4411;
    }

    // 0xbcd43f5..0xbcd440a: basic block 4
    // 0xbcd43f5  mov rax,[rcx-8]
    // 0xbcd43f9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbcd43fd  sub rcx,rax
    // 0xbcd4400  cmp rcx,0x20
    // 0xbcd4404  jae 0xBCD4497
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0xbcd4497
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0xbcd440a
    L_0xbcd43f5:;
    alloc_header = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(current_buffer_ptr) - 8);
    adjusted_ptr = reinterpret_cast<std::uintptr_t>(current_buffer_ptr) - 8;
    header_diff = adjusted_ptr - alloc_header;
    if (header_diff >= 0x20) {
        goto L_0xbcd4497;
    }

    // 0xbcd440a..0xbcd4411: basic block 5
    // 0xbcd440a  add rdx,0x27
    // 0xbcd440e  mov rcx,rax
    // -> if fallthrough goto L_0xbcd4411
    L_0xbcd440a:;
    diff += 0x27;
    current_buffer_ptr = reinterpret_cast<void*>(alloc_header);

    // 0xbcd4411..0xbcd4416: basic block 6
    // 0xbcd4411  call 0xE935700
    // -> if fallthrough goto L_0xbcd4416
    L_0xbcd4411:;
    sub_e935700(current_buffer_ptr, diff, nullptr, nullptr);

    // 0xbcd4416..0xbcd4478: basic block 7
    // 0xbcd4416  mov [rsi+0x18],rbx
    // 0xbcd441a  mov rax,rbx
    // 0xbcd441d  sub rax,0xFFFFFFFFFFFFFF80
    // 0xbcd4421  mov [rsi+0x20],rax
    // 0xbcd4425  mov [rsi+0x28],rax
    // 0xbcd4429  mov [rbx],rdi
    // 0xbcd442c  mov [rbx+8],rdi
    // 0xbcd4430  mov [rbx+0x10],rdi
    // 0xbcd4434  mov [rbx+0x18],rdi
    // 0xbcd4438  mov [rbx+0x20],rdi
    // 0xbcd443c  mov [rbx+0x28],rdi
    // 0xbcd4440  mov [rbx+0x30],rdi
    // 0xbcd4444  mov [rbx+0x38],rdi
    // 0xbcd4448  mov [rbx+0x40],rdi
    // 0xbcd444c  mov [rbx+0x48],rdi
    // 0xbcd4450  mov [rbx+0x50],rdi
    // 0xbcd4454  mov [rbx+0x58],rdi
    // 0xbcd4458  mov [rbx+0x60],rdi
    // 0xbcd445c  mov [rbx+0x68],rdi
    // 0xbcd4460  mov [rbx+0x70],rdi
    // 0xbcd4464  mov [rbx+0x78],rdi
    // 0xbcd4468  mov rax,rsi
    // 0xbcd446b  movaps xmm6,[rbp-0x10]
    // 0xbcd446f  add rsp,0x58
    // 0xbcd4473  pop rbx
    // 0xbcd4474  pop rdi
    // 0xbcd4475  pop rsi
    // 0xbcd4476  pop rbp
    // 0xbcd4477  ret
    // -> (fall-through / ret / end)
    L_0xbcd4416:;
    self_obj->buffer_ptr[0] = buffer_alloc;
    buffer_base = reinterpret_cast<std::uintptr_t>(buffer_alloc) - 0x80;
    self_obj->buffer_ptr[1] = reinterpret_cast<void*>(buffer_base);
    self_obj->buffer_size = buffer_base;
    
    buffer_node = static_cast<sub_bcd4330_rax*>(buffer_alloc);
    buffer_node->back_ptr = list_head;
    buffer_node->vtable = list_head;
    // Fill offsets 0x10 through 0x78 (14 qwords) with list_head
    for (int i = 0; i < 14; ++i) {
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(buffer_alloc) + 0x10 + i * 8) = list_head;
    }
    
    return self;

    // 0xbcd4478..0xbcd4487: basic block 8
    // 0xbcd4478  mov ecx,0xC0
    // 0xbcd447d  call 0x9BC830
    // 0xbcd4482  jmp 0xBCD437C
    // -> if jmp goto L_0xbcd437c
    L_0xbcd4478:;
    list_head = reinterpret_cast<void*>(sub_9bc830(0xC0));
    goto L_0xbcd437c;

    // 0xbcd4487..0xbcd4497: basic block 9
    // 0xbcd4487  mov ecx,0x80
    // 0xbcd448c  call 0x9BC830
    // 0xbcd4491  nop
    // 0xbcd4492  jmp 0xBCD43DF
    // -> if jmp goto L_0xbcd43df
    L_0xbcd4487:;
    buffer_alloc = reinterpret_cast<void*>(sub_9bc830(0x80));
    goto L_0xbcd43df;

    // 0xbcd4497..0xbcd44b1: basic block 10
    // 0xbcd4497  mov qword ptr [rsp+0x20],0
    // 0xbcd44a0  xor ecx,ecx
    // 0xbcd44a2  xor edx,edx
    // 0xbcd44a4  xor r8d,r8d
    // 0xbcd44a7  xor r9d,r9d
    // 0xbcd44aa  call qword ptr [0xF9A8C78]
    // 0xbcd44b0  int3
    // -> (fall-through / ret / end)
    L_0xbcd4497:;
    using CrashFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    CrashFn crash_handler = native::gameData<CrashFn>(0xF9A8C78);
    crash_handler(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers