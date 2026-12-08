// LIFT 0x53d3fd0 size 0x181 1.26.62.01 sub_53d3fd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_53d3fd0.h"


namespace native::helpers {

LIFT_FN(sub_53d3fd0, "sub_53d3fd0", 0x53d3fd0, sub_53d3fd0, nullptr);

// Ranges: every instruction of [0x53d3fd0, 0x53d4151) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using AllocFn = void* (*)(void*, std::uint32_t);

sub_53d3fd0_rcx* sub_53d3fd0(sub_53d3fd0_rcx* self, const sub_53d3fd0_rdx* source) {
    sub_53d3fd0_node* node = nullptr;
    sub_53d3fd0_node* second_node = nullptr;
    std::uintptr_t diff = 0;
    std::uintptr_t call_rcx = 0;
    std::uintptr_t node_plus_80 = 0;
    void* object = native::gameData<void*>(0x1233E1A8);
    void** table = reinterpret_cast<void**>(*reinterpret_cast<void**>(object));
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(table[1]); // [object]+8

    // 0x53d3fd0..0x53d401c: basic block 0
    // 0x53d3fd0  push rbp
    // 0x53d3fd1  push rsi
    // 0x53d3fd2  push rdi
    // 0x53d3fd3  push rbx
    // 0x53d3fd4  sub rsp,0x58
    // 0x53d3fd8  lea rbp,[rsp+0x50]
    // 0x53d3fdd  movaps [rbp-0x10],xmm6
    // 0x53d3fe1  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x53d3fe9  mov rsi,rcx
    // 0x53d3fec  mov eax,[rdx]                                 ; R a1+0x0
    // 0x53d3fee  mov [rcx],eax                                 ; W a0+0x0
    // 0x53d3ff0  xorps xmm6,xmm6
    // 0x53d3ff3  movups [rcx+8],xmm6                           ; W a0+0x8
    // 0x53d3ff7  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x53d3ffe  mov rax,[rcx]
    // 0x53d4001  mov rax,[rax+8]
    // 0x53d4005  mov edx,0x190
    // 0x53d400a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x53d4010  mov rdi,rax
    // 0x53d4013  test rax,rax
    // 0x53d4016  je 0x53D4118                                  ; -> if ret@53d400a == 0 goto L_0x53d4118
    // 0x53d4016  je 0x53D4118                                  ; -> if ret@53d400a != 0 goto L_0x53d401c
    L_0x53d3fd0:;
    self->scale = *reinterpret_cast<const float*>(&source->source_scale_bits);
    self->list_head[0] = nullptr;
    self->list_head[1] = nullptr;

    // Call allocator vtable slot 1 (offset 8) with size 0x190
    node = reinterpret_cast<sub_53d3fd0_node*>(alloc_fn(object, 0x190));
    if (!node) goto L_0x53d4118;

    // 0x53d401c..0x53d407f: basic block 1
    // 0x53d401c  lea rax,[rsi+8]
    // 0x53d4020  mov [rbp-0x28],rax
    // 0x53d4024  mov [rdi],rdi
    // 0x53d4027  mov [rdi+8],rdi
    // 0x53d402b  mov [rsi+8],rdi                               ; W a0+0x8
    // 0x53d402f  lea rax,[rsi+0x18]
    // 0x53d4033  mov [rbp-0x20],rax
    // 0x53d4037  movups [rsi+0x18],xmm6                        ; W a0+0x18
    // 0x53d403b  mov qword ptr [rsi+0x28],0                    ; W a0+0x28
    // 0x53d4043  mov qword ptr [rsi+0x30],7                    ; W a0+0x30
    // 0x53d404b  mov qword ptr [rsi+0x38],8                    ; W a0+0x38
    // 0x53d4053  mov dword ptr [rsi],0x3F800000                ; W a0+0x0
    // 0x53d4059  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x53d4060  mov rax,[rcx]
    // 0x53d4063  mov rax,[rax+8]
    // 0x53d4067  mov edx,0x80
    // 0x53d406c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x53d4072  nop
    // 0x53d4073  mov rbx,rax
    // 0x53d4076  test rax,rax
    // 0x53d4079  je 0x53D4127                                  ; -> if ret@53d406c == 0 goto L_0x53d4127
    // 0x53d4079  je 0x53D4127                                  ; -> if ret@53d406c != 0 goto L_0x53d407f
    L_0x53d401c:;
    node->self_ptr = node;
    node->list_next = node;
    self->list_head[0] = node;

    self->buffer_begin = nullptr;
    self->buffer_end = nullptr;
    self->capacity = 0;
    self->field_30 = 7;
    self->field_38 = 8;
    self->scale = 1.0f;  // 0x3F800000

    second_node = reinterpret_cast<sub_53d3fd0_node*>(alloc_fn(object, 0x80));
    if (!second_node) goto L_0x53d4127;

    // 0x53d407f..0x53d408c: basic block 2
    // 0x53d407f  mov rcx,[rsi+0x18]                            ; R a0+0x18
    // 0x53d4083  mov rdx,[rsi+0x28]                            ; R a0+0x28
    // 0x53d4087  sub rdx,rcx
    // 0x53d408a  je short 0x53D40B6                            ; -> if *(a0+0x28) == *(a0+0x18) goto L_0x53d40b6
    // 0x53d408a  je short 0x53D40B6                            ; -> if *(a0+0x28) != *(a0+0x18) goto L_0x53d408c
    L_0x53d407f:;
    if (self->buffer_end == self->buffer_begin) goto L_0x53d40b6;

    // 0x53d408c..0x53d4095: basic block 3
    // 0x53d408c  cmp rdx,0x1000
    // 0x53d4093  jb short 0x53D40B1                            ; -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0x53d40b1
    // 0x53d4093  jb short 0x53D40B1                            ; -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0x53d4095
    L_0x53d408c:;
    diff = reinterpret_cast<std::uintptr_t>(self->buffer_end) - reinterpret_cast<std::uintptr_t>(self->buffer_begin);
    if (diff < 0x1000) goto L_0x53d40b1;

    // 0x53d4095..0x53d40aa: basic block 4
    // 0x53d4095  mov rax,[rcx-8]                               ; R *(a0+0x18)-0x8
    // 0x53d4099  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x53d409d  sub rcx,rax
    // 0x53d40a0  cmp rcx,0x20
    // 0x53d40a4  jae 0x53D4137                                 ; -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0x53d4137
    // 0x53d40a4  jae 0x53D4137                                 ; -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0x53d40aa
    L_0x53d4095:; {
        std::uintptr_t buffer_begin_minus_8 = reinterpret_cast<std::uintptr_t>(self->buffer_begin) - 8;
        std::uintptr_t header_value = *reinterpret_cast<std::uintptr_t*>(buffer_begin_minus_8);
        std::uintptr_t adjusted = buffer_begin_minus_8 - header_value;
        if (adjusted >= 0x20) goto L_0x53d4137;
        diff += 0x27;
        call_rcx = header_value;
    }

    // 0x53d40aa..0x53d40b1: basic block 5
    // 0x53d40aa  add rdx,0x27
    // 0x53d40ae  mov rcx,rax                                   ; -> if fallthrough goto L_0x53d40b1
    L_0x53d40aa:;
    L_0x53d40b1:;
    // 0x53d40b1  call 0xE935700                                ; -> sub_e935700 ; rcx=header_value, rdx=diff
    sub_e935700(call_rcx, diff);

    // 0x53d40b6..0x53d4118: basic block 7
    // 0x53d40b6  mov [rsi+0x18],rbx                            ; W a0+0x18
    // 0x53d40ba  mov rax,rbx
    // 0x53d40bd  sub rax,0xFFFFFFFFFFFFFF80                    ; rax = second_node + 0x80
    // 0x53d40c1  mov [rsi+0x20],rax                            ; W a0+0x20
    // 0x53d40c5  mov [rsi+0x28],rax                            ; W a0+0x28
    // 0x53d40c9  mov [rbx],rdi
    // 0x53d40cc  mov [rbx+8],rdi
    // 0x53d40d0  mov [rbx+0x10],rdi
    // 0x53d40d4  mov [rbx+0x18],rdi
    // 0x53d40d8  mov [rbx+0x20],rdi
    // 0x53d40dc  mov [rbx+0x28],rdi
    // 0x53d40e0  mov [rbx+0x30],rdi
    // 0x53d40e4  mov [rbx+0x38],rdi
    // 0x53d40e8  mov [rbx+0x40],rdi
    // 0x53d40ec  mov [rbx+0x48],rdi
    // 0x53d40f0  mov [rbx+0x50],rdi
    // 0x53d40f4  mov [rbx+0x58],rdi
    // 0x53d40f8  mov [rbx+0x60],rdi
    // 0x53d40fc  mov [rbx+0x68],rdi
    // 0x53d4100  mov [rbx+0x70],rdi
    // 0x53d4104  mov [rbx+0x78],rdi
    // 0x53d4108  mov rax,rsi
    // 0x53d410b  movaps xmm6,[rbp-0x10]
    // 0x53d410f  add rsp,0x58
    // 0x53d4113  pop rbx
    // 0x53d4114  pop rdi
    // 0x53d4115  pop rsi
    // 0x53d4116  pop rbp
    // 0x53d4117  ret                                           ; -> (fall-through / ret / end)
    L_0x53d40b6:;
    self->buffer_begin = second_node;
    node_plus_80 = reinterpret_cast<std::uintptr_t>(second_node) + 0x80;
    self->buffer_end = reinterpret_cast<void*>(node_plus_80);
    self->capacity = node_plus_80;

    // Initialize all 16 pointer fields in the node to point to first node (rdi)
    second_node->self_ptr = node;
    second_node->list_next = node;
    second_node->list_prev = node;
    second_node->field_18 = node;
    second_node->field_20 = node;
    second_node->field_28 = node;
    second_node->field_30 = node;
    second_node->field_38 = node;
    second_node->field_40 = node;
    second_node->field_48 = node;
    second_node->field_50 = node;
    second_node->field_58 = node;
    second_node->field_60 = node;
    second_node->field_68 = node;
    second_node->field_70 = node;
    second_node->field_78 = node;

    return self;

    // 0x53d4118..0x53d4127: basic block 8
    // 0x53d4118  mov ecx,0x190
    // 0x53d411d  call 0x9BC830                                 ; -> sub_9bc830
    // 0x53d4122  jmp 0x53D401C                                 ; -> if jmp goto L_0x53d401c
    L_0x53d4118:;
    node = reinterpret_cast<sub_53d3fd0_node*>(sub_9bc830(0x190));
    goto L_0x53d401c;

    // 0x53d4127..0x53d4137: basic block 9
    // 0x53d4127  mov ecx,0x80
    // 0x53d412c  call 0x9BC830                                 ; -> sub_9bc830
    // 0x53d4131  nop
    // 0x53d4132  jmp 0x53D407F                                 ; -> if jmp goto L_0x53d407f
    L_0x53d4127:;
    second_node = reinterpret_cast<sub_53d3fd0_node*>(sub_9bc830(0x80));
    goto L_0x53d407f;

    // 0x53d4137..0x53d4151: basic block 10
    // 0x53d4137  mov qword ptr [rsp+0x20],0
    // 0x53d4140  xor ecx,ecx
    // 0x53d4142  xor edx,edx
    // 0x53d4144  xor r8d,r8d
    // 0x53d4147  xor r9d,r9d
    // 0x53d414a  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    // 0x53d4150  int3                                          ; -> (fall-through / ret / end)
    L_0x53d4137:;
    using ErrorFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    native::gameData<ErrorFn>(0xF9A8C78)(0, 0, 0, 0);
    return self;
}

} // namespace native::helpers
