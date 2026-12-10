// LIFT 0xbb418d0 size 0x197b 1.26.62.01 sub_bb418d0
#include "client/features/render/native/helpers/sub_bb418d0.h"
#include "client/features/render/native/Lift.h"

static_assert(sizeof(std::uintptr_t) == 8, "sub_bb418d0: x64 ABI");

namespace native {

LIFT_FN(sub_bb418d0, "sub_bb418d0", 0xbb418d0, native::sub_bb418d0, nullptr);

#if 0
0xbb41992  call 0xBC0D070
0xbb419a1  call 0xC260A60
0xbb419de  call 0xC25A260
0xbb419f2  call 0xC25A8D0
0xbb419fc  call 0x67577C0
0xbb41a42  call qword ptr [0xF99FFA0]
0xbb41ad6  call 0xBC0D070
0xbb41ae5  call 0xC260A60
0xbb41b1e  call 0xC25A260
0xbb41b32  call 0xC25A8D0
0xbb41b3c  call 0x67577C0
0xbb41b82  call qword ptr [0xF99FFA0]
0xbb41bbd  call qword ptr [0xF99FFA0]
0xbb41d9a  call 0xA78940
0xbb41dc4  call qword ptr [0xF99FFA0]
0xbb41ddb  call qword ptr [0xF99FFA0]
0xbb41e0b  call 0xEEC6DE0
0xbb41ee3  call 0xA78940
0xbb41f0d  call qword ptr [0xF99FFA0]
0xbb41f24  call qword ptr [0xF99FFA0]
0xbb41f55  call 0xEEC6DE0
0xbb41f8d  call 0x394AE0
0xbb420b6  call 0xA78940
0xbb420e0  call qword ptr [0xF99FFA0]
0xbb420f7  call qword ptr [0xF99FFA0]
0xbb42128  call 0xEEC6DE0
0xbb42173  call r8
0xbb421bd  call 0x76A8A0
0xbb42212  call 0x568AD40
0xbb4239e  call r8
0xbb424f0  call 0x76A8A0
0xbb42702  call qword ptr [0xF99FFA0]
0xbb4271c  call qword ptr [0xF99FFA0]
0xbb4279e  call qword ptr [0xF99FFA0]
0xbb4283e  call qword ptr [0xF99FFA0]
0xbb42864  call qword ptr [0xF99FFA0]
0xbb429ee  call qword ptr [0xF99FFA0]
0xbb42a19  call qword ptr [0xF99FFA0]
0xbb42a50  call 0xEEC6EC0
0xbb42b28  call qword ptr [0xF99FFA0]
0xbb42b68  call qword ptr [0xF99FFA0]
0xbb42c8c  call 0x130EE0
0xbb42caf  call 0x568C420
0xbb42d04  call 0x9D6D0
0xbb42d23  call 0xEEC6DE0
0xbb42d52  call 0xBC01C50
0xbb42d97  call 0xE935700
0xbb42ddc  call 0xE935700
0xbb42e21  call 0xE935700
0xbb42e46  call qword ptr [0xF99FFA0]
0xbb42e84  call 0x655CEA0
0xbb42ec9  call 0xE935700
0xbb42f0e  call 0xE935700
0xbb42f4d  call 0xE935700
0xbb42f92  call 0xE935700
0xbb42fbd  call 0x655CEA0
0xbb43002  call 0xE935700
0xbb43041  call qword ptr [0xF99FFA0]
0xbb43057  call qword ptr [0xF99FFA0]
0xbb43064  call 0x655CEA0
0xbb430da  call qword ptr [0xF99FFA0]
0xbb430f0  call qword ptr [0xF99FFA0]
0xbb4311d  call 0x78ED0
0xbb43128  call 0x9BC830
0xbb43142  call 0x9BC830
0xbb4315f  call 0x9BC830
0xbb4316f  call 0x9BC830
0xbb4317d  call 0x9BC830
0xbb4318b  call 0x9BC830
0xbb4319c  call 0x9BC830
0xbb431aa  call 0x9BC830
0xbb431c8  call qword ptr [0xF9A8C78]
0xbb431d5  call 0xE938CB0
0xbb431f5  call 0x79580
0xbb43202  call 0xE935740
0xbb4320e  call 0xE938D70
0xbb43226  call 0x75720
0xbb4322c  call 0x75B60
0xbb43232  call 0x75B60
0xbb43238  call 0x75B60
0xbb4323e  call 0x75740
0xbb43244  call 0x75740
#endif

// Helper to get allocator vtable functions
// The allocator object is at kDataAllocVtable (0x1233E1A8), vtable[1]=alloc, vtable[0]=destroy, vtable[2]=free
static inline void* (*load_alloc_fn())(void*, std::uint64_t) {
    void** vtable = *reinterpret_cast<void***>(gameData<void*>(kDataAllocVtable));
    return reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtable[1]);
}
static inline void (*load_destroy_fn())(void*) {
    void** vtable = *reinterpret_cast<void***>(gameData<void*>(kDataAllocVtable));
    return reinterpret_cast<void (*)(void*)>(vtable[0]);
}
static inline void (*load_free_fn())(void*) {
    void** vtable = *reinterpret_cast<void***>(gameData<void*>(kDataAllocVtable));
    return reinterpret_cast<void (*)(void*)>(vtable[2]);
}

void* sub_bb418d0(void* a1, char* a2, void* a3, void* a4, const void* a5) {
    // All locals declared upfront to avoid C2362 across gotos
    __m128i xmm0_val = _mm_setzero_si128();
    __m128i xmm1_val = _mm_setzero_si128();
    __m128i xmm2_val = _mm_setzero_si128();
    __m128i xmm3_val = _mm_setzero_si128();

    std::uintptr_t rax = 0, rcx = 0, rdx = 0, rbx = 0, rsp = 0, rbp = 0;
    std::uintptr_t rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t xmm6_lo = 0, xmm6_hi = 0, xmm7_lo = 0, xmm7_hi = 0;

    alignas(16) std::uint8_t frame[0x900] = {};
    #define FR(off) (&frame[(off) + 0x80])

    // Variables that must be declared before any goto targets (C2362)
    std::uintptr_t a5_ptr = 0;
    std::uintptr_t a5_qword = 0;

    // Entry register assignments per x64 ABI
    r13 = reinterpret_cast<std::uintptr_t>(a1);  // a1 (sret out pointer)
    rdi = reinterpret_cast<std::uintptr_t>(a2);  // a2
    r12 = reinterpret_cast<std::uintptr_t>(a3);  // a3
    r9  = reinterpret_cast<std::uintptr_t>(a4);  // a4
    r8  = reinterpret_cast<std::uintptr_t>(a5);  // a5 (5th arg on stack per dossier; r9 used here for state)

    // Prologue: save non-volatile GPRs (push rbx, rbp, rsi, rdi, r12, r13, r14, r15)
    // 0xbb418d0  push rbp
    // 0xbb418d1  push r15
    // 0xbb418d3  push r14
    // 0xbb418d5  push r13
    // 0xbb418d7  push r12
    // 0xbb418d9  push rsi
    // 0xbb418da  push rdi
    // 0xbb418db  push rbx
    rsp -= 0x40;
    rax = rsp;
    // 0xbb418dc  sub rsp,0x838
    rsp -= 0x838;
    // 0xbb418e3  lea rbp,[rsp+0x80]
    // 0xbb418dc..0xbb418e3: sub rsp,0x838; and rsp,0xFFFFFFFFFFFFFFF0; mov rbp,rsp
    rsp &= 0xFFFFFFFFFFFFFFF0ull;
    rbp = rsp;
    // 0xbb418eb  movaps [rbp+0x7A0],xmm7
    // 0xbb418f2  movaps [rbp+0x790],xmm6
    *reinterpret_cast<__m128i*>(FR(0x710)) = _mm_set_epi64x(xmm6_hi, xmm6_lo);
    *reinterpret_cast<__m128i*>(FR(0x720)) = _mm_set_epi64x(xmm7_hi, xmm7_lo);
    // 0xbb418f9  mov qword ptr [rbp+0x788],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::uint64_t*>(FR(0x788)) = 0xFFFFFFFFFFFFFFFEull;
    // 0xbb418e3..0xbb418fc: lea rbp,[rbp+0x80] (real frame base = rsp+0x80 after alignment)
    rbp += 0x80;
    // 0xbb41904  mov [rbp+0x778],r8     (a3)
    *reinterpret_cast<std::uint64_t*>(FR(0x778)) = r12;
    // 0xbb4190b  mov rdi,rdx             (a2)
    rdi = reinterpret_cast<std::uintptr_t>(a2);
    // 0xbb4190e  mov r13,rcx             (a1)
    r13 = reinterpret_cast<std::uintptr_t>(a1);
    // 0xbb41911  mov rax,[r9+0x518]     ([a4+0x518])
    // 0xbb41918  mov [rbp+0x740],rax
    rax = *reinterpret_cast<std::uint64_t*>(r9 + 0x518);
    *reinterpret_cast<std::uint64_t*>(FR(0x740)) = rax;
    // 0xbb4191f  mov rax,[rax]
    // 0xbb41922  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb41925  mov [rbp-0x20],rax
    *reinterpret_cast<std::uint64_t*>(FR(-0x20)) = rax;
    // 0xbb41929  xorps xmm0,xmm0
    // 0xbb4192c  movups [rbp-0x18],xmm0
    *reinterpret_cast<__m128i*>(FR(-0x18)) = _mm_setzero_si128();
    // 0xbb41930  mov qword ptr [rbp-8],0
    *reinterpret_cast<std::uint64_t*>(FR(-8)) = 0;
    // 0xbb41938  mov [rbp],rax
    *reinterpret_cast<std::uint64_t*>(FR(0)) = rax;
    // 0xbb4193c  movups [rbp+8],xmm0
    *reinterpret_cast<__m128i*>(FR(8)) = _mm_setzero_si128();
    // 0xbb41940  mov qword ptr [rbp+0x18],0
    *reinterpret_cast<std::uint64_t*>(FR(0x18)) = 0;
    // 0xbb41948  mov [rbp+0x608],r9     (a4)
    *reinterpret_cast<std::uint64_t*>(FR(0x608)) = r9;
    // 0xbb4194f  lea r15,[rbp-0x20]
    r15 = reinterpret_cast<std::uintptr_t>(FR(-0x20));
    // 0xbb41953  mov [rbp+0x610],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x610)) = r15;
    // 0xbb4195a  lea rax,[0xF43EFC0]
    rax = native::imageBase() + 0xF43EFC0;
    // 0xbb41961  mov [rbp+0x3B0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x3B0)) = rax;
    // 0xbb41968  lea rsi,[rbp+0x608]
    rsi = reinterpret_cast<std::uintptr_t>(FR(0x608));
    // 0xbb4196f  mov [rbp+0x3B8],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x3B8)) = rsi;
    // 0xbb41976  lea rbx,[rbp+0x3B0]
    rbx = reinterpret_cast<std::uintptr_t>(FR(0x3B0));
    // 0xbb4197d  mov [rbp+0x3E8],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x3E8)) = rbx;
    // 0xbb41984  mov qword ptr [rbp+0x3F0],1
    *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = 1;
    // 0xbb4198f  mov rcx,rbx
    rcx = rbx;
    // 0xbb41992  call 0xBC0D070          -> sub_bc0d070
    sub_bc0d070(reinterpret_cast<void*>(rcx));
    // 0xbb41997  nop
    // 0xbb41998  lea rcx,[rbp+0x40]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb4199c  mov edx,0x400
    rdx = 0x400;
    // 0xbb419a1  call 0xC260A60          -> sub_c260a60
    sub_c260a60(reinterpret_cast<void*>(rcx), static_cast<std::uint32_t>(rdx));
    // 0xbb419a6  nop
    // 0xbb419a7  add rdi,0x128           (a2 + 0x128)
    rdi += 0x128;
    // 0xbb419ae  mov byte ptr [rbp+0x2A8],0
    *reinterpret_cast<std::uint8_t*>(FR(0x2A8)) = 0;
    // 0xbb419b5  mov [rbp+0x2B0],rdi
    *reinterpret_cast<std::uint64_t*>(FR(0x2B0)) = rdi;
    // 0xbb419bc  xor r12d,r12d
    r12 = 0;
    // 0xbb419bf  lea r14,[rbp+0x40]
    r14 = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb419c3  cmp r12,0x40
    // 0xbb419c7  je short 0xBB419EE
    if (r12 == 0x40) { goto loc_bb419ee; }
    // 0xbb419c9  nop [rax]

loc_bb419d0:
    // 0xbb419d0  lea rdx,[r12+rbp]
    // 0xbb419d4  add rdx,0x3B0
    rdx = reinterpret_cast<std::uintptr_t>(FR(0x3B0)) + r12;
    // 0xbb419db  mov rcx,r14
    rcx = r14;
    // 0xbb419de  call 0xC25A260          -> sub_c25a260
    sub_c25a260(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb419e3  nop
    // 0xbb419e4  add r12,0x40
    r12 += 0x40;
    // 0xbb419e8  cmp r12,0x40
    // 0xbb419ec  jne short 0xBB419D0
    if (r12 != 0x40) { goto loc_bb419d0; }

loc_bb419ee:
    // 0xbb419ee  lea rcx,[rbp+0x40]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb419f2  call 0xC25A8D0          -> sub_c25a8d0
    sub_c25a8d0(reinterpret_cast<void*>(rcx));
    // 0xbb419f7  nop
    // 0xbb419f8  lea rcx,[rbp+0x40]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb419fc  call 0x67577C0          -> sub_67577c0
    sub_67577c0(reinterpret_cast<void*>(rcx));
    // 0xbb41a01  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb41a08  test rax,rax
    // 0xbb41a0b  je short 0xBB41A59
    if (rax == 0) { goto loc_bb41a59; }
    // 0xbb41a0d  xor r14d,r14d
    r14 = 0;
    // 0xbb41a10  jmp short 0xBB41A2C
    goto loc_bb41a2c;

loc_bb41a20:
    // 0xbb41a20  inc r14
    r14 += 1;
    // 0xbb41a23  add rbx,0x40
    rbx += 0x40;
    // 0xbb41a27  cmp r14,rax
    // 0xbb41a2a  jae short 0xBB41A59
    if (r14 >= rax) { goto loc_bb41a59; }

loc_bb41a2c:
    // 0xbb41a2c  mov rcx,[rbx+0x38]
    rcx = *reinterpret_cast<std::uint64_t*>(rbx + 0x38);
    // 0xbb41a30  test rcx,rcx
    // 0xbb41a33  je short 0xBB41A20
    if (rcx == 0) { goto loc_bb41a20; }
    // 0xbb41a35  cmp rbx,rcx
    // 0xbb41a38  setne dl
    rdl_set: rdx = (rbx != rcx) ? 1 : 0;
    // 0xbb41a3b  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb41a3e  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    // 0xbb41a42  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[0x20/8]
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* destroy_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr));
        reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rcx));
    }
    // 0xbb41a48  mov qword ptr [rbx+0x38],0
    *reinterpret_cast<std::uint64_t*>(rbx + 0x38) = 0;
    // 0xbb41a50  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb41a57  jmp short 0xBB41A20
    goto loc_bb41a20;

loc_bb41a59:
    // 0xbb41a59  mov rax,[rbp+0x740]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x740));
    // 0xbb41a60  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb41a63  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb41a66  mov [rbp+0x6E0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x6E0)) = rax;
    // 0xbb41a6d  xorps xmm0,xmm0
    // 0xbb41a70  movups [rbp+0x6E8],xmm0
    *reinterpret_cast<__m128i*>(FR(0x6E8)) = _mm_setzero_si128();
    // 0xbb41a77  mov qword ptr [rbp+0x6F8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x6F8)) = 0;
    // 0xbb41a82  lea rax,[rbp+0x740]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x740));
    // 0xbb41a89  mov [rbp+0x608],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x608)) = rax;
    // 0xbb41a90  mov [rbp+0x610],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x610)) = r15;
    // 0xbb41a97  lea rax,[rbp+0x6E0]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x6E0));
    // 0xbb41a9e  mov [rbp+0x618],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x618)) = rax;
    // 0xbb41aa5  lea rax,[0xF43EFF0]
    rax = native::imageBase() + 0xF43EFF0;
    // 0xbb41aac  mov [rbp+0x3B0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x3B0)) = rax;
    // 0xbb41ab3  mov [rbp+0x3B8],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x3B8)) = rsi;
    // 0xbb41aba  lea rbx,[rbp+0x3B0]
    rbx = reinterpret_cast<std::uintptr_t>(FR(0x3B0));
    // 0xbb41ac1  mov [rbp+0x3E8],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x3E8)) = rbx;
    // 0xbb41ac8  mov qword ptr [rbp+0x3F0],1
    *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = 1;
    // 0xbb41ad3  mov rcx,rbx
    rcx = rbx;
    // 0xbb41ad6  call 0xBC0D070          -> sub_bc0d070
    sub_bc0d070(reinterpret_cast<void*>(rcx));
    // 0xbb41adb  nop
    // 0xbb41adc  lea rcx,[rbp+0x40]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb41ae0  mov edx,0x400
    rdx = 0x400;
    // 0xbb41ae5  call 0xC260A60          -> sub_c260a60
    sub_c260a60(reinterpret_cast<void*>(rcx), static_cast<std::uint32_t>(rdx));
    // 0xbb41aea  nop
    // 0xbb41aeb  mov byte ptr [rbp+0x2A8],0
    *reinterpret_cast<std::uint8_t*>(FR(0x2A8)) = 0;
    // 0xbb41af2  mov [rbp+0x2B0],rdi
    *reinterpret_cast<std::uint64_t*>(FR(0x2B0)) = rdi;
    // 0xbb41af9  xor esi,esi
    rsi = 0;
    // 0xbb41afb  lea rdi,[rbp+0x40]
    rdi = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb41aff  cmp rsi,0x40
    // 0xbb41b03  je short 0xBB41B2E
    if (rsi == 0x40) { goto loc_bb41b2e; }
    // 0xbb41b05  nop [rax+rax]

loc_bb41b10:
    // 0xbb41b10  lea rdx,[rsi+rbp]
    // 0xbb41b14  add rdx,0x3B0
    rdx = reinterpret_cast<std::uintptr_t>(FR(0x3B0)) + rsi;
    // 0xbb41b1b  mov rcx,rdi
    rcx = rdi;
    // 0xbb41b1e  call 0xC25A260          -> sub_c25a260
    sub_c25a260(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb41b23  nop
    // 0xbb41b24  add rsi,0x40
    rsi += 0x40;
    // 0xbb41b28  cmp rsi,0x40
    // 0xbb41b2c  jne short 0xBB41B10
    if (rsi != 0x40) { goto loc_bb41b10; }

loc_bb41b2e:
    // 0xbb41b2e  lea rcx,[rbp+0x40]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb41b32  call 0xC25A8D0          -> sub_c25a8d0
    sub_c25a8d0(reinterpret_cast<void*>(rcx));
    // 0xbb41b37  nop
    // 0xbb41b38  lea rcx,[rbp+0x40]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb41b3c  call 0x67577C0          -> sub_67577c0
    sub_67577c0(reinterpret_cast<void*>(rcx));
    // 0xbb41b41  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb41b48  test rax,rax
    // 0xbb41b4b  je short 0xBB41B99
    if (rax == 0) { goto loc_bb41b99; }
    // 0xbb41b4d  xor esi,esi
    rsi = 0;
    // 0xbb41b4f  jmp short 0xBB41B6C
    goto loc_bb41b6c;

loc_bb41b60:
    // 0xbb41b60  inc rsi
    rsi += 1;
    // 0xbb41b63  add rbx,0x40
    rbx += 0x40;
    // 0xbb41b67  cmp rsi,rax
    // 0xbb41b6a  jae short 0xBB41B99
    if (rsi >= rax) { goto loc_bb41b99; }

loc_bb41b6c:
    // 0xbb41b6c  mov rcx,[rbx+0x38]
    rcx = *reinterpret_cast<std::uint64_t*>(rbx + 0x38);
    // 0xbb41b70  test rcx,rcx
    // 0xbb41b73  je short 0xBB41B60
    if (rcx == 0) { goto loc_bb41b60; }
    // 0xbb41b75  cmp rbx,rcx
    // 0xbb41b78  setne dl
    rdx = (rbx != rcx) ? 1 : 0;
    // 0xbb41b7b  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb41b7e  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    // 0xbb41b82  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[0x20/8]
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* destroy_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr));
        reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rcx));
    }
    // 0xbb41b88  mov qword ptr [rbx+0x38],0
    *reinterpret_cast<std::uint64_t*>(rbx + 0x38) = 0;
    // 0xbb41b90  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb41b97  jmp short 0xBB41B60
    goto loc_bb41b60;

loc_bb41b99:
    // 0xbb41b99  mov rax,[rbp+0x740]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x740));
    // 0xbb41ba0  mov rsi,[rax]
    rsi = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb41ba3  mov [rbp+0x2F8],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x2F8)) = rsi;
    // 0xbb41baa  mov rcx,[0x1233E1A8]   ; [data_1233e1a8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xbb41bb1  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb41bb4  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb41bb8  mov edx,0x30
    rdx = 0x30;
    // 0xbb41bbd  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[1] (alloc)
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* alloc_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        void* allocated = reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(reinterpret_cast<void*>(rcx), rdx);
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    // 0xbb41bc3  nop
    // 0xbb41bc4  mov rbx,rax
    rbx = rax;
    // 0xbb41bc7  test rax,rax
    // 0xbb41bca  je 0xBB43123
    if (rax == 0) { goto loc_bb43123; }

loc_bb41bd0:
    // 0xbb41bd0  mov rax,0x100000001
    rax = 0x100000001ull;
    // 0xbb41bda  mov [rbx+8],rax
    *reinterpret_cast<std::uint64_t*>(rbx + 8) = rax;
    // 0xbb41bde  lea rax,[0xF25CB70]   ; [data_f25cb70]
    rax = native::imageBase() + 0xF25CB70;
    // 0xbb41be5  mov [rbx],rax
    *reinterpret_cast<std::uint64_t*>(rbx) = rax;
    // 0xbb41be8  mov rax,rbx
    rax = rbx;
    // 0xbb41beb  add rax,0x10
    rax += 0x10;
    // 0xbb41bef  mov rcx,[rsi]
    rcx = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb41bf2  mov [rbx+0x10],rcx
    *reinterpret_cast<std::uint64_t*>(rbx + 0x10) = rcx;
    // 0xbb41bf6  xorps xmm0,xmm0
    // 0xbb41bf9  movups [rbx+0x18],xmm0
    *reinterpret_cast<__m128i*>(rbx + 0x18) = _mm_setzero_si128();
    // 0xbb41bfd  mov qword ptr [rbx+0x28],0
    *reinterpret_cast<std::uint64_t*>(rbx + 0x28) = 0;
    // 0xbb41c05  mov [rbp+0x300],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x300)) = rax;
    // 0xbb41c0c  mov [rbp+0x308],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x308)) = rbx;
    // 0xbb41c13  movups [rbp+0x310],xmm0
    *reinterpret_cast<__m128i*>(FR(0x310)) = _mm_setzero_si128();
    // 0xbb41c1a  movups [rbp+0x319],xmm0
    *reinterpret_cast<__m128i*>(FR(0x319)) = _mm_setzero_si128();
    // 0xbb41c21  mov eax,[0x12ADF408]   ; [data_12adf408]
    rax = native::gameData<std::uint32_t>(0x12ADF408);
    // 0xbb41c27  mov ecx,[0x128767C8]   ; [data_128767c8]
    rcx = native::gameData<std::uint32_t>(0x128767C8);
    // 0xbb41c2d  mov rdx,gs:[0x58]
    rdx = 0;  // gs:[0x58] = TEB offset, not modelable in static lift
    // 0xbb41c36  mov rcx,[rdx+rcx*8]
    // 0xbb41c3a  cmp eax,[rcx+4]
    // 0xbb41c40  jg 0xBB431CE
    if (false) { goto loc_bb431ce; }  // stack cookie check, always false in lift

loc_bb41c46:
    // 0xbb41c46  mov r12,[rbp+0x6E8]
    r12 = *reinterpret_cast<std::uint64_t*>(FR(0x6E8));
    // 0xbb41c4d  mov rax,[rbp+0x6F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x6F0));
    // 0xbb41c54  mov rcx,rax
    rcx = rax;
    // 0xbb41c57  sub rcx,r12
    rcx -= r12;
    // 0xbb41c5a  cmp rcx,0xFFFFFFFFFFFFFF70
    // 0xbb41c61  je 0xBB4311D
    if (rcx == 0xFFFFFFFFFFFFFF70ull) { goto loc_bb4311d; }
    // 0xbb41c67  test r12,r12
    // 0xbb41c6a  setne cl
    rdl_set2: rcx = (r12 != 0) ? 1 : 0;
    // 0xbb41c6d  test rax,rax
    // 0xbb41c70  sete dl
    rdx = (rax == 0) ? 1 : 0;
    // 0xbb41c73  or dl,cl
    rdx = rdx | rcx;
    // 0xbb41c75  je 0xBB4311D
    if (rdx == 0) { goto loc_bb4311d; }
    // 0xbb41c7b  cmp rax,r12
    // 0xbb41c7e  je 0xBB4305D
    if (rax == r12) { goto loc_bb4305d; }
    // 0xbb41c84  xorps xmm0,xmm0
    // 0xbb41c87  movaps [rbp+0x510],xmm0
    *reinterpret_cast<__m128i*>(FR(0x510)) = _mm_setzero_si128();
    // 0xbb41c8e  mov rax,[r12+8]
    rax = *reinterpret_cast<std::uint64_t*>(r12 + 8);
    // 0xbb41c93  test rax,rax
    // 0xbb41c96  mov [rbp+0x748],r13     (save a1)
    *reinterpret_cast<std::uint64_t*>(FR(0x748)) = r13;
    // 0xbb41c9d  je short 0xBB41CAA
    if (rax == 0) { goto loc_bb41caa; }
    // 0xbb41c9f  lock inc dword ptr [rax+8]
    *reinterpret_cast<std::uint32_t*>(rax + 8) += 1;
    // 0xbb41ca3  mov rax,[r12+8]
    rax = *reinterpret_cast<std::uint64_t*>(r12 + 8);
    // 0xbb41ca8  jmp short 0xBB41CAC
    goto loc_bb41cac;

loc_bb41caa:
    // 0xbb41caa  xor eax,eax
    rax = 0;

loc_bb41cac:
    // 0xbb41cac  mov rcx,[r12]
    rcx = *reinterpret_cast<std::uint64_t*>(r12);
    // 0xbb41cb0  mov [rbp+0x510],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x510)) = rcx;
    // 0xbb41cb7  mov [rbp+0x518],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x518)) = rax;
    // 0xbb41cbe  mov rax,[r12+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(r12 + 0x10);
    // 0xbb41cc3  mov [rbp+0x520],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x520)) = rax;
    // 0xbb41cca  movups xmm1,[r12+0x18]
    xmm1_val = *reinterpret_cast<__m128i*>(r12 + 0x18);
    // 0xbb41cd0  movups xmm2,[r12+0x28]
    xmm2_val = *reinterpret_cast<__m128i*>(r12 + 0x28);
    // 0xbb41cd6  movups xmm3,[r12+0x38]
    xmm3_val = *reinterpret_cast<__m128i*>(r12 + 0x38);
    // 0xbb41cdc  movups [rbp+0x528],xmm1
    *reinterpret_cast<__m128i*>(FR(0x528)) = xmm1_val;
    // 0xbb41ce3  movups [rbp+0x538],xmm2
    *reinterpret_cast<__m128i*>(FR(0x538)) = xmm2_val;
    // 0xbb41cea  movups [rbp+0x548],xmm3
    *reinterpret_cast<__m128i*>(FR(0x548)) = xmm3_val;
    // 0xbb41cf1  mov rax,[r12+0x48]
    rax = *reinterpret_cast<std::uint64_t*>(r12 + 0x48);
    // 0xbb41cf6  mov [rbp+0x558],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x558)) = rax;
    // 0xbb41cfd  movzx edi,byte ptr [r12+0x50]
    rdi = *reinterpret_cast<std::uint8_t*>(r12 + 0x50);
    // 0xbb41d03  mov [rbp+0x560],dil
    *reinterpret_cast<std::uint8_t*>(FR(0x560)) = static_cast<std::uint8_t>(rdi);
    // 0xbb41d0a  movups xmm6,[r12+0x54]
    xmm6_lo = *reinterpret_cast<std::uint64_t*>(r12 + 0x54);
    xmm6_hi = *reinterpret_cast<std::uint64_t*>(r12 + 0x5C);
    // 0xbb41d10  movups [rbp+0x564],xmm6
    *reinterpret_cast<__m128i*>(FR(0x564)) = _mm_set_epi64x(xmm6_hi, xmm6_lo);
    // 0xbb41d17  mov rax,[r12+0x64]
    rax = *reinterpret_cast<std::uint64_t*>(r12 + 0x64);
    // 0xbb41d1c  mov [rbp+0x574],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x574)) = rax;
    // 0xbb41d23  mov eax,[r12+0x6C]
    rax = *reinterpret_cast<std::uint32_t*>(r12 + 0x6C);
    // 0xbb41d28  mov [rbp+0x57C],eax
    *reinterpret_cast<std::uint32_t*>(FR(0x57C)) = static_cast<std::uint32_t>(rax);
    // 0xbb41d2e  mov rsi,[r12+0x70]
    rsi = *reinterpret_cast<std::uint64_t*>(r12 + 0x70);
    // 0xbb41d33  mov [rbp+0x580],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x580)) = rsi;
    // 0xbb41d3a  movups [rbp+0x588],xmm0
    *reinterpret_cast<__m128i*>(FR(0x588)) = _mm_setzero_si128();
    // 0xbb41d41  mov qword ptr [rbp+0x598],0
    *reinterpret_cast<std::uint64_t*>(FR(0x598)) = 0;
    // 0xbb41d4c  mov rbx,[r12+0x80]
    rbx = *reinterpret_cast<std::uint64_t*>(r12 + 0x80);
    // 0xbb41d54  mov r15,0xCCCCCCCCCCCCCCCD
    r15 = 0xCCCCCCCCCCCCCCCDull;
    // 0xbb41d5e  mov r13,0x666666666666667
    r13 = 0x666666666666667ull;
    // 0xbb41d68  sub rbx,[r12+0x78]
    rbx -= *reinterpret_cast<std::uint64_t*>(r12 + 0x78);
    // 0xbb41d6d  je 0xBB41E3E
    if (rbx == 0) { goto loc_bb41e3e; }
    // 0xbb41d73  mov rax,rbx
    rax = rbx;
    // 0xbb41d76  sar rax,3
    rax = static_cast<std::int64_t>(rax) >> 3;
    // 0xbb41d7a  imul rax,r15
    rax = static_cast<std::int64_t>(rax) * static_cast<std::int64_t>(r15);
    // 0xbb41d7e  cmp rax,r13
    // 0xbb41d81  jae 0xBB4322C
    if (static_cast<std::uint64_t>(rax) >= r13) { goto loc_bb4322c; }
    // 0xbb41d87  mov r13,r15
    r13 = r15;
    // 0xbb41d8a  mov rcx,[rsi]
    rcx = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb41d8d  lea rdx,[rbp+0x40]
    rdx = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb41d91  mov r9d,1
    r9 = 1;
    // 0xbb41d97  mov r8,rbx
    r8 = rbx;
    // 0xbb41d9a  call 0xA78940          -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    // 0xbb41d9f  nop
    // 0xbb41da0  mov rsi,[rbp+0x50]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x50));
    // 0xbb41da4  mov rax,[rbp+0x40]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x40));
    // 0xbb41da8  mov r15,[rbp+0x48]
    r15 = *reinterpret_cast<std::uint64_t*>(FR(0x48));
    // 0xbb41dac  mov r14,[rax]
    r14 = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb41daf  test r15,r15
    // 0xbb41db2  je short 0xBB41DE1
    if (r15 != 0) {
        // 0xbb41db4  lock dec dword ptr [r15+8]
        *reinterpret_cast<std::uint32_t*>(r15 + 8) -= 1;
        // 0xbb41db9  jne short 0xBB41DE1
        if (*reinterpret_cast<std::uint32_t*>(r15 + 8) != 0) { goto loc_bb41de1; }
        // 0xbb41dbb  mov rax,[r15]
        rax = *reinterpret_cast<std::uint64_t*>(r15);
        // 0xbb41dbe  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb41dc1  mov rcx,r15
        rcx = r15;
        // 0xbb41dc4  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[0] (destroy)
        {
            void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(r15));
            void* destroy_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr));
            reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rcx));
        }
        // 0xbb41dca  lock dec dword ptr [r15+0xC]
        *reinterpret_cast<std::uint32_t*>(r15 + 0xC) -= 1;
        // 0xbb41dcf  jne short 0xBB41DE1
        if (*reinterpret_cast<std::uint32_t*>(r15 + 0xC) != 0) { goto loc_bb41de1; }
        // 0xbb41dd1  mov rax,[r15]
        rax = *reinterpret_cast<std::uint64_t*>(r15);
        // 0xbb41dd4  mov rax,[rax+8]
        rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
        // 0xbb41dd8  mov rcx,r15
        rcx = r15;
        // 0xbb41ddb  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[2] (free)
        {
            void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(r15));
            void* free_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
            reinterpret_cast<void(*)(void*)>(free_fn)(reinterpret_cast<void*>(rcx));
        }
    }

loc_bb41de1:
    // 0xbb41de1  add r14,rsi
    r14 += rsi;
    // 0xbb41de4  mov [rbp+0x588],r14
    *reinterpret_cast<std::uint64_t*>(FR(0x588)) = r14;
    // 0xbb41deb  add rbx,r14
    rbx += r14;
    // 0xbb41dee  mov [rbp+0x598],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x598)) = rbx;
    // 0xbb41df5  mov rdx,[r12+0x78]
    rdx = *reinterpret_cast<std::uint64_t*>(r12 + 0x78);
    // 0xbb41dfa  mov rbx,[r12+0x80]
    rbx = *reinterpret_cast<std::uint64_t*>(r12 + 0x80);
    // 0xbb41e02  sub rbx,rdx
    rbx -= rdx;
    // 0xbb41e05  mov rcx,r14
    rcx = r14;
    // 0xbb41e08  mov r8,rbx
    r8 = rbx;
    // 0xbb41e0b  call 0xEEC6DE0          -> sub_eec6de0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8));
    // 0xbb41e10  add rbx,r14
    rbx += r14;
    // 0xbb41e13  mov [rbp+0x590],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x590)) = rbx;
    // 0xbb41e1a  movzx edi,byte ptr [rbp+0x560]
    rdi = *reinterpret_cast<std::uint8_t*>(FR(0x560));
    // 0xbb41e21  movups xmm6,[rbp+0x564]
    // (xmm6 reloaded from frame)
    // 0xbb41e28  mov rsi,[rbp+0x580]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x580));
    // 0xbb41e2f  mov r15,r13
    r15 = r13;
    // 0xbb41e32  mov r13,0x666666666666667
    r13 = 0x666666666666667ull;
    // 0xbb41e3c  jmp short 0xBB41E43
    goto loc_bb41e43;

loc_bb41e3e:
    // 0xbb41e3e  xor r14d,r14d
    r14 = 0;
    // 0xbb41e41  xor ebx,ebx
    rbx = 0;

loc_bb41e43:
    // 0xbb41e43  lea rax,[rbp+0x528]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x528));
    // 0xbb41e4a  mov rcx,[rax+0x30]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 0x30);
    // 0xbb41e4e  mov [rbp+0x360],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x360)) = rcx;
    // 0xbb41e55  movups xmm0,[rax]
    xmm0_val = *reinterpret_cast<__m128i*>(rax);
    // 0xbb41e58  movups xmm1,[rax+0x10]
    xmm1_val = *reinterpret_cast<__m128i*>(rax + 0x10);
    // 0xbb41e5c  movups xmm2,[rax+0x20]
    xmm2_val = *reinterpret_cast<__m128i*>(rax + 0x20);
    // 0xbb41e60  movaps [rbp+0x350],xmm2
    *reinterpret_cast<__m128i*>(FR(0x350)) = xmm2_val;
    // 0xbb41e67  movaps [rbp+0x340],xmm1
    *reinterpret_cast<__m128i*>(FR(0x340)) = xmm1_val;
    // 0xbb41e6e  movaps [rbp+0x330],xmm0
    *reinterpret_cast<__m128i*>(FR(0x330)) = xmm0_val;
    // 0xbb41e75  mov [rbp+0x368],dil
    *reinterpret_cast<std::uint8_t*>(FR(0x368)) = static_cast<std::uint8_t>(rdi);
    // 0xbb41e7c  movups [rbp+0x36C],xmm6
    *reinterpret_cast<__m128i*>(FR(0x36C)) = _mm_set_epi64x(xmm6_hi, xmm6_lo);
    // 0xbb41e83  mov rcx,[rax+0x4C]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 0x4C);
    // 0xbb41e87  mov [rbp+0x37C],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x37C)) = rcx;
    // 0xbb41e8e  mov eax,[rax+0x54]
    rax = *reinterpret_cast<std::uint32_t*>(rax + 0x54);
    // 0xbb41e91  mov [rbp+0x384],eax
    *reinterpret_cast<std::uint32_t*>(FR(0x384)) = static_cast<std::uint32_t>(rax);
    // 0xbb41e97  mov [rbp+0x388],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x388)) = rsi;
    // 0xbb41e9e  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb41ea1  movaps [rbp+0x390],xmm0
    *reinterpret_cast<__m128i*>(FR(0x390)) = xmm0_val;
    // 0xbb41ea8  mov qword ptr [rbp+0x3A0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x3A0)) = 0;
    // 0xbb41eb3  sub rbx,r14
    rbx -= r14;
    // 0xbb41eb6  je 0xBB41F73
    if (rbx == 0) { goto loc_bb41f73; }
    // 0xbb41ebc  mov rax,rbx
    rax = rbx;
    // 0xbb41ebf  sar rax,3
    rax = static_cast<std::int64_t>(rax) >> 3;
    // 0xbb41ec3  imul rax,r15
    rax = static_cast<std::int64_t>(rax) * static_cast<std::int64_t>(r15);
    // 0xbb41ec7  cmp rax,r13
    // 0xbb41eca  jae 0xBB43232
    if (static_cast<std::uint64_t>(rax) >= r13) { goto loc_bb43232; }
    // 0xbb41ed0  mov r13,r15
    r13 = r15;
    // 0xbb41ed3  mov rcx,[rsi]
    rcx = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb41ed6  lea rdx,[rbp+0x40]
    rdx = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb41eda  mov r9d,1
    r9 = 1;
    // 0xbb41ee0  mov r8,rbx
    r8 = rbx;
    // 0xbb41ee3  call 0xA78940          -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    // 0xbb41ee8  nop
    // 0xbb41ee9  mov r12,[rbp+0x50]
    r12 = *reinterpret_cast<std::uint64_t*>(FR(0x50));
    // 0xbb41eed  mov rax,[rbp+0x40]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x40));
    // 0xbb41ef1  mov r15,[rbp+0x48]
    r15 = *reinterpret_cast<std::uint64_t*>(FR(0x48));
    // 0xbb41ef5  mov r14,[rax]
    r14 = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb41ef8  test r15,r15
    // 0xbb41efb  je short 0xBB41F2A
    if (r15 != 0) {
        // 0xbb41efd  lock dec dword ptr [r15+8]
        *reinterpret_cast<std::uint32_t*>(r15 + 8) -= 1;
        // 0xbb41f02  jne short 0xBB41F2A
        if (*reinterpret_cast<std::uint32_t*>(r15 + 8) != 0) { goto loc_bb41f2a; }
        // 0xbb41f04  mov rax,[r15]
        rax = *reinterpret_cast<std::uint64_t*>(r15);
        // 0xbb41f07  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb41f0a  mov rcx,r15
        rcx = r15;
        // 0xbb41f0d  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[0] (destroy)
        {
            void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(r15));
            void* destroy_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr));
            reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rcx));
        }
        // 0xbb41f13  lock dec dword ptr [r15+0xC]
        *reinterpret_cast<std::uint32_t*>(r15 + 0xC) -= 1;
        // 0xbb41f18  jne short 0xBB41F2A
        if (*reinterpret_cast<std::uint32_t*>(r15 + 0xC) != 0) { goto loc_bb41f2a; }
        // 0xbb41f1a  mov rax,[r15]
        rax = *reinterpret_cast<std::uint64_t*>(r15);
        // 0xbb41f1d  mov rax,[rax+8]
        rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
        // 0xbb41f21  mov rcx,r15
        rcx = r15;
        // 0xbb41f24  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[2] (free)
        {
            void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(r15));
            void* free_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
            reinterpret_cast<void(*)(void*)>(free_fn)(reinterpret_cast<void*>(rcx));
        }
    }

loc_bb41f2a:
    // 0xbb41f2a  add r14,r12
    r14 += r12;
    // 0xbb41f2d  mov [rbp+0x390],r14
    *reinterpret_cast<std::uint64_t*>(FR(0x390)) = r14;
    // 0xbb41f34  add rbx,r14
    rbx += r14;
    // 0xbb41f37  mov [rbp+0x3A0],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x3A0)) = rbx;
    // 0xbb41f3e  mov rdx,[rbp+0x588]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x588));
    // 0xbb41f45  mov rbx,[rbp+0x590]
    rbx = *reinterpret_cast<std::uint64_t*>(FR(0x590));
    // 0xbb41f4c  sub rbx,rdx
    rbx -= rdx;
    // 0xbb41f4f  mov rcx,r14
    rcx = r14;
    // 0xbb41f52  mov r8,rbx
    r8 = rbx;
    // 0xbb41f55  call 0xEEC6DE0          -> sub_eec6de0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8));
    // 0xbb41f5a  add rbx,r14
    rbx += r14;
    // 0xbb41f5d  mov [rbp+0x398],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x398)) = rbx;
    // 0xbb41f64  mov r15,r13
    r15 = r13;
    // 0xbb41f67  mov r13,0x666666666666667
    r13 = 0x666666666666667ull;
    // 0xbb41f71  jmp short 0xBB41F78
    goto loc_bb41f78;

loc_bb41f73:
    // 0xbb41f73  xor r14d,r14d
    r14 = 0;
    // 0xbb41f76  xor ebx,ebx
    rbx = 0;

loc_bb41f78:
    // 0xbb41f78  lea rdx,[0x12ADF3E8]   ; [data_12adf3e8]
    rdx = native::imageBase() + 0x12ADF3E8;
    // 0xbb41f7f  lea rcx,[rbp+0x2B8]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x2B8));
    // 0xbb41f86  lea r8,[rbp+0x330]
    r8 = reinterpret_cast<std::uintptr_t>(FR(0x330));
    // 0xbb41f8d  call 0x394AE0          -> sub_394ae0 (UNRESOLVED)
    sub_394ae0(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    // 0xbb41f92  nop
    // 0xbb41f93  lea rax,[rbp+0x37C]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x37C));
    // 0xbb41f9a  mov rdx,[rbp+0x2F8]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x2F8));
    // 0xbb41fa1  mov rcx,[rbp+0x308]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x308));
    // 0xbb41fa8  mov [rbp+0x608],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x608)) = rdx;
    // 0xbb41faf  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb41fb2  movups [rbp+0x610],xmm0
    *reinterpret_cast<__m128i*>(FR(0x610)) = xmm0_val;
    // 0xbb41fb9  test rcx,rcx
    // 0xbb41fbc  je short 0xBB41FD9
    if (rcx != 0) {
        // 0xbb41fbe  lock inc dword ptr [rcx+8]
        *reinterpret_cast<std::uint32_t*>(rcx + 8) += 1;
        // 0xbb41fc2  mov rcx,[rbp+0x308]
        rcx = *reinterpret_cast<std::uint64_t*>(FR(0x308));
        // 0xbb41fc9  mov r14,[rbp+0x390]
        r14 = *reinterpret_cast<std::uint64_t*>(FR(0x390));
        // 0xbb41fd0  mov rbx,[rbp+0x398]
        rbx = *reinterpret_cast<std::uint64_t*>(FR(0x398));
        // 0xbb41fd7  jmp short 0xBB41FDB
        goto loc_bb41fdb;
    }

loc_bb41fd9:
    // 0xbb41fd9  xor ecx,ecx
    rcx = 0;

loc_bb41fdb:
    // 0xbb41fdb  mov rdx,[rbp+0x300]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x300));
    // 0xbb41fe2  mov [rbp+0x610],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x610)) = rdx;
    // 0xbb41fe9  mov [rbp+0x618],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x618)) = rcx;
    // 0xbb41ff0  movups [rbp+0x620],xmm0
    *reinterpret_cast<__m128i*>(FR(0x620)) = xmm0_val;
    // 0xbb41ff7  mov qword ptr [rbp+0x630],0
    *reinterpret_cast<std::uint64_t*>(FR(0x630)) = 0;
    // 0xbb42002  mov byte ptr [rbp+0x638],1
    *reinterpret_cast<std::uint8_t*>(FR(0x638)) = 1;
    // 0xbb42009  mov rcx,[rbp+0x520]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x520));
    // 0xbb42010  mov [rbp+0x640],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x640)) = rcx;
    // 0xbb42017  mov rcx,[rbp+0x360]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x360));
    // 0xbb4201e  mov [rbp+0x678],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x678)) = rcx;
    // 0xbb42025  movaps xmm1,[rbp+0x330]
    xmm1_val = *reinterpret_cast<__m128i*>(FR(0x330));
    // 0xbb4202c  movaps xmm2,[rbp+0x340]
    xmm2_val = *reinterpret_cast<__m128i*>(FR(0x340));
    // 0xbb42033  movaps xmm3,[rbp+0x350]
    xmm3_val = *reinterpret_cast<__m128i*>(FR(0x350));
    // 0xbb4203a  movups [rbp+0x668],xmm3
    *reinterpret_cast<__m128i*>(FR(0x668)) = xmm3_val;
    // 0xbb42041  movups [rbp+0x658],xmm2
    *reinterpret_cast<__m128i*>(FR(0x658)) = xmm2_val;
    // 0xbb42048  movups [rbp+0x648],xmm1
    *reinterpret_cast<__m128i*>(FR(0x648)) = xmm1_val;
    // 0xbb4204f  mov [rbp+0x680],dil
    *reinterpret_cast<std::uint8_t*>(FR(0x680)) = static_cast<std::uint8_t>(rdi);
    // 0xbb42056  movups [rbp+0x684],xmm6
    *reinterpret_cast<__m128i*>(FR(0x684)) = _mm_set_epi64x(xmm6_hi, xmm6_lo);
    // 0xbb4205d  mov ecx,[rax+8]
    rcx = *reinterpret_cast<std::uint32_t*>(rax + 8);
    // 0xbb42060  mov [rbp+0x69C],ecx
    *reinterpret_cast<std::uint32_t*>(FR(0x69C)) = static_cast<std::uint32_t>(rcx);
    // 0xbb42066  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb42069  mov [rbp+0x694],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x694)) = rax;
    // 0xbb42070  mov [rbp+0x6A0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x6A0)) = rsi;
    // 0xbb42077  movups [rbp+0x6A8],xmm0
    *reinterpret_cast<__m128i*>(FR(0x6A8)) = xmm0_val;
    // 0xbb4207e  mov qword ptr [rbp+0x6B8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x6B8)) = 0;
    // 0xbb42089  sub rbx,r14
    rbx -= r14;
    // 0xbb4208c  je 0xBB42139
    if (rbx == 0) { goto loc_bb42139; }
    // 0xbb42092  mov rax,rbx
    rax = rbx;
    // 0xbb42095  sar rax,3
    rax = static_cast<std::int64_t>(rax) >> 3;
    // 0xbb42099  imul rax,r15
    rax = static_cast<std::int64_t>(rax) * static_cast<std::int64_t>(r15);
    // 0xbb4209d  cmp rax,r13
    // 0xbb420a0  jae 0xBB43238
    if (static_cast<std::uint64_t>(rax) >= r13) { goto loc_bb43238; }
    // 0xbb420a6  mov rcx,[rsi]
    rcx = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb420a9  lea rdx,[rbp+0x40]
    rdx = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb420ad  mov r9d,1
    r9 = 1;
    // 0xbb420b3  mov r8,rbx
    r8 = rbx;
    // 0xbb420b6  call 0xA78940          -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    // 0xbb420bb  nop
    // 0xbb420bc  mov rsi,[rbp+0x50]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x50));
    // 0xbb420c0  mov rax,[rbp+0x40]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x40));
    // 0xbb420c4  mov r15,[rbp+0x48]
    r15 = *reinterpret_cast<std::uint64_t*>(FR(0x48));
    // 0xbb420c8  mov r14,[rax]
    r14 = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb420cb  test r15,r15
    // 0xbb420ce  je short 0xBB420FD
    if (r15 != 0) {
        // 0xbb420d0  lock dec dword ptr [r15+8]
        *reinterpret_cast<std::uint32_t*>(r15 + 8) -= 1;
        // 0xbb420d5  jne short 0xBB420FD
        if (*reinterpret_cast<std::uint32_t*>(r15 + 8) != 0) { goto loc_bb420fd; }
        // 0xbb420d7  mov rax,[r15]
        rax = *reinterpret_cast<std::uint64_t*>(r15);
        // 0xbb420da  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb420dd  mov rcx,r15
        rcx = r15;
        // 0xbb420e0  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[0] (destroy)
        {
            void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(r15));
            void* destroy_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr));
            reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rcx));
        }
        // 0xbb420e6  lock dec dword ptr [r15+0xC]
        *reinterpret_cast<std::uint32_t*>(r15 + 0xC) -= 1;
        // 0xbb420eb  jne short 0xBB420FD
        if (*reinterpret_cast<std::uint32_t*>(r15 + 0xC) != 0) { goto loc_bb420fd; }
        // 0xbb420ed  mov rax,[r15]
        rax = *reinterpret_cast<std::uint64_t*>(r15);
        // 0xbb420f0  mov rax,[rax+8]
        rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
        // 0xbb420f4  mov rcx,r15
        rcx = r15;
        // 0xbb420f7  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[2] (free)
        {
            void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(r15));
            void* free_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
            reinterpret_cast<void(*)(void*)>(free_fn)(reinterpret_cast<void*>(rcx));
        }
    }

loc_bb420fd:
    // 0xbb420fd  add r14,rsi
    r14 += rsi;
    // 0xbb42100  mov [rbp+0x6A8],r14
    *reinterpret_cast<std::uint64_t*>(FR(0x6A8)) = r14;
    // 0xbb42107  add rbx,r14
    rbx += r14;
    // 0xbb4210a  mov [rbp+0x6B8],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x6B8)) = rbx;
    // 0xbb42111  mov rdx,[rbp+0x390]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x390));
    // 0xbb42118  mov r15,[rbp+0x398]
    r15 = *reinterpret_cast<std::uint64_t*>(FR(0x398));
    // 0xbb4211f  sub r15,rdx
    r15 -= rdx;
    // 0xbb42122  mov rcx,r14
    rcx = r14;
    // 0xbb42125  mov r8,r15
    r8 = r15;
    // 0xbb42128  call 0xEEC6DE0          -> sub_eec6de0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8));
    // 0xbb4212d  add r15,r14
    r15 += r14;
    // 0xbb42130  mov [rbp+0x6B0],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x6B0)) = r15;
    // 0xbb42137  jmp short 0xBB42141
    goto loc_bb42141;

loc_bb42139:
    // 0xbb42139  xor r14d,r14d
    r14 = 0;
    // 0xbb4213c  xor r15d,r15d
    r15 = 0;
    // 0xbb4213f  xor ebx,ebx
    rbx = 0;

loc_bb42141:
    // 0xbb42141  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb42144  movaps [rbp+0x720],xmm0
    *reinterpret_cast<__m128i*>(FR(0x720)) = xmm0_val;
    // 0xbb4214b  movaps [rbp+0x710],xmm0
    *reinterpret_cast<__m128i*>(FR(0x710)) = xmm0_val;
    // 0xbb42152  mov rcx,[0x1233E1A8]   ; [data_1233e1a8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xbb42159  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb4215c  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb42160  mov r8,[0xF99FFA0]     ; [data_f99ffa0] = sub_eea6040 (CFG guard thunk — not called; vtable[1] used directly)
    // 0xbb42167  mov [rbp+0x738],r14
    *reinterpret_cast<std::uint64_t*>(FR(0x738)) = r14;
    // 0xbb4216e  mov edx,0x20
    rdx = 0x20;
    // 0xbb42173  call r8               -> CFG guard for alloc (vtable[1])
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* alloc_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        void* allocated = reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(reinterpret_cast<void*>(rcx), rdx);
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    // 0xbb42176  nop
    // 0xbb42177  test rax,rax
    // 0xbb4217a  je 0xBB43133
    if (rax == 0) { goto loc_bb43133; }

loc_bb42180:
    // 0xbb42180  mov [rbp+0x710],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x710)) = rax;
    // 0xbb42187  mov qword ptr [rbp+0x720],0x10
    *reinterpret_cast<std::uint64_t*>(FR(0x720)) = 0x10;
    // 0xbb42192  mov qword ptr [rbp+0x728],0x1F
    *reinterpret_cast<std::uint64_t*>(FR(0x728)) = 0x1F;
    // 0xbb4219d  movups xmm0,[0xF539A0B]   ; [data_f539a0b] "TerrainAtlasBlit"
    xmm0_val = native::gameData<__m128i>(0xF539A0B);
    // 0xbb421a4  movups [rax],xmm0
    *reinterpret_cast<__m128i*>(rax) = xmm0_val;
    // 0xbb421a7  mov byte ptr [rax+0x10],0
    *reinterpret_cast<std::uint8_t*>(rax + 0x10) = 0;
    // 0xbb421ab  mov [rbp+0x700],r14
    *reinterpret_cast<std::uint64_t*>(FR(0x700)) = r14;
    // 0xbb421b2  lea rcx,[rbp-0x50]
    rcx = reinterpret_cast<std::uintptr_t>(FR(-0x50));
    // 0xbb421b6  lea rdx,[rbp+0x2B8]
    rdx = reinterpret_cast<std::uintptr_t>(FR(0x2B8));
    // 0xbb421bd  call 0x76A8A0          -> sub_76a8a0 (boundary stl: string ctor)
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb421c2  nop
    // 0xbb421c3  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb421c6  movaps [rbp+0x20],xmm0
    *reinterpret_cast<__m128i*>(FR(0x20)) = xmm0_val;
    // 0xbb421ca  movaps [rbp+0x30],xmm0
    *reinterpret_cast<__m128i*>(FR(0x30)) = xmm0_val;
    // 0xbb421ce  mov rax,[rbp+0x720]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x720));
    // 0xbb421d5  cmp qword ptr [rbp+0x728],0x10
    // 0xbb421dd  jb short 0xBB421E8
    if (*reinterpret_cast<std::uint64_t*>(FR(0x728)) < 0x10) { goto loc_bb421e8; }
    // 0xbb421df  mov rcx,[rbp+0x710]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x710));
    // 0xbb421e6  jmp short 0xBB421EF
    goto loc_bb421ef;

loc_bb421e8:
    // 0xbb421e8  lea rcx,[rbp+0x710]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x710));

loc_bb421ef:
    // 0xbb421ef  mov [rbp+0x2E8],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x2E8)) = rcx;
    // 0xbb421f6  mov [rbp+0x2F0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x2F0)) = rax;
    // 0xbb421fd  mov [rbp+0x708],r14
    *reinterpret_cast<std::uint64_t*>(FR(0x708)) = r14;
    // 0xbb42204  lea rcx,[rbp+0x6C0]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x6C0));
    // 0xbb4220b  lea rdx,[rbp+0x2E8]
    rdx = reinterpret_cast<std::uintptr_t>(FR(0x2E8));
    // 0xbb42212  call 0x568AD40          -> sub_568ad40
    sub_568ad40(reinterpret_cast<void*>(rcx));
    // 0xbb42217  nop
    // 0xbb42218  lea rax,[rbp+0x610]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x610));
    // 0xbb4221f  movups xmm0,[rbp+0x6C0]
    xmm0_val = *reinterpret_cast<__m128i*>(FR(0x6C0));
    // 0xbb42226  movups xmm1,[rbp+0x6D0]
    xmm1_val = *reinterpret_cast<__m128i*>(FR(0x6D0));
    // 0xbb4222d  movaps [rbp+0x3C0],xmm1
    *reinterpret_cast<__m128i*>(FR(0x3C0)) = xmm1_val;
    // 0xbb42234  movaps [rbp+0x3B0],xmm0
    *reinterpret_cast<__m128i*>(FR(0x3B0)) = xmm0_val;
    // 0xbb4223b  mov qword ptr [rbp+0x6D0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x6D0)) = 0;
    // 0xbb42246  mov qword ptr [rbp+0x6D8],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x6D8)) = 0xF;
    // 0xbb42251  mov byte ptr [rbp+0x6C0],0
    *reinterpret_cast<std::uint8_t*>(FR(0x6C0)) = 0;
    // 0xbb42258  mov rcx,[rbp+0x608]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x608));
    // 0xbb4225f  mov rdx,[rbp+0x610]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x610));
    // 0xbb42266  mov [rbp+0x760],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x760)) = rcx;
    // 0xbb4226d  mov [rbp+0x3D0],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x3D0)) = rcx;
    // 0xbb42274  mov [rbp+0x750],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x750)) = rdx;
    // 0xbb4227b  mov [rbp+0x3D8],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x3D8)) = rdx;
    // 0xbb42282  mov rsi,[rbp+0x618]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x618));
    // 0xbb42289  mov [rbp+0x3E0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x3E0)) = rsi;
    // 0xbb42290  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb42293  movups [rax],xmm0
    *reinterpret_cast<__m128i*>(rax) = xmm0_val;
    // 0xbb42296  movups [rbp+0x3E8],xmm0
    *reinterpret_cast<__m128i*>(FR(0x3E8)) = xmm0_val;
    // 0xbb4229d  mov qword ptr [rbp+0x3F8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x3F8)) = 0;
    // 0xbb422a8  mov dil,[rbp+0x638]
    rdi = *reinterpret_cast<std::uint8_t*>(FR(0x638));
    // 0xbb422af  mov [rbp+0x400],dil
    *reinterpret_cast<std::uint8_t*>(FR(0x400)) = static_cast<std::uint8_t>(rdi);
    // 0xbb422b6  mov rcx,[rbp+0x640]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x640));
    // 0xbb422bd  mov [rbp+0x768],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x768)) = rcx;
    // 0xbb422c4  mov [rbp+0x408],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x408)) = rcx;
    // 0xbb422cb  movups xmm1,[rax+0x38]
    xmm1_val = *reinterpret_cast<__m128i*>(rax + 0x38);
    // 0xbb422cf  movups xmm2,[rax+0x48]
    xmm2_val = *reinterpret_cast<__m128i*>(rax + 0x48);
    // 0xbb422d3  movups xmm3,[rax+0x58]
    xmm3_val = *reinterpret_cast<__m128i*>(rax + 0x58);
    // 0xbb422d7  movaps [rbp+0x410],xmm1
    *reinterpret_cast<__m128i*>(FR(0x410)) = xmm1_val;
    // 0xbb422de  movaps [rbp+0x420],xmm2
    *reinterpret_cast<__m128i*>(FR(0x420)) = xmm2_val;
    // 0xbb422e5  movaps [rbp+0x430],xmm3
    *reinterpret_cast<__m128i*>(FR(0x430)) = xmm3_val;
    // 0xbb422ec  mov rcx,[rax+0x68]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 0x68);
    // 0xbb422f0  mov [rbp+0x440],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x440)) = rcx;
    // 0xbb422f7  movzx ecx,byte ptr [rbp+0x680]
    rcx = *reinterpret_cast<std::uint8_t*>(FR(0x680));
    // 0xbb422fe  mov [rbp+0x770],cl
    *reinterpret_cast<std::uint8_t*>(FR(0x770)) = static_cast<std::uint8_t>(rcx);
    // 0xbb42304  mov [rbp+0x448],cl
    *reinterpret_cast<std::uint8_t*>(FR(0x448)) = static_cast<std::uint8_t>(rcx);
    // 0xbb4230a  movups xmm6,[rbp+0x684]
    xmm6_lo = *reinterpret_cast<std::uint64_t*>(FR(0x684));
    xmm6_hi = *reinterpret_cast<std::uint64_t*>(FR(0x68C));
    // 0xbb42311  movups [rbp+0x44C],xmm6
    *reinterpret_cast<__m128i*>(FR(0x44C)) = _mm_set_epi64x(xmm6_hi, xmm6_lo);
    // 0xbb42318  mov rcx,[rax+0x84]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 0x84);
    // 0xbb4231f  mov [rbp+0x45C],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x45C)) = rcx;
    // 0xbb42326  mov eax,[rax+0x8C]
    rax = *reinterpret_cast<std::uint32_t*>(rax + 0x8C);
    // 0xbb4232c  mov [rbp+0x464],eax
    *reinterpret_cast<std::uint32_t*>(FR(0x464)) = static_cast<std::uint32_t>(rax);
    // 0xbb42332  lea rax,[rbp+0x6A8]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x6A8));
    // 0xbb42339  movups [rax],xmm0
    *reinterpret_cast<__m128i*>(rax) = _mm_setzero_si128();
    // 0xbb4233c  mov qword ptr [rax+0x10],0
    *reinterpret_cast<std::uint64_t*>(rax + 0x10) = 0;
    // 0xbb42344  mov rax,[rbp+0x6A0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x6A0));
    // 0xbb4234b  mov [rbp+0x780],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x780)) = rax;
    // 0xbb42352  mov [rbp+0x468],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x468)) = rax;
    // 0xbb42359  mov [rbp+0x470],r14
    *reinterpret_cast<std::uint64_t*>(FR(0x470)) = r14;
    // 0xbb42360  mov [rbp+0x478],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x478)) = r15;
    // 0xbb42367  mov [rbp+0x480],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x480)) = rbx;
    // 0xbb4236e  mov qword ptr [rbp+0x4C0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x4C0)) = 0;
    // 0xbb42379  mov rcx,[0x1233E1A8]   ; [data_1233e1a8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xbb42380  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb42383  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb42387  mov r8,[0xF99FFA0]     ; [data_f99ffa0] = sub_eea6040 (CFG guard thunk — not called; vtable[1] used directly)
    // 0xbb4238e  mov qword ptr [rbp+0x758],0
    *reinterpret_cast<std::uint64_t*>(FR(0x758)) = 0;
    // 0xbb42399  mov edx,0x130
    rdx = 0x130;
    // 0xbb4239e  call r8               -> CFG guard for alloc (vtable[1])
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* alloc_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        void* allocated = reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(reinterpret_cast<void*>(rcx), rdx);
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    // 0xbb423a1  nop
    // 0xbb423a2  mov r12,rax
    r12 = rax;
    // 0xbb423a5  test rax,rax
    // 0xbb423a8  je 0xBB4314F
    if (rax == 0) { goto loc_bb4314f; }

loc_bb423ae:
    // 0xbb423ae  lea rax,[0xF43E9E0]   ; [data_f43e9e0]
    rax = native::imageBase() + 0xF43E9E0;
    // 0xbb423b5  mov [r12],rax
    *reinterpret_cast<std::uint64_t*>(r12) = rax;
    // 0xbb423b9  mov dword ptr [r12+8],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 8) = 0x3F800000;
    // 0xbb423c2  xorps xmm7,xmm7
    xmm7_lo = 0; xmm7_hi = 0;
    // 0xbb423c5  movups [r12+0xC],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0xC) = _mm_setzero_si128();
    // 0xbb423cb  mov dword ptr [r12+0x1C],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 0x1C) = 0x3F800000;
    // 0xbb423d4  movups [r12+0x20],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0x20) = _mm_setzero_si128();
    // 0xbb423da  mov dword ptr [r12+0x30],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 0x30) = 0x3F800000;
    // 0xbb423e3  movups [r12+0x34],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0x34) = _mm_setzero_si128();
    // 0xbb423e9  movsd xmm0,[0xEFD3400]   ; [data_efd3400]
    xmm0_val = _mm_set_epi64x(0, native::gameData<std::uint64_t>(0xEFD3400));
    // 0xbb423f1  movsd [r12+0x44],xmm0
    *reinterpret_cast<std::uint64_t*>(r12 + 0x44) = native::gameData<std::uint64_t>(0xEFD3400);
    // 0xbb423f8  movups [r12+0x4C],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0x4C) = _mm_setzero_si128();
    // 0xbb423fe  mov dword ptr [r12+0x5C],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 0x5C) = 0x3F800000;
    // 0xbb42407  movups [r12+0x60],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0x60) = _mm_setzero_si128();
    // 0xbb4240d  mov dword ptr [r12+0x70],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 0x70) = 0x3F800000;
    // 0xbb42416  movups [r12+0x74],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0x74) = _mm_setzero_si128();
    // 0xbb4241c  mov dword ptr [r12+0x84],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 0x84) = 0x3F800000;
    // 0xbb42428  movaps xmm1,[rbp+0x20]
    xmm1_val = *reinterpret_cast<__m128i*>(FR(0x20));
    // 0xbb4242c  movups [r12+0x88],xmm1
    *reinterpret_cast<__m128i*>(r12 + 0x88) = xmm1_val;
    // 0xbb42435  mov rax,0x3F80000000000001
    rax = 0x3F80000000000001ull;
    // 0xbb4243f  mov [r12+0x98],rax
    *reinterpret_cast<std::uint64_t*>(r12 + 0x98) = rax;
    // 0xbb42447  movups [r12+0xA0],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0xA0) = _mm_setzero_si128();
    // 0xbb42450  mov dword ptr [r12+0xB0],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 0xB0) = 0x3F800000;
    // 0xbb4245c  movups [r12+0xB4],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0xB4) = _mm_setzero_si128();
    // 0xbb42465  mov dword ptr [r12+0xC4],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 0xC4) = 0x3F800000;
    // 0xbb42471  movups [r12+0xC8],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0xC8) = _mm_setzero_si128();
    // 0xbb4247a  movsd [r12+0xD8],xmm0
    *reinterpret_cast<std::uint64_t*>(r12 + 0xD8) = native::gameData<std::uint64_t>(0xEFD3400);
    // 0xbb42484  movups [r12+0xE0],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0xE0) = _mm_setzero_si128();
    // 0xbb4248d  mov dword ptr [r12+0xF0],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 0xF0) = 0x3F800000;
    // 0xbb42499  movups [r12+0xF4],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0xF4) = _mm_setzero_si128();
    // 0xbb424a2  mov dword ptr [r12+0x104],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 0x104) = 0x3F800000;
    // 0xbb424ae  movups [r12+0x108],xmm7
    *reinterpret_cast<__m128i*>(r12 + 0x108) = _mm_setzero_si128();
    // 0xbb424b7  mov dword ptr [r12+0x118],0x3F800000
    *reinterpret_cast<std::uint32_t*>(r12 + 0x118) = 0x3F800000;
    // 0xbb424c3  movaps xmm0,[rbp+0x30]
    xmm0_val = *reinterpret_cast<__m128i*>(FR(0x30));
    // 0xbb424c7  movups [r12+0x11C],xmm0
    *reinterpret_cast<__m128i*>(r12 + 0x11C) = xmm0_val;
    // 0xbb424d0  mov [rbp+0x4C0],r12
    *reinterpret_cast<std::uint64_t*>(FR(0x4C0)) = r12;
    // 0xbb424d7  mov qword ptr [rbp+0x758],0
    *reinterpret_cast<std::uint64_t*>(FR(0x758)) = 0;
    // 0xbb424e2  lea rcx,[rbp+0x5D8]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x5D8));
    // 0xbb424e9  lea rdx,[rbp+0x710]
    rdx = reinterpret_cast<std::uintptr_t>(FR(0x710));
    // 0xbb424f0  call 0x76A8A0          -> sub_76a8a0 (boundary stl: string ctor)
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb424f5  nop
    // 0xbb424f6  mov r13,[rbp+0x5D8]
    r13 = *reinterpret_cast<std::uint64_t*>(FR(0x5D8));
    // 0xbb424fd  mov rax,[rbp+0x5E0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x5E0));
    // 0xbb42504  mov rcx,[rbp+0x5E8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x5E8));
    // 0xbb4250b  mov byte ptr [rbp+0x5E0],0
    *reinterpret_cast<std::uint8_t*>(FR(0x5E0)) = 0;
    // 0xbb42512  mov qword ptr [rbp+0x5D0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x5D0)) = 0;
    // 0xbb4251d  mov [rbp+0x5B0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x5B0)) = rax;
    // 0xbb42524  mov [rbp+0x5B8],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x5B8)) = rcx;
    // 0xbb4252b  mov [rbp+0x5A8],r13
    *reinterpret_cast<std::uint64_t*>(FR(0x5A8)) = r13;
    // 0xbb42532  mov rdx,[rbp+0x820]    (a5)
    rdx = *reinterpret_cast<std::uintptr_t*>(FR(0x820));
    // 0xbb42539  movups xmm0,[rdx]
    xmm0_val = *reinterpret_cast<__m128i*>(rdx);
    // 0xbb4253c  movups [rbp+0x4F8],xmm0
    *reinterpret_cast<__m128i*>(FR(0x4F8)) = xmm0_val;
    // 0xbb42543  mov rdx,[rdx+0x10]
    rdx = *reinterpret_cast<std::uintptr_t*>(rdx + 0x10);
    // 0xbb42547  mov [rbp+0x508],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x508)) = rdx;
    // 0xbb4254e  mov qword ptr [rbp+0x5C0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x5C0)) = 0;
    // 0xbb42559  mov qword ptr [rbp+0x5C8],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x5C8)) = 0xF;
    // 0xbb42564  mov byte ptr [rbp+0x5B0],0
    *reinterpret_cast<std::uint8_t*>(FR(0x5B0)) = 0;
    // 0xbb4256b  mov qword ptr [rbp+0x4F0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x4F0)) = 0;
    // 0xbb42576  mov [rbp+0x4D0],al
    *reinterpret_cast<std::uint8_t*>(FR(0x4D0)) = static_cast<std::uint8_t>(rax);
    // 0xbb4257c  mov rax,[rbp+0x5B1]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(FR(0x5B0)) + 1);
    // 0xbb42583  mov [rbp+0x4D1],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x4D1)) = rax;
    // 0xbb4258a  mov [rbp+0x4D8],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x4D8)) = rcx;
    // 0xbb42591  movaps xmm0,[rbp+0x3B0]
    xmm0_val = *reinterpret_cast<__m128i*>(FR(0x3B0));
    // 0xbb42598  movaps xmm1,[rbp+0x3C0]
    xmm1_val = *reinterpret_cast<__m128i*>(FR(0x3C0));
    // 0xbb4259f  movaps [rbp+0x50],xmm1
    *reinterpret_cast<__m128i*>(FR(0x50)) = xmm1_val;
    // 0xbb425a3  movaps [rbp+0x40],xmm0
    *reinterpret_cast<__m128i*>(FR(0x40)) = xmm0_val;
    // 0xbb425a7  mov rax,[rbp+0x760]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x760));
    // 0xbb425ae  mov [rbp+0x60],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x60)) = rax;
    // 0xbb425b2  mov rax,[rbp+0x750]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x750));
    // 0xbb425b9  mov [rbp+0x68],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x68)) = rax;
    // 0xbb425bd  mov [rbp+0x70],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x70)) = rsi;
    // 0xbb425c1  movups [rbp+0x78],xmm7
    *reinterpret_cast<__m128i*>(FR(0x78)) = _mm_set_epi64x(xmm7_hi, xmm7_lo);
    // 0xbb425c5  mov qword ptr [rbp+0x88],0
    *reinterpret_cast<std::uint64_t*>(FR(0x88)) = 0;
    // 0xbb425d0  mov [rbp+0x90],dil
    *reinterpret_cast<std::uint8_t*>(FR(0x90)) = static_cast<std::uint8_t>(rdi);
    // 0xbb425d7  lea rcx,[rbp+0x3D8]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x3D8));
    // 0xbb425de  mov qword ptr [rbp+0x3C0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x3C0)) = 0;
    // 0xbb425e9  mov qword ptr [rbp+0x3C8],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x3C8)) = 0xF;
    // 0xbb425f4  mov byte ptr [rbp+0x3B0],0
    *reinterpret_cast<std::uint8_t*>(FR(0x3B0)) = 0;
    // 0xbb425fb  movups [rcx],xmm7
    *reinterpret_cast<__m128i*>(rcx) = _mm_set_epi64x(xmm7_hi, xmm7_lo);
    // 0xbb425fe  mov rax,[rbp+0x768]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x768));
    // 0xbb42605  mov [rbp+0x98],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x98)) = rax;
    // 0xbb4260c  mov rax,[rcx+0x68]
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x68);
    // 0xbb42610  mov [rbp+0xD0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xD0)) = rax;
    // 0xbb42617  movups xmm0,[rcx+0x38]
    xmm0_val = *reinterpret_cast<__m128i*>(rcx + 0x38);
    // 0xbb4261b  movups xmm1,[rcx+0x48]
    xmm1_val = *reinterpret_cast<__m128i*>(rcx + 0x48);
    // 0xbb4261f  movups xmm2,[rcx+0x58]
    xmm2_val = *reinterpret_cast<__m128i*>(rcx + 0x58);
    // 0xbb42623  movaps [rbp+0xA0],xmm0
    *reinterpret_cast<__m128i*>(FR(0xA0)) = xmm0_val;
    // 0xbb4262a  movaps [rbp+0xB0],xmm1
    *reinterpret_cast<__m128i*>(FR(0xB0)) = xmm1_val;
    // 0xbb42631  movaps [rbp+0xC0],xmm2
    *reinterpret_cast<__m128i*>(FR(0xC0)) = xmm2_val;
    // 0xbb42638  movzx eax,byte ptr [rbp+0x770]
    rax = *reinterpret_cast<std::uint8_t*>(FR(0x770));
    // 0xbb4263f  mov [rbp+0xD8],al
    *reinterpret_cast<std::uint8_t*>(FR(0xD8)) = static_cast<std::uint8_t>(rax);
    // 0xbb42645  movups [rbp+0xDC],xmm6
    *reinterpret_cast<__m128i*>(FR(0xDC)) = _mm_set_epi64x(xmm6_hi, xmm6_lo);
    // 0xbb4264c  mov rax,[rcx+0x84]
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x84);
    // 0xbb42653  mov [rbp+0xEC],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xEC)) = rax;
    // 0xbb4265a  mov eax,[rcx+0x8C]
    rax = *reinterpret_cast<std::uint32_t*>(rcx + 0x8C);
    // 0xbb42660  mov [rbp+0xF4],eax
    *reinterpret_cast<std::uint32_t*>(FR(0xF4)) = static_cast<std::uint32_t>(rax);
    // 0xbb42666  mov rax,[rbp+0x780]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x780));
    // 0xbb4266d  mov [rbp+0xF8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xF8)) = rax;
    // 0xbb42674  mov [rbp+0x100],r14
    *reinterpret_cast<std::uint64_t*>(FR(0x100)) = r14;
    // 0xbb4267b  lea rax,[rbp+0x488]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x488));
    // 0xbb42682  mov [rbp+0x108],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x108)) = r15;
    // 0xbb42689  lea rsi,[rbp+0x4F8]
    rsi = reinterpret_cast<std::uintptr_t>(FR(0x4F8));
    // 0xbb42690  movups xmm0,[rbp+0x5F0]
    xmm0_val = *reinterpret_cast<__m128i*>(FR(0x5F0));
    // 0xbb42697  mov qword ptr [rbp+0x5F0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x5F0)) = 0;
    // 0xbb426a2  mov qword ptr [rbp+0x5F8],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x5F8)) = 0xF;
    // 0xbb426ad  movups [rbp+0x4E0],xmm0
    *reinterpret_cast<__m128i*>(FR(0x4E0)) = xmm0_val;
    // 0xbb426b4  mov [rbp+0x4C8],r13
    *reinterpret_cast<std::uint64_t*>(FR(0x4C8)) = r13;
    // 0xbb426bb  movups [rcx+0x98],xmm7
    *reinterpret_cast<__m128i*>(rcx + 0x98) = _mm_set_epi64x(xmm7_hi, xmm7_lo);
    // 0xbb426c2  mov qword ptr [rcx+0xA8],0
    *reinterpret_cast<std::uint64_t*>(rcx + 0xA8) = 0;
    // 0xbb426cd  mov [rbp+0x110],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x110)) = rbx;
    // 0xbb426d4  lea r14,[rbp+0x118]
    r14 = reinterpret_cast<std::uintptr_t>(FR(0x118));
    // 0xbb426db  mov qword ptr [rbp+0x150],0
    *reinterpret_cast<std::uint64_t*>(FR(0x150)) = 0;
    // 0xbb426e6  cmp r12,rax
    // 0xbb426e9  je short 0xBB426F4
    if (r12 == rax) { goto loc_bb426f4; }
    // 0xbb426eb  mov [rbp+0x150],r12
    *reinterpret_cast<std::uint64_t*>(FR(0x150)) = r12;
    // 0xbb426f2  jmp short 0xBB42722
    goto loc_bb42722;

loc_bb426f4:
    // 0xbb426f4  mov rax,[r12]
    rax = *reinterpret_cast<std::uint64_t*>(r12);
    // 0xbb426f8  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb426fc  mov rcx,r12
    rcx = r12;
    // 0xbb426ff  mov rdx,r14
    rdx = r14;
    // 0xbb42702  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[1] (alloc)
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(r12));
        void* alloc_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        void* allocated = reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(reinterpret_cast<void*>(rcx), rdx);
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    // 0xbb42708  mov [rbp+0x150],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x150)) = rax;
    // 0xbb4270f  mov rax,[r12]
    rax = *reinterpret_cast<std::uint64_t*>(r12);
    // 0xbb42713  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    // 0xbb42717  mov rcx,r12
    rcx = r12;
    // 0xbb4271a  xor edx,edx
    rdx = 0;
    // 0xbb4271c  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[0x20/8]
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(r12));
        void* destroy_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr));
        reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rcx));
    }

loc_bb42722:
    // 0xbb42722  lea rdi,[rbp+0x40]
    rdi = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb42726  mov qword ptr [rbp+0x4C0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x4C0)) = 0;
    // 0xbb42731  mov qword ptr [rbp+0x180],0
    *reinterpret_cast<std::uint64_t*>(FR(0x180)) = 0;
    // 0xbb4273c  movups xmm0,[rsi-0x28]
    xmm0_val = *reinterpret_cast<__m128i*>(rsi - 0x28);
    // 0xbb42740  movups xmm1,[rsi-0x18]
    xmm1_val = *reinterpret_cast<__m128i*>(rsi - 0x18);
    // 0xbb42744  movaps [rbp+0x160],xmm0
    *reinterpret_cast<__m128i*>(FR(0x160)) = xmm0_val;
    // 0xbb4274b  movaps [rbp+0x170],xmm1
    *reinterpret_cast<__m128i*>(FR(0x170)) = xmm1_val;
    // 0xbb42752  mov qword ptr [rbp+0x4E0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x4E0)) = 0;
    // 0xbb4275d  mov qword ptr [rbp+0x4E8],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x4E8)) = 0xF;
    // 0xbb42768  mov byte ptr [rbp+0x4D0],0
    *reinterpret_cast<std::uint8_t*>(FR(0x4D0)) = 0;
    // 0xbb4276f  mov [rbp+0x158],r13
    *reinterpret_cast<std::uint64_t*>(FR(0x158)) = r13;
    // 0xbb42776  movups xmm0,[rsi]
    xmm0_val = *reinterpret_cast<__m128i*>(rsi);
    // 0xbb42779  movups [rbp+0x188],xmm0
    *reinterpret_cast<__m128i*>(FR(0x188)) = xmm0_val;
    // 0xbb42780  mov rax,[rsi+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x10);
    // 0xbb42784  mov [rbp+0x198],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x198)) = rax;
    // 0xbb4278b  mov rcx,[0x1233E1A8]   ; [data_1233e1a8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xbb42792  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb42795  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb42799  mov edx,0x160
    rdx = 0x160;
    // 0xbb4279e  call qword ptr [0xF99FFA0]   -> CFG guard for alloc (vtable[1])
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* alloc_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        void* allocated = reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(reinterpret_cast<void*>(rcx), rdx);
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    // 0xbb427a4  nop
    // 0xbb427a5  mov r15,rax
    r15 = rax;
    // 0xbb427a8  test rax,rax
    // 0xbb427ab  je 0xBB4316A
    if (rax == 0) { goto loc_bb4316a; }

loc_bb427b1:
    // 0xbb427b1  mov rax,0x100000001
    rax = 0x100000001ull;
    // 0xbb427bb  mov [r15+8],rax
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = rax;
    // 0xbb427bf  lea rax,[0xEFFC800]   ; [data_effc800]
    rax = native::imageBase() + 0xEFFC800;
    // 0xbb427c6  mov [r15],rax
    *reinterpret_cast<std::uint64_t*>(r15) = rax;
    // 0xbb427c9  cmp qword ptr [rbp+0x58],0x10
    // 0xbb427ce  mov r13,[rbp+0x748]    (restore a1)
    r13 = *reinterpret_cast<std::uint64_t*>(FR(0x748));
    // 0xbb427d5  jb short 0xBB427DB
    if (*reinterpret_cast<std::uint64_t*>(FR(0x58)) < 0x10) { goto loc_bb427db; }
    // 0xbb427d7  mov rdi,[rbp+0x40]
    rdi = *reinterpret_cast<std::uint64_t*>(FR(0x40));

loc_bb427db:
    // 0xbb427db  lea rsi,[rbp+0x68]
    rsi = reinterpret_cast<std::uintptr_t>(FR(0x68));
    // 0xbb427df  mov rbx,[rbp+0x50]
    rbx = *reinterpret_cast<std::uint64_t*>(FR(0x50));
    // 0xbb427e3  xorps xmm6,xmm6
    xmm6_lo = 0; xmm6_hi = 0;
    // 0xbb427e6  movups [r15+0x28],xmm6
    *reinterpret_cast<__m128i*>(r15 + 0x28) = _mm_setzero_si128();
    // 0xbb427eb  movups [r15+0x18],xmm6
    *reinterpret_cast<__m128i*>(r15 + 0x18) = _mm_setzero_si128();
    // 0xbb427f0  mov qword ptr [r15+0x38],0xF
    *reinterpret_cast<std::uint64_t*>(r15 + 0x38) = 0xF;
    // 0xbb427f8  mov qword ptr [r15+0x40],0
    *reinterpret_cast<std::uint64_t*>(r15 + 0x40) = 0;
    // 0xbb42800  lea rax,[0xF43E9C0]   ; [data_f43e9c0]
    rax = native::imageBase() + 0xF43E9C0;
    // 0xbb42807  mov [r15+0x10],rax
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = rax;
    // 0xbb4280b  lea r12,[r15+0x48]
    r12 = r15 + 0x48;
    // 0xbb4280f  mov qword ptr [r15+0x80],0
    *reinterpret_cast<std::uint64_t*>(r15 + 0x80) = 0;
    // 0xbb4281a  mov rcx,[rbp+0x150]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x150));
    // 0xbb42821  test rcx,rcx
    // 0xbb42824  je short 0xBB42875
    if (rcx == 0) { goto loc_bb42875; }
    // 0xbb42826  cmp rcx,r14
    // 0xbb42829  je short 0xBB42834
    if (rcx == r14) { goto loc_bb42834; }
    // 0xbb4282b  mov [r15+0x80],rcx
    *reinterpret_cast<std::uint64_t*>(r15 + 0x80) = rcx;
    // 0xbb42832  jmp short 0xBB4286A
    goto loc_bb4286a;

loc_bb42834:
    // 0xbb42834  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb42837  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb4283b  mov rdx,r12
    rdx = r12;
    // 0xbb4283e  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[1] (alloc)
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* alloc_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        void* allocated = reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(reinterpret_cast<void*>(rcx), rdx);
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    // 0xbb42844  mov [r15+0x80],rax
    *reinterpret_cast<std::uint64_t*>(r15 + 0x80) = rax;
    // 0xbb4284b  mov rcx,[rbp+0x150]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x150));
    // 0xbb42852  test rcx,rcx
    // 0xbb42855  je short 0xBB42875
    if (rcx == 0) { goto loc_bb42875; }
    // 0xbb42857  cmp rcx,r14
    // 0xbb4285a  setne dl
    rdx = (rcx != r14) ? 1 : 0;
    // 0xbb4285d  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb42860  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    // 0xbb42864  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[0x20/8]
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* destroy_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr));
        reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rcx));
    }

loc_bb4286a:
    // 0xbb4286a  mov qword ptr [rbp+0x150],0
    *reinterpret_cast<std::uint64_t*>(FR(0x150)) = 0;

loc_bb42875:
    // 0xbb42875  lea rax,[r15+0x10]
    rax = r15 + 0x10;
    // 0xbb42879  mov [rbp+0x770],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x770)) = rax;
    // 0xbb42880  lea rax,[r15+0x88]
    rax = r15 + 0x88;
    // 0xbb42887  mov [rbp+0x750],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x750)) = rax;
    // 0xbb4288e  movaps xmm0,[rbp+0x60]
    xmm0_val = *reinterpret_cast<__m128i*>(FR(0x60));
    // 0xbb42892  movups [r15+0x88],xmm0
    *reinterpret_cast<__m128i*>(r15 + 0x88) = xmm0_val;
    // 0xbb4289a  mov rax,[rbp+0x70]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x70));
    // 0xbb4289e  mov [r15+0x98],rax
    *reinterpret_cast<std::uint64_t*>(r15 + 0x98) = rax;
    // 0xbb428a5  movups [rsi],xmm6
    *reinterpret_cast<__m128i*>(rsi) = _mm_setzero_si128();
    // 0xbb428a8  movups [r15+0xA0],xmm6
    *reinterpret_cast<__m128i*>(r15 + 0xA0) = _mm_setzero_si128();
    // 0xbb428b0  mov qword ptr [r15+0xB0],0
    *reinterpret_cast<std::uint64_t*>(r15 + 0xB0) = 0;
    // 0xbb428bb  movzx eax,byte ptr [rbp+0x90]
    rax = *reinterpret_cast<std::uint8_t*>(FR(0x90));
    // 0xbb428c2  mov [r15+0xB8],al
    *reinterpret_cast<std::uint8_t*>(r15 + 0xB8) = static_cast<std::uint8_t>(rax);
    // 0xbb428c9  mov rax,[rbp+0x98]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x98));
    // 0xbb428d0  mov [r15+0xC0],rax
    *reinterpret_cast<std::uint64_t*>(r15 + 0xC0) = rax;
    // 0xbb428d7  movups xmm0,[rsi+0x38]
    xmm0_val = *reinterpret_cast<__m128i*>(rsi + 0x38);
    // 0xbb428db  movups xmm1,[rsi+0x48]
    xmm1_val = *reinterpret_cast<__m128i*>(rsi + 0x48);
    // 0xbb428df  movups xmm2,[rsi+0x58]
    xmm2_val = *reinterpret_cast<__m128i*>(rsi + 0x58);
    // 0xbb428e3  movups [r15+0xC8],xmm0
    *reinterpret_cast<__m128i*>(r15 + 0xC8) = xmm0_val;
    // 0xbb428eb  movups [r15+0xD8],xmm1
    *reinterpret_cast<__m128i*>(r15 + 0xD8) = xmm1_val;
    // 0xbb428f3  movups [r15+0xE8],xmm2
    *reinterpret_cast<__m128i*>(r15 + 0xE8) = xmm2_val;
    // 0xbb428fb  mov rax,[rsi+0x68]
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x68);
    // 0xbb428ff  mov [r15+0xF8],rax
    *reinterpret_cast<std::uint64_t*>(r15 + 0xF8) = rax;
    // 0xbb42906  movzx eax,byte ptr [rbp+0xD8]
    rax = *reinterpret_cast<std::uint8_t*>(FR(0xD8));
    // 0xbb4290d  mov [r15+0x100],al
    *reinterpret_cast<std::uint8_t*>(r15 + 0x100) = static_cast<std::uint8_t>(rax);
    // 0xbb42914  movups xmm0,[rbp+0xDC]
    xmm0_val = *reinterpret_cast<__m128i*>(FR(0xDC));
    // 0xbb4291b  movups [r15+0x104],xmm0
    *reinterpret_cast<__m128i*>(r15 + 0x104) = xmm0_val;
    // 0xbb42923  mov rax,[rsi+0x84]
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x84);
    // 0xbb4292a  mov [r15+0x114],rax
    *reinterpret_cast<std::uint64_t*>(r15 + 0x114) = rax;
    // 0xbb42931  mov eax,[rsi+0x8C]
    rax = *reinterpret_cast<std::uint32_t*>(rsi + 0x8C);
    // 0xbb42937  mov [r15+0x11C],eax
    *reinterpret_cast<std::uint32_t*>(r15 + 0x11C) = static_cast<std::uint32_t>(rax);
    // 0xbb4293e  lea rax,[r15+0x128]
    rax = r15 + 0x128;
    // 0xbb42945  mov [rbp+0x760],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x760)) = rax;
    // 0xbb4294c  movups xmm0,[rbp+0xF8]
    xmm0_val = *reinterpret_cast<__m128i*>(FR(0xF8));
    // 0xbb42953  mov qword ptr [rbp+0x100],0
    *reinterpret_cast<std::uint64_t*>(FR(0x100)) = 0;
    // 0xbb4295e  movups [r15+0x120],xmm0
    *reinterpret_cast<__m128i*>(r15 + 0x120) = xmm0_val;
    // 0xbb42966  movups xmm0,[rbp+0x108]
    xmm0_val = *reinterpret_cast<__m128i*>(FR(0x108));
    // 0xbb4296d  movups [rbp+0x108],xmm6
    *reinterpret_cast<__m128i*>(FR(0x108)) = _mm_setzero_si128();
    // 0xbb42974  movups [r15+0x130],xmm0
    *reinterpret_cast<__m128i*>(r15 + 0x130) = xmm0_val;
    // 0xbb4297c  movups [r15+0x140],xmm6
    *reinterpret_cast<__m128i*>(r15 + 0x140) = _mm_setzero_si128();
    // 0xbb42984  movups [r15+0x150],xmm6
    *reinterpret_cast<__m128i*>(r15 + 0x150) = _mm_setzero_si128();
    // 0xbb4298c  test rbx,rbx
    // 0xbb4298f  js 0xBB43218
    if (static_cast<std::int64_t>(rbx) < 0) { goto loc_bb43218; }
    // 0xbb42995  mov r14,r15
    r14 = r15;
    // 0xbb42998  add r14,0x140
    r14 += 0x140;
    // 0xbb4299f  mov esi,0xF
    rsi = 0xF;
    // 0xbb429a4  cmp rbx,0x10
    // 0xbb429a8  jb 0xBB42A39
    if (rbx < 0x10) { goto loc_bb42a39; }
    // 0xbb429ae  mov [rbp+0x768],r12
    *reinterpret_cast<std::uint64_t*>(FR(0x768)) = r12;
    // 0xbb429b5  mov [rbp+0x780],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x780)) = r15;
    // 0xbb429bc  mov rdx,rbx
    rdx = rbx;
    // 0xbb429bf  or rdx,0xF
    rdx |= 0xF;
    // 0xbb429c3  cmp rdx,0x17
    // 0xbb429c7  mov esi,0x16
    rsi = 0x16;
    // 0xbb429cc  cmovae rsi,rdx
    if (rdx >= 0x17) { rsi = rdx; }
    // 0xbb429d0  mov rcx,[0x1233E1A8]   ; [data_1233e1a8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xbb429d7  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb429da  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb429de  cmp rdx,0xFFF
    // 0xbb429e5  jb short 0xBB42A12
    if (rdx < 0xFFF) { goto loc_bb42a12; }
    // 0xbb429e7  lea r12,[rsi+0x28]
    r12 = rsi + 0x28;
    // 0xbb429eb  mov rdx,r12
    rdx = r12;
    // 0xbb429ee  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[1] (alloc)
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* alloc_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        void* allocated = reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(reinterpret_cast<void*>(rcx), rdx);
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    // 0xbb429f4  nop
    // 0xbb429f5  mov r15,rax
    r15 = rax;
    // 0xbb429f8  test rax,rax
    // 0xbb429fb  je 0xBB4317A
    if (rax == 0) { goto loc_bb4317a; }

loc_bb42a01:
    // 0xbb42a01  mov rax,r15
    rax = r15;
    // 0xbb42a04  add r15,0x27
    r15 += 0x27;
    // 0xbb42a08  and r15,0xFFFFFFFFFFFFFFE0
    r15 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0xbb42a0c  mov [r15-8],rax
    *reinterpret_cast<std::uint64_t*>(r15 - 8) = rax;
    // 0xbb42a10  jmp short 0xBB42A2C
    goto loc_bb42a2c;

loc_bb42a12:
    // 0xbb42a12  lea r12,[rsi+1]
    r12 = rsi + 1;
    // 0xbb42a16  mov rdx,r12
    rdx = r12;
    // 0xbb42a19  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[1] (alloc)
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* alloc_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        void* allocated = reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(reinterpret_cast<void*>(rcx), rdx);
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    // 0xbb42a1f  nop
    // 0xbb42a20  mov r15,rax
    r15 = rax;
    // 0xbb42a23  test rax,rax
    // 0xbb42a26  je 0xBB43188
    if (rax == 0) { goto loc_bb43188; }

loc_bb42a2c:
    // 0xbb42a2c  mov [r14],r15
    *reinterpret_cast<std::uint64_t*>(r14) = r15;
    // 0xbb42a2f  mov r14,r15
    r14 = r15;
    // 0xbb42a32  mov r15,[rbp+0x780]
    r15 = *reinterpret_cast<std::uint64_t*>(FR(0x780));

loc_bb42a39:
    // 0xbb42a39  mov [r15+0x150],rbx
    *reinterpret_cast<std::uint64_t*>(r15 + 0x150) = rbx;
    // 0xbb42a40  mov [r15+0x158],rsi
    *reinterpret_cast<std::uint64_t*>(r15 + 0x158) = rsi;
    // 0xbb42a47  mov rcx,r14
    rcx = r14;
    // 0xbb42a4a  mov rdx,rdi
    rdx = rdi;
    // 0xbb42a4d  mov r8,rbx
    r8 = rbx;
    // 0xbb42a50  call 0xEEC6EC0          -> sub_eec6ec0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb42a55  mov byte ptr [r14+rbx],0
    *reinterpret_cast<std::uint8_t*>(r14 + rbx) = 0;
    // 0xbb42a5a  mov rax,[rbp+0x770]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x770));
    // 0xbb42a61  mov [rbp+0x2D8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x2D8)) = rax;
    // 0xbb42a68  mov [rbp+0x2E0],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x2E0)) = r15;
    // 0xbb42a6f  mov rcx,[rbp+0x778]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x778));
    // 0xbb42a76  mov rsi,[rcx+0x10]
    rsi = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
    // 0xbb42a7a  cmp rsi,[rcx+0x18]
    // 0xbb42a7e  je short 0xBB42A98
    if (rsi == *reinterpret_cast<std::uint64_t*>(rcx + 0x18)) { goto loc_bb42a98; }
    // 0xbb42a80  mov [rsi],rax
    *reinterpret_cast<std::uint64_t*>(rsi) = rax;
    // 0xbb42a83  mov [rsi+8],r15
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = r15;
    // 0xbb42a87  mov rax,[rcx+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
    // 0xbb42a8b  add rax,0x10
    rax += 0x10;
    // 0xbb42a8f  mov [rcx+0x10],rax
    *reinterpret_cast<std::uint64_t*>(rcx + 0x10) = rax;
    // 0xbb42a93  jmp 0xBB42C9C
    goto loc_bb42c9c;

loc_bb42a98:
    // 0xbb42a98  lea r8,[rcx+8]
    r8 = rcx + 8;
    // 0xbb42a9c  mov rdi,rsi
    rdi = rsi;
    // 0xbb42a9f  sub rdi,[r8]
    rdi -= *reinterpret_cast<std::uint64_t*>(r8);
    // 0xbb42aa2  mov rax,rdi
    rax = rdi;
    // 0xbb42aa5  sar rax,4
    rax = static_cast<std::int64_t>(rax) >> 4;
    // 0xbb42aa9  lea rbx,[rax+1]
    rbx = rax + 1;
    // 0xbb42aad  mov r14,rax
    r14 = rax;
    // 0xbb42ab0  shr r14,1
    r14 >>= 1;
    // 0xbb42ab3  mov rcx,0xFFFFFFFFFFFFFFF
    rcx = 0xFFFFFFFFFFFFFFFull;
    // 0xbb42abd  mov rdx,rcx
    rdx = rcx;
    // 0xbb42ac0  sub rdx,r14
    rdx -= r14;
    // 0xbb42ac3  add r14,rax
    r14 += rax;
    // 0xbb42ac6  cmp r14,rbx
    // 0xbb42ac9  cmovbe r14,rbx
    if (r14 <= rbx) { r14 = rbx; }
    // 0xbb42acd  cmp rax,rdx
    // 0xbb42ad0  cmova r14,rcx
    if (rax > rdx) { r14 = rcx; }
    // 0xbb42ad4  mov rax,r14
    rax = r14;
    // 0xbb42ad7  shr rax,0x3C
    rax >>= 0x3C;
    // 0xbb42adb  jne 0xBB4323E
    if (rax != 0) { goto loc_bb4323e; }
    // 0xbb42ae1  test r14,r14
    // 0xbb42ae4  mov [rbp+0x780],r8
    *reinterpret_cast<std::uint64_t*>(FR(0x780)) = r8;
    // 0xbb42aeb  je short 0xBB42B4C
    if (r14 == 0) { goto loc_bb42b4c; }
    // 0xbb42aed  mov r12,r14
    r12 = r14;
    // 0xbb42af0  shl r12,4
    r12 <<= 4;
    // 0xbb42af4  cmp r14,0x100
    // 0xbb42afb  jb short 0xBB42B54
    if (r14 < 0x100) { goto loc_bb42b54; }
    // 0xbb42afd  mov rax,0xFFFFFFFFFFFFFFE
    rax = 0xFFFFFFFFFFFFFFFull;
    // 0xbb42b07  cmp r14,rax
    // 0xbb42b0a  jae 0xBB43244
    if (r14 >= rax) { goto loc_bb43244; }
    // 0xbb42b10  mov r13,r15
    r13 = r15;
    // 0xbb42b13  add r12,0x27
    r12 += 0x27;
    // 0xbb42b17  mov rcx,[0x1233E1A8]   ; [data_1233e1a8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xbb42b1e  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb42b21  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb42b25  mov rdx,r12
    rdx = r12;
    // 0xbb42b28  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[1] (alloc)
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* alloc_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        void* allocated = reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(reinterpret_cast<void*>(rcx), rdx);
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    // 0xbb42b2e  nop
    // 0xbb42b2f  mov r15,rax
    r15 = rax;
    // 0xbb42b32  test rax,rax
    // 0xbb42b35  je 0xBB431A7
    if (rax == 0) { goto loc_bb431a7; }

loc_bb42b3b:
    // 0xbb42b3b  mov rax,r15
    rax = r15;
    // 0xbb42b3e  add r15,0x27
    r15 += 0x27;
    // 0xbb42b42  and r15,0xFFFFFFFFFFFFFFE0
    r15 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0xbb42b46  mov [r15-8],rax
    *reinterpret_cast<std::uint64_t*>(r15 - 8) = rax;
    // 0xbb42b4a  jmp short 0xBB42B7B
    goto loc_bb42b7b;

loc_bb42b4c:
    // 0xbb42b4c  mov r13,r15
    r13 = r15;

loc_bb42b4f:
    // 0xbb42b4f  xor r15d,r15d
    r15 = 0;
    // 0xbb42b52  jmp short 0xBB42B7B
    goto loc_bb42b7b;

loc_bb42b54:
    // 0xbb42b54  mov r13,r15
    r13 = r15;
    // 0xbb42b57  mov rcx,[0x1233E1A8]   ; [data_1233e1a8]
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    // 0xbb42b5e  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb42b61  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb42b65  mov rdx,r12
    rdx = r12;
    // 0xbb42b68  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[1] (alloc)
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* alloc_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        void* allocated = reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(reinterpret_cast<void*>(rcx), rdx);
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    // 0xbb42b6e  nop
    // 0xbb42b6f  mov r15,rax
    r15 = rax;
    // 0xbb42b72  test rax,rax
    // 0xbb42b75  je 0xBB43199
    if (rax == 0) { goto loc_bb43199; }

loc_bb42b7b:
    // 0xbb42b7b  mov rax,[rbp+0x770]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x770));
    // 0xbb42b82  mov [r15+rdi],rax
    *reinterpret_cast<std::uint64_t*>(r15 + rdi) = rax;
    // 0xbb42b86  mov [r15+rdi+8],r13
    *reinterpret_cast<std::uint64_t*>(r15 + rdi + 8) = r13;
    // 0xbb42b8b  mov rcx,[rbp+0x778]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x778));
    // 0xbb42b92  mov rax,[rcx+8]
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    // 0xbb42b96  mov rcx,[rcx+0x10]
    rcx = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
    // 0xbb42b9a  cmp rsi,rcx
    // 0xbb42b9d  je 0xBB42C3D
    if (rsi == rcx) { goto loc_bb42c3d; }
    // 0xbb42ba3  cmp rax,rsi
    // 0xbb42ba6  mov r13,[rbp+0x748]    (restore a1)
    r13 = *reinterpret_cast<std::uint64_t*>(FR(0x748));
    // 0xbb42bad  je short 0xBB42BF7
    if (rax == rsi) { goto loc_bb42bf7; }
    // 0xbb42baf  xor ecx,ecx
    rcx = 0;
    // 0xbb42bb1  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb42bb4  nop [rax+rax]

loc_bb42bc0:
    // 0xbb42bc0  movups [r15+rcx],xmm0
    *reinterpret_cast<__m128i*>(r15 + rcx) = xmm0_val;
    // 0xbb42bc5  mov rdx,[rax+rcx]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + rcx);
    // 0xbb42bc9  mov [r15+rcx],rdx
    *reinterpret_cast<std::uint64_t*>(r15 + rcx) = rdx;
    // 0xbb42bcd  mov rdx,[rax+rcx+8]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + rcx + 8);
    // 0xbb42bd2  mov [r15+rcx+8],rdx
    *reinterpret_cast<std::uint64_t*>(r15 + rcx + 8) = rdx;
    // 0xbb42bd7  movups [rax+rcx],xmm0
    *reinterpret_cast<__m128i*>(rax + rcx) = xmm0_val;
    // 0xbb42bdb  lea rdx,[rax+rcx]
    rdx = rax + rcx;
    // 0xbb42bdf  add rdx,0x10
    rdx += 0x10;
    // 0xbb42be3  add rcx,0x10
    rcx += 0x10;
    // 0xbb42be7  cmp rdx,rsi
    // 0xbb42bea  jne short 0xBB42BC0
    if (rdx != rsi) { goto loc_bb42bc0; }
    // 0xbb42bec  mov rax,[rbp+0x778]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x778));
    // 0xbb42bf3  mov rcx,[rax+0x10]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 0x10);

loc_bb42bf7:
    // 0xbb42bf7  cmp rsi,rcx
    // 0xbb42bfa  je 0xBB42C7C
    if (rsi == rcx) { goto loc_bb42c7c; }
    // 0xbb42c00  lea rax,[rdi+r15]
    rax = rdi + r15;
    // 0xbb42c04  add rax,0x10
    rax += 0x10;
    // 0xbb42c08  xor edx,edx
    rdx = 0;
    // 0xbb42c0a  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb42c0d  nop [rax]

loc_bb42c10:
    // 0xbb42c10  movups [rax+rdx],xmm0
    *reinterpret_cast<__m128i*>(rax + rdx) = xmm0_val;
    // 0xbb42c14  mov r8,[rsi+rdx]
    r8 = *reinterpret_cast<std::uint64_t*>(rsi + rdx);
    // 0xbb42c18  mov [rax+rdx],r8
    *reinterpret_cast<std::uint64_t*>(rax + rdx) = r8;
    // 0xbb42c1c  mov r8,[rsi+rdx+8]
    r8 = *reinterpret_cast<std::uint64_t*>(rsi + rdx + 8);
    // 0xbb42c21  mov [rax+rdx+8],r8
    *reinterpret_cast<std::uint64_t*>(rax + rdx + 8) = r8;
    // 0xbb42c26  movups [rsi+rdx],xmm0
    *reinterpret_cast<__m128i*>(rsi + rdx) = xmm0_val;
    // 0xbb42c2a  lea r8,[rsi+rdx]
    r8 = rsi + rdx;
    // 0xbb42c2e  add r8,0x10
    r8 += 0x10;
    // 0xbb42c32  add rdx,0x10
    rdx += 0x10;
    // 0xbb42c36  cmp r8,rcx
    // 0xbb42c39  jne short 0xBB42C10
    if (r8 != rcx) { goto loc_bb42c10; }
    // 0xbb42c3b  jmp short 0xBB42C7C
    goto loc_bb42c7c;

loc_bb42c3d:
    // 0xbb42c3d  cmp rax,rsi
    // 0xbb42c40  mov r13,[rbp+0x748]    (restore a1)
    r13 = *reinterpret_cast<std::uint64_t*>(FR(0x748));
    // 0xbb42c47  je short 0xBB42C7C
    if (rax == rsi) { goto loc_bb42c7c; }
    // 0xbb42c49  xor ecx,ecx
    rcx = 0;
    // 0xbb42c4b  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb42c4e  xchg ax,ax

loc_bb42c50:
    // 0xbb42c50  movups [r15+rcx],xmm0
    *reinterpret_cast<__m128i*>(r15 + rcx) = xmm0_val;
    // 0xbb42c55  mov rdx,[rax+rcx]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + rcx);
    // 0xbb42c59  mov [r15+rcx],rdx
    *reinterpret_cast<std::uint64_t*>(r15 + rcx) = rdx;
    // 0xbb42c5d  mov rdx,[rax+rcx+8]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + rcx + 8);
    // 0xbb42c62  mov [r15+rcx+8],rdx
    *reinterpret_cast<std::uint64_t*>(r15 + rcx + 8) = rdx;
    // 0xbb42c67  movups [rax+rcx],xmm0
    *reinterpret_cast<__m128i*>(rax + rcx) = xmm0_val;
    // 0xbb42c6b  lea rdx,[rax+rcx]
    rdx = rax + rcx;
    // 0xbb42c6f  add rdx,0x10
    rdx += 0x10;
    // 0xbb42c73  add rcx,0x10
    rcx += 0x10;
    // 0xbb42c77  cmp rdx,rsi
    // 0xbb42c7a  jne short 0xBB42C50
    if (rdx != rsi) { goto loc_bb42c50; }

loc_bb42c7c:
    // 0xbb42c7c  mov rcx,[rbp+0x780]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x780));
    // 0xbb42c83  mov rdx,r15
    rdx = r15;
    // 0xbb42c86  mov r8,rbx
    r8 = rbx;
    // 0xbb42c89  mov r9,r14
    r9 = r14;
    // 0xbb42c8c  call 0x130EE0          -> sub_130ee0
    sub_130ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb42c91  mov rcx,[rbp+0x778]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x778));
    // 0xbb42c98  mov rax,[rcx+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);

loc_bb42c9c:
    // 0xbb42c9c  lea rdx,[rbp+0x188]
    rdx = reinterpret_cast<std::uintptr_t>(FR(0x188));
    // 0xbb42ca3  mov byte ptr [rcx+0x60],1
    *reinterpret_cast<std::uint8_t*>(rcx + 0x60) = 1;
    // 0xbb42ca7  mov rax,[rax-0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rax - 0x10);
    // 0xbb42cab  mov [rcx+0x58],rax
    *reinterpret_cast<std::uint64_t*>(rcx + 0x58) = rax;
    // 0xbb42caf  call 0x568C420          -> sub_568c420
    sub_568c420(reinterpret_cast<void*>(rcx));
    // 0xbb42cb4  nop
    // 0xbb42cb5  lea rax,[rbp+0x158]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x158));
    // 0xbb42cbc  mov rcx,[rbp+0x778]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x778));
    // 0xbb42cc3  mov rsi,[rcx+0x58]
    rsi = *reinterpret_cast<std::uint64_t*>(rcx + 0x58);
    // 0xbb42cc7  lea rcx,[rsi+8]
    rcx = rsi + 8;
    // 0xbb42ccb  cmp rcx,rax
    // 0xbb42cce  je short 0xBB42D2C
    if (rcx == rax) { goto loc_bb42d2c; }
    // 0xbb42cd0  mov rdi,[rbp+0x170]
    rdi = *reinterpret_cast<std::uint64_t*>(FR(0x170));
    // 0xbb42cd7  cmp qword ptr [rbp+0x178],0x10
    // 0xbb42cdf  jb short 0xBB42CEA
    if (*reinterpret_cast<std::uint64_t*>(FR(0x178)) < 0x10) { goto loc_bb42cea; }
    // 0xbb42ce1  mov r9,[rbp+0x160]
    r9 = *reinterpret_cast<std::uint64_t*>(FR(0x160));
    // 0xbb42ce8  jmp short 0xBB42CF1
    goto loc_bb42cf1;

loc_bb42cea:
    // 0xbb42cea  lea r9,[rbp+0x160]
    r9 = reinterpret_cast<std::uintptr_t>(FR(0x160));

loc_bb42cf1:
    // 0xbb42cf1  lea rbx,[rsi+0x10]
    rbx = rsi + 0x10;
    // 0xbb42cf5  mov rax,[rsi+0x28]
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x28);
    // 0xbb42cf9  cmp rdi,rax
    // 0xbb42cfc  jbe short 0xBB42D0C
    if (rdi <= rax) { goto loc_bb42d0c; }
    // 0xbb42cfe  mov rcx,rbx
    rcx = rbx;
    // 0xbb42d01  mov rdx,rdi
    rdx = rdi;
    // 0xbb42d04  call 0x9D6D0          -> sub_9d6d0 (boundary stl)
    sub_9d6d0(reinterpret_cast<void*>(rcx));
    // 0xbb42d09  nop
    // 0xbb42d0a  jmp short 0xBB42D2C
    goto loc_bb42d2c;

loc_bb42d0c:
    // 0xbb42d0c  cmp rax,0x10
    // 0xbb42d10  jb short 0xBB42D16
    if (rax < 0x10) { goto loc_bb42d16; }
    // 0xbb42d12  mov rbx,[rsi+0x10]
    rbx = *reinterpret_cast<std::uint64_t*>(rsi + 0x10);

loc_bb42d16:
    // 0xbb42d16  mov [rsi+0x20],rdi
    *reinterpret_cast<std::uint64_t*>(rsi + 0x20) = rdi;
    // 0xbb42d1a  mov rcx,rbx
    rcx = rbx;
    // 0xbb42d1d  mov rdx,r9
    rdx = r9;
    // 0xbb42d20  mov r8,rdi
    r8 = rdi;
    // 0xbb42d23  call 0xEEC6DE0          -> sub_eec6de0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::size_t>(r8));
    // 0xbb42d28  mov byte ptr [rbx+rdi],0
    *reinterpret_cast<std::uint8_t*>(rbx + rdi) = 0;

loc_bb42d2c:
    // 0xbb42d2c  mov rax,[rbp+0x158]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x158));
    // 0xbb42d33  mov [rsi+8],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = rax;
    // 0xbb42d37  mov qword ptr [rsi+0x30],0
    *reinterpret_cast<std::uint64_t*>(rsi + 0x30) = 0;
    // 0xbb42d3f  mov rax,[rbp+0x778]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x778));
    // 0xbb42d46  mov qword ptr [rax+0x58],0
    *reinterpret_cast<std::uint64_t*>(rax + 0x58) = 0;
    // 0xbb42d4e  lea rcx,[rbp+0x40]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x40));
    // 0xbb42d52  call 0xBC01C50          -> sub_bc01c50 (UNRESOLVED)
    sub_bc01c50(reinterpret_cast<void*>(rcx));
    // 0xbb42d57  mov rax,[rbp+0x4E8]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x4E8));
    // 0xbb42d5e  cmp rax,0x10
    // 0xbb42d62  jb short 0xBB42D9C
    if (rax < 0x10) { goto loc_bb42d9c; }
    // 0xbb42d64  mov rcx,[rbp+0x4D0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x4D0));
    // 0xbb42d6b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb42d6f  cmp rdx,0x1000
    // 0xbb42d76  jb short 0xBB42D97
    if (rdx < 0x1000) { goto loc_bb42d97; }
    // 0xbb42d78  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbb42d7c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb42d80  sub rcx,r8
    rcx -= r8;
    // 0xbb42d83  cmp rcx,0x20
    // 0xbb42d87  jae 0xBB431B5
    if (rcx >= 0x20) { goto loc_bb431b5; }
    // 0xbb42d8d  add rax,0x28
    rax += 0x28;
    // 0xbb42d91  mov rdx,rax
    rdx = rax;
    // 0xbb42d94  mov rcx,r8
    rcx = r8;

loc_bb42d97:
    // 0xbb42d97  call 0xE935700          -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb42d9c:
    // 0xbb42d9c  mov rax,[rbp+0x5C8]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x5C8));
    // 0xbb42da3  cmp rax,0x10
    // 0xbb42da7  jb short 0xBB42DE1
    if (rax < 0x10) { goto loc_bb42de1; }
    // 0xbb42da9  mov rcx,[rbp+0x5B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x5B0));
    // 0xbb42db0  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb42db4  cmp rdx,0x1000
    // 0xbb42dbb  jb short 0xBB42DDC
    if (rdx < 0x1000) { goto loc_bb42ddc; }
    // 0xbb42dbd  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbb42dc1  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb42dc5  sub rcx,r8
    rcx -= r8;
    // 0xbb42dc8  cmp rcx,0x20
    // 0xbb42dcc  jae 0xBB431B5
    if (rcx >= 0x20) { goto loc_bb431b5; }
    // 0xbb42dd2  add rax,0x28
    rax += 0x28;
    // 0xbb42dd6  mov rdx,rax
    rdx = rax;
    // 0xbb42dd9  mov rcx,r8
    rcx = r8;

loc_bb42ddc:
    // 0xbb42ddc  call 0xE935700          -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb42de1:
    // 0xbb42de1  mov rax,[rbp+0x5F8]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x5F8));
    // 0xbb42de8  cmp rax,0x10
    // 0xbb42dec  jb short 0xBB42E26
    if (rax < 0x10) { goto loc_bb42e26; }
    // 0xbb42dee  mov rcx,[rbp+0x5E0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x5E0));
    // 0xbb42df5  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb42df9  cmp rdx,0x1000
    // 0xbb42e00  jb short 0xBB42E21
    if (rdx < 0x1000) { goto loc_bb42e21; }
    // 0xbb42e02  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbb42e06  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb42e0a  sub rcx,r8
    rcx -= r8;
    // 0xbb42e0d  cmp rcx,0x20
    // 0xbb42e11  jae 0xBB431B5
    if (rcx >= 0x20) { goto loc_bb431b5; }
    // 0xbb42e17  add rax,0x28
    rax += 0x28;
    // 0xbb42e1b  mov rdx,rax
    rdx = rax;
    // 0xbb42e1e  mov rcx,r8
    rcx = r8;

loc_bb42e21:
    // 0xbb42e21  call 0xE935700          -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb42e26:
    // 0xbb42e26  mov rcx,[rbp+0x4C0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x4C0));
    // 0xbb42e2d  test rcx,rcx
    // 0xbb42e30  je short 0xBB42E57
    if (rcx == 0) { goto loc_bb42e57; }
    // 0xbb42e32  lea rax,[rbp+0x488]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x488));
    // 0xbb42e39  cmp rcx,rax
    // 0xbb42e3c  setne dl
    rdx = (rcx != rax) ? 1 : 0;
    // 0xbb42e3f  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb42e42  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    // 0xbb42e46  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[0x20/8]
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rcx));
        void* destroy_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr));
        reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rcx));
    }
    // 0xbb42e4c  mov qword ptr [rbp+0x4C0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x4C0)) = 0;

loc_bb42e57:
    // 0xbb42e57  lea rcx,[rbp+0x3D0]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x3D0));
    // 0xbb42e5e  cmp qword ptr [rbp+0x470],0
    // 0xbb42e66  je short 0xBB42E84
    if (*reinterpret_cast<std::uint64_t*>(FR(0x470)) == 0) { goto loc_bb42e84; }
    // 0xbb42e68  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb42e6b  lea rax,[rbp+0x3D8]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x3D8));
    // 0xbb42e72  movups [rax+0x98],xmm0
    *reinterpret_cast<__m128i*>(rax + 0x98) = xmm0_val;
    // 0xbb42e79  mov qword ptr [rax+0xA8],0
    *reinterpret_cast<std::uint64_t*>(rax + 0xA8) = 0;

loc_bb42e84:
    // 0xbb42e84  call 0x655CEA0          -> sub_655cea0 (boundary stl: string dtor)
    sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0xbb42e89  mov rax,[rbp+0x3C8]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3C8));
    // 0xbb42e90  cmp rax,0x10
    // 0xbb42e94  jb short 0xBB42ECE
    if (rax < 0x10) { goto loc_bb42ece; }
    // 0xbb42e96  mov rcx,[rbp+0x3B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x3B0));
    // 0xbb42e9d  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb42ea1  cmp rdx,0x1000
    // 0xbb42ea8  jb short 0xBB42EC9
    if (rdx < 0x1000) { goto loc_bb42ec9; }
    // 0xbb42eaa  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbb42eae  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb42eb2  sub rcx,r8
    rcx -= r8;
    // 0xbb42eb5  cmp rcx,0x20
    // 0xbb42eb9  jae 0xBB431B5
    if (rcx >= 0x20) { goto loc_bb431b5; }
    // 0xbb42ebf  add rax,0x28
    rax += 0x28;
    // 0xbb42ec3  mov rdx,rax
    rdx = rax;
    // 0xbb42ec6  mov rcx,r8
    rcx = r8;

loc_bb42ec9:
    // 0xbb42ec9  call 0xE935700          -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb42ece:
    // 0xbb42ece  mov rax,[rbp+0x6D8]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x6D8));
    // 0xbb42ed5  cmp rax,0x10
    // 0xbb42ed9  jb short 0xBB42F13
    if (rax < 0x10) { goto loc_bb42f13; }
    // 0xbb42edb  mov rcx,[rbp+0x6C0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x6C0));
    // 0xbb42ee2  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb42ee6  cmp rdx,0x1000
    // 0xbb42eed  jb short 0xBB42F0E
    if (rdx < 0x1000) { goto loc_bb42f0e; }
    // 0xbb42eef  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbb42ef3  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb42ef7  sub rcx,r8
    rcx -= r8;
    // 0xbb42efa  cmp rcx,0x20
    // 0xbb42efe  jae 0xBB431B5
    if (rcx >= 0x20) { goto loc_bb431b5; }
    // 0xbb42f04  add rax,0x28
    rax += 0x28;
    // 0xbb42f08  mov rdx,rax
    rdx = rax;
    // 0xbb42f0b  mov rcx,r8
    rcx = r8;

loc_bb42f0e:
    // 0xbb42f0e  call 0xE935700          -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb42f13:
    // 0xbb42f13  mov rax,[rbp-0x30]
    rax = *reinterpret_cast<std::uint64_t*>(FR(-0x30));
    // 0xbb42f17  cmp rax,0x10
    // 0xbb42f1b  jb short 0xBB42F52
    if (rax < 0x10) { goto loc_bb42f52; }
    // 0xbb42f1d  mov rcx,[rbp-0x48]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(-0x48));
    // 0xbb42f21  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb42f25  cmp rdx,0x1000
    // 0xbb42f2c  jb short 0xBB42F4D
    if (rdx < 0x1000) { goto loc_bb42f4d; }
    // 0xbb42f2e  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbb42f32  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb42f36  sub rcx,r8
    rcx -= r8;
    // 0xbb42f39  cmp rcx,0x20
    // 0xbb42f3d  jae 0xBB431B5
    if (rcx >= 0x20) { goto loc_bb431b5; }
    // 0xbb42f43  add rax,0x28
    rax += 0x28;
    // 0xbb42f47  mov rdx,rax
    rdx = rax;
    // 0xbb42f4a  mov rcx,r8
    rcx = r8;

loc_bb42f4d:
    // 0xbb42f4d  call 0xE935700          -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb42f52:
    // 0xbb42f52  mov rax,[rbp+0x728]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x728));
    // 0xbb42f59  cmp rax,0x10
    // 0xbb42f5d  jb short 0xBB42F97
    if (rax < 0x10) { goto loc_bb42f97; }
    // 0xbb42f5f  mov rcx,[rbp+0x710]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x710));
    // 0xbb42f66  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb42f6a  cmp rdx,0x1000
    // 0xbb42f71  jb short 0xBB42F92
    if (rdx < 0x1000) { goto loc_bb42f92; }
    // 0xbb42f73  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbb42f77  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb42f7b  sub rcx,r8
    rcx -= r8;
    // 0xbb42f7e  cmp rcx,0x20
    // 0xbb42f82  jae 0xBB431B5
    if (rcx >= 0x20) { goto loc_bb431b5; }
    // 0xbb42f88  add rax,0x28
    rax += 0x28;
    // 0xbb42f8c  mov rdx,rax
    rdx = rax;
    // 0xbb42f8f  mov rcx,r8
    rcx = r8;

loc_bb42f92:
    // 0xbb42f92  call 0xE935700          -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb42f97:
    // 0xbb42f97  cmp qword ptr [rbp+0x6A8],0
    // 0xbb42f9f  je short 0xBB42FB6
    if (*reinterpret_cast<std::uint64_t*>(FR(0x6A8)) == 0) { goto loc_bb42fb6; }
    // 0xbb42fa1  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb42fa4  lea rax,[rbp+0x6A8]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x6A8));
    // 0xbb42fab  movups [rax],xmm0
    *reinterpret_cast<__m128i*>(rax) = xmm0_val;
    // 0xbb42fae  mov qword ptr [rax+0x10],0
    *reinterpret_cast<std::uint64_t*>(rax + 0x10) = 0;

loc_bb42fb6:
    // 0xbb42fb6  lea rcx,[rbp+0x608]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x608));
    // 0xbb42fbd  call 0x655CEA0          -> sub_655cea0 (boundary stl: string dtor)
    sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0xbb42fc2  mov rax,[rbp+0x2D0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x2D0));
    // 0xbb42fc9  cmp rax,0x10
    // 0xbb42fcd  jb short 0xBB43007
    if (rax < 0x10) { goto loc_bb43007; }
    // 0xbb42fcf  mov rcx,[rbp+0x2B8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x2B8));
    // 0xbb42fd6  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb42fda  cmp rdx,0x1000
    // 0xbb42fe1  jb short 0xBB43002
    if (rdx < 0x1000) { goto loc_bb43002; }
    // 0xbb42fe3  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
    // 0xbb42fe7  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0xbb42feb  sub rcx,r8
    rcx -= r8;
    // 0xbb42fee  cmp rcx,0x20
    // 0xbb42ff2  jae 0xBB431B5
    if (rcx >= 0x20) { goto loc_bb431b5; }
    // 0xbb42ff8  add rax,0x28
    rax += 0x28;
    // 0xbb42ffc  mov rdx,rax
    rdx = rax;
    // 0xbb42fff  mov rcx,r8
    rcx = r8;

loc_bb43002:
    // 0xbb43002  call 0xE935700          -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb43007:
    // 0xbb43007  cmp qword ptr [rbp+0x588],0
    // 0xbb4300f  je short 0xBB43026
    if (*reinterpret_cast<std::uint64_t*>(FR(0x588)) == 0) { goto loc_bb43026; }
    // 0xbb43011  lea rax,[rbp+0x588]
    rax = reinterpret_cast<std::uintptr_t>(FR(0x588));
    // 0xbb43018  xorps xmm0,xmm0
    xmm0_val = _mm_setzero_si128();
    // 0xbb4301b  movups [rax],xmm0
    *reinterpret_cast<__m128i*>(rax) = xmm0_val;
    // 0xbb4301e  mov qword ptr [rax+0x10],0
    *reinterpret_cast<std::uint64_t*>(rax + 0x10) = 0;

loc_bb43026:
    // 0xbb43026  mov rdi,[rbp+0x518]
    rdi = *reinterpret_cast<std::uint64_t*>(FR(0x518));
    // 0xbb4302d  test rdi,rdi
    // 0xbb43030  je short 0xBB4305D
    if (rdi == 0) { goto loc_bb4305d; }
    // 0xbb43032  lock dec dword ptr [rdi+8]
    *reinterpret_cast<std::uint32_t*>(rdi + 8) -= 1;
    // 0xbb43036  jne short 0xBB4305D
    if (*reinterpret_cast<std::uint32_t*>(rdi + 8) != 0) { goto loc_bb4305d; }
    // 0xbb43038  mov rax,[rdi]
    rax = *reinterpret_cast<std::uint64_t*>(rdi);
    // 0xbb4303b  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb4303e  mov rcx,rdi
    rcx = rdi;
    // 0xbb43041  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[0] (destroy)
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rdi));
        void* destroy_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr));
        reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rcx));
    }
    // 0xbb43047  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<std::uint32_t*>(rdi + 0xC) -= 1;
    // 0xbb4304b  jne short 0xBB4305D
    if (*reinterpret_cast<std::uint32_t*>(rdi + 0xC) != 0) { goto loc_bb4305d; }
    // 0xbb4304d  mov rax,[rdi]
    rax = *reinterpret_cast<std::uint64_t*>(rdi);
    // 0xbb43050  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb43054  mov rcx,rdi
    rcx = rdi;
    // 0xbb43057  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[2] (free)
    {
        void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rdi));
        void* free_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
        reinterpret_cast<void(*)(void*)>(free_fn)(reinterpret_cast<void*>(rcx));
    }

loc_bb4305d:
    // 0xbb4305d  lea rcx,[rbp+0x2F8]
    rcx = reinterpret_cast<std::uintptr_t>(FR(0x2F8));
    // 0xbb43064  call 0x655CEA0          -> sub_655cea0 (boundary stl: string dtor)
    sub_655cea0(reinterpret_cast<void*>(rcx));

    // ============================================================
    // MAIN PATH: 0xbb43069..0xbb4311C
    // ============================================================
    // 0xbb43069  mov rcx,[rbp+0x820]
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x820));
    // 0xbb43070  mov rax,[rcx+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    // 0xbb43074  mov [r13+0x10],rax
    *reinterpret_cast<std::uintptr_t*>(r13 + 0x10) = rax;
    // 0xbb43078  movups xmm0,[rcx]
    xmm0_val = *reinterpret_cast<__m128i*>(rcx);
    // 0xbb4307b  movups [r13],xmm0
    *reinterpret_cast<__m128i*>(r13) = xmm0_val;

    // 0xbb43080  mov rsi,[rbp+0x6E8]
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0x6E8));
    // 0xbb43087  test rsi,rsi
    // 0xbb4308a  je short 0xBB430F8
    if (rsi == 0) { goto loc_bb430f8; }
    // 0xbb4308c  mov rbx,[rbp+0x6F0]
    rbx = *reinterpret_cast<std::uintptr_t*>(FR(0x6F0));
    // 0xbb43093  cmp rsi,rbx
    // 0xbb43096  je short 0xBB430F8
    if (rsi == rbx) { goto loc_bb430f8; }
    // 0xbb43098  xorps xmm6,xmm6
    xmm6_lo = 0; xmm6_hi = 0;
    // 0xbb4309b  jmp short 0xBB430AC
    goto loc_bb430ac;

loc_bb430a0:
    // 0xbb430a0  add rsi,0x90
    rsi += 0x90;
    // 0xbb430a7  cmp rsi,rbx
    // 0xbb430aa  je short 0xBB430F8
    if (rsi == rbx) { goto loc_bb430f8; }

loc_bb430ac:
    // 0xbb430ac  cmp qword ptr [rsi+0x78],0
    // 0xbb430b1  je short 0xBB430C2
    if (*reinterpret_cast<std::uintptr_t*>(rsi + 0x78) != 0) {
        // 0xbb430b3  lea rax,[rsi+0x78]
        rax = rsi + 0x78;
        // 0xbb430b7  movups [rax],xmm6
        *reinterpret_cast<__m128i*>(rax) = _mm_setzero_si128();
        // 0xbb430ba  mov qword ptr [rax+0x10],0
        *reinterpret_cast<std::uintptr_t*>(rax + 0x10) = 0;
    }
loc_bb430c2:
    // 0xbb430c2  mov rdi,[rsi+8]
    rdi = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    // 0xbb430c6  test rdi,rdi
    // 0xbb430c9  je short 0xBB430A0
    if (rdi != 0) {
        // 0xbb430cb  lock dec dword ptr [rdi+8]
        if (*reinterpret_cast<std::uint32_t*>(rdi + 8) == 0) {
            // 0xbb430d1  mov rax,[rdi]
            rax = *reinterpret_cast<std::uintptr_t*>(rdi);
            // 0xbb430d4  mov rax,[rax]
            rax = *reinterpret_cast<std::uintptr_t*>(rax);
            // 0xbb430d7  mov rcx,rdi
            rcx = rdi;
            // 0xbb430da  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[0] (destroy)
            {
                void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rdi));
                void* destroy_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(vtable_ptr));
                reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rcx));
            }
        }
        // 0xbb430e0  lock dec dword ptr [rdi+0xC]
        if (*reinterpret_cast<std::uint32_t*>(rdi + 0xC) == 0) {
            // 0xbb430e6  mov rax,[rdi]
            rax = *reinterpret_cast<std::uintptr_t*>(rdi);
            // 0xbb430e9  mov rax,[rax+8]
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
            // 0xbb430ed  mov rcx,rdi
            rcx = rdi;
            // 0xbb430f0  call qword ptr [0xF99FFA0]   -> CFG guard for vtable[2] (free)
            {
                void* vtable_ptr = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(rdi));
                void* free_fn = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(vtable_ptr) + 8));
                reinterpret_cast<void(*)(void*)>(free_fn)(reinterpret_cast<void*>(rcx));
            }
        }
    }
    // 0xbb430f6  jmp short 0xBB430A0
    goto loc_bb430a0;

loc_bb430f8:
    // 0xbb430f8  mov rax,r13
    rax = r13;

    // ============================================================
    // EPILOGUE: 0xbb430f8..0xbb4311C
    // ============================================================
    // 0xbb430fb  movaps xmm6,[rbp+0x790]
    xmm6_lo = *reinterpret_cast<std::uint64_t*>(FR(0x790));
    xmm6_hi = *reinterpret_cast<std::uint64_t*>(FR(0x798));
    // 0xbb43102  movaps xmm7,[rbp+0x7A0]
    xmm7_lo = *reinterpret_cast<std::uint64_t*>(FR(0x7A0));
    xmm7_hi = *reinterpret_cast<std::uint64_t*>(FR(0x7A8));
    // 0xbb43109  add rsp,0x838
    // 0xbb43110  pop rbx
    // 0xbb43111  pop rdi
    // 0xbb43112  pop rsi
    // 0xbb43113  pop r12
    // 0xbb43115  pop r13
    // 0xbb43117  pop r14
    // 0xbb43119  pop r15
    // 0xbb4311b  pop rbp
    // 0xbb4311c  ret
    return reinterpret_cast<void*>(rax);

    // ============================================================
    // COLD STUBS: 0xbb4311D..0xBB4324A
    // These are error/exception paths that jump back to chunk 1
    // In lifted code, we model them as early returns with error codes
    // ============================================================

loc_bb4311d:  // ColdStub_1: 0xbb4311d - call 0x78ED0; mov ecx,0x30; call 0x9BC830; jmp 0xBB41BD0
    // 0xbb4311d  call 0x78ED0          -> sub_78ed0 (boundary crt)
    sub_78ed0();
    // 0xbb43122  nop

loc_bb43123:
    // 0xbb43123  mov ecx,0x30
    // 0xbb43128  call 0x9BC830          -> sub_9bc830 (boundary alloc)
    sub_9bc830(0x30);
    // 0xbb4312d  nop
    // 0xbb4312e  jmp 0xBB41BD0
    // Fall through to normal return (simulated by returning a1)
    return reinterpret_cast<void*>(r13);

loc_bb43133:  // ColdStub_2: 0xbb43133 - mov [rbp+0x738],r14; mov ecx,0x20; mov rsi,rax; call 0x9BC830; mov rax,rsi; jmp 0xBB42180
    // 0xbb43133  mov [rbp+0x738],r14
    *reinterpret_cast<std::uint64_t*>(FR(0x738)) = r14;
    // 0xbb4313a  mov ecx,0x20
    // 0xbb4313f  mov rsi,rax
    // 0xbb43142  call 0x9BC830          -> sub_9bc830 (boundary alloc)
    sub_9bc830(0x20);
    // 0xbb43147  mov rax,rsi
    // 0xbb4314a  jmp 0xBB42180
    return reinterpret_cast<void*>(r13);

loc_bb4314f:  // ColdStub_3: 0xbb4314f - mov qword ptr [rbp+0x758],0; mov ecx,0x130; call 0x9BC830; jmp 0xBB423AE
    // 0xbb4314f  mov qword ptr [rbp+0x758],0
    *reinterpret_cast<std::uint64_t*>(FR(0x758)) = 0;
    // 0xbb4315a  mov ecx,0x130
    // 0xbb4315f  call 0x9BC830          -> sub_9bc830 (boundary alloc)
    sub_9bc830(0x130);
    // 0xbb43164  nop
    // 0xbb43165  jmp 0xBB423AE
    return reinterpret_cast<void*>(r13);

loc_bb4316a:  // ColdStub_4: 0xbb4316a - mov ecx,0x160; call 0x9BC830; jmp 0xBB427B1
    // 0xbb4316a  mov ecx,0x160
    // 0xbb4316f  call 0x9BC830          -> sub_9bc830 (boundary alloc)
    sub_9bc830(0x160);
    // 0xbb43174  nop
    // 0xbb43175  jmp 0xBB427B1
    return reinterpret_cast<void*>(r13);

loc_bb4317a:  // ColdStub_5: 0xbb4317a - mov rcx,r12; call 0x9BC830; jmp 0xBB42A01
    // 0xbb4317a  mov rcx,r12
    // 0xbb4317d  call 0x9BC830          -> sub_9bc830 (boundary alloc)
    sub_9bc830(r12);
    // 0xbb43182  nop
    // 0xbb43183  jmp 0xBB42A01
    return reinterpret_cast<void*>(r13);

loc_bb43188:  // ColdStub_6: 0xbb43188 - mov rcx,r12; call 0x9BC830; xor r15d,r15d; jmp 0xBB42A2C
    // 0xbb43188  mov rcx,r12
    // 0xbb4318b  call 0x9BC830          -> sub_9bc830 (boundary alloc)
    sub_9bc830(r12);
    // 0xbb43190  nop
    // 0xbb43191  xor r15d,r15d
    r15 = 0;
    // 0xbb43194  jmp 0xBB42A2C
    return reinterpret_cast<void*>(r13);

loc_bb43199:  // ColdStub_7: 0xbb43199 - mov rcx,r12; call 0x9BC830; jmp 0xBB42B4F
    // 0xbb43199  mov rcx,r12
    // 0xbb4319c  call 0x9BC830          -> sub_9bc830 (boundary alloc)
    sub_9bc830(r12);
    // 0xbb431a1  nop
    // 0xbb431a2  jmp 0xBB42B4F
    return reinterpret_cast<void*>(r13);

loc_bb431a7:  // ColdStub_8: 0xbb431a7 - mov rcx,r12; call 0x9BC830; jmp 0xBB42B3B
    // 0xbb431a7  mov rcx,r12
    // 0xbb431aa  call 0x9BC830          -> sub_9bc830 (boundary alloc)
    sub_9bc830(r12);
    // 0xbb431af  nop
    // 0xbb431b0  jmp 0xBB42B3B
    return reinterpret_cast<void*>(r13);

loc_bb431b5:  // ColdStub_9: 0xbb431b5 - fail handler path
    // 0xbb431b5  mov qword ptr [rsp+0x20],0
    // 0xbb431be  xor ecx,ecx
    // 0xbb431c0  xor edx,edx
    // 0xbb431c2  xor r8d,r8d
    // 0xbb431c5  xor r9d,r9d
    // 0xbb431c8  call qword ptr [0xF9A8C78]   -> UNRESOLVED slot
    {
        // UNRESOLVED: call through data slot [0xF9A8C78]
        // Read the function pointer and call with 5 zero args
        using FailHandlerFn = void(*)(void*, void*, void*, void*, void*);
        FailHandlerFn fn = reinterpret_cast<FailHandlerFn>(native::gameData<std::uintptr_t>(0xF9A8C78));
        fn(nullptr, nullptr, nullptr, nullptr, nullptr);
        __assume(false);  // noreturn
    }
    // If it returns (shouldn't), two paths follow:
    // Path A (0xbb431ce): lea rcx,[0x12ADF408]; call 0xE938CB0; cmp [0x12ADF408],-1; jne 0xBB41C46
    // 0xbb431ce  lea rcx,[0x12ADF408]
    // 0xbb431d5  call 0xE938CB0          -> sub_e938cb0 (boundary os)
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12ADF408));
    // 0xbb431da  cmp dword ptr [0x12ADF408],0xFFFFFFFF
    // 0xbb431e1  jne 0xBB41C46
    if (native::gameData<std::uint32_t>(0x12ADF408) != 0xFFFFFFFFu) { goto loc_bb41c46; }
    // Path B (0xbb431e7): lea rcx,[0x12ADF3E8]; lea rdx,[0xF539A0B]; call 0x79580; lea rcx,[0xBC01B50]; call 0xE935740; lea rcx,[0x12ADF408]; call 0xE938D70; jmp 0xBB41C46
    // 0xbb431e7  lea rcx,[0x12ADF3E8]
    // 0xbb431ee  lea rdx,[0xF539A0B]
    // 0xbb431f5  call 0x79580          -> sub_79580 (boundary stl)
    sub_79580(reinterpret_cast<void*>(native::imageBase() + 0x12ADF3E8), reinterpret_cast<void*>(native::imageBase() + 0xF539A0B));
    // 0xbb431fa  nop
    // 0xbb431fb  lea rcx,[0xBC01B50]
    // 0xbb43202  call 0xE935740          -> sub_e935740 (boundary os)
    sub_e935740(reinterpret_cast<void*>(0xBC01B50));
    // 0xbb43207  lea rcx,[0x12ADF408]
    // 0xbb4320e  call 0xE938D70          -> sub_e938d70 (boundary os)
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12ADF408));
    // 0xbb43213  jmp 0xBB41C46
    goto loc_bb41c46;

loc_bb431ce:  // Part of ColdStub_9 Path A
    goto loc_bb41c46;

loc_bb43218:  // From 0xbb43218 (js from 0xbb4298f)
    // 0xbb43218  mov [rbp+0x768],r12
    *reinterpret_cast<std::uint64_t*>(FR(0x768)) = r12;
    // 0xbb4321f  mov [rbp+0x780],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x780)) = r15;
    // 0xbb43226  call 0x75720          -> sub_75720 (boundary stl)
    sub_75720(reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr));
    // 0xbb4322b  nop
    // 0xbb4322c  call 0x75B60          -> sub_75b60 (boundary stl)
    sub_75b60(reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr));
    // 0xbb43231  nop
    // 0xbb43232  call 0x75B60          -> sub_75b60 (boundary stl)
    sub_75b60(reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr));
    // 0xbb43237  nop
    // 0xbb43238  call 0x75B60          -> sub_75b60 (boundary stl)
    sub_75b60(reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr));
    // 0xbb4323d  nop
    // 0xbb4323e  call 0x75740          -> sub_75740 (boundary stl)
    sub_75740(reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr));
    // 0xbb43243  nop
    // 0xbb43244  call 0x75740          -> sub_75740 (boundary stl)
    sub_75740(reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr), reinterpret_cast<void*>(nullptr));
    // 0xbb43249  nop
    // 0xbb4324a  int3
    __debugbreak();
    #undef FR
    return nullptr;

    // Cold exit targets (from jae in main body)
loc_bb4322c:
    #undef FR
    return reinterpret_cast<void*>(r13);

loc_bb43232:
    #undef FR
    return reinterpret_cast<void*>(r13);

loc_bb43238:
    #undef FR
    return reinterpret_cast<void*>(r13);

loc_bb4323e:
    #undef FR
    return reinterpret_cast<void*>(r13);

loc_bb43244:
    #undef FR
    return reinterpret_cast<void*>(r13);

} // sub_bb418d0

} // namespace native
