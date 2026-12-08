// LIFT 0xbb6b350 size 0x512a 1.26.62.01 sub_bb6b350 chunk c02 (0xbb6e31c..0xbb6fb16)
// CHUNK 0xbb6e31c..0xbb6fb16
// Unit U-EX7.bb6b350.c02: deferred_lighting_phases chunk 3/4
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb6b350_chunk_c02.h"

namespace native::helpers {

static inline void sub_bb6b350_chunk_c02_step(Sub_bb6b350_ChunkC02State* state);

LIFT_FN(chunk_bb6b350_c02, "sub_bb6b350 chunk c02 (0xbb6e31c..0xbb6fb16)", 0xbb6b350, sub_bb6b350_chunk_c02_step, nullptr);

// Boundary wrappers (callees outside the lift set)
static native::Boundary<void, void*, std::uintptr_t> sub_e935700_b{"sub_e935700"};
static native::Boundary<void, void*> sub_eec6de0_b{"sub_eec6de0"};
static native::Boundary<void, const char*> sub_9d6d0_b{"sub_9d6d0"};
static native::Boundary<void*, void*> sub_76a8a0_b{"sub_76a8a0"};
static native::Boundary<void*, void*> sub_9bc830_b{"sub_9bc830"};
static native::Boundary<void, void*> sub_78ed0_b{"sub_78ed0"};
static native::Boundary<void, void*> sub_e938cb0_b{"sub_e938cb0"};
static native::Boundary<void, void*> sub_e938d70_b{"sub_e938d70"};
static native::Boundary<void*, void*> sub_79580_b{"sub_79580"};

// Verbatim instruction quotes for liftcheck --range bb6b350 0xbb6e31c 0xbb6fb16
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xbb6e409  call 0x5679DB0
0xbb6e491  call 0x5679DB0
0xbb6e53e  call 0x56B8630
0xbb6e618  call 0xE869FF0
0xbb6e8a1  call qword ptr [0xF99FFA0]
0xbb6e921  call 0x9D6D0
0xbb6e973  call 0x568AD40
0xbb6e9ba  call 0xBC2BE20
0xbb6e9de  call qword ptr [0xF99FFA0]
0xbb6eaf1  call 0x76A8A0
0xbb6ee17  call 0xBC2BE20
0xbb6ee61  call qword ptr [0xF99FFA0]
0xbb6ee87  call qword ptr [0xF99FFA0]
0xbb6f0e2  call qword ptr [0xF99FFA0]
0xbb6f14e  call 0xBC2C040
0xbb6f1b2  call 0x568C420
0xbb6f1c6  call 0x568C420
0xbb6f1da  call 0x568C420
0xbb6f1ee  call 0x5693A80
0xbb6f202  call 0x5693A80
0xbb6f216  call 0x5693A80
0xbb6f22a  call 0x5693A80
0xbb6f247  call 0x56939C0
0xbb6f264  call 0x56939C0
0xbb6f281  call 0x5693A80
0xbb6f29e  call 0x5693A80
0xbb6f2bb  call 0x5693A80
0xbb6f2d8  call 0x5693A80
0xbb6f2f5  call 0x5693A80
0xbb6f33b  call 0x7A7870
0xbb6f364  call qword ptr [0xF99FFA0]
0xbb6f37e  call qword ptr [0xF99FFA0]
0xbb6f3a3  call 0x9D6D0
0xbb6f3c2  call 0xEEC6DE0
0xbb6f42d  call 0xE935700
0xbb6f49b  call 0xE935700
0xbb6f542  call 0xE935700
0xbb6f590  call 0xE935700
0xbb6f5d5  call 0xE935700
0xbb6f61a  call 0xE935700
0xbb6f643  call qword ptr [0xF99FFA0]
0xbb6f659  call qword ptr [0xF99FFA0]
0xbb6f6a7  call qword ptr [0xF99FFA0]
0xbb6f6bd  call qword ptr [0xF99FFA0]
0xbb6f6e6  call 0x78ED0
0xbb6f6eb  call 0x9BC830
0xbb6f75b  call 0x9BC830
0xbb6f76b  call 0x9BC830
0xbb6f77b  call 0x9BC830
0xbb6f799  call qword ptr [0xF9A8C78]
0xbb6f7a6  call 0xE938CB0
0xbb6f7f0  call 0x5668AC0
0xbb6f7fd  call 0xE938D70
0xbb6f815  call 0xE938CB0
0xbb6f86c  call 0xE938D70
0xbb6f884  call 0xE938CB0
0xbb6f8a9  call 0x79580
0xbb6f918  call 0x79580
0xbb6f967  call 0xE938CB0
0xbb6f98a  call 0x79580
0xbb6f9d9  call 0xE938CB0
0xbb6f9fc  call 0x79580
0xbb6fa4b  call 0xE938CB0
0xbb6fa6e  call 0x79580
0xbb6fabd  call 0xE938CB0
0xbb6fae0  call 0x79580
#endif

// First instruction of the range: 0xbb6e31c  movaps xmm6,[rbp+0x10C0]
// Last instruction of the range:  0xbb6fb10  jae short 0xBB7011D
sub_bb6b350_chunk_c02_step(Sub_bb6b350_ChunkC02State* state) {
    Sub_bb6b350_ChunkC02State& s = *state;
    // Scratch registers (all declared before any label to avoid C2362)
    std::uintptr_t rax = s.rax;
    std::uintptr_t rbx = s.rbx;
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t rdx = s.rdx;
    std::uintptr_t rsi = s.rsi;
    std::uintptr_t rdi = s.rdi;
    std::uintptr_t rbp = s.rbp;
    std::uintptr_t r8  = s.r8;
    std::uintptr_t r9  = s.r9;
    std::uintptr_t r10 = s.r10;
    std::uintptr_t r11 = s.r11;
    std::uintptr_t r12 = s.r12;
    std::uintptr_t r13 = s.r13;
    std::uintptr_t r14 = s.r14;
    std::uintptr_t r15 = s.r15;
    __m128 xmm6  = s.xmm6;
    __m128 xmm7  = s.xmm7;
    __m128 xmm8  = s.xmm8;
    __m128 xmm9  = s.xmm9;
    __m128 xmm10 = s.xmm10;
    __m128 xmm11 = s.xmm11;
    __m128 xmm12 = s.xmm12;
    __m128 xmm13 = s.xmm13;
    __m128 xmm14 = s.xmm14;
    __m128 xmm15 = s.xmm15;
    // 32-bit register parts
    uint32_t eax32 = 0;
    uint32_t ecx32 = 0;
    uint32_t edx32 = 0;

    // 0xbb6e31c..0xbb6e37d: epilogue - restore XMM6-XMM15 from frame, return
    // 0xbb6e31c  movaps xmm6,[rbp+0x10C0]
    xmm6 = *reinterpret_cast<__m128*>(FR(0x10C0));
    // 0xbb6e323  movaps xmm7,[rbp+0x10D0]
    xmm7 = *reinterpret_cast<__m128*>(FR(0x10D0));
    // 0xbb6e32a  movaps xmm8,[rbp+0x10E0]
    xmm8 = *reinterpret_cast<__m128*>(FR(0x10E0));
    // 0xbb6e332  movaps xmm9,[rbp+0x10F0]
    xmm9 = *reinterpret_cast<__m128*>(FR(0x10F0));
    // 0xbb6e33a  movaps xmm10,[rbp+0x1100]
    xmm10 = *reinterpret_cast<__m128*>(FR(0x1100));
    // 0xbb6e342  movaps xmm11,[rbp+0x1110]
    xmm11 = *reinterpret_cast<__m128*>(FR(0x1110));
    // 0xbb6e34a  movaps xmm12,[rbp+0x1120]
    xmm12 = *reinterpret_cast<__m128*>(FR(0x1120));
    // 0xbb6e352  movaps xmm13,[rbp+0x1130]
    xmm13 = *reinterpret_cast<__m128*>(FR(0x1130));
    // 0xbb6e35a  movaps xmm14,[rbp+0x1140]
    xmm14 = *reinterpret_cast<__m128*>(FR(0x1140));
    // 0xbb6e362  movaps xmm15,[rbp+0x1150]
    xmm15 = *reinterpret_cast<__m128*>(FR(0x1150));
    // 0xbb6e36a..0xbb6e37d: add rsp,0x11E8; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; ret
    return;

    // 0xbb6e37e..0xbb6e3b0: init deferred lighting phase block
    // 0xbb6e37e  movups [rbp+0x3F0],xmm7
L_bb6e37e:
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm7;
    // 0xbb6e385  mov qword ptr [rbp-0x50],1
    // 0xbb6e38d  mov [rbp-0x48],r12
    *reinterpret_cast<std::uintptr_t*>(FR(-0x50)) = 1;
    *reinterpret_cast<std::uintptr_t*>(FR(-0x48)) = r12;
    // 0xbb6e391  mov rax,[rbp+0x358]
    // 0xbb6e398  movzx edx,word ptr [rbp+0x362]
    // 0xbb6e39f  mov ecx,edx
    // 0xbb6e3a1  shl ecx,4
    // 0xbb6e3a4  mov r8,rax
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x358));
    edx32 = *reinterpret_cast<std::uint16_t*>(FR(0x362));
    ecx32 = edx32;
    ecx32 = ecx32 << 4;
    r8 = rax;
    // 0xbb6e3a7  test edx,edx
    // 0xbb6e3a9  mov rsi,[rbp+0x11D8]
    // 0xbb6e3b0  je short 0xBB6E3DC
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0x11D8));
    if (edx32 == 0) {
        goto L_bb6e3dc;
    }

    // 0xbb6e3b2..0xbb6e3d3: search loop
    // 0xbb6e3b2  mov r9,[0x12ADEB40]
    // 0xbb6e3b9  xor r8d,r8d
    r9 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB40));
    r8 = static_cast<std::uintptr_t>(static_cast<uint32_t>(0));
    // loc_bb6e3c0:
L_bb6e3c0:
    // 0xbb6e3c0  mov r10,[rax+r8]
    // 0xbb6e3c4  cmp [r10+0x28],r9
    // 0xbb6e3c8  je short 0xBB6E3D9
    r10 = *reinterpret_cast<std::uintptr_t*>(rax + r8);
    if (*reinterpret_cast<std::uintptr_t*>(r10 + 0x28) == r9) {
        goto L_bb6e3d9;
    }
    // 0xbb6e3ca  add r8,0x10
    // 0xbb6e3ce  cmp rcx,r8
    // 0xbb6e3d1  jne short 0xBB6E3C0
    r8 = r8 + 0x10;
    if (rcx != r8) {
        goto L_bb6e3c0;
    }
    // 0xbb6e3d3  mov dx,1
    // 0xbb6e3d7  jmp short 0xBB6E422
    edx32 = 1;
    goto L_bb6e422;

    // loc_bb6e3d9:
L_bb6e3d9:
    // 0xbb6e3d9  add r8,rax
    r8 = r8 + rax;
    // loc_bb6e3dc:
L_bb6e3dc:
    // 0xbb6e3dc  lea r9,[rax+rcx]
    // 0xbb6e3e0  cmp r8,r9
    // 0xbb6e3e3  jae short 0xBB6E422
    r9 = rax + rcx;
    if (r8 >= r9) {
        goto L_bb6e422;
    }
    // 0xbb6e3e5  sub r8d,eax
    // 0xbb6e3e8  shr r8d,4
    // 0xbb6e3ec  mov [rbp+0xBC8],r8w
    // 0xbb6e3f4  mov byte ptr [rbp+0xBCA],1
    r8 = static_cast<std::uintptr_t>((static_cast<uint32_t>(r8) - static_cast<uint32_t>(rax)) >> 4);
    *reinterpret_cast<std::uint16_t*>(FR(0xBC8)) = static_cast<std::uint16_t>(r8);
    *reinterpret_cast<std::uint8_t*>(FR(0xBCA)) = 1;
    // 0xbb6e3fb  lea rdx,[rbp+0xBC8]
    // 0xbb6e402  lea r8,[rbp-0x50]
    // 0xbb6e406  mov rcx,r14
    // 0xbb6e409  call 0x5679db0
    rdx = FR(0xBC8);
    r8 = FR(-0x50);
    rcx = r14;
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb6e40e  nop
    // 0xbb6e40f  mov rax,[rbp+0x358]
    // 0xbb6e416  movzx edx,word ptr [rbp+0x362]
    // 0xbb6e41d  mov ecx,edx
    // 0xbb6e41f  shl ecx,4
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x358));
    edx32 = *reinterpret_cast<std::uint16_t*>(FR(0x362));
    ecx32 = edx32;
    ecx32 = ecx32 << 4;

    // loc_bb6e422:
L_bb6e422:
    // 0xbb6e422  movups [rbp+0x3F0],xmm6
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm6;
    // 0xbb6e429  mov qword ptr [rbp-0x50],1
    // 0xbb6e431  mov [rbp-0x48],r12
    // 0xbb6e435  mov r8,rax
    *reinterpret_cast<std::uintptr_t*>(FR(-0x50)) = 1;
    *reinterpret_cast<std::uintptr_t*>(FR(-0x48)) = r12;
    r8 = rax;
    // 0xbb6e438  test dx,dx
    // 0xbb6e43b  je short 0xBB6E465
    if (static_cast<uint16_t>(edx32) == 0) {
        goto L_bb6e465;
    }
    // 0xbb6e43d  mov rdx,[0x12ADEB50]
    // 0xbb6e444  mov r9,rcx
    // 0xbb6e447  mov r8,rax
    rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB50));
    r9 = rcx;
    r8 = rax;
    // loc_bb6e450:
L_bb6e450:
    // 0xbb6e450  mov r10,[r8]
    // 0xbb6e453  cmp [r10+0x28],rdx
    // 0xbb6e457  je short 0xBB6E465
    r10 = *reinterpret_cast<std::uintptr_t*>(r8);
    if (*reinterpret_cast<std::uintptr_t*>(r10 + 0x28) == rdx) {
        goto L_bb6e465;
    }
    // 0xbb6e459  add r8,0x10
    // 0xbb6e45d  add r9,0xFFFFFFFFFFFFFFF0
    // 0xbb6e461  jne short 0xBB6E450
    r8 = r8 + 0x10;
    r9 = r9 + 0xFFFFFFFFFFFFFFF0ULL;
    if (r9 != 0) {  // add r9, -0x10 never wraps to 0 unless r9 was 0x10; model as jne
        goto L_bb6e450;
    }
    // 0xbb6e463  jmp short 0xBB6E497
    goto L_bb6e497;
    // loc_bb6e465:
L_bb6e465:
    // 0xbb6e465  add rcx,rax
    // 0xbb6e468  cmp r8,rcx
    // 0xbb6e46b  jae short 0xBB6E497
    rcx = rcx + rax;
    if (r8 >= rcx) {
        goto L_bb6e497;
    }
    // 0xbb6e46d  sub r8d,eax
    // 0xbb6e470  shr r8d,4
    // 0xbb6e474  mov [rbp+0xBC8],r8w
    // 0xbb6e47c  mov byte ptr [rbp+0xBCA],1
    r8 = static_cast<std::uintptr_t>((static_cast<uint32_t>(r8) - static_cast<uint32_t>(rax)) >> 4);
    *reinterpret_cast<std::uint16_t*>(FR(0xBC8)) = static_cast<std::uint16_t>(r8);
    *reinterpret_cast<std::uint8_t*>(FR(0xBCA)) = 1;
    // 0xbb6e483  lea rdx,[rbp+0xBC8]
    // 0xbb6e48a  lea r8,[rbp-0x50]
    // 0xbb6e48e  mov rcx,r14
    // 0xbb6e491  call 0x5679db0
    rdx = FR(0xBC8);
    r8 = FR(-0x50);
    rcx = r14;
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb6e496  nop

    // loc_bb6e497:
L_bb6e497:
    // 0xbb6e497  mov rax,[rsi]
    // 0xbb6e49a  mov [rbp+0xBC8],rax
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    *reinterpret_cast<std::uintptr_t*>(FR(0xBC8)) = rax;
    // 0xbb6e4a1  xorps xmm0,xmm0
    // 0xbb6e4a4  movups [rbp+0xBD0],xmm0
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(FR(0xBD0)) = xmm0;
    // 0xbb6e4ab  mov rax,[rsi+0x10]
    // 0xbb6e4af  test rax,rax
    // 0xbb6e4b2  je short 0xBB6E4BE
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    if (rax == 0) {
        goto L_bb6e4be;
    }
    // 0xbb6e4b4  lock inc dword ptr [rax+8]
    // 0xbb6e4b8  mov rax,[rsi+0x10]
    {
        auto& rc_ref = *reinterpret_cast<std::uint32_t*>(rax + 8);
        ++rc_ref;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    // 0xbb6e4bc  jmp short 0xBB6E4C0
    goto L_bb6e4c0;
    // loc_bb6e4be:
L_bb6e4be:
    // 0xbb6e4be  xor eax,eax
    rax = 0;
    // loc_bb6e4c0:
L_bb6e4c0:
    // 0xbb6e4c0  mov rcx,[rsi+8]
    // 0xbb6e4c4  mov [rbp+0xBD0],rcx
    // 0xbb6e4cb  mov [rbp+0xBD8],rax
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    *reinterpret_cast<std::uintptr_t*>(FR(0xBD0)) = rcx;
    *reinterpret_cast<std::uintptr_t*>(FR(0xBD8)) = rax;
    // 0xbb6e4d2  movups [rbp+0xBE0],xmm0
    // 0xbb6e4d9  mov qword ptr [rbp+0xBF0],0
    // 0xbb6e4e4  mov byte ptr [rbp+0xBF8],1
    *reinterpret_cast<__m128*>(FR(0xBE0)) = xmm0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xBF0)) = 0;
    *reinterpret_cast<std::uint8_t*>(FR(0xBF8)) = 1;
    // 0xbb6e4eb  lea rcx,[rbp+0xC00]
    // 0xbb6e4f2  mov rsi,[rbp+0x11F8]
    // 0xbb6e4f9  mov rax,[rsi+8]
    // 0xbb6e4fd  mov [rbp+0xC00],rax
    rcx = FR(0xC00);
    rsi = *reinterpret_cast<std::uintptr_t*>(FR(0x11F8));
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    *reinterpret_cast<std::uintptr_t*>(FR(0xC00)) = rax;
    // 0xbb6e504  movups [rbp+0xC08],xmm0
    // 0xbb6e50b  mov qword ptr [rbp+0xC18],0
    *reinterpret_cast<__m128*>(FR(0xC08)) = xmm0;
    *reinterpret_cast<std::uintptr_t*>(FR(0xC18)) = 0;
    // 0xbb6e516  mov rdx,[rsi+0x18]
    // 0xbb6e51a  sub rdx,[rsi+0x10]
    // 0xbb6e51e  sar rdx,3
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x18);
    rdx = rdx - *reinterpret_cast<std::uintptr_t*>(rsi + 0x10);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    // 0xbb6e522  mov rax,0xCCCCCCCCCCCCCCCD
    // 0xbb6e52c  imul rdx,rax
    rax = 0xCCCCCCCCCCCCCCCDULL;
    rdx = rdx * rax;
    // 0xbb6e530  mov r8,[rbp+0xE68]
    // 0xbb6e537  mov r9,[rbp+0xE70]
    // 0xbb6e53e  call 0x56B8630
    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0xE68));
    r9 = *reinterpret_cast<std::uintptr_t*>(FR(0xE70));
    sub_56b8630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb6e543  nop

    // 0xbb6e544  mov rax,[rsi+0x28]
    // 0xbb6e548  mov [rbp+0xC20],rax
    rax = *reinterpret_cast<std::uintptr_t*>(rsi + 0x28);
    *reinterpret_cast<std::uintptr_t*>(FR(0xC20)) = rax;
    // 0xbb6e54f  mov byte ptr [rbp+0xC38],0xFF
    *reinterpret_cast<std::uint8_t*>(FR(0xC38)) = 0xFF;
    // 0xbb6e556  movzx eax,byte ptr [rsi+0x40]
    // 0xbb6e55a  cmp rax,3
    // 0xbb6e55e  ja 0xBB6E5E4
    eax32 = *reinterpret_cast<std::uint8_t*>(rsi + 0x40);
    if (eax32 > 3) {
        goto L_bb6e5e4;
    }
    // 0xbb6e564  lea rcx,[0xF440B10]
    // 0xbb6e56b  movsxd rdx,[rcx+rax*4]
    // 0xbb6e56f  add rdx,rcx
    // 0xbb6e572  jmp rdx  -- jump table: case 0->L_bb6e574, 1->L_bb6e587, 2->L_bb6e59d, 3->L_bb6e5e4
    rcx = reinterpret_cast<std::uintptr_t>(imageBase() + 0xF440B10);
    {
        std::int32_t off = *reinterpret_cast<std::int32_t*>(rcx + eax32 * 4);
        rdx = rcx + static_cast<std::uintptr_t>(off);
    }
    switch (eax32) {
        case 0: goto L_bb6e574;
        case 1: goto L_bb6e587;
        case 2: goto L_bb6e59d;
        default: goto L_bb6e5e4;
    }

    // 0xbb6e574..0xbb6e585: case 0
L_bb6e574:
    // 0xbb6e574  mov rcx,[rbp+0x1068]
    // 0xbb6e57b  mov rcx,[rcx]
    // 0xbb6e57e  mov [rbp+0xC28],rcx
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1068));
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    *reinterpret_cast<std::uintptr_t*>(FR(0xC28)) = rcx;
    // 0xbb6e585  jmp short 0xBB6E5DE
    goto L_bb6e5de;

    // 0xbb6e587..0xbb6e59b: case 1
L_bb6e587:
    // 0xbb6e587  mov rcx,[rbp+0x1068]
    // 0xbb6e58e  movups xmm0,[rcx]
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1068));
    xmm0 = *reinterpret_cast<__m128*>(rcx);
    // 0xbb6e591  lea rcx,[rbp+0xC28]
    // 0xbb6e598  movups [rcx],xmm0
    rcx = FR(0xC28);
    *reinterpret_cast<__m128*>(rcx) = xmm0;
    // 0xbb6e59b  jmp short 0xBB6E5DE
    goto L_bb6e5de;

    // 0xbb6e59d..0xbb6e5de: case 2
L_bb6e59d:
    // 0xbb6e59d  xorps xmm0,xmm0
    // 0xbb6e5a0  lea rcx,[rbp+0xC28]
    // 0xbb6e5a7  movups [rcx],xmm0
    xmm0 = _mm_setzero_ps();
    rcx = FR(0xC28);
    *reinterpret_cast<__m128*>(rcx) = xmm0;
    // 0xbb6e5aa  mov rdx,[rbp+0x11F8]
    // 0xbb6e5b1  mov rcx,[rdx+0x38]
    // 0xbb6e5b5  test rcx,rcx
    // 0xbb6e5b8  je short 0xBB6E5C4
    rdx = *reinterpret_cast<std::uintptr_t*>(FR(0x11F8));
    rcx = *reinterpret_cast<std::uintptr_t*>(rdx + 0x38);
    if (rcx == 0) {
        goto L_bb6e5c4;
    }
    // 0xbb6e5ba  lock inc dword ptr [rcx+8]
    {
        auto& rc_ref = *reinterpret_cast<std::uint32_t*>(rcx + 8);
        ++rc_ref;
    }
    // 0xbb6e5be  mov rcx,[rdx+0x38]
    // 0xbb6e5c2  jmp short 0xBB6E5C6
    rcx = *reinterpret_cast<std::uintptr_t*>(rdx + 0x38);
    goto L_bb6e5c6;
    // loc_bb6e5c4:
L_bb6e5c4:
    // 0xbb6e5c4  xor ecx,ecx
    ecx32 = 0;
    rcx = 0;
    // loc_bb6e5c6:
L_bb6e5c6:
    // 0xbb6e5c6  mov rdx,[rbp+0x1068]
    // 0xbb6e5cd  mov rdx,[rdx]
    // 0xbb6e5d0  mov [rbp+0xC28],rdx
    // 0xbb6e5d7  mov [rbp+0xC30],rcx
    rdx = *reinterpret_cast<std::uintptr_t*>(FR(0x1068));
    rdx = *reinterpret_cast<std::uintptr_t*>(rdx);
    *reinterpret_cast<std::uintptr_t*>(FR(0xC28)) = rdx;
    *reinterpret_cast<std::uintptr_t*>(FR(0xC30)) = rcx;
    // loc_bb6e5de:
L_bb6e5de:
    // 0xbb6e5de  mov [rbp+0xC38],al
    *reinterpret_cast<std::uint8_t*>(FR(0xC38)) = static_cast<std::uint8_t>(eax32);

    // loc_bb6e5e4:
L_bb6e5e4:
    // 0xbb6e5e4  mov rcx,[rbp+0x3E0]
    // 0xbb6e5eb  mov rax,[rcx+0x10]
    // 0xbb6e5ef  mov [rbp+0xC50],rax
    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x3E0));
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    *reinterpret_cast<std::uintptr_t*>(FR(0xC50)) = rax;
    // 0xbb6e5f6  movups xmm0,[rcx]
    // 0xbb6e5f9  movups [rbp+0xC40],xmm0
    xmm0 = *reinterpret_cast<__m128*>(rcx);
    *reinterpret_cast<__m128*>(FR(0xC40)) = xmm0;
    // 0xbb6e600  mov rax,[rbp+0x320]
    // 0xbb6e607  mov [rbp+0xC58],rax
    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x320));
    *reinterpret_cast<std::uintptr_t*>(FR(0xC58)) = rax;
    // 0xbb6e60e  lea rcx,[rbp+0xC60]
    // 0xbb6e615  mov rdx,r14
    // 0xbb6e618  call 0xE869FF0
    rcx = FR(0xC60);
    rdx = r14;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));\n\n    // 0xbb6e61e..0xbb6e7af: copy cached state into deferred lighting phase block\n    // 0xbb6e61e  mov rax,[rbp+0x3A0]\n    // 0xbb6e625  mov [rbp+0xCD8],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x3A0));\n    *reinterpret_cast<std::uintptr_t*>(FR(0xCD8)) = rax;\n    // 0xbb6e62c  mov qword ptr [rbp+0x3A0],0\n    *reinterpret_cast<std::uintptr_t*>(FR(0x3A0)) = 0;\n    // 0xbb6e637  movaps xmm0,[rbp+0xE80]\n    // 0xbb6e63e  movups [rbp+0xCE0],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xE80));\n    *reinterpret_cast<__m128*>(FR(0xCE0)) = xmm0;\n    // 0xbb6e645  movaps xmm0,[rbp+0xE90]\n    // 0xbb6e64c  movups [rbp+0xCF0],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xE90));\n    *reinterpret_cast<__m128*>(FR(0xCF0)) = xmm0;\n    // 0xbb6e653  movaps xmm0,[rbp+0xEA0]\n    // 0xbb6e65a  movups [rbp+0xD00],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xEA0));\n    *reinterpret_cast<__m128*>(FR(0xD00)) = xmm0;\n    // 0xbb6e661  movaps xmm0,[rbp+0xEB0]\n    // 0xbb6e668  movups [rbp+0xD10],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xEB0));\n    *reinterpret_cast<__m128*>(FR(0xD10)) = xmm0;\n    // 0xbb6e66f  movups [rbp+0xD20],xmm10\n    // 0xbb6e677  movups [rbp+0xD30],xmm11\n    // 0xbb6e67f  movups [rbp+0xD40],xmm12\n    // 0xbb6e687  movups [rbp+0xD50],xmm13\n    *reinterpret_cast<__m128*>(FR(0xD20)) = xmm10;\n    *reinterpret_cast<__m128*>(FR(0xD30)) = xmm11;\n    *reinterpret_cast<__m128*>(FR(0xD40)) = xmm12;\n    *reinterpret_cast<__m128*>(FR(0xD50)) = xmm13;\n    // 0xbb6e68f  mov rax,[rbp+0x1098]\n    // 0xbb6e696  mov [rbp+0xD60],rax\n    // 0xbb6e69d  mov [rbp+0xD68],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x1098));\n    *reinterpret_cast<std::uintptr_t*>(FR(0xD60)) = rax;\n    *reinterpret_cast<std::uintptr_t*>(FR(0xD68)) = rax;\n    // 0xbb6e6a4  mov eax,[rbp+0x10AC]\n    // 0xbb6e6aa  mov [rbp+0xD70],eax\n    eax32 = *reinterpret_cast<std::uint32_t*>(FR(0x10AC));\n    *reinterpret_cast<std::uint32_t*>(FR(0xD70)) = eax32;\n    // 0xbb6e6b0  movups [rbp+0xD74],xmm14\n    // 0xbb6e6b8  movups [rbp+0xD84],xmm15\n    *reinterpret_cast<__m128*>(FR(0xD74)) = xmm14;\n    *reinterpret_cast<__m128*>(FR(0xD84)) = xmm15;\n    // 0xbb6e6c0  movaps xmm0,[rbp+0xEC0]\n    // 0xbb6e6c7  movups [rbp+0xD94],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xEC0));\n    *reinterpret_cast<__m128*>(FR(0xD94)) = xmm0;\n    // 0xbb6e6ce  movaps xmm0,[rbp+0xED0]\n    // 0xbb6e6d5  movups [rbp+0xDA4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xED0));\n    *reinterpret_cast<__m128*>(FR(0xDA4)) = xmm0;\n    // 0xbb6e6dc  movaps xmm0,[rbp+0xEE0]\n    // 0xbb6e6e3  movups [rbp+0xDB4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xEE0));\n    *reinterpret_cast<__m128*>(FR(0xDB4)) = xmm0;\n    // 0xbb6e6ea  movaps xmm0,[rbp+0xEF0]\n    // 0xbb6e6f1  movups [rbp+0xDC4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xEF0));\n    *reinterpret_cast<__m128*>(FR(0xDC4)) = xmm0;\n    // 0xbb6e6f8  movaps xmm0,[rbp+0xF00]\n    // 0xbb6e6ff  movups [rbp+0xDD4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xF00));\n    *reinterpret_cast<__m128*>(FR(0xDD4)) = xmm0;\n    // 0xbb6e706  movaps xmm0,[rbp+0xF10]\n    // 0xbb6e70d  movups [rbp+0xDE4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xF10));\n    *reinterpret_cast<__m128*>(FR(0xDE4)) = xmm0;\n    // 0xbb6e714  movaps xmm0,[rbp+0xBB0]\n    // 0xbb6e71b  movups [rbp+0xDF4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xBB0));\n    *reinterpret_cast<__m128*>(FR(0xDF4)) = xmm0;\n    // 0xbb6e722  mov dword ptr [rbp+0xE04],0\n    *reinterpret_cast<std::uint32_t*>(FR(0xE04)) = 0;\n    // 0xbb6e72c  mov byte ptr [rbp+0xE08],0xF\n    *reinterpret_cast<std::uint8_t*>(FR(0xE08)) = 0xF;\n    // 0xbb6e733  mov dword ptr [rbp+0xE0C],0\n    *reinterpret_cast<std::uint32_t*>(FR(0xE0C)) = 0;\n    // 0xbb6e73d  mov word ptr [rbp+0xE10],0\n    *reinterpret_cast<std::uint16_t*>(FR(0xE10)) = 0;\n    // 0xbb6e746  mov byte ptr [rbp+0xE12],2\n    *reinterpret_cast<std::uint8_t*>(FR(0xE12)) = 2;\n    // 0xbb6e74d  mov dword ptr [rbp+0xE14],0\n    *reinterpret_cast<std::uint32_t*>(FR(0xE14)) = 0;\n    // 0xbb6e757  mov byte ptr [rbp+0xE18],0\n    *reinterpret_cast<std::uint8_t*>(FR(0xE18)) = 0;\n    // 0xbb6e75e  xorps xmm0,xmm0\n    // 0xbb6e761  movups [rbp+0xE1C],xmm0\n    // 0xbb6e768  movups [rbp+0xE28],xmm0\n    xmm0 = _mm_setzero_ps();\n    *reinterpret_cast<__m128*>(FR(0xE1C)) = xmm0;\n    *reinterpret_cast<__m128*>(FR(0xE28)) = xmm0;\n    // 0xbb6e76f  mov byte ptr [rbp+0xE38],8\n    *reinterpret_cast<std::uint8_t*>(FR(0xE38)) = 8;\n    // 0xbb6e776  mov qword ptr [rbp+0xE3C],0\n    *reinterpret_cast<std::uintptr_t*>(FR(0xE3C)) = 0;\n    // 0xbb6e781  mov dword ptr [rbp+0xE44],0\n    *reinterpret_cast<std::uint32_t*>(FR(0xE44)) = 0;\n    // 0xbb6e78b  mov byte ptr [rbp+0xE48],8\n    *reinterpret_cast<std::uint8_t*>(FR(0xE48)) = 8;\n    // 0xbb6e792  mov qword ptr [rbp+0xE4C],0\n    *reinterpret_cast<std::uintptr_t*>(FR(0xE4C)) = 0;\n    // 0xbb6e79d  mov qword ptr [rbp+0xE52],0\n    *reinterpret_cast<std::uintptr_t*>(FR(0xE52)) = 0;\n    // 0xbb6e7a8  mov byte ptr [rbp+0xE5A],0xFF\n    *reinterpret_cast<std::uint8_t*>(FR(0xE5A)) = 0xFF;\n    // 0xbb6e7af  mov rcx,[rbp+0x11F8]\n    // 0xbb6e7b6  movzx eax,byte ptr [rcx+0xCD0]\n    // 0xbb6e7bd  mov [rbp+0xE5C],al\n    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x11F8));\n    eax32 = *reinterpret_cast<std::uint8_t*>(rcx + 0xCD0);\n    *reinterpret_cast<std::uint8_t*>(FR(0xE5C)) = static_cast<std::uint8_t>(eax32);\n    // 0xbb6e7c3  movzx eax,byte ptr [rcx+0x8C8]\n    // 0xbb6e7ca  mov [rbp+0xE5D],al\n    eax32 = *reinterpret_cast<std::uint8_t*>(rcx + 0x8C8);\n    *reinterpret_cast<std::uint8_t*>(FR(0xE5D)) = static_cast<std::uint8_t>(eax32);\n    // 0xbb6e7d0  movzx eax,byte ptr [rbp+0x11D0]\n    // 0xbb6e7d7  mov [rbp+0xE5E],al\n    eax32 = *reinterpret_cast<std::uint8_t*>(FR(0x11D0));\n    *reinterpret_cast<std::uint8_t*>(FR(0xE5E)) = static_cast<std::uint8_t>(eax32);\n    // 0xbb6e7dd  cmp byte ptr [rcx+0x301],0\n    // 0xbb6e7e4  mov rdx,[rbp+0x1208]\n    // 0xbb6e7eb  mov r8,[rbp+0x1210]\n    // 0xbb6e7f2  jne short 0xBB6E7FE\n    rdx = *reinterpret_cast<std::uintptr_t*>(FR(0x1208));\n    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1210));\n    if (*reinterpret_cast<std::uint8_t*>(rcx + 0x301) != 0) {\n        goto L_bb6e7fe;\n    }\n    // 0xbb6e7f4  movss xmm1,[0xEEC8060]\n    // 0xbb6e7fc  jmp short 0xBB6E806\n    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(imageBase() + 0xEEC8060));\n    goto L_bb6e806;\n    // loc_bb6e7fe:\nL_bb6e7fe:\n    // 0xbb6e7fe  movss xmm1,[0xEEE7C00]\n    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(imageBase() + 0xEEE7C00));\n    // loc_bb6e806:\nL_bb6e806:\n    // 0xbb6e806  mov rcx,[rbp+0x1200]\n    // 0xbb6e80d  movss [rbp+0xE60],xmm1\n    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1200));\n    *reinterpret_cast<float*>(FR(0xE60)) = _mm_cvtss_f32(xmm1);\n    // 0xbb6e815  mov r14,[0x12ADEB20]\n    r14 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB20));\n    // 0xbb6e81c  mov di,[0x128C1A58]\n    rdi = (rdi & ~0xFFFFULL) | *reinterpret_cast<std::uint16_t*>(reinterpret_cast<void*>(imageBase() + 0x128C1A58));\n    // 0xbb6e823  mov rax,[rbp+0x1028]\n    // 0xbb6e82a  mov rax,[rax+8]\n    // 0xbb6e82e  mov [rbp+0x1048],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x1028));\n    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1048)) = rax;\n    // 0xbb6e835  mov rax,[0x12ADEB10]\n    // 0xbb6e83c  mov [rbp+0x1040],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB10));\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1040)) = rax;\n    // 0xbb6e843  mov rax,[r8+8]\n    // 0xbb6e847  mov [rbp+0x1038],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(r8 + 8);\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1038)) = rax;\n    // 0xbb6e84e  mov rax,[0x12ADEB00]\n    // 0xbb6e855  mov [rbp+0x1030],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB00));\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1030)) = rax;\n    // 0xbb6e85c  mov rax,[rdx+8]\n    // 0xbb6e860  mov [rbp+0x10A0],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(rdx + 8);\n    *reinterpret_cast<std::uintptr_t*>(FR(0x10A0)) = rax;\n    // 0xbb6e867  mov rax,[0x12ADEAF0]\n    // 0xbb6e86e  mov [rbp+0x1028],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEAF0));\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1028)) = rax;\n    // 0xbb6e875  mov rax,[rcx+8]\n    // 0xbb6e879  mov [rbp+0x1020],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 8);\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1020)) = rax;\n    // 0xbb6e880  movaps [rbp+0x1080],xmm0\n    // 0xbb6e887  movaps [rbp+0x1070],xmm0\n    *reinterpret_cast<__m128*>(FR(0x1080)) = xmm0;\n    *reinterpret_cast<__m128*>(FR(0x1070)) = xmm0;\n    // 0xbb6e88e  mov rcx,[0x1233E1A8]\n    // 0xbb6e895  mov rax,[rcx]\n    // 0xbb6e898  mov rax,[rax+8]\n    // 0xbb6e89c  mov edx,0x20\n    // 0xbb6e8a1  call qword ptr [0xF99FFA0]  = sub_eea6040\n    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x1233E1A8));\n    rax = *reinterpret_cast<std::uintptr_t*>(rcx);\n    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);\n    edx32 = 0x20;\n    {\n        using Fn = void(void*, std::uint64_t);\n        reinterpret_cast<Fn*>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(edx32));\n    }\n    // 0xbb6e8a7  nop\n    // 0xbb6e8a8  mov rsi,rax\n    // 0xbb6e8ab  test rax,rax\n    // 0xbb6e8ae  je 0xBB6F756\n    rsi = rax;\n    if (rsi == 0) {\n        goto L_bb6f756;\n    }\n    // loc_bb6e8b4:\nL_bb6e8b4:\n"mm15\n    *reinterpret_cast<__m128*>(FR(0xD74)) = xmm14;\n    *reinterpret_cast<__m128*>(FR(0xD84)) = xmm15;\n    // 0xbb6e6c0  movaps xmm0,[rbp+0xEC0]\n    // 0xbb6e6c7  movups [rbp+0xD94],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xEC0));\n    *reinterpret_cast<__m128*>(FR(0xD94)) = xmm0;\n    // 0xbb6e6ce  movaps xmm0,[rbp+0xED0]\n    // 0xbb6e6d5  movups [rbp+0xDA4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xED0));\n    *reinterpret_cast<__m128*>(FR(0xDA4)) = xmm0;\n    // 0xbb6e6dc  movaps xmm0,[rbp+0xEE0]\n    // 0xbb6e6e3  movups [rbp+0xDB4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xEE0));\n    *reinterpret_cast<__m128*>(FR(0xDB4)) = xmm0;\n    // 0xbb6e6ea  movaps xmm0,[rbp+0xEF0]\n    // 0xbb6e6f1  movups [rbp+0xDC4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xEF0));\n    *reinterpret_cast<__m128*>(FR(0xDC4)) = xmm0;\n    // 0xbb6e6f8  movaps xmm0,[rbp+0xF00]\n    // 0xbb6e6ff  movups [rbp+0xDD4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xF00));\n    *reinterpret_cast<__m128*>(FR(0xDD4)) = xmm0;\n    // 0xbb6e706  movaps xmm0,[rbp+0xF10]\n    // 0xbb6e70d  movups [rbp+0xDE4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xF10));\n    *reinterpret_cast<__m128*>(FR(0xDE4)) = xmm0;\n    // 0xbb6e714  movaps xmm0,[rbp+0xBB0]\n    // 0xbb6e71b  movups [rbp+0xDF4],xmm0\n    xmm0 = *reinterpret_cast<__m128*>(FR(0xBB0));\n    *reinterpret_cast<__m128*>(FR(0xDF4)) = xmm0;\n    // 0xbb6e722  mov dword ptr [rbp+0xE04],0\n    *reinterpret_cast<std::uint32_t*>(FR(0xE04)) = 0;\n    // 0xbb6e72c  mov byte ptr [rbp+0xE08],0xF\n    *reinterpret_cast<std::uint8_t*>(FR(0xE08)) = 0xF;\n    // 0xbb6e733  mov dword ptr [rbp+0xE0C],0\n    *reinterpret_cast<std::uint32_t*>(FR(0xE0C)) = 0;\n    // 0xbb6e73d  mov word ptr [rbp+0xE10],0\n    *reinterpret_cast<std::uint16_t*>(FR(0xE10)) = 0;\n    // 0xbb6e746  mov byte ptr [rbp+0xE12],2\n    *reinterpret_cast<std::uint8_t*>(FR(0xE12)) = 2;\n    // 0xbb6e74d  mov dword ptr [rbp+0xE14],0\n    *reinterpret_cast<std::uint32_t*>(FR(0xE14)) = 0;\n    // 0xbb6e757  mov byte ptr [rbp+0xE18],0\n    *reinterpret_cast<std::uint8_t*>(FR(0xE18)) = 0;\n    // 0xbb6e75e  xorps xmm0,xmm0\n    // 0xbb6e761  movups [rbp+0xE1C],xmm0\n    // 0xbb6e768  movups [rbp+0xE28],xmm0\n    xmm0 = _mm_setzero_ps();\n    *reinterpret_cast<__m128*>(FR(0xE1C)) = xmm0;\n    *reinterpret_cast<__m128*>(FR(0xE28)) = xmm0;\n    // 0xbb6e76f  mov byte ptr [rbp+0xE38],8\n    *reinterpret_cast<std::uint8_t*>(FR(0xE38)) = 8;\n    // 0xbb6e776  mov qword ptr [rbp+0xE3C],0\n    *reinterpret_cast<std::uintptr_t*>(FR(0xE3C)) = 0;\n    // 0xbb6e781  mov dword ptr [rbp+0xE44],0\n    *reinterpret_cast<std::uint32_t*>(FR(0xE44)) = 0;\n    // 0xbb6e78b  mov byte ptr [rbp+0xE48],8\n    *reinterpret_cast<std::uint8_t*>(FR(0xE48)) = 8;\n    // 0xbb6e792  mov qword ptr [rbp+0xE4C],0\n    *reinterpret_cast<std::uintptr_t*>(FR(0xE4C)) = 0;\n    // 0xbb6e79d  mov qword ptr [rbp+0xE52],0\n    *reinterpret_cast<std::uintptr_t*>(FR(0xE52)) = 0;\n    // 0xbb6e7a8  mov byte ptr [rbp+0xE5A],0xFF\n    *reinterpret_cast<std::uint8_t*>(FR(0xE5A)) = 0xFF;\n    // 0xbb6e7af  mov rcx,[rbp+0x11F8]\n    // 0xbb6e7b6  movzx eax,byte ptr [rcx+0xCD0]\n    // 0xbb6e7bd  mov [rbp+0xE5C],al\n    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x11F8));\n    eax32 = *reinterpret_cast<std::uint8_t*>(rcx + 0xCD0);\n    *reinterpret_cast<std::uint8_t*>(FR(0xE5C)) = static_cast<std::uint8_t>(eax32);\n    // 0xbb6e7c3  movzx eax,byte ptr [rcx+0x8C8]\n    // 0xbb6e7ca  mov [rbp+0xE5D],al\n    eax32 = *reinterpret_cast<std::uint8_t*>(rcx + 0x8C8);\n    *reinterpret_cast<std::uint8_t*>(FR(0xE5D)) = static_cast<std::uint8_t>(eax32);\n    // 0xbb6e7d0  movzx eax,byte ptr [rbp+0x11D0]\n    // 0xbb6e7d7  mov [rbp+0xE5E],al\n    eax32 = *reinterpret_cast<std::uint8_t*>(FR(0x11D0));\n    *reinterpret_cast<std::uint8_t*>(FR(0xE5E)) = static_cast<std::uint8_t>(eax32);\n    // 0xbb6e7dd  cmp byte ptr [rcx+0x301],0\n    // 0xbb6e7e4  mov rdx,[rbp+0x1208]\n    // 0xbb6e7eb  mov r8,[rbp+0x1210]\n    // 0xbb6e7f2  jne short 0xBB6E7FE\n    rdx = *reinterpret_cast<std::uintptr_t*>(FR(0x1208));\n    r8 = *reinterpret_cast<std::uintptr_t*>(FR(0x1210));\n    if (*reinterpret_cast<std::uint8_t*>(rcx + 0x301) != 0) {\n        goto L_bb6e7fe;\n    }\n    // 0xbb6e7f4  movss xmm1,[0xEEC8060]\n    // 0xbb6e7fc  jmp short 0xBB6E806\n    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(imageBase() + 0xEEC8060));\n    goto L_bb6e806;\n    // loc_bb6e7fe:\nL_bb6e7fe:\n    // 0xbb6e7fe  movss xmm1,[0xEEE7C00]\n    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(imageBase() + 0xEEE7C00));\n    // loc_bb6e806:\nL_bb6e806:\n    // 0xbb6e806  mov rcx,[rbp+0x1200]\n    // 0xbb6e80d  movss [rbp+0xE60],xmm1\n    rcx = *reinterpret_cast<std::uintptr_t*>(FR(0x1200));\n    *reinterpret_cast<float*>(FR(0xE60)) = _mm_cvtss_f32(xmm1);\n    // 0xbb6e815  mov r14,[0x12ADEB20]\n    r14 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB20));\n    // 0xbb6e81c  mov di,[0x128C1A58]\n    rdi = (rdi & ~0xFFFFULL) | *reinterpret_cast<std::uint16_t*>(reinterpret_cast<void*>(imageBase() + 0x128C1A58));\n    // 0xbb6e823  mov rax,[rbp+0x1028]\n    // 0xbb6e82a  mov rax,[rax+8]\n    // 0xbb6e82e  mov [rbp+0x1048],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(FR(0x1028));\n    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1048)) = rax;\n    // 0xbb6e835  mov rax,[0x12ADEB10]\n    // 0xbb6e83c  mov [rbp+0x1040],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB10));\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1040)) = rax;\n    // 0xbb6e843  mov rax,[r8+8]\n    // 0xbb6e847  mov [rbp+0x1038],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(r8 + 8);\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1038)) = rax;\n    // 0xbb6e84e  mov rax,[0x12ADEB00]\n    // 0xbb6e855  mov [rbp+0x1030],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEB00));\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1030)) = rax;\n    // 0xbb6e85c  mov rax,[rdx+8]\n    // 0xbb6e860  mov [rbp+0x10A0],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(rdx + 8);\n    *reinterpret_cast<std::uintptr_t*>(FR(0x10A0)) = rax;\n    // 0xbb6e867  mov rax,[0x12ADEAF0]\n    // 0xbb6e86e  mov [rbp+0x1028],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADEAF0));\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1028)) = rax;\n    // 0xbb6e875  mov rax,[rcx+8]\n    // 0xbb6e879  mov [rbp+0x1020],rax\n    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 8);\n    *reinterpret_cast<std::uintptr_t*>(FR(0x1020)) = rax;\n    // 0xbb6e880  movaps [rbp+0x1080],xmm0\n    // 0xbb6e887  movaps [rbp+0x1070],xmm0\n    *reinterpret_cast<__m128*>(FR(0x1080)) = xmm0;\n    *reinterpret_cast<__m128*>(FR(0x1070)) = xmm0;\n    // 0xbb6e88e  mov rcx,[0x1233E1A8]\n    // 0xbb6e895  mov rax,[rcx]\n    // 0xbb6e898  mov rax,[rax+8]\n    // 0xbb6e89c  mov edx,0x20\n    // 0xbb6e8a1  call qword ptr [0xF99FFA0]  = sub_eea6040\n    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(imageBase() + 0x1233E1A8));\n    rax = *reinterpret_cast<std::uintptr_t*>(rcx);\n    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);\n    edx32 = 0x20;\n    {\n        using Fn = void(void*, std::uint64_t);\n        reinterpret_cast<Fn*>(rax)(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(edx32));\n    }\n    // 0xbb6e8a7  nop\n    // 0xbb6e8a8  mov rsi,rax\n    // 0xbb6e8ab  test rax,rax\n    // 0xbb6e8ae  je 0xBB6F756\n    rsi = rax;\n    if (rsi == 0) {\n        goto L_bb6f756;\n    }\n    // loc_bb6e8b4:\nL_bb6e8b4:\n"

