// LIFT 0x4e052d0 size 0x153 1.26.62.01 sub_4e052d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4e052d0.h"


namespace native::helpers {

LIFT_FN(sub_4e052d0, "sub_4e052d0", 0x4e052d0, sub_4e052d0, nullptr);

// Verbatim call instructions from the disassembly of [0x4e052d0, 0x4e05423) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4e05323  call 0xE935700
0x4e05365  call qword ptr [0xF99FFA0]
0x4e0539c  call 0xE935700
0x4e053e5  call 0xE935700
0x4e0541c  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x4e052d0, 0x4e05423) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_4e052d0(void* self) {
    auto* const this_ptr = static_cast<sub_4e052d0_rcx*>(self);

    // Pre-declare variables to avoid goto initialization skipping
    std::uint64_t vec1_size = 0;
    void* vec2_current = nullptr;
    void** vec2_begin_addr = nullptr;
    std::uintptr_t vec2_end = 0;
    std::uintptr_t vec2_capacity = 0;
    std::uint64_t string_capacity = 0;

    // 0x4e052d0..0x4e052f3: basic block 0
    // 0x4e052d0  push rbp
    // 0x4e052d1  push r14
    // 0x4e052d3  push rsi
    // 0x4e052d4  push rdi
    // 0x4e052d5  push rbx
    // 0x4e052d6  sub rsp,0x30
    // 0x4e052da  lea rbp,[rsp+0x30]
    // 0x4e052df  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x4e052e7  mov rsi,rcx
    // 0x4e052ea  mov rcx,[rcx+0x58]
    // 0x4e052ee  test rcx,rcx
    // 0x4e052f1  je short 0x4E05336
    // -> if *(a0+0x58) == 0 goto L_0x4e05336
    // -> if *(a0+0x58) != 0 goto L_0x4e052f3
    L_0x4e052d0:;
    if (this_ptr->vec1_begin == nullptr) {
        goto L_0x4e05336;
    }

    // 0x4e052f3..0x4e05303: basic block 1
    // 0x4e052f3  mov rdx,[rsi+0x68]
    // 0x4e052f7  sub rdx,rcx
    // 0x4e052fa  cmp rdx,0x1000
    // 0x4e05301  jb short 0x4E0531F
    // -> if (*(a0+0x68) - *(a0+0x58)) <u 0x1000 goto L_0x4e0531f
    // -> if (*(a0+0x68) - *(a0+0x58)) >=u 0x1000 goto L_0x4e05303
    L_0x4e052f3:;
    vec1_size = this_ptr->vec1_end - reinterpret_cast<std::uintptr_t>(this_ptr->vec1_begin);
    if (vec1_size < 0x1000) {
        // small path (block 1 -> block 4): free(begin, size), NO +0x27
        sub_e935700(this_ptr->vec1_begin, vec1_size, nullptr, nullptr);
        *reinterpret_cast<__m128i*>(&this_ptr->vec1_begin) = _mm_setzero_si128();
        this_ptr->vec1_end = 0;
        goto L_0x4e05336;
    }

    // 0x4e05303..0x4e05318: basic block 2 (large path)
    // 0x4e05303  mov rax,[rcx-8]          h = *(begin-8)  (a VALUE, not dereferenced)
    // 0x4e05307  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x4e0530b  sub rcx,rax
    // 0x4e0530e  cmp rcx,0x20
    // 0x4e05312  jae 0x4E05409
    // -> if (begin-8) - h >=u 0x20 goto L_0x4e05409
    // -> if (begin-8) - h <u 0x20 goto L_0x4e05318
    L_0x4e05303:;
    {
        const std::uintptr_t h = *reinterpret_cast<const std::uintptr_t*>(
            reinterpret_cast<const std::uint8_t*>(this_ptr->vec1_begin) - 8);
        const std::uintptr_t begin_minus_8 = reinterpret_cast<std::uintptr_t>(this_ptr->vec1_begin) - 8;
        if (begin_minus_8 - h >= 0x20) {
            goto L_0x4e05409;
        }
        // block 3+4: free(h, size+0x27); zero vec1_begin (16 bytes) and vec1_end (8 bytes)
        sub_e935700(reinterpret_cast<void*>(h), vec1_size + 0x27, nullptr, nullptr);
        *reinterpret_cast<__m128i*>(&this_ptr->vec1_begin) = _mm_setzero_si128();
        this_ptr->vec1_end = 0;
    }

    // 0x4e05336..0x4e0533f: basic block 5
    // 0x4e05336  mov rdi,[rsi+0x40]
    // 0x4e0533a  test rdi,rdi
    // 0x4e0533d  je short 0x4E053AF
    // -> if *(a0+0x40) == 0 goto L_0x4e053af
    // -> if *(a0+0x40) != 0 goto L_0x4e0533f
    L_0x4e05336:;
    vec2_current = this_ptr->vec2_begin;
    if (vec2_current == nullptr) {
        goto L_0x4e053af;
    }

    // 0x4e0533f..0x4e0534c: basic block 6
    // 0x4e0533f  lea rbx,[rsi+0x40]
    // 0x4e05343  mov r14,[rsi+0x48]
    // 0x4e05347  cmp rdi,r14
    // 0x4e0534a  jne short 0x4E05359
    // -> if *(a0+0x40) != *(a0+0x48) goto L_0x4e05359
    // -> if *(a0+0x40) == *(a0+0x48) goto L_0x4e0534c
    L_0x4e0533f:;
    vec2_begin_addr = &this_ptr->vec2_begin;
    vec2_end = this_ptr->vec2_end;
    if (reinterpret_cast<std::uintptr_t>(vec2_current) != vec2_end) {
        goto L_0x4e05359;
    }
    goto L_0x4e05371;

    // 0x4e0534e..0x4e05350: basic block 8
    // 0x4e0534e  xchg ax,ax
    // -> if fallthrough goto L_0x4e05350
    L_0x4e0534e:;
    // NOP padding, fallthrough

    // 0x4e05350..0x4e05359: basic block 9
    // 0x4e05350  add rdi,0x30
    // 0x4e05354  cmp rdi,r14
    // 0x4e05357  je short 0x4E0536E
    // -> if ? == *(a0+0x48) goto L_0x4e0536e
    // -> if ? != *(a0+0x48) goto L_0x4e05359
    L_0x4e05350:;
    vec2_current = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(vec2_current) + 0x30);
    if (reinterpret_cast<std::uintptr_t>(vec2_current) == vec2_end) {
        goto L_0x4e0536e;
    }

    // 0x4e05359..0x4e05362: basic block 10
    // 0x4e05359  mov rcx,[rdi+8]          arg = element[8]
    // 0x4e0535d  test rcx,rcx
    // 0x4e05360  je short 0x4E05350
    // -> if arg == 0 goto L_0x4e05350
    // -> if arg != 0 goto L_0x4e05362
    L_0x4e05359:;
    {
        auto* const element = reinterpret_cast<sub_4e052d0_rdi*>(vec2_current);
        void* const arg = reinterpret_cast<void*>(element->element_field8);
        if (arg == nullptr) {
            goto L_0x4e05350;
        }
        // 0x4e05362..0x4e0536e: basic block 11
        // 0x4e05362  mov rax,[rdi]        fn = element[0] (the function itself)
        // 0x4e05365  call qword ptr [0xF99FFA0]  -> jmp rax  => call fn(arg)
        // 0x4e0536b  nop
        // 0x4e0536c  jmp short 0x4E05350
        // -> if jmp goto L_0x4e05350
        using vfunc_t = void(*)(void*);
        reinterpret_cast<vfunc_t>(element->element_vtable)(arg);
        goto L_0x4e05350;
    }

    // 0x4e0536e..0x4e05371: basic block 12
    // 0x4e0536e  mov rdi,[rbx]
    // -> if fallthrough goto L_0x4e05371
    L_0x4e0536e:;
    vec2_current = *vec2_begin_addr;

    // 0x4e05371..0x4e05381: basic block 13
    // 0x4e05371  mov rdx,[rsi+0x50]
    // 0x4e05375  sub rdx,rdi
    // 0x4e05378  cmp rdx,0x1000
    // 0x4e0537f  jb short 0x4E05399
    // -> if (*(a0+0x50) - *(a0+0x40)) <u 0x1000 goto L_0x4e05399
    // -> if (*(a0+0x50) - *(a0+0x40)) >=u 0x1000 goto L_0x4e05381
    L_0x4e05371:;
    vec2_capacity = this_ptr->vec2_capacity;
    {
        const std::uintptr_t vec2_alloc_size = vec2_capacity - reinterpret_cast<std::uintptr_t>(vec2_current);
        if (vec2_alloc_size < 0x1000) {
            // small path (block 13 -> block 16): free(begin, size), NO +0x27
            sub_e935700(vec2_current, vec2_alloc_size, nullptr, nullptr);
            *reinterpret_cast<__m128i*>(&this_ptr->vec2_begin) = _mm_setzero_si128();
            this_ptr->vec2_capacity = 0;
            goto L_0x4e053af;
        }

        // 0x4e05381..0x4e05392: basic block 14 (large path)
        // 0x4e05381  mov rax,[rdi-8]      h = *(rdi-8)  (a VALUE)
        // 0x4e05385  add rdi,0xFFFFFFFFFFFFFFF8
        // 0x4e05389  sub rdi,rax
        // 0x4e0538c  cmp rdi,0x20
        // 0x4e05390  jae short 0x4E05409
        // -> if (rdi-8) - h >=u 0x20 goto L_0x4e05409
        // -> if (rdi-8) - h <u 0x20 goto L_0x4e05392
        {
            const std::uintptr_t h = *reinterpret_cast<const std::uintptr_t*>(
                reinterpret_cast<const std::uint8_t*>(vec2_current) - 8);
            const std::uintptr_t cur_minus_8 = reinterpret_cast<std::uintptr_t>(vec2_current) - 8;
            if (cur_minus_8 - h >= 0x20) {
                goto L_0x4e05409;
            }
            // block 15+16: free(h, alloc_size+0x27); zero vec2_begin (16 bytes) and vec2_capacity (8 bytes at +0x10 from &vec2_begin)
            sub_e935700(reinterpret_cast<void*>(h), vec2_alloc_size + 0x27, nullptr, nullptr);
            *reinterpret_cast<__m128i*>(&this_ptr->vec2_begin) = _mm_setzero_si128();
            this_ptr->vec2_capacity = 0;
        }
    }

    // 0x4e053af..0x4e053b9: basic block 17
    // 0x4e053af  mov rax,[rsi+0x30]       string_capacity
    // 0x4e053b3  cmp rax,0x10
    // 0x4e053b7  jb short 0x4E053EA
    // -> if *(a0+0x30) <u 0x10 goto L_0x4e053ea
    // -> if *(a0+0x30) >=u 0x10 goto L_0x4e053b9
    L_0x4e053af:;
    string_capacity = this_ptr->string_capacity;
    if (string_capacity < 0x10) {
        goto L_0x4e053ea;
    }

    // 0x4e053b9..0x4e053ca: basic block 18
    // 0x4e053b9  mov rcx,[rsi+0x18]       string_data
    // 0x4e053bd  lea rdx,[rax+1]
    // 0x4e053c1  cmp rdx,0x1000
    // 0x4e053c8  jb short 0x4E053E5
    // -> if *(a0+0x30)+0x1 <u 0x1000 goto L_0x4e053e5
    // -> if *(a0+0x30)+0x1 >=u 0x1000 goto L_0x4e053ca
    L_0x4e053b9:;
    {
        void* const string_data = this_ptr->string_data;
        const std::uintptr_t capacity_plus1 = string_capacity + 1;
        if (capacity_plus1 < 0x1000) {
            // small path (block 18 -> block 21): free(string_data, capacity+1), NO +0x28
            sub_e935700(string_data, capacity_plus1, nullptr, nullptr);
            goto L_0x4e053ea;
        }

        // 0x4e053ca..0x4e053db: basic block 19 (large path)
        // 0x4e053ca  mov r8,[rcx-8]       h = *(string_data-8)  (a VALUE)
        // 0x4e053ce  add rcx,0xFFFFFFFFFFFFFFF8
        // 0x4e053d2  sub rcx,r8
        // 0x4e053d5  cmp rcx,0x20
        // 0x4e053d9  jae short 0x4E05409
        // -> if (string_data-8) - h >=u 0x20 goto L_0x4e05409
        // -> if (string_data-8) - h <u 0x20 goto L_0x4e053db
        L_0x4e053ca:;
        {
            const std::uintptr_t h = *reinterpret_cast<const std::uintptr_t*>(
                reinterpret_cast<const std::uint8_t*>(string_data) - 8);
            const std::uintptr_t data_minus_8 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<const std::uint8_t*>(string_data)) - 8;
            if (data_minus_8 - h >= 0x20) {
                goto L_0x4e05409;
            }
            // block 20+21: free(h, capacity+0x28)
            // 0x4e053db  add rax,0x28
            // 0x4e053df  mov rdx,rax
            // 0x4e053e2  mov rcx,r8
            // 0x4e053e5  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(h), string_capacity + 0x28, nullptr, nullptr);
        }
    }

    // 0x4e053ea..0x4e05408: basic block 22
    // 0x4e053ea  mov qword ptr [rsi+0x28],0
    // 0x4e053f2  mov qword ptr [rsi+0x30],0xF
    // 0x4e053fa  mov byte ptr [rsi+0x18],0
    // 0x4e053fe  add rsp,0x30
    // 0x4e05402  pop rbx
    // 0x4e05403  pop rdi
    // 0x4e05404  pop rsi
    // 0x4e05405  pop r14
    // 0x4e05407  pop rbp
    // 0x4e05408  ret
    // -> (fall-through / ret / end)
    L_0x4e053ea:;
    this_ptr->string_size = 0;
    this_ptr->string_capacity = 0xF;
    *reinterpret_cast<std::uint8_t*>(&this_ptr->string_data) = 0; // byte at +0x18
    return;

    // 0x4e05409..0x4e05423: basic block 23
    // 0x4e05409  mov qword ptr [rsp+0x20],0
    // 0x4e05412  xor ecx,ecx
    // 0x4e05414  xor edx,edx
    // 0x4e05416  xor r8d,r8d
    // 0x4e05419  xor r9d,r9d
    // 0x4e0541c  call qword ptr [0xF9A8C78]   data-slot function-pointer call
    // 0x4e05422  int3
    // -> (fall-through / ret / end)
    L_0x4e05409:;
    using invalid_param_t = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    native::gameData<invalid_param_t>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak();
}

} // namespace native::helpers
