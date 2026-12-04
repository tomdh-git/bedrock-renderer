// LIFT 0x66a6830 size 0x2097 1.26.62.01 Shadow volume builder
// CHUNK 0x66a7cc8..0x66a861f

#include "sub_66a6830_body.h"
#include "client/features/render/native/Lift.h"

#include <cstring>
#include <immintrin.h>
#include <intrin.h>

static inline uint64_t call_guarded(uint64_t fn_ptr, uint64_t arg1, uint64_t arg2, uint8_t arg3) {
    return reinterpret_cast<uint64_t(*)(uint64_t, uint64_t, uint8_t)>(fn_ptr)(arg1, arg2, arg3);
}

// Verbatim call quotes for liftcheck --range 0x66a7cc8 0x66a861f
#if 0
0x66a7d60  call 0x5ABA5C0
0x66a7dd9  call 0x675F3B0
0x66a7e4c  call 0x1EF6F90
0x66a7eaf  call 0x675FB30
0x66a7f38  call 0xE869FF0
0x66a7f75  call 0x6760710
0x66a7ff5  call 0x6760E60
0x66a80a2  call 0x1770A70
0x66a819c  call 0x6760A80
0x66a82d7  call 0x9BC830
0x66a8300  call 0xEEC6DE0
0x66a8327  call 0xEEC6DE0
0x66a8367  call 0xE935700
0x66a83fa  call 0xEEC6EC0
0x66a8416  call 0x5ABA6D0
0x66a843f  call 0x66A9C10
0x66a8468  call qword ptr [0xF99FFA0]
0x66a847e  call qword ptr [0xF99FFA0]
0x66a84c7  call qword ptr [0xF99FFA0]
0x66a84dd  call qword ptr [0xF99FFA0]
0x66a8532  call 0x1751590
0x66a8572  call 0xE935700
0x66a8592  call qword ptr [0xF99FFA0]
0x66a85a8  call qword ptr [0xF99FFA0]
0x66a85c9  call qword ptr [0xF99FFA0]
0x66a85df  call qword ptr [0xF99FFA0]
#endif

namespace native {

void sub_66a6830_body_chunk(Sub66a6830BodyChunkState* state) {
    auto& frame = *state->frame;
    uint64_t rbp = state->rbp;
    uint64_t rsp = state->rsp;
    uint64_t rbx = state->rbx;
    uint64_t rsi = state->rsi;
    uint64_t rdi = state->rdi;
    uint64_t r12 = state->r12;
    uint64_t r13 = state->r13;
    uint64_t r14 = state->r14;
    uint64_t r15 = state->r15;
    uint64_t rax = state->rax;
    uint64_t r9 = state->r9;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t r10 = 0;

    // 0x66a7cc8..0x66a7cee: Variant switch (jump table at 0xF2BF838, index from [rbp+0x538])
    // Guard at 0x66a7cbb/0x66a7cc6 (ja 0x66A7D3B) handled before chunk entry
    switch (frame.variant_byte) {
        case 0: goto L_66a7d35;
        case 1: goto L_66a7ce0;
        case 2: goto L_66a7cf0;
        case 3: goto L_66a7cff;
    }

L_66a7ce0:
    // 0x66a7ce0  mov rcx,[rbp+0x528]
    // 0x66a7ce7  mov [rbp+0x4D0],rcx
    // 0x66a7cee  jmp short 0x66A7D35
    *reinterpret_cast<uint64_t*>(&frame.shadow_record[0x0]) = *reinterpret_cast<uint64_t*>(&frame.shadow_record[0x0]);
    goto L_66a7d35;

L_66a7cf0:
    // 0x66a7cf0  lea rdx,[rbp+0x528]
    // 0x66a7cf7  movups xmm0,[rdx]
    // 0x66a7cfa  movups [rcx],xmm0
    // 0x66a7cfd  jmp short 0x66A7D35
    std::memcpy(&frame.shadow_record[0x0], &frame.shadow_record[0x0], 16);
    goto L_66a7d35;

L_66a7cff:
    // 0x66a7cff  xorps xmm0,xmm0
    // 0x66a7d02  movups [rcx],xmm0
    // 0x66a7d05  mov rcx,[rbp+0x530]
    // 0x66a7d0c  test rcx,rcx
    // 0x66a7d0f  je short 0x66A7D1E
    // 0x66a7d11  lock inc dword ptr [rcx+8]
    // 0x66a7d15  mov rcx,[rbp+0x530]
    // 0x66a7d1c  jmp short 0x66A7D20
    std::memset(&frame.shadow_record[0x0], 0, 16);
    rcx = *reinterpret_cast<uint64_t*>(&frame.shadow_record[0x8]);
    if (rcx != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    }
    goto L_66a7d20;

L_66a7d1e:
    // 0x66a7d1e  xor ecx,ecx
    rcx = 0;

L_66a7d20:
    // 0x66a7d20  mov rdx,[rbp+0x528]
    // 0x66a7d27  mov [rbp+0x4D0],rdx
    // 0x66a7d2e  mov [rbp+0x4D8],rcx
    *reinterpret_cast<uint64_t*>(&frame.shadow_record[0x0]) = *reinterpret_cast<uint64_t*>(&frame.shadow_record[0x0]);
    *reinterpret_cast<uint64_t*>(&frame.shadow_record[0x8]) = rcx;

L_66a7d35:
    // 0x66a7d35  mov [rbp+0x4E0],al
    // 0x66a7d3b  mov rax,[rbp+0x550]
    // 0x66a7d42  mov [rbp+0x4F8],rax
    // 0x66a7d49  movaps xmm0,[rbp+0x540]
    // 0x66a7d50  movups [rbp+0x4E8],xmm0
    frame.shadow_record[0x10] = static_cast<uint8_t>(rax);
    *reinterpret_cast<uint64_t*>(&frame.shadow_record[0x18]) = *reinterpret_cast<uint64_t*>(&frame.sub_record_0x38[0x10]);
    std::memcpy(&frame.shadow_record[0x28], &frame.sub_record_0x38[0x0], 16);

    // 0x66a7d57  mov ecx,0x9D0
    // 0x66a7d5c  add rcx,[r9+0x10]
    // 0x66a7d60  call 0x5ABA5C0
    rcx = 0x9D0;
    rcx += *reinterpret_cast<uint64_t*>(r9 + 0x10);
    rsi = reinterpret_cast<uint64_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));

    // 0x66a7d69  lea rdx,[rbp+0x4A8]
    // 0x66a7d70  xorps xmm0,xmm0
    // 0x66a7d73  movaps [rbp+0x330],xmm0
    // ... zeroing [rbp+0x280..0x340]
    // 0x66a7dc7  mov qword ptr [rbp+0x340],0
    std::memset(&frame.output_record_fields[0x0], 0, 0x100); // zero [rbp+0x280..0x380]
    *reinterpret_cast<uint64_t*>(&frame.output_record_fields[0xA0]) = 0;

    // 0x66a7dd2  lea rcx,[rax+0x780]
    // 0x66a7dd9  call 0x675F3B0
    rcx = rsi + 0x780;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(&frame.shadow_record[0x0]));

    // 0x66a7ddf  mov eax,[rsi+0x788]
    // 0x66a7de5  sub eax,[rsi+0x780]
    // 0x66a7deb  shr eax,3
    // 0x66a7dee  imul eax,0xFFFF8BA3
    // 0x66a7df4  dec eax
    // 0x66a7df6  mov [rbp+0x2A8],ax
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x788);
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x780);
    rax >>= 3;
    rax *= 0xFFFF8BA3;
    rax--;
    *reinterpret_cast<uint16_t*>(&frame.output_record_fields[0x28]) = static_cast<uint16_t>(rax);

    // 0x66a7dfd  mov rcx,[0x1233E1B0]
    // 0x66a7e04  mov rax,[rcx]
    // 0x66a7e07  mov rax,[rax+0x10]
    // 0x66a7e0b  mov dl,0x4A
    // 0x66a7e0d  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a7e13  nop
    // 0x66a7e14  mov [rbp+0x580],al
    frame.a1_flag = static_cast<uint8_t>(rax);

    // 0x66a7e1a  mov rdx,[rsi+0x8A8]
    // 0x66a7e21  cmp rdx,[rsi+0x8B0]
    // 0x66a7e28  je short 0x66A7E3E
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x8A8);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x8B0)) {
        goto L_66a7e3e;
    }

    // 0x66a7e2a  movzx eax,word ptr [rbp+0x4A0]
    // 0x66a7e31  mov [rdx],ax
    // 0x66a7e34  add qword ptr [rsi+0x8A8],2
    // 0x66a7e3c  jmp short 0x66A7E52
    rax = *reinterpret_cast<uint16_t*>(&frame.shadow_record[0x58]);
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(rax);
    *reinterpret_cast<uint64_t*>(rsi + 0x8A8) += 2;
    goto L_66a7e52;

L_66a7e3e:
    // 0x66a7e3e  lea r8,[rbp+0x4A0]
    // 0x66a7e45  lea rcx,[rsi+0x8A0]
    // 0x66a7e4c  call 0x1EF6F90
    native::boundary::sub_1ef6f90(reinterpret_cast<void*>(rsi + 0x8A0), reinterpret_cast<void*>(&frame.shadow_record[0x58]), nullptr);

L_66a7e52:
    // 0x66a7e52  mov rcx,[0x1233E1B0]
    // 0x66a7e59  mov rax,[rcx]
    // 0x66a7e5c  mov rax,[rax+0x10]
    // 0x66a7e60  movzx edx,byte ptr [rbp+0x580]
    // 0x66a7e67  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = frame.a1_flag;
    rax = call_guarded(rax, rcx, rdx, 0);

    // 0x66a7e6e  mov eax,[rsi+0x8A8]
    // 0x66a7e74  sub eax,[rsi+0x8A0]
    // 0x66a7e7a  shr eax,1
    // 0x66a7e7c  dec eax
    // 0x66a7e7e  mov [rbp+0x290],ax
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x8A8);
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x8A0);
    rax >>= 1;
    rax--;
    *reinterpret_cast<uint16_t*>(&frame.output_record_fields[0x10]) = static_cast<uint16_t>(rax);

    // 0x66a7e85  mov rcx,[0x1233E1B0]
    // 0x66a7e8c  mov rax,[rcx]
    // 0x66a7e8f  mov rax,[rax+0x10]
    // 0x66a7e93  mov dl,0x4A
    // 0x66a7e95  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a7e9b  mov [rbp+0x580],al
    frame.a1_flag = static_cast<uint8_t>(rax);

    // 0x66a7ea1  lea rdx,[rbp+0x458]
    // 0x66a7ea8  lea rcx,[rsi+0x648]
    // 0x66a7eaf  call 0x675FB30
    sub_675fb30(reinterpret_cast<void*>(rsi + 0x648), reinterpret_cast<void*>(&frame.record_0x88[0]));

    // 0x66a7eb5  mov rcx,[0x1233E1B0]
    // 0x66a7ebc  mov rax,[rcx]
    // 0x66a7ebf  mov rax,[rax+0x10]
    // 0x66a7ec3  movzx edx,byte ptr [rbp+0x580]
    // 0x66a7eca  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = frame.a1_flag;
    rax = call_guarded(rax, rcx, rdx, 0);

    // 0x66a7ed1  mov qword ptr [rbp+0x280],0x2001001
    *reinterpret_cast<uint64_t*>(&frame.output_record_fields[0x0]) = 0x2001001;

    // 0x66a7edc  mov eax,[rsi+0x650]
    // 0x66a7ee2  sub eax,[rsi+0x648]
    // 0x66a7ee8  shr eax,3
    // 0x66a7eeb  imul eax,0xFFFF8E39
    // 0x66a7ef1  dec eax
    // 0x66a7ef3  mov [rbp+0x2C2],ax
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x650);
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x648);
    rax >>= 3;
    rax *= 0xFFFF8E39;
    rax--;
    *reinterpret_cast<uint16_t*>(&frame.output_record_fields[0x42]) = static_cast<uint16_t>(rax);

    // 0x66a7efa  mov rcx,[0x1233E1B0]
    // 0x66a7f01  mov rax,[rcx]
    // 0x66a7f04  mov rax,[rax+0x10]
    // 0x66a7f08  mov dl,0x4A
    // 0x66a7f0a  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a7f10  nop
    // 0x66a7f11  mov [rbp+0x580],al
    frame.a1_flag = static_cast<uint8_t>(rax);

    // 0x66a7f17  mov rbx,[rsi+0x770]
    // 0x66a7f1e  cmp rbx,[rsi+0x778]
    // 0x66a7f25  je short 0x66A7F64
    rbx = *reinterpret_cast<uint64_t*>(rsi + 0x770);
    if (rbx == *reinterpret_cast<uint64_t*>(rsi + 0x778)) {
        goto L_66a7f64;
    }

    // 0x66a7f27  mov rax,[rbp+0x3D0]
    // 0x66a7f2e  mov [rbx],rax
    // 0x66a7f31  lea rcx,[rbx+8]
    // 0x66a7f35  mov rdx,rdi
    // 0x66a7f38  call 0xE869FF0
    *reinterpret_cast<uint64_t*>(rbx) = reinterpret_cast<uint64_t>(frame.record_ptr_2);
    rcx = rbx + 8;
    rdx = rdi;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x66a7f3e  mov rax,[rbp+0x450]
    // 0x66a7f45  mov [rbx+0x80],rax
    // 0x66a7f4c  mov qword ptr [rbp+0x450],0
    *reinterpret_cast<uint64_t*>(rbx + 0x80) = *reinterpret_cast<uint64_t*>(&frame.record_0x88[0x78]);
    *reinterpret_cast<uint64_t*>(&frame.record_0x88[0x78]) = 0;

    // 0x66a7f57  add qword ptr [rsi+0x770],0x88
    // 0x66a7f62  jmp short 0x66A7F7B
    *reinterpret_cast<uint64_t*>(rsi + 0x770) += 0x88;
    goto L_66a7f7b;

L_66a7f64:
    // 0x66a7f64  lea r8,[rbp+0x3D0]
    // 0x66a7f6b  lea rcx,[rsi+0x768]
    // 0x66a7f72  mov rdx,rbx
    // 0x66a7f75  call 0x6760710
    sub_6760710(reinterpret_cast<void*>(rsi + 0x768), reinterpret_cast<void*>(rbx), nullptr);

L_66a7f7b:
    // 0x66a7f7b  mov rcx,[0x1233E1B0]
    // 0x66a7f82  mov rax,[rcx]
    // 0x66a7f85  mov rax,[rax+0x10]
    // 0x66a7f89  movzx edx,byte ptr [rbp+0x580]
    // 0x66a7f90  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = frame.a1_flag;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a7f96  nop
    // 0x66a7f97  mov eax,[rsi+0x770]
    // 0x66a7f9d  sub eax,[rsi+0x768]
    // 0x66a7fa3  shr eax,3
    // 0x66a7fa6  imul eax,0xFFFFF0F1
    // 0x66a7fac  dec eax
    // 0x66a7fae  mov [rbp+0x2AA],ax
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x770);
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x768);
    rax >>= 3;
    rax *= 0xFFFFF0F1;
    rax--;
    *reinterpret_cast<uint16_t*>(&frame.output_record_fields[0x2A]) = static_cast<uint16_t>(rax);

    // 0x66a7fb5  mov rcx,[0x1233E1B0]
    // 0x66a7fbc  mov rax,[rcx]
    // 0x66a7fbf  mov rax,[rax+0x10]
    // 0x66a7fc3  mov dl,0x4A
    // 0x66a7fc5  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a7fcb  nop
    // 0x66a7fcc  mov [rbp+0x580],al
    frame.a1_flag = static_cast<uint8_t>(rax);

    // 0x66a7fd2  mov rdx,[rsi+0x830]
    // 0x66a7fd9  cmp rdx,[rsi+0x838]
    // 0x66a7fe0  je short 0x66A7FEE
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x830);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x838)) {
        goto L_66a7fee;
    }

    // 0x66a7fe2  inc rdx
    // 0x66a7fe5  mov [rsi+0x830],rdx
    // 0x66a7fec  jmp short 0x66A7FFB
    rdx++;
    *reinterpret_cast<uint64_t*>(rsi + 0x830) = rdx;
    goto L_66a7ffb;

L_66a7fee:
    // 0x66a7fee  lea rcx,[rsi+0x828]
    // 0x66a7ff5  call 0x6760E60
    sub_6760e60(reinterpret_cast<void*>(rsi + 0x828));

L_66a7ffb:
    // 0x66a7ffb  mov rcx,[0x1233E1B0]
    // 0x66a8002  mov rax,[rcx]
    // 0x66a8005  mov rax,[rax+0x10]
    // 0x66a8009  movzx edx,byte ptr [rbp+0x580]
    // 0x66a8010  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = frame.a1_flag;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a8016  nop
    // 0x66a8017  mov qword ptr [rbp+0x280],0x2003021
    *reinterpret_cast<uint64_t*>(&frame.output_record_fields[0x0]) = 0x2003021;

    // 0x66a8022  mov eax,[rsi+0x828]
    // 0x66a8028  not eax
    // 0x66a802a  add eax,[rsi+0x830]
    // 0x66a8030  mov [rbp+0x29A],ax
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x828);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(rsi + 0x830);
    *reinterpret_cast<uint16_t*>(&frame.output_record_fields[0x3A]) = static_cast<uint16_t>(rax);

    // 0x66a8037  mov rcx,[0x1233E1B0]
    // 0x66a803e  mov rax,[rcx]
    // 0x66a8041  mov rax,[rax+0x10]
    // 0x66a8045  mov dl,0x4A
    // 0x66a8047  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a804d  nop
    // 0x66a804e  mov [rbp+0x580],al
    frame.a1_flag = static_cast<uint8_t>(rax);

    // 0x66a8054  mov rdx,[rsi+0x680]
    // 0x66a805b  cmp rdx,[rsi+0x688]
    // 0x66a8062  je short 0x66A8094
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x680);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x688)) {
        goto L_66a8094;
    }

    // 0x66a8064  movss xmm0,[rbp+0x3BC]
    // 0x66a806c  movss [rdx],xmm0
    // 0x66a8070  movss xmm0,[rbp+0x3C0]
    // 0x66a8078  movss [rdx+4],xmm0
    // 0x66a807d  movss xmm0,[rbp+0x3C4]
    // 0x66a8085  movss [rdx+8],xmm0
    // 0x66a808a  add qword ptr [rsi+0x680],0xC
    // 0x66a8092  jmp short 0x66A80A8
    *reinterpret_cast<float*>(rdx) = *reinterpret_cast<float*>(&frame.output_record_fields[0x7C]);
    *reinterpret_cast<float*>(rdx + 4) = *reinterpret_cast<float*>(&frame.output_record_fields[0x80]);
    *reinterpret_cast<float*>(rdx + 8) = *reinterpret_cast<float*>(&frame.output_record_fields[0x84]);
    *reinterpret_cast<uint64_t*>(rsi + 0x680) += 0xC;
    goto L_66a80a8;

L_66a8094:
    // 0x66a8094  lea r8,[rbp+0x3BC]
    // 0x66a809b  lea rcx,[rsi+0x678]
    // 0x66a80a2  call 0x1770A70
    native::boundary::sub_1770a70(reinterpret_cast<void*>(rsi + 0x678), reinterpret_cast<void*>(&frame.output_record_fields[0x7C]), nullptr);

L_66a80a8:
    // 0x66a80a8  mov rcx,[0x1233E1B0]
    // 0x66a80af  mov rax,[rcx]
    // 0x66a80b2  mov rax,[rax+0x10]
    // 0x66a80b6  movzx edx,byte ptr [rbp+0x580]
    // 0x66a80bd  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = frame.a1_flag;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a80c3  nop
    // 0x66a80c4  mov eax,[rsi+0x680]
    // 0x66a80ca  sub eax,[rsi+0x678]
    // 0x66a80d0  shr eax,2
    // 0x66a80d3  imul eax,0xFFFFAAAB
    // 0x66a80d9  dec eax
    // 0x66a80db  mov [rbp+0x2BE],ax
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x680);
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x678);
    rax >>= 2;
    rax *= 0xFFFFAAAB;
    rax--;
    *reinterpret_cast<uint16_t*>(&frame.output_record_fields[0x5E]) = static_cast<uint16_t>(rax);

    // 0x66a80e2  mov rcx,[0x1233E1B0]
    // 0x66a80e9  mov rax,[rcx]
    // 0x66a80ec  mov rax,[rax+0x10]
    // 0x66a80f0  mov dl,0x4A
    // 0x66a80f2  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a80f8  nop
    // 0x66a80f9  mov [rbp+0x580],al
    frame.a1_flag = static_cast<uint8_t>(rax);

    // 0x66a80ff  mov rdx,[rsi+0x758]
    // 0x66a8106  cmp rdx,[rsi+0x760]
    // 0x66a810d  je short 0x66A818B
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x758);
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + 0x760)) {
        goto L_66a818b;
    }

    // 0x66a810f  lea rcx,[rbp+0x364]
    // 0x66a8116  mov eax,[rcx+0x10]
    // 0x66a8119  mov [rdx+0x10],eax
    // 0x66a811c  movups xmm0,[rcx]
    // 0x66a811f  movups [rdx],xmm0
    // 0x66a8122  movzx eax,byte ptr [rbp+0x378]
    // 0x66a8129  mov [rdx+0x14],al
    // 0x66a8134  movss xmm0,[rbp+0x37C]
    // 0x66a8141  movss [rdx+0x18],xmm0
    // 0x66a8146  movss xmm0,[rbp+0x380]
    // 0x66a8153  movss [rdx+0x20],xmm0
    // 0x66a815b  movss xmm0,[rbp+0x384]
    // 0x66a8160  movss [rdx+0x24],xmm0
    // 0x66a8167  movups xmm0,[rbp+0x38C]
    // 0x66a816e  movups xmm1,[rbp+0x39C]
    // 0x66a8175  movups xmm2,[rbp+0x3AB]
    // 0x66a8179  movups [rdx+0x28],xmm0
    // 0x66a817d  movups [rdx+0x38],xmm1
    // 0x66a8181  movups [rdx+0x47],xmm2
    // 0x66a8189  add qword ptr [rsi+0x758],0x58
    // 0x66a8189  jmp short 0x66A81A2
    rcx = reinterpret_cast<uint64_t>(&frame.output_record_fields[0x4]);
    rax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = rax;
    std::memcpy(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rcx), 16);
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = frame.output_record_fields[0x78];
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(&frame.output_record_fields[0x7C]);
    *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(&frame.output_record_fields[0x80]);
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(&frame.output_record_fields[0x84]);
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(&frame.output_record_fields[0x88]);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x28), &frame.output_record_fields[0x8C], 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x38), &frame.output_record_fields[0x9C], 16);
    std::memcpy(reinterpret_cast<void*>(rdx + 0x47), &frame.output_record_fields[0xAB], 16);
    *reinterpret_cast<uint64_t*>(rsi + 0x758) += 0x58;
    goto L_66a81a2;

L_66a818b:
    // 0x66a818b  mov rcx,rsi
    // 0x66a818e  add rcx,0x750
    // 0x66a8195  lea r8,[rbp+0x364]
    // 0x66a819c  call 0x6760A80
    rcx = rsi + 0x750;
    r8 = reinterpret_cast<uint64_t>(&frame.output_record_fields[0x4]);
    sub_6760a80(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(r8));

L_66a81a2:
    // 0x66a81a2  mov rcx,[0x1233E1B0]
    // 0x66a81a9  mov rax,[rcx]
    // 0x66a81ac  mov rax,[rax+0x10]
    // 0x66a81b0  movzx edx,byte ptr [rbp+0x580]
    // 0x66a81b7  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = frame.a1_flag;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a81bd  nop
    // 0x66a81be  mov qword ptr [rbp+0x280],0x2807021
    *reinterpret_cast<uint64_t*>(&frame.output_record_fields[0x0]) = 0x2807021;

    // 0x66a81c9  mov eax,[rsi+0x758]
    // 0x66a81cf  sub eax,[rsi+0x750]
    // 0x66a81d5  shr eax,3
    // 0x66a81d8  imul eax,0xFFFF8BA3
    // 0x66a81de  dec eax
    // 0x66a81e0  mov [rbp+0x2AC],ax
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x758);
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x750);
    rax >>= 3;
    rax *= 0xFFFF8BA3;
    rax--;
    *reinterpret_cast<uint16_t*>(&frame.output_record_fields[0x4C]) = static_cast<uint16_t>(rax);

    // 0x66a81e7  mov rcx,[0x1233E1B0]
    // 0x66a81ee  mov rax,[rcx]
    // 0x66a81f1  mov rax,[rax+0x10]
    // 0x66a81f5  mov dl,0x4A
    // 0x66a81f7  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a81fd  nop
    // 0x66a81fe  mov edx,eax
    // 0x66a8200  mov rbx,[rsi+0x1E8]
    // 0x66a8207  cmp rbx,[rsi+0x1F0]
    // 0x66a820e  je short 0x66A821F
    rdx = static_cast<uint32_t>(rax);
    rbx = *reinterpret_cast<uint64_t*>(rsi + 0x1E8);
    if (rbx == *reinterpret_cast<uint64_t*>(rsi + 0x1F0)) {
        goto L_66a821f;
    }

    // 0x66a8210  inc rbx
    // 0x66a8213  mov [rsi+0x1E8],rbx
    // 0x66a821a  jmp 0x66A838E
    rbx++;
    *reinterpret_cast<uint64_t*>(rsi + 0x1E8) = rbx;
    goto L_66a838e;

L_66a821f:
    // 0x66a821f  mov r13,rbx
    // 0x66a8222  sub r13,[rsi+0x1E0]
    // 0x66a8229  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x66a8233  cmp r13,rax
    // 0x66a8236  mov [rbp+0x580],dl
    // 0x66a823c  je 0x66A8818
    r13 = rbx - *reinterpret_cast<uint64_t*>(rsi + 0x1E0);
    rax = 0x7FFFFFFFFFFFFFFF;
    if (r13 == rax) {
        frame.a1_flag = static_cast<uint8_t>(rdx);
        return;
    }

    // 0x66a8242  lea r12,[r13+1]
    // 0x66a8246  mov rdi,r13
    // 0x66a8249  shr rdi,1
    // 0x66a824c  mov rcx,rdi
    // 0x66a824f  xor rcx,rax
    // 0x66a8252  add rdi,r13
    // 0x66a8255  cmp rdi,r12
    // 0x66a8258  cmovbe rdi,r12
    // 0x66a825c  cmp r13,rcx
    // 0x66a825f  cmova rdi,rax
    // 0x66a8263  test rdi,rdi
    // 0x66a8266  je short 0x66A82DD
    r12 = r13 + 1;
    rdi = r13 >> 1;
    rcx = rdi;
    rcx ^= rax;
    rdi += r13;
    if (rdi <= r12) rdi = r12;
    if (r13 > rcx) rdi = rax;
    if (rdi == 0) {
        goto L_66a82dd;
    }

    // 0x66a8268  cmp rdi,0x1000
    // 0x66a826f  jb short 0x66A82B4
    // 0x66a8271  cmp rdi,0xFFFFFFFFFFFFFFD9
    // 0x66a8275  jae 0x66A88C0
    if (rdi < 0x1000) {
        goto L_66a82b4;
    }
    if (rdi >= 0xFFFFFFFFFFFFFFD9) {
        return;
    }

    // 0x66a827b  lea r15,[rdi+0x27]
    // 0x66a827f  mov rcx,[0x1233E1A8]
    // 0x66a8286  mov rax,[rcx]
    // 0x66a8289  mov rax,[rax+8]
    // 0x66a828d  mov rdx,r15
    // 0x66a8290  call qword ptr [0xF99FFA0]
    // 0x66a8296  nop
    // 0x66a8297  mov r14,rax
    // 0x66a829a  test rax,rax
    // 0x66a829d  je 0x66A861F
    r15 = rdi + 0x27;
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rdx = r15;
    r14 = rax = call_guarded(rax, rcx, rdx, 0);
    if (r14 == 0) {
        return;
    }

    // 0x66a82a3  mov rax,r14
    // 0x66a82a6  add r14,0x27
    // 0x66a82aa  and r14,0xFFFFFFFFFFFFFFE0
    // 0x66a82ae  mov [r14-8],rax
    // 0x66a82b2  jmp short 0x66A82E0
    rax = r14;
    r14 = (r14 + 0x27) & ~0x1FULL;
    *reinterpret_cast<uint64_t*>(r14 - 8) = rax;
    goto L_66a82e0;

L_66a82b4:
    // 0x66a82b4  mov rcx,[0x1233E1A8]
    // 0x66a82bb  mov rax,[rcx]
    // 0x66a82be  mov rax,[rax+8]
    // 0x66a82c2  mov rdx,rdi
    // 0x66a82c5  call qword ptr [0xF99FFA0]
    // 0x66a82cb  nop
    // 0x66a82cc  mov r14,rax
    // 0x66a82cf  test rax,rax
    // 0x66a82d2  jne short 0x66A82E0
    rcx = native::gameData<uint64_t>(0x1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rdx = rdi;
    r14 = rax = call_guarded(rax, rcx, rdx, 0);
    if (r14 != 0) {
        goto L_66a82e0;
    }

    // 0x66a82d4  mov rcx,rdi
    // 0x66a82d7  call 0x9BC830
    // 0x66a82dc  nop
    rcx = rdi;
    native::boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    // fall through

L_66a82dd:
    // 0x66a82dd  xor r14d,r14d
    r14 = 0;

L_66a82e0:
    // 0x66a82e0  cmp rbx,[rsi+0x1E8]
    // 0x66a82e7  je short 0x66A8317
    if (rbx == *reinterpret_cast<uint64_t*>(rsi + 0x1E8)) {
        goto L_66a8317;
    }

    // 0x66a82e9  lea r15,[r14+r13]
    // 0x66a82ed  inc r15
    // 0x66a82f0  mov rdx,[rsi+0x1E0]
    // 0x66a82f7  mov r8,rbx
    // 0x66a82fa  sub r8,rdx
    // 0x66a82fd  mov rcx,r14
    // 0x66a8300  call 0xEEC6DE0
    // 0x66a8305  mov r8,[rsi+0x1E8]
    // 0x66a830c  sub r8,rbx
    // 0x66a830f  mov rcx,r15
    // 0x66a8312  mov rdx,rbx
    // 0x66a8315  jmp short 0x66A8327
    r15 = r14 + r13;
    r15++;
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x1E0);
    r8 = rbx - rdx;
    rcx = r14;
    native::boundary::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    r8 = *reinterpret_cast<uint64_t*>(rsi + 0x1E8) - rbx;
    rcx = r15;
    rdx = rbx;
    goto L_66a8327;

L_66a8317:
    // 0x66a8317  mov rdx,[rsi+0x1E0]
    // 0x66a831e  sub rbx,rdx
    // 0x66a8321  mov rcx,r14
    // 0x66a8324  mov r8,rbx
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x1E0);
    rbx -= rdx;
    rcx = r14;
    r8 = rbx;

L_66a8327:
    // 0x66a8327  call 0xEEC6DE0
    native::boundary::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x66a832c  mov rcx,[rsi+0x1E0]
    // 0x66a8333  test rcx,rcx
    // 0x66a8336  je short 0x66A836C
    rcx = *reinterpret_cast<uint64_t*>(rsi + 0x1E0);
    if (rcx == 0) {
        goto L_66a836c;
    }

    // 0x66a8338  mov rdx,[rsi+0x1F0]
    // 0x66a833f  sub rdx,rcx
    // 0x66a8342  cmp rdx,0x1000
    // 0x66a8349  jb short 0x66A8367
    // 0x66a834b  mov rax,[rcx-8]
    // 0x66a834f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66a8353  sub rcx,rax
    // 0x66a8356  cmp rcx,0x20
    // 0x66a835a  jae 0x66A87F8
    // 0x66a8360  add rdx,0x27
    // 0x66a8364  mov rcx,rax
    rdx = *reinterpret_cast<uint64_t*>(rsi + 0x1F0) - rcx;
    if (rdx < 0x1000) {
        goto L_66a8367;
    }
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) {
        return;
    }
    rdx += 0x27;
    rcx = rax;

L_66a8367:
    // 0x66a8367  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_66a836c:
    // 0x66a836c  mov [rsi+0x1E0],r14
    // 0x66a8373  add r12,r14
    // 0x66a8376  mov [rsi+0x1E8],r12
    // 0x66a837d  add rdi,r14
    // 0x66a8380  mov [rsi+0x1F0],rdi
    // 0x66a8387  movzx edx,byte ptr [rbp+0x580]
    *reinterpret_cast<uint64_t*>(rsi + 0x1E0) = r14;
    r12 += r14;
    *reinterpret_cast<uint64_t*>(rsi + 0x1E8) = r12;
    rdi += r14;
    *reinterpret_cast<uint64_t*>(rsi + 0x1F0) = rdi;
    rdx = frame.a1_flag;

L_66a838e:
    // 0x66a838e  mov rcx,[0x1233E1B0]
    // 0x66a8395  mov rax,[rcx]
    // 0x66a8398  mov rax,[rax+0x10]
    // 0x66a839c  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a83a2  nop
    // 0x66a83a3  mov qword ptr [rbp+0x288],0x100
    *reinterpret_cast<uint64_t*>(&frame.output_record_fields[0x8]) = 0x100;

    // 0x66a83ae  mov eax,[rsi+0x1E0]
    // 0x66a83b4  not eax
    // 0x66a83b6  add eax,[rsi+0x1E8]
    // 0x66a83bc  mov [rbp+0x320],ax
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x1E0);
    rax = ~rax;
    rax += *reinterpret_cast<uint32_t*>(rsi + 0x1E8);
    *reinterpret_cast<uint16_t*>(&frame.output_record_fields[0xA0]) = static_cast<uint16_t>(rax);

    // 0x66a83c3  mov rcx,[0x1233E1B0]
    // 0x66a83ca  mov rax,[rcx]
    // 0x66a83cd  mov rax,[rax+0x10]
    // 0x66a83d1  mov dl,0x4A
    // 0x66a83d3  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = 0x4A;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a83d9  nop
    // 0x66a83da  mov [rbp+0x580],al
    frame.a1_flag = static_cast<uint8_t>(rax);

    // 0x66a83e0  mov rax,[rsi+8]
    // 0x66a83e4  cmp rax,[rsi+0x10]
    // 0x66a83e8  je short 0x66A8409
    rax = *reinterpret_cast<uint64_t*>(rsi + 8);
    if (rax == *reinterpret_cast<uint64_t*>(rsi + 0x10)) {
        goto L_66a8409;
    }

    // 0x66a83ea  lea rdx,[rbp+0x280]
    // 0x66a83f1  mov r8d,0xC8
    // 0x66a83f7  mov rcx,rax
    // 0x66a83fa  call 0xEEC6EC0
    // 0x66a83ff  add qword ptr [rsi+8],0xC8
    // 0x66a8407  jmp short 0x66A841C
    native::boundary::sub_eec6ec0(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&frame.output_record_fields[0x0]), reinterpret_cast<void*>(0xC8));
    *reinterpret_cast<uint64_t*>(rsi + 8) += 0xC8;
    goto L_66a841c;

L_66a8409:
    // 0x66a8409  lea r8,[rbp+0x280]
    // 0x66a8410  mov rcx,rsi
    // 0x66a8413  mov rdx,rax
    // 0x66a8416  call 0x5ABA6D0
    native::boundary::sub_5aba6d0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(&frame.output_record_fields[0x0]));

L_66a841c:
    // 0x66a841c  mov rcx,[0x1233E1B0]
    // 0x66a8423  mov rax,[rcx]
    // 0x66a8426  mov rax,[rax+0x10]
    // 0x66a842a  movzx edx,byte ptr [rbp+0x580]
    // 0x66a8431  call qword ptr [0xF99FFA0]
    rcx = native::gameData<uint64_t>(0x1233E1B0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = frame.a1_flag;
    rax = call_guarded(rax, rcx, rdx, 0);
    // 0x66a8437  nop
    // 0x66a8438  lea rcx,[rbp+0x360]
    // 0x66a843f  call 0x66A9C10
    sub_66a9c10(reinterpret_cast<void*>(&frame.string_data_ptr));

    // 0x66a8444  cmp byte ptr [rbp+0x538],3
    // 0x66a844b  jne short 0x66A8484
    if (frame.variant_byte != 3) {
        goto L_66a8484;
    }

    // 0x66a844d  mov rsi,[rbp+0x530]
    // 0x66a8454  test rsi,rsi
    // 0x66a8457  je short 0x66A8484
    rsi = *reinterpret_cast<uint64_t*>(&frame.shadow_record[0x8]);
    if (rsi == 0) {
        goto L_66a8484;
    }

    // 0x66a8459  lock dec dword ptr [rsi+8]
    // 0x66a845d  jne short 0x66A8484
    // 0x66a845f  mov rax,[rsi]
    // 0x66a8462  mov rax,[rax]
    // 0x66a8465  mov rcx,rsi
    // 0x66a8468  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) {
        goto L_66a8484;
    }
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax);
    call_guarded(rax, rsi, 0, 0);

    // 0x66a846e  lock dec dword ptr [rsi+0xC]
    // 0x66a8472  jne short 0x66A8484
    // 0x66a8474  mov rax,[rsi]
    // 0x66a8477  mov rax,[rax+8]
    // 0x66a847b  mov rcx,rsi
    // 0x66a847e  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) {
        goto L_66a8484;
    }
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    call_guarded(rax, rsi, 0, 0);

L_66a8484:
    // 0x66a8484  mov rdi,[rbp+0x508]
    // 0x66a848b  test rdi,rdi
    // 0x66a848e  je short 0x66A84E5
    rdi = reinterpret_cast<uint64_t>(frame.vector_begin);
    if (rdi == 0) {
        goto L_66a84e5;
    }

    // 0x66a8490  mov rbx,[rbp+0x510]
    // 0x66a8497  jmp short 0x66A84A4
    rbx = reinterpret_cast<uint64_t>(frame.vector_end);

L_66a84a0:
    // 0x66a84a0  add rdi,0x28
    rdi += 0x28;

L_66a84a4:
    // 0x66a84a4  cmp rdi,rbx
    // 0x66a84a7  je short 0x66A84E5
    // 0x66a84a9  cmp byte ptr [rdi+0x18],2
    // 0x66a84ad  jne short 0x66A84A0
    // 0x66a84af  mov rsi,[rdi+8]
    // 0x66a84b3  test rsi,rsi
    // 0x66a84b6  je short 0x66A84A0
    // 0x66a84b8  lock dec dword ptr [rsi+8]
    // 0x66a84bc  jne short 0x66A84A0
    // 0x66a84be  mov rax,[rsi]
    // 0x66a84c1  mov rax,[rax]
    // 0x66a84c4  mov rcx,rsi
    // 0x66a84c7  call qword ptr [0xF99FFA0]
    // 0x66a84cd  lock dec dword ptr [rsi+0xC]
    // 0x66a84d1  jne short 0x66A84A0
    // 0x66a84d3  mov rax,[rsi]
    // 0x66a84d6  mov rax,[rax+8]
    // 0x66a84da  mov rcx,rsi
    // 0x66a84dd  call qword ptr [0xF99FFA0]
    // 0x66a84e3  jmp short 0x66A84A0
    while (rdi != rbx) {
        if (*reinterpret_cast<uint8_t*>(rdi + 0x18) == 2) {
            rsi = *reinterpret_cast<uint64_t*>(rdi + 8);
            if (rsi != 0) {
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                    rax = *reinterpret_cast<uint64_t*>(rsi);
                    rax = *reinterpret_cast<uint64_t*>(rax);
                    call_guarded(rax, rsi, 0, 0);
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                        rax = *reinterpret_cast<uint64_t*>(rsi);
                        rax = *reinterpret_cast<uint64_t*>(rax + 8);
                        call_guarded(rax, rsi, 0, 0);
                    }
                }
            }
        }
        rdi += 0x28;
    }

L_66a84e5:
    // 0x66a84e5  cmp byte ptr [rbp+0x240],1
    // 0x66a84ec  jne short 0x66A852E
    if (frame.output_record_fields[0x40] != 1) {
        goto L_66a852e;
    }

    // 0x66a84ee  mov rcx,[rbp+0x200]
    // 0x66a84f5  test rcx,rcx
    // 0x66a84f8  je short 0x66A852E
    rcx = *reinterpret_cast<uint64_t*>(&frame.output_record_fields[0x0]);
    if (rcx == 0) {
        goto L_66a852e;
    }

    // 0x66a84fa  mov rdx,[rbp+0x210]
    // 0x66a8501  sub rdx,rcx
    // 0x66a8504  cmp rdx,0x1000
    // 0x66a850b  jb short 0x66A8529
    // 0x66a850d  mov rax,[rcx-8]
    // 0x66a8511  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66a8515  sub rcx,rax
    // 0x66a8518  cmp rcx,0x20
    // 0x66a851c  jae 0x66A87F8
    // 0x66a8522  or rdx,0x27
    // 0x66a8526  mov rcx,rax
    rdx = *reinterpret_cast<uint64_t*>(&frame.output_record_fields[0x10]) - rcx;
    if (rdx < 0x1000) {
        goto L_66a8529;
    }
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) {
        return;
    }
    rdx |= 0x27;
    rcx = rax;

L_66a8529:
    // 0x66a8529  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_66a852e:
    // 0x66a852e  lea rcx,[rbp-8]
    // 0x66a8532  call 0x1751590
    sub_1751590(reinterpret_cast<void*>(rbp - 8));

    // 0x66a8537  mov rcx,[rbp+0x560]
    // 0x66a853e  test rcx,rcx
    // 0x66a8541  je short 0x66A8577
    rcx = reinterpret_cast<uint64_t>(frame.vector_begin);
    if (rcx == 0) {
        goto L_66a8577;
    }

    // 0x66a8543  mov rdx,[rbp+0x570]
    // 0x66a854a  sub rdx,rcx
    // 0x66a854d  cmp rdx,0x1000
    // 0x66a8554  jb short 0x66A8572
    // 0x66a8556  mov rax,[rcx-8]
    // 0x66a855a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66a855e  sub rcx,rax
    // 0x66a8561  cmp rcx,0x20
    // 0x66a8565  jae 0x66A87F8
    // 0x66a856b  or rdx,0x27
    // 0x66a856f  mov rcx,rax
    rdx = reinterpret_cast<uint64_t>(frame.vector_end) - rcx;
    if (rdx < 0x1000) {
        goto L_66a8572;
    }
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) {
        return;
    }
    rdx |= 0x27;
    rcx = rax;

L_66a8572:
    // 0x66a8572  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

L_66a8577:
    // 0x66a8577  mov rsi,[rbp+0x278]
    // 0x66a857e  test rsi,rsi
    // 0x66a8581  je short 0x66A85AE
    rsi = *reinterpret_cast<uint64_t*>(&frame.shadow_record[0x0]); // [rbp+0x278]
    if (rsi == 0) {
        goto L_66a85ae;
    }

    // 0x66a8583  lock dec dword ptr [rsi+8]
    // 0x66a8587  jne short 0x66A85AE
    // 0x66a8589  mov rax,[rsi]
    // 0x66a858c  mov rax,[rax]
    // 0x66a858f  mov rcx,rsi
    // 0x66a8592  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) {
        goto L_66a85ae;
    }
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax);
    call_guarded(rax, rsi, 0, 0);

    // 0x66a8598  lock dec dword ptr [rsi+0xC]
    // 0x66a859c  jne short 0x66A85AE
    // 0x66a859e  mov rax,[rsi]
    // 0x66a85a1  mov rax,[rax+8]
    // 0x66a85a5  mov rcx,rsi
    // 0x66a85a8  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) {
        goto L_66a85ae;
    }
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    call_guarded(rax, rsi, 0, 0);

L_66a85ae:
    // 0x66a85ae  mov rsi,[rbp+0x350]
    // 0x66a85b5  test rsi,rsi
    // 0x66a85b8  je short 0x66A85E5
    rsi = *reinterpret_cast<uint64_t*>(&frame.output_record_fields[0xB0]);
    if (rsi == 0) {
        goto L_66a85e5;
    }

    // 0x66a85ba  lock dec dword ptr [rsi+8]
    // 0x66a85be  jne short 0x66A85E5
    // 0x66a85c0  mov rax,[rsi]
    // 0x66a85c3  mov rax,[rax]
    // 0x66a85c6  mov rcx,rsi
    // 0x66a85c9  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) {
        goto L_66a85e5;
    }
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax);
    call_guarded(rax, rsi, 0, 0);

    // 0x66a85cf  lock dec dword ptr [rsi+0xC]
    // 0x66a85d3  jne short 0x66A85E5
    // 0x66a85d5  mov rax,[rsi]
    // 0x66a85d8  mov rax,[rax+8]
    // 0x66a85dc  mov rcx,rsi
    // 0x66a85df  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) {
        goto L_66a85e5;
    }
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    call_guarded(rax, rsi, 0, 0);

L_66a85e5:
    // 0x66a85e5  movaps xmm6,[rbp+0x590]
    // 0x66a85ec  movaps xmm7,[rbp+0x5A0]
    // 0x66a85f3  movaps xmm8,[rbp+0x5B0]
    // 0x66a85fb  movaps xmm9,[rbp+0x5C0]
    // 0x66a8603  movaps xmm10,[rbp+0x5D0]
    // 0x66a860b  add rsp,0x668
    // 0x66a8612  pop rbx
    // ... epilogue handled by caller
    // 0x66a861e  ret
    return;
}

} // namespace native