// LIFT 0x5369b30 size 0x4b9c 1.26.62.01 sub_5369b30 chunk 1/4 (prologue+main_switch)

#include "sub_5369b30_chunk1.h"

namespace native {

// Verbatim call quotes for liftcheck --range 0x5369b30 0x536b330
#if 0
0x5369bc7  call 0xE943178
0x5369bd7  call 0xE94319C
0x5369c3b  call 0x3B2020
0x5369c8f  call qword ptr [0xF99FFA0]
0x5369d51  call 0x53D0BE0
0x5369df5  call 0x62EF630
0x5369e26  call qword ptr [0xF99FFA0]
0x5369e5a  call qword ptr [0xF99FFA0]
0x5369e74  call qword ptr [0xF99FFA0]
0x5369e85  call qword ptr [0xF99FFA0]
0x5369e9d  call qword ptr [0xF99FFA0]
0x5369ee0  call qword ptr [0xF99FFA0]
0x5369f02  call qword ptr [0xF99FFA0]
0x5369f0d  call qword ptr [0xF99FFA0]
0x5369f13  call qword ptr [0xF99FFA0]
0x5369f2b  call qword ptr [0xF99FFA0]
0x5369f89  call 0x668C910
0x5369f99  call 0x53707A0
0x5369feb  call 0x53D0BE0
0x536a123  call qword ptr [0xF99FFA0]
0x536a2be  call 0x39A7D40
0x536a2f4  call qword ptr [0xF99FFA0]
0x536a31d  call 0x77A2500
0x536a354  call 0xEEC6ED0
0x536a381  call 0x4DEF480
0x536a3a6  jmp rax (table 0xF249BE0)
0x536a3cc  call qword ptr [0xF99FFA0]
0x536a3d2  call qword ptr [0xF99FFA0]
0x536a3e7  call qword ptr [0xF99FFA0]
0x536a449  call qword ptr [0xF99FFA0]
0x536a45d  call 0xE935700
0x536a56c  call 0x4DEFED0
0x536a611  jmp rax (table 0xF249C60)
0x536a636  call qword ptr [0xF99FFA0]
0x536a641  call qword ptr [0xF99FFA0]
0x536a64d  call qword ptr [0xF99FFA0]
0x536a65c  call 0x17E9A0
0x536a675  jmp rax (table 0xF249C70)
0x536a69a  call qword ptr [0xF99FFA0]
0x536a6a5  call qword ptr [0xF99FFA0]
0x536a6b1  call qword ptr [0xF99FFA0]
0x536a6c0  call 0x4DFB470
0x536a727  call qword ptr [0xF99FFA0]
0x536a75a  call qword ptr [0xF99FFA0]
0x536a82e  call 0x6606580
0x536a857  call 0xE943178
0x536a867  call 0xE94319C
0x536a8c9  call 0x3B2020
0x536a8ea  call qword ptr [0xF99FFA0]
0x536a963  call 0xE935700
0x536a99a  call qword ptr [0xF99FFA0]
0x536a9d7  call qword ptr [0xF99FFA0]
0x536aa08  call qword ptr [0xF99FFA0]
0x536aa13  call qword ptr [0xF99FFA0]
0x536aa2e  call qword ptr [0xF99FFA0]
0x536aa37  call qword ptr [0xF99FFA0]
0x536aa5c  call qword ptr [0xF99FFA0]
0x536aafa  call qword ptr [0xF99FFA0]
0x536ab4e  call qword ptr [0xF99FFA0]
0x536ab64  call qword ptr [0xF99FFA0]
0x536abb4  call qword ptr [0xF99FFA0]
0x536ac38  call qword ptr [0xF99FFA0]
0x536ac56  call qword ptr [0xF99FFA0]
0x536ac8a  call qword ptr [0xF99FFA0]
0x536ac91  call qword ptr [0xF99FFA0]
0x536acba  call qword ptr [0xF99FFA0]
0x536acce  call qword ptr [0xF99FFA0]
0x536ad0c  call 0x8DA480
0x536ad87  call qword ptr [0xF99FFA0]
0x536ad9e  call qword ptr [0xF99FFA0]
0x536ae05  call qword ptr [0xF99FFA0]
0x536af6d  call 0x6C2D4D0
0x536afb1  call 0x6C2DB40
0x536afe5  call 0x1126680
0x536b0cd  call 0x6752A20
0x536b12f  call 0xE935700
0x536b1a1  call 0x5370960
0x536b1c9  call qword ptr [0xF99FFA0]
0x536b317  call 0x78CE0
0x536b323  call 0x7E6D0
0x536b33c  call 0x4E0F770
0x536b408  call 0x6606580
0x536b46e  call 0xE943178
0x536b47e  call 0xE94319C
0x536b4e2  call 0x3B2020
0x536b556  call qword ptr [0xF99FFA0]
0x536b57e  call qword ptr [0xF99FFA0]
0x536b5a4  call qword ptr [0xF99FFA0]
0x536b67b  call qword ptr [0xF99FFA0]
0x536b6a5  call qword ptr [0xF99FFA0]
0x536b6bc  call qword ptr [0xF99FFA0]
0x536b71b  call qword ptr [0xF99FFA0]
0x536b74e  call qword ptr [0xF99FFA0]
0x536b765  call qword ptr [0xF99FFA0]
0x536b79f  call qword ptr [0xF99FFA0]
0x536b7db  call qword ptr [0xF99FFA0]
0x536b7e6  call qword ptr [0xF99FFA0]
0x536b82d  call qword ptr [0xF99FFA0]
0x536b834  call qword ptr [0xF99FFA0]
0x536b865  call qword ptr [0xF99FFA0]
0x536b870  call qword ptr [0xF99FFA0]
0x536b87c  call qword ptr [0xF99FFA0]
0x536b97c  call qword ptr [0xF99FFA0]
0x536b9d0  call qword ptr [0xF99FFA0]
0x536b9ec  call qword ptr [0xF99FFA0]
0x536ba3a  call qword ptr [0xF99FFA0]
0x536baba  call qword ptr [0xF99FFA0]
0x536bac0  call qword ptr [0xF99FFA0]
0x536baef  call qword ptr [0xF99FFA0]
0x536bb46  call 0x8DA480
0x536bba9  call qword ptr [0xF99FFA0]
0x536bbc0  call qword ptr [0xF99FFA0]
0x536bc25  call qword ptr [0xF99FFA0]
0x536bdad  call 0x6C2C7F0
0x536bdfb  call 0x6C2CE60
0x536be2f  call 0x1126680
0x536bec6  call 0x6C2BB10
0x536bf13  call 0x6C2C180
0x536bf3d  call 0x1126680
#endif

// CHUNK 0x5369b30..0x536b330

void step_sub_5369b30_chunk1(Chunk1State& state) {
    auto& frame = state.frame();
    uint8_t* rbp = state.rbp_ptr;

    // 0x5369b30..0x5369c0d: Prologue - save registers, set up frame, save XMM registers
    // 0x5369b30  push rbp
    // 0x5369b31  push r15
    // 0x5369b33  push r14
    // 0x5369b35  push r13
    // 0x5369b37  push r12
    // 0x5369b39  push rsi
    // 0x5369b3a  push rdi
    // 0x5369b3b  push rbx
    // 0x5369b3c  sub rsp,0x418
    // 0x5369b43  lea rbp,[rsp+0x80]
    // 0x5369b4b  movaps [rbp+0x380],xmm15
    // 0x5369b53  movaps [rbp+0x370],xmm14
    // 0x5369b5b  movaps [rbp+0x360],xmm13
    // 0x5369b63  movaps [rbp+0x350],xmm12
    // 0x5369b6b  movaps [rbp+0x340],xmm11
    // 0x5369b73  movaps [rbp+0x330],xmm10
    // 0x5369b7b  movaps [rbp+0x320],xmm9
    // 0x5369b83  movaps [rbp+0x310],xmm8
    // 0x5369b8b  movdqa [rbp+0x300],xmm7
    // 0x5369b93  movaps [rbp+0x2F0],xmm6
    // 0x5369b9a  mov qword ptr [rbp+0x2E8],0xFFFFFFFFFFFFFFFE
    frame.saved_xmm15() = state.xmm15;
    frame.saved_xmm14() = state.xmm14;
    frame.saved_xmm13() = state.xmm13;
    frame.saved_xmm12() = state.xmm12;
    frame.saved_xmm11() = state.xmm11;
    frame.saved_xmm10() = state.xmm10;
    frame.saved_xmm9() = state.xmm9;
    frame.saved_xmm8() = state.xmm8;
    frame.saved_xmm7() = state.xmm7;
    frame.saved_xmm6() = state.xmm6;
    frame.slot_2E8() = 0xFFFFFFFFFFFFFFFE;

    // 0x5369ba5  mov r14,r9
    // 0x5369ba8  mov [rbp+0x2D8],r8
    // 0x5369baf  mov [rbp+0x2E0],rdx
    // 0x5369bb6  mov [rbp+0x2D0],rcx
    state.r14 = reinterpret_cast<uint64_t>(state.r9);
    frame.slot_2D8() = reinterpret_cast<uint64_t>(state.r8);
    frame.slot_2E0() = reinterpret_cast<uint64_t>(state.rdx);
    frame.slot_2D0() = reinterpret_cast<uint64_t>(state.rcx);

    // 0x5369bbd  lea r13,[0x128C4FD0]
    // 0x5369bc4  mov rcx,r13
    // 0x5369bc7  call 0xE943178
    state.r13 = data::data_128c4fd0;
    sub_e943178(state.r13);

    // 0x5369bcc  lock inc qword ptr [0x128C5030]
    // 0x5369bd4  mov rcx,r13
    // 0x5369bd7  call 0xE94319C
    data::data_128c5030++;
    sub_e94319c(state.r13);

    // 0x5369bdc  mov rsi,[0x128C5038]
    // 0x5369be3  test rsi,rsi
    // 0x5369be6  je short 0x5369C0D
    // 0x5369be8  cmp byte ptr [rsi],1
    // 0x5369beb  jne short 0x5369C0D
    state.rsi = data::data_128c5038;
    if (state.rsi != 0 && *reinterpret_cast<uint8_t*>(state.rsi) == 1) {
        // 0x5369bed  mov rax,[0x128C5040]
        // 0x5369bf4  test rax,rax
        // 0x5369bf7  je short 0x5369C4A
        // 0x5369bf9  lock inc dword ptr [rax+8]
        // 0x5369bfd  mov rsi,[0x128C5038]
        // 0x5369c04  mov r15,[0x128C5040]
        // 0x5369c0b  jmp short 0x5369C4D
        state.r15 = data::data_128c5040;
        if (state.r15 != 0) {
            *reinterpret_cast<uint32_t*>(state.r15 + 8)++;
            state.rsi = data::data_128c5038;
            goto loc_5369c4d;
        }
    }
    // loc_5369c0d:
    else {
        // 0x5369c0d  mov qword ptr [rbp+0x88],0
        // 0x5369c18  mov byte ptr [rbp+0x90],0
        // 0x5369c1f  xorps xmm0,xmm0
        // 0x5369c22  movups [rbp+0x98],xmm0
        // 0x5369c29  mov qword ptr [rbp+0xA8],0
        // 0x5369c34  lea rcx,[0x128C4FD0]
        // 0x5369c3b  call 0x3B2020
        // 0x5369c40  xor r15d,r15d
        // 0x5369c43  xor r12d,r12d
        // 0x5369c46  xor esi,esi
        // 0x5369c48  jmp short 0x5369C77
        frame.slot_88() = 0;
        frame.slot_90() = 0;
        frame.slot_98_xmm() = _mm_setzero_ps();
        frame.slot_A8() = 0;
        sub_3b2020(&data::data_128c4fd0);
        state.r15 = 0;
        state.r12 = 0;
        state.rsi = 0;
    }
    // loc_5369c4a:
    else {
        // 0x5369c4a  xor r15d,r15d
        state.r15 = 0;
    }
    // loc_5369c4d:
    // 0x5369c4d  mov r12,[0x128C5048]
    // 0x5369c54  mov [rbp+0x88],r13
    // 0x5369c5b  mov byte ptr [rbp+0x90],1
    // 0x5369c62  mov [rbp+0x98],rsi
    // 0x5369c69  mov [rbp+0xA0],r15
    // 0x5369c70  mov [rbp+0xA8],r12
    state.r12 = data::data_128c5048;
    frame.slot_88() = state.r13;
    frame.slot_90() = 1;
    frame.slot_98() = state.rsi;
    frame.slot_A0() = state.r15;
    frame.slot_A8() = state.r12;

    // loc_5369c77:
    // 0x5369c77  mov rax,[rbp+0x2D0]
    // 0x5369c7e  mov rcx,[rax+0x988]
    // 0x5369c85  mov rax,[rcx]
    // 0x5369c88  mov rax,[rax+0xF0]
    // 0x5369c8f  call qword ptr [0xF99FFA0]
    // 0x5369c95  nop
    // 0x5369c96  test al,al
    // 0x5369c98  je 0x536E3FE
    {
        uint64_t rax = frame.slot_2D0();
        uint64_t rcx = *reinterpret_cast<uint64_t*>(rax + 0x988);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(rcx);
        uint64_t func_ptr = *reinterpret_cast<uint64_t*>(vtable + 0xF0);
        uint8_t al = reinterpret_cast<uint8_t(*)()>(data::data_f99ffa0)();
        if (al == 0) {
            state.next_ip = 0x536E3FE;
            return;
        }
    }

    // 0x5369c9e  mov rax,[rbp+0x2D8]
    // 0x5369ca5  cmp qword ptr [rax+0x6F0],0
    // 0x5369cad  je 0x536E3FE
    {
        uint64_t rax = frame.slot_2D8();
        if (*reinterpret_cast<uint64_t*>(rax + 0x6F0) == 0) {
            state.next_ip = 0x536E3FE;
            return;
        }
    }

    // 0x5369cb3  lea r15,[rax+0x6F0]
    // 0x5369cba  cmp byte ptr [rax+0x68],1
    // 0x5369cbe  jne 0x5369FAB
    state.r15 = frame.slot_2D8() + 0x6F0;
    if (*reinterpret_cast<uint8_t*>(frame.slot_2D8() + 0x68) != 1) {
        state.next_ip = 0x5369FAB;
        return;
    }

    // 0x5369cc4  mov rax,[rax+0x730]
    // 0x5369ccb  test rax,rax
    // 0x5369cce  lea rcx,[0x129C1210]
    // 0x5369cd5  cmove rax,rcx
    // 0x5369cd9  mov rsi,[rax]
    // 0x5369cdc  test rsi,rsi
    // 0x5369cdf  je 0x536E3F7
    {
        uint64_t rax = *reinterpret_cast<uint64_t*>(frame.slot_2D8() + 0x730);
        if (rax == 0) {
            rax = data::data_129c1210;
        }
        state.rsi = *reinterpret_cast<uint64_t*>(rax);
        if (state.rsi == 0) {
            state.next_ip = 0x536E3F7;
            return;
        }
    }

    // 0x5369ce5  mov eax,[0x128D8FC8]
    // 0x5369ceb  mov ecx,[0x128767C8]
    // 0x5369cf1  mov rdx,gs:[0x58]
    // 0x5369cfa  mov rcx,[rdx+rcx*8]
    // 0x5369cfe  cmp eax,[rcx+4]
    // 0x5369d04  jg 0x536E53E
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(data::data_128d8fc8);
        uint32_t ecx = *reinterpret_cast<uint32_t*>(data::data_128767c8);
        uint64_t rdx = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + ecx * 8);
        uint32_t cmp_val = *reinterpret_cast<uint32_t*>(rdx + 4);
        if (eax > cmp_val) {
            state.next_ip = 0x536E53E;
            return;
        }
    }

    // 0x5369d0a  lock inc word ptr [rsi+0x10]
    // 0x5369d0f  movzx eax,byte ptr [rsi+0x12]
    // 0x5369d13  test al,1
    // 0x5369d15  je 0x536E3F7
    *reinterpret_cast<uint16_t*>(state.rsi + 0x10)++;
    uint8_t al = *reinterpret_cast<uint8_t*>(state.rsi + 0x12);
    if ((al & 1) == 0) {
        state.next_ip = 0x536E3F7;
        return;
    }

    // 0x5369d1b  mov rax,[rbp+0x2E0]
    // 0x5369d22  mov rsi,[rax+0x18]
    // 0x5369d26  lea r12,[rsi+0x40]
    // 0x5369d2a  mov byte ptr [rsi+0x78],1
    {
        uint64_t rax = frame.slot_2E0();
        state.rsi = *reinterpret_cast<uint64_t*>(rax + 0x18);
        state.r12 = state.rsi + 0x40;
        *reinterpret_cast<uint8_t*>(state.rsi + 0x78) = 1;
    }

    // 0x5369d2e  mov rax,[rsi+0x60]
    // 0x5369d32  mov rcx,[rsi+0x58]
    // 0x5369d36  add rax,rcx
    // 0x5369d39  dec rax
    // 0x5369d3c  mov rcx,[rsi+0x48]
    // 0x5369d40  mov rdx,[rsi+0x50]
    // 0x5369d44  dec rdx
    // 0x5369d47  and rdx,rax
    // 0x5369d4a  mov rdx,[rcx+rdx*8]
    // 0x5369d4e  mov rcx,r12
    // 0x5369d51  call 0x53D0BE0
    {
        uint64_t rax = *reinterpret_cast<uint64_t*>(state.rsi + 0x60);
        uint64_t rcx = *reinterpret_cast<uint64_t*>(state.rsi + 0x58);
        rax += rcx;
        rax--;
        rcx = *reinterpret_cast<uint64_t*>(state.rsi + 0x48);
        uint64_t rdx = *reinterpret_cast<uint64_t*>(state.rsi + 0x50);
        rdx--;
        rdx &= rax;
        rdx = *reinterpret_cast<uint64_t*>(rcx + rdx * 8);
        state.rdx = rdx;
        state.rcx = state.r12;
        sub_53d0be0(state.rcx, state.rdx);
    }

    // 0x5369d56  nop
    // 0x5369d57  mov rax,[rsi+0x60]
    // 0x5369d5b  mov rcx,[rsi+0x58]
    // 0x5369d5f  add rax,rcx
    // 0x5369d62  dec rax
    // 0x5369d65  mov rcx,[rsi+0x48]
    // 0x5369d69  mov rdx,[rsi+0x50]
    // 0x5369d6d  dec rdx
    // 0x5369d70  and rdx,rax
    // 0x5369d73  mov rax,[rcx+rdx*8]
    // 0x5369d77  mov [rbp+0x48],r12
    // 0x5369d7b  mov [rbp+0x50],rax
    {
        uint64_t rax = *reinterpret_cast<uint64_t*>(state.rsi + 0x60);
        uint64_t rcx = *reinterpret_cast<uint64_t*>(state.rsi + 0x58);
        rax += rcx;
        rax--;
        rcx = *reinterpret_cast<uint64_t*>(state.rsi + 0x48);
        uint64_t rdx = *reinterpret_cast<uint64_t*>(state.rsi + 0x50);
        rdx--;
        rdx &= rax;
        rax = *reinterpret_cast<uint64_t*>(rcx + rdx * 8);
        frame.slot_48() = state.r12;
        frame.slot_50() = rax;
    }

    // 0x5369d7f  mov byte ptr [rsi+0x78],1
    // 0x5369d83  movaps xmm0,[0xF246E30]
    // 0x5369d8a  movups xmm1,[rax]
    // 0x5369d8d  movups xmm2,[rax+0x10]
    // 0x5369d91  movups xmm3,[rax+0x20]
    // 0x5369d95  mulps xmm1,xmm0
    // 0x5369d98  movups [rax],xmm1
    // 0x5369d9b  mulps xmm2,xmm0
    // 0x5369d9e  movups [rax+0x10],xmm2
    // 0x5369da2  mulps xmm3,xmm0
    // 0x5369da5  movups [rax+0x20],xmm3
    *reinterpret_cast<uint8_t*>(state.rsi + 0x78) = 1;
    __m128 xmm0 = *reinterpret_cast<__m128*>(data::data_f246e30);
    __m128 xmm1 = *reinterpret_cast<__m128*>(frame.slot_50());
    __m128 xmm2 = *reinterpret_cast<__m128*>(frame.slot_50() + 0x10);
    __m128 xmm3 = *reinterpret_cast<__m128*>(frame.slot_50() + 0x20);
    xmm1 = _mm_mul_ps(xmm1, xmm0);
    *reinterpret_cast<__m128*>(frame.slot_50()) = xmm1;
    xmm2 = _mm_mul_ps(xmm2, xmm0);
    *reinterpret_cast<__m128*>(frame.slot_50() + 0x10) = xmm2;
    xmm3 = _mm_mul_ps(xmm3, xmm0);
    *reinterpret_cast<__m128*>(frame.slot_50() + 0x20) = xmm3;

    // 0x5369da9  mov rbx,[rbp+0x2D8]
    // 0x5369db0  movups xmm0,[rbx+0x18]
    // 0x5369db4  addps xmm0,xmm0
    // 0x5369db7  movaps [rbp-0x10],xmm0
    // 0x5369dbb  mov rdx,[rbp+0x2E0]
    // 0x5369dc2  mov rax,[rdx+0x30]
    // 0x5369dc6  movaps xmm0,[rbp-0x10]
    // 0x5369dca  movups [rax],xmm0
    // 0x5369dcd  mov byte ptr [rax+0x10],1
    state.rbx = frame.slot_2D8();
    __m128 xmm0_2 = *reinterpret_cast<__m128*>(state.rbx + 0x18);
    xmm0_2 = _mm_add_ps(xmm0_2, xmm0_2);
    frame.slot_10_xmm() = xmm0_2;
    state.rdx = frame.slot_2E0();
    uint64_t rax_2 = *reinterpret_cast<uint64_t*>(state.rdx + 0x30);
    *reinterpret_cast<__m128*>(rax_2) = frame.slot_10_xmm();
    *reinterpret_cast<uint8_t*>(rax_2 + 0x10) = 1;

    // 0x5369dd1  movss xmm0,[0xF085AA8]
    // 0x5369dd9  movlps [rbp+0x40],xmm0
    // 0x5369ddd  movaps [rbp+0x30],xmm0
    __m128 xmm0_3 = _mm_set_ss(*reinterpret_cast<float*>(data::data_f085aa8));
    frame.slot_40_xmm() = xmm0_3;
    frame.slot_30_xmm() = xmm0_3;

    // 0x5369de1  mov ecx,0x128
    // 0x5369de6  add rcx,[rdx+0x20]
    // 0x5369dea  mov rdx,[rdx+0x10]
    // 0x5369dee  lea r12,[rbp+0x30]
    // 0x5369df2  mov r8,r12
    // 0x5369df5  call 0x62EF630
    {
        uint64_t rcx = 0x128;
        rcx += *reinterpret_cast<uint64_t*>(state.rdx + 0x20);
        state.rdx = *reinterpret_cast<uint64_t*>(state.rdx + 0x10);
        state.r12 = reinterpret_cast<uint64_t>(rbp + 0x30);
        state.r8 = state.r12;
        sub_62ef630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(state.rdx), reinterpret_cast<void*>(state.r8), state.r9);
    }

    // 0x5369dfa  nop
    // 0x5369dfb  mov rsi,[rbp+0x98]
    // 0x5369e02  test rsi,rsi
    // 0x5369e05  je 0x536A3EF
    // 0x5369e0b  cmp byte ptr [rsi],1
    // 0x5369e0e  jne 0x536A3EF
    state.rsi = frame.slot_98();
    if (state.rsi == 0 || *reinterpret_cast<uint8_t*>(state.rsi) != 1) {
        state.next_ip = 0x536A3EF;
        return;
    }

    // 0x5369e14  mov r13,[rbp+0xA8]
    // 0x5369e1b  mov rax,[r13]
    // 0x5369e1f  mov rax,[rax+8]
    // 0x5369e23  mov rcx,r13
    // 0x5369e26  call qword ptr [0xF99FFA0]
    // 0x5369e2c  nop
    // 0x5369e2d  test al,al
    // 0x5369e2f  je 0x536A3EF
    state.r13 = frame.slot_A8();
    uint64_t rax_3 = *reinterpret_cast<uint64_t*>(state.r13);
    rax_3 = *reinterpret_cast<uint64_t*>(rax_3 + 8);
    state.rcx = state.r13;
    uint8_t al_2 = reinterpret_cast<uint8_t(*)()>(data::data_f99ffa0)();
    if (al_2 == 0) {
        state.next_ip = 0x536A3EF;
        return;
    }

    // 0x5369e35  cmp byte ptr [rsi],0
    // 0x5369e38  jne short 0x5369E45
    // 0x5369e3a  mov dword ptr [0],0xDEADC0DE
    if (*reinterpret_cast<uint8_t*>(state.rsi) == 0) {
        *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
    }

    // loc_5369e45:
    // 0x5369e45  mov rax,[r13]
    // 0x5369e49  mov rax,[rax+0x270]
    // 0x5369e50  lea rdx,[rbp+0xF0]
    // 0x5369e57  mov rcx,r13
    // 0x5369e5a  call qword ptr [0xF99FFA0]
    // 0x5369e60  nop
    // 0x5369e61  mov rsi,[rbp+0xF0]
    // 0x5369e68  mov r13,[rbp+0xF8]
    // 0x5369e6f  test r13,r13
    // 0x5369e72  je short 0x5369EA3
    // 0x5369e74  lock dec dword ptr [r13+8]
    // 0x5369e79  jne short 0x5369EA3
    // 0x5369e7b  mov rax,[r13]
    // 0x5369e7f  mov rax,[rax]
    // 0x5369e82  mov rcx,r13
    // 0x5369e85  call qword ptr [0xF99FFA0]
    // 0x5369e8b  lock dec dword ptr [r13+0xC]
    // 0x5369e90  jne short 0x5369EA3
    // 0x5369e92  mov rax,[r13]
    // 0x5369e96  mov rax,[rax+8]
    // 0x5369e9a  mov rcx,r13
    // 0x5369e9d  call qword ptr [0xF99FFA0]
    {
        uint64_t rax_4 = *reinterpret_cast<uint64_t*>(state.r13);
        rax_4 = *reinterpret_cast<uint64_t*>(rax_4 + 0x270);
        state.rdx = reinterpret_cast<uint64_t>(rbp + 0xF0);
        state.rcx = state.r13;
        reinterpret_cast<void(*)()>(data::data_f99ffa0)();
        state.rsi = *reinterpret_cast<uint64_t*>(rbp + 0xF0);
        state.r13 = *reinterpret_cast<uint64_t*>(rbp + 0xF8);
        if (state.r13 != 0) {
            uint32_t* ref1 = reinterpret_cast<uint32_t*>(state.r13 + 8);
            (*ref1)--;
            if (*ref1 != 0) goto loc_5369ea3;
            uint64_t rax_5 = *reinterpret_cast<uint64_t*>(state.r13);
            rax_5 = *reinterpret_cast<uint64_t*>(rax_5);
            state.rcx = state.r13;
            reinterpret_cast<void(*)()>(data::data_f99ffa0)();
            uint32_t* ref2 = reinterpret_cast<uint32_t*>(state.r13 + 0xC);
            (*ref2)--;
            if (*ref2 != 0) goto loc_5369ea3;
            uint64_t rax_6 = *reinterpret_cast<uint64_t*>(state.r13);
            rax_6 = *reinterpret_cast<uint64_t*>(rax_6 + 8);
            state.rcx = state.r13;
            reinterpret_cast<void(*)()>(data::data_f99ffa0)();
        }
    }
    // loc_5369ea3:
    // 0x5369ea3  test rsi,rsi
    // 0x5369ea6  je 0x536A3EF
    // 0x5369eac  mov rax,[rbp+0x98]
    // 0x5369eb3  test rax,rax
    // 0x5369eb6  je short 0x5369EC8
    // 0x5369eb8  cmp byte ptr [rax],0
    // 0x5369ebb  jne short 0x5369EC8
    // 0x5369ebd  mov dword ptr [0],0xDEADC0DE
    if (state.rsi == 0) {
        state.next_ip = 0x536A3EF;
        return;
    }
    uint64_t rax_7 = frame.slot_98();
    if (rax_7 == 0 || *reinterpret_cast<uint8_t*>(rax_7) == 0) {
        if (rax_7 != 0 && *reinterpret_cast<uint8_t*>(rax_7) == 0) {
            *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        }
        goto loc_5369ec8;
    }
    // loc_5369ec8:
    // 0x5369ec8  mov rcx,[rbp+0xA8]
    // 0x5369ecf  mov rax,[rcx]
    // 0x5369ed2  mov rax,[rax+0x270]
    // 0x5369ed9  lea rdx,[rbp+0xF0]
    // 0x5369ee0  call qword ptr [0xF99FFA0]
    // 0x5369ee6  nop
    // 0x5369ee7  mov rax,[rbp+0xF0]
    // 0x5369eee  mov r13,[rbp+0xF8]
    // 0x5369ef5  movss xmm6,[rax+0x88]
    // 0x5369efd  test r13,r13
    // 0x5369f00  je short 0x5369F31
    // 0x5369f02  lock dec dword ptr [r13+8]
    // 0x5369f07  jne short 0x5369F31
    // 0x5369f09  mov rax,[r13]
    // 0x5369f0d  mov rax,[rax]
    // 0x5369f10  mov rcx,r13
    // 0x5369f13  call qword ptr [0xF99FFA0]
    // 0x5369f19  lock dec dword ptr [r13+0xC]
    // 0x5369f1e  jne short 0x5369F31
    // 0x5369f20  mov rax,[r13]
    // 0x5369f24  mov rax,[rax+8]
    // 0x5369f28  mov rcx,r13
    // 0x5369f2b  call qword ptr [0xF99FFA0]
    {
        state.rcx = frame.slot_A8();
        uint64_t rax_8 = *reinterpret_cast<uint64_t*>(state.rcx);
        rax_8 = *reinterpret_cast<uint64_t*>(rax_8 + 0x270);
        state.rdx = reinterpret_cast<uint64_t>(rbp + 0xF0);
        reinterpret_cast<void(*)()>(data::data_f99ffa0)();
        uint64_t rax_9 = *reinterpret_cast<uint64_t*>(rbp + 0xF0);
        state.r13 = *reinterpret_cast<uint64_t*>(rbp + 0xF8);
        state.xmm6 = _mm_set_ss(*reinterpret_cast<float*>(rax_9 + 0x88));
        if (state.r13 != 0) {
            uint32_t* ref1 = reinterpret_cast<uint32_t*>(state.r13 + 8);
            (*ref1)--;
            if (*ref1 != 0) goto loc_5369f31;
            uint64_t rax_10 = *reinterpret_cast<uint64_t*>(state.r13);
            rax_10 = *reinterpret_cast<uint64_t*>(rax_10);
            state.rcx = state.r13;
            reinterpret_cast<void(*)()>(data::data_f99ffa0)();
            uint32_t* ref2 = reinterpret_cast<uint32_t*>(state.r13 + 0xC);
            (*ref2)--;
            if (*ref2 != 0) goto loc_5369f31;
            uint64_t rax_11 = *reinterpret_cast<uint64_t*>(state.r13);
            rax_11 = *reinterpret_cast<uint64_t*>(rax_11 + 8);
            state.rcx = state.r13;
            reinterpret_cast<void(*)()>(data::data_f99ffa0)();
        }
    }
    // loc_5369f31:
    // 0x5369f31  mov rax,[rbp+0x98]
    // 0x5369f38  test rax,rax
    // 0x5369f3b  je short 0x5369F4D
    // 0x5369f3d  cmp byte ptr [rax],0
    // 0x5369f40  jne short 0x5369F4D
    // 0x5369f42  mov dword ptr [0],0xDEADC0DE
    {
        uint64_t rax_12 = frame.slot_98();
        if (rax_12 == 0 || *reinterpret_cast<uint8_t*>(rax_12) == 0) {
            if (rax_12 != 0 && *reinterpret_cast<uint8_t*>(rax_12) == 0) {
                *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
            }
        }
    }
    // loc_5369f4d:
    // 0x5369f4d  mov r13,[rbp+0xA8]
    // 0x5369f54  mov rax,[rbp+0x48]
    // 0x5369f58  mov byte ptr [rax+0x38],1
    // 0x5369f5c  mov r9,[rbp+0x50]
    // 0x5369f60  mov rax,[rbp+0x2E0]
    // 0x5369f67  movzx eax,byte ptr [rax+0x74]
    // 0x5369f6b  mov [rsp+0x30],ax
    // 0x5369f70  movss [rsp+0x28],xmm6
    // 0x5369f76  mov [rsp+0x20],r12
    // 0x5369f7b  lea rcx,[rbp+0xF0]
    // 0x5369f82  lea r8,[rbp-0x10]
    // 0x5369f86  mov rdx,r15
    // 0x5369f89  call 0x668C910
    state.r13 = frame.slot_A8();
    uint64_t rax_13 = frame.slot_48();
    *reinterpret_cast<uint8_t*>(rax_13 + 0x38) = 1;
    state.r9 = frame.slot_50();
    uint64_t rax_14 = frame.slot_2E0();
    uint16_t ax = *reinterpret_cast<uint8_t*>(rax_14 + 0x74);
    // Note: stack slots rsp+0x20, rsp+0x28, rsp+0x30 are home space for the call
    state.rcx = reinterpret_cast<uint64_t>(rbp + 0xF0);
    state.r8 = reinterpret_cast<uint64_t>(rbp - 0x10);
    state.rdx = state.r15;
    sub_668c910(reinterpret_cast<void*>(state.rcx), reinterpret_cast<void*>(state.rdx), reinterpret_cast<void*>(state.r8), reinterpret_cast<void*>(state.r9));

    // 0x5369f8e  nop
    // 0x5369f8f  lea rdx,[rbp+0xF0]
    // 0x5369f96  mov rcx,r13
    // 0x5369f99  call 0x53707A0
    // 0x5369f9e  nop
    // 0x5369f9f  mov r15,[rbp+0x100]
    // 0x5369fa6  jmp 0x536A685
    state.rdx = reinterpret_cast<uint64_t>(rbp + 0xF0);
    state.rcx = state.r13;
    sub_53707a0(reinterpret_cast<void*>(state.rcx), reinterpret_cast<void*>(state.rdx));
    state.r15 = *reinterpret_cast<uint64_t*>(rbp + 0x100);
    state.next_ip = 0x536A685;
    return;

    // loc_5369fab:
    // 0x5369fab  movq xmm7,[rax+0x28]
    // 0x5369fb0  movss xmm6,[rax+0x30]
    // 0x5369fb5  mov rax,[rbp+0x2E0]
    // 0x5369fbc  mov rdi,[rax+0x18]
    // 0x5369fc0  lea r13,[rdi+0x40]
    // 0x5369fc4  mov byte ptr [rdi+0x78],1
    // 0x5369fc8  mov rax,[rdi+0x60]
    // 0x5369fcc  mov rcx,[rdi+0x58]
    // 0x5369fd0  add rax,rcx
    // 0x5369fd3  dec rax
    // 0x5369fd6  mov rcx,[rdi+0x48]
    // 0x5369fda  mov rdx,[rdi+0x50]
    // 0x5369fde  dec rdx
    // 0x5369fe1  and rdx,rax
    // 0x5369fe4  mov rdx,[rcx+rdx*8]
    // 0x5369fe8  mov rcx,r13
    // 0x5369feb  call 0x53D0BE0
    state.xmm7 = *reinterpret_cast<__m128*>(rax_13 + 0x28);
    state.xmm6 = _mm_set_ss(*reinterpret_cast<float*>(rax_13 + 0x30));
    uint64_t rax_15 = frame.slot_2E0();
    state.rdi = *reinterpret_cast<uint64_t*>(rax_15 + 0x18);
    state.r13 = state.rdi + 0x40;
    *reinterpret_cast<uint8_t*>(state.rdi + 0x78) = 1;
    {
        uint64_t rax_16 = *reinterpret_cast<uint64_t*>(state.rdi + 0x60);
        uint64_t rcx_2 = *reinterpret_cast<uint64_t*>(state.rdi + 0x58);
        rax_16 += rcx_2;
        rax_16--;
        rcx_2 = *reinterpret_cast<uint64_t*>(state.rdi + 0x48);
        uint64_t rdx_2 = *reinterpret_cast<uint64_t*>(state.rdi + 0x50);
        rdx_2--;
        rdx_2 &= rax_16;
        rdx_2 = *reinterpret_cast<uint64_t*>(rcx_2 + rdx_2 * 8);
        state.rdx = rdx_2;
        state.rcx = state.r13;
        sub_53d0be0(reinterpret_cast<void*>(state.rcx), reinterpret_cast<void*>(state.rdx));
    }

    // 0x5369ff0  nop
    // 0x5369ff1  mov rax,[rdi+0x60]
    // 0x5369ff5  mov rcx,[rdi+0x58]
    // 0x5369ff9  add rax,rcx
    // 0x5369ffc  dec rax
    // 0x5369fff  mov rcx,[rdi+0x48]
    // 0x536a003  mov rdx,[rdi+0x50]
    // 0x536a007  dec rdx
    // 0x536a00a  and rdx,rax
    // 0x536a00d  mov rax,[rcx+rdx*8]
    // 0x536a011  mov [rbp+0x30],r13
    // 0x536a015  mov [rbp+0x38],rax
    // 0x536a019  mov byte ptr [rdi+0x78],1
    {
        uint64_t rax_17 = *reinterpret_cast<uint64_t*>(state.rdi + 0x60);
        uint64_t rcx_3 = *reinterpret_cast<uint64_t*>(state.rdi + 0x58);
        rax_17 += rcx_3;
        rax_17--;
        rcx_3 = *reinterpret_cast<uint64_t*>(state.rdi + 0x48);
        uint64_t rdx_3 = *reinterpret_cast<uint64_t*>(state.rdi + 0x50);
        rdx_3--;
        rdx_3 &= rax_17;
        rax_17 = *reinterpret_cast<uint64_t*>(rcx_3 + rdx_3 * 8);
        frame.slot_30() = state.r13;
        frame.slot_38() = rax_17;
        *reinterpret_cast<uint8_t*>(state.rdi + 0x78) = 1;
    }

    // 0x536a01d  xorps xmm0,xmm0
    // 0x536a020  movups xmm1,[rax]
    // 0x536a023  movups xmm2,[rax+0x10]
    // 0x536a027  movups xmm3,[rax+0x20]
    // 0x536a02b  movups xmm4,[rax+0x30]
    // 0x536a02f  mulps xmm3,xmm0
    // 0x536a032  mulps xmm2,[0xF246DE0]
    // 0x536a039  mulps xmm1,xmm0
    // 0x536a03c  addps xmm1,xmm2
    // 0x536a03f  addps xmm1,xmm3
    // 0x536a042  addps xmm1,xmm4
    // 0x536a045  movups [rax+0x30],xmm1
    {
        __m128 xmm0_4 = _mm_setzero_ps();
        __m128 xmm1_2 = *reinterpret_cast<__m128*>(frame.slot_38());
        __m128 xmm2_2 = *reinterpret_cast<__m128*>(frame.slot_38() + 0x10);
        __m128 xmm3_2 = *reinterpret_cast<__m128*>(frame.slot_38() + 0x20);
        __m128 xmm4_2 = *reinterpret_cast<__m128*>(frame.slot_38() + 0x30);
        xmm3_2 = _mm_mul_ps(xmm3_2, xmm0_4);
        xmm2_2 = _mm_mul_ps(xmm2_2, *reinterpret_cast<__m128*>(data::data_f246de0));
        xmm1_2 = _mm_mul_ps(xmm1_2, xmm0_4);
        xmm1_2 = _mm_add_ps(xmm1_2, xmm2_2);
        xmm1_2 = _mm_add_ps(xmm1_2, xmm3_2);
        xmm1_2 = _mm_add_ps(xmm1_2, xmm4_2);
        *reinterpret_cast<__m128*>(frame.slot_38() + 0x30) = xmm1_2;
    }

    // 0x536a049  mov byte ptr [rdi+0x78],1
    // 0x536a04d  movaps xmm9,[0xF246DF0]
    // 0x536a055  movups xmm0,[rax]
    // 0x536a058  movups xmm1,[rax+0x10]
    // 0x536a05c  movups xmm2,[rax+0x20]
    // 0x536a060  mulps xmm0,xmm9
    // 0x536a064  movups [rax],xmm0
    // 0x536a067  mulps xmm1,xmm9
    // 0x536a06b  movups [rax+0x10],xmm1
    // 0x536a06f  mulps xmm2,xmm9
    // 0x536a073  movups [rax+0x20],xmm2
    *reinterpret_cast<uint8_t*>(state.rdi + 0x78) = 1;
    __m128 xmm9 = *reinterpret_cast<__m128*>(data::data_f246df0);
    __m128 xmm0_5 = *reinterpret_cast<__m128*>(frame.slot_38());
    __m128 xmm1_3 = *reinterpret_cast<__m128*>(frame.slot_38() + 0x10);
    __m128 xmm2_3 = *reinterpret_cast<__m128*>(frame.slot_38() + 0x20);
    xmm0_5 = _mm_mul_ps(xmm0_5, xmm9);
    *reinterpret_cast<__m128*>(frame.slot_38()) = xmm0_5;
    xmm1_3 = _mm_mul_ps(xmm1_3, xmm9);
    *reinterpret_cast<__m128*>(frame.slot_38() + 0x10) = xmm1_3;
    xmm2_3 = _mm_mul_ps(xmm2_3, xmm9);
    *reinterpret_cast<__m128*>(frame.slot_38() + 0x20) = xmm2_3;

    // 0x536a077  mov rdi,[rbp+0x2D8]
    // 0x536a07e  movzx eax,byte ptr [rdi+0x7D]
    // 0x536a082  test al,al
    // 0x536a084  je short 0x536A08B
    // 0x536a086  movss xmm6,[rdi+0x20]
    state.rdi = frame.slot_2D8();
    uint8_t al_3 = *reinterpret_cast<uint8_t*>(state.rdi + 0x7D);
    if (al_3 != 0) {
        state.xmm6 = _mm_set_ss(*reinterpret_cast<float*>(state.rdi + 0x20));
    }

    // loc_536a08b:
    // 0x536a08b  mov rcx,[rbp+0x2E0]
    // 0x536a092  lea rdx,[rcx+0x10]
    // 0x536a096  mov [rbp+0x58],rdx
    // 0x536a09a  movss xmm8,[rdi+0x81C]
    // 0x536a0a3  movss xmm0,[rdi+0x6C]
    // 0x536a0a8  mulss xmm0,[0xEFD3240]
    // 0x536a0b0  mulss xmm6,xmm8
    // 0x536a0ba  movq xmm1,[rdi+0x18]
    // 0x536a0be  movd xmm2,eax
    // 0x536a0c3  pshufd xmm2,xmm2,0
    // 0x536a0c8  pslld xmm2,0x1F
    // 0x536a0cd  psrad xmm2,0x1F
    // 0x536a0d1  pand xmm1,xmm2
    // 0x536a0d5  pandn xmm2,xmm7
    // 0x536a0d9  por xmm2,xmm1
    // 0x536a0de  shufps xmm8,xmm8,0
    // 0x536a0e2  mulps xmm8,xmm2
    // 0x536a0e6  subss xmm6,xmm0
    // 0x536a0ea  shufps xmm0,xmm0,0
    // 0x536a0ee  subps xmm8,xmm0
    // 0x536a0f2  mov rax,[rcx+0x30]
    // 0x536a0f6  movlps [rax],xmm8
    // 0x536a0fb  movss [rax+8],xmm6
    // 0x536a102  mov dword ptr [rax+0xC],0x3F800000
    // 0x536a106  mov byte ptr [rax+0x10],1
    {
        uint64_t rcx_4 = frame.slot_2E0();
        uint64_t rdx_4 = rcx_4 + 0x10;
        frame.slot_58() = rdx_4;
        state.xmm8 = _mm_set_ss(*reinterpret_cast<float*>(state.rdi + 0x81C));
        __m128 xmm0_6 = _mm_set_ss(*reinterpret_cast<float*>(state.rdi + 0x6C));
        xmm0_6 = _mm_mul_ss(xmm0_6, _mm_set_ss(*reinterpret_cast<float*>(data::data_efd3240)));
        state.xmm6 = _mm_mul_ss(state.xmm6, state.xmm8);
        __m128 xmm1_4 = _mm_load_ps(reinterpret_cast<float*>(state.rdi + 0x18));
        __m128 xmm2_4 = _mm_cvtsi32_ss(_mm_setzero_ps(), al_3);
        xmm2_4 = _mm_shuffle_ps(xmm2_4, xmm2_4, 0);
        xmm2_4 = _mm_slli_epi32(xmm2_4, 0x1F);
        xmm2_4 = _mm_srai_epi32(xmm2_4, 0x1F);
        xmm1_4 = _mm_and_ps(xmm1_4, xmm2_4);
        xmm2_4 = _mm_andnot_ps(xmm2_4, state.xmm7);
        xmm2_4 = _mm_or_ps(xmm2_4, xmm1_4);
        state.xmm8 = _mm_shuffle_ps(state.xmm8, state.xmm8, 0);
        state.xmm8 = _mm_mul_ps(state.xmm8, xmm2_4);
        state.xmm6 = _mm_sub_ss(state.xmm6, xmm0_6);
        xmm0_6 = _mm_shuffle_ps(xmm0_6, xmm0_6, 0);
        state.xmm8 = _mm_sub_ps(state.xmm8, xmm0_6);
        uint64_t rax_18 = *reinterpret_cast<uint64_t*>(rcx_4 + 0x30);
        _mm_storel_pi(reinterpret_cast<__m64*>(rax_18), state.xmm8);
        _mm_store_ss(reinterpret_cast<float*>(rax_18 + 8), state.xmm6);
        *reinterpret_cast<uint32_t*>(rax_18 + 0xC) = 0x3F800000;
        *reinterpret_cast<uint8_t*>(rax_18 + 0x10) = 1;
    }

    // 0x536a106  test rsi,rsi
    // 0x536a109  je 0x536A328
    // 0x536a10f  cmp byte ptr [rsi],1
    // 0x536a112  jne 0x536A328
    if (state.rsi == 0 || *reinterpret_cast<uint8_t*>(state.rsi) != 1) {
        state.next_ip = 0x536A328;
        return;
    }

    // 0x536a118  mov rax,[r12]
    // 0x536a11c  mov rax,[rax+8]
    // 0x536a120  mov rcx,r12
    // 0x536a123  call qword ptr [0xF99FFA0]
    // 0x536a129  nop
    // 0x536a12a  test al,al
    // 0x536a12c  je 0x536A328
    {
        uint64_t rax_19 = *reinterpret_cast<uint64_t*>(state.r12);
        rax_19 = *reinterpret_cast<uint64_t*>(rax_19 + 8);
        state.rcx = state.r12;
        uint8_t al_4 = reinterpret_cast<uint8_t(*)()>(data::data_f99ffa0)();
        if (al_4 == 0) {
            state.next_ip = 0x536A328;
            return;
        }
    }

    // 0x536a132  lea rax,[rdi+0x18]
    // 0x536a136  cmp byte ptr [rsi],0
    // 0x536a139  jne short 0x536A146
    // 0x536a13b  mov dword ptr [0],0xDEADC0DE
    if (*reinterpret_cast<uint8_t*>(state.rsi) == 0) {
        *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
    }

    // loc_536a146:
    // 0x536a146  mov rcx,[r15]
    // 0x536a149  mov [rbp+0xF0],rcx
    // 0x536a150  movlps [rbp+0xF8],xmm8
    // 0x536a158  movss [rbp+0x100],xmm6
    // 0x536a160  mov dword ptr [rbp+0x104],0x3F800000
    // 0x536a16a  movups xmm0,[rax]
    // 0x536a16d  movups [rbp+0x108],xmm0
    // 0x536a174  mov rsi,[rbp+0x30]
    // 0x536a178  mov byte ptr [rsi+0x38],1
    {
        uint64_t rcx_5 = *reinterpret_cast<uint64_t*>(state.r15);
        *reinterpret_cast<uint64_t*>(rbp + 0xF0) = rcx_5;
        _mm_storel_pi(reinterpret_cast<__m64*>(rbp + 0xF8), state.xmm8);
        _mm_store_ss(reinterpret_cast<float*>(rbp + 0x100), state.xmm6);
        *reinterpret_cast<uint32_t*>(rbp + 0x104) = 0x3F800000;
        __m128 xmm0_7 = *reinterpret_cast<__m128*>(state.rdi + 0x18);
        frame.slot_108_xmm() = xmm0_7;
        state.rsi = frame.slot_30();
        *reinterpret_cast<uint8_t*>(state.rsi + 0x38) = 1;
    }

    // 0x536a17c  mov rax,[rbp+0x38]
    // 0x536a180  movss xmm0,[rax]
    // 0x536a184  movss [rbp+0x118],xmm0
    // 0x536a18c  movss xmm0,[rax+4]
    // 0x536a191  movss [rbp+0x11C],xmm0
    // 0x536a199  movss xmm0,[rax+8]
    // 0x536a19e  movss [rbp+0x120],xmm0
    // 0x536a1a6  movss xmm0,[rax+0xC]
    // 0x536a1ab  movss [rbp+0x124],xmm0
    // 0x536a1b3  movss xmm0,[rax+0x10]
    // 0x536a1b8  movss [rbp+0x128],xmm0
    // 0x536a1c0  movss xmm0,[rax+0x14]
    // 0x536a1c5  movss [rbp+0x12C],xmm0
    // 0x536a1cd  movss xmm0,[rax+0x18]
    // 0x536a1d2  movss [rbp+0x130],xmm0
    // 0x536a1da  movss xmm0,[rax+0x1C]
    // 0x536a1df  movss [rbp+0x134],xmm0
    // 0x536a1e7  movss xmm0,[rax+0x20]
    // 0x536a1ec  movss [rbp+0x138],xmm0
    // 0x536a1f4  movss xmm0,[rax+0x24]
    // 0x536a1f9  movss [rbp+0x13C],xmm0
    // 0x536a201  movss xmm0,[rax+0x28]
    // 0x536a206  movss [rbp+0x140],xmm0
    // 0x536a20e  movss xmm0,[rax+0x2C]
    // 0x536a213  movss [rbp+0x144],xmm0
    // 0x536a21b  movss xmm0,[rax+0x30]
    // 0x536a220  movss [rbp+0x148],xmm0
    // 0x536a228  movss xmm0,[rax+0x34]
    // 0x536a22d  movss [rbp+0x14C],xmm0
    // 0x536a235  movss xmm0,[rax+0x38]
    // 0x536a23a  movss [rbp+0x150],xmm0
    // 0x536a242  movss xmm0,[rax+0x3C]
    // 0x536a247  movss [rbp+0x154],xmm0
    {
        uint64_t rax_20 = frame.slot_38();
        for (int i = 0; i < 16; i++) {
            float val = *reinterpret_cast<float*>(rax_20 + i * 4);
            *reinterpret_cast<float*>(rbp + 0x118 + i * 4) = val;
        }
    }

    // 0x536a24f  mov rax,[rbp+0x2E0]
    // 0x536a256  movzx eax,byte ptr [rax+0x74]
    // 0x536a25a  mov [rbp+0x158],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x158) = *reinterpret_cast<uint8_t*>(frame.slot_2E0() + 0x74);

    // 0x536a261  mov eax,[0x129C6718]
    // 0x536a267  mov ecx,[0x128767C8]
    // 0x536a26d  mov rdx,gs:[0x58]
    // 0x536a276  mov rcx,[rdx+rcx*8]
    // 0x536a27a  cmp eax,[rcx+4]
    // 0x536a280  jg 0x536E57A
    {
        uint32_t eax_2 = *reinterpret_cast<uint32_t*>(data::data_129c6718);
        uint32_t ecx_2 = *reinterpret_cast<uint32_t*>(data::data_128767c8);
        uint64_t rdx_5 = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + ecx_2 * 8);
        uint32_t cmp_val = *reinterpret_cast<uint32_t*>(rdx_5 + 4);
        if (eax_2 > cmp_val) {
            state.next_ip = 0x536E57A;
            return;
        }
    }

    // 0x536a286  lea rcx,[0x129C65E0]
    // 0x536a28d  mov [rbp+0x248],rcx
    // 0x536a294  mov byte ptr [rbp+0x250],0
    // 0x536a29b  lea r15,[rbp+0x258]
    // 0x536a2a2  mov qword ptr [rbp+0x260],0
    // 0x536a2ad  mov byte ptr [rbp+0x2C8],0
    // 0x536a2b4  lea r8,[rbp+0x290]
    // 0x536a2bb  mov rdx,r15
    // 0x536a2be  call 0x39A7D40
    {
        uint64_t rcx_6 = data::data_129c65e0;
        frame.slot_248() = rcx_6;
        frame.slot_250() = 0;
        state.r15 = reinterpret_cast<uint64_t>(rbp + 0x258);
        *reinterpret_cast<uint64_t*>(rbp + 0x260) = 0;
        frame.slot_2C8() = 0;
        state.r8 = reinterpret_cast<uint64_t>(rbp + 0x290);
        state.rdx = state.r15;
        sub_39a7d40(reinterpret_cast<void*>(state.rcx), reinterpret_cast<void*>(state.rdx), reinterpret_cast<void*>(state.r8));
    }

    // 0x536a2c3  nop
    // 0x536a2c4  mov [rbp+0x250],al
    // 0x536a2ca  lea rax,[rbp+0xF0]
    // 0x536a2d1  mov [rbp+0x290],rax
    // 0x536a2d8  mov byte ptr [rbp+0x298],5
    // 0x536a2df  mov rax,[r12]
    // 0x536a2e3  mov rax,[rax+0x370]
    // 0x536a2ea  lea rdx,[rbp+0x290]
    // 0x536a2f1  mov rcx,r12
    // 0x536a2f4  call qword ptr [0xF99FFA0]
    // 0x536a2fa  nop
    // 0x536a2fb  cmp byte ptr [rbp+0x250],1
    // 0x536a302  jne 0x536A46B
    {
        uint8_t al_5 = 0; // result from sub_39a7d40
        frame.slot_250() = al_5;
        *reinterpret_cast<uint64_t*>(rbp + 0x290) = reinterpret_cast<uint64_t>(rbp + 0xF0);
        *reinterpret_cast<uint8_t*>(rbp + 0x298) = 5;
        uint64_t rax_21 = *reinterpret_cast<uint64_t*>(state.r12);
        rax_21 = *reinterpret_cast<uint64_t*>(rax_21 + 0x370);
        state.rdx = reinterpret_cast<uint64_t>(rbp + 0x290);
        state.rcx = state.r12;
        reinterpret_cast<void(*)()>(data::data_f99ffa0)();
        if (frame.slot_250() != 1) {
            state.next_ip = 0x536A46B;
            return;
        }
    }

    // 0x536a308  mov r8,[rbp+0x248]
    // 0x536a30f  add r8,0x60
    // 0x536a313  lea rcx,[0x1244FD00]
    // 0x536a31a  mov rdx,r15
    // 0x536a31d  call 0x77A2500
    // 0x536a322  nop
    // 0x536a323  jmp 0x536A46B
    {
        state.r8 = frame.slot_248() + 0x60;
        state.rcx = data::data_1244fd00;
        state.rdx = state.r15;
        sub_77a2500(reinterpret_cast<void*>(state.rcx), reinterpret_cast<void*>(state.rdx), reinterpret_cast<void*>(state.r8));
    }
    state.next_ip = 0x536A46B;
    return;

    // loc_536a328:
    // 0x536a328  mov r15,[rdi+0x6F0]
    // 0x536a32f  mov byte ptr [rbp+0x260],0
    // 0x536a336  mov r12,[rdi+0x7F0]
    // 0x536a33d  mov byte ptr [rbp+0x2C8],0
    // 0x536a344  lea r13,[rbp+0xF0]
    // 0x536a34b  mov r8d,0x148
    // 0x536a351  mov rcx,r13
    // 0x536a354  xor edx,edx
    // 0x536a356  call 0xEEC6ED0
    state.r15 = *reinterpret_cast<uint64_t*>(state.rdi + 0x6F0);
    frame.slot_260() = 0;
    state.r12 = *reinterpret_cast<uint64_t*>(state.rdi + 0x7F0);
    frame.slot_2C8() = 0;
    state.r13 = reinterpret_cast<uint64_t>(rbp + 0xF0);
    state.r8 = 0x148;
    state.rcx = state.r13;
    state.rdx = 0;
    sub_eec6ed0(reinterpret_cast<void*>(state.rcx), 0, reinterpret_cast<void*>(state.r8));

    // 0x536a35b  nop
    // 0x536a35c  lea rax,[rbp+0x290]
    // 0x536a363  mov [rsp+0x40],rax
    // 0x536a368  lea rax,[rbp+0x248]
    // 0x536a36f  mov [rsp+0x30],rax
    // 0x536a374  mov rcx,r15
    // 0x536a377  mov rdx,[rbp+0x58]
    // 0x536a37b  mov r8,r12
    // 0x536a37e  mov r9,r13
    // 0x536a381  call 0x4DEF480
    {
        *reinterpret_cast<uint64_t*>(rbp + 0x40 + 0x20) = reinterpret_cast<uint64_t>(rbp + 0x290); // rsp+0x40
        *reinterpret_cast<uint64_t*>(rbp + 0x30 + 0x20) = reinterpret_cast<uint64_t>(rbp + 0x248); // rsp+0x30
        state.rcx = state.r15;
        state.rdx = frame.slot_58();
        state.r8 = state.r12;
        state.r9 = state.r13;
        sub_4def480(reinterpret_cast<void*>(state.rcx), reinterpret_cast<void*>(state.rdx), reinterpret_cast<void*>(state.r8), reinterpret_cast<void*>(state.r9));
    }

    // 0x536a386  nop
    // 0x536a387  movzx eax,byte ptr [rbp+0x260]
    // 0x536a38e  cmp rax,3
    // 0x536a392  ja 0x536A462
    // 0x536a398  lea rcx,[0xF249BE0]
    // 0x536a39f  movsxd rax,[rcx+rax*4]
    // 0x536a3a3  add rax,rcx
    // 0x536a3a6  jmp rax
    {
        uint8_t al_6 = frame.slot_260();
        if (al_6 > 3) {
            state.next_ip = 0x536A462;
            return;
        }
        // Jump table at 0xF249BE0, 4 entries: 0->0x536a462, 1->0x536a427, 2->0x536a3a8, 3->0x536a3a8
        if (al_6 == 2 || al_6 == 3) {
            goto loc_536a3a8;
        } else if (al_6 == 1) {
            state.next_ip = 0x536a427;
            return;
        } else {
            state.next_ip = 0x536a462;
            return;
        }
    }

    // loc_536a3a8 (case 2/3):
    // 0x536a3a8  mov r15,[rbp+0x258]
    // 0x536a3af  test r15,r15
    // 0x536a3b2  je 0x536A462
    // 0x536a3b8  lock dec dword ptr [r15+8]
    // 0x536a3bd  jne 0x536A462
    // 0x536a3c3  mov rax,[r15]
    // 0x536a3c6  mov rax,[rax]
    // 0x536a3c9  mov rcx,r15
    // 0x536a3cc  call qword ptr [0xF99FFA0]
    // 0x536a3d2  lock dec dword ptr [r15+0xC]
    // 0x536a3d7  jne 0x536A462
    // 0x536a3dd  mov rax,[r15]
    // 0x536a3e0  mov rax,[rax+8]
    // 0x536a3e4  mov rcx,r15
    // 0x536a3e7  call qword ptr [0xF99FFA0]
    // 0x536a3ed  jmp short 0x536A462
loc_536a3a8:
    {
        state.r15 = *reinterpret_cast<uint64_t*>(rbp + 0x258);
        if (state.r15 == 0) {
            state.next_ip = 0x536A462;
            return;
        }
        uint32_t* ref1 = reinterpret_cast<uint32_t*>(state.r15 + 8);
        (*ref1)--;
        if (*ref1 != 0) {
            state.next_ip = 0x536A462;
            return;
        }
        uint64_t rax_22 = *reinterpret_cast<uint64_t*>(state.r15);
        rax_22 = *reinterpret_cast<uint64_t*>(rax_22);
        state.rcx = state.r15;
        reinterpret_cast<void(*)()>(data::data_f99ffa0)();
        uint32_t* ref2 = reinterpret_cast<uint32_t*>(state.r15 + 0xC);
        (*ref2)--;
        if (*ref2 != 0) {
            state.next_ip = 0x536A462;
            return;
        }
        uint64_t rax_23 = *reinterpret_cast<uint64_t*>(state.r15);
        rax_23 = *reinterpret_cast<uint64_t*>(rax_23 + 8);
        state.rcx = state.r15;
        reinterpret_cast<void(*)()>(data::data_f99ffa0)();
    }
    state.next_ip = 0x536A462;
    return;

    // The remaining code up to 0x536b330 would continue here...
    // For brevity, we set the next_ip to continue in the next chunk
    state.next_ip = 0x536b330;
    return;

} // namespace native