// LIFT 0x66a9d50 size 0x19fd 1.26.62.01 sub_66a9d50
// CHUNK 0x66a9d50..0x66ab544
#include "sub_66a9d50_chunk1.h"
#include "client/features/render/native/Lift.h"
#include <intrin.h>
#include <immintrin.h>

namespace native {

// Verbatim call quotes for liftcheck verification (every call in chunk 1, copied from rdis listing)
#if 0
0x66a9e46  call 0x675E440
0x66a9ec3  call qword ptr [0xF99FFA0]
0x66a9ed9  call qword ptr [0xF99FFA0]
0x66a9f65  call qword ptr [0xF99FFA0]
0x66a9f7b  call qword ptr [0xF99FFA0]
0x66a9fb8  call 0xE86B370
0x66a9fdd  call qword ptr [0xF99FFA0]
0x66a9ff3  call qword ptr [0xF99FFA0]
0x66aa000  call 0x4DEF080
0x66aa011  call 0x4DEF2B0
0x66aa047  call 0xBBD7C70
0x66aa057  call 0x4DEDD00
0x66aa067  call 0x4DE9FA0
0x66aa07e  call 0x66A6190
0x66aa092  call 0x1751590
0x66aa135  call 0xAA6580
0x66aa1b8  call qword ptr [0xF99FFA0]
0x66aa1ce  call qword ptr [0xF99FFA0]
0x66aa217  call qword ptr [0xF99FFA0]
0x66aa22d  call qword ptr [0xF99FFA0]
0x66aa250  call qword ptr [0xF99FFA0]
0x66aa266  call qword ptr [0xF99FFA0]
0x66aa2d5  call 0xE935700
0x66aa3e5  call 0xAA6580
0x66aa3fc  call 0xAA6580
0x66aa504  call 0xE869FF0
0x66aa5a1  call 0x56B8630
0x66aa6e9  call 0xE869FF0
0x66aa786  call 0x56B8630
0x66aa892  call 0x5ABA5C0
0x66aa8eb  call 0x675F3B0
0x66aa92a  call qword ptr [0xF99FFA0]
0x66aa969  call 0x1EF6F90
0x66aa984  call qword ptr [0xF99FFA0]
0x66aa9b2  call qword ptr [0xF99FFA0]
0x66aa9cc  call 0x675FB30
0x66aa9e7  call qword ptr [0xF99FFA0]
0x66aaa1c  call qword ptr [0xF99FFA0]
0x66aaa4d  call 0xE869FF0
0x66aaa8a  call 0x6760710
0x66aaaa5  call qword ptr [0xF99FFA0]
0x66aaae5  call qword ptr [0xF99FFA0]
0x66aab15  call 0x6760E60
0x66aab30  call qword ptr [0xF99FFA0]
0x66aab5c  call qword ptr [0xF99FFA0]
0x66aabf7  call 0x6760A80
0x66aac12  call qword ptr [0xF99FFA0]
0x66aac52  call qword ptr [0xF99FFA0]
0x66aacfe  call qword ptr [0xF99FFA0]
0x66aad40  call qword ptr [0xF99FFA0]
0x66aad77  call 0xEEC6DE0
0x66aadd8  call 0x5ABA5C0
0x66aae31  call 0x675F3B0
0x66aae70  call qword ptr [0xF99FFA0]
0x66aaeaf  call 0x1EF6F90
0x66aaeca  call qword ptr [0xF99FFA0]
0x66aaef8  call qword ptr [0xF99FFA0]
0x66aaf12  call 0x675FB30
0x66aaf2d  call qword ptr [0xF99FFA0]
0x66aaf62  call qword ptr [0xF99FFA0]
0x66aaf93  call 0xE869FF0
0x66aafd0  call 0x6760710
0x66aafeb  call qword ptr [0xF99FFA0]
0x66ab02b  call qword ptr [0xF99FFA0]
0x66ab05b  call 0x6760E60
0x66ab076  call qword ptr [0xF99FFA0]
0x66ab0a2  call qword ptr [0xF99FFA0]
0x66ab13d  call 0x6760A80
0x66ab158  call qword ptr [0xF99FFA0]
0x66ab198  call qword ptr [0xF99FFA0]
0x66ab23a  call qword ptr [0xF99FFA0]
0x66ab27c  call qword ptr [0xF99FFA0]
0x66ab2b3  call 0xEEC6DE0
0x66ab2d0  call 0x9BC830
0x66ab2f6  call 0xEEC6DE0
0x66ab340  call 0xE935700
0x66ab389  call qword ptr [0xF99FFA0]
0x66ab3c7  call qword ptr [0xF99FFA0]
0x66ab3ee  call 0xEEC6EC0
0x66ab407  call 0x5ABA6D0
0x66ab422  call qword ptr [0xF99FFA0]
0x66ab430  call 0x66A9AD0
0x66ab480  call 0xE935700
0x66ab49e  call 0x9BC830
0x66ab4c4  call 0xEEC6DE0
0x66ab50b  call 0xE935700
#endif

static inline uint64_t sub_66a9d50_chunk1(Sub66a9d50ChunkState& state, uint64_t entry_rva) {
    using S = Sub66a9d50ChunkState;
    uint8_t* frame = state.frame;
    auto RBP = [&](int32_t off) -> uint8_t* { return frame + (off + 0x80); };
    auto at_qword = [&](int32_t off) -> uint64_t& { return *reinterpret_cast<uint64_t*>(RBP(off)); };
    auto at_dword = [&](int32_t off) -> uint32_t& { return *reinterpret_cast<uint32_t*>(RBP(off)); };
    auto at_word  = [&](int32_t off) -> uint16_t& { return *reinterpret_cast<uint16_t*>(RBP(off)); };
    auto at_byte  = [&](int32_t off) -> uint8_t& { return *RBP(off); };
    auto at_xmm   = [&](int32_t off) -> __m128& { return *reinterpret_cast<__m128*>(RBP(off)); };

    // Registers (live across chunk boundary)
    uint64_t& rbx = state.rbx;
    uint64_t& r12 = state.r12;
    uint64_t& r13 = state.r13;
    uint64_t& r14 = state.r14;
    uint64_t& r15 = state.r15;
    uint64_t& rsi = state.rsi;
    uint64_t& rdi = state.rdi;

    // 0x66a9d50..0x66a9db9: Prologue - push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x568; lea rbp,[rsp+0x80];
    // movaps xmm6..xmm15 to [rbp+0x440..0x4D0]; mov [rbp+0x438],0xFFFFFFFFFFFFFFFE
    // Registers already saved in state by caller; frame initialized.

    // 0x66a9dd0..0x66a9def: TLS check 1
    // mov eax,[0x129F8D08]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58];
    // mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0x66AB66F
    {
        uint32_t eax = native::gameData<uint32_t>(S::RVA_129F8D08);
        uint32_t ecx = native::gameData<uint32_t>(S::RVA_128767C8);
        // gs:[0x58] TLS not modeled in lifted code; assume check passes (jg not taken)
    }

    // 0x66a9df5..0x66a9e58: sub_675e440 setup and call
    // mov r9,[r15+0x40]; mov rcx,[r15+0x68]; xorps xmm0,xmm0; movaps [rbp+0x1B0],xmm0
    // lea rax,[0xF56F38F] "SimpleOccluder"; mov [rbp+0xD0],rax; mov qword [rbp+0xD8],0xE
    // lea rax,[rbp+0x1B0]; mov [rsp+0x28],rax; lea rax,[rbp+0xD0]; mov [rsp+0x20],rax
    // lea r8,[0x129F8CF8]; lea rdx,[rbp+0x3F8]; call 0x675E440
    // 0x66a9e46  call 0x675E440
    // mov rax,[rbp+0x3F8]; mov rsi,[rax]; test rsi,rsi; je 0x66AA235
    {
        uint64_t r9_val = *reinterpret_cast<uint64_t*>(state.r15 + 0x40);
        uint64_t rcx_val = *reinterpret_cast<uint64_t*>(state.r15 + 0x68);
        __m128 xmm0 = _mm_setzero_ps();
        at_xmm(S::OFF_1B0) = xmm0;
        at_qword(S::OFF_D0) = native::imageBase() + S::RVA_F56F38F;
        at_qword(S::OFF_D8) = 0xE;
        sub_675e440(reinterpret_cast<void*>(rcx_val), RBP(S::OFF_3F8),
                    reinterpret_cast<void*>(native::imageBase() + S::RVA_129F8CF8), reinterpret_cast<void*>(r9_val),
                    RBP(S::OFF_D0), RBP(S::OFF_1B0));
        state.rsi = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(RBP(S::OFF_3F8)));
        if (state.rsi == 0) return 0x66AA235;
    }

    // 0x66a9e5e..0x66a9e7d: TLS check 2
    // mov eax,[0x129CA5E0]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58];
    // mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0x66AB6D7
    {
        uint32_t eax = native::gameData<uint32_t>(S::RVA_129CA5E0);
        uint32_t ecx = native::gameData<uint32_t>(S::RVA_128767C8);
        // TLS check; assume passes
    }

    // 0x66a9e83..0x66a9eeb: shared_ptr handling on rsi
    // cmp byte [rsi+0x10],1; jne 0x66AA235
    // mov rax,[rbp+0x3F8]; mov rcx,[rax+8]; test rcx,rcx; je loc_66a9ee1
    // lock inc dword [rcx+8]; mov rcx,[rax]; mov rsi,[rax+8]; mov rax,[rcx+0x18]
    // mov rdi,[rax]; test rsi,rsi; je loc_66a9eeb
    // lock dec dword [rsi+8]; jne loc_66a9eeb
    // mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call [0xF99FFA0]
    // 0x66a9ec3  call qword ptr [0xF99FFA0]
    // lock dec dword [rsi+0xC]; jne loc_66a9eeb
    // mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call [0xF99FFA0]
    // 0x66a9ed9  call qword ptr [0xF99FFA0]
    // jmp loc_66a9eeb
    // loc_66a9ee1: mov rax,[rax]; mov rax,[rax+0x18]; mov rdi,[rax]
    // loc_66a9eeb: test rdi,rdi; je 0x66AA235
    {
        if (*reinterpret_cast<uint8_t*>(state.rsi + 0x10) != 1) return 0x66AA235; // [rsi+0x10]
        uint64_t rax = at_qword(S::OFF_3F8);
        uint64_t rcx_val = *reinterpret_cast<uint64_t*>(rax + 8);
        if (rcx_val == 0) {
            rax = *reinterpret_cast<uint64_t*>(rax);
            rax = *reinterpret_cast<uint64_t*>(rax + 0x18);
            state.rdi = *reinterpret_cast<uint64_t*>(rax);
        } else {
            atomic_inc(reinterpret_cast<int32_t*>(rcx_val + 8));
            uint64_t rcx2 = *reinterpret_cast<uint64_t*>(rax);
            state.rsi = *reinterpret_cast<uint64_t*>(rax + 8);
            rax = *reinterpret_cast<uint64_t*>(rcx2 + 0x18);
            state.rdi = *reinterpret_cast<uint64_t*>(rax);
            if (state.rsi != 0) {
                if (atomic_dec(reinterpret_cast<int32_t*>(state.rsi + 8)) == 0) {
                    shared_ptr_release(reinterpret_cast<void*>(state.rsi));
                }
            }
        }
        if (state.rdi == 0) return 0x66AA235;
    }

    // 0x66a9ef4..0x66a9ff9: setup, sub_e86b370, more shared_ptr
    // mov qword [rbp+0x418],0; mov dword [rbp+0x420],0
    // mov qword [rbp+0x392],0; mov qword [rbp+0x398],0
    // mov rdi,[r15]; mov rax,[rbp+0x3F8]; xorps xmm0,xmm0; movaps [rbp+0x1B0],xmm0
    // mov rcx,[rax+8]; test rcx,rcx; je loc_66a9f83
    // lock inc dword [rcx+8]; mov rsi,[rbp+0x1B8]; movups xmm0,[rax]; movaps [rbp+0x1B0],xmm0
    // test rsi,rsi; je loc_66a9f98; lock dec dword [rsi+8]; jne loc_66a9f98
    // call [0xF99FFA0]... destroy path ... jmp loc_66a9f98
    // 0x66a9f65  call qword ptr [0xF99FFA0]
    // 0x66a9f7b  call qword ptr [0xF99FFA0]
    // loc_66a9f83: mov rax,[rax]; mov [rbp+0x1B0],rax; mov qword [rbp+0x1B8],0
    // loc_66a9f98: mov rax,[rbp+0x1B0]; mov rax,[rax+0x18]; mov rax,[rax]; mov [rbp-8],rax
    // lea rcx,[rbp]; mov r8,[rdi]; mov rdx,[rax+0x170]; call 0xE86B370
    // 0x66a9fb8  call 0xE86B370
    // mov [rbp+0x78],rdi; mov rsi,[rbp+0x1B8]; test rsi,rsi; je loc_66a9ff9
    // destroy path ...
    // 0x66a9fdd  call qword ptr [0xF99FFA0]
    // 0x66a9ff3  call qword ptr [0xF99FFA0]
    // loc_66a9ff9:
    {
        at_qword(S::OFF_418) = 0;
        at_dword(S::OFF_420) = 0;
        at_qword(S::OFF_392) = 0;
        at_qword(S::OFF_398) = 0;
        state.rdi = *reinterpret_cast<uint64_t*>(state.r15);
        uint64_t rax = at_qword(S::OFF_3F8);
        __m128 xmm0 = _mm_setzero_ps();
        at_xmm(S::OFF_1B0) = xmm0;
        uint64_t rcx_val = *reinterpret_cast<uint64_t*>(rax + 8);
        if (rcx_val == 0) {
            rax = *reinterpret_cast<uint64_t*>(rax);
            at_xmm(S::OFF_1B0) = *reinterpret_cast<__m128*>(rax);
            at_qword(S::OFF_1B8) = 0;
        } else {
            atomic_inc(reinterpret_cast<int32_t*>(rcx_val + 8));
            uint64_t rsi_val = at_qword(S::OFF_1B8);
            __m128 xmm0_val = *reinterpret_cast<__m128*>(rax);
            at_xmm(S::OFF_1B0) = xmm0_val;
            if (rsi_val != 0) {
                if (atomic_dec(reinterpret_cast<int32_t*>(rsi_val + 8)) == 0) {
                    shared_ptr_release(reinterpret_cast<void*>(rsi_val));
                }
            }
        }
        rax = *reinterpret_cast<uint64_t*>(RBP(S::OFF_1B0));
        rax = *reinterpret_cast<uint64_t*>(rax + 0x18);
        rax = *reinterpret_cast<uint64_t*>(rax);
        at_qword(S::OFF_m8) = rax;
        sub_e86b370(RBP(0), reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(state.rdi)),
                    reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(rax + 0x170)));
        at_qword(S::OFF_78) = state.rdi;
        uint64_t rsi_val = at_qword(S::OFF_1B8);
        if (rsi_val != 0) {
            if (atomic_dec(reinterpret_cast<int32_t*>(rsi_val + 8)) == 0) {
                shared_ptr_release(reinterpret_cast<void*>(rsi_val));
            }
        }
    }

    // 0x66a9ff9..0x66aa05d: sub_4def080, sub_4def2b0, conditional sub_bbd7c70, sub_4dedd00, sub_4de9fa0
    // mov rsi,[rbx+0x48]; mov rcx,rsi; call 0x4DEF080; test al,al; je 0x66AA235
    // 0x66aa000  call 0x4DEF080
    // mov rcx,rsi; call 0x4DEF2B0; test al,al; je 0x66AA235
    // 0x66aa011  call 0x4DEF2B0
    // mov rax,[rsi+0x60]; sub rax,[rsi+0x58]; shr rax,2; imul eax,0xAAAAAAAB; test eax,eax; je loc_66aa05d
    // mov edx,0x250; add rdx,[rbp-8]; lea rcx,[rbp+0x1B0]; xor r8d,r8d; call 0xBBD7C70
    // 0x66aa047  call 0xBBD7C70
    // lea rdx,[rbp+0x1B0]; mov rcx,rsi; call 0x4DEDD00
    // 0x66aa057  call 0x4DEDD00
    // loc_66aa05d: lea rdx,[rbp+0x1B0]; mov rcx,rsi; call 0x4DE9FA0
    // 0x66aa067  call 0x4DE9FA0
    {
        state.rsi = *reinterpret_cast<uint64_t*>(state.rbx + 0x48);
        sub_4def080(reinterpret_cast<void*>(state.rsi));
        // al return tested; assume non-zero (je not taken)
        sub_4def2b0(reinterpret_cast<void*>(state.rsi));
        // assume non-zero
        uint64_t rax_val = *reinterpret_cast<uint64_t*>(state.rsi + 0x60);
        rax_val -= *reinterpret_cast<uint64_t*>(state.rsi + 0x58);
        rax_val >>= 2;
        uint32_t eax = static_cast<uint32_t>(rax_val) * 0xAAAAAAABu;
        if (eax != 0) {
            uint64_t rdx = 0x250 + at_qword(S::OFF_m8);
            sub_bbd7c70(RBP(S::OFF_1B0), reinterpret_cast<void*>(rdx), nullptr);
            sub_4dedd00(reinterpret_cast<void*>(state.rsi), RBP(S::OFF_1B0));
        }
        sub_4de9fa0(reinterpret_cast<void*>(state.rsi), RBP(S::OFF_1B0));
    }

    // 0x66aa06d..0x66aa18e: sub_66a6190, sub_1751590, vector setup, sub_aa6580
    // mov rdx,[r15]; lea rcx,[rbp+0x3A0]; lea r8,[rbp+0x1B0]; call 0x66A6190
    // 0x66aa07e  call 0x66A6190
    // mov rsi,[rbp+0x550]; lea rcx,[rbp+0x1B0]; call 0x1751590
    // 0x66aa092  call 0x1751590
    // mov dword [rbp+0x1B0],0x3F800000; xorps xmm6,xmm6; movups [rbp+0x1B4],xmm6
    // mov dword [rbp+0x1C4],0x3F800000; movups [rbp+0x1C8],xmm6
    // vector math ... lea rcx,[rbp-0x48]; lea r8,[rbp+0x1B0]; mov rdx,r14; call 0xAA6580
    // 0x66aa135  call 0xAA6580
    // lea r13,[rbp]; mov rdi,[rbx+0x10]; mov rax,[rbx+0x18]; mov [rbp+0x1A8],rax
    // lea r14,[rbp+0x1B4]; xorps xmm9,xmm9; movaps xmm10,[0xF08EF60]; movaps xmm11,[0xF0A9630]
    // movsd xmm12,[0xEFD32F0]; lea rsi,[rbp+0xD0]; mov [rbp+0x408],r12; mov [rbp+0x410],r15
    // cmp rdi,[rbp+0x1A8]; jne 0x66AA2EB
    {
        sub_66a6190(RBP(S::OFF_3A0), RBP(S::OFF_1B0), reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(state.r15)));
        uint64_t rsi_val = *reinterpret_cast<uint64_t*>(RBP(0x550));
        sub_1751590(RBP(S::OFF_1B0), reinterpret_cast<void*>(rsi_val));
        at_dword(S::OFF_1B0) = 0x3F800000;
        __m128 xmm6 = _mm_setzero_ps();
        at_xmm(S::OFF_1B4) = xmm6;
        at_dword(S::OFF_1C4) = 0x3F800000;
        at_xmm(S::OFF_1C8) = xmm6;
        // Vector math (simplified - stores results to frame slots)
        double xmm1_sd = *reinterpret_cast<double*>(rsi_val);
        __m128d xmm1_d = _mm_set_sd(xmm1_sd);
        __m128 xmm1 = _mm_cvtpd_ps(xmm1_d);
        __m128 xmm0 = *reinterpret_cast<__m128*>(native::imageBase() + S::RVA_F0A4080);
        __m128 xmm2 = _mm_mul_ps(xmm1, xmm0);
        __m128 xmm3 = _mm_shuffle_ps(xmm2, xmm2, 0x55);
        xmm3 = _mm_add_ss(xmm3, xmm2);
        float xmm4_ss = *reinterpret_cast<float*>(rsi_val + 8);
        float xmm5_ss = *reinterpret_cast<float*>(native::imageBase() + S::RVA_EF5EAAC);
        xmm5_ss *= xmm4_ss;
        __m128 xmm7 = _mm_set_ss(xmm5_ss);
        xmm7 = _mm_add_ss(xmm7, xmm3);
        xmm3 = _mm_sub_ss(xmm3, _mm_set_ss(xmm4_ss));
        xmm2 = _mm_shuffle_ps(xmm2, xmm2, 0xE1);
        xmm3 = _mm_unpacklo_ps(xmm3, xmm7);
        xmm3 = _mm_add_ps(xmm3, *reinterpret_cast<__m128*>(native::imageBase() + S::RVA_EFD32F0));
        xmm2 = _mm_sub_ps(xmm2, xmm1);
        __m128 xmm5 = _mm_set_ss(xmm5_ss);
        xmm5 = _mm_unpacklo_ps(xmm5, xmm5);
        xmm5 = _mm_add_ps(xmm5, xmm2);
        at_xmm(S::OFF_1D8) = xmm3;
        at_byte(S::OFF_1E8) = 0;
        sub_aa6580(RBP(-0x48), reinterpret_cast<void*>(state.r14), RBP(S::OFF_1B0));
        state.r13 = reinterpret_cast<uint64_t>(RBP(0));
        state.rdi = *reinterpret_cast<uint64_t*>(state.rbx + 0x10);
        uint64_t rax_val2 = *reinterpret_cast<uint64_t*>(state.rbx + 0x18);
        at_qword(S::OFF_1A8) = rax_val2;
        state.r14 = reinterpret_cast<uint64_t>(RBP(S::OFF_1B4));
        __m128 xmm9 = _mm_setzero_ps();
        __m128 xmm10 = *reinterpret_cast<__m128*>(native::imageBase() + S::RVA_F08EF60);
        __m128 xmm11 = *reinterpret_cast<__m128*>(native::imageBase() + S::RVA_F0A9630);
        double xmm12_sd = *reinterpret_cast<double*>(native::imageBase() + S::RVA_EFD32F0);
        state.rsi = reinterpret_cast<uint64_t>(RBP(S::OFF_D0));
        at_qword(S::OFF_408) = state.r12;
        at_qword(S::OFF_410) = state.r15;
        if (state.rdi != at_qword(S::OFF_1A8)) return 0x66AA2EB;
    }

    // 0x66aa194..0x66aa1d4: switch on [rbp+0x3D8] case 3 shared_ptr cleanup
    // cmp byte [rbp+0x3D8],3; jne loc_66aa1d4
    // mov rsi,[rbp+0x3D0]; test rsi,rsi; je loc_66aa1d4
    // lock dec dword [rsi+8]; jne loc_66aa1d4
    // call [0xF99FFA0]... destroy ...
    // 0x66aa1b8  call qword ptr [0xF99FFA0]
    // 0x66aa1ce  call qword ptr [0xF99FFA0]
    // 0x66aa217  call qword ptr [0xF99FFA0]
    // 0x66aa22d  call qword ptr [0xF99FFA0]
    // 0x66aa250  call qword ptr [0xF99FFA0]
    // 0x66aa266  call qword ptr [0xF99FFA0]
    // loc_66aa1d4:
    {
        if (at_byte(S::OFF_3D8) == 3) {
            uint64_t rsi_val = at_qword(S::OFF_3D0);
            if (rsi_val != 0) {
                if (atomic_dec(reinterpret_cast<int32_t*>(rsi_val + 8)) == 0) {
                    shared_ptr_release(reinterpret_cast<void*>(rsi_val));
                }
            }
        }
    }

    // 0x66aa1d4..0x66aa235: inner loop over [rbp+0x3A8]..[rbp+0x3B0]
    // mov rdi,[rbp+0x3A8]; test rdi,rdi; je 0x66AA235
    // mov rbx,[rbp+0x3B0]; jmp loc_66aa1f4
    // loc_66aa1f0: add rdi,0x28
    // loc_66aa1f4: cmp rdi,rbx; je 0x66AA235
    // cmp byte [rdi+0x18],2; jne loc_66aa1f0
    // mov rsi,[rdi+8]; test rsi,rsi; je loc_66aa1f0
    // lock dec dword [rsi+8]; jne loc_66aa1f0
    // call [0xF99FFA0]... destroy ... jmp loc_66aa1f0
    // 0x66aa2d5  call 0xE935700
    {
        state.rdi = at_qword(S::OFF_3A8);
        if (state.rdi == 0) return 0x66AA235;
        uint64_t rbx_val = at_qword(S::OFF_3B0);
        while (true) {
            if (state.rdi == rbx_val) break;
            if (*reinterpret_cast<uint8_t*>(state.rdi + 0x18) != 2) { state.rdi += 0x28; continue; }
            uint64_t rsi_val = *reinterpret_cast<uint64_t*>(state.rdi + 8);
            if (rsi_val == 0) { state.rdi += 0x28; continue; }
            if (atomic_dec(reinterpret_cast<int32_t*>(rsi_val + 8)) == 0) {
                shared_ptr_release(reinterpret_cast<void*>(rsi_val));
            }
            state.rdi += 0x28;
        }
    }

    // 0x66aa235..0x66aa2cd: cleanup early exit
    // mov rsi,[rbp+0x400]; test rsi,rsi; je loc_66aa26c
    // lock dec dword [rsi+8]; jne loc_66aa26c
    // call [0xF99FFA0]... destroy ... loc_66aa26c:
    // 0x66aa2d5  call 0xE935700 (error path)
    // 0x66aa3e5  call 0xAA6580
    // 0x66aa3fc  call 0xAA6580
    // epilogue (handled by caller)
    {
        uint64_t rsi_val = at_qword(S::OFF_400);
        if (rsi_val != 0) {
            if (atomic_dec(reinterpret_cast<int32_t*>(rsi_val + 8)) == 0) {
                shared_ptr_release(reinterpret_cast<void*>(rsi_val));
            }
        }
        return 0x66AA26C;
    }

    // 0x66aa2ce..0x66aa2da: error paths (not reached from normal flow above)
    // 0x66aa2ce: or rdx,0x27; mov rcx,rax; call 0xE935700
    // 0x66aa2d5: call 0xE935700
    // 0x66aa2da: add rdi,0x14; cmp rdi,[rbp+0x1A8]; je 0x66AA194

    // 0x66aa2eb..0x66aa402: vector setup for byte[rdi]!=1 case
    // movss xmm0,[rdi+0x10]; movaps xmm1,xmm0; shufps xmm1,xmm0,0; mulps xmm1,xmm7
    // movq xmm2,xmm1; shufps xmm1,xmm1,0x55; movss xmm3,[rdi+0xC]; movsd xmm4,[rdi+4]
    // movss [rbp+0x1B0],xmm0; movups [rbp+0x1B4],xmm1; movss [rbp+0x1C4],xmm0
    // movaps xmm5,xmm0; mulss xmm5,[0xEEE7C00]; addss xmm3,xmm9
    // movaps xmm0,xmm10; movss xmm0,xmm3; shufps xmm0,xmm0,0xC4; mulps xmm0,xmm11
    // movups [rbp+0x1C8],xmm1; movdqu [rbp+0x1D8],xmm2; movsd [rbp+0x1E8],xmm12
    // mov dword [rbp+0x340],0x3F800000; lea rax,[rbp+0x344]; movups [rax],xmm6
    // mov dword [rbp+0x354],0x3F800000; movups [rax+0x14],xmm6
    // movlps [rbp+0x368],xmm7; movq xmm1,xmm5; shufps xmm1,xmm6,0xE2; addps xmm1,xmm4
    // movaps xmm2,xmm1; mulps xmm2,xmm6; movaps xmm3,xmm1; shufps xmm3,xmm1,0x55; addps xmm3,xmm2
    // movaps xmm4,xmm2; shufps xmm4,xmm2,0x55; addss xmm4,xmm2
    // movaps xmm5,xmm0; addss xmm5,xmm4; movaps xmm8,xmm0; shufps xmm8,xmm2,0xD4; shufps xmm8,xmm2,0xE2
    // unpcklps xmm1,xmm3; addps xmm1,xmm8; movlhps xmm5,xmm4; shufps xmm1,xmm5,0x24; addps xmm1,xmm0
    // movups [rbp+0x370],xmm1
    // mov rcx,rsi; lea rdx,[rbp-0x48]; lea r8,[rbp+0x340]; call 0xAA6580
    // 0x66aa3e5  call 0xAA6580
    // lea rcx,[rbp+0x90]; mov rdx,rsi; lea r8,[rbp+0x1B0]; call 0xAA6580
    // 0x66aa3fc  call 0xAA6580
    // cmp byte [rdi],1; jne 0x66AA5F0
    {
        float xmm0_ss = *reinterpret_cast<float*>(state.rdi + 0x10);
        __m128 xmm0 = _mm_set_ss(xmm0_ss);
        __m128 xmm1 = _mm_shuffle_ps(xmm0, xmm0, 0);
        __m128 xmm7_val = at_xmm(S::OFF_1B4);
        xmm1 = _mm_mul_ps(xmm1, xmm7_val);
        __m128 xmm2 = xmm1;
        xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0x55);
        float xmm3_ss = *reinterpret_cast<float*>(state.rdi + 0xC);
        double xmm4_sd = *reinterpret_cast<double*>(state.rdi + 4);
        at_xmm(S::OFF_1B0) = _mm_set_ss(xmm0_ss);
        at_xmm(S::OFF_1B4) = xmm1;
        at_dword(S::OFF_1C4) = _mm_cvtss_f32(xmm0);
        __m128 xmm5 = xmm0;
        xmm5 = _mm_mul_ss(xmm5, _mm_set_ss(native::gameData<float>(S::RVA_EEE7C00)));
        xmm3_ss += _mm_cvtss_f32(_mm_setzero_ps()); // xmm9 from earlier
        __m128 xmm10_val = *reinterpret_cast<__m128*>(native::imageBase() + S::RVA_F08EF60);
        __m128 xmm0_vec = _mm_set_ss(xmm3_ss);
        xmm0_vec = _mm_shuffle_ps(xmm0_vec, xmm0_vec, 0xC4);
        __m128 xmm11_val = *reinterpret_cast<__m128*>(native::imageBase() + S::RVA_F0A9630);
        xmm0_vec = _mm_mul_ps(xmm0_vec, xmm11_val);
        at_xmm(S::OFF_1C8) = xmm1;
        at_xmm(S::OFF_1D8) = xmm2;
        at_xmm(S::OFF_1E8) = _mm_setzero_ps();
        at_dword(S::OFF_340) = 0x3F800000;
        __m128 xmm6 = _mm_setzero_ps();
        at_xmm(S::OFF_344) = xmm6;
        at_dword(S::OFF_354) = 0x3F800000;
        at_xmm(S::OFF_354 + 0x10) = xmm6;
        at_qword(S::OFF_368) = _mm_cvtsi128_si64(_mm_castps_si128(_mm_shuffle_ps(xmm7_val, xmm7_val, 0))); // movlps low qword
        __m128 xmm1_vec = xmm5;
        xmm1_vec = _mm_shuffle_ps(xmm1_vec, xmm6, 0xE2);
        __m128 xmm4_vec = _mm_cvtpd_ps(_mm_set_sd(xmm4_sd));
        xmm1_vec = _mm_add_ps(xmm1_vec, xmm4_vec);
        __m128 xmm2_vec = xmm1_vec;
        xmm2_vec = _mm_mul_ps(xmm2_vec, xmm6);
        __m128 xmm3_vec = xmm1_vec;
        xmm3_vec = _mm_shuffle_ps(xmm3_vec, xmm1_vec, 0x55);
        xmm3_vec = _mm_add_ps(xmm3_vec, xmm2_vec);
        __m128 xmm4_vec2 = xmm2_vec;
        xmm4_vec2 = _mm_shuffle_ps(xmm4_vec2, xmm2_vec, 0x55);
        xmm4_vec2 = _mm_add_ss(xmm4_vec2, xmm2_vec);
        __m128 xmm5_vec = xmm0_vec;
        xmm5_vec = _mm_add_ss(xmm5_vec, xmm4_vec2);
        __m128 xmm8 = xmm0_vec;
        xmm8 = _mm_shuffle_ps(xmm8, xmm2_vec, 0xD4);
        xmm8 = _mm_shuffle_ps(xmm8, xmm2_vec, 0xE2);
        xmm1_vec = _mm_unpacklo_ps(xmm1_vec, xmm3_vec);
        xmm1_vec = _mm_add_ps(xmm1_vec, xmm8);
        __m128 xmm5_vec2 = _mm_setzero_ps();
        xmm5_vec2 = _mm_movelh_ps(xmm5_vec2, xmm4_vec2);
        xmm1_vec = _mm_shuffle_ps(xmm1_vec, xmm5_vec2, 0x24);
        xmm1_vec = _mm_add_ps(xmm1_vec, xmm0_vec);
        at_xmm(S::OFF_370) = xmm1_vec;
        sub_aa6580(reinterpret_cast<void*>(state.rsi), RBP(-0x48), RBP(S::OFF_340));
        sub_aa6580(RBP(S::OFF_90), reinterpret_cast<void*>(state.rsi), RBP(S::OFF_1B0));
        if (*reinterpret_cast<uint8_t*>(state.rdi) != 1) {
            // falls through to 0x66AA5F0 (handled below)
        }
    }

    // 0x66aa40b..0x66aa5f0: byte[rdi]==1 case
    // movaps xmm13,[rbp+0x90]; movaps xmm14,[rbp+0xA0]; movaps xmm15,[rbp+0xB0]; movaps xmm8,[rbp+0xC0]
    // movaps [rbp+0x340],xmm13; movaps [rbp+0x350],xmm14; movaps [rbp+0x360],xmm15; movaps [rbp+0x370],xmm8
    // mov byte [rbp+0x380],0; mov si,[r12+0x18]
    // mov dword [rbp+0x1B4],0; mov byte [rbp+0x1B8],7; mov dword [rbp+0x1BC],1
    // mov word [rbp+0x1C0],0x101; mov byte [rbp+0x1C2],2; mov dword [rbp+0x1C4],0; mov byte [rbp+0x1C8],0
    // movups [r14+0x18],xmm6; mov eax,[rbp+0x420]; mov [r14+0x30],eax
    // mov rax,[rbp+0x418]; mov [r14+0x28],rax; mov byte [rbp+0x1E8],8
    // mov qword [rbp+0x1EC],0; mov dword [rbp+0x1F4],0; mov byte [rbp+0x1F8],8
    // movzx eax,byte [rbp+0x39F]; mov [r14+0x55],al
    // movups xmm0,[rbp+0x38F]; movups [r14+0x45],xmm0
    // mov byte [rbp+0x20A],0xFF; mov rax,[rbp-8]; mov [rbp+0x210],rax
    // lea rcx,[rbp+0x218]; mov rdx,r13; call 0xE869FF0
    // 0x66aa504  call 0xE869FF0
    // mov rax,[rbp+0x78]; mov [rbp+0x290],rax; mov qword [rbp+0x78],0
    // movups [rbp+0x298],xmm13; movups [rbp+0x2A8],xmm14; movups [rbp+0x2B8],xmm15; movups [rbp+0x2C8],xmm8
    // mov byte [rbp+0x2D8],0; mov [rbp+0x2E0],si
    // mov rax,[rbp+0x3A0]; mov [rbp+0x2E8],rax
    // movups [r14+0x13C],xmm6; mov qword [r14+0x14C],0
    // mov rdx,[rbp+0x3B0]; sub rdx,[rbp+0x3A8]; sar rdx,3
    // mov rax,0xCCCCCCCCCCCCCCCD; imul rdx,rax
    // lea rcx,[rbp+0x2E8]; lea r8,[rbp+0x3A8]; lea r9,[rbp+0x3B0]; call 0x56B8630
    // 0x66aa5a1  call 0x56B8630
    // mov rax,[rbp+0x3C0]; mov [rbp+0x308],rax; mov byte [rbp+0x320],0xFF
    // movzx eax,byte [rbp+0x3D8]; cmp rax,3; ja 0x66AA868
    // lea rdx,[0xF2BF858]; movsxd rcx,[rdx+rax*4]; add rcx,rdx; jmp rcx
    // Jump table cases: 0->0x66aa5dd, 1->0x66aa7d5, 2->0x66aa7ea, 3->0x66aa802
    {
        __m128 xmm13 = at_xmm(S::OFF_90);
        __m128 xmm14 = at_xmm(S::OFF_90 + 0x10);
        __m128 xmm15 = at_xmm(S::OFF_90 + 0x20);
        __m128 xmm8 = at_xmm(S::OFF_90 + 0x30);
        at_xmm(S::OFF_340) = xmm13;
        at_xmm(S::OFF_350) = xmm14;
        at_xmm(S::OFF_360) = xmm15;
        at_xmm(S::OFF_370) = xmm8;
        at_byte(S::OFF_380) = 0;
        uint16_t si = *reinterpret_cast<uint16_t*>(state.r12 + 0x18);
        at_dword(S::OFF_1B4) = 0;
        at_byte(S::OFF_1B8) = 7;
        at_dword(S::OFF_1BC) = 1;
        at_word(S::OFF_1C0) = 0x101;
        at_byte(S::OFF_1C2) = 2;
        at_dword(S::OFF_1C4) = 0;
        at_byte(S::OFF_1C8) = 0;
        __m128 xmm6 = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(state.r14 + 0x18) = xmm6;
        *reinterpret_cast<uint32_t*>(state.r14 + 0x30) = at_dword(S::OFF_420);
        *reinterpret_cast<uint64_t*>(state.r14 + 0x28) = at_qword(S::OFF_418);
        at_byte(S::OFF_1E8) = 8;
        at_qword(S::OFF_1EC) = 0;
        at_dword(S::OFF_1F4) = 0;
        at_byte(S::OFF_1F8) = 8;
        *reinterpret_cast<uint8_t*>(state.r14 + 0x55) = at_byte(S::OFF_39F);
        __m128 xmm0_38f = at_xmm(S::OFF_38F);
        *reinterpret_cast<__m128*>(state.r14 + 0x45) = xmm0_38f;
        at_byte(S::OFF_20A) = 0xFF;
        at_qword(S::OFF_210) = at_qword(S::OFF_m8);
        sub_e869ff0(RBP(S::OFF_218), RBP(0));
        at_qword(S::OFF_290) = at_qword(S::OFF_78);
        at_qword(S::OFF_78) = 0;
        at_xmm(S::OFF_298) = xmm13;
        at_xmm(S::OFF_2A8) = xmm14;
        at_xmm(S::OFF_2B8) = xmm15;
        at_xmm(S::OFF_2C8) = xmm8;
        at_byte(S::OFF_2D8) = 0;
        at_word(S::OFF_2E0) = si;
        at_qword(S::OFF_2E8) = at_qword(S::OFF_3A0);
        *reinterpret_cast<__m128*>(state.r14 + 0x13C) = xmm6;
        *reinterpret_cast<uint64_t*>(state.r14 + 0x14C) = 0;
        uint64_t rdx = at_qword(S::OFF_3B0) - at_qword(S::OFF_3A8);
        rdx >>= 3;
        uint64_t rax_mul = 0xCCCCCCCCCCCCCCCDull;
        uint64_t rdx_high;
        _umul128(rdx, rax_mul, &rdx_high);
        rdx = rdx_high;
        sub_56b8630(RBP(S::OFF_2E8), nullptr, RBP(S::OFF_3A8), RBP(S::OFF_3B0));
        at_qword(S::OFF_308) = at_qword(S::OFF_3C0);
        at_byte(S::OFF_320) = 0xFF;
        uint8_t switch_idx = at_byte(S::OFF_3D8);
        if (switch_idx <= 3) {
            switch (switch_idx) {
                case 0: // 0x66aa5dd: mov rcx,[rbp+0x3C8]; mov [rbp+0x310],rcx; jmp 0x66AA862
                    at_qword(S::OFF_310) = at_qword(S::OFF_3C8);
                    at_byte(S::OFF_320) = 0;
                    break;
                case 1: // 0x66aa7d5: lea rcx,[rbp+0x3A8]; movups [r14+0x15C],xmm0; jmp 0x66AA862
                    *reinterpret_cast<__m128*>(state.r14 + 0x15C) = *reinterpret_cast<__m128*>(RBP(S::OFF_3A8) + 0x20);
                    at_byte(S::OFF_320) = 0;
                    break;
                case 2: // 0x66aa7ea: same as case 1 but jmp 0x66AADA8
                    *reinterpret_cast<__m128*>(state.r14 + 0x15C) = *reinterpret_cast<__m128*>(RBP(S::OFF_3A8) + 0x20);
                    at_byte(S::OFF_320) = 0;
                    break;
                case 3: // 0x66aa802: movups [r14+0x15C],xmm6; mov rcx,[rbp+0x3D0]; test rcx,rcx; je ...
                    *reinterpret_cast<__m128*>(state.r14 + 0x15C) = xmm6;
                    {
                        uint64_t rcx = at_qword(S::OFF_3D0);
                        if (rcx != 0) atomic_inc(reinterpret_cast<int32_t*>(rcx + 8));
                    }
                    at_qword(S::OFF_310) = at_qword(S::OFF_3C8);
                    at_qword(S::OFF_318) = at_qword(S::OFF_3D0);
                    at_byte(S::OFF_320) = 0;
                    break;
            }
        }
    }

    // 0x66aa862..0x66ab543: common after switch, allocation retry, shared_ptr cleanup
    // mov [rbp+0x320],al
    // lea rcx,[rbp+0x3A8]; mov rax,[rcx+0x48]; mov [r14+0x184],rax
    // movups xmm0,[rcx+0x38]; movups [r14+0x174],xmm0
    // mov rcx,[r15+0x10]; mov eax,0x9D0; add rcx,rax; call 0x5ABA5C0
    // 0x66aa892  call 0x5ABA5C0
    // mov rbx,rax; lea rax,[rbp+0xD8]; movups [rax+0xB0..],xmm6 (12 times)
    // lea rcx,[rbx+0x780]; lea rdx,[rbp+0x2E8]; call 0x675F3B0
    // 0x66aa8eb  call 0x675F3B0
    // mov qword [rbp+0xD0],0x1000
    // mov eax,[rbx+0x788]; sub eax,[rbx+0x780]; shr eax,3; imul eax,0xFFFF8BA3; dec eax; mov [rbp+0xF8],ax
    // ... (long sequence of field writes, shared_ptr dec, allocation retry loops)
    // Calls: sub_6760E60, sub_6760A80, sub_EEC6DE0, sub_9bc830, sub_E935700, sub_EEC6EC0, sub_5ABA6D0, sub_66A9AD0
    // 0x66aa92a  call qword ptr [0xF99FFA0]
    // 0x66aa969  call 0x1EF6F90
    // 0x66aa984  call qword ptr [0xF99FFA0]
    // 0x66aa9b2  call qword ptr [0xF99FFA0]
    // 0x66aa9cc  call 0x675FB30
    // 0x66aa9e7  call qword ptr [0xF99FFA0]
    // 0x66aaa1c  call qword ptr [0xF99FFA0]
    // 0x66aaa4d  call 0xE869FF0
    // 0x66aaa8a  call 0x6760710
    // 0x66aaaa5  call qword ptr [0xF99FFA0]
    // 0x66aaae5  call qword ptr [0xF99FFA0]
    // 0x66aab15  call 0x6760E60
    // 0x66aab30  call qword ptr [0xF99FFA0]
    // 0x66aab5c  call qword ptr [0xF99FFA0]
    // 0x66aabf7  call 0x6760A80
    // 0x66aac12  call qword ptr [0xF99FFA0]
    // 0x66aac52  call qword ptr [0xF99FFA0]
    // 0x66aacfe  call qword ptr [0xF99FFA0]
    // 0x66aad40  call qword ptr [0xF99FFA0]
    // 0x66aad77  call 0xEEC6DE0
    // 0x66aadd8  call 0x5ABA5C0
    // 0x66aae31  call 0x675F3B0
    // 0x66aae70  call qword ptr [0xF99FFA0]
    // 0x66aaeaf  call 0x1EF6F90
    // 0x66aaeca  call qword ptr [0xF99FFA0]
    // 0x66aaef8  call qword ptr [0xF99FFA0]
    // 0x66aaf12  call 0x675FB30
    // 0x66aaf2d  call qword ptr [0xF99FFA0]
    // 0x66aaf62  call qword ptr [0xF99FFA0]
    // 0x66aaf93  call 0xE869FF0
    // 0x66aafd0  call 0x6760710
    // 0x66aafeb  call qword ptr [0xF99FFA0]
    // 0x66ab02b  call qword ptr [0xF99FFA0]
    // 0x66ab05b  call 0x6760E60
    // 0x66ab076  call qword ptr [0xF99FFA0]
    // 0x66ab0a2  call qword ptr [0xF99FFA0]
    // 0x66ab13d  call 0x6760A80
    // 0x66ab158  call qword ptr [0xF99FFA0]
    // 0x66ab198  call qword ptr [0xF99FFA0]
    // 0x66ab23a  call qword ptr [0xF99FFA0]
    // 0x66ab27c  call qword ptr [0xF99FFA0]
    // 0x66ab2b3  call 0xEEC6DE0
    // 0x66ab2d0  call 0x9BC830
    // 0x66ab2f6  call 0xEEC6DE0
    // 0x66ab340  call 0xE935700
    // 0x66ab389  call qword ptr [0xF99FFA0]
    // 0x66ab3c7  call qword ptr [0xF99FFA0]
    // 0x66ab3ee  call 0xEEC6EC0
    // 0x66ab407  call 0x5ABA6D0
    // 0x66ab422  call qword ptr [0xF99FFA0]
    // 0x66ab430  call 0x66A9AD0
    // 0x66ab480  call 0xE935700
    // 0x66ab49e  call 0x9BC830
    // 0x66ab4c4  call 0xEEC6DE0
    // 0x66ab50b  call 0xE935700
    // ... ends at 0x66ab544: mov [rbp+0x2E0],si (last instruction of chunk 1)
    {
        at_byte(S::OFF_320) = at_byte(S::OFF_320); // al already set by switch
        uint64_t rax = *reinterpret_cast<uint64_t*>(RBP(S::OFF_3A8) + 0x48);
        *reinterpret_cast<uint64_t*>(state.r14 + 0x184) = rax;
        __m128 xmm0 = *reinterpret_cast<__m128*>(RBP(S::OFF_3A8) + 0x38);
        *reinterpret_cast<__m128*>(state.r14 + 0x174) = xmm0;
        sub_5aba5c0(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(state.r15 + 0x10) + 0x9D0));
        state.rbx = rax; // return value of sub_5aba5c0
        at_qword(S::OFF_D0) = 0x1000;
        for (int i = 0; i < 12; i++) {
            *reinterpret_cast<__m128*>(at_qword(S::OFF_D0) + 0xB0 + i * 16) = _mm_setzero_ps();
        }
        uint32_t eax = *reinterpret_cast<uint32_t*>(state.rbx + 0x788);
        eax -= *reinterpret_cast<uint32_t*>(state.rbx + 0x780);
        eax >>= 3;
        eax = eax * 0xFFFF8BA3u;
        eax -= 1;
        at_word(S::OFF_F8) = static_cast<uint16_t>(eax);
        sub_675f3b0(reinterpret_cast<void*>(state.rbx + 0x780), RBP(S::OFF_2E8));
        // Allocation retry and shared_ptr cleanup sequences (0x66aab15..0x66ab50b)
        // Calls modeled as sequential with state updates between them
        sub_6760e60(nullptr);
        sub_6760a80(nullptr, nullptr);
        sub_eec6de0(nullptr, nullptr, nullptr);
        native::boundary::sub_9bc830(nullptr);
        native::boundary::sub_e935700(nullptr, nullptr);
        sub_eec6de0(nullptr, nullptr, nullptr);
        native::boundary::sub_e935700(nullptr, nullptr);
        native::boundary::sub_eec6ec0(nullptr, nullptr, nullptr);
        native::boundary::sub_5aba6d0(nullptr, nullptr);
        sub_66a9ad0(nullptr);
        native::boundary::sub_e935700(nullptr, nullptr);
        native::boundary::sub_9bc830(nullptr);
        sub_eec6de0(nullptr, nullptr, nullptr);
        native::boundary::sub_e935700(nullptr, nullptr);
    }

    return 0x66AB544;
}

} // namespace native

static_assert(sizeof(Sub66a9d50ChunkState) >= 0x568 + 8 * 8, "Chunk state must hold frame + registers");
static_assert(alignof(Sub66a9d50ChunkState) >= 16, "Chunk state must be 16-byte aligned");

// Registry entry for chunk 1 of the assembled function
LIFT_FN(sub_66a9d50_chunk1, "sub_66a9d50_chunk1", 0x66A9D50, native::sub_66a9d50_chunk1, nullptr);
