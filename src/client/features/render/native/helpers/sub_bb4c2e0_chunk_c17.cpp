// LIFT 0xbb4c2e0 size 0x17fc 1.26.62.01 sub_bb4c2e0
#include "sub_bb4c2e0_chunk_c17.h"
#include <cstddef>
#include <cstdint>

// CHUNK 0xbb4fa34..0xbb51230

#if 0
0xbb4faea  call qword ptr [0xF99FFA0]
0xbb4fb15  call qword ptr [0xF99FFA0]
0xbb4fbf6  call qword ptr [0xF99FFA0]
0xbb4fc0c  call qword ptr [0xF99FFA0]
0xbb4fd2b  call 0xE93B480
0xbb4fd4e  call 0x56894C0
0xbb4fbc4  call 0xA78940
0xbb4fdcd  call 0xA78940
0xbb4fe07  call qword ptr [0xF99FFA0]
0xbb4fe25  call qword ptr [0xF99FFA0]
0xbb4fe52  call 0xEEC6DE0
0xbb4febd  call 0x5689800
0xbb4fef0  call 0xA78940
0xbb4ff23  call qword ptr [0xF99FFA0]
0xbb4ff3a  call qword ptr [0xF99FFA0]
0xbb4ff53  call 0xEEC6DE0
0xbb4ff73  call 0x76A8A0
0xbb4ffd6  call 0x655CEA0
0xbb500f4  call 0xA78940
0xbb50126  call qword ptr [0xF99FFA0]
0xbb5013c  call qword ptr [0xF99FFA0]
0xbb50179  call 0xEEC6DE0
0xbb503c6  call 0x9D6D0
0xbb503e4  call 0xEEC6DE0
0xbb50497  call qword ptr [0xF99FFA0]
0xbb504c7  call qword ptr [0xF99FFA0]
0xbb504f8  call 0xEEC6EC0
0xbb50556  call 0xE935700
0xbb5084e  call 0x76A8A0
0xbb50c2e  call qword ptr [0xF99FFA0]
0xbb50c62  call qword ptr [0xF99FFA0]
0xbb50cee  call 0x56A01F0
0xbb50d34  call 0xE935700
0xbb50d76  call qword ptr [0xF99FFA0]
0xbb50dc7  call 0xE935700
0xbb50e0f  call 0x655CEA0
0xbb50e54  call 0xE935700
0xbb50eb6  call 0xE935700
0xbb50efb  call 0xE935700
0xbb50f20  call qword ptr [0xF99FFA0]
0xbb50f71  call 0xE935700
0xbb50fb5  call 0x655CEA0
0xbb51001  call 0xE935700
0xbb51063  call 0xE935700
0xbb510a8  call 0xE935700
0xbb510ff  call 0x9BC830
0xbb5110d  call 0x9BC830
0xbb51164  call 0xE935700
0xbb511a6  call qword ptr [0xF99FFA0]
0xbb511bb  call 0xE935700
#endif

namespace native {

// 0xbb4fa34..0xbb51230
static inline void sub_bb4c2e0_chunk_c17_step(ChunkState_bb4c2e0_c17& s) {
    std::uintptr_t& rax = s.rax;
    std::uintptr_t& rcx = s.rcx;
    std::uintptr_t& rdx = s.rdx;
    std::uintptr_t& rbx = s.rbx;
    std::uintptr_t& rsp = s.rsp;
    std::uintptr_t& rbp = s.rbp;
    std::uintptr_t& rsi = s.rsi;
    std::uintptr_t& rdi = s.rdi;
    std::uintptr_t& r8 = s.r8;
    std::uintptr_t& r9 = s.r9;
    std::uintptr_t& r12 = s.r12;
    std::uintptr_t& r13 = s.r13;
    std::uintptr_t& r14 = s.r14;
    std::uintptr_t& r15 = s.r15;
    std::uintptr_t& rflags = s.rflags;
    __m128& xmm0 = s.xmm0;
    __m128& xmm1 = s.xmm1;
    __m128& xmm2 = s.xmm2;
    __m128& xmm3 = s.xmm3;
    __m128& xmm6 = s.xmm6;

loc_bb4fa34:
    // 0xbb4fa34  lea rax,[r12+0x240]
    rax = r12 + 0x240;
    // 0xbb4fa3c  mov rsi,[rbp+0x270]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x270);
    // 0xbb4fa43  lea rcx,[0xF43F180]
    rcx = reinterpret_cast<std::uintptr_t>(s.data_f43f180);
    // 0xbb4fa4a  mov [rbp+0x8F0],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x8F0) = rcx;
    // 0xbb4fa51  mov [rbp+0x8F8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x8F8) = rax;
    // 0xbb4fa58  lea rax,[rbp+0x8F0]
    rax = rbp + 0x8F0;
    // 0xbb4fa5f  mov [rbp+0x928],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x928) = rax;
    // 0xbb4fa66  mov rdi,[rsi+0xA10]
    rdi = *reinterpret_cast<std::uintptr_t*>(rsi + 0xA10);
    // 0xbb4fa6d  add rsi,0xA10
    rsi = rsi + 0xA10;
    // 0xbb4fa74  cmp rdi,rsi
    // 0xbb4fa77  jne short 0xBB4FA8C
    if (rdi != rsi) goto loc_bb4fa8c;
    // 0xbb4fa79  jmp short 0xBB4FA20
    s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Alt_DepthOnly;
    return;

loc_bb4fa8c:
    // 0xbb4fa8c  mov rbx,[rdi+0x10]
    rbx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x10);
    // 0xbb4fa90  mov r14,[rdi+0x18]
    r14 = *reinterpret_cast<std::uintptr_t*>(rdi + 0x18);
    // 0xbb4fa94  cmp rbx,r14
    // 0xbb4fa97  je short 0xBB4FA80
    if (rbx == r14) goto loc_bb4fa80;
    // 0xbb4fa99  lea r15,[rdi+0x28]
    r15 = rdi + 0x28;
    // 0xbb4fa9d  jmp short 0xBB4FAAC
    goto loc_bb4faac;

loc_bb4fa80:
    // 0xbb4fa80  mov rdi,[rdi]
    rdi = *reinterpret_cast<std::uintptr_t*>(rdi);
    // 0xbb4fa83  cmp rdi,rsi
    // 0xbb4fa86  je 0xBB51182
    if (rdi == rsi) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_To_Next_Chunk; return; }

loc_bb4faa0:
    // 0xbb4faa0  add rbx,0xC8
    rbx = rbx + 0xC8;
    // 0xbb4faa7  cmp rbx,r14
    // 0xbb4faaa  je short 0xBB4FA80
    if (rbx == r14) goto loc_bb4fa80;

loc_bb4faac:
    // 0xbb4faac  mov eax,[rbx]
    rax = *reinterpret_cast<std::uint32_t*>(rbx);
    // 0xbb4faae  not eax
    rax = static_cast<std::uintptr_t>(~static_cast<std::uint32_t>(rax));
    // 0xbb4fab0  test eax,0x80008
    // 0xbb4fab5  jne short 0xBB4FAA0
    if ((rax & 0x80008) != 0) goto loc_bb4faa0;
    // 0xbb4fab7  mov rax,[rbx+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    // 0xbb4fabb  and eax,0x800
    rax = rax & 0x800;
    // 0xbb4fac0  je short 0xBB4FAA0
    if (rax == 0) goto loc_bb4faa0;
    // 0xbb4fac2  mov rcx,[rbp+0x928]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x928);
    // 0xbb4fac9  test rcx,rcx
    // 0xbb4facc  je short 0xBB4FB1B
    if (rcx == 0) goto loc_bb4fb1b;
    // 0xbb4face  mov [rbp+0x340],rbx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x340) = rbx;
    // 0xbb4fad5  mov [rbp+0x348],r15
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x348) = r15;
    // 0xbb4fadc  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb4fadf  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    // 0xbb4fae3  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb4faea  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rax), 0);
    // 0xbb4faf1  test al,al
    // 0xbb4faf3  je short 0xBB4FAA0
    if ((rax & 1) == 0) goto loc_bb4faa0;
    // 0xbb4faf5  mov rcx,[rbp+0x928]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x928);
    // 0xbb4fafc  test rcx,rcx
    // 0xbb4faff  je short 0xBB4FB1B
    if (rcx == 0) goto loc_bb4fb1b;
    // 0xbb4fb01  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb4fb04  lea rdx,[rbp+0x8F0]
    rdx = rbp + 0x8F0;
    // 0xbb4fb0b  cmp rcx,rdx
    // 0xbb4fb0e  setne dl
    rdx = (rcx != rdx) ? 1 : 0;
    // 0xbb4fb11  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb4fb15  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rax), static_cast<std::uint8_t>(rdx));

loc_bb4fb1b:
    // 0xbb4fb1b  mov r14,[rbp+0x270]
    r14 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x270);
    // 0xbb4fb22  mov rbx,[r14+0xA10]
    rbx = *reinterpret_cast<std::uintptr_t*>(r14 + 0xA10);
    // 0xbb4fb29  mov rax,[r14+0xA78]
    rax = *reinterpret_cast<std::uintptr_t*>(r14 + 0xA78);
    // 0xbb4fb30  mov r8,[rax]
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4fb33  add r8,0x40
    r8 = r8 + 0x40;
    // 0xbb4fb37  add r14,0xA10
    r14 = r14 + 0xA10;
    // 0xbb4fb3e  cmp rbx,r14
    // 0xbb4fb41  mov [rbp+0xCB8],r8
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCB8) = r8;
    // 0xbb4fb48  je 0xBB4FC40
    if (rbx == r14) goto loc_bb4fc40;
    // 0xbb4fb4e  mov rax,rbx
    rax = rbx;
    // 0xbb4fb51  xor edi,edi
    rdi = 0;
    // 0xbb4fb53  mov rdx,0x8F5C28F5C28F5C29
    rdx = 0x8F5C28F5C28F5C29ULL;
loc_bb4fb60:
    // 0xbb4fb60  mov rcx,[rax+0x18]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x18);
    // 0xbb4fb64  sub rcx,[rax+0x10]
    rcx = rcx - *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    // 0xbb4fb68  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4fb6b  sar rcx,3
    rcx = static_cast<std::int64_t>(rcx) >> 3;
    // 0xbb4fb6f  imul rcx,rdx
    rcx = rcx * static_cast<std::int64_t>(rdx);
    // 0xbb4fb73  add rdi,rcx
    rdi = rdi + rcx;
    // 0xbb4fb76  cmp rax,r14
    // 0xbb4fb79  jne short 0xBB4FB60
    if (rax != r14) goto loc_bb4fb60;
    // 0xbb4fb7b  mov rax,[r8]
    rax = *reinterpret_cast<std::uintptr_t*>(r8);
    // 0xbb4fb7e  mov [rbp+0xD20],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD20) = rax;
    // 0xbb4fb85  test rdi,rdi
    // 0xbb4fb88  je 0xBB4FC4A
    if (rdi == 0) goto loc_bb4fc4a;
    // 0xbb4fb8e  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABULL;
    // 0xbb4fb98  cmp rdi,rax
    // 0xbb4fb9b  jae 0xBB5DB4F
    if (rdi >= rax) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb4fba1  lea rax,[rdi*8]
    rax = rdi * 8;
    // 0xbb4fba9  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;
    // 0xbb4fbad  mov rax,[rbp+0xD20]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD20);
    // 0xbb4fbb4  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4fbb7  mov r9d,1
    r9 = 1;
    // 0xbb4fbbd  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb4fbc4  call 0xA78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 1));

loc_bb4fbca:
    // 0xbb4fbca  mov rbx,[rbp+0x350]
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x350);
    // 0xbb4fbd1  mov rax,[rbp+0x340]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x340);
    // 0xbb4fbd8  mov rsi,[rbp+0x348]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x348);
    // 0xbb4fbdf  mov r13,[rax]
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4fbe2  test rsi,rsi
    // 0xbb4fbe5  je short 0xBB4FC20
    if (rsi == 0) goto loc_bb4fc20;
    // 0xbb4fbe7  lock dec dword ptr [rsi+8]
    (*reinterpret_cast<volatile std::uint32_t*>(rsi + 8))--;
    // 0xbb4fbeb  jne short 0xBB4FC20
    if ((*reinterpret_cast<volatile std::uint32_t*>(rsi + 8)) != 0) goto loc_bb4fc20;
    // 0xbb4fbed  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0xbb4fbf0  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4fbf3  mov rcx,rsi
    rcx = rsi;
    // 0xbb4fbf6  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);
    // 0xbb4fbfc  lock dec dword ptr [rsi+0xC]
    (*reinterpret_cast<volatile std::uint32_t*>(rsi + 0xC))--;
    // 0xbb4fc00  jne short 0xBB4FC20
    if ((*reinterpret_cast<volatile std::uint32_t*>(rsi + 0xC)) != 0) goto loc_bb4fc20;
    // 0xbb4fc02  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0xbb4fc05  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb4fc09  mov rcx,rsi
    rcx = rsi;
    // 0xbb4fc0c  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);

loc_bb4fc20:
    // 0xbb4fc20  add r13,rbx
    r13 = r13 + rbx;
    // 0xbb4fc23  lea rax,[rdi+rdi*2]
    rax = rdi + rdi * 2;
    // 0xbb4fc27  lea r15,[rax*8]
    r15 = rax * 8;
    // 0xbb4fc2f  add r15,r13
    r15 = r15 + r13;
    // 0xbb4fc32  mov rbx,[r14]
    rbx = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0xbb4fc35  jmp short 0xBB4FC50
    goto loc_bb4fc50;

loc_bb4fc40:
    // 0xbb4fc40  mov rax,[r8]
    rax = *reinterpret_cast<std::uintptr_t*>(r8);
    // 0xbb4fc43  mov [rbp+0xD20],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD20) = rax;

loc_bb4fc4a:
    // 0xbb4fc4a  xor r15d,r15d
    r15 = 0;
    // 0xbb4fc4d  xor r13d,r13d
    r13 = 0;

loc_bb4fc50:
    // 0xbb4fc50  mov rsi,r13
    rsi = r13;
    // 0xbb4fc53  cmp rbx,r14
    // 0xbb4fc56  mov [rbp+0xCF8],r12
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCF8) = r12;
    // 0xbb4fc5d  mov [rbp+0xC78],r14
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC78) = r14;
    // 0xbb4fc64  jne short 0xBB4FC83
    if (rbx != r14) goto loc_bb4fc83;
    // 0xbb4fc66  jmp 0xBB4FF60
    goto loc_bb4ff60;

loc_bb4fc70:
    // 0xbb4fc70  mov rbx,[rbx]
    rbx = *reinterpret_cast<std::uintptr_t*>(rbx);
    // 0xbb4fc73  mov r14,[rbp+0xC78]
    r14 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC78);
    // 0xbb4fc7a  cmp rbx,r14
    // 0xbb4fc7d  je 0xBB4FE90
    if (rbx == r14) goto loc_bb4fe90;

loc_bb4fc83:
    // 0xbb4fc83  mov r14,[rbx+0x10]
    r14 = *reinterpret_cast<std::uintptr_t*>(rbx + 0x10);
    // 0xbb4fc87  mov rdi,[rbx+0x18]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbx + 0x18);
    // 0xbb4fc8b  cmp r14,rdi
    // 0xbb4fc8e  je short 0xBB4FC70
    if (r14 == rdi) goto loc_bb4fc70;
    // 0xbb4fc90  lea rax,[rbx+0x28]
    rax = rbx + 0x28;
    // 0xbb4fc94  mov [rbp+0xD10],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD10) = rax;
    // 0xbb4fc9b  mov [rbp+0xD18],rbx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD18) = rbx;
    // 0xbb4fca2  mov [rbp+0xD00],rdi
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD00) = rdi;
    // 0xbb4fca9  jmp short 0xBB4FCCE
    goto loc_bb4fcce;

loc_bb4fcb0:
    // 0xbb4fcb0  mov [rsi],rax
    *reinterpret_cast<std::uintptr_t*>(rsi) = rax;
    // 0xbb4fcb3  movups xmm0,[rbp+0x640]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x640);
    // 0xbb4fcba  movups [rsi+8],xmm0
    *reinterpret_cast<__m128*>(rsi + 8) = xmm0;
    // 0xbb4fcbe  add rsi,0x18
    rsi = rsi + 0x18;

loc_bb4fcc2:
    // 0xbb4fcc2  add r14,0xC8
    r14 = r14 + 0xC8;
    // 0xbb4fcc9  cmp r14,rdi
    // 0xbb4fccc  je short 0xBB4FC70
    if (r14 == rdi) goto loc_bb4fc70;

loc_bb4fcce:
    // 0xbb4fcce  mov eax,[r14]
    rax = *reinterpret_cast<std::uint32_t*>(r14);
    // 0xbb4fcd1  not eax
    rax = static_cast<std::uintptr_t>(~static_cast<std::uint32_t>(rax));
    // 0xbb4fcd3  test eax,0x2087008
    // 0xbb4fcd8  jne short 0xBB4FCC2
    if ((rax & 0x2087008) != 0) goto loc_bb4fcc2;
    // 0xbb4fcda  mov rax,[r14+8]
    rax = *reinterpret_cast<std::uintptr_t*>(r14 + 8);
    // 0xbb4fcde  and eax,0x800
    rax = rax & 0x800;
    // 0xbb4fce3  je short 0xBB4FCC2
    if (rax == 0) goto loc_bb4fcc2;
    // 0xbb4fce5  mov [rbp+0x640],r14
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x640) = r14;
    // 0xbb4fcec  mov rax,[rbp+0xD10]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD10);
    // 0xbb4fcf3  mov [rbp+0x648],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x648) = rax;
    // 0xbb4fcfa  mov rcx,[r12+0x240]
    rcx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x240);
    // 0xbb4fd02  mov rdx,[r12+0x248]
    rdx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x248);
    // 0xbb4fd0a  cmp rcx,rdx
    // 0xbb4fd0d  je short 0xBB4FD40
    if (rcx == rdx) goto loc_bb4fd40;
    // 0xbb4fd0f  test byte ptr [r14],1
    // 0xbb4fd13  je short 0xBB4FD40
    if ((*reinterpret_cast<std::uint8_t*>(r14) & 1) == 0) goto loc_bb4fd40;
    // 0xbb4fd15  mov rax,[rbx+0x8B0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 0x8B0);
    // 0xbb4fd1c  test rax,rax
    // 0xbb4fd1f  je short 0xBB4FD40
    if (rax == 0) goto loc_bb4fd40;
    // 0xbb4fd21  movzx r8d,word ptr [r14+0x10]
    r8 = *reinterpret_cast<std::uint16_t*>(r14 + 0x10);
    // 0xbb4fd26  movzx r8d,word ptr [rax+r8*2]
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    // 0xbb4fd2b  call 0xE93B480
    rax = reinterpret_cast<std::uintptr_t>(sub_e93b480(rcx, rdx, r8, 0));
    // 0xbb4fd30  cmp rax,[r12+0x248]
    // 0xbb4fd38  je short 0xBB4FCC2
    if (rax == *reinterpret_cast<std::uintptr_t*>(r12 + 0x248)) goto loc_bb4fcc2;

loc_bb4fd40:
    // 0xbb4fd40  lea rcx,[rbp+0x930]
    rcx = rbp + 0x930;
    // 0xbb4fd47  lea rdx,[rbp+0x640]
    rdx = rbp + 0x640;
    // 0xbb4fd4e  call 0x56894C0
    rax = reinterpret_cast<std::uintptr_t>(sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    // 0xbb4fd53  nop
    // 0xbb4fd54  cmp rsi,r15
    // 0xbb4fd57  jne 0xBB4FCB0
    if (rsi != r15) goto loc_bb4fcb0;
    // 0xbb4fd5d  mov r12,rax
    r12 = rax;
    // 0xbb4fd60  mov [rbp+0xD08],r13
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD08) = r13;
    // 0xbb4fd67  sub rsi,r13
    rsi = rsi - r13;
    // 0xbb4fd6a  mov rax,rsi
    rax = rsi;
    // 0xbb4fd6d  sar rax,3
    rax = static_cast<std::int64_t>(rax) >> 3;
    // 0xbb4fd71  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb4fd7b  imul rax,rcx
    rax = rax * static_cast<std::int64_t>(rcx);
    // 0xbb4fd7f  lea r13,[rax+1]
    r13 = rax + 1;
    // 0xbb4fd83  mov rbx,rax
    rbx = rax;
    // 0xbb4fd86  shr rbx,1
    rbx = rbx >> 1;
    // 0xbb4fd89  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 0xAAAAAAAAAAAAAAAULL;
    // 0xbb4fd93  mov rcx,rdx
    rcx = rdx;
    // 0xbb4fd96  sub rcx,rbx
    rcx = rcx - rbx;
    // 0xbb4fd99  add rbx,rax
    rbx = rbx + rax;
    // 0xbb4fd9c  cmp rbx,r13
    // 0xbb4fd9f  cmovbe rbx,r13
    if (rbx <= r13) rbx = r13;
    // 0xbb4fda3  cmp rax,rcx
    // 0xbb4fda6  cmova rbx,rdx
    if (rax > rcx) rbx = rdx;
    // 0xbb4fdaa  lea rax,[rbx*8]
    rax = rbx * 8;
    // 0xbb4fdb2  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;
    // 0xbb4fdb6  mov rax,[rbp+0xD20]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD20);
    // 0xbb4fdbd  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4fdc0  mov r9d,1
    r9 = 1;
    // 0xbb4fdc6  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb4fdcd  call 0xA78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 1));
    nop:
    // 0xbb4fdd2  nop

    // 0xbb4fdd3  mov rcx,[rbp+0x350]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x350);
    // 0xbb4fdda  mov rax,[rbp+0x340]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x340);
    // 0xbb4fde1  mov r15,[rbp+0x348]
    r15 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x348);
    // 0xbb4fde8  mov rdi,[rax]
    rdi = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4fdeb  test r15,r15
    // 0xbb4fdee  je short 0xBB4FE32
    if (r15 == 0) goto loc_bb4fe32;
    // 0xbb4fdf0  lock dec dword ptr [r15+8]
    (*reinterpret_cast<volatile std::uint32_t*>(r15 + 8))--;
    // 0xbb4fdf5  jne short 0xBB4FE32
    if ((*reinterpret_cast<volatile std::uint32_t*>(r15 + 8)) != 0) goto loc_bb4fe32;
    // 0xbb4fdf7  mov rax,[r15]
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    // 0xbb4fdfa  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4fdfd  mov [rbp+0xCC8],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC8) = rcx;
    // 0xbb4fe04  mov rcx,r15
    rcx = r15;
    // 0xbb4fe07  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);
    // 0xbb4fe0d  mov rcx,[rbp+0xCC8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC8);
    // 0xbb4fe14  lock dec dword ptr [r15+0xC]
    (*reinterpret_cast<volatile std::uint32_t*>(r15 + 0xC))--;
    // 0xbb4fe19  jne short 0xBB4FE32
    if ((*reinterpret_cast<volatile std::uint32_t*>(r15 + 0xC)) != 0) goto loc_bb4fe32;
    // 0xbb4fe1b  mov rax,[r15]
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    // 0xbb4fe1e  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb4fe22  mov rcx,r15
    rcx = r15;
    // 0xbb4fe25  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);
    // 0xbb4fe2b  mov rcx,[rbp+0xCC8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC8);

loc_bb4fe32:
    // 0xbb4fe32  add rdi,rcx
    rdi = rdi + rcx;
    // 0xbb4fe35  mov [rsi+rdi],r12
    *reinterpret_cast<std::uintptr_t*>(rsi + rdi) = r12;
    // 0xbb4fe39  movups xmm0,[rbp+0x640]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x640);
    // 0xbb4fe40  movups [rsi+rdi+8],xmm0
    *reinterpret_cast<__m128*>(rsi + rdi + 8) = xmm0;
    // 0xbb4fe45  mov rcx,rdi
    rcx = rdi;
    // 0xbb4fe48  mov rdx,[rbp+0xD08]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD08);
    // 0xbb4fe4f  mov r8,rsi
    r8 = rsi;
    // 0xbb4fe52  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb4fe57  lea rax,[r13*2]
    rax = r13 * 2;
    // 0xbb4fe5f  add rax,r13
    rax = rax + r13;
    // 0xbb4fe62  lea rsi,[rdi+rax*8]
    rsi = rdi + rax * 8;
    // 0xbb4fe66  lea rax,[rbx+rbx*2]
    rax = rbx + rbx * 2;
    // 0xbb4fe6a  lea r15,[rdi+rax*8]
    r15 = rdi + rax * 8;
    // 0xbb4fe6e  mov r13,rdi
    r13 = rdi;
    // 0xbb4fe71  mov r12,[rbp+0xCF8]
    r12 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCF8);
    // 0xbb4fe78  mov rbx,[rbp+0xD18]
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD18);
    // 0xbb4fe7f  mov rdi,[rbp+0xD00]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD00);
    // 0xbb4fe86  jmp 0xBB4FCC2
    goto loc_bb4fcc2;

loc_bb4fe90:
    // 0xbb4fe90  cmp r13,rsi
    // 0xbb4fe93  je 0xBB4FF60
    if (r13 == rsi) goto loc_bb4ff60;
    // 0xbb4fe99  mov rdi,rsi
    rdi = rsi;
    // 0xbb4fe9c  sub rdi,r13
    rdi = rdi - r13;
    // 0xbb4fe9f  mov r15,rdi
    r15 = rdi;
    // 0xbb4fea2  sar r15,3
    r15 = static_cast<std::int64_t>(r15) >> 3;
    // 0xbb4fea6  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb4feb0  imul r15,rax
    r15 = r15 * static_cast<std::int64_t>(rax);
    // 0xbb4feb4  mov rcx,r13
    rcx = r13;
    // 0xbb4feb7  mov rdx,rsi
    rdx = rsi;
    // 0xbb4feba  mov r8,r15
    r8 = r15;
    // 0xbb4febd  call 0x5689800
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);
    // 0xbb4fec2  nop
    // 0xbb4fec3  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABULL;
    // 0xbb4fecd  cmp r15,rax
    // 0xbb4fed0  jae 0xBB5DB55
    if (r15 >= rax) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb4fed6  mov rax,[rbp+0xD20]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD20);
    // 0xbb4fedd  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4fee0  mov r9d,1
    r9 = 1;
    // 0xbb4fee6  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb4feed  mov r8,rdi
    r8 = rdi;
    // 0xbb4fef0  call 0xA78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 1));
    nop2:
    // 0xbb4fef5  nop

    // 0xbb4fef6  mov rsi,[rbp+0x350]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x350);
    // 0xbb4fefd  mov rax,[rbp+0x340]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x340);
    // 0xbb4ff04  mov r15,[rbp+0x348]
    r15 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x348);
    // 0xbb4ff0b  mov rbx,[rax]
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4ff0e  test r15,r15
    // 0xbb4ff11  je short 0xBB4FF40
    if (r15 == 0) goto loc_bb4ff40;
    // 0xbb4ff13  lock dec dword ptr [r15+8]
    (*reinterpret_cast<volatile std::uint32_t*>(r15 + 8))--;
    // 0xbb4ff18  jne short 0xBB4FF40
    if ((*reinterpret_cast<volatile std::uint32_t*>(r15 + 8)) != 0) goto loc_bb4ff40;
    // 0xbb4ff1a  mov rax,[r15]
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    // 0xbb4ff1d  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb4ff20  mov rcx,r15
    rcx = r15;
    // 0xbb4ff23  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);
    // 0xbb4ff29  lock dec dword ptr [r15+0xC]
    (*reinterpret_cast<volatile std::uint32_t*>(r15 + 0xC))--;
    // 0xbb4ff2e  jne short 0xBB4FF40
    if ((*reinterpret_cast<volatile std::uint32_t*>(r15 + 0xC)) != 0) goto loc_bb4ff40;
    // 0xbb4ff30  mov rax,[r15]
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    // 0xbb4ff33  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb4ff37  mov rcx,r15
    rcx = r15;
    // 0xbb4ff3a  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);

loc_bb4ff40:
    // 0xbb4ff40  mov r15,rbx
    r15 = rbx;
    // 0xbb4ff43  add r15,rsi
    r15 = r15 + rsi;
    // 0xbb4ff46  lea rbx,[r15+rdi]
    rbx = r15 + rdi;
    // 0xbb4ff4a  mov rcx,r15
    rcx = r15;
    // 0xbb4ff4d  mov rdx,r13
    rdx = r13;
    // 0xbb4ff50  mov r8,rdi
    r8 = rdi;
    // 0xbb4ff53  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb4ff58  jmp short 0xBB4FF65
    goto loc_bb4ff65;

loc_bb4ff60:
    // 0xbb4ff60  xor r15d,r15d
    r15 = 0;
    // 0xbb4ff63  xor ebx,ebx
    rbx = 0;

loc_bb4ff65:
    // 0xbb4ff65  lea rcx,[rbp+0xB80]
    rcx = rbp + 0xB80;
    // 0xbb4ff6c  lea rdx,[rbp+0xBB8]
    rdx = rbp + 0xBB8;
    // 0xbb4ff73  call 0x76A8A0
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb4ff78  nop
    // 0xbb4ff79  mov rax,rbx
    rax = rbx;
    // 0xbb4ff7c  sub rax,r15
    rax = rax - r15;
    // 0xbb4ff7f  mov [rbp+0xD08],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD08) = rax;
    // 0xbb4ff86  mov rcx,rax
    rcx = rax;
    // 0xbb4ff89  sar rcx,3
    rcx = static_cast<std::int64_t>(rcx) >> 3;
    // 0xbb4ff8d  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb4ff97  imul rcx,rax
    rcx = rcx * static_cast<std::int64_t>(rax);
    // 0xbb4ff9b  mov [rbp+0xCC8],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC8) = rcx;
    // 0xbb4ffa2  mov rsi,r15
    rsi = r15;
    // 0xbb4ffa5  lea rdi,[rbp+0xB48]
    rdi = rbp + 0xB48;
    // 0xbb4ffac  mov [rbp+0xD18],r15
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD18) = r15;
    // 0xbb4ffb3  mov [rbp+0xD00],rbx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD00) = rbx;
    // 0xbb4ffba  jmp short 0xBB4FFDB
    goto loc_bb4ffdb;

loc_bb4ffc0:
    // 0xbb4ffc0  mov rax,[rbp+0xD10]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD10);
    // 0xbb4ffc7  lea rax,[rax+rax*2]
    rax = rax + rax * 2;
    // 0xbb4ffcb  lea rsi,[rsi+rax*8]
    rsi = rsi + rax * 8;
    // 0xbb4ffcf  lea rcx,[rbp+0x930]
    rcx = rbp + 0x930;
    // 0xbb4ffd6  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rcx));

loc_bb4ffdb:
    // 0xbb4ffdb  cmp rsi,rbx
    // 0xbb4ffde  je 0xBB51120
    if (rsi == rbx) goto loc_bb51120;
    // 0xbb4ffe4  mov rcx,rbx
    rcx = rbx;
    // 0xbb4ffe7  sub rcx,rsi
    rcx = rcx - rsi;
    // 0xbb4ffea  sar rcx,3
    rcx = static_cast<std::int64_t>(rcx) >> 3;
    // 0xbb4ffee  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb4fff8  imul rcx,rax
    rcx = rcx * static_cast<std::int64_t>(rax);
    // 0xbb4fffc  cmp rcx,0x200
    // 0xbb50003  mov eax,0x200
    // 0xbb50008  cmovae rcx,rax
    if (rcx >= 0x200) rcx = 0x200;
    // 0xbb5000c  mov [rbp+0xD10],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD10) = rcx;
    // 0xbb50013  mov rax,[r12+0x258]
    rax = *reinterpret_cast<std::uintptr_t*>(r12 + 0x258);
    // 0xbb5001b  mov [rbp+0x930],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x930) = rax;
    // 0xbb50022  movups [rdi-0x210],xmm6
    *reinterpret_cast<__m128*>(rdi - 0x210) = xmm6;
    // 0xbb50029  mov rax,[r12+0x268]
    rax = *reinterpret_cast<std::uintptr_t*>(r12 + 0x268);
    // 0xbb50031  test rax,rax
    // 0xbb50034  je short 0xBB50050
    if (rax == 0) goto loc_bb50050;
    // 0xbb50036  lock inc dword ptr [rax+8]
    (*reinterpret_cast<volatile std::uint32_t*>(rax + 8))++;
    // 0xbb5003a  mov rax,[r12+0x268]
    rax = *reinterpret_cast<std::uintptr_t*>(r12 + 0x268);
    // 0xbb50042  jmp short 0xBB50052
    goto loc_bb50052;

loc_bb50050:
    // 0xbb50050  xor eax,eax
    rax = 0;

loc_bb50052:
    // 0xbb50052  mov rcx,[r12+0x260]
    rcx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x260);
    // 0xbb5005a  mov [rbp+0x938],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x938) = rcx;
    // 0xbb50061  mov [rbp+0x940],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x940) = rax;
    // 0xbb50068  movups [rdi-0x200],xmm6
    *reinterpret_cast<__m128*>(rdi - 0x200) = xmm6;
    // 0xbb5006f  mov qword ptr [rdi-0x1F0],0
    *reinterpret_cast<std::uintptr_t*>(rdi - 0x1F0) = 0;
    // 0xbb5007a  mov byte ptr [rbp+0x960],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x960) = 1;
    // 0xbb50081  mov byte ptr [rbp+0x990],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x990) = 0;
    // 0xbb50088  mov rax,[rbp+0xCB8]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCB8);
    // 0xbb5008f  mov [rbp+0x968],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x968) = rax;
    // 0xbb50096  mov rax,[rbp+0xD20]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD20);
    // 0xbb5009d  mov [rbp+0x970],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x970) = rax;
    // 0xbb500a4  movups [rdi-0x1D0],xmm6
    *reinterpret_cast<__m128*>(rdi - 0x1D0) = xmm6;
    // 0xbb500ab  mov qword ptr [rdi-0x1C0],0
    *reinterpret_cast<std::uintptr_t*>(rdi - 0x1C0) = 0;
    // 0xbb500b6  cmp rbx,r15
    // 0xbb500b9  je 0xBB5018C
    if (rbx == r15) goto loc_bb5018c;
    // 0xbb500bf  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABULL;
    // 0xbb500c9  cmp [rbp+0xCC8],rax
    // 0xbb500d0  jae 0xBB5DAE9
    if (*reinterpret_cast<std::uintptr_t*>(rbp + 0xCC8) >= rax) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb500d6  mov rax,[rbp+0xD20]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD20);
    // 0xbb500dd  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb500e0  mov r9d,1
    r9 = 1;
    // 0xbb500e6  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb500ed  mov r8,[rbp+0xD08]
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD08);
    // 0xbb500f4  call 0xA78940
    rax = reinterpret_cast<std::uintptr_t>(sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 1));
    // 0xbb500f9  nop

    // 0xbb500fa  mov r14,[rbp+0x350]
    r14 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x350);
    // 0xbb50101  mov rax,[rbp+0x340]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x340);
    // 0xbb50108  mov rbx,[rbp+0x348]
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x348);
    // 0xbb5010f  mov rdi,[rax]
    rdi = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb50112  test rbx,rbx
    // 0xbb50115  je short 0xBB50150
    if (rbx == 0) goto loc_bb50150;
    // 0xbb50117  lock dec dword ptr [rbx+8]
    (*reinterpret_cast<volatile std::uint32_t*>(rbx + 8))--;
    // 0xbb5011b  jne short 0xBB50150
    if ((*reinterpret_cast<volatile std::uint32_t*>(rbx + 8)) != 0) goto loc_bb50150;
    // 0xbb5011d  mov rax,[rbx]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    // 0xbb50120  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb50123  mov rcx,rbx
    rcx = rbx;
    // 0xbb50126  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);
    // 0xbb5012c  lock dec dword ptr [rbx+0xC]
    (*reinterpret_cast<volatile std::uint32_t*>(rbx + 0xC))--;
    // 0xbb50130  jne short 0xBB50150
    if ((*reinterpret_cast<volatile std::uint32_t*>(rbx + 0xC)) != 0) goto loc_bb50150;
    // 0xbb50132  mov rax,[rbx]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    // 0xbb50135  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb50139  mov rcx,rbx
    rcx = rbx;
    // 0xbb5013c  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);

loc_bb50150:
    // 0xbb50150  add rdi,r14
    rdi = rdi + r14;
    // 0xbb50153  mov [rbp+0x978],rdi
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x978) = rdi;
    // 0xbb5015a  mov [rbp+0x980],rdi
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x980) = rdi;
    // 0xbb50161  mov r8,[rbp+0xD08]
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD08);
    // 0xbb50168  lea rbx,[rdi+r8]
    rbx = rdi + r8;
    // 0xbb5016c  mov [rbp+0x988],rbx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x988) = rbx;
    // 0xbb50173  mov rcx,rdi
    rcx = rdi;
    // 0xbb50176  mov rdx,r15
    rdx = r15;
    // 0xbb50179  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb5017e  mov [rbp+0x980],rbx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x980) = rbx;
    // 0xbb50185  lea rdi,[rbp+0xB48]
    rdi = rbp + 0xB48;

loc_bb5018c:
    // 0xbb5018c  mov rax,rsi
    rax = rsi;
    // 0xbb5018f  sub rax,r15
    rax = rax - r15;
    // 0xbb50192  sar rax,3
    rax = static_cast<std::int64_t>(rax) >> 3;
    // 0xbb50196  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb501a0  imul rax,rcx
    rax = rax * static_cast<std::int64_t>(rcx);
    // 0xbb501a4  mov byte ptr [rbp+0x990],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x990) = 1;
    // 0xbb501ab  mov [rbp+0x998],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x998) = rax;
    // 0xbb501b2  movups xmm0,[r12+0x118]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x118);
    // 0xbb501bb  movups [rbp+0x9A8],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x9A8) = xmm0;
    // 0xbb501c2  movups xmm0,[r12+0x128]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x128);
    // 0xbb501cb  movups [rbp+0x9B8],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x9B8) = xmm0;
    // 0xbb501d2  movups xmm0,[r12+0x138]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x138);
    // 0xbb501db  movups [rbp+0x9C8],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x9C8) = xmm0;
    // 0xbb501e2  movups xmm0,[r12+0x148]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x148);
    // 0xbb501eb  movups [rbp+0x9D8],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x9D8) = xmm0;
    // 0xbb501f2  movups xmm0,[r12+0x158]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x158);
    // 0xbb501fb  movups [rbp+0x9E8],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x9E8) = xmm0;
    // 0xbb50202  movups xmm0,[r12+0x168]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x168);
    // 0xbb5020b  movups [rbp+0x9F8],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x9F8) = xmm0;
    // 0xbb50212  movups xmm0,[r12+0x178]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x178);
    // 0xbb5021b  movups [rbp+0xA08],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xA08) = xmm0;
    // 0xbb50222  movups xmm0,[r12+0x188]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x188);
    // 0xbb5022b  movups [rbp+0xA18],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xA18) = xmm0;
    // 0xbb50232  lea rcx,[r12+0x198]
    rcx = r12 + 0x198;
    // 0xbb5023a  mov eax,[rcx+0x10]
    rax = *reinterpret_cast<std::uint32_t*>(rcx + 0x10);
    // 0xbb5023d  mov [rdi-0x110],eax
    *reinterpret_cast<std::uint32_t*>(rdi - 0x110) = static_cast<std::uint32_t>(rax);
    // 0xbb50243  movups xmm0,[rcx]
    xmm0 = *reinterpret_cast<__m128*>(rcx);
    // 0xbb50246  movups [rdi-0x120],xmm0
    *reinterpret_cast<__m128*>(rdi - 0x120) = xmm0;
    // 0xbb5024d  movups xmm0,[r12+0x1AC]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x1AC);
    // 0xbb50256  movups [rbp+0xA3C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xA3C) = xmm0;
    // 0xbb5025d  movups xmm0,[r12+0x1BC]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x1BC);
    // 0xbb50266  movups [rbp+0xA4C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xA4C) = xmm0;
    // 0xbb5026d  movups xmm0,[r12+0x1CC]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x1CC);
    // 0xbb50276  movups [rbp+0xA5C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xA5C) = xmm0;
    // 0xbb5027d  movups xmm0,[r12+0x1DC]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x1DC);
    // 0xbb50286  movups [rbp+0xA6C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xA6C) = xmm0;
    // 0xbb5028d  movups xmm0,[r12+0x1EC]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x1EC);
    // 0xbb50296  movups [rbp+0xA7C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xA7C) = xmm0;
    // 0xbb5029d  movups xmm0,[r12+0x1FC]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x1FC);
    // 0xbb502a6  movups [rbp+0xA8C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xA8C) = xmm0;
    // 0xbb502ad  movups xmm0,[r12+0x20C]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x20C);
    // 0xbb502b6  movups [rbp+0xA9C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xA9C) = xmm0;
    // 0xbb502bd  movups xmm0,[r12+0x21C]
    xmm0 = *reinterpret_cast<__m128*>(r12 + 0x21C);
    // 0xbb502c6  movups [rbp+0xAAC],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xAAC) = xmm0;
    // 0xbb502cd  lea rax,[r12+0x22C]
    rax = r12 + 0x22C;
    // 0xbb502d5  movups xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128*>(rax);
    // 0xbb502d8  movups [rdi-0x8C],xmm0
    *reinterpret_cast<__m128*>(rdi - 0x8C) = xmm0;
    // 0xbb502df  mov byte ptr [rbp+0xB44],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xB44) = 0;
    // 0xbb502e6  cmp byte ptr [rbp+0x308],1
    // 0xbb502ed  jne short 0xBB50365
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x308) != 1) goto loc_bb50365;
    // 0xbb502ef  lea rax,[rbp+0x290]
    rax = rbp + 0x290;
    // 0xbb502f6  movups xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128*>(rax);
    // 0xbb502f9  movups xmm1,[rax+0x10]
    xmm1 = *reinterpret_cast<__m128*>(rax + 0x10);
    // 0xbb502fd  movups [rdi-0x6C],xmm1
    *reinterpret_cast<__m128*>(rdi - 0x6C) = xmm1;
    // 0xbb50301  movups [rdi-0x7C],xmm0
    *reinterpret_cast<__m128*>(rdi - 0x7C) = xmm0;
    // 0xbb50305  mov byte ptr [rbp+0xB00],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xB00) = 0;
    // 0xbb5030c  cmp byte ptr [rbp+0x2C4],1
    // 0xbb50313  jne short 0xBB50337
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x2C4) != 1) goto loc_bb50337;
    // 0xbb50315  movzx eax,byte ptr [rbp+0x2B0]
    rax = *reinterpret_cast<std::uint8_t*>(rbp + 0x2B0);
    // 0xbb5031c  mov [rbp+0xAEC],al
    *reinterpret_cast<std::uint8_t*>(rbp + 0xAEC) = static_cast<std::uint8_t>(rax);
    // 0xbb50322  movups xmm0,[rbp+0x2B4]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x2B4);
    // 0xbb50329  movaps [rbp+0xAF0],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xAF0) = xmm0;
    // 0xbb50330  mov byte ptr [rbp+0xB00],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0xB00) = 1;

loc_bb50337:
    // 0xbb50337  lea rax,[rbp+0x290]
    rax = rbp + 0x290;
    // 0xbb5033e  movups xmm0,[rax+0x38]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x38);
    // 0xbb50342  movups xmm1,[rax+0x48]
    xmm1 = *reinterpret_cast<__m128*>(rax + 0x48);
    // 0xbb50346  movups xmm2,[rax+0x58]
    xmm2 = *reinterpret_cast<__m128*>(rax + 0x58);
    // 0xbb5034a  movups xmm3,[rax+0x66]
    xmm3 = *reinterpret_cast<__m128*>(rax + 0x66);
    // 0xbb5034e  movups [rdi-0x16],xmm3
    *reinterpret_cast<__m128*>(rdi - 0x16) = xmm3;
    // 0xbb50352  movups [rdi-0x24],xmm2
    *reinterpret_cast<__m128*>(rdi - 0x24) = xmm2;
    // 0xbb50356  movups [rdi-0x34],xmm1
    *reinterpret_cast<__m128*>(rdi - 0x34) = xmm1;
    // 0xbb5035a  movups [rdi-0x44],xmm0
    *reinterpret_cast<__m128*>(rdi - 0x44) = xmm0;
    // 0xbb5035e  mov byte ptr [rbp+0xB44],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0xB44) = 1;

loc_bb50365:
    // 0xbb50365  mov rax,[rbp+0x998]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x998);
    // 0xbb5036c  add rax,[rbp+0xD10]
    rax = rax + *reinterpret_cast<std::uintptr_t*>(rbp + 0xD10);
    // 0xbb50373  mov [rbp+0x9A0],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x9A0) = rax;
    // 0xbb5037a  movups [rdi+0x10],xmm6
    *reinterpret_cast<__m128*>(rdi + 0x10) = xmm6;
    // 0xbb5037e  movups [rdi],xmm6
    *reinterpret_cast<__m128*>(rdi) = xmm6;
    // 0xbb50381  mov qword ptr [rbp+0xB68],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xB68) = 0xF;
    // 0xbb5038c  mov qword ptr [rbp+0xB70],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xB70) = 0;
    // 0xbb50397  mov rdi,[rbp+0xB98]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xB98);
    // 0xbb5039e  cmp qword ptr [rbp+0xBA0],0x10
    // 0xbb503a6  lea r9,[rbp+0xB88]
    r9 = rbp + 0xB88;
    // 0xbb503ad  jb short 0xBB503B6
    if (*reinterpret_cast<std::uintptr_t*>(rbp + 0xBA0) < 0x10) goto loc_bb503b6;
    // 0xbb503af  mov r9,[rbp+0xB88]
    r9 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xB88);

loc_bb503b6:
    // 0xbb503b6  cmp rdi,0xF
    // 0xbb503ba  jbe short 0xBB503D0
    if (rdi <= 0xF) goto loc_bb503d0;
    // 0xbb503bc  lea rcx,[rbp+0xB50]
    rcx = rbp + 0xB50;
    // 0xbb503c3  mov rdx,rdi
    rdx = rdi;
    // 0xbb503c6  call 0x9D6D0
    rax = reinterpret_cast<std::uintptr_t>(sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr));
    nop4:
    // 0xbb503cb  nop
    // 0xbb503cc  jmp short 0xBB503F1
    goto loc_bb503f1;

loc_bb503d0:
    // 0xbb503d0  mov [rbp+0xB60],rdi
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xB60) = rdi;
    // 0xbb503d7  lea rcx,[rbp+0xB50]
    rcx = rbp + 0xB50;
    // 0xbb503de  mov rdx,r9
    rdx = r9;
    // 0xbb503e1  mov r8,rdi
    r8 = rdi;
    // 0xbb503e4  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb503e9  mov byte ptr [rbp+rdi+0xB50],0
    *reinterpret_cast<std::uint8_t*>(rbp + rdi + 0xB50) = 0;

loc_bb503f1:
    // 0xbb503f1  mov rax,[rbp+0xB80]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xB80);
    // 0xbb503f8  mov [rbp+0xB48],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xB48) = rax;
    // 0xbb503ff  mov rdi,[rbp+0xCE0]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCE0);
    // 0xbb50406  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb5040e  lea r15,[rbp+0xCD0]
    r15 = rbp + 0xCD0;
    // 0xbb50415  jb short 0xBB5041E
    if (*reinterpret_cast<std::uintptr_t*>(rbp + 0xCE8) < 0x10) goto loc_bb5041e;
    // 0xbb50417  mov r15,[rbp+0xCD0]
    r15 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCD0);

loc_bb5041e:
    // 0xbb5041e  movaps [rbp+0xC80],xmm6
    *reinterpret_cast<__m128*>(rbp + 0xC80) = xmm6;
    // 0xbb50425  mov qword ptr [rbp+0xC90],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC90) = 0;
    // 0xbb50430  mov qword ptr [rbp+0xC98],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC98) = 0xF;
    // 0xbb5043b  test rdi,rdi
    // 0xbb5043e  je 0xBB5D9B2
    if (rdi == 0) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb50444  movaps [rbp+0xC30],xmm6
    *reinterpret_cast<__m128*>(rbp + 0xC30) = xmm6;
    // 0xbb5044b  js 0xBB5DAB9
    if (static_cast<std::int64_t>(rdi) < 0) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb50451  mov r14d,0xF
    r14 = 0xF;
    // 0xbb50457  lea rbx,[rbp+0xC30]
    rbx = rbp + 0xC30;
    // 0xbb5045e  cmp rdi,0x10
    // 0xbb50462  jb short 0xBB504E1
    if (rdi < 0x10) goto loc_bb504e1;
    // 0xbb50464  mov rdx,rdi
    rdx = rdi;
    // 0xbb50467  or rdx,0xF
    rdx = rdx | 0xF;
    // 0xbb5046b  cmp rdx,0x17
    // 0xbb5046f  mov r14d,0x16
    r14 = 0x16;
    // 0xbb50475  cmovae r14,rdx
    if (rdx >= 0x17) r14 = rdx;
    // 0xbb50479  mov rcx,[0x1233E1A8]
    rcx = reinterpret_cast<std::uintptr_t>(native::gameData<void*>(0x1233E1A8));
    // 0xbb50480  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb50483  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb50487  cmp rdx,0xFFF
    // 0xbb5048e  jb short 0xBB504C0
    if (rdx < 0xFFF) goto loc_bb504c0;
    // 0xbb50490  lea r13,[r14+0x28]
    r13 = r14 + 0x28;
    // 0xbb50494  mov rdx,r13
    rdx = r13;
    // 0xbb50497  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);
    // 0xbb5049d  nop

    // 0xbb5049e  mov rbx,rax
    rbx = rax;
    // 0xbb504a1  test rax,rax
    // 0xbb504a4  je 0xBB510FC
    if (rax == 0) goto loc_bb510fc;

loc_bb504aa:
    // 0xbb504aa  mov rax,rbx
    rax = rbx;
    // 0xbb504ad  add rbx,0x27
    rbx = rbx + 0x27;
    // 0xbb504b1  and rbx,0xFFFFFFFFFFFFFFE0
    rbx = rbx & 0xFFFFFFFFFFFFFFE0ULL;
    // 0xbb504b5  mov [rbx-8],rax
    *reinterpret_cast<std::uintptr_t*>(rbx - 8) = rax;
    // 0xbb504b9  jmp short 0xBB504DA
    goto loc_bb504da;

loc_bb504bb:
    // 0xbb504bb  nop [rax+rax]

loc_bb504c0:
    // 0xbb504c0  lea r13,[r14+1]
    r13 = r14 + 1;
    // 0xbb504c4  mov rdx,r13
    rdx = r13;
    // 0xbb504c7  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);
    nop6:
    // 0xbb504cd  nop

    // 0xbb504ce  mov rbx,rax
    rbx = rax;
    // 0xbb504d1  test rax,rax
    // 0xbb504d4  je 0xBB5110A
    if (rax == 0) goto loc_bb5110a;

loc_bb504da:
    // 0xbb504da  mov [rbp+0xC30],rbx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC30) = rbx;

loc_bb504e1:
    // 0xbb504e1  mov [rbp+0xC40],rdi
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC40) = rdi;
    // 0xbb504e8  mov [rbp+0xC48],r14
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC48) = r14;
    // 0xbb504ef  mov rcx,rbx
    rcx = rbx;
    // 0xbb504f2  mov rdx,r15
    rdx = r15;
    // 0xbb504f5  mov r8,rdi
    r8 = rdi;
    // 0xbb504f8  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb504fd  mov byte ptr [rbx+rdi],0
    *reinterpret_cast<std::uint8_t*>(rbx + rdi) = 0;
    // 0xbb50501  mov rax,[rbp+0xC98]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC98);
    // 0xbb50508  cmp rax,0x10
    // 0xbb5050c  lea rdi,[rbp+0xB48]
    rdi = rbp + 0xB48;
    // 0xbb50513  lea rbx,[rbp+0x660]
    rbx = rbp + 0x660;
    // 0xbb5051a  mov r15,[rbp+0xD18]
    r15 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD18);
    // 0xbb50521  jb short 0xBB5055B
    if (rax < 0x10) goto loc_bb5055b;
    // 0xbb50523  mov rcx,[rbp+0xC80]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC80);
    // 0xbb5052a  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb5052e  cmp rdx,0x1000
    // 0xbb50535  jb short 0xBB50556
    if (rdx < 0x1000) goto loc_bb50556;
    // 0xbb50537  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb5053b  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb5053f  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb50542  cmp rcx,0x20
    // 0xbb50546  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb5054c  add rax,0x28
    rax = rax + 0x28;
    // 0xbb50550  mov rdx,rax
    rdx = rax;
    // 0xbb50553  mov rcx,r8
    rcx = r8;

loc_bb50556:
    // 0xbb50556  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb5055b:
    // 0xbb5055b  movaps xmm0,[rbp+0xC30]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xC30);
    // 0xbb50562  movaps xmm1,[rbp+0xC40]
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0xC40);
    // 0xbb50569  movaps [rbp+0xC20],xmm1
    *reinterpret_cast<__m128*>(rbp + 0xC20) = xmm1;
    // 0xbb50570  movaps [rbp+0xC10],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xC10) = xmm0;
    // 0xbb50577  movaps [rbp+0x640],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x640) = xmm0;
    // 0xbb5057e  movaps [rbp+0x650],xmm1
    *reinterpret_cast<__m128*>(rbp + 0x650) = xmm1;
    // 0xbb50585  mov qword ptr [rbp+0xC20],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC20) = 0;
    // 0xbb50590  mov qword ptr [rbp+0xC28],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC28) = 0xF;
    // 0xbb5059b  mov byte ptr [rbp+0xC10],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xC10) = 0;
    // 0xbb505a2  movaps xmm0,[rbp+0x930]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x930);
    // 0xbb505a9  movaps [rbp+0x660],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x660) = xmm0;
    // 0xbb505b0  mov rax,[rbp+0x940]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x940);
    // 0xbb505b7  mov [rbp+0x670],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x670) = rax;
    // 0xbb505be  movups [rdi-0x210],xmm6
    *reinterpret_cast<__m128*>(rdi - 0x210) = xmm6;
    // 0xbb505c5  movups [rbx+0x18],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x18) = xmm6;
    // 0xbb505c9  mov qword ptr [rbx+0x28],0
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x28) = 0;
    // 0xbb505d1  movzx eax,byte ptr [rbp+0x960]
    rax = *reinterpret_cast<std::uint8_t*>(rbp + 0x960);
    // 0xbb505d8  movzx ecx,byte ptr [rbp+0x990]
    rcx = *reinterpret_cast<std::uint8_t*>(rbp + 0x990);
    // 0xbb505df  mov [rbp+0x690],al
    *reinterpret_cast<std::uint8_t*>(rbp + 0x690) = static_cast<std::uint8_t>(rax);
    // 0xbb505e5  mov byte ptr [rbp+0x6C0],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x6C0) = 0;
    // 0xbb505ec  cmp cl,1
    // 0xbb505ef  jne short 0xBB50634
    if (static_cast<std::uint8_t>(rcx) != 1) goto loc_bb50634;
    // 0xbb505f1  mov rax,[rbp+0x988]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x988);
    // 0xbb505f8  mov qword ptr [rbp+0x988],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x988) = 0;
    // 0xbb50603  movups xmm0,[rbp+0x968]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x968);
    // 0xbb5060a  movups xmm1,[rbp+0x978]
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x978);
    // 0xbb50611  movups [rbp+0x698],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x698) = xmm0;
    // 0xbb50618  movups [rbp+0x978],xmm6
    *reinterpret_cast<__m128*>(rbp + 0x978) = xmm6;
    // 0xbb5061f  movups [rbp+0x6A8],xmm1
    *reinterpret_cast<__m128*>(rbp + 0x6A8) = xmm1;
    // 0xbb50626  mov [rbp+0x6B8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6B8) = rax;
    // 0xbb5062d  mov byte ptr [rbp+0x6C0],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x6C0) = 1;

loc_bb50634:
    // 0xbb50634  movups xmm0,[rdi-0x1B0]
    xmm0 = *reinterpret_cast<__m128*>(rdi - 0x1B0);
    // 0xbb5063b  movups [rbx+0x68],xmm0
    *reinterpret_cast<__m128*>(rbx + 0x68) = xmm0;
    // 0xbb5063f  movups xmm0,[rbp+0x9A8]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x9A8);
    // 0xbb50646  movups xmm1,[rbp+0x9B8]
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x9B8);
    // 0xbb5064d  movups xmm2,[rbp+0x9C8]
    xmm2 = *reinterpret_cast<__m128*>(rbp + 0x9C8);
    // 0xbb50654  movups xmm3,[rbp+0x9D8]
    xmm3 = *reinterpret_cast<__m128*>(rbp + 0x9D8);
    // 0xbb5065b  movups [rbp+0x6D8],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x6D8) = xmm0;
    // 0xbb50662  movups [rbp+0x6E8],xmm1
    *reinterpret_cast<__m128*>(rbp + 0x6E8) = xmm1;
    // 0xbb50669  movups [rbp+0x6F8],xmm2
    *reinterpret_cast<__m128*>(rbp + 0x6F8) = xmm2;
    // 0xbb50670  movups [rbp+0x708],xmm3
    *reinterpret_cast<__m128*>(rbp + 0x708) = xmm3;
    // 0xbb50677  movups xmm0,[rbp+0x9E8]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x9E8);
    // 0xbb5067e  movups [rbp+0x718],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x718) = xmm0;
    // 0xbb50685  movups xmm0,[rbp+0x9F8]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x9F8);
    // 0xbb5068c  movups [rbp+0x728],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x728) = xmm0;
    // 0xbb50693  movups xmm0,[rbp+0xA08]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xA08);
    // 0xbb5069a  movups [rbp+0x738],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x738) = xmm0;
    // 0xbb506a1  movups xmm0,[rbp+0xA18]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xA18);
    // 0xbb506a8  movups [rbp+0x748],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x748) = xmm0;
    // 0xbb506af  mov eax,[rdi-0x110]
    rax = *reinterpret_cast<std::uint32_t*>(rdi - 0x110);
    // 0xbb506b5  mov [rbx+0x108],eax
    *reinterpret_cast<std::uint32_t*>(rbx + 0x108) = static_cast<std::uint32_t>(rax);
    // 0xbb506bb  movups xmm0,[rdi-0x120]
    xmm0 = *reinterpret_cast<__m128*>(rdi - 0x120);
    // 0xbb506c2  movups [rbx+0xF8],xmm0
    *reinterpret_cast<__m128*>(rbx + 0xF8) = xmm0;
    // 0xbb506c9  movups xmm0,[rbp+0xA3C]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xA3C);
    // 0xbb506d0  movups xmm1,[rbp+0xA4C]
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0xA4C);
    // 0xbb506d7  movups [rbp+0x76C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x76C) = xmm0;
    // 0xbb506de  movups [rbp+0x77C],xmm1
    *reinterpret_cast<__m128*>(rbp + 0x77C) = xmm1;
    // 0xbb506e5  movups xmm0,[rbp+0xA5C]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xA5C);
    // 0xbb506ec  movups [rbp+0x78C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x78C) = xmm0;
    // 0xbb506f3  movups xmm0,[rbp+0xA6C]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xA6C);
    // 0xbb506fa  movups [rbp+0x79C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x79C) = xmm0;
    // 0xbb50701  movups xmm0,[rbp+0xA7C]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xA7C);
    // 0xbb50708  movups [rbp+0x7AC],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x7AC) = xmm0;
    // 0xbb5070f  movups xmm0,[rbp+0xA8C]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xA8C);
    // 0xbb50716  movups [rbp+0x7BC],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x7BC) = xmm0;
    // 0xbb5071d  movups xmm0,[rbp+0xA9C]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xA9C);
    // 0xbb50724  movups [rbp+0x7CC],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x7CC) = xmm0;
    // 0xbb5072b  movups xmm0,[rbp+0xAAC]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xAAC);
    // 0xbb50732  movups [rbp+0x7DC],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x7DC) = xmm0;
    // 0xbb50739  movups xmm0,[rdi-0x8C]
    xmm0 = *reinterpret_cast<__m128*>(rdi - 0x8C);
    // 0xbb50740  movups [rbx+0x18C],xmm0
    *reinterpret_cast<__m128*>(rbx + 0x18C) = xmm0;
    // 0xbb50747  mov byte ptr [rbp+0x874],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x874) = 0;
    // 0xbb5074e  cmp byte ptr [rbp+0xB44],1
    // 0xbb50755  jne short 0xBB507D2
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0xB44) != 1) goto loc_bb507d2;
    // 0xbb50757  movups xmm0,[rdi-0x7C]
    xmm0 = *reinterpret_cast<__m128*>(rdi - 0x7C);
    // 0xbb5075b  movups xmm1,[rdi-0x6C]
    xmm1 = *reinterpret_cast<__m128*>(rdi - 0x6C);
    // 0xbb5075f  movups [rbx+0x1AC],xmm1
    *reinterpret_cast<__m128*>(rbx + 0x1AC) = xmm1;
    // 0xbb50766  movups [rbx+0x19C],xmm0
    *reinterpret_cast<__m128*>(rbx + 0x19C) = xmm0;
    // 0xbb5076d  mov byte ptr [rbp+0x830],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x830) = 0;
    // 0xbb50774  cmp byte ptr [rbp+0xB00],1
    // 0xbb5077b  jne short 0xBB5079F
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0xB00) != 1) goto loc_bb5079f;
    // 0xbb5077d  movzx eax,byte ptr [rbp+0xAEC]
    rax = *reinterpret_cast<std::uint8_t*>(rbp + 0xAEC);
    // 0xbb50784  mov [rbp+0x81C],al
    *reinterpret_cast<std::uint8_t*>(rbp + 0x81C) = static_cast<std::uint8_t>(rax);
    // 0xbb5078a  movaps xmm0,[rbp+0xAF0]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xAF0);
    // 0xbb50791  movaps [rbp+0x820],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x820) = xmm0;
    // 0xbb50798  mov byte ptr [rbp+0x830],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x830) = 1;

loc_bb5079f:
    // 0xbb5079f  movups xmm0,[rdi-0x44]
    xmm0 = *reinterpret_cast<__m128*>(rdi - 0x44);
    // 0xbb507a3  movups xmm1,[rdi-0x34]
    xmm1 = *reinterpret_cast<__m128*>(rdi - 0x34);
    // 0xbb507a7  movups xmm2,[rdi-0x24]
    xmm2 = *reinterpret_cast<__m128*>(rdi - 0x24);
    // 0xbb507ab  movups xmm3,[rdi-0x16]
    xmm3 = *reinterpret_cast<__m128*>(rdi - 0x16);
    // 0xbb507af  movups [rbx+0x202],xmm3
    *reinterpret_cast<__m128*>(rbx + 0x202) = xmm3;
    // 0xbb507b6  movups [rbx+0x1F4],xmm2
    *reinterpret_cast<__m128*>(rbx + 0x1F4) = xmm2;
    // 0xbb507bd  movups [rbx+0x1E4],xmm1
    *reinterpret_cast<__m128*>(rbx + 0x1E4) = xmm1;
    // 0xbb507c4  movups [rbx+0x1D4],xmm0
    *reinterpret_cast<__m128*>(rbx + 0x1D4) = xmm0;
    // 0xbb507cb  mov byte ptr [rbp+0x874],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x874) = 1;

loc_bb507d2:
    // 0xbb507d2  mov qword ptr [rbp+0x8A0],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x8A0) = 0;
    // 0xbb507dd  lea rax,[rbp+0xB50]
    rax = rbp + 0xB50;
    // 0xbb507e4  movups xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128*>(rax);
    // 0xbb507e7  movups xmm1,[rax+0x10]
    xmm1 = *reinterpret_cast<__m128*>(rax + 0x10);
    // 0xbb507eb  movups [rbx+0x230],xmm1
    *reinterpret_cast<__m128*>(rbx + 0x230) = xmm1;
    // 0xbb507f2  movups [rbx+0x220],xmm0
    *reinterpret_cast<__m128*>(rbx + 0x220) = xmm0;
    // 0xbb507f9  mov qword ptr [rbp+0xB60],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xB60) = 0;
    // 0xbb50804  mov qword ptr [rbp+0xB68],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xB68) = 0xF;
    // 0xbb5080f  mov byte ptr [rbp+0xB50],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xB50) = 0;
    // 0xbb50816  mov rax,[rbp+0xB48]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xB48);
    // 0xbb5081d  mov [rbp+0x878],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x878) = rax;
    // 0xbb50824  lea rax,[0xF43F1B0]
    rax = reinterpret_cast<std::uintptr_t>(s.data_f43f1b0);
    // 0xbb5082b  mov [rbp+0x8A8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x8A8) = rax;
    // 0xbb50832  lea rax,[rbp+0x8A8]
    rax = rbp + 0x8A8;
    // 0xbb50839  mov [rbp+0x8E0],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x8E0) = rax;
    // 0xbb50840  lea rcx,[rbp+0xBE0]
    rcx = rbp + 0xBE0;
    // 0xbb50847  lea rdx,[rbp+0xCD0]
    rdx = rbp + 0xCD0;
    // 0xbb5084e  call 0x76A8A0
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb50853  nop

    // 0xbb50854  mov rax,[rbp+0xBE0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBE0);
    // 0xbb5085b  mov rcx,[rbp+0xBE8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBE8);
    // 0xbb50862  mov rdx,[rbp+0xC00]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC00);
    // 0xbb50869  mov qword ptr [rbp+0xC00],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC00) = 0xF;
    // 0xbb50874  mov byte ptr [rbp+0xBE8],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xBE8) = 0;
    // 0xbb5087b  mov qword ptr [rbp+0xCA8],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCA8) = 0;
    // 0xbb50886  mov [rbp+0xC88],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC88) = rcx;
    // 0xbb5088d  mov [rbp+0xC80],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC80) = rax;
    // 0xbb50894  movups xmm0,[rbp+0xBF0]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0xBF0);
    // 0xbb5089b  mov r8,[rbp+0xBF0]
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBF0);
    // 0xbb508a2  mov qword ptr [rbp+0xBF8],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xBF8) = 0;
    // 0xbb508ad  mov [rbp+0xC90],r8
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC90) = r8;
    // 0xbb508b4  mov r8,[rbp+0xCB0]
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCB0);
    // 0xbb508bb  movups xmm1,[r8]
    xmm1 = *reinterpret_cast<__m128*>(r8);
    // 0xbb508bf  lea r8,[rbp+0xC60]
    r8 = rbp + 0xC60;
    // 0xbb508c6  movups [r8],xmm1
    *reinterpret_cast<__m128*>(r8) = xmm1;
    // 0xbb508ca  mov qword ptr [rbp+0xC98],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC98) = 0;
    // 0xbb508d5  mov qword ptr [rbp+0xCA0],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xCA0) = 0xF;
    // 0xbb508e0  mov byte ptr [rbp+0xC88],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xC88) = 0;
    // 0xbb508e7  mov qword ptr [rbp+0xC58],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC58) = 0;
    // 0xbb508f2  mov [rbp+0xC38],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC38) = rcx;
    // 0xbb508f9  movups [rbp+0xC40],xmm0
    *reinterpret_cast<__m128*>(rbp + 0xC40) = xmm0;
    // 0xbb50900  mov [rbp+0xC50],rdx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC50) = rdx;
    // 0xbb50907  mov [rbp+0xC30],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC30) = rax;
    // 0xbb5090e  movaps xmm0,[rbp+0x640]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x640);
    // 0xbb50915  movaps xmm1,[rbp+0x650]
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x650);
    // 0xbb5091c  movaps [rbp+0x340],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x340) = xmm0;
    // 0xbb50923  movaps [rbp+0x350],xmm1
    *reinterpret_cast<__m128*>(rbp + 0x350) = xmm1;
    // 0xbb5092a  mov qword ptr [rbp+0x650],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x650) = 0;
    // 0xbb50935  mov qword ptr [rbp+0x658],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x658) = 0xF;
    // 0xbb50940  mov byte ptr [rbp+0x640],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x640) = 0;
    // 0xbb50947  movaps xmm0,[rbp+0x660]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x660);
    // 0xbb5094e  movaps [rbp+0x360],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x360) = xmm0;
    // 0xbb50955  mov rax,[rbp+0x670]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x670);
    // 0xbb5095c  mov [rbp+0x370],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x370) = rax;
    // 0xbb50963  movups [rbx+8],xmm6
    *reinterpret_cast<__m128*>(rbx + 8) = xmm6;
    // 0xbb50967  lea rax,[rbp+0x360]
    rax = rbp + 0x360;
    // 0xbb5096e  movups [rax+0x18],xmm6
    *reinterpret_cast<__m128*>(rax + 0x18) = xmm6;
    // 0xbb50972  mov qword ptr [rax+0x28],0
    *reinterpret_cast<std::uintptr_t*>(rax + 0x28) = 0;
    // 0xbb5097a  movzx eax,byte ptr [rbp+0x690]
    rax = *reinterpret_cast<std::uint8_t*>(rbp + 0x690);
    // 0xbb50981  movzx ecx,byte ptr [rbp+0x6C0]
    rcx = *reinterpret_cast<std::uint8_t*>(rbp + 0x6C0);
    // 0xbb50988  mov [rbp+0x390],al
    *reinterpret_cast<std::uint8_t*>(rbp + 0x390) = static_cast<std::uint8_t>(rax);
    // 0xbb5098e  mov byte ptr [rbp+0x3C0],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x3C0) = 0;
    // 0xbb50995  cmp cl,1
    // 0xbb50998  jne short 0xBB509DD
    if (static_cast<std::uint8_t>(rcx) != 1) goto loc_bb509dd;
    // 0xbb5099a  mov rax,[rbp+0x6B8]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x6B8);
    // 0xbb509a1  mov qword ptr [rbp+0x6B8],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x6B8) = 0;
    // 0xbb509ac  movups xmm0,[rbp+0x698]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x698);
    // 0xbb509b3  movups xmm1,[rbp+0x6A8]
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x6A8);
    // 0xbb509ba  movups [rbp+0x398],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x398) = xmm0;
    // 0xbb509c1  movups [rbp+0x6A8],xmm6
    *reinterpret_cast<__m128*>(rbp + 0x6A8) = xmm6;
    // 0xbb509c8  movups [rbp+0x3A8],xmm1
    *reinterpret_cast<__m128*>(rbp + 0x3A8) = xmm1;
    // 0xbb509cf  mov [rbp+0x3B8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x3B8) = rax;
    // 0xbb509d6  mov byte ptr [rbp+0x3C0],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x3C0) = 1;

loc_bb509dd:
    // 0xbb509dd  movups xmm0,[rbx+0x68]
    xmm0 = *reinterpret_cast<__m128*>(rbx + 0x68);
    // 0xbb509e1  lea rcx,[rbp+0x360]
    rcx = rbp + 0x360;
    // 0xbb509e8  movups [rcx+0x68],xmm0
    *reinterpret_cast<__m128*>(rcx + 0x68) = xmm0;
    // 0xbb509ec  movups xmm0,[rbp+0x6D8]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x6D8);
    // 0xbb509f3  movups xmm1,[rbp+0x6E8]
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x6E8);
    // 0xbb509fa  movups xmm2,[rbp+0x6F8]
    xmm2 = *reinterpret_cast<__m128*>(rbp + 0x6F8);
    // 0xbb50a01  movups xmm3,[rbp+0x708]
    xmm3 = *reinterpret_cast<__m128*>(rbp + 0x708);
    // 0xbb50a08  movups [rbp+0x3D8],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x3D8) = xmm0;
    // 0xbb50a0f  movups [rbp+0x3E8],xmm1
    *reinterpret_cast<__m128*>(rbp + 0x3E8) = xmm1;
    // 0xbb50a16  movups [rbp+0x3F8],xmm2
    *reinterpret_cast<__m128*>(rbp + 0x3F8) = xmm2;
    // 0xbb50a1d  movups [rbp+0x408],xmm3
    *reinterpret_cast<__m128*>(rbp + 0x408) = xmm3;
    // 0xbb50a24  movups xmm0,[rbp+0x718]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x718);
    // 0xbb50a2b  movups [rbp+0x418],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x418) = xmm0;
    // 0xbb50a32  movups xmm0,[rbp+0x728]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x728);
    // 0xbb50a39  movups [rbp+0x428],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x428) = xmm0;
    // 0xbb50a40  movups xmm0,[rbp+0x738]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x738);
    // 0xbb50a47  movups [rbp+0x438],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x438) = xmm0;
    // 0xbb50a4e  movups xmm0,[rbp+0x748]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x748);
    // 0xbb50a55  movups [rbp+0x448],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x448) = xmm0;
    // 0xbb50a5c  mov eax,[rbx+0x108]
    rax = *reinterpret_cast<std::uint32_t*>(rbx + 0x108);
    // 0xbb50a62  mov [rcx+0x108],eax
    *reinterpret_cast<std::uint32_t*>(rcx + 0x108) = static_cast<std::uint32_t>(rax);
    // 0xbb50a68  movups xmm0,[rbx+0xF8]
    xmm0 = *reinterpret_cast<__m128*>(rbx + 0xF8);
    // 0xbb50a6f  movups [rcx+0xF8],xmm0
    *reinterpret_cast<__m128*>(rcx + 0xF8) = xmm0;
    // 0xbb50a76  movups xmm0,[rbp+0x76C]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x76C);
    // 0xbb50a7d  movups xmm1,[rbp+0x77C]
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x77C);
    // 0xbb50a84  movups [rbp+0x46C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x46C) = xmm0;
    // 0xbb50a8b  movups [rbp+0x47C],xmm1
    *reinterpret_cast<__m128*>(rbp + 0x47C) = xmm1;
    // 0xbb50a92  movups xmm0,[rbp+0x78C]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x78C);
    // 0xbb50a99  movups [rbp+0x48C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x48C) = xmm0;
    // 0xbb50aa0  movups xmm0,[rbp+0x79C]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x79C);
    // 0xbb50aa7  movups [rbp+0x49C],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x49C) = xmm0;
    // 0xbb50aae  movups xmm0,[rbp+0x7AC]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x7AC);
    // 0xbb50ab5  movups [rbp+0x4AC],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x4AC) = xmm0;
    // 0xbb50abc  movups xmm0,[rbp+0x7BC]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x7BC);
    // 0xbb50ac3  movups [rbp+0x4BC],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x4BC) = xmm0;
    // 0xbb50aca  movups xmm0,[rbp+0x7CC]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x7CC);
    // 0xbb50ad1  movups [rbp+0x4CC],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x4CC) = xmm0;
    // 0xbb50ad8  movups xmm0,[rbp+0x7DC]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x7DC);
    // 0xbb50adf  movups [rbp+0x4DC],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x4DC) = xmm0;
    // 0xbb50ae6  movups xmm0,[rbx+0x18C]
    xmm0 = *reinterpret_cast<__m128*>(rbx + 0x18C);
    // 0xbb50aed  movups [rcx+0x18C],xmm0
    *reinterpret_cast<__m128*>(rcx + 0x18C) = xmm0;
    // 0xbb50af4  mov byte ptr [rbp+0x574],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x574) = 0;
    // 0xbb50afb  cmp byte ptr [rbp+0x874],1
    // 0xbb50b02  mov rdx,[rbp+0xCC0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC0);
    // 0xbb50b09  jne 0xBB50B9C
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x874) != 1) goto loc_bb50b9c;
    // 0xbb50b0f  movups xmm0,[rbx+0x19C]
    xmm0 = *reinterpret_cast<__m128*>(rbx + 0x19C);
    // 0xbb50b16  movups xmm1,[rbx+0x1AC]
    xmm1 = *reinterpret_cast<__m128*>(rbx + 0x1AC);
    // 0xbb50b1d  movups [rcx+0x1AC],xmm1
    *reinterpret_cast<__m128*>(rcx + 0x1AC) = xmm1;
    // 0xbb50b24  movups [rcx+0x19C],xmm0
    *reinterpret_cast<__m128*>(rcx + 0x19C) = xmm0;
    // 0xbb50b2b  mov byte ptr [rbp+0x530],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x530) = 0;
    // 0xbb50b32  cmp byte ptr [rbp+0x830],1
    // 0xbb50b39  jne short 0xBB50B5D
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x830) != 1) goto loc_bb50b5d;
    // 0xbb50b3b  movzx eax,byte ptr [rbp+0x81C]
    rax = *reinterpret_cast<std::uint8_t*>(rbp + 0x81C);
    // 0xbb50b42  mov [rbp+0x51C],al
    *reinterpret_cast<std::uint8_t*>(rbp + 0x51C) = static_cast<std::uint8_t>(rax);
    // 0xbb50b48  movaps xmm0,[rbp+0x820]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x820);
    // 0xbb50b4f  movaps [rbp+0x520],xmm0
    *reinterpret_cast<__m128*>(rbp + 0x520) = xmm0;
    // 0xbb50b56  mov byte ptr [rbp+0x530],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x530) = 1;

loc_bb50b5d:
    // 0xbb50b5d  movups xmm0,[rbx+0x1D4]
    xmm0 = *reinterpret_cast<__m128*>(rbx + 0x1D4);
    // 0xbb50b64  movups xmm1,[rbx+0x1E4]
    xmm1 = *reinterpret_cast<__m128*>(rbx + 0x1E4);
    // 0xbb50b6b  movups xmm2,[rbx+0x1F4]
    xmm2 = *reinterpret_cast<__m128*>(rbx + 0x1F4);
    // 0xbb50b72  movups xmm3,[rbx+0x202]
    xmm3 = *reinterpret_cast<__m128*>(rbx + 0x202);
    // 0xbb50b79  movups [rcx+0x202],xmm3
    *reinterpret_cast<__m128*>(rcx + 0x202) = xmm3;
    // 0xbb50b80  movups [rcx+0x1F4],xmm2
    *reinterpret_cast<__m128*>(rcx + 0x1F4) = xmm2;
    // 0xbb50b87  movups [rcx+0x1E4],xmm1
    *reinterpret_cast<__m128*>(rcx + 0x1E4) = xmm1;
    // 0xbb50b8e  movups [rcx+0x1D4],xmm0
    *reinterpret_cast<__m128*>(rcx + 0x1D4) = xmm0;
    // 0xbb50b95  mov byte ptr [rbp+0x574],1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x574) = 1;

loc_bb50b9c:
    // 0xbb50b9c  mov qword ptr [rbp+0x5A0],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x5A0) = 0;
    // 0xbb50ba7  movups xmm0,[rbx+0x220]
    xmm0 = *reinterpret_cast<__m128*>(rbx + 0x220);
    // 0xbb50bae  movups xmm1,[rbx+0x230]
    xmm1 = *reinterpret_cast<__m128*>(rbx + 0x230);
    // 0xbb50bb5  movups [rcx+0x230],xmm1
    *reinterpret_cast<__m128*>(rcx + 0x230) = xmm1;
    // 0xbb50bbc  movups [rcx+0x220],xmm0
    *reinterpret_cast<__m128*>(rcx + 0x220) = xmm0;
    // 0xbb50bc3  mov qword ptr [rbp+0x890],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x890) = 0;
    // 0xbb50bce  mov qword ptr [rbp+0x898],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x898) = 0xF;
    // 0xbb50bd9  mov byte ptr [rbp+0x880],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x880) = 0;
    // 0xbb50be0  mov rax,[rbp+0x878]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x878);
    // 0xbb50be7  mov rcx,[rbp+0x8E0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x8E0);
    // 0xbb50bee  mov [rbp+0x578],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x578) = rax;
    // 0xbb50bf5  mov qword ptr [rbp+0x5E0],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x5E0) = 0;
    // 0xbb50c00  test rcx,rcx
    // 0xbb50c03  je short 0xBB50C7A
    if (rcx == 0) goto loc_bb50c7a;
    // 0xbb50c05  lea rax,[rbp+0x8A8]
    rax = rbp + 0x8A8;
    // 0xbb50c0c  cmp rcx,rax
    // 0xbb50c0f  je short 0xBB50C20
    if (rcx == rax) goto loc_bb50c20;
    // 0xbb50c11  mov [rbp+0x5E0],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x5E0) = rcx;
    // 0xbb50c18  jmp short 0xBB50C6F
    goto loc_bb50c6f;

loc_bb50c20:
    // 0xbb50c20  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb50c23  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb50c27  lea rdx,[rbp+0x5A8]
    rdx = rbp + 0x5A8;
    // 0xbb50c2e  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rcx), 0);
    // 0xbb50c34  mov rdx,[rbp+0xCC0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC0);
    // 0xbb50c3b  mov [rbp+0x5E0],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x5E0) = rax;
    // 0xbb50c42  mov rcx,[rbp+0x8E0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x8E0);
    // 0xbb50c49  test rcx,rcx
    // 0xbb50c4c  je short 0xBB50C7A
    if (rcx == 0) goto loc_bb50c7a;
    // 0xbb50c4e  lea rax,[rbp+0x8A8]
    rax = rbp + 0x8A8;
    // 0xbb50c55  cmp rcx,rax
    // 0xbb50c58  setne dl
    rdx = (rcx != rax) ? 1 : 0;
    // 0xbb50c5b  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb50c5e  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb50c62  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rax), static_cast<std::uint8_t>(rdx));
    // 0xbb50c68  mov rdx,[rbp+0xCC0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCC0);

loc_bb50c6f:
    // 0xbb50c6f  mov qword ptr [rbp+0x8E0],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x8E0) = 0;

loc_bb50c7a:
    // 0xbb50c7a  mov qword ptr [rbp+0x610],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x610) = 0;
    // 0xbb50c85  lea r8,[rbp+0xC60]
    r8 = rbp + 0xC60;
    // 0xbb50c8c  movups xmm0,[r8-0x28]
    xmm0 = *reinterpret_cast<__m128*>(r8 - 0x28);
    // 0xbb50c91  movups xmm1,[r8-0x18]
    xmm1 = *reinterpret_cast<__m128*>(r8 - 0x18);
    // 0xbb50c96  lea rcx,[rbp+0x360]
    rcx = rbp + 0x360;
    // 0xbb50c9d  movups [rcx+0x2A0],xmm1
    *reinterpret_cast<__m128*>(rcx + 0x2A0) = xmm1;
    // 0xbb50ca4  movups [rcx+0x290],xmm0
    *reinterpret_cast<__m128*>(rcx + 0x290) = xmm0;
    // 0xbb50cab  mov qword ptr [rbp+0xC48],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC48) = 0;
    // 0xbb50cb6  mov qword ptr [rbp+0xC50],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xC50) = 0xF;
    // 0xbb50cc1  mov byte ptr [rbp+0xC38],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xC38) = 0;
    // 0xbb50cc8  mov rax,[rbp+0xC30]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC30);
    // 0xbb50ccf  mov [rbp+0x5E8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x5E8) = rax;
    // 0xbb50cd6  movups xmm0,[r8]
    xmm0 = *reinterpret_cast<__m128*>(r8);
    // 0xbb50cda  movups [rcx+0x2B8],xmm0
    *reinterpret_cast<__m128*>(rcx + 0x2B8) = xmm0;
    // 0xbb50ce1  mov rcx,rdx
    rcx = rdx;
    // 0xbb50ce4  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb50ceb  xor r8d,r8d
    r8 = 0;
    // 0xbb50cee  call 0x56A01F0
    rax = reinterpret_cast<std::uintptr_t>(sub_56a01f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0));
    // 0xbb50cf3  nop

    // 0xbb50cf4  mov rax,[rbp+0x608]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x608);
    // 0xbb50cfb  cmp rax,0x10
    // 0xbb50cff  jb short 0xBB50D39
    if (rax < 0x10) goto loc_bb50d39;
    // 0xbb50d01  mov rcx,[rbp+0x5F0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x5F0);
    // 0xbb50d08  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb50d0c  cmp rdx,0x1000
    // 0xbb50d13  jb short 0xBB50D34
    if (rdx < 0x1000) goto loc_bb50d34;
    // 0xbb50d15  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb50d19  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb50d1d  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb50d20  cmp rcx,0x20
    // 0xbb50d24  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb50d2a  add rax,0x28
    rax = rax + 0x28;
    // 0xbb50d2e  mov rdx,rax
    rdx = rax;
    // 0xbb50d31  mov rcx,r8
    rcx = r8;

loc_bb50d34:
    // 0xbb50d34  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb50d39:
    // 0xbb50d39  mov qword ptr [rbp+0x600],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x600) = 0;
    // 0xbb50d44  mov qword ptr [rbp+0x608],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x608) = 0xF;
    // 0xbb50d4f  mov byte ptr [rbp+0x5F0],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x5F0) = 0;
    // 0xbb50d56  mov rcx,[rbp+0x5E0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x5E0);
    // 0xbb50d5d  test rcx,rcx
    // 0xbb50d60  je short 0xBB50D87
    if (rcx == 0) goto loc_bb50d87;
    // 0xbb50d62  lea rax,[rbp+0x5A8]
    rax = rbp + 0x5A8;
    // 0xbb50d69  cmp rcx,rax
    // 0xbb50d6c  setne dl
    rdx = (rcx != rax) ? 1 : 0;
    // 0xbb50d6f  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb50d72  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb50d76  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rax), static_cast<std::uint8_t>(rdx));
    // 0xbb50d7c  mov qword ptr [rbp+0x5E0],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x5E0) = 0;

loc_bb50d87:
    // 0xbb50d87  mov rax,[rbp+0x598]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x598);
    // 0xbb50d8e  cmp rax,0x10
    // 0xbb50d92  jb short 0xBB50DCC
    if (rax < 0x10) goto loc_bb50dcc;
    // 0xbb50d94  mov rcx,[rbp+0x580]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x580);
    // 0xbb50d9b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb50d9f  cmp rdx,0x1000
    // 0xbb50da6  jb short 0xBB50DC7
    if (rdx < 0x1000) goto loc_bb50dc7;
    // 0xbb50da8  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb50dac  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb50db0  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb50db3  cmp rcx,0x20
    // 0xbb50db7  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb50dbd  add rax,0x28
    rax = rax + 0x28;
    // 0xbb50dc1  mov rdx,rax
    rdx = rax;
    // 0xbb50dc4  mov rcx,r8
    rcx = r8;

loc_bb50dc7:
    // 0xbb50dc7  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb50dcc:
    // 0xbb50dcc  mov qword ptr [rbp+0x590],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x590) = 0;
    // 0xbb50dd7  mov qword ptr [rbp+0x598],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x598) = 0xF;
    // 0xbb50de2  mov byte ptr [rbp+0x580],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x580) = 0;
    // 0xbb50de9  cmp byte ptr [rbp+0x3C0],1
    // 0xbb50df0  lea rcx,[rbp+0x360]
    rcx = rbp + 0x360;
    // 0xbb50df7  jne short 0xBB50E0F
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x3C0) != 1) goto loc_bb50e0f;
    // 0xbb50df9  cmp qword ptr [rbp+0x3A8],0
    // 0xbb50e01  je short 0xBB50E0F
    if (*reinterpret_cast<std::uintptr_t*>(rbp + 0x3A8) == 0) goto loc_bb50e0f;
    // 0xbb50e03  movups [rcx+0x48],xmm6
    *reinterpret_cast<__m128*>(rcx + 0x48) = xmm6;
    // 0xbb50e07  mov qword ptr [rcx+0x58],0
    *reinterpret_cast<std::uintptr_t*>(rcx + 0x58) = 0;

loc_bb50e0f:
    // 0xbb50e0f  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0xbb50e14  mov rax,[rbp+0x358]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x358);
    // 0xbb50e1b  cmp rax,0x10
    // 0xbb50e1f  jb short 0xBB50E59
    if (rax < 0x10) goto loc_bb50e59;
    // 0xbb50e21  mov rcx,[rbp+0x340]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x340);
    // 0xbb50e28  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb50e2c  cmp rdx,0x1000
    // 0xbb50e33  jb short 0xBB50E54
    if (rdx < 0x1000) goto loc_bb50e54;
    // 0xbb50e35  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb50e39  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb50e3d  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb50e40  cmp rcx,0x20
    // 0xbb50e44  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb50e4a  add rax,0x28
    rax = rax + 0x28;
    // 0xbb50e4e  mov rdx,rax
    rdx = rax;
    // 0xbb50e51  mov rcx,r8
    rcx = r8;

loc_bb50e54:
    // 0xbb50e54  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb50e59:
    // 0xbb50e59  mov qword ptr [rbp+0x350],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x350) = 0;
    // 0xbb50e64  mov qword ptr [rbp+0x358],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x358) = 0xF;
    // 0xbb50e6f  mov byte ptr [rbp+0x340],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x340) = 0;
    // 0xbb50e76  mov rax,[rbp+0xCA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCA0);
    // 0xbb50e7d  cmp rax,0x10
    // 0xbb50e81  jb short 0xBB50EBB
    if (rax < 0x10) goto loc_bb50ebb;
    // 0xbb50e83  mov rcx,[rbp+0xC88]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC88);
    // 0xbb50e8a  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb50e8e  cmp rdx,0x1000
    // 0xbb50e95  jb short 0xBB50EB6
    if (rdx < 0x1000) goto loc_bb50eb6;
    // 0xbb50e97  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb50e9b  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb50e9f  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb50ea2  cmp rcx,0x20
    // 0xbb50ea6  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb50eac  add rax,0x28
    rax = rax + 0x28;
    // 0xbb50eb0  mov rdx,rax
    rdx = rax;
    // 0xbb50eb3  mov rcx,r8
    rcx = r8;

loc_bb50eb6:
    // 0xbb50eb6  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb50ebb:
    // 0xbb50ebb  mov rax,[rbp+0xC00]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC00);
    // 0xbb50ec2  cmp rax,0x10
    // 0xbb50ec6  jb short 0xBB50F00
    if (rax < 0x10) goto loc_bb50f00;
    // 0xbb50ec8  mov rcx,[rbp+0xBE8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBE8);
    // 0xbb50ecf  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb50ed3  cmp rdx,0x1000
    // 0xbb50eda  jb short 0xBB50EFB
    if (rdx < 0x1000) goto loc_bb50efb;
    // 0xbb50edc  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb50ee0  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb50ee4  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb50ee7  cmp rcx,0x20
    // 0xbb50eeb  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb50ef1  add rax,0x28
    rax = rax + 0x28;
    // 0xbb50ef5  mov rdx,rax
    rdx = rax;
    // 0xbb50ef8  mov rcx,r8
    rcx = r8;

loc_bb50efb:
    // 0xbb50efb  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb50f00:
    // 0xbb50f00  mov rcx,[rbp+0x8E0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x8E0);
    // 0xbb50f07  test rcx,rcx
    // 0xbb50f0a  je short 0xBB50F31
    if (rcx == 0) goto loc_bb50f31;
    // 0xbb50f0c  lea rax,[rbp+0x8A8]
    rax = rbp + 0x8A8;
    // 0xbb50f13  cmp rcx,rax
    // 0xbb50f16  setne dl
    rdx = (rcx != rax) ? 1 : 0;
    // 0xbb50f19  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb50f1c  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb50f20  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rax), static_cast<std::uint8_t>(rdx));
    // 0xbb50f26  mov qword ptr [rbp+0x8E0],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x8E0) = 0;

loc_bb50f31:
    // 0xbb50f31  mov rax,[rbp+0x898]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x898);
    // 0xbb50f38  cmp rax,0x10
    // 0xbb50f3c  jb short 0xBB50F76
    if (rax < 0x10) goto loc_bb50f76;
    // 0xbb50f3e  mov rcx,[rbp+0x880]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x880);
    // 0xbb50f45  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb50f49  cmp rdx,0x1000
    // 0xbb50f50  jb short 0xBB50F71
    if (rdx < 0x1000) goto loc_bb50f71;
    // 0xbb50f52  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb50f56  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb50f5a  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb50f5d  cmp rcx,0x20
    // 0xbb50f61  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb50f67  add rax,0x28
    rax = rax + 0x28;
    // 0xbb50f6b  mov rdx,rax
    rdx = rax;
    // 0xbb50f6e  mov rcx,r8
    rcx = r8;

loc_bb50f71:
    // 0xbb50f71  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb50f76:
    // 0xbb50f76  mov qword ptr [rbp+0x890],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x890) = 0;
    // 0xbb50f81  mov qword ptr [rbp+0x898],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x898) = 0xF;
    // 0xbb50f8c  mov byte ptr [rbp+0x880],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x880) = 0;
    // 0xbb50f93  cmp byte ptr [rbp+0x6C0],1
    // 0xbb50f9a  jne short 0xBB50FB2
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x6C0) != 1) goto loc_bb50fb2;
    // 0xbb50f9c  cmp qword ptr [rbp+0x6A8],0
    // 0xbb50fa4  je short 0xBB50FB2
    if (*reinterpret_cast<std::uintptr_t*>(rbp + 0x6A8) == 0) goto loc_bb50fb2;
    // 0xbb50fa6  movups [rbx+0x48],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x48) = xmm6;
    // 0xbb50faa  mov qword ptr [rbx+0x58],0
    *reinterpret_cast<std::uintptr_t*>(rbx + 0x58) = 0;

loc_bb50fb2:
    // 0xbb50fb2  mov rcx,rbx
    rcx = rbx;
    // 0xbb50fb5  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0xbb50fba  mov rax,[rbp+0x658]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0x658);
    // 0xbb50fc1  cmp rax,0x10
    // 0xbb50fc5  mov rbx,[rbp+0xD00]
    rbx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD00);
    // 0xbb50fcc  jb short 0xBB51006
    if (rax < 0x10) goto loc_bb51006;
    // 0xbb50fce  mov rcx,[rbp+0x640]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x640);
    // 0xbb50fd5  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb50fd9  cmp rdx,0x1000
    // 0xbb50fe0  jb short 0xBB51001
    if (rdx < 0x1000) goto loc_bb51001;
    // 0xbb50fe2  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb50fe6  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb50fea  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb50fed  cmp rcx,0x20
    // 0xbb50ff1  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb50ff7  add rax,0x28
    rax = rax + 0x28;
    // 0xbb50ffb  mov rdx,rax
    rdx = rax;
    // 0xbb50ffe  mov rcx,r8
    rcx = r8;

loc_bb51001:
    // 0xbb51001  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb51006:
    // 0xbb51006  mov qword ptr [rbp+0x650],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x650) = 0;
    // 0xbb51011  mov qword ptr [rbp+0x658],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x658) = 0xF;
    // 0xbb5101c  mov byte ptr [rbp+0x640],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0x640) = 0;
    // 0xbb51023  mov rax,[rbp+0xC28]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC28);
    // 0xbb5102a  cmp rax,0x10
    // 0xbb5102e  jb short 0xBB51068
    if (rax < 0x10) goto loc_bb51068;
    // 0xbb51030  mov rcx,[rbp+0xC10]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xC10);
    // 0xbb51037  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb5103b  cmp rdx,0x1000
    // 0xbb51042  jb short 0xBB51063
    if (rdx < 0x1000) goto loc_bb51063;
    // 0xbb51044  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb51048  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb5104c  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb5104f  cmp rcx,0x20
    // 0xbb51053  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb51059  add rax,0x28
    rax = rax + 0x28;
    // 0xbb5105d  mov rdx,rax
    rdx = rax;
    // 0xbb51060  mov rcx,r8
    rcx = r8;

loc_bb51063:
    // 0xbb51063  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb51068:
    // 0xbb51068  mov rax,[rbp+0xB68]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xB68);
    // 0xbb5106f  cmp rax,0x10
    // 0xbb51073  jb short 0xBB510AD
    if (rax < 0x10) goto loc_bb510ad;
    // 0xbb51075  mov rcx,[rbp+0xB50]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xB50);
    // 0xbb5107c  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb51080  cmp rdx,0x1000
    // 0xbb51087  jb short 0xBB510A8
    if (rdx < 0x1000) goto loc_bb510a8;
    // 0xbb51089  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb5108d  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb51091  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb51094  cmp rcx,0x20
    // 0xbb51098  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb5109e  add rax,0x28
    rax = rax + 0x28;
    // 0xbb510a2  mov rdx,rax
    rdx = rax;
    // 0xbb510a5  mov rcx,r8
    rcx = r8;

loc_bb510a8:
    // 0xbb510a8  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb510ad:
    // 0xbb510ad  mov qword ptr [rbp+0xB60],0
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xB60) = 0;
    // 0xbb510b8  mov qword ptr [rbp+0xB68],0xF
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xB68) = 0xF;
    // 0xbb510c3  mov byte ptr [rbp+0xB50],0
    *reinterpret_cast<std::uint8_t*>(rbp + 0xB50) = 0;
    // 0xbb510ca  cmp byte ptr [rbp+0x990],1
    // 0xbb510d1  jne 0xBB4FFC0
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x990) != 1) goto loc_bb4ffc0;
    // 0xbb510d7  cmp qword ptr [rbp+0x978],0
    // 0xbb510df  je 0xBB4FFC0
    if (*reinterpret_cast<std::uintptr_t*>(rbp + 0x978) == 0) goto loc_bb4ffc0;
    // 0xbb510e5  movups [rdi-0x1D0],xmm6
    *reinterpret_cast<__m128*>(rdi - 0x1D0) = xmm6;
    // 0xbb510ec  mov qword ptr [rdi-0x1C0],0
    *reinterpret_cast<std::uintptr_t*>(rdi - 0x1C0) = 0;
    // 0xbb510f7  jmp 0xBB4FFC0
    goto loc_bb4ffc0;

loc_bb510fc:
    // 0xbb510fc  mov rcx,r13
    rcx = r13;
    // 0xbb510ff  call 0x9BC830
    rax = reinterpret_cast<std::uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    nop9:
    // 0xbb51104  nop
    // 0xbb51105  jmp 0xBB504AA
    goto loc_bb504aa;

loc_bb5110a:
    // 0xbb5110a  mov rcx,r13
    rcx = r13;
    // 0xbb5110d  call 0x9BC830
    rax = reinterpret_cast<std::uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    nop10:
    // 0xbb51112  nop
    // 0xbb51113  xor ebx,ebx
    rbx = 0;
    // 0xbb51115  jmp 0xBB504DA
    goto loc_bb504da;

loc_bb51120:
    // 0xbb51120  mov rax,[rbp+0xBA0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBA0);
    // 0xbb51127  cmp rax,0x10
    // 0xbb5112b  jb 0xBB4FA20
    if (rax < 0x10) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Alt_DepthOnly; return; }
    // 0xbb51131  mov rcx,[rbp+0xB88]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xB88);
    // 0xbb51138  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb5113c  cmp rdx,0x1000
    // 0xbb51143  jb short 0xBB51164
    if (rdx < 0x1000) goto loc_bb51164;
    // 0xbb51145  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    // 0xbb51149  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb5114d  sub rcx,r8
    rcx = rcx - r8;
    // 0xbb51150  cmp rcx,0x20
    // 0xbb51154  jae 0xBB5DA6D
    if (rcx >= 0x20) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Error_Large; return; }
    // 0xbb5115a  add rax,0x28
    rax = rax + 0x28;
    // 0xbb5115e  mov rdx,rax
    rdx = rax;
    // 0xbb51161  mov rcx,r8
    rcx = r8;

loc_bb51164:
    // 0xbb51164  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));
    // 0xbb51169  add r12,0x290
    r12 = r12 + 0x290;
    // 0xbb51170  cmp r12,[rbp+0x638]
    // 0xbb51177  jne 0xBB4FA34
    if (r12 != *reinterpret_cast<std::uintptr_t*>(rbp + 0x638)) goto loc_bb4fa34;
    // 0xbb5117d  jmp 0xBB4E112
    { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_To_Next_Chunk; return; }

loc_bb51182:
    // 0xbb51182  mov rcx,[rbp+0x928]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0x928);
    // 0xbb51189  test rcx,rcx
    // 0xbb5118c  je 0xBB4FA20
    if (rcx == 0) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Alt_DepthOnly; return; }
    // 0xbb51192  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb51195  lea rdx,[rbp+0x8F0]
    rdx = rbp + 0x8F0;
    // 0xbb5119c  cmp rcx,rdx
    // 0xbb5119f  setne dl
    rdx = (rcx != rdx) ? 1 : 0;
    // 0xbb511a2  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb511a6  call qword ptr [0xF99FFA0]
    ((void(*)(void*,std::uint8_t))(s.data_f99ffa0))(reinterpret_cast<void*>(rax), static_cast<std::uint8_t>(rdx));
    // 0xbb511ac  jmp 0xBB4FA20
    { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_Alt_DepthOnly; return; }

loc_bb511b1:
    // 0xbb511b1  add rax,0x28
    rax = rax + 0x28;
    // 0xbb511b5  mov rdx,rax
    rdx = rax;
    // 0xbb511b8  mov rcx,r8
    rcx = r8;
    // 0xbb511bb  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));

loc_bb511c0:
    // 0xbb511c0  mov rax,[rbp+0xD18]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xD18);
    // 0xbb511c7  add rax,0x290
    rax = rax + 0x290;
    // 0xbb511cd  cmp rax,[rbp+0x638]
    // 0xbb511d4  je 0xBB529E2
    if (rax == *reinterpret_cast<std::uintptr_t*>(rbp + 0x638)) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_To_BB529E2; return; }
    // 0xbb511da  mov [rbp+0xD18],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0xD18) = rax;
    // 0xbb511e1  add rax,0x240
    rax = rax + 0x240;
    // 0xbb511e7  mov rsi,[rbp+0x270]
    rsi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x270);
    // 0xbb511ee  lea rcx,[0xF43F1E0]
    rcx = reinterpret_cast<std::uintptr_t>(s.data_f43f1e0);
    // 0xbb511f5  mov [rbp+0x8F0],rcx
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x8F0) = rcx;
    // 0xbb511fc  mov [rbp+0x8F8],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x8F8) = rax;
    // 0xbb51203  lea rax,[rbp+0x8F0]
    rax = rbp + 0x8F0;
    // 0xbb5120a  mov [rbp+0x928],rax
    *reinterpret_cast<std::uintptr_t*>(rbp + 0x928) = rax;
    // 0xbb51211  mov rdi,[rsi+0xA10]
    rdi = *reinterpret_cast<std::uintptr_t*>(rsi + 0xA10);
    // 0xbb51218  add rsi,0xA10
    rsi = rsi + 0xA10;
    // 0xbb5121f  cmp rdi,rsi
    // 0xbb51222  jne short 0xBB5123C
    if (rdi != rsi) { s.exit_taken = ChunkState_bb4c2e0_c17::Exit::Exit_To_Next_Chunk; return; }
    // 0xbb51224  jmp short 0xBB511C0
    goto loc_bb511c0;
    // 0xbb51226  nop [rax+rax]

} // sub_bb4c2e0_chunk_c17_step

} // namespace native




