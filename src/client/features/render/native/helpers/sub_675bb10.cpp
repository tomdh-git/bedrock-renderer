// LIFT 0x675bb10 size 0x25e 1.26.62.01 sub_675bb10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675bb10.h"


static_assert(offsetof(native::helpers::sub_675bb10_rcx, f28) == 0x28, "sub_675bb10 rcx f28 layout");
static_assert(offsetof(native::helpers::sub_675bb10_rcx, f38) == 0x38, "sub_675bb10 rcx f38 layout");
static_assert(offsetof(native::helpers::sub_675bb10_rdx, f38) == 0x38, "sub_675bb10 rdx f38 layout");

namespace native::helpers {

LIFT_FN(sub_675bb10, "sub_675bb10", 0x675bb10, sub_675bb10, nullptr);

// Verbatim call instructions from the disassembly of [0x675bb10, 0x675bd6e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675bcb2  call qword ptr [0xF99FFA0]
0x675bcdd  call qword ptr [0xF99FFA0]
0x675bd08  call 0xEEC6EC0
0x675bd4b  call 0x9BC830
0x675bd59  call 0x9BC830
0x675bd67  call 0x75720
#endif

// Ranges: every instruction of [0x675bb10, 0x675bd6e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_675bb10(void* self, const void* src) {
    auto* dst = reinterpret_cast<sub_675bb10_rcx*>(self);
    const auto* a1 = reinterpret_cast<const sub_675bb10_rdx*>(src);

    // All locals declared upfront to avoid goto-skips-initialization errors.
    std::uint8_t tag = 0;
    std::uint64_t size_val = 0;
    const void* src_ptr = nullptr;
    void* stack_dst = nullptr;     // models stack slot [rbp-0x10]
    const sub_675bb10_rdx* src_backup = nullptr;
    std::uint64_t temp_size = 0;
    std::uint64_t capacity = 0;
    void* alloc_result = nullptr;
    uintptr_t temp_ptr = 0;
    std::size_t alloc_size = 0;
    uintptr_t malloc_rax = 0;

    // 0x675bb10..0x675bb43: basic block 0
    // 0x675bb10  push rbp
    // 0x675bb11  push r15
    // 0x675bb13  push r14
    // 0x675bb15  push r13
    // 0x675bb17  push r12
    // 0x675bb19  push rsi
    // 0x675bb1a  push rdi
    // 0x675bb1b  push rbx
    // 0x675bb1c  sub rsp,0x38
    // 0x675bb20  lea rbp,[rsp+0x30]
    // 0x675bb25  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x675bb2d  mov r14,rcx
    // 0x675bb30  mov byte ptr [rcx+0x58],0xFF
    // 0x675bb34  movzx r15d,byte ptr [rdx+0x58]
    // 0x675bb39  cmp r15,4
    // 0x675bb3d  ja 0x675BD34
    // -> if *u8(a1+0x58) >u 0x4 goto L_0x675bd34
    // -> if *u8(a1+0x58) <=u 0x4 goto L_0x675bb43
    L_0x675bb10:;
    dst->f58 = 0xFF;
    tag = a1->f58;
    if (tag > 4u) goto L_0x675bd34;

    // 0x675bb43..0x675bb53: basic block 1
    // 0x675bb43  lea rax,[0xF2BFD80]
    // 0x675bb4a  movsxd rcx,[rax+r15*4]
    // 0x675bb4e  add rcx,rax
    // 0x675bb51  jmp rcx
    // -> if switch@675bb51 index in [0] goto L_0x675bb53
    // -> if switch@675bb51 index in [2] goto L_0x675bba3
    // -> if switch@675bb51 index in [1] goto L_0x675bbfc
    // -> if switch@675bb51 index in [3, 4] goto L_0x675bd30
    switch (tag) {
    case 0: goto L_0x675bb53;
    case 1: goto L_0x675bbfc;
    case 2: goto L_0x675bba3;
    case 3:
    case 4: goto L_0x675bd30;
    }

    // 0x675bb53..0x675bb63: basic block 2
    // 0x675bb53  xorps xmm0,xmm0
    // 0x675bb56  movups [r14],xmm0
    // 0x675bb5a  mov rax,[rdx+8]
    // 0x675bb5e  test rax,rax
    // 0x675bb61  je short 0x675BB67
    // -> if *(a1+0x8) == 0 goto L_0x675bb67
    // -> if *(a1+0x8) != 0 goto L_0x675bb63
    L_0x675bb53:;
    dst->f0[0] = nullptr;
    dst->f0[1] = nullptr;
    if (a1->f8 == nullptr) goto L_0x675bb67;
    // 0x675bb63..0x675bb67: basic block 3
    // 0x675bb63  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x675bb67
    ++*reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(a1->f8) + 8);

    // 0x675bb67..0x675bba3: basic block 4
    // 0x675bb67  mov rax,[rdx]
    // 0x675bb6a  mov [r14],rax
    // 0x675bb6d  mov rax,[rdx+8]
    // 0x675bb71  mov [r14+8],rax
    // 0x675bb75  mov rax,[rdx+0x10]
    // 0x675bb79  mov [r14+0x10],rax
    // 0x675bb7d  movss xmm0,[rdx+0x18]
    // 0x675bb82  movss [r14+0x18],xmm0
    // 0x675bb88  movss xmm0,[rdx+0x1C]
    // 0x675bb8d  movss [r14+0x1C],xmm0
    // 0x675bb93  movss xmm0,[rdx+0x20]
    // 0x675bb98  movss [r14+0x20],xmm0
    // 0x675bb9e  jmp 0x675BD30
    // -> if jmp goto L_0x675bd30
    L_0x675bb67:;
    dst->f0[0] = a1->f0;
    dst->f0[1] = a1->f8;
    dst->f10[0] = reinterpret_cast<std::uint64_t>(a1->f10[0]);
    dst->f10[1] = reinterpret_cast<std::uint64_t>(a1->f10[1]);
    dst->f20[0] = *reinterpret_cast<const float*>(&a1->f20[0]);
    goto L_0x675bd30;

    // 0x675bba3..0x675bbb3: basic block 5
    // 0x675bba3  xorps xmm0,xmm0
    // 0x675bba6  movups [r14],xmm0
    // 0x675bbaa  mov rax,[rdx+8]
    // 0x675bbae  test rax,rax
    // 0x675bbb1  je short 0x675BBB7
    // -> if *(a1+0x8) == 0 goto L_0x675bbb7
    // -> if *(a1+0x8) != 0 goto L_0x675bbb3
    L_0x675bba3:;
    dst->f0[0] = nullptr;
    dst->f0[1] = nullptr;
    if (a1->f8 == nullptr) goto L_0x675bbb7;
    // 0x675bbb3..0x675bbb7: basic block 6
    // 0x675bbb3  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x675bbb7
    ++*reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(a1->f8) + 8);

    // 0x675bbb7..0x675bbd3: basic block 7
    // 0x675bbb7  mov rax,[rdx]
    // 0x675bbba  mov [r14],rax
    // 0x675bbbd  mov rax,[rdx+8]
    // 0x675bbc1  mov [r14+8],rax
    // 0x675bbc5  movups [r14+0x10],xmm0
    // 0x675bbca  mov rax,[rdx+0x18]
    // 0x675bbce  test rax,rax
    // 0x675bbd1  je short 0x675BBD7
    // -> if *(a1+0x18) == 0 goto L_0x675bbd7
    // -> if *(a1+0x18) != 0 goto L_0x675bbd3
    L_0x675bbb7:;
    dst->f0[0] = a1->f0;
    dst->f0[1] = a1->f8;
    std::memcpy(&dst->f10[0], &a1->f10[0], 0x10);
    if (a1->f10[1] == nullptr) goto L_0x675bbd7;
    // 0x675bbd3..0x675bbd7: basic block 8
    // 0x675bbd3  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x675bbd7
    ++*reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(a1->f10[1]) + 8);

    // 0x675bbd7..0x675bbfc: basic block 9
    // 0x675bbd7  mov rax,[rdx+0x10]
    // 0x675bbdb  mov [r14+0x10],rax
    // 0x675bbdf  mov rax,[rdx+0x18]
    // 0x675bbe3  mov [r14+0x18],rax
    // 0x675bbe7  movups xmm0,[rdx+0x20]
    // 0x675bbeb  movups [r14+0x20],xmm0
    // 0x675bbf0  mov eax,[rdx+0x30]
    // 0x675bbf3  mov [r14+0x30],eax
    // 0x675bbf7  jmp 0x675BD30
    // -> if jmp goto L_0x675bd30
    L_0x675bbd7:;
    dst->f10[0] = reinterpret_cast<std::uint64_t>(a1->f10[0]);
    dst->f10[1] = reinterpret_cast<std::uint64_t>(a1->f10[1]);
    std::memcpy(&dst->f20[0], &a1->f20[0], 0x8);
    dst->f30 = a1->f30;
    goto L_0x675bd30;

    // 0x675bbfc..0x675bc0c: basic block 10
    // 0x675bbfc  xorps xmm0,xmm0
    // 0x675bbff  movups [r14],xmm0
    // 0x675bc03  mov rax,[rdx+8]
    // 0x675bc07  test rax,rax
    // 0x675bc0a  je short 0x675BC10
    // -> if *(a1+0x8) == 0 goto L_0x675bc10
    // -> if *(a1+0x8) != 0 goto L_0x675bc0c
    L_0x675bbfc:;
    dst->f0[0] = nullptr;
    dst->f0[1] = nullptr;
    if (a1->f8 == nullptr) goto L_0x675bc10;
    // 0x675bc0c..0x675bc10: basic block 11
    // 0x675bc0c  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x675bc10
    ++*reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(a1->f8) + 8);

    // 0x675bc10..0x675bc44: basic block 12
    // 0x675bc10  mov rax,[rdx]
    // 0x675bc13  mov [r14],rax
    // 0x675bc16  mov rax,[rdx+8]
    // 0x675bc1a  mov [r14+8],rax
    // 0x675bc1e  movups xmm1,[rdx+0x10]
    // 0x675bc22  movups [r14+0x10],xmm1
    // 0x675bc27  mov rax,[rdx+0x20]
    // 0x675bc2b  mov [r14+0x20],rax
    // 0x675bc2f  movups [r14+0x28],xmm0
    // 0x675bc34  movups [r14+0x38],xmm0
    // 0x675bc39  mov rsi,[rdx+0x38]
    // 0x675bc3d  cmp qword ptr [rdx+0x40],0x10
    // 0x675bc42  jb short 0x675BC4A
    // -> if *(a1+0x40) <u 0x10 goto L_0x675bc4a
    // -> if *(a1+0x40) >=u 0x10 goto L_0x675bc44
    L_0x675bc10:;
    dst->f0[0] = a1->f0;
    dst->f0[1] = a1->f8;
    std::memcpy(&dst->f10[0], &a1->f10[0], 0x10);
    *reinterpret_cast<std::uint64_t*>(&dst->f20[0]) = *reinterpret_cast<const std::uint64_t*>(&a1->f20[0]);
    dst->f28 = 0;
    dst->f30 = 0;
    size_val = a1->f38;
    if (a1->f40 < 0x10u) goto L_0x675bc4a;
    // 0x675bc44..0x675bc4a: basic block 13
    // 0x675bc44  mov rdi,[rdx+0x28]
    // 0x675bc48  jmp short 0x675BC4E
    // -> if jmp goto L_0x675bc4e
    L_0x675bc44:;
    src_ptr = a1->f20[1];
    goto L_0x675bc4e;

    // 0x675bc4a..0x675bc4e: basic block 14
    // 0x675bc4a  lea rdi,[rdx+0x28]
    // -> if fallthrough goto L_0x675bc4e
    L_0x675bc4a:;
    src_ptr = reinterpret_cast<const void*>(&a1->f20[1]);

    // 0x675bc4e..0x675bc57: basic block 15
    // 0x675bc4e  test rsi,rsi
    // 0x675bc51  js 0x675BD63
    // -> if *(a1+0x38) <0 0 goto L_0x675bd63
    // -> if *(a1+0x38) >=0 0 goto L_0x675bc57
    L_0x675bc4e:;
    if (static_cast<std::int64_t>(size_val) < 0) goto L_0x675bd63;

    // 0x675bc57..0x675bc5d: basic block 16
    // 0x675bc57  cmp rsi,0xF
    // 0x675bc5b  ja short 0x675BC78
    // -> if *(a1+0x38) >u 0xF goto L_0x675bc78
    // -> if *(a1+0x38) <=u 0xF goto L_0x675bc5d
    if (size_val > 0xFu) goto L_0x675bc78;

    // 0x675bc5d..0x675bc78: basic block 17
    // 0x675bc5d  lea rax,[r14+0x28]
    // 0x675bc61  mov [r14+0x38],rsi
    // 0x675bc65  mov qword ptr [r14+0x40],0xF
    // 0x675bc6d  movups xmm0,[rdi]
    // 0x675bc70  movups [rax],xmm0
    // 0x675bc73  jmp 0x675BD10
    // -> if jmp goto L_0x675bd10
    L_0x675bc5d:;
    std::memcpy(&dst->f28, src_ptr, 0x10);
    dst->f38 = size_val;
    dst->f40 = 0xF;
    goto L_0x675bd10;

    // 0x675bc78..0x675bcab: basic block 18
    // 0x675bc78  mov [rbp-0x10],r14
    // 0x675bc7c  mov r12,rdx
    // 0x675bc7f  mov rdx,rsi
    // 0x675bc82  or rdx,0xF
    // 0x675bc86  cmp rdx,0x17
    // 0x675bc8a  mov r13d,0x16
    // 0x675bc90  cmovae r13,rdx
    // 0x675bc94  mov rcx,[0x1233E1A8]
    // 0x675bc9b  mov rax,[rcx]
    // 0x675bc9e  mov rax,[rax+8]
    // 0x675bca2  cmp rdx,0xFFF
    // 0x675bca9  jb short 0x675BCD6
    // -> if (*(a1+0x38) | 0xF) <u 0xFFF goto L_0x675bcd6
    // -> if (*(a1+0x38) | 0xF) >=u 0xFFF goto L_0x675bcab
    L_0x675bc78:;
    stack_dst = dst;
    src_backup = a1;
    temp_size = size_val;
    temp_size |= 0xF;
    capacity = 0x16;
    if (temp_size >= 0x17u) capacity = temp_size;

    // 0x675bcab..0x675bcc5: basic block 19
    // 0x675bcab  lea r14,[r13+0x28]
    // 0x675bcaf  mov rdx,r14
    // 0x675bcb2  call qword ptr [0xF99FFA0]
    // 0x675bcb8  nop
    // 0x675bcb9  mov rbx,rax
    // 0x675bcbc  test rax,rax
    // 0x675bcbf  je 0x675BD48
    // -> if ret@675bcb2 == 0 goto L_0x675bd48
    // -> if ret@675bcb2 != 0 goto L_0x675bcc5
    L_0x675bcab:;
    alloc_size = capacity + 0x28;
    {
        uintptr_t rcx_val = native::gameData<uintptr_t>(0x1233E1A8);
        malloc_rax = *reinterpret_cast<uintptr_t*>(rcx_val + 8);
    }
    alloc_result = reinterpret_cast<void* (*)(std::size_t)>(malloc_rax)(alloc_size);
    if (alloc_result == nullptr) goto L_0x675bd48;

    // 0x675bcc5..0x675bcd6: basic block 20
    // 0x675bcc5  mov rax,rbx
    // 0x675bcc8  add rbx,0x27
    // 0x675bccc  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x675bcd0  mov [rbx-8],rax
    // 0x675bcd4  jmp short 0x675BCEC
    // -> if jmp goto L_0x675bcec
    L_0x675bcc5:;
    temp_ptr = reinterpret_cast<uintptr_t>(alloc_result);
    alloc_result = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(alloc_result) + 0x27) & ~0x1Fu);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(alloc_result) - 8) = temp_ptr;
    goto L_0x675bcec;

    // 0x675bcd6..0x675bcec: basic block 21
    // 0x675bcd6  lea r14,[r13+1]
    // 0x675bcda  mov rdx,r14
    // 0x675bcdd  call qword ptr [0xF99FFA0]
    // 0x675bce3  nop
    // 0x675bce4  mov rbx,rax
    // 0x675bce7  test rax,rax
    // 0x675bcea  je short 0x675BD56
    // -> if ret@675bcdd == 0 goto L_0x675bd56
    // -> if ret@675bcdd != 0 goto L_0x675bcec
    L_0x675bcd6:;
    alloc_size = capacity + 1;
    {
        uintptr_t rcx_val = native::gameData<uintptr_t>(0x1233E1A8);
        malloc_rax = *reinterpret_cast<uintptr_t*>(rcx_val + 8);
    }
    alloc_result = reinterpret_cast<void* (*)(std::size_t)>(malloc_rax)(alloc_size);
    if (alloc_result == nullptr) goto L_0x675bd56;
    goto L_0x675bcec;

    // 0x675bcec..0x675bd10: basic block 22
    // 0x675bcec  mov r14,[rbp-0x10]
    // 0x675bcf0  mov [r14+0x28],rbx
    // 0x675bcf4  mov [r14+0x38],rsi
    // 0x675bcf8  mov [r14+0x40],r13
    // 0x675bcfc  inc rsi
    // 0x675bcff  mov rcx,rbx
    // 0x675bd02  mov rdx,rdi
    // 0x675bd05  mov r8,rsi
    // 0x675bd08  call 0xEEC6EC0
    // 0x675bd0d  mov rdx,r12
    // -> if fallthrough goto L_0x675bd10
    L_0x675bcec:;
    dst = reinterpret_cast<sub_675bb10_rcx*>(stack_dst);
    dst->f28 = reinterpret_cast<std::uint64_t>(alloc_result);
    dst->f38 = size_val;
    dst->f40 = capacity;
    size_val += 1;
    sub_eec6ec0(alloc_result, src_ptr, size_val);

    // 0x675bd10..0x675bd30: basic block 23
    // 0x675bd10  movzx eax,word ptr [rdx+0x4C]
    // 0x675bd14  mov [r14+0x4C],ax
    // 0x675bd19  mov eax,[rdx+0x48]
    // 0x675bd1c  mov [r14+0x48],eax
    // 0x675bd20  mov eax,[rdx+0x50]
    // 0x675bd23  mov [r14+0x50],eax
    // 0x675bd27  movzx eax,word ptr [rdx+0x54]
    // 0x675bd2b  mov [r14+0x54],ax
    // -> if fallthrough goto L_0x675bd30
    L_0x675bd10:;
    dst->f4c = static_cast<std::uint8_t>(src_backup->f4c);
    dst->f48 = static_cast<std::uint8_t>(src_backup->f48);
    dst->f50 = static_cast<std::uint8_t>(src_backup->f50);
    dst->f54 = static_cast<std::uint8_t>(src_backup->f54);

    // 0x675bd30..0x675bd34: basic block 24
    // 0x675bd30  mov [r14+0x58],r15b
    // -> if fallthrough goto L_0x675bd34
    L_0x675bd30:;
    dst->f58 = tag;

    // 0x675bd34..0x675bd48: basic block 25
    // 0x675bd34  mov rax,r14
    // 0x675bd37  add rsp,0x38
    // 0x675bd3b  pop rbx
    // 0x675bd3c  pop rdi
    // 0x675bd3d  pop rsi
    // 0x675bd3e  pop r12
    // 0x675bd40  pop r13
    // 0x675bd42  pop r14
    // 0x675bd44  pop r15
    // 0x675bd46  pop rbp
    // 0x675bd47  ret
    // -> (fall-through / ret / end)
    L_0x675bd34:;
    return self;

    // 0x675bd48..0x675bd56: basic block 26
    // 0x675bd48  mov rcx,r14
    // 0x675bd4b  call 0x9BC830
    // 0x675bd50  nop
    // 0x675bd51  jmp 0x675BCC5
    // -> if jmp goto L_0x675bcc5
    L_0x675bd48:;
    sub_9bc830(reinterpret_cast<std::size_t>(stack_dst));
    goto L_0x675bcc5;

    // 0x675bd56..0x675bd63: basic block 27
    // 0x675bd56  mov rcx,r14
    // 0x675bd59  call 0x9BC830
    // 0x675bd5e  nop
    // 0x675bd5f  xor ebx,ebx
    // 0x675bd61  jmp short 0x675BCEC
    // -> if jmp goto L_0x675bcec
    L_0x675bd56:;
    sub_9bc830(reinterpret_cast<std::size_t>(stack_dst));
    alloc_result = nullptr;
    goto L_0x675bcec;

    // 0x675bd63..0x675bd6e: basic block 28
    // 0x675bd63  mov [rbp-0x10],r14
    // 0x675bd67  call 0x75720
    // 0x675bd6c  nop
    // 0x675bd6d  int3
    // -> (fall-through / ret / end)
    L_0x675bd63:;
    stack_dst = dst;
    sub_75720();
}

} // namespace native::helpers
