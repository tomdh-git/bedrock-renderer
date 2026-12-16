// LIFT 0xbc8a380 size 0x1afc 1.26.62.01 VV frame-graph builder
#include "sub_bc8a380.h"
#include <intrin.h>
#include <emmintrin.h>

namespace native {

LIFT_FN(sub_bc8a380, "sub_bc8a380", 0xbc8a380, sub_bc8a380, nullptr);

static_assert(FRAME_SIZE == 0xD08);

struct ChunkState {
    uint64_t rbp = 0;
    uint64_t rbx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    __m128 xmm6{};
    uint8_t* frame_base = nullptr;
    uint8_t mem[0x2000] = {};
    uint64_t& slot(int64_t offset) { return *reinterpret_cast<uint64_t*>(frame_base + offset); }
    __m128& slot128(int64_t offset) { return *reinterpret_cast<__m128*>(frame_base + offset); }
};

static bool Bc8FreeChain(ChunkState& st, int64_t capOff, int64_t ptrOff) {
    st.rax = st.slot(capOff);
    if (st.rax < 0x10) return false;
    st.rcx = st.slot(ptrOff);
    st.rdx = st.rax + 1;
    if (st.rdx < 0x1000) {
        sub_e935700(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx), reinterpret_cast<void*>(st.r8), reinterpret_cast<void*>(st.r9), reinterpret_cast<void*>(st.rsi), reinterpret_cast<void*>(st.rdi));
        return false;
    }
    uint64_t h = *reinterpret_cast<uint64_t*>(st.rcx - 8);
    st.r8 = h;
    if ((st.rcx - 8) - h >= 0x20) return true;
    st.rax += 0x28;
    st.rdx = st.rax;
    st.rcx = h;
    sub_e935700(reinterpret_cast<void*>(st.rcx), reinterpret_cast<void*>(st.rdx), reinterpret_cast<void*>(st.r8), reinterpret_cast<void*>(st.r9), reinterpret_cast<void*>(st.rsi), reinterpret_cast<void*>(st.rdi));
    return false;
}

#if 0
0xbc8a4ae  call 0xEEC5870
0xbc8a4ba  call 0x9BD2E0
0xbc8a527  call 0x567C8B0
0xbc8a571  call qword ptr [0xF99FFA0]
0xbc8a588  call qword ptr [0xF99FFA0]
0xbc8a5d2  call 0xE86B370
0xbc8a602  call qword ptr [0xF99FFA0]
0xbc8a619  call qword ptr [0xF99FFA0]
0xbc8a71d  call 0x56B8630
0xbc8a7ca  call qword ptr [0xF99FFA0]
0xbc8a7f8  call 0xE869FF0
0xbc8ab4a  call 0x568AD40
0xbc8ab91  call 0xBC8C890
0xbc8abb5  call qword ptr [0xF99FFA0]
0xbc8ace3  call 0x76A8A0
0xbc8ae90  call 0xBC8C890
0xbc8aeda  call qword ptr [0xF99FFA0]
0xbc8af00  call qword ptr [0xF99FFA0]
0xbc8afe4  call qword ptr [0xF99FFA0]
0xbc8b099  call qword ptr [0xF99FFA0]
0xbc8b0c6  call qword ptr [0xF99FFA0]
0xbc8b0f6  call 0xBC8C890
0xbc8b16c  call qword ptr [0xF99FFA0]
0xbc8b195  call qword ptr [0xF99FFA0]
0xbc8b1da  call 0xEEC6EC0
0xbc8b2bf  call qword ptr [0xF99FFA0]
0xbc8b2f5  call qword ptr [0xF99FFA0]
0xbc8b307  call 0x9BC830
0xbc8b41c  call 0x130EE0
0xbc8b43f  call 0x568C420
0xbc8b453  call 0x5693A80
0xbc8b467  call 0x5693A80
0xbc8b47b  call 0x5693A80
0xbc8b4d0  call 0x9D6D0
0xbc8b4ef  call 0xEEC6DE0
0xbc8b55b  call 0xE935700
0xbc8b584  call 0xBC8C720
0xbc8b5c9  call 0xE935700
0xbc8b60e  call 0xE935700
0xbc8b653  call 0xE935700
0xbc8b65c  call 0xBC8C720
0xbc8b6a1  call 0xE935700
0xbc8b6e6  call 0xE935700
0xbc8b72b  call 0xE935700
0xbc8b741  call 0xE935700
0xbc8b76a  call qword ptr [0xF99FFA0]
0xbc8b780  call qword ptr [0xF99FFA0]
0xbc8b7c7  call qword ptr [0xF99FFA0]
0xbc8b7dd  call qword ptr [0xF99FFA0]
0xbc8b800  call qword ptr [0xF99FFA0]
0xbc8b816  call qword ptr [0xF99FFA0]
0xbc8b827  call 0x56D5810
0xbc8b834  call 0x9BD3C0
0xbc8b89d  call qword ptr [0xF99FFA0]
0xbc8b8be  call 0x78ED0
0xbc8b8c9  call 0x9BC830
0xbc8b8d9  call 0x9BC830
0xbc8b8e9  call 0x9BC830
0xbc8b8f8  call 0x9BC830
0xbc8b907  call 0x9BC830
0xbc8b918  call 0x9BC830
0xbc8b936  call qword ptr [0xF9A8C78]
0xbc8b943  call 0xE938CB0
0xbc8b966  call 0x79580
0xbc8b9b5  call 0xE938CB0
0xbc8b9d8  call 0x79580
0xbc8ba27  call 0xE938CB0
0xbc8ba4a  call 0x79580
0xbc8ba99  call 0xE938CB0
0xbc8bae3  call 0x5668AC0
0xbc8baf0  call 0xE938D70
0xbc8bb01  call 0xE938CB0
0xbc8bb24  call 0x79580
0xbc8bb70  call 0x75720
0xbc8bb84  call 0x75740
0xbc8bc58  call 0x73150
0xbc8bc64  call 0xE938D70
0xbc8bd00  call 0x73150
0xbc8bd0c  call 0xE938D70
0xbc8bda8  call 0x73150
0xbc8bdb4  call 0xE938D70
0xbc8be5f  call 0x73150
0xbc8be6b  call 0xE938D70
0xbc8be75  call 0x75740
#endif

void sub_bc8a380(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t arg4,
                 uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8,
                 uintptr_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg12) {
    ChunkState st{};
    ChunkState* s = &st;
    st.frame_base = st.mem + 0x800;
    st.rbp = reinterpret_cast<uint64_t>(st.frame_base);
    st.rcx = arg1;
    st.rdx = arg2;
    st.r8 = arg3;
    st.r9 = arg4;
    // 0xbc8a380..0xbc8a3b6: Prologue (conceptual, state already set up)
    // push rbp,r15,r14,r13,r12,rsi,rdi,rbx
    // sub rsp,0xD08
    // lea rbp,[rsp+0x80]
    // movaps [rbp+0xC70],xmm6
    // mov qword ptr [rbp+0xC68],0xFFFFFFFFFFFFFFFE
    // mov r14,r9; mov r15,r8; mov rdi,rdx; mov [rbp+0xC58],rcx
    s->frame_base = reinterpret_cast<uint8_t*>(s->rbp);
    s->slot(SLOT_C58) = s->rcx;  // rcx (arg1)
    s->r14 = s->r9;              // r9 (arg4) -> r14
    s->r15 = s->r8;              // r8 (arg3) -> r15
    s->rdi = s->rdx;             // rdx (arg2) -> rdi
    s->slot(SLOT_C70) = 0;       // xmm6 save placeholder (low 64)
    s->slot(SLOT_C70 + 8) = 0;   // xmm6 save placeholder (high 64)
    s->slot(SLOT_C68) = 0xFFFFFFFFFFFFFFFE; // stack cookie
    s->slot(0xCF0) = arg5;
    s->slot(0xCF8) = arg6;
    s->slot(0xD00) = arg7;
    s->slot(0xD08) = arg8;
    s->slot(0xD10) = arg9;
    s->slot(0xD18) = arg10;
    s->slot(0xD20) = arg11;
    s->slot(0xD28) = arg12;

    // 0xbc8a3bd..0xbc8a3dc: Thread-local check 1
    // mov eax,[0x12AE1B60]
    // mov ecx,[0x128767C8]
    // mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]
    // cmp eax,[rcx+4]
    // jg 0xBC8B93C
    {
        // 0xbc8a3bd..0xbc8a3dc
        uint32_t eax = native::gameData<uint32_t>(RVA_12AE1B60);
        uint32_t ecx = native::gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_93C;
    }

L_3E2:
    // 0xbc8a3e2..0xbc8a401: Thread-local check 2
    // mov eax,[0x12AE1B70]
    // mov ecx,[0x128767C8]
    // mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]
    // cmp eax,[rcx+4]
    // jg 0xBC8B9AE
    {
        // 0xbc8a3e2..0xbc8a401
        uint32_t eax = native::gameData<uint32_t>(RVA_12AE1B70);
        uint32_t ecx = native::gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_9AE;
    }

L_407:
    // 0xbc8a407..0xbc8a426: Thread-local check 3
    // mov eax,[0x12AE1B80]
    // mov ecx,[0x128767C8]
    // mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]
    // cmp eax,[rcx+4]
    // jg 0xBC8BA20
    {
        // 0xbc8a407..0xbc8a426
        uint32_t eax = native::gameData<uint32_t>(RVA_12AE1B80);
        uint32_t ecx = native::gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_A20;
    }

L_A42C:
    // 0xbc8a42c..0xbc8a4ad: Initialize stack structures
    // mov [rbp+0x9B8],rdi
    // lea rdx,[rbp+0x9C0]
    // mov rax,[rdi]
    // lea rcx,[0xF25C7F0]
    // mov [rbp+0x9C0],rcx
    // mov [rbp+0x9C8],rax
    // mov [rbp+0x9F8],rdx
    // lea rdi,[rbp+0xA00]
    // mov [rbp+0xA00],rdi
    // mov [rbp+0xA08],rdi
    // lea rcx,[rbp+0xA10]
    // mov dword ptr [rbp+0xA10],0
    // xorps xmm6,xmm6
    // movups [rbp+0xA18],xmm6
    // movups [rbp+0xA28],xmm6
    // movups [rbp+0xA38],xmm6
    // movups [rbp+0xA48],xmm6
    // mov qword ptr [rbp+0xA58],0
    // mov edx,2
    // call 0xEEC5870
    {
        // 0xbc8a42c..0xbc8a4ad
        s->slot(SLOT_9B8) = s->rdi;
        uint64_t rdx = s->rbp + SLOT_9C0;
        uint64_t rax = *reinterpret_cast<uint64_t*>(s->rdi); // [rdi]
        s->slot(SLOT_9C0) = native::imageBase() + RVA_F25C7F0;
        s->slot(SLOT_9C8) = rax;
        s->slot(SLOT_9F8) = rdx;
        uint64_t rdi_new = s->rbp + SLOT_A00;
        s->slot(SLOT_A00) = rdi_new;
        s->slot(SLOT_A08) = rdi_new;
        s->slot(SLOT_A10) = 0;
        __m128 xmm6 = _mm_setzero_ps();
        s->slot128(SLOT_A18) = xmm6;
        s->slot128(SLOT_A28) = xmm6;
        s->slot128(SLOT_A38) = xmm6;
        s->slot128(SLOT_A48) = xmm6;
        s->slot(SLOT_A58) = 0;
        int edx = 2;
        // 0xbc8a4ae  call 0xEEC5870
        native::sub_eec5870(reinterpret_cast<void*>(s->rbp + SLOT_A60), edx);
    }

    // 0xbc8a4b3..0xbc8a4bf: Call sub_9bd2e0
    // lea rcx,[rbp+0xA60]
    // call 0x9BD2E0
    {
        // 0xbc8a4b3..0xbc8a4bf
        // 0xbc8a4ba  call 0x9BD2E0
        native::boundary::sub_9bd2e0(reinterpret_cast<void*>(s->rbp + SLOT_A60));
    }

    // 0xbc8a4bf..0xbc8a4de: Thread-local check 4
    // mov eax,[0x12AE1B98]
    // mov ecx,[0x128767C8]
    // mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]
    // cmp eax,[rcx+4]
    // jg 0xBC8BA92
    {
        // 0xbc8a4bf..0xbc8a4de
        uint32_t eax = native::gameData<uint32_t>(RVA_12AE1B98);
        uint32_t ecx = native::gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_A92;
    }

L_4E4:
    // 0xbc8a4e4..0xbc8a52c: Setup for sub_567c8b0 call
    // movaps [rbp+0x330],xmm6
    // lea rax,[0xF5B67DB]        ; "Upscaling"
    // mov [rbp-0x50],rax
    // mov qword ptr [rbp-0x48],9
    // lea rax,[rbp+0x330]
    // mov [rsp+0x28],rax
    // lea rax,[rbp-0x50]
    // mov [rsp+0x20],rax
    // lea r8,[0x12AE1B88]
    // lea rdx,[rbp+0xBD8]
    // mov rcx,r15
    // mov r9,r14
    // call 0x567C8B0
    // nop
    {
        // 0xbc8a4e4..0xbc8a52c
        s->slot128(SLOT_330) = _mm_setzero_ps();
        s->slot(SLOT_NEG_50) = native::imageBase() + RVA_F5B67DB;
        s->slot(SLOT_NEG_48) = 9;
        s->slot(SLOT_NEG_58) = s->rbp + SLOT_330; // [rsp+0x28] = &slot_330
        // [rsp+0x20] = &slot_neg_50 (16-byte struct)
        uint64_t r8 = native::imageBase() + RVA_12AE1B88;
        uint64_t rdx = s->rbp + SLOT_BD8;
        uint64_t rcx = s->r15;
        uint64_t r9 = s->r14;
        // 0xbc8a527  call 0x567C8B0
        native::sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

    // 0xbc8a52d..0xbc8a5a5: Process result from sub_567c8b0
    // mov rax,[rbp+0xBD8]
    // xorps xmm0,xmm0
    // movaps [rbp+0x330],xmm0
    // mov rcx,[rax+8]
    // test rcx,rcx
    // je short 0xBC8A590
    // lock inc dword ptr [rcx+8]
    // mov r14,[rbp+0x338]
    // movups xmm0,[rax]
    // movaps [rbp+0x330],xmm0
    // test r14,r14
    // je short 0xBC8A5A5
    // lock dec dword ptr [r14+8]
    // jne short 0xBC8A5A5
    // mov rax,[r14]
    // mov rax,[rax]
    // mov rcx,r14
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [r14+0xC]
    // jne short 0xBC8A5A5
    // mov rax,[r14]
    // mov rax,[rax+8]
    // mov rcx,r14
    // call qword ptr [0xF99FFA0]
    // jmp short 0xBC8A5A5
    // loc_bc8a590:
    // mov rax,[rax]
    // mov [rbp+0x330],rax
    // mov qword ptr [rbp+0x338],0
    // loc_bc8a5a5:
    {
        // 0xbc8a52d..0xbc8a5a5
        uint64_t rax = s->slot(SLOT_BD8);
        __m128 xmm0 = _mm_setzero_ps();
        s->slot128(SLOT_330) = xmm0;
        uint64_t rcx = *reinterpret_cast<uint64_t*>(rax + 8);
        if (rcx == 0) {
            // 0xbc8a545 je short 0xBC8A590
            rax = *reinterpret_cast<uint64_t*>(rax);
            s->slot(SLOT_330) = rax;
            s->slot(SLOT_338) = 0;
        } else {
            // lock inc dword ptr [rcx+8]
            _InterlockedIncrement(reinterpret_cast<long*>(rcx + 8));
            uint64_t r14_val = s->slot(SLOT_338);
            xmm0 = *reinterpret_cast<__m128*>(rax);
            s->slot128(SLOT_330) = xmm0;
            if (r14_val != 0) {
                // lock dec dword ptr [r14+8]
                if (_InterlockedDecrement(reinterpret_cast<long*>(r14_val + 8)) == 0) {
                    uint64_t rax2 = *reinterpret_cast<uint64_t*>(r14_val);
                    rax2 = *reinterpret_cast<uint64_t*>(rax2);
                    // 0xbc8a571  call qword ptr [0xF99FFA0]
                    reinterpret_cast<void(*)(void*)>(rax2)(reinterpret_cast<void*>(r14_val));
                    // lock dec dword ptr [r14+0xC]
                    if (_InterlockedDecrement(reinterpret_cast<long*>(r14_val + 0xC)) == 0) {
                        rax2 = *reinterpret_cast<uint64_t*>(r14_val);
                        rax2 = *reinterpret_cast<uint64_t*>(rax2 + 8);
                        // 0xbc8a588  call qword ptr [0xF99FFA0]
                        reinterpret_cast<void(*)(void*)>(rax2)(reinterpret_cast<void*>(r14_val));
                    }
                }
            }
        }
    }

    // 0xbc8a5a5..0xbc8a5d7: Call sub_e86b370
    // mov rax,[rbp+0x330]
    // mov rax,[rax+0x18]
    // mov rax,[rax]
    // mov [rbp+0x2A8],rax
    // lea r14,[rbp+0x2B0]
    // mov r8,[rbp+0x9B8]
    // mov rdx,[rax+0x170]
    // mov rcx,r14
    // call 0xE86B370
    // nop
    {
        // 0xbc8a5a5..0xbc8a5d7
        uint64_t rax = s->slot(SLOT_330);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x18);
        rax = *reinterpret_cast<uint64_t*>(rax);
        s->slot(SLOT_2A8) = rax;
        uint64_t r14_val = s->rbp + SLOT_2B0;
        uint64_t r8 = s->slot(SLOT_9B8);
        uint64_t rdx = *reinterpret_cast<uint64_t*>(rax + 0x170);
        uint64_t rcx = r14_val;
        // 0xbc8a5d2  call 0xE86B370
        native::sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        s->r14 = r14_val; // r14 updated
    }

    // 0xbc8a5d8..0xbc8a61f: Reference counting on r15
    // lea rax,[rbp+0x9B8]
    // mov [rbp+0x328],rax
    // mov r15,[rbp+0x338]
    // test r15,r15
    // je short 0xBC8A61F
    // lock dec dword ptr [r15+8]
    // jne short 0xBC8A61F
    // mov rax,[r15]
    // mov rax,[rax]
    // mov rcx,r15
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [r15+0xC]
    // jne short 0xBC8A61F
    // mov rax,[r15]
    // mov rax,[rax+8]
    // mov rcx,r15
    // call qword ptr [0xF99FFA0]
    // loc_bc8a61f:
    {
        // 0xbc8a5d8..0xbc8a61f
        s->slot(SLOT_328) = s->rbp + SLOT_9B8;
        s->r15 = s->slot(SLOT_338);
        if (s->r15 != 0) {
            if (_InterlockedDecrement(reinterpret_cast<long*>(s->r15 + 8)) == 0) {
                uint64_t rax = *reinterpret_cast<uint64_t*>(s->r15);
                rax = *reinterpret_cast<uint64_t*>(rax);
                // 0xbc8a602  call qword ptr [0xF99FFA0]
                reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(s->r15));
                if (_InterlockedDecrement(reinterpret_cast<long*>(s->r15 + 0xC)) == 0) {
                    rax = *reinterpret_cast<uint64_t*>(s->r15);
                    rax = *reinterpret_cast<uint64_t*>(rax + 8);
                    // 0xbc8a619  call qword ptr [0xF99FFA0]
                    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(s->r15));
                }
            }
        }
    }

    // 0xbc8a61f..0xbc8a63e: Thread-local check 5
    // mov eax,[0x12AE1BA8]
    // mov ecx,[0x128767C8]
    // mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8]
    // cmp eax,[rcx+4]
    // jg 0xBC8BAFA
    {
        // 0xbc8a61f..0xbc8a63e
        uint32_t eax = native::gameData<uint32_t>(RVA_12AE1BA8);
        uint32_t ecx = native::gameData<uint32_t>(RVA_128767C8);
        uint64_t gs_base = __readgsqword(0x58);
        uint64_t rcx = *reinterpret_cast<uint64_t*>(gs_base + ecx * 8);
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_AFA;
    }

L_644:
    // 0xbc8a644..0xbc8a71d: Large stack setup and call sub_56b8630
    // mov rax,[rbp+0xD28]
    // mov rcx,[rbp+0xD20]
    // mov rdx,[rbp+0xD18]
    // mov r8,[rbp+0xD10]
    // mov rsi,[rbp+0xD08]
    // mov r15,[rbp+0xCF0]
    // mov r9,[0x12AE1BA0]
    // mov [rbp+0xC40],r9
    // mov rdx,[rdx+8]
    // mov [rbp+0xC48],rdx
    // mov rdx,[0x12AE1B58]
    // mov [rbp+0xC38],rdx
    // mov rdx,[r8+8]
    // mov [rbp+0xC50],rdx
    // mov rdx,[0x12AE1B78]
    // mov [rbp+0xBF0],rdx
    // mov rax,[rax+8]
    // mov [rbp+0xBE8],rax
    // mov rbx,[0x12AE1B68]
    // mov r12,[rcx+8]
    // xorps xmm0,xmm0
    // movaps [rbp+0x700],xmm0
    // mov r13,[r15]
    // movaps [rbp+0x710],xmm0
    // mov rax,[rsi]
    // mov [rbp+0x720],rax
    // movups [rbp+0x728],xmm0
    // mov qword ptr [rbp+0x738],0
    // mov rax,[rsi+0x10]
    // sub rax,[rsi+8]
    // sar rax,3
    // mov rdx,0xCCCCCCCCCCCCCCCD
    // imul rdx,rax
    // lea r8,[rsi+8]
    // lea r9,[rsi+0x10]
    // lea rcx,[rbp+0x720]
    // call 0x56B8630
    // nop
    {
        // 0xbc8a644..0xbc8a71d
        // These slots (D28, D20, D18, D10, D08, CF0) are above the standard frame
        // They appear to be incoming arguments or caller-saved area
        // For chunk 0, we read them from state
        uint64_t rax = s->slot(0xD28);
        uint64_t rcx = s->slot(0xD20);
        uint64_t rdx = s->slot(0xD18);
        uint64_t r8 = s->slot(0xD10);
        uint64_t rsi = s->slot(0xD08);
        s->r15 = s->slot(0xCF0);
        uint64_t r9 = native::gameData<uint64_t>(RVA_12AE1BA0);
        s->slot(SLOT_C40) = r9;
        rdx = *reinterpret_cast<uint64_t*>(rdx + 8);
        s->slot(SLOT_C48) = rdx;
        rdx = native::gameData<uint64_t>(RVA_12AE1B58);
        s->slot(SLOT_C38) = rdx;
        rdx = *reinterpret_cast<uint64_t*>(r8 + 8);
        s->slot(SLOT_C50) = rdx;
        rdx = native::gameData<uint64_t>(RVA_12AE1B78);
        s->slot(SLOT_BF0) = rdx;
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        s->slot(SLOT_BE8) = rax;
        s->rbx = native::gameData<uint64_t>(RVA_12AE1B68);
        s->r12 = *reinterpret_cast<uint64_t*>(rcx + 8);
        __m128 xmm0 = _mm_setzero_ps();
        s->slot128(SLOT_700) = xmm0;
        s->r13 = *reinterpret_cast<uint64_t*>(s->r15);
        s->slot128(SLOT_710) = xmm0;
        rax = *reinterpret_cast<uint64_t*>(rsi);
        s->slot(SLOT_720) = rax;
        s->slot128(SLOT_728) = xmm0;
        s->slot(SLOT_738) = 0;
        rax = *reinterpret_cast<uint64_t*>(rsi + 0x10);
        uint64_t rax2 = *reinterpret_cast<uint64_t*>(rsi + 8);
        rax = rax - rax2;
        rax = rax >> 3; // sar rax,3
        uint64_t rdx_val = 0xCCCCCCCCCCCCCCCD;
        uint64_t lo = 0;
        uint64_t hi = _umul128(rax, rdx_val, &lo); // imul rdx,rax (high 64 bits)
        rdx_val = hi;
        uint64_t r8_val = rsi + 8;
        uint64_t r9_val = rsi + 0x10;
        uint64_t rcx_val = s->rbp + SLOT_720;
        // 0xbc8a71d  call 0x56B8630
        native::sub_56b8630(reinterpret_cast<void*>(rcx_val), reinterpret_cast<void*>(r8_val), reinterpret_cast<void*>(r9_val), reinterpret_cast<void*>(rdx_val));
    }

    // 0xbc8a722..0xbc8a7a1: Switch on byte [rsi+0x38]
    // mov rax,[rsi+0x20]
    // mov [rbp+0x740],rax
    // mov byte ptr [rbp+0x758],0xFF
    // movzx eax,byte ptr [rsi+0x38]
    // cmp rax,3
    // ja short 0xBC8A7A1
    // lea rdx,[rbp+0x748]
    // lea rcx,[rsi+0x28]
    // lea r8,[0xF44B310]
    // movsxd r9,[r8+rax*4]
    // add r9,r8
    // jmp r9
    {
        // 0xbc8a723..0xbc8a7a1
        uint64_t rax = *reinterpret_cast<uint64_t*>(s->slot(0xD08) + 0x20); // rsi from D08
        s->slot(SLOT_740) = rax;
        s->slot(SLOT_758) = 0xFF;
        uint32_t eax = *reinterpret_cast<uint8_t*>(s->slot(0xD08) + 0x38);
        if (eax > 3) {
            // ja 0xBC8A7A1 - fall through to loc_bc8a7a1
        } else {
            uint64_t rdx = s->rbp + SLOT_748;
            uint64_t rcx = s->slot(0xD08) + 0x28;
            uint64_t r8 = native::imageBase() + RVA_F44B310;
            int32_t offset = *reinterpret_cast<int32_t*>(r8 + eax * 4);
            uint64_t r9 = r8 + offset;
            // jmp r9 - jump table dispatch
            // Cases at 0xbc8a75b, 0xbc8a767, 0xbc8a76f, 0xbc8a775
            switch (eax) {
                case 0: // 0xbc8a75b
                    // mov rcx,[rcx]
                    // mov [rbp+0x748],rcx
                    // jmp short 0xBC8A79B
                    rcx = *reinterpret_cast<uint64_t*>(rcx);
                    s->slot(SLOT_748) = rcx;
                    break;
                case 1: // 0xbc8a767
                    // movups xmm0,[rcx]
                    // movups [rdx],xmm0
                    // jmp short 0xBC8A79B
                    s->slot128(SLOT_748) = *reinterpret_cast<__m128*>(rcx);
                    break;
                case 2: // 0xbc8a76f
                    // xorps xmm0,xmm0
                    // movups [rdx],xmm0
                    s->slot128(SLOT_748) = _mm_setzero_ps();
                    // fall through to case 3 logic for rdx load
                    [[fallthrough]];
                case 3: // 0xbc8a775
                    // mov rdx,[rsi+0x30]
                    // test rdx,rdx
                    // je short 0xBC8A788
                    // lock inc dword ptr [rdx+8]
                    // mov rdx,[rsi+0x30]
                    // jmp short 0xBC8A78A
                    // loc_bc8a788:
                    // xor edx,edx
                    // loc_bc8a78a:
                    // mov rcx,[rcx]
                    // mov [rbp+0x748],rcx
                    // mov [rbp+0x750],rdx
                    rdx = *reinterpret_cast<uint64_t*>(s->slot(0xD08) + 0x30);
                    if (rdx != 0) {
                        _InterlockedIncrement(reinterpret_cast<long*>(rdx + 8));
                    } else {
                        rdx = 0;
                    }
                    rcx = *reinterpret_cast<uint64_t*>(rcx);
                    s->slot(SLOT_748) = rcx;
                    s->slot(SLOT_750) = rdx;
                    break;
            }
            // loc_bc8a79b:
            // mov [rbp+0x758],al
            s->slot(SLOT_758) = (uint8_t)eax;
        }
    }

    // 0xbc8a7a1..0xbc8a7dd: Allocation and initialization
    // mov rax,[rsi+0x50]
    // mov [rbp+0x770],rax
    // movups xmm0,[rsi+0x40]
    // movups [rbp+0x760],xmm0
    // mov rcx,[0x1233E1A8]
    // mov rax,[rcx]
    // mov rax,[rax+8]
    // mov edx,0x88
    // call qword ptr [0xF99FFA0]
    // nop
    // mov rsi,rax
    // test rax,rax
    // je 0xBC8B8C4
    // loc_bc8a7dd:
    {
        // 0xbc8a7a1..0xbc8a7dd
        uint64_t rsi_val = s->slot(0xD08); // rsi from D08
        uint64_t rax = *reinterpret_cast<uint64_t*>(rsi_val + 0x50);
        s->slot(SLOT_770) = rax;
        s->slot128(SLOT_760) = *reinterpret_cast<__m128*>(rsi_val + 0x40);
        uint64_t rcx = native::gameData<uint64_t>(RVA_1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        uint32_t edx = 0x88;
        // 0xbc8a7ca  call qword ptr [0xF99FFA0]
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)));
        s->rsi = rax;
        if (rax == 0) goto L_8C4;
    }

L_7DD:
    // 0xbc8a7dd..0xbc8a8c4: Initialize allocated object
    // mov rax,[rbp+0x2A8]
    // mov [rsi],rax
    // mov rcx,rsi
    // add rcx,8
    // mov rdx,r14
    // mov [rbp+0xC60],rsi
    // call 0xE869FF0
    // nop
    // mov rax,[rbp+0xD00]
    // mov rcx,[rbp+0xCF8]
    // mov rdx,[rbp+0x328]
    // mov r8,[rbp+0xC60]
    // mov [r8+0x80],rdx
    // mov qword ptr [rbp+0x328],0
    // mov [rbp+0x778],r8
    // mov dword ptr [rbp+0x780],0x3F800000
    // xorps xmm0,xmm0
    // movups [rbp+0x784],xmm0
    // mov dword ptr [rbp+0x794],0x3F800000
    // movups [rbp+0x798],xmm0
    // mov dword ptr [rbp+0x7A8],0x3F800000
    // movups [rbp+0x7AC],xmm0
    // movsd xmm6,[0xEFD3400]
    // movsd [rbp+0x7BC],xmm6
    // movups [rbp+0x7C4],xmm0
    // mov dword ptr [rbp+0x7D4],0x3F800000
    // movups [rbp+0x7D8],xmm0
    // mov dword ptr [rbp+0x7E8],0x3F800000
    // movups [rbp+0x7EC],xmm0
    // mov dword ptr [rbp+0x7FC],0x3F800000
    // mov [rbp+0x800],r13
    // mov [rbp+0x808],r13
    // mov rsi,0x3F80000000000001
    // mov [rbp+0x810],rsi
    // movups [rbp+0x818],xmm0
    // mov dword ptr [rbp+0x828],0x3F800000
    // movups [rbp+0x82C],xmm0
    // mov dword ptr [rbp+0x83C],0x3F800000
    // movups [rbp+0x840],xmm0
    // movsd [rbp+0x850],xmm6
    // movups [rbp+0x858],xmm0
    // mov dword ptr [rbp+0x868],0x3F800000
    // movups [rbp+0x86C],xmm0
    // mov dword ptr [rbp+0x87C],0x3F800000
    // movups [rbp+0x880],xmm0
    // mov dword ptr [rbp+0x890],0x3F800000
    // movaps xmm1,[rbp+0x710]
    // movups [rbp+0x894],xmm1
    // mov dword ptr [rbp+0x8A4],0
    // mov byte ptr [rbp+0x8A8],0xF
    // mov dword ptr [rbp+0x8AC],0
    // mov word ptr [rbp+0x8B0],0
    // mov byte ptr [rbp+0x8B2],2
    // mov dword ptr [rbp+0x8B4],0
    // mov byte ptr [rbp+0x8B8],0
    // movups [rbp+0x8BC],xmm0
    // movups [rbp+0x8C8],xmm0
    // mov byte ptr [rbp+0x8D8],8
    // mov qword ptr [rbp+0x8DC],0
    // mov dword ptr [rbp+0x8E4],0
    // mov byte ptr [rbp+0x8E8],8
    // mov qword ptr [rbp+0x8EC],0
    // mov qword ptr [rbp+0x8F2],0
    // mov byte ptr [rbp+0x8FA],0xFF
    // mov rdx,[r15]
    // mov [rbp+0x8FC],rdx
    // mov edx,[rcx+0x34]
    // lea r8,[0xF441220]
    // movsd xmm0,[r8+rdx*8]
    // movsd [rbp+0x904],xmm0
    // movzx edx,byte ptr [rax+0xD0]
    // mov [rbp+0x90C],dl
    // movss xmm0,[rcx+4]
    // movss [rbp+0x910],xmm0
    // movsd xmm0,[rcx+0x2C]
    // movsd [rbp+0x914],xmm0
    // movzx edx,byte ptr [rcx+0x2A]
    // mov [rbp+0x91C],dl
    // movzx ecx,byte ptr [rcx+0x2B]
    // mov [rbp+0x91D],cl
    // movups xmm0,[rax]
    // movups [rbp+0x920],xmm0
    // movups xmm0,[rax+0x10]
    // movups [rbp+0x930],xmm0
    // movups xmm0,[rax+0x20]
    // movups [rbp+0x940],xmm0
    // movups xmm0,[rax+0x30]
    // movups [rbp+0x950],xmm0
    // movups xmm0,[rax+0x40]
    // movups [rbp+0x960],xmm0
    // movups xmm0,[rax+0x50]
    // movups [rbp+0x970],xmm0
    // movups xmm0,[rax+0x60]
    // movups [rbp+0x980],xmm0
    // movups xmm0,[rax+0x70]
    // movups [rbp+0x990],xmm0
    // movups xmm0,[rax+0x80]
    // movups [rbp+0x9A0],xmm0
    // movsd xmm0,[rax+0x90]
    // movsd [rbp+0x9B0],xmm0
    {
        // 0xbc8a7dd..0xbc8a8c4
        uint64_t rax = s->slot(SLOT_2A8);
        *reinterpret_cast<uint64_t*>(s->rsi) = rax;
        uint64_t rcx = s->rsi + 8;
        uint64_t rdx = s->r14;
        s->slot(SLOT_C60) = s->rsi;
        // 0xbc8a7f8  call 0xE869FF0
        native::sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

        rax = s->slot(0xD00);
        rcx = s->slot(0xCF8);
        rdx = s->slot(SLOT_328);
        uint64_t r8 = s->slot(SLOT_C60);
        *reinterpret_cast<uint64_t*>(r8 + 0x80) = rdx;
        s->slot(SLOT_328) = 0;
        s->slot(SLOT_778) = r8;
        s->slot(SLOT_780) = 0x3F800000;
        __m128 xmm0 = _mm_setzero_ps();
        s->slot128(SLOT_784) = xmm0;
        s->slot(SLOT_794) = 0x3F800000;
        s->slot128(SLOT_798) = xmm0;
        s->slot(SLOT_7A8) = 0x3F800000;
        s->slot128(SLOT_7AC) = xmm0;
        double xmm6_val = native::gameData<double>(RVA_EFD3400);
        *reinterpret_cast<double*>(s->rbp + SLOT_7BC) = xmm6_val;
        s->slot128(SLOT_7C4) = xmm0;
        s->slot(SLOT_7D4) = 0x3F800000;
        s->slot128(SLOT_7D8) = xmm0;
        s->slot(SLOT_7E8) = 0x3F800000;
        s->slot128(SLOT_7EC) = xmm0;
        s->slot(SLOT_7FC) = 0x3F800000;
        s->slot(SLOT_800) = s->r13;
        s->slot(SLOT_808) = s->r13;
        s->rsi = 0x3F80000000000001;
        s->slot(SLOT_810) = s->rsi;
        s->slot128(SLOT_818) = xmm0;
        s->slot(SLOT_828) = 0x3F800000;
        s->slot128(SLOT_82C) = xmm0;
        s->slot(SLOT_83C) = 0x3F800000;
        s->slot128(SLOT_840) = xmm0;
        *reinterpret_cast<double*>(s->rbp + SLOT_850) = xmm6_val;
        s->slot128(SLOT_858) = xmm0;
        s->slot(SLOT_868) = 0x3F800000;
        s->slot128(SLOT_86C) = xmm0;
        s->slot(SLOT_87C) = 0x3F800000;
        s->slot128(SLOT_880) = xmm0;
        s->slot(SLOT_890) = 0x3F800000;
        __m128 xmm1 = s->slot128(SLOT_710);
        s->slot128(SLOT_894) = xmm1;
        s->slot(SLOT_8A4) = 0;
        s->slot(SLOT_8A8) = 0xF;
        s->slot(SLOT_8AC) = 0;
        s->slot(SLOT_8B0) = 0;
        s->slot(SLOT_8B2) = 2;
        s->slot(SLOT_8B4) = 0;
        s->slot(SLOT_8B8) = 0;
        s->slot128(SLOT_8BC) = xmm0;
        s->slot128(SLOT_8C8) = xmm0;
        s->slot(SLOT_8D8) = 8;
        s->slot(SLOT_8DC) = 0;
        s->slot(SLOT_8E4) = 0;
        s->slot(SLOT_8E8) = 8;
        s->slot(SLOT_8EC) = 0;
        s->slot(SLOT_8F2) = 0;
        s->slot(SLOT_8FA) = 0xFF;
        rdx = *reinterpret_cast<uint64_t*>(s->r15);
        s->slot(SLOT_8FC) = rdx;
        uint32_t edx = *reinterpret_cast<uint32_t*>(rcx + 0x34);
        uint64_t r8_addr = native::imageBase() + RVA_F441220;
        double xmm0_sd = *reinterpret_cast<double*>(r8_addr + edx * 8);
        *reinterpret_cast<double*>(s->rbp + SLOT_904) = xmm0_sd;
        uint8_t dl = *reinterpret_cast<uint8_t*>(rax + 0xD0);
        s->slot(SLOT_90C) = dl;
        float xmm0_ss = *reinterpret_cast<float*>(rcx + 4);
        *reinterpret_cast<float*>(s->rbp + SLOT_910) = xmm0_ss;
        double xmm0_sd2 = *reinterpret_cast<double*>(rcx + 0x2C);
        *reinterpret_cast<double*>(s->rbp + SLOT_914) = xmm0_sd2;
        dl = *reinterpret_cast<uint8_t*>(rcx + 0x2A);
        s->slot(SLOT_91C) = dl;
        uint8_t cl = *reinterpret_cast<uint8_t*>(rcx + 0x2B);
        s->slot(SLOT_91D) = cl;
        s->slot128(SLOT_920) = *reinterpret_cast<__m128*>(rax);
        s->slot128(SLOT_930) = *reinterpret_cast<__m128*>(rax + 0x10);
        s->slot128(SLOT_940) = *reinterpret_cast<__m128*>(rax + 0x20);
        s->slot128(SLOT_950) = *reinterpret_cast<__m128*>(rax + 0x30);
        s->slot128(SLOT_960) = *reinterpret_cast<__m128*>(rax + 0x40);
        s->slot128(SLOT_970) = *reinterpret_cast<__m128*>(rax + 0x50);
        s->slot128(SLOT_980) = *reinterpret_cast<__m128*>(rax + 0x60);
        s->slot128(SLOT_990) = *reinterpret_cast<__m128*>(rax + 0x70);
        s->slot128(SLOT_9A0) = *reinterpret_cast<__m128*>(rax + 0x80);
        double xmm0_sd3 = *reinterpret_cast<double*>(rax + 0x90);
        *reinterpret_cast<double*>(s->rbp + SLOT_9B0) = xmm0_sd3;
    }

    // 0xbc8a8c4..0xbc8ab4a: More stack setup
    // mov qword ptr [rbp+0xC20],0
    // mov qword ptr [rbp+0xC28],0xC
    // mov qword ptr [rbp+0xC30],0xF
    // mov rax,0x6163737055414154
    // mov [rbp+0xC18],rax
    // mov dword ptr [rbp+0xC20],0x676E696C
    // mov qword ptr [rbp+0xB88],0
    // mov qword ptr [rbp+0xB98],0xF
    // mov qword ptr [rbp+0xBA0],0
    // mov qword ptr [rbp+0xB90],0xC
    // mov [rbp+0xB80],rax
    // mov dword ptr [rbp+0xB88],0x676E696C
    // mov rax,0x33404347445A915D
    // mov [rbp+0xB78],rax
    // lea rax,[rbp+0xC18]
    // mov [rbp+0xB28],rax
    // mov qword ptr [rbp+0xB30],0xC
    // lea rcx,[rbp+0xBF8]
    // lea rdx,[rbp+0xB28]
    // call 0x568AD40
    // nop
    {
        // 0xbc8a8c4..0xbc8ab4a
        s->slot(SLOT_C20) = 0;
        s->slot(SLOT_C28) = 0xC;
        s->slot(SLOT_C30) = 0xF;
        uint64_t rax = 0x6163737055414154;
        s->slot(SLOT_C18) = rax;
        s->slot(SLOT_C20) = 0x676E696C;
        s->slot(SLOT_B88) = 0;
        s->slot(SLOT_B98) = 0xF;
        s->slot(SLOT_BA0) = 0;
        s->slot(SLOT_B90) = 0xC;
        s->slot(SLOT_B80) = rax;
        s->slot(SLOT_B88) = 0x676E696C;
        rax = 0x33404347445A915D;
        s->slot(SLOT_B78) = rax;
        uint64_t rax2 = s->rbp + SLOT_C18;
        s->slot(SLOT_B28) = rax2;
        s->slot(SLOT_B30) = 0xC;
        uint64_t rcx = s->rbp + SLOT_BF8;
        uint64_t rdx = s->rbp + SLOT_B28;
        // 0xbc8ab4a  call 0x568AD40
        native::sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // 0xbc8ab4f..0xbc8ab91: Copy results and call sub_bc8c890
    // movups xmm0,[rbp+0xBF8]
    // movups xmm1,[rbp+0xC08]
    // movaps [rbp-0x40],xmm1
    // movaps [rbp-0x50],xmm0
    // mov qword ptr [rbp+0xC08],0
    // mov qword ptr [rbp+0xC10],0xF
    // mov byte ptr [rbp+0xBF8],0
    // lea r15,[rbp-0x30]
    // lea rdx,[rbp+0x720]
    // mov rcx,r15
    // call 0xBC8C890
    // nop
    {
        // 0xbc8ab4f..0xbc8ab91
        __m128 xmm0 = s->slot128(SLOT_BF8);
        __m128 xmm1 = s->slot128(SLOT_C08);
        s->slot128(SLOT_NEG_40) = xmm1;
        s->slot128(SLOT_NEG_50) = xmm0;
        s->slot(SLOT_C08) = 0;
        s->slot(SLOT_C10) = 0xF;
        s->slot(SLOT_BF8) = 0;
        s->r15 = s->rbp + SLOT_NEG_30;
        uint64_t rdx = s->rbp + SLOT_720;
        uint64_t rcx = s->r15;
        // 0xbc8ab91  call 0xBC8C890
        native::sub_bc8c890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // 0xbc8ab96..0xbc8abc2: Allocate another object
    // mov qword ptr [rbp+0x2A0],0
    // mov rcx,[0x1233E1A8]
    // mov rax,[rcx]
    // mov rax,[rax+8]
    // mov edx,0x130
    // call qword ptr [0xF99FFA0]
    // nop
    // mov r14,rax
    // test rax,rax
    // je 0xBC8B8D4
    // loc_bc8abc8:
    {
        // 0xbc8ab96..0xbc8abc2
        s->slot(SLOT_2A0) = 0;
        uint64_t rcx = native::gameData<uint64_t>(RVA_1233E1A8);
        uint64_t rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        uint32_t edx = 0x130;
        // 0xbc8abb5  call qword ptr [0xF99FFA0]
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)));
        s->r14 = rax;
        if (rax == 0) goto L_8D4;
    }

L_ABC8:
    // 0xbc8abc8..0xbc8ace3: Initialize allocated object (r14)
    // lea rax,[0xF44B2E0]
    // mov [r14],rax
    // mov dword ptr [r14+8],0x3F800000
    // xorps xmm0,xmm0
    // movups [r14+0xC],xmm0
    // mov dword ptr [r14+0x1C],0x3F800000
    // movups [r14+0x20],xmm0
    // mov dword ptr [r14+0x30],0x3F800000
    // movups [r14+0x34],xmm0
    // movsd [r14+0x44],xmm6
    // movups [r14+0x4C],xmm0
    // mov dword ptr [r14+0x5C],0x3F800000
    // movups [r14+0x60],xmm0
    // mov dword ptr [r14+0x70],0x3F800000
    // movups [r14+0x74],xmm0
    // mov dword ptr [r14+0x84],0x3F800000
    // mov [r14+0x88],r13
    // mov [r14+0x90],r13
    // mov [r14+0x98],rsi
    // movups [r14+0xA0],xmm0
    // mov dword ptr [r14+0xB0],0x3F800000
    // movups [r14+0xB4],xmm0
    // mov dword ptr [r14+0xC4],0x3F800000
    // movups [r14+0xC8],xmm0
    // movsd [r14+0xD8],xmm6
    // movups [r14+0xE0],xmm0
    // mov dword ptr [r14+0xF0],0x3F800000
    // movups [r14+0xF4],xmm0
    // mov dword ptr [r14+0x104],0x3F800000
    // movups [r14+0x108],xmm0
    // mov dword ptr [r14+0x118],0x3F800000
    // movaps xmm0,[rbp+0x700]
    // movups [r14+0x11C],xmm0
    {
        // 0xbc8abc8..0xbc8ace3
        uint64_t rax = native::imageBase() + RVA_F44B2E0;
        *reinterpret_cast<uint64_t*>(s->r14) = rax;
        *reinterpret_cast<uint32_t*>(s->r14 + 8) = 0x3F800000;
        __m128 xmm0 = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(s->r14 + 0xC) = xmm0;
        *reinterpret_cast<uint32_t*>(s->r14 + 0x1C) = 0x3F800000;
        *reinterpret_cast<__m128*>(s->r14 + 0x20) = xmm0;
        *reinterpret_cast<uint32_t*>(s->r14 + 0x30) = 0x3F800000;
        *reinterpret_cast<__m128*>(s->r14 + 0x34) = xmm0;
        *reinterpret_cast<double*>(s->r14 + 0x44) = native::gameData<double>(RVA_EFD3400);
        *reinterpret_cast<__m128*>(s->r14 + 0x4C) = xmm0;
        *reinterpret_cast<uint32_t*>(s->r14 + 0x5C) = 0x3F800000;
        *reinterpret_cast<__m128*>(s->r14 + 0x60) = xmm0;
        *reinterpret_cast<uint32_t*>(s->r14 + 0x70) = 0x3F800000;
        *reinterpret_cast<__m128*>(s->r14 + 0x74) = xmm0;
        *reinterpret_cast<uint32_t*>(s->r14 + 0x84) = 0x3F800000;
        *reinterpret_cast<uint64_t*>(s->r14 + 0x88) = s->r13;
        *reinterpret_cast<uint64_t*>(s->r14 + 0x90) = s->r13;
        *reinterpret_cast<uint64_t*>(s->r14 + 0x98) = s->rsi;
        *reinterpret_cast<__m128*>(s->r14 + 0xA0) = xmm0;
        *reinterpret_cast<uint32_t*>(s->r14 + 0xB0) = 0x3F800000;
        *reinterpret_cast<__m128*>(s->r14 + 0xB4) = xmm0;
        *reinterpret_cast<uint32_t*>(s->r14 + 0xC4) = 0x3F800000;
        *reinterpret_cast<__m128*>(s->r14 + 0xC8) = xmm0;
        *reinterpret_cast<double*>(s->r14 + 0xD8) = native::gameData<double>(RVA_EFD3400);
        *reinterpret_cast<__m128*>(s->r14 + 0xE0) = xmm0;
        *reinterpret_cast<uint32_t*>(s->r14 + 0xF0) = 0x3F800000;
        *reinterpret_cast<__m128*>(s->r14 + 0xF4) = xmm0;
        *reinterpret_cast<uint32_t*>(s->r14 + 0x104) = 0x3F800000;
        *reinterpret_cast<__m128*>(s->r14 + 0x108) = xmm0;
        *reinterpret_cast<uint32_t*>(s->r14 + 0x118) = 0x3F800000;
        xmm0 = s->slot128(SLOT_700);
        *reinterpret_cast<__m128*>(s->r14 + 0x11C) = xmm0;
    }

    // 0xbc8ace3..0xbc8ae95: Conditional call to sub_76a8a0 and more setup
    // cmp qword ptr [rbp+0x2A0],0
    // jne 0xBC8B8BE
    // mov [rbp+0x2A0],r14
    // lea rcx,[rbp+0xBA8]
    // lea rdx,[rbp+0xC18]
    // call 0x76A8A0
    // nop
    // mov rsi,[rbp+0xBA8]
    // mov rcx,[rbp+0xBB0]
    // mov rax,[rbp+0xBC8]
    // mov qword ptr [rbp+0xBC8],0xF
    // mov byte ptr [rbp+0xBB0],0
    // mov qword ptr [rbp+0xB70],0
    // mov [rbp+0xB50],rcx
    // mov [rbp+0xB48],rsi
    // mov qword ptr [rbp+0xB60],0
    // mov qword ptr [rbp+0xB68],0xF
    // mov byte ptr [rbp+0xB50],0
    // mov [rbp+0xA98],rbx
    // mov word ptr [rbp+0xAA0],0
    // mov dword ptr [rbp+0xAA4],0
    // mov byte ptr [rbp+0xAA8],0
    // mov [rbp+0xAB0],r12
    // mov byte ptr [rbp+0xABA],0
    // mov rdx,[rbp+0xBF0]
    // mov [rbp+0xAC0],rdx
    // mov word ptr [rbp+0xAC8],0
    // mov dword ptr [rbp+0xACC],0
    // mov byte ptr [rbp+0xAD0],0
    // mov rdx,[rbp+0xBE8]
    // mov [rbp+0xAD8],rdx
    // mov byte ptr [rbp+0xAE2],0
    // mov rdx,[rbp+0xC38]
    // mov [rbp+0xAE8],rdx
    // mov word ptr [rbp+0xAF0],0
    // mov dword ptr [rbp+0xAF4],0
    // mov byte ptr [rbp+0xAF8],0
    // mov rdx,[rbp+0xC50]
    // mov [rbp+0xB00],rdx
    // mov byte ptr [rbp+0xB0A],0
    // mov rdx,[rbp+0xC40]
    // mov [rbp+0xB10],rdx
    // mov rdx,[rbp+0xC48]
    // mov [rbp+0xB18],rdx
    // mov byte ptr [rbp+0xB22],0
    // mov qword ptr [rbp+0xA90],0
    // mov [rbp+0xA70],rcx
    // movups xmm0,[rbp+0xBB8]
    // mov rcx,[rbp+0xBB8]
    // mov qword ptr [rbp+0xBC0],0
    // mov [rbp+0xB58],rcx
    // movups [rbp+0xA78],xmm0
    // mov [rbp+0xA88],rax
    // mov [rbp+0xA68],rsi
    // movaps xmm0,[rbp-0x50]
    // movaps xmm1,[rbp-0x40]
    // movaps [rbp+0x340],xmm1
    // movaps [rbp+0x330],xmm0
    // mov qword ptr [rbp-0x40],0
    // mov qword ptr [rbp-0x38],0xF
    // mov byte ptr [rbp-0x50],0
    // lea r14,[rbp+0x350]
    // mov rcx,r14
    // mov rdx,r15
    // call 0xBC8C890
    // nop
    {
        // 0xbc8ace3..0xbc8ae95
        if (s->slot(SLOT_2A0) != 0) goto L_8BE;
        s->slot(SLOT_2A0) = s->r14;
        uint64_t rcx = s->rbp + SLOT_BA8;
        uint64_t rdx = s->rbp + SLOT_C18;
        // 0xbc8ace3  call 0x76A8A0
        native::boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        s->rsi = s->slot(SLOT_BA8);
        rcx = s->slot(SLOT_BB0);
        uint64_t rax = s->slot(SLOT_BC8);
        s->slot(SLOT_BC8) = 0xF;
        s->slot(SLOT_BB0) = 0;
        s->slot(SLOT_B70) = 0;
        s->slot(SLOT_B50) = rcx;
        s->slot(SLOT_B48) = s->rsi;
        s->slot(SLOT_B60) = 0;
        s->slot(SLOT_B68) = 0xF;
        s->slot(SLOT_B50) = 0; // byte
        s->slot(SLOT_A98) = s->rbx;
        s->slot(SLOT_AA0) = 0;
        s->slot(SLOT_AA4) = 0;
        s->slot(SLOT_AA8) = 0;
        s->slot(SLOT_AB0) = s->r12;
        s->slot(SLOT_ABA) = 0;
        rdx = s->slot(SLOT_BF0);
        s->slot(SLOT_AC0) = rdx;
        s->slot(SLOT_AC8) = 0;
        s->slot(SLOT_ACC) = 0;
        s->slot(SLOT_AD0) = 0;
        rdx = s->slot(SLOT_BE8);
        s->slot(SLOT_AD8) = rdx;
        s->slot(SLOT_AE2) = 0;
        rdx = s->slot(SLOT_C38);
        s->slot(SLOT_AE8) = rdx;
        s->slot(SLOT_AF0) = 0;
        s->slot(SLOT_AF4) = 0;
        s->slot(SLOT_AF8) = 0;
        rdx = s->slot(SLOT_C50);
        s->slot(SLOT_B00) = rdx;
        s->slot(SLOT_B0A) = 0;
        rdx = s->slot(SLOT_C40);
        s->slot(SLOT_B10) = rdx;
        rdx = s->slot(SLOT_C48);
        s->slot(SLOT_B18) = rdx;
        s->slot(SLOT_B22) = 0;
        s->slot(SLOT_A90) = 0;
        s->slot(SLOT_A70) = rcx;
        __m128 xmm0 = s->slot128(SLOT_BB8);
        rcx = s->slot(SLOT_BB8);
        s->slot(SLOT_BC0) = 0;
        s->slot(SLOT_B58) = rcx;
        s->slot128(SLOT_A78) = xmm0;
        s->slot(SLOT_A88) = rax;
        s->slot(SLOT_A68) = s->rsi;
        xmm0 = s->slot128(SLOT_NEG_50);
        __m128 xmm1 = s->slot128(SLOT_NEG_40);
        s->slot128(SLOT_340) = xmm1;
        s->slot128(SLOT_330) = xmm0;
        s->slot(SLOT_NEG_40) = 0;
        s->slot(SLOT_NEG_38) = 0xF;
        s->slot(SLOT_NEG_50) = 0;
        s->r14 = s->rbp + SLOT_350;
        rcx = s->r14;
        rdx = s->r15;
        // 0xbc8ae90  call 0xBC8C890
        native::sub_bc8c890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }

    // 0xbc8ae96..0xbc8af11: Setup for loop
    // lea rbx,[rbp+0xA98]
    // lea r12,[rbp+0x5E8]
    // mov qword ptr [rbp+0x620],0
    // mov rcx,[rbp+0x2A0]
    // test rcx,rcx
    // je short 0xBC8AF11
    // lea r15,[rbp+0x268]
    // cmp rcx,r15
    // je short 0xBC8AED0
    // mov [rbp+0x620],rcx
    // jmp short 0xBC8AF06
    // loc_bc8aed0:
    // mov rax,[rcx]
    // mov rax,[rax+8]
    // mov rdx,r12
    // call qword ptr [0xF99FFA0]
    // mov [rbp+0x620],rax
    // mov rcx,[rbp+0x2A0]
    // test rcx,rcx
    // je short 0xBC8AF11
    // cmp rcx,r15
    // setne dl
    // mov rax,[rcx]
    // mov rax,[rax+0x20]
    // call qword ptr [0xF99FFA0]
    // loc_bc8af06:
    // mov qword ptr [rbp+0x2A0],0
    // loc_bc8af11:
    {
        // 0xbc8ae96..0xbc8af11
        s->rbx = s->rbp + SLOT_A98;
        s->r12 = s->rbp + SLOT_5E8;
        s->slot(SLOT_620) = 0;
        uint64_t rcx = s->slot(SLOT_2A0);
        if (rcx == 0) {
            // je 0xBC8AF11
        } else {
            s->r15 = s->rbp + SLOT_268;
            if (rcx == s->r15) {
                // je 0xBC8AED0
                uint64_t rax = *reinterpret_cast<uint64_t*>(rcx);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                uint64_t rdx = s->r12;
                // 0xbc8aeda  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
                s->slot(SLOT_620) = rax;
                uint64_t rcx = s->slot(SLOT_2A0);
                if (rcx == 0) {
                    // je 0xBC8AF11
                } else {
                    if (rcx != s->r15) {
                        uint64_t rax = *reinterpret_cast<uint64_t*>(rcx);
                        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
                        // 0xbc8af00  call qword ptr [0xF99FFA0]
                        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
                    }
                }
            } else {
                s->slot(SLOT_620) = rcx;
                // jmp 0xBC8AF06
            }
            // loc_bc8af06:
            s->slot(SLOT_2A0) = 0;
        }
        // loc_bc8af11:
    }

    // 0xbc8af11..0xbc8afe4: Copy large struct from rbx to stack
    // mov qword ptr [rbp+0x650],0
    // movups xmm0,[rbx-0x28]
    // movups xmm1,[rbx-0x18]
    // movaps [rbp+0x630],xmm0
    // movaps [rbp+0x640],xmm1
    // mov qword ptr [rbp+0xA80],0
    // mov qword ptr [rbp+0xA88],0xF
    // mov byte ptr [rbp+0xA70],0
    // mov [rbp+0x628],rsi
    // mov rax,[rbx+0x20]
    // mov [rbp+0x678],rax
    // movups xmm0,[rbx]
    // movups xmm1,[rbx+0x10]
    // movups [rbp+0x668],xmm1
    // movups [rbp+0x658],xmm0
    // mov rax,[rbx+0x48]
    // mov [rbp+0x6A0],rax
    // movups xmm0,[rbx+0x28]
    // movups xmm1,[rbx+0x38]
    // movaps [rbp+0x690],xmm1
    // movaps [rbp+0x680],xmm0
    // mov rax,[rbx+0x70]
    // mov [rbp+0x6C8],rax
    // movups xmm0,[rbx+0x50]
    // movups xmm1,[rbx+0x60]
    // movups [rbp+0x6B8],xmm1
    // movups [rbp+0x6A8],xmm0
    // mov rax,[rbx+0x88]
    // mov [rbp+0x6E0],rax
    // movups xmm0,[rbx+0x78]
    // movaps [rbp+0x6D0],xmm0
    {
        // 0xbc8af11..0xbc8afe4
        s->slot(SLOT_650) = 0;
        __m128 xmm0 = s->slot128(SLOT_A98 - 0x28);
        __m128 xmm1 = s->slot128(SLOT_A98 - 0x18);
        s->slot128(SLOT_630) = xmm0;
        s->slot128(SLOT_640) = xmm1;
        s->slot(SLOT_A80) = 0;
        s->slot(SLOT_A88) = 0xF;
        s->slot(SLOT_A70) = 0;
        s->slot(SLOT_628) = s->rsi;
        uint64_t rax = s->slot(SLOT_A98 + 0x20);
        s->slot(SLOT_678) = rax;
        xmm0 = s->slot128(SLOT_A98);
        xmm1 = s->slot128(SLOT_A98 + 0x10);
        s->slot128(SLOT_668) = xmm1;
        s->slot128(SLOT_658) = xmm0;
        rax = s->slot(SLOT_A98 + 0x48);
        s->slot(SLOT_6A0) = rax;
        xmm0 = s->slot128(SLOT_A98 + 0x28);
        xmm1 = s->slot128(SLOT_A98 + 0x38);
        s->slot128(SLOT_690) = xmm1;
        s->slot128(SLOT_680) = xmm0;
        rax = s->slot(SLOT_A98 + 0x70);
        s->slot(SLOT_6C8) = rax;
        xmm0 = s->slot128(SLOT_A98 + 0x50);
        xmm1 = s->slot128(SLOT_A98 + 0x60);
        s->slot128(SLOT_6B8) = xmm1;
        s->slot128(SLOT_6A8) = xmm0;
        rax = s->slot(SLOT_A98 + 0x88);
        s->slot(SLOT_6E0) = rax;
        xmm0 = s->slot128(SLOT_A98 + 0x78);
        s->slot128(SLOT_6D0) = xmm0;
    }

    // 0xbc8afd1..0xbc8aff7: Allocate and initialize another object
    // mov rcx,[0x1233E1A8]
    // mov rax,[rcx]
    // mov rax,[rax+8]
    // mov edx,0x340
    // call qword ptr [0xF99FFA0]
    // nop
    // mov r13,rax
    // test rax,rax
    // je 0xBC8B8E4
    // loc_bc8aff7:
    // mov rax,0x100000001
    // mov [r13+8],rax
    // lea rax,[0xF09A740]
    // mov [r13],rax
    // mov rbx,[rbp+0x348]
    // mov rsi,[rbp+0x330]
    // mov r15,[rbp+0x340]
    // xorps xmm0,xmm0
    // movups [r13+0x28],xmm0
    // movups [r13+0x18],xmm0
    // mov qword ptr [r13+0x38],0xF
    // mov qword ptr [r13+0x40],0
    // lea rax,[0xF44B2C0]
    // mov [r13+0x10],rax
    // lea rax,[r13+0x48]
    // mov [rbp+0xC48],rax
    // mov [rbp+0xC60],r13
    // mov qword ptr [r13+0x80],0
    {
        // 0xbc8afd1..0xbc8aff7
        uint64_t rcx;
        uint64_t rax;
        uint32_t edx;
        __m128 xmm0;
        rcx = native::gameData<uint64_t>(RVA_1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        edx = 0x340;
        // 0xbc8afe4  call qword ptr [0xF99FFA0]
        rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)));
        s->r13 = rax;
        if (rax == 0) goto L_8E4;
L_AFF7:
        // 0xbc8aff7..0xbc8b005
        rax = 0x100000001;
        *reinterpret_cast<uint64_t*>(s->r13 + 8) = rax;
        rax = native::imageBase() + RVA_F09A740;
        *reinterpret_cast<uint64_t*>(s->r13) = rax;
        s->rbx = s->slot(SLOT_348);
        s->rsi = s->slot(SLOT_330);
        s->r15 = s->slot(SLOT_340);
        xmm0 = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(s->r13 + 0x28) = xmm0;
        *reinterpret_cast<__m128*>(s->r13 + 0x18) = xmm0;
        *reinterpret_cast<uint64_t*>(s->r13 + 0x38) = 0xF;
        *reinterpret_cast<uint64_t*>(s->r13 + 0x40) = 0;
        rax = native::imageBase() + RVA_F44B2C0;
        *reinterpret_cast<uint64_t*>(s->r13 + 0x10) = rax;
        rax = s->r13 + 0x48;
        s->slot(SLOT_C48) = rax;
        s->slot(SLOT_C60) = s->r13;
        *reinterpret_cast<uint64_t*>(s->r13 + 0x80) = 0;
    }

    // 0xbc8b005..0xbc8b0f6: Process r13 with r12
    // mov rcx,[rbp+0x620]
    // test rcx,rcx
    // je short 0xBC8B0D7
    // cmp rcx,r12
    // je short 0xBC8B08B
    // mov rax,[rbp+0xC60]
    // mov [rax+0x80],rcx
    // jmp short 0xBC8B0CC
    // loc_bc8b08b:
    // mov rax,[rcx]
    // mov rax,[rax+8]
    // mov rdx,[rbp+0xC48]
    // call qword ptr [0xF99FFA0]
    // mov rcx,[rbp+0xC60]
    // mov [rcx+0x80],rax
    // mov rcx,[rbp+0x620]
    // test rcx,rcx
    // je short 0xBC8B0D7
    // cmp rcx,r12
    // setne dl
    // mov rax,[rcx]
    // mov rax,[rax+0x20]
    // call qword ptr [0xF99FFA0]
    // loc_bc8b0cc:
    // mov qword ptr [rbp+0x620],0
    // loc_bc8b0d7:
    // mov rcx,[rbp+0xC60]
    // lea rax,[rcx+0x10]
    // mov [rbp+0xC40],rax
    // lea r12,[rcx+0x88]
    // mov rcx,r12
    // mov rdx,r14
    // call 0xBC8C890
    // nop
    {
        // 0xbc8b005..0xbc8b0f6
        uint64_t rcx = s->slot(SLOT_620);
        if (rcx == 0) {
            // je 0xBC8B0D7
        } else {
            if (rcx == s->r12) {
                // je 0xBC8B08B
                uint64_t rax = *reinterpret_cast<uint64_t*>(rcx);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                uint64_t rdx = s->slot(SLOT_C48);
                // 0xbc8b099  call qword ptr [0xF99FFA0]
                rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
                rcx = s->slot(SLOT_C60);
                *reinterpret_cast<uint64_t*>(rcx + 0x80) = rax;
                rcx = s->slot(SLOT_620);
                if (rcx == 0) {
                    // je 0xBC8B0D7
                } else {
                    if (rcx != s->r12) {
                        uint64_t rax = *reinterpret_cast<uint64_t*>(rcx);
                        rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
                        // 0xbc8b0c6  call qword ptr [0xF99FFA0]
                        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
                    }
                }
            } else {
                uint64_t rax = s->slot(SLOT_C60);
                *reinterpret_cast<uint64_t*>(rax + 0x80) = rcx;
            }
            // loc_bc8b0cc:
            s->slot(SLOT_620) = 0;
        }
        // loc_bc8b0d7:
        rcx = s->slot(SLOT_C60);
        uint64_t rax = rcx + 0x10;
        s->slot(SLOT_C40) = rax;
        s->r12 = rcx + 0x88;
        rcx = s->r12;
        uint64_t rdx = s->r14;
        // 0xbc8b0f6  call 0xBC8C890
        native::sub_bc8c890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }


    // 0xbc8b0fb..0xbc8b122: string object setup, sign check on r15
    s->slot(SLOT_C50) = s->r12;
    s->r12 = s->slot(SLOT_C60);
    *reinterpret_cast<__m128*>(s->r12 + 0x330) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(s->r12 + 0x320) = _mm_setzero_ps();
    if (static_cast<int64_t>(s->r15) < 0) goto L_B70;

    // 0xbc8b128..0xbc8b1ae: capacity selection and allocation lanes
    s->r14 = s->r12 + 0x320;
    s->r13 = 0xF;
    if (s->r15 >= 0x10) {
        s->rdx = s->r15 | 0xF;
        s->r13 = 0x16;
        if (s->rdx >= 0x17) s->r13 = s->rdx;
        s->rcx = native::gameData<uint64_t>(RVA_1233E1A8);
        s->rax = *reinterpret_cast<uint64_t*>(s->rcx);
        s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
        if (s->rdx >= 0xFFF) {
            s->rdx = s->r13 + 0x28;
            // 0xbc8b16c  call qword ptr [0xF99FFA0]
            s->rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(s->rax)(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
            s->r12 = s->rax;
            if (s->rax == 0) goto L_8F4;
        L_17F:
            s->rax = s->r12;
            s->r12 = (s->r12 + 0x27) & ~static_cast<uint64_t>(0x1F);
            *reinterpret_cast<uint64_t*>(s->r12 - 8) = s->rax;
            goto L_1A8;
        }
    L_191:
        s->rdx = s->r13 + 1;
        // 0xbc8b195  call qword ptr [0xF99FFA0]
        s->rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(s->rax)(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
        s->r12 = s->rax;
        if (s->rax == 0) goto L_903;
    L_1A8:
        *reinterpret_cast<uint64_t*>(s->r14) = s->r12;
        s->r14 = s->r12;
        s->r12 = s->slot(SLOT_C60);
    }

    // 0xbc8b1b5..0xbc8b1da: copy into string buffer
    L_1B5:
    s->rdx = (s->rbx >= 0x10) ? s->rsi : (s->rbp + 0x330);
    *reinterpret_cast<uint64_t*>(s->r12 + 0x330) = s->r15;
    *reinterpret_cast<uint64_t*>(s->r12 + 0x338) = s->r13;
    s->rcx = s->r14;
    s->r8 = s->r15;
    // 0xbc8b1da  call 0xEEC6EC0
    native::sub_eec6ec0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->r14 + s->r15) = 0;

    // 0xbc8b1df..0xbc8b20f: fast push lane
    s->rcx = s->slot(SLOT_C58);
    s->rsi = *reinterpret_cast<uint64_t*>(s->rcx + 0x10);
    if (s->rsi != *reinterpret_cast<uint64_t*>(s->rcx + 0x18)) {
        s->rax = s->slot(SLOT_C40);
        *reinterpret_cast<uint64_t*>(s->rsi) = s->rax;
        *reinterpret_cast<uint64_t*>(s->rsi + 8) = s->r12;
        s->rax = *reinterpret_cast<uint64_t*>(s->rcx + 0x10) + 0x10;
        *reinterpret_cast<uint64_t*>(s->rcx + 0x10) = s->rax;
        goto L_B42C;
    }

    // 0xbc8b214..0xbc8b263: vector growth size computation
    L_214:
    s->r8 = s->rcx + 8;
    s->r9 = s->r12 + 0xC;
    s->rbx = s->rsi - *reinterpret_cast<uint64_t*>(s->r8);
    s->rax = s->rbx >> 4;
    s->r14 = s->rax + 1;
    s->r15 = s->rax >> 1;
    s->rcx = 0xFFFFFFFFFFFFFFFULL;
    s->rdx = s->rcx - s->r15;
    s->r15 += s->rax;
    if (s->r15 <= s->r14) s->r15 = s->r14;
    if (s->rax > s->rdx) s->r15 = s->rcx;
    s->rcx = s->r12 + 8;
    s->rax = s->r15 >> 0x3C;
    if (s->rax != 0) goto L_B76;
    s->slot(SLOT_C48) = s->r8;
    if (s->r15 == 0) goto L_30D;
    s->slot(SLOT_C38) = s->r9;
    s->r13 = s->r15 << 4;
    s->slot(SLOT_C50) = s->rcx;

    // 0xbc8b287..0xbc8b307: growth allocation lanes
    if (s->r15 < 0x100) {
    L_2E4:
        s->rcx = native::gameData<uint64_t>(RVA_1233E1A8);
        s->rax = *reinterpret_cast<uint64_t*>(s->rcx);
        s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
        s->rdx = s->r13;
        // 0xbc8b2f5  call qword ptr [0xF99FFA0]
        s->rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(s->rax)(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
        s->r12 = s->rax;
        if (s->rax == 0) {
            // 0xbc8b307  call 0x9BC830
            native::boundary::sub_9bc830(static_cast<size_t>(s->r13));
            goto L_30D;
        }
        goto L_310;
    }
    if (s->r15 >= 0xFFFFFFFFFFFFFFFEULL) goto L_E75;
    s->r13 += 0x27;
    s->rcx = native::gameData<uint64_t>(RVA_1233E1A8);
    s->rax = *reinterpret_cast<uint64_t*>(s->rcx);
    s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
    s->rdx = s->r13;
    // 0xbc8b2bf  call qword ptr [0xF99FFA0]
    s->rax = reinterpret_cast<uintptr_t(*)(void*, void*)>(s->rax)(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->r12 = s->rax;
    if (s->rax == 0) goto L_915;
    L_2D2:
    s->rax = s->r12;
    s->r12 = (s->r12 + 0x27) & ~static_cast<uint64_t>(0x1F);
    *reinterpret_cast<uint64_t*>(s->r12 - 8) = s->rax;
    goto L_310;
    L_30D:
    s->r12 = 0;

    // 0xbc8b310..0xbc8b40a: element moves into the new buffer
    L_310:
    *reinterpret_cast<uint64_t*>(s->r12 + s->rbx) = s->slot(SLOT_C40);
    *reinterpret_cast<uint64_t*>(s->r12 + s->rbx + 8) = s->slot(SLOT_C60);
    s->rcx = s->slot(SLOT_C58);
    s->rax = *reinterpret_cast<uint64_t*>(s->rcx + 8);
    s->rcx = *reinterpret_cast<uint64_t*>(s->rcx + 0x10);
    if (s->rsi == s->rcx) goto L_3CD;
    if (s->rax == s->rsi) goto L_387;
    s->rcx = 0;
    L_350:
    *reinterpret_cast<__m128*>(s->r12 + s->rcx) = _mm_setzero_ps();
    s->rdx = *reinterpret_cast<uint64_t*>(s->rax + s->rcx);
    *reinterpret_cast<uint64_t*>(s->r12 + s->rcx) = s->rdx;
    s->rdx = *reinterpret_cast<uint64_t*>(s->rax + s->rcx + 8);
    *reinterpret_cast<uint64_t*>(s->r12 + s->rcx + 8) = s->rdx;
    *reinterpret_cast<__m128*>(s->rax + s->rcx) = _mm_setzero_ps();
    s->rdx = s->rax + s->rcx + 0x10;
    s->rcx += 0x10;
    if (s->rdx != s->rsi) goto L_350;
    s->rax = s->slot(SLOT_C58);
    s->rcx = *reinterpret_cast<uint64_t*>(s->rax + 0x10);
    L_387:
    if (s->rsi == s->rcx) goto L_40C;
    s->rax = s->rbx + s->r12 + 0x10;
    s->rdx = 0;
    L_3A0:
    *reinterpret_cast<__m128*>(s->rax + s->rdx) = _mm_setzero_ps();
    s->r8 = *reinterpret_cast<uint64_t*>(s->rsi + s->rdx);
    *reinterpret_cast<uint64_t*>(s->rax + s->rdx) = s->r8;
    s->r8 = *reinterpret_cast<uint64_t*>(s->rsi + s->rdx + 8);
    *reinterpret_cast<uint64_t*>(s->rax + s->rdx + 8) = s->r8;
    *reinterpret_cast<__m128*>(s->rsi + s->rdx) = _mm_setzero_ps();
    s->r8 = s->rsi + s->rdx + 0x10;
    s->rdx += 0x10;
    if (s->r8 != s->rcx) goto L_3A0;
    goto L_40C;
    L_3CD:
    if (s->rax == s->rsi) goto L_40C;
    s->rcx = 0;
    L_3E0:
    *reinterpret_cast<__m128*>(s->r12 + s->rcx) = _mm_setzero_ps();
    s->rdx = *reinterpret_cast<uint64_t*>(s->rax + s->rcx);
    *reinterpret_cast<uint64_t*>(s->r12 + s->rcx) = s->rdx;
    s->rdx = *reinterpret_cast<uint64_t*>(s->rax + s->rcx + 8);
    *reinterpret_cast<uint64_t*>(s->r12 + s->rcx + 8) = s->rdx;
    *reinterpret_cast<__m128*>(s->rax + s->rcx) = _mm_setzero_ps();
    s->rdx = s->rax + s->rcx + 0x10;
    s->rcx += 0x10;
    if (s->rdx != s->rsi) goto L_3E0;

    // 0xbc8b40c..0xbc8b42c: commit the growth
    L_40C:
    s->rcx = s->slot(SLOT_C48);
    s->rdx = s->r12;
    s->r8 = s->r14;
    s->r9 = s->r15;
    // 0xbc8b41c  call 0x130EE0
    native::sub_130ee0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    s->rcx = s->slot(SLOT_C58);
    s->rax = *reinterpret_cast<uint64_t*>(s->rcx + 0x10);

    // 0xbc8b42c..0xbc8b49a: finalize pushed element
    L_B42C:
    s->rdx = s->rbp + 0x6D0;
    *reinterpret_cast<uint8_t*>(s->rcx + 0x60) = 1;
    s->rax = *reinterpret_cast<uint64_t*>(s->rax - 0x10);
    *reinterpret_cast<uint64_t*>(s->rcx + 0x58) = s->rax;
    // 0xbc8b43f  call 0x568C420
    native::sub_568c420(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rdx = s->rbp + 0x6A8;
    s->rcx = s->slot(SLOT_C58);
    // 0xbc8b453  call 0x5693A80
    native::sub_5693a80(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rdx = s->rbp + 0x680;
    s->rcx = s->slot(SLOT_C58);
    // 0xbc8b467  call 0x5693A80
    native::sub_5693a80(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rdx = s->rbp + 0x658;
    s->rcx = s->slot(SLOT_C58);
    // 0xbc8b47b  call 0x5693A80
    native::sub_5693a80(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rax = s->rbp + 0x628;
    s->rcx = s->slot(SLOT_C58);
    s->rsi = *reinterpret_cast<uint64_t*>(s->rcx + 0x58);
    s->rcx = s->rsi + 8;
    if (s->rcx == s->rax) goto L_4F9;

    // 0xbc8b49c..0xbc8b4ef: string assign lane
    s->rbx = s->slot(0x640);
    s->r9 = (s->slot(0x648) >= 0x10) ? s->slot(0x630) : (s->rbp + 0x630);
    s->r14 = s->rsi + 0x10;
    s->rax = *reinterpret_cast<uint64_t*>(s->rsi + 0x28);
    if (s->rbx > s->rax) {
        s->rcx = s->r14;
        s->rdx = s->rbx;
        // 0xbc8b4d0  call 0x9D6D0
        native::boundary::sub_9d6d0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
        goto L_4F9;
    }
    if (s->rax >= 0x10) s->r14 = *reinterpret_cast<uint64_t*>(s->rsi + 0x10);
    *reinterpret_cast<uint64_t*>(s->rsi + 0x20) = s->rbx;
    s->rcx = s->r14;
    s->rdx = s->r9;
    s->r8 = s->rbx;
    // 0xbc8b4ef  call 0xEEC6DE0
    native::sub_eec6de0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));
    *reinterpret_cast<uint8_t*>(s->r14 + s->rbx) = 0;

    // 0xbc8b4f9..0xbc8b51b: clear back-reference fields
    L_4F9:
    s->rax = s->slot(0x628);
    *reinterpret_cast<uint64_t*>(s->rsi + 8) = s->rax;
    *reinterpret_cast<uint64_t*>(s->rsi + 0x30) = 0;
    s->rax = s->slot(SLOT_C58);
    *reinterpret_cast<uint64_t*>(s->rax + 0x58) = 0;

    // 0xbc8b51b..0xbc8b589: release string slot at 0x630, then slot 0x330
    if (Bc8FreeChain(*s, 0x648, 0x630)) goto L_923;
    s->slot(0x640) = 0;
    s->slot(0x648) = 0xF;
    *reinterpret_cast<uint8_t*>(s->rbp + 0x630) = 0;
    // 0xbc8b584  call 0xBC8C720
    native::sub_bc8c720(reinterpret_cast<void*>(s->rbp + 0x330));

    // 0xbc8b589..0xbc8b658: release remaining string slots in order
    if (Bc8FreeChain(*s, 0xA88, 0xA70)) goto L_923;
    if (Bc8FreeChain(*s, 0xB68, 0xB50)) goto L_923;
    if (Bc8FreeChain(*s, 0xBC8, 0xBB0)) goto L_923;
    // 0xbc8b65c  call 0xBC8C720
    native::sub_bc8c720(reinterpret_cast<void*>(s->rbp - 0x50));
    if (Bc8FreeChain(*s, 0xC10, 0xBF8)) goto L_923;
    if (Bc8FreeChain(*s, 0xB98, 0xB80)) goto L_923;
    if (Bc8FreeChain(*s, 0xC30, 0xC18)) goto L_923;

    // 0xbc8b730..0xbc8b746: release the 0x88 object when present
    s->rcx = s->slot(0x778);
    if (s->rcx != 0) {
        s->rdx = 0x88;
        // 0xbc8b741  call 0xE935700
        native::sub_e935700(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9), reinterpret_cast<void*>(s->rsi), reinterpret_cast<void*>(s->rdi));
    }

    // 0xbc8b746..0xbc8b786: shared release for slot 0x750 when tag is 3
    if (*reinterpret_cast<uint8_t*>(s->rbp + 0x758) == 3) {
        s->rbx = s->slot(0x750);
        if (s->rbx != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(s->rbx + 8)) == 0) {
            s->rax = *reinterpret_cast<uint64_t*>(s->rbx);
            s->rax = *reinterpret_cast<uint64_t*>(s->rax);
            // 0xbc8b76a  call qword ptr [0xF99FFA0]
            reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rbx));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rbx + 0xC)) == 0) {
                s->rax = *reinterpret_cast<uint64_t*>(s->rbx);
                s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
                // 0xbc8b780  call qword ptr [0xF99FFA0]
                reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rbx));
            }
        }
    }

    // 0xbc8b786..0xbc8b7e5: shared release over the 0x728 list when tag is 2
    s->rsi = s->slot(0x728);
    if (s->rsi != 0) {
        s->r14 = s->slot(SLOT_730);
        goto L_786Loop;
    L_7A0:
        s->rsi += 0x28;
    L_786Loop:
        if (s->rsi != s->r14) {
            if (*reinterpret_cast<uint8_t*>(s->rsi + 0x18) == 2) {
                s->rbx = *reinterpret_cast<uint64_t*>(s->rsi + 8);
                if (s->rbx != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(s->rbx + 8)) == 0) {
                    s->rax = *reinterpret_cast<uint64_t*>(s->rbx);
                    s->rax = *reinterpret_cast<uint64_t*>(s->rax);
                    // 0xbc8b7c7  call qword ptr [0xF99FFA0]
                    reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rbx));
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rbx + 0xC)) == 0) {
                        s->rax = *reinterpret_cast<uint64_t*>(s->rbx);
                        s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
                        // 0xbc8b7dd  call qword ptr [0xF99FFA0]
                        reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rbx));
                    }
                }
            }
            goto L_7A0;
        }
    }

    // 0xbc8b7e5..0xbc8b81d: shared release for slot 0xBE0
    s->rbx = s->slot(SLOT_BE0);
    if (s->rbx != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(s->rbx + 8)) == 0) {
        s->rax = *reinterpret_cast<uint64_t*>(s->rbx);
        s->rax = *reinterpret_cast<uint64_t*>(s->rax);
        // 0xbc8b800  call qword ptr [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rbx));
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rbx + 0xC)) == 0) {
            s->rax = *reinterpret_cast<uint64_t*>(s->rbx);
            s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
            // 0xbc8b816  call qword ptr [0xF99FFA0]
            reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rbx));
        }
    }

    // 0xbc8b81d..0xbc8b840: teardown calls
    s->rsi = s->rbp + 0x9C0;
    s->rcx = s->rsi;
    // 0xbc8b827  call 0x56D5810
    native::sub_56d5810(reinterpret_cast<void*>(s->rcx));
    s->rcx = s->rbp + SLOT_A60;
    // 0xbc8b834  call 0x9BD3C0
    native::sub_9bd3c0(reinterpret_cast<void*>(s->rcx));

    // 0xbc8b840..0xbc8b863: unlink loop over the 0xA00 list head
    L_840:
    s->rax = s->slot(0xA00);
    if (s->rax != s->rdi) {
        s->rcx = *reinterpret_cast<uint64_t*>(s->rax);
        s->rdx = *reinterpret_cast<uint64_t*>(s->rax + 8);
        *reinterpret_cast<uint64_t*>(s->rdx) = s->rcx;
        *reinterpret_cast<uint64_t*>(s->rcx + 8) = s->rdx;
        *reinterpret_cast<uint64_t*>(s->rax) = s->rax;
        *reinterpret_cast<uint64_t*>(s->rax + 8) = s->rax;
        goto L_840;
    }

    // 0xbc8b863..0xbc8b884: relink head when it differs from rdi
    if (s->rax != s->rdi) {
        s->rcx = s->slot(0xA08);
        *reinterpret_cast<uint64_t*>(s->rcx) = s->rax;
        *reinterpret_cast<uint64_t*>(s->rax + 8) = s->rcx;
        s->slot(0xA00) = s->rdi;
        s->slot(0xA08) = s->rdi;
    }

    // 0xbc8b884..0xbc8b8bd: final virtual call, then epilogue
    s->rcx = s->slot(0x9F8);
    if (s->rcx != 0) {
        s->rdx = (s->rcx != s->rsi) ? 1 : 0;
        s->rax = *reinterpret_cast<uint64_t*>(s->rcx);
        s->rax = *reinterpret_cast<uint64_t*>(s->rax + 0x20);
        // 0xbc8b89d  call qword ptr [0xF99FFA0]
        reinterpret_cast<void(*)(void*, void*)>(s->rax)(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    }
    // 0xbc8b8a3..0xbc8b8bd epilogue: movaps xmm6,[rbp+0xC70]; add rsp,0xD08; pops; ret
    return;

    // 0xbc8b8be..0xbc8b8c4: allocation-failure lane for the 0x2A0 slot
    L_8BE:
    // 0xbc8b8be  call 0x78ED0
    native::boundary::sub_78ed0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    L_8C4:
    // 0xbc8b8c9  call 0x9BC830
    native::boundary::sub_9bc830(0x88);
    goto L_7DD;

    // 0xbc8b8d4..0xbc8b8df: allocation-failure lane for the 0x130 object
    L_8D4:
    // 0xbc8b8d9  call 0x9BC830
    native::boundary::sub_9bc830(0x130);
    goto L_ABC8;

    // 0xbc8b8e4..0xbc8b8ef: allocation-failure lane for the 0x340 object
    L_8E4:
    // 0xbc8b8e9  call 0x9BC830
    native::boundary::sub_9bc830(0x340);
    goto L_AFF7;

    // 0xbc8b8f4..0xbc8b8fe: allocation-failure lane for the large string buffer
    L_8F4:
    // 0xbc8b8f8  call 0x9BC830
    native::boundary::sub_9bc830(static_cast<size_t>(s->r13 + 0x28));
    goto L_17F;

    // 0xbc8b903..0xbc8b910: allocation-failure lane for the small string buffer
    L_903:
    // 0xbc8b907  call 0x9BC830
    native::boundary::sub_9bc830(static_cast<size_t>(s->r13 + 1));
    s->r12 = 0;
    goto L_1A8;

    // 0xbc8b915..0xbc8b91e: allocation-failure lane for the growth buffer
    L_915:
    // 0xbc8b918  call 0x9BC830
    native::boundary::sub_9bc830(static_cast<size_t>(s->r13));
    goto L_2D2;

    // 0xbc8b923..0xbc8b93c: invalid large-block header lane
    L_923:
    {
        uint64_t fn = native::gameData<uint64_t>(RVA_F9A8C78);
        // 0xbc8b936  call qword ptr [0xF9A8C78]
        reinterpret_cast<void(*)(void*, void*, void*, void*)>(fn)(nullptr, nullptr, nullptr, nullptr);
    }

    // 0xbc8b93c..0xbc8b9ae: hash slot 0x12AE1B60 init handler
    L_93C:
    s->rcx = native::imageBase() + RVA_12AE1B60;
    // 0xbc8b943  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    if (native::gameData<uint32_t>(RVA_12AE1B60) != 0xFFFFFFFFu) goto L_3E2;
    s->rdx = native::imageBase() + RVA_F563B27;
    s->rsi = s->rbp + 0x330;
    s->rcx = s->rsi;
    // 0xbc8b966  call 0x79580
    native::boundary::sub_79580(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    s->rdx = s->slot(SLOT_340);
    if (s->slot(SLOT_348) >= 0x10) s->rsi = s->slot(SLOT_330);
    if (s->rdx == 0) goto L_B8A;
    s->rax = s->rdx & 3;
    if (s->rdx >= 4) goto L_BC6;
    s->rcx = 0xCBF29CE484222325ULL;
    s->r8 = 0;
    goto L_C22;

    // 0xbc8b9ae..0xbc8ba20: hash slot 0x12AE1B70 init handler
    L_9AE:
    s->rcx = native::imageBase() + RVA_12AE1B70;
    // 0xbc8b9b5  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    if (native::gameData<uint32_t>(RVA_12AE1B70) != 0xFFFFFFFFu) goto L_407;
    s->rdx = native::imageBase() + RVA_F549A53;
    s->rsi = s->rbp + 0x330;
    s->rcx = s->rsi;
    // 0xbc8b9d8  call 0x79580
    native::boundary::sub_79580(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    s->rdx = s->slot(SLOT_340);
    if (s->slot(SLOT_348) >= 0x10) s->rsi = s->slot(SLOT_330);
    if (s->rdx == 0) goto L_B99;
    s->rax = s->rdx & 3;
    if (s->rdx >= 4) goto L_C6E;
    s->rcx = 0xCBF29CE484222325ULL;
    s->r8 = 0;
    goto L_CCA;

    // 0xbc8ba20..0xbc8ba92: hash slot 0x12AE1B80 init handler
    L_A20:
    s->rcx = native::imageBase() + RVA_12AE1B80;
    // 0xbc8ba27  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    if (native::gameData<uint32_t>(RVA_12AE1B80) != 0xFFFFFFFFu) goto L_A42C;
    s->rdx = native::imageBase() + RVA_F5182C0;
    s->rsi = s->rbp + 0x330;
    s->rcx = s->rsi;
    // 0xbc8ba4a  call 0x79580
    native::boundary::sub_79580(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    s->rdx = s->slot(SLOT_340);
    if (s->slot(SLOT_348) >= 0x10) s->rsi = s->slot(SLOT_330);
    if (s->rdx == 0) goto L_BA8;
    s->rax = s->rdx & 3;
    if (s->rdx >= 4) goto L_D16;
    s->rcx = 0xCBF29CE484222325ULL;
    s->r8 = 0;
    goto L_D72;

    // 0xbc8ba92..0xbc8bafa: upscaling slot 0x12AE1B98 init handler
    L_A92:
    s->rcx = native::imageBase() + RVA_12AE1B98;
    // 0xbc8ba99  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    if (native::gameData<uint32_t>(RVA_12AE1B98) != 0xFFFFFFFFu) goto L_4E4;
    s->slot128(0x6F0) = _mm_setzero_ps();
    s->slot(0xB38) = native::imageBase() + RVA_F5B67DB;
    s->slot(0xB40) = 9;
    s->rcx = native::imageBase() + RVA_12AE1B88;
    s->rdx = s->rbp + 0xB38;
    s->r8 = s->rbp + 0x6F0;
    // 0xbc8bae3  call 0x5668AC0
    native::sub_5668ac0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));
    s->rcx = native::imageBase() + RVA_12AE1B98;
    // 0xbc8baf0  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    goto L_4E4;

    // 0xbc8bafa..0xbc8bb70: hash slot 0x12AE1BA8 init handler, 8-byte variant
    L_AFA:
    s->rcx = native::imageBase() + RVA_12AE1BA8;
    // 0xbc8bb01  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    if (native::gameData<uint32_t>(RVA_12AE1BA8) != 0xFFFFFFFFu) goto L_644;
    s->rdx = native::imageBase() + RVA_F7E41CA;
    s->r15 = s->rbp + 0x330;
    s->rcx = s->r15;
    // 0xbc8bb24  call 0x79580
    native::boundary::sub_79580(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    s->r8 = s->slot(SLOT_340);
    if (s->slot(SLOT_348) >= 0x10) s->r15 = s->slot(SLOT_330);
    if (s->r8 == 0) goto L_BB7;
    s->rax = s->r8 & 7;
    s->rcx = 0x100000001B3ULL;
    if (s->r8 >= 8) goto L_DBE;
    s->rdx = 0xCBF29CE484222325ULL;
    goto L_E3A;

    // 0xbc8bb70..0xbc8bb8a: negative-size lane into the tail
    L_B70:
    // 0xbc8bb70  call 0x75720
    native::boundary::sub_75720();
    L_B76:
    s->slot(SLOT_C50) = s->rcx;
    s->slot(SLOT_C38) = s->r9;
    // 0xbc8bb84  call 0x75740
    native::boundary::sub_75740(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    L_B8A:
    s->rcx = 0xCBF29CE484222325ULL;
    goto L_C4A;
    L_B99:
    s->rcx = 0xCBF29CE484222325ULL;
    goto L_CF2;
    L_BA8:
    s->rcx = 0xCBF29CE484222325ULL;
    goto L_D9A;
    L_BB7:
    s->rdx = 0xCBF29CE484222325ULL;
    goto L_E51;

    // 0xbc8bbc6..0xbc8bc22: 4-byte FNV-1a lane for slot 0x12AE1B58
    L_BC6:
    s->rdx &= ~3ULL;
    s->rcx = 0xCBF29CE484222325ULL;
    s->r8 = 0;
    s->r9 = 0x100000001B3ULL;
    L_BE1:
    s->r10 = *reinterpret_cast<uint8_t*>(s->rsi + s->r8);
    s->r10 ^= s->rcx;
    s->r10 *= s->r9;
    s->rcx = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 1);
    s->rcx ^= s->r10;
    s->rcx *= s->r9;
    s->r10 = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 2);
    s->r10 ^= s->rcx;
    s->r10 *= s->r9;
    s->rcx = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 3);
    s->rcx ^= s->r10;
    s->rcx *= s->r9;
    s->r8 += 4;
    if (s->rdx != s->r8) goto L_BE1;
    if (s->rax == 0) goto L_C4A;
    L_C22:
    s->rsi += s->r8;
    s->rdx = 0;
    s->r8 = 0x100000001B3ULL;
    s->r9 = s->rcx;
    L_C34:
    s->rcx = *reinterpret_cast<uint8_t*>(s->rsi + s->rdx);
    s->rcx ^= s->r9;
    s->rcx *= s->r8;
    s->rdx += 1;
    s->r9 = s->rcx;
    if (s->rax != s->rdx) goto L_C34;
    L_C4A:
    native::gameData<uint64_t>(RVA_12AE1B58) = s->rcx;
    s->rcx = s->rbp + 0x330;
    // 0xbc8bc58  call 0x73150
    native::boundary::sub_73150(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rcx = native::imageBase() + RVA_12AE1B60;
    // 0xbc8bc64  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    goto L_3E2;

    // 0xbc8bc6e..0xbc8bcca: 4-byte FNV-1a lane for slot 0x12AE1B68
    L_C6E:
    s->rdx &= ~3ULL;
    s->rcx = 0xCBF29CE484222325ULL;
    s->r8 = 0;
    s->r9 = 0x100000001B3ULL;
    L_C89:
    s->r10 = *reinterpret_cast<uint8_t*>(s->rsi + s->r8);
    s->r10 ^= s->rcx;
    s->r10 *= s->r9;
    s->rcx = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 1);
    s->rcx ^= s->r10;
    s->rcx *= s->r9;
    s->r10 = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 2);
    s->r10 ^= s->rcx;
    s->r10 *= s->r9;
    s->rcx = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 3);
    s->rcx ^= s->r10;
    s->rcx *= s->r9;
    s->r8 += 4;
    if (s->rdx != s->r8) goto L_C89;
    if (s->rax == 0) goto L_CF2;
    L_CCA:
    s->rsi += s->r8;
    s->rdx = 0;
    s->r8 = 0x100000001B3ULL;
    s->r9 = s->rcx;
    L_CDC:
    s->rcx = *reinterpret_cast<uint8_t*>(s->rsi + s->rdx);
    s->rcx ^= s->r9;
    s->rcx *= s->r8;
    s->rdx += 1;
    s->r9 = s->rcx;
    if (s->rax != s->rdx) goto L_CDC;
    L_CF2:
    native::gameData<uint64_t>(RVA_12AE1B68) = s->rcx;
    s->rcx = s->rbp + 0x330;
    // 0xbc8bd00  call 0x73150
    native::boundary::sub_73150(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rcx = native::imageBase() + RVA_12AE1B70;
    // 0xbc8bd0c  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    goto L_407;

    // 0xbc8bd16..0xbc8bd72: 4-byte FNV-1a lane for slot 0x12AE1B78
    L_D16:
    s->rdx &= ~3ULL;
    s->rcx = 0xCBF29CE484222325ULL;
    s->r8 = 0;
    s->r9 = 0x100000001B3ULL;
    L_D31:
    s->r10 = *reinterpret_cast<uint8_t*>(s->rsi + s->r8);
    s->r10 ^= s->rcx;
    s->r10 *= s->r9;
    s->rcx = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 1);
    s->rcx ^= s->r10;
    s->rcx *= s->r9;
    s->r10 = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 2);
    s->r10 ^= s->rcx;
    s->r10 *= s->r9;
    s->rcx = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 3);
    s->rcx ^= s->r10;
    s->rcx *= s->r9;
    s->r8 += 4;
    if (s->rdx != s->r8) goto L_D31;
    if (s->rax == 0) goto L_D9A;
    L_D72:
    s->rsi += s->r8;
    s->rdx = 0;
    s->r8 = 0x100000001B3ULL;
    s->r9 = s->rcx;
    L_D84:
    s->rcx = *reinterpret_cast<uint8_t*>(s->rsi + s->rdx);
    s->rcx ^= s->r9;
    s->rcx *= s->r8;
    s->rdx += 1;
    s->r9 = s->rcx;
    if (s->rax != s->rdx) goto L_D84;
    L_D9A:
    native::gameData<uint64_t>(RVA_12AE1B78) = s->rcx;
    s->rcx = s->rbp + 0x330;
    // 0xbc8bda8  call 0x73150
    native::boundary::sub_73150(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rcx = native::imageBase() + RVA_12AE1B80;
    // 0xbc8bdb4  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    goto L_A42C;

    // 0xbc8bdbe..0xbc8be3a: 8-byte FNV-1a lane for slot 0x12AE1BA0
    L_DBE:
    s->r8 &= ~7ULL;
    s->rdx = 0xCBF29CE484222325ULL;
    L_DCC:
    {
        for (uint64_t k = 0; k < 8; ++k) {
            s->r9 = *reinterpret_cast<uint8_t*>(s->r15 + k);
            s->rdx *= s->rcx;
            s->rdx ^= s->r9;
        }
    }
    s->r15 += 8;
    s->r8 -= 8;
    if (s->r8 != 0) goto L_DCC;
    if (s->rax == 0) goto L_E51;
    L_E3A:
    s->r8 = 0;
    L_E3D:
    s->r9 = *reinterpret_cast<uint8_t*>(s->r15 + s->r8);
    s->rdx *= s->rcx;
    s->rdx ^= s->r9;
    s->r8 += 1;
    if (s->rax != s->r8) goto L_E3D;
    L_E51:
    native::gameData<uint64_t>(RVA_12AE1BA0) = s->rdx;
    s->rcx = s->rbp + 0x330;
    // 0xbc8be5f  call 0x73150
    native::boundary::sub_73150(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rcx = native::imageBase() + RVA_12AE1BA8;
    // 0xbc8be6b  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    goto L_644;

    // 0xbc8be75..0xbc8be7b: oversize growth lane, function ends here
    L_E75:
    // 0xbc8be75  call 0x75740
    native::boundary::sub_75740(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));
    return;
}

#if 0 // Verbatim instruction listing for 0xbc8a380..0xbc8be7c (1.26.62.01): every instruction quoted verbatim
0xbc8a380  push rbp
0xbc8a381  push r15
0xbc8a383  push r14
0xbc8a385  push r13
0xbc8a387  push r12
0xbc8a389  push rsi
0xbc8a38a  push rdi
0xbc8a38b  push rbx
0xbc8a38c  sub rsp,0xD08
0xbc8a393  lea rbp,[rsp+0x80]
0xbc8a39b  movaps [rbp+0xC70],xmm6
0xbc8a3a2  mov qword ptr [rbp+0xC68],0xFFFFFFFFFFFFFFFE
0xbc8a3ad  mov r14,r9
0xbc8a3b0  mov r15,r8
0xbc8a3b3  mov rdi,rdx
0xbc8a3b6  mov [rbp+0xC58],rcx
0xbc8a3bd  mov eax,[0x12AE1B60]
0xbc8a3c3  mov ecx,[0x128767C8]
0xbc8a3c9  mov rdx,gs:[0x58]
0xbc8a3d2  mov rcx,[rdx+rcx*8]
0xbc8a3d6  cmp eax,[rcx+4]
0xbc8a3dc  jg 0xBC8B93C
0xbc8a3e2  mov eax,[0x12AE1B70]
0xbc8a3e8  mov ecx,[0x128767C8]
0xbc8a3ee  mov rdx,gs:[0x58]
0xbc8a3f7  mov rcx,[rdx+rcx*8]
0xbc8a3fb  cmp eax,[rcx+4]
0xbc8a401  jg 0xBC8B9AE
0xbc8a407  mov eax,[0x12AE1B80]
0xbc8a40d  mov ecx,[0x128767C8]
0xbc8a413  mov rdx,gs:[0x58]
0xbc8a41c  mov rcx,[rdx+rcx*8]
0xbc8a420  cmp eax,[rcx+4]
0xbc8a426  jg 0xBC8BA20
0xbc8a42c  mov [rbp+0x9B8],rdi
0xbc8a433  lea rdx,[rbp+0x9C0]
0xbc8a43a  mov rax,[rdi]
0xbc8a43d  lea rcx,[0xF25C7F0]
0xbc8a444  mov [rbp+0x9C0],rcx
0xbc8a44b  mov [rbp+0x9C8],rax
0xbc8a452  mov [rbp+0x9F8],rdx
0xbc8a459  lea rdi,[rbp+0xA00]
0xbc8a460  mov [rbp+0xA00],rdi
0xbc8a467  mov [rbp+0xA08],rdi
0xbc8a46e  lea rcx,[rbp+0xA10]
0xbc8a475  mov dword ptr [rbp+0xA10],0
0xbc8a47f  xorps xmm6,xmm6
0xbc8a482  movups [rbp+0xA18],xmm6
0xbc8a489  movups [rbp+0xA28],xmm6
0xbc8a490  movups [rbp+0xA38],xmm6
0xbc8a497  movups [rbp+0xA48],xmm6
0xbc8a49e  mov qword ptr [rbp+0xA58],0
0xbc8a4a9  mov edx,2
0xbc8a4ae  call 0xEEC5870
0xbc8a4b3  lea rcx,[rbp+0xA60]
0xbc8a4ba  call 0x9BD2E0
0xbc8a4bf  mov eax,[0x12AE1B98]
0xbc8a4c5  mov ecx,[0x128767C8]
0xbc8a4cb  mov rdx,gs:[0x58]
0xbc8a4d4  mov rcx,[rdx+rcx*8]
0xbc8a4d8  cmp eax,[rcx+4]
0xbc8a4de  jg 0xBC8BA92
0xbc8a4e4  movaps [rbp+0x330],xmm6
0xbc8a4eb  lea rax,[0xF5B67DB]
0xbc8a4f2  mov [rbp-0x50],rax
0xbc8a4f6  mov qword ptr [rbp-0x48],9
0xbc8a4fe  lea rax,[rbp+0x330]
0xbc8a505  mov [rsp+0x28],rax
0xbc8a50a  lea rax,[rbp-0x50]
0xbc8a50e  mov [rsp+0x20],rax
0xbc8a513  lea r8,[0x12AE1B88]
0xbc8a51a  lea rdx,[rbp+0xBD8]
0xbc8a521  mov rcx,r15
0xbc8a524  mov r9,r14
0xbc8a527  call 0x567C8B0
0xbc8a52c  nop
0xbc8a52d  mov rax,[rbp+0xBD8]
0xbc8a534  xorps xmm0,xmm0
0xbc8a537  movaps [rbp+0x330],xmm0
0xbc8a53e  mov rcx,[rax+8]
0xbc8a542  test rcx,rcx
0xbc8a545  je short 0xBC8A590
0xbc8a547  lock inc dword ptr [rcx+8]
0xbc8a54b  mov r14,[rbp+0x338]
0xbc8a552  movups xmm0,[rax]
0xbc8a555  movaps [rbp+0x330],xmm0
0xbc8a55c  test r14,r14
0xbc8a55f  je short 0xBC8A5A5
0xbc8a561  lock dec dword ptr [r14+8]
0xbc8a566  jne short 0xBC8A5A5
0xbc8a568  mov rax,[r14]
0xbc8a56b  mov rax,[rax]
0xbc8a56e  mov rcx,r14
0xbc8a571  call qword ptr [0xF99FFA0]
0xbc8a577  lock dec dword ptr [r14+0xC]
0xbc8a57c  jne short 0xBC8A5A5
0xbc8a57e  mov rax,[r14]
0xbc8a581  mov rax,[rax+8]
0xbc8a585  mov rcx,r14
0xbc8a588  call qword ptr [0xF99FFA0]
0xbc8a58e  jmp short 0xBC8A5A5
0xbc8a590  mov rax,[rax]
0xbc8a593  mov [rbp+0x330],rax
0xbc8a59a  mov qword ptr [rbp+0x338],0
0xbc8a5a5  mov rax,[rbp+0x330]
0xbc8a5ac  mov rax,[rax+0x18]
0xbc8a5b0  mov rax,[rax]
0xbc8a5b3  mov [rbp+0x2A8],rax
0xbc8a5ba  lea r14,[rbp+0x2B0]
0xbc8a5c1  mov r8,[rbp+0x9B8]
0xbc8a5c8  mov rdx,[rax+0x170]
0xbc8a5cf  mov rcx,r14
0xbc8a5d2  call 0xE86B370
0xbc8a5d7  nop
0xbc8a5d8  lea rax,[rbp+0x9B8]
0xbc8a5df  mov [rbp+0x328],rax
0xbc8a5e6  mov r15,[rbp+0x338]
0xbc8a5ed  test r15,r15
0xbc8a5f0  je short 0xBC8A61F
0xbc8a5f2  lock dec dword ptr [r15+8]
0xbc8a5f7  jne short 0xBC8A61F
0xbc8a5f9  mov rax,[r15]
0xbc8a5fc  mov rax,[rax]
0xbc8a5ff  mov rcx,r15
0xbc8a602  call qword ptr [0xF99FFA0]
0xbc8a608  lock dec dword ptr [r15+0xC]
0xbc8a60d  jne short 0xBC8A61F
0xbc8a60f  mov rax,[r15]
0xbc8a612  mov rax,[rax+8]
0xbc8a616  mov rcx,r15
0xbc8a619  call qword ptr [0xF99FFA0]
0xbc8a61f  mov eax,[0x12AE1BA8]
0xbc8a625  mov ecx,[0x128767C8]
0xbc8a62b  mov rdx,gs:[0x58]
0xbc8a634  mov rcx,[rdx+rcx*8]
0xbc8a638  cmp eax,[rcx+4]
0xbc8a63e  jg 0xBC8BAFA
0xbc8a644  mov rax,[rbp+0xD28]
0xbc8a64b  mov rcx,[rbp+0xD20]
0xbc8a652  mov rdx,[rbp+0xD18]
0xbc8a659  mov r8,[rbp+0xD10]
0xbc8a660  mov rsi,[rbp+0xD08]
0xbc8a667  mov r15,[rbp+0xCF0]
0xbc8a66e  mov r9,[0x12AE1BA0]
0xbc8a675  mov [rbp+0xC40],r9
0xbc8a67c  mov rdx,[rdx+8]
0xbc8a680  mov [rbp+0xC48],rdx
0xbc8a687  mov rdx,[0x12AE1B58]
0xbc8a68e  mov [rbp+0xC38],rdx
0xbc8a695  mov rdx,[r8+8]
0xbc8a699  mov [rbp+0xC50],rdx
0xbc8a6a0  mov rdx,[0x12AE1B78]
0xbc8a6a7  mov [rbp+0xBF0],rdx
0xbc8a6ae  mov rax,[rax+8]
0xbc8a6b2  mov [rbp+0xBE8],rax
0xbc8a6b9  mov rbx,[0x12AE1B68]
0xbc8a6c0  mov r12,[rcx+8]
0xbc8a6c4  xorps xmm0,xmm0
0xbc8a6c7  movaps [rbp+0x700],xmm0
0xbc8a6ce  mov r13,[r15]
0xbc8a6d1  movaps [rbp+0x710],xmm0
0xbc8a6d8  mov rax,[rsi]
0xbc8a6db  mov [rbp+0x720],rax
0xbc8a6e2  movups [rbp+0x728],xmm0
0xbc8a6e9  mov qword ptr [rbp+0x738],0
0xbc8a6f4  mov rax,[rsi+0x10]
0xbc8a6f8  sub rax,[rsi+8]
0xbc8a6fc  sar rax,3
0xbc8a700  mov rdx,0xCCCCCCCCCCCCCCCD
0xbc8a70a  imul rdx,rax
0xbc8a70e  lea r8,[rsi+8]
0xbc8a712  lea r9,[rsi+0x10]
0xbc8a716  lea rcx,[rbp+0x720]
0xbc8a71d  call 0x56B8630
0xbc8a722  nop
0xbc8a723  mov rax,[rsi+0x20]
0xbc8a727  mov [rbp+0x740],rax
0xbc8a72e  mov byte ptr [rbp+0x758],0xFF
0xbc8a735  movzx eax,byte ptr [rsi+0x38]
0xbc8a739  cmp rax,3
0xbc8a73d  ja short 0xBC8A7A1
0xbc8a73f  lea rdx,[rbp+0x748]
0xbc8a746  lea rcx,[rsi+0x28]
0xbc8a74a  lea r8,[0xF44B310]
0xbc8a751  movsxd r9,[r8+rax*4]
0xbc8a755  add r9,r8
0xbc8a758  jmp r9
0xbc8a75b  mov rcx,[rcx]
0xbc8a75e  mov [rbp+0x748],rcx
0xbc8a765  jmp short 0xBC8A79B
0xbc8a767  movups xmm0,[rcx]
0xbc8a76a  movups [rdx],xmm0
0xbc8a76d  jmp short 0xBC8A79B
0xbc8a76f  xorps xmm0,xmm0
0xbc8a772  movups [rdx],xmm0
0xbc8a775  mov rdx,[rsi+0x30]
0xbc8a779  test rdx,rdx
0xbc8a77c  je short 0xBC8A788
0xbc8a77e  lock inc dword ptr [rdx+8]
0xbc8a782  mov rdx,[rsi+0x30]
0xbc8a786  jmp short 0xBC8A78A
0xbc8a788  xor edx,edx
0xbc8a78a  mov rcx,[rcx]
0xbc8a78d  mov [rbp+0x748],rcx
0xbc8a794  mov [rbp+0x750],rdx
0xbc8a79b  mov [rbp+0x758],al
0xbc8a7a1  mov rax,[rsi+0x50]
0xbc8a7a5  mov [rbp+0x770],rax
0xbc8a7ac  movups xmm0,[rsi+0x40]
0xbc8a7b0  movups [rbp+0x760],xmm0
0xbc8a7b7  mov rcx,[0x1233E1A8]
0xbc8a7be  mov rax,[rcx]
0xbc8a7c1  mov rax,[rax+8]
0xbc8a7c5  mov edx,0x88
0xbc8a7ca  call qword ptr [0xF99FFA0]
0xbc8a7d0  nop
0xbc8a7d1  mov rsi,rax
0xbc8a7d4  test rax,rax
0xbc8a7d7  je 0xBC8B8C4
0xbc8a7dd  mov rax,[rbp+0x2A8]
0xbc8a7e4  mov [rsi],rax
0xbc8a7e7  mov rcx,rsi
0xbc8a7ea  add rcx,8
0xbc8a7ee  mov rdx,r14
0xbc8a7f1  mov [rbp+0xC60],rsi
0xbc8a7f8  call 0xE869FF0
0xbc8a7fd  nop
0xbc8a7fe  mov rax,[rbp+0xD00]
0xbc8a805  mov rcx,[rbp+0xCF8]
0xbc8a80c  mov rdx,[rbp+0x328]
0xbc8a813  mov r8,[rbp+0xC60]
0xbc8a81a  mov [r8+0x80],rdx
0xbc8a821  mov qword ptr [rbp+0x328],0
0xbc8a82c  mov [rbp+0x778],r8
0xbc8a833  mov dword ptr [rbp+0x780],0x3F800000
0xbc8a83d  xorps xmm0,xmm0
0xbc8a840  movups [rbp+0x784],xmm0
0xbc8a847  mov dword ptr [rbp+0x794],0x3F800000
0xbc8a851  movups [rbp+0x798],xmm0
0xbc8a858  mov dword ptr [rbp+0x7A8],0x3F800000
0xbc8a862  movups [rbp+0x7AC],xmm0
0xbc8a869  movsd xmm6,[0xEFD3400]
0xbc8a871  movsd [rbp+0x7BC],xmm6
0xbc8a879  movups [rbp+0x7C4],xmm0
0xbc8a880  mov dword ptr [rbp+0x7D4],0x3F800000
0xbc8a88a  movups [rbp+0x7D8],xmm0
0xbc8a891  mov dword ptr [rbp+0x7E8],0x3F800000
0xbc8a89b  movups [rbp+0x7EC],xmm0
0xbc8a8a2  mov dword ptr [rbp+0x7FC],0x3F800000
0xbc8a8ac  mov [rbp+0x800],r13
0xbc8a8b3  mov [rbp+0x808],r13
0xbc8a8ba  mov rsi,0x3F80000000000001
0xbc8a8c4  mov [rbp+0x810],rsi
0xbc8a8cb  movups [rbp+0x818],xmm0
0xbc8a8d2  mov dword ptr [rbp+0x828],0x3F800000
0xbc8a8dc  movups [rbp+0x82C],xmm0
0xbc8a8e3  mov dword ptr [rbp+0x83C],0x3F800000
0xbc8a8ed  movups [rbp+0x840],xmm0
0xbc8a8f4  movsd [rbp+0x850],xmm6
0xbc8a8fc  movups [rbp+0x858],xmm0
0xbc8a903  mov dword ptr [rbp+0x868],0x3F800000
0xbc8a90d  movups [rbp+0x86C],xmm0
0xbc8a914  mov dword ptr [rbp+0x87C],0x3F800000
0xbc8a91e  movups [rbp+0x880],xmm0
0xbc8a925  mov dword ptr [rbp+0x890],0x3F800000
0xbc8a92f  movaps xmm1,[rbp+0x710]
0xbc8a936  movups [rbp+0x894],xmm1
0xbc8a93d  mov dword ptr [rbp+0x8A4],0
0xbc8a947  mov byte ptr [rbp+0x8A8],0xF
0xbc8a94e  mov dword ptr [rbp+0x8AC],0
0xbc8a958  mov word ptr [rbp+0x8B0],0
0xbc8a961  mov byte ptr [rbp+0x8B2],2
0xbc8a968  mov dword ptr [rbp+0x8B4],0
0xbc8a972  mov byte ptr [rbp+0x8B8],0
0xbc8a979  movups [rbp+0x8BC],xmm0
0xbc8a980  movups [rbp+0x8C8],xmm0
0xbc8a987  mov byte ptr [rbp+0x8D8],8
0xbc8a98e  mov qword ptr [rbp+0x8DC],0
0xbc8a999  mov dword ptr [rbp+0x8E4],0
0xbc8a9a3  mov byte ptr [rbp+0x8E8],8
0xbc8a9aa  mov qword ptr [rbp+0x8EC],0
0xbc8a9b5  mov qword ptr [rbp+0x8F2],0
0xbc8a9c0  mov byte ptr [rbp+0x8FA],0xFF
0xbc8a9c7  mov rdx,[r15]
0xbc8a9ca  mov [rbp+0x8FC],rdx
0xbc8a9d1  mov edx,[rcx+0x34]
0xbc8a9d4  lea r8,[0xF441220]
0xbc8a9db  movsd xmm0,[r8+rdx*8]
0xbc8a9e1  movsd [rbp+0x904],xmm0
0xbc8a9e9  movzx edx,byte ptr [rax+0xD0]
0xbc8a9f0  mov [rbp+0x90C],dl
0xbc8a9f6  movss xmm0,[rcx+4]
0xbc8a9fb  movss [rbp+0x910],xmm0
0xbc8aa03  movsd xmm0,[rcx+0x2C]
0xbc8aa08  movsd [rbp+0x914],xmm0
0xbc8aa10  movzx edx,byte ptr [rcx+0x2A]
0xbc8aa14  mov [rbp+0x91C],dl
0xbc8aa1a  movzx ecx,byte ptr [rcx+0x2B]
0xbc8aa1e  mov [rbp+0x91D],cl
0xbc8aa24  movups xmm0,[rax]
0xbc8aa27  movups [rbp+0x920],xmm0
0xbc8aa2e  movups xmm0,[rax+0x10]
0xbc8aa32  movups [rbp+0x930],xmm0
0xbc8aa39  movups xmm0,[rax+0x20]
0xbc8aa3d  movups [rbp+0x940],xmm0
0xbc8aa44  movups xmm0,[rax+0x30]
0xbc8aa48  movups [rbp+0x950],xmm0
0xbc8aa4f  movups xmm0,[rax+0x40]
0xbc8aa53  movups [rbp+0x960],xmm0
0xbc8aa5a  movups xmm0,[rax+0x50]
0xbc8aa5e  movups [rbp+0x970],xmm0
0xbc8aa65  movups xmm0,[rax+0x60]
0xbc8aa69  movups [rbp+0x980],xmm0
0xbc8aa70  movups xmm0,[rax+0x70]
0xbc8aa74  movups [rbp+0x990],xmm0
0xbc8aa7b  movups xmm0,[rax+0x80]
0xbc8aa82  movups [rbp+0x9A0],xmm0
0xbc8aa89  movsd xmm0,[rax+0x90]
0xbc8aa91  movsd [rbp+0x9B0],xmm0
0xbc8aa99  mov qword ptr [rbp+0xC20],0
0xbc8aaa4  mov qword ptr [rbp+0xC28],0xC
0xbc8aaaf  mov qword ptr [rbp+0xC30],0xF
0xbc8aaba  mov rax,0x6163737055414154
0xbc8aac4  mov [rbp+0xC18],rax
0xbc8aacb  mov dword ptr [rbp+0xC20],0x676E696C
0xbc8aad5  mov qword ptr [rbp+0xB88],0
0xbc8aae0  mov qword ptr [rbp+0xB98],0xF
0xbc8aaeb  mov qword ptr [rbp+0xBA0],0
0xbc8aaf6  mov qword ptr [rbp+0xB90],0xC
0xbc8ab01  mov [rbp+0xB80],rax
0xbc8ab08  mov dword ptr [rbp+0xB88],0x676E696C
0xbc8ab12  mov rax,0x33404347445A915D
0xbc8ab1c  mov [rbp+0xB78],rax
0xbc8ab23  lea rax,[rbp+0xC18]
0xbc8ab2a  mov [rbp+0xB28],rax
0xbc8ab31  mov qword ptr [rbp+0xB30],0xC
0xbc8ab3c  lea rcx,[rbp+0xBF8]
0xbc8ab43  lea rdx,[rbp+0xB28]
0xbc8ab4a  call 0x568AD40
0xbc8ab4f  nop
0xbc8ab50  movups xmm0,[rbp+0xBF8]
0xbc8ab57  movups xmm1,[rbp+0xC08]
0xbc8ab5e  movaps [rbp-0x40],xmm1
0xbc8ab62  movaps [rbp-0x50],xmm0
0xbc8ab66  mov qword ptr [rbp+0xC08],0
0xbc8ab71  mov qword ptr [rbp+0xC10],0xF
0xbc8ab7c  mov byte ptr [rbp+0xBF8],0
0xbc8ab83  lea r15,[rbp-0x30]
0xbc8ab87  lea rdx,[rbp+0x720]
0xbc8ab8e  mov rcx,r15
0xbc8ab91  call 0xBC8C890
0xbc8ab96  nop
0xbc8ab97  mov qword ptr [rbp+0x2A0],0
0xbc8aba2  mov rcx,[0x1233E1A8]
0xbc8aba9  mov rax,[rcx]
0xbc8abac  mov rax,[rax+8]
0xbc8abb0  mov edx,0x130
0xbc8abb5  call qword ptr [0xF99FFA0]
0xbc8abbb  nop
0xbc8abbc  mov r14,rax
0xbc8abbf  test rax,rax
0xbc8abc2  je 0xBC8B8D4
0xbc8abc8  lea rax,[0xF44B2E0]
0xbc8abcf  mov [r14],rax
0xbc8abd2  mov dword ptr [r14+8],0x3F800000
0xbc8abda  xorps xmm0,xmm0
0xbc8abdd  movups [r14+0xC],xmm0
0xbc8abe2  mov dword ptr [r14+0x1C],0x3F800000
0xbc8abea  movups [r14+0x20],xmm0
0xbc8abef  mov dword ptr [r14+0x30],0x3F800000
0xbc8abf7  movups [r14+0x34],xmm0
0xbc8abfc  movsd [r14+0x44],xmm6
0xbc8ac02  movups [r14+0x4C],xmm0
0xbc8ac07  mov dword ptr [r14+0x5C],0x3F800000
0xbc8ac0f  movups [r14+0x60],xmm0
0xbc8ac14  mov dword ptr [r14+0x70],0x3F800000
0xbc8ac1c  movups [r14+0x74],xmm0
0xbc8ac21  mov dword ptr [r14+0x84],0x3F800000
0xbc8ac2c  mov [r14+0x88],r13
0xbc8ac33  mov [r14+0x90],r13
0xbc8ac3a  mov [r14+0x98],rsi
0xbc8ac41  movups [r14+0xA0],xmm0
0xbc8ac49  mov dword ptr [r14+0xB0],0x3F800000
0xbc8ac54  movups [r14+0xB4],xmm0
0xbc8ac5c  mov dword ptr [r14+0xC4],0x3F800000
0xbc8ac67  movups [r14+0xC8],xmm0
0xbc8ac6f  movsd [r14+0xD8],xmm6
0xbc8ac78  movups [r14+0xE0],xmm0
0xbc8ac80  mov dword ptr [r14+0xF0],0x3F800000
0xbc8ac8b  movups [r14+0xF4],xmm0
0xbc8ac93  mov dword ptr [r14+0x104],0x3F800000
0xbc8ac9e  movups [r14+0x108],xmm0
0xbc8aca6  mov dword ptr [r14+0x118],0x3F800000
0xbc8acb1  movaps xmm0,[rbp+0x700]
0xbc8acb8  movups [r14+0x11C],xmm0
0xbc8acc0  cmp qword ptr [rbp+0x2A0],0
0xbc8acc8  jne 0xBC8B8BE
0xbc8acce  mov [rbp+0x2A0],r14
0xbc8acd5  lea rcx,[rbp+0xBA8]
0xbc8acdc  lea rdx,[rbp+0xC18]
0xbc8ace3  call 0x76A8A0
0xbc8ace8  nop
0xbc8ace9  mov rsi,[rbp+0xBA8]
0xbc8acf0  mov rcx,[rbp+0xBB0]
0xbc8acf7  mov rax,[rbp+0xBC8]
0xbc8acfe  mov qword ptr [rbp+0xBC8],0xF
0xbc8ad09  mov byte ptr [rbp+0xBB0],0
0xbc8ad10  mov qword ptr [rbp+0xB70],0
0xbc8ad1b  mov [rbp+0xB50],rcx
0xbc8ad22  mov [rbp+0xB48],rsi
0xbc8ad29  mov qword ptr [rbp+0xB60],0
0xbc8ad34  mov qword ptr [rbp+0xB68],0xF
0xbc8ad3f  mov byte ptr [rbp+0xB50],0
0xbc8ad46  mov [rbp+0xA98],rbx
0xbc8ad4d  mov word ptr [rbp+0xAA0],0
0xbc8ad56  mov dword ptr [rbp+0xAA4],0
0xbc8ad60  mov byte ptr [rbp+0xAA8],0
0xbc8ad67  mov [rbp+0xAB0],r12
0xbc8ad6e  mov byte ptr [rbp+0xABA],0
0xbc8ad75  mov rdx,[rbp+0xBF0]
0xbc8ad7c  mov [rbp+0xAC0],rdx
0xbc8ad83  mov word ptr [rbp+0xAC8],0
0xbc8ad8c  mov dword ptr [rbp+0xACC],0
0xbc8ad96  mov byte ptr [rbp+0xAD0],0
0xbc8ad9d  mov rdx,[rbp+0xBE8]
0xbc8ada4  mov [rbp+0xAD8],rdx
0xbc8adab  mov byte ptr [rbp+0xAE2],0
0xbc8adb2  mov rdx,[rbp+0xC38]
0xbc8adb9  mov [rbp+0xAE8],rdx
0xbc8adc0  mov word ptr [rbp+0xAF0],0
0xbc8adc9  mov dword ptr [rbp+0xAF4],0
0xbc8add3  mov byte ptr [rbp+0xAF8],0
0xbc8adda  mov rdx,[rbp+0xC50]
0xbc8ade1  mov [rbp+0xB00],rdx
0xbc8ade8  mov byte ptr [rbp+0xB0A],0
0xbc8adef  mov rdx,[rbp+0xC40]
0xbc8adf6  mov [rbp+0xB10],rdx
0xbc8adfd  mov rdx,[rbp+0xC48]
0xbc8ae04  mov [rbp+0xB18],rdx
0xbc8ae0b  mov byte ptr [rbp+0xB22],0
0xbc8ae12  mov qword ptr [rbp+0xA90],0
0xbc8ae1d  mov [rbp+0xA70],rcx
0xbc8ae24  movups xmm0,[rbp+0xBB8]
0xbc8ae2b  mov rcx,[rbp+0xBB8]
0xbc8ae32  mov qword ptr [rbp+0xBC0],0
0xbc8ae3d  mov [rbp+0xB58],rcx
0xbc8ae44  movups [rbp+0xA78],xmm0
0xbc8ae4b  mov [rbp+0xA88],rax
0xbc8ae52  mov [rbp+0xA68],rsi
0xbc8ae59  movaps xmm0,[rbp-0x50]
0xbc8ae5d  movaps xmm1,[rbp-0x40]
0xbc8ae61  movaps [rbp+0x340],xmm1
0xbc8ae68  movaps [rbp+0x330],xmm0
0xbc8ae6f  mov qword ptr [rbp-0x40],0
0xbc8ae77  mov qword ptr [rbp-0x38],0xF
0xbc8ae7f  mov byte ptr [rbp-0x50],0
0xbc8ae83  lea r14,[rbp+0x350]
0xbc8ae8a  mov rcx,r14
0xbc8ae8d  mov rdx,r15
0xbc8ae90  call 0xBC8C890
0xbc8ae95  nop
0xbc8ae96  lea rbx,[rbp+0xA98]
0xbc8ae9d  lea r12,[rbp+0x5E8]
0xbc8aea4  mov qword ptr [rbp+0x620],0
0xbc8aeaf  mov rcx,[rbp+0x2A0]
0xbc8aeb6  test rcx,rcx
0xbc8aeb9  je short 0xBC8AF11
0xbc8aebb  lea r15,[rbp+0x268]
0xbc8aec2  cmp rcx,r15
0xbc8aec5  je short 0xBC8AED0
0xbc8aec7  mov [rbp+0x620],rcx
0xbc8aece  jmp short 0xBC8AF06
0xbc8aed0  mov rax,[rcx]
0xbc8aed3  mov rax,[rax+8]
0xbc8aed7  mov rdx,r12
0xbc8aeda  call qword ptr [0xF99FFA0]
0xbc8aee0  mov [rbp+0x620],rax
0xbc8aee7  mov rcx,[rbp+0x2A0]
0xbc8aeee  test rcx,rcx
0xbc8aef1  je short 0xBC8AF11
0xbc8aef3  cmp rcx,r15
0xbc8aef6  setne dl
0xbc8aef9  mov rax,[rcx]
0xbc8aefc  mov rax,[rax+0x20]
0xbc8af00  call qword ptr [0xF99FFA0]
0xbc8af06  mov qword ptr [rbp+0x2A0],0
0xbc8af11  mov qword ptr [rbp+0x650],0
0xbc8af1c  movups xmm0,[rbx-0x28]
0xbc8af20  movups xmm1,[rbx-0x18]
0xbc8af24  movaps [rbp+0x630],xmm0
0xbc8af2b  movaps [rbp+0x640],xmm1
0xbc8af32  mov qword ptr [rbp+0xA80],0
0xbc8af3d  mov qword ptr [rbp+0xA88],0xF
0xbc8af48  mov byte ptr [rbp+0xA70],0
0xbc8af4f  mov [rbp+0x628],rsi
0xbc8af56  mov rax,[rbx+0x20]
0xbc8af5a  mov [rbp+0x678],rax
0xbc8af61  movups xmm0,[rbx]
0xbc8af64  movups xmm1,[rbx+0x10]
0xbc8af68  movups [rbp+0x668],xmm1
0xbc8af6f  movups [rbp+0x658],xmm0
0xbc8af76  mov rax,[rbx+0x48]
0xbc8af7a  mov [rbp+0x6A0],rax
0xbc8af81  movups xmm0,[rbx+0x28]
0xbc8af85  movups xmm1,[rbx+0x38]
0xbc8af89  movaps [rbp+0x690],xmm1
0xbc8af90  movaps [rbp+0x680],xmm0
0xbc8af97  mov rax,[rbx+0x70]
0xbc8af9b  mov [rbp+0x6C8],rax
0xbc8afa2  movups xmm0,[rbx+0x50]
0xbc8afa6  movups xmm1,[rbx+0x60]
0xbc8afaa  movups [rbp+0x6B8],xmm1
0xbc8afb1  movups [rbp+0x6A8],xmm0
0xbc8afb8  mov rax,[rbx+0x88]
0xbc8afbf  mov [rbp+0x6E0],rax
0xbc8afc6  movups xmm0,[rbx+0x78]
0xbc8afca  movaps [rbp+0x6D0],xmm0
0xbc8afd1  mov rcx,[0x1233E1A8]
0xbc8afd8  mov rax,[rcx]
0xbc8afdb  mov rax,[rax+8]
0xbc8afdf  mov edx,0x340
0xbc8afe4  call qword ptr [0xF99FFA0]
0xbc8afea  nop
0xbc8afeb  mov r13,rax
0xbc8afee  test rax,rax
0xbc8aff1  je 0xBC8B8E4
0xbc8aff7  mov rax,0x100000001
0xbc8b001  mov [r13+8],rax
0xbc8b005  lea rax,[0xF09A740]
0xbc8b00c  mov [r13],rax
0xbc8b010  mov rbx,[rbp+0x348]
0xbc8b017  mov rsi,[rbp+0x330]
0xbc8b01e  mov r15,[rbp+0x340]
0xbc8b025  xorps xmm0,xmm0
0xbc8b028  movups [r13+0x28],xmm0
0xbc8b02d  movups [r13+0x18],xmm0
0xbc8b032  mov qword ptr [r13+0x38],0xF
0xbc8b03a  mov qword ptr [r13+0x40],0
0xbc8b042  lea rax,[0xF44B2C0]
0xbc8b049  mov [r13+0x10],rax
0xbc8b04d  lea rax,[r13+0x48]
0xbc8b051  mov [rbp+0xC48],rax
0xbc8b058  mov [rbp+0xC60],r13
0xbc8b05f  mov qword ptr [r13+0x80],0
0xbc8b06a  mov rcx,[rbp+0x620]
0xbc8b071  test rcx,rcx
0xbc8b074  je short 0xBC8B0D7
0xbc8b076  cmp rcx,r12
0xbc8b079  je short 0xBC8B08B
0xbc8b07b  mov rax,[rbp+0xC60]
0xbc8b082  mov [rax+0x80],rcx
0xbc8b089  jmp short 0xBC8B0CC
0xbc8b08b  mov rax,[rcx]
0xbc8b08e  mov rax,[rax+8]
0xbc8b092  mov rdx,[rbp+0xC48]
0xbc8b099  call qword ptr [0xF99FFA0]
0xbc8b09f  mov rcx,[rbp+0xC60]
0xbc8b0a6  mov [rcx+0x80],rax
0xbc8b0ad  mov rcx,[rbp+0x620]
0xbc8b0b4  test rcx,rcx
0xbc8b0b7  je short 0xBC8B0D7
0xbc8b0b9  cmp rcx,r12
0xbc8b0bc  setne dl
0xbc8b0bf  mov rax,[rcx]
0xbc8b0c2  mov rax,[rax+0x20]
0xbc8b0c6  call qword ptr [0xF99FFA0]
0xbc8b0cc  mov qword ptr [rbp+0x620],0
0xbc8b0d7  mov rcx,[rbp+0xC60]
0xbc8b0de  lea rax,[rcx+0x10]
0xbc8b0e2  mov [rbp+0xC40],rax
0xbc8b0e9  lea r12,[rcx+0x88]
0xbc8b0f0  mov rcx,r12
0xbc8b0f3  mov rdx,r14
0xbc8b0f6  call 0xBC8C890
0xbc8b0fb  nop
0xbc8b0fc  mov [rbp+0xC50],r12
0xbc8b103  xorps xmm0,xmm0
0xbc8b106  mov r12,[rbp+0xC60]
0xbc8b10d  movups [r12+0x330],xmm0
0xbc8b116  movups [r12+0x320],xmm0
0xbc8b11f  test r15,r15
0xbc8b122  js 0xBC8BB70
0xbc8b128  lea r14,[r12+0x320]
0xbc8b130  mov r13d,0xF
0xbc8b136  cmp r15,0x10
0xbc8b13a  jb short 0xBC8B1B5
0xbc8b13c  mov rdx,r15
0xbc8b13f  or rdx,0xF
0xbc8b143  cmp rdx,0x17
0xbc8b147  mov r13d,0x16
0xbc8b14d  cmovae r13,rdx
0xbc8b151  mov rcx,[0x1233E1A8]
0xbc8b158  mov rax,[rcx]
0xbc8b15b  mov rax,[rax+8]
0xbc8b15f  cmp rdx,0xFFF
0xbc8b166  jb short 0xBC8B191
0xbc8b168  lea rdx,[r13+0x28]
0xbc8b16c  call qword ptr [0xF99FFA0]
0xbc8b172  nop
0xbc8b173  mov r12,rax
0xbc8b176  test rax,rax
0xbc8b179  je 0xBC8B8F4
0xbc8b17f  mov rax,r12
0xbc8b182  add r12,0x27
0xbc8b186  and r12,0xFFFFFFFFFFFFFFE0
0xbc8b18a  mov [r12-8],rax
0xbc8b18f  jmp short 0xBC8B1A8
0xbc8b191  lea rdx,[r13+1]
0xbc8b195  call qword ptr [0xF99FFA0]
0xbc8b19b  nop
0xbc8b19c  mov r12,rax
0xbc8b19f  test rax,rax
0xbc8b1a2  je 0xBC8B903
0xbc8b1a8  mov [r14],r12
0xbc8b1ab  mov r14,r12
0xbc8b1ae  mov r12,[rbp+0xC60]
0xbc8b1b5  cmp rbx,0x10
0xbc8b1b9  lea rdx,[rbp+0x330]
0xbc8b1c0  cmovae rdx,rsi
0xbc8b1c4  mov [r12+0x330],r15
0xbc8b1cc  mov [r12+0x338],r13
0xbc8b1d4  mov rcx,r14
0xbc8b1d7  mov r8,r15
0xbc8b1da  call 0xEEC6EC0
0xbc8b1df  mov byte ptr [r14+r15],0
0xbc8b1e4  mov rcx,[rbp+0xC58]
0xbc8b1eb  mov rsi,[rcx+0x10]
0xbc8b1ef  cmp rsi,[rcx+0x18]
0xbc8b1f3  je short 0xBC8B214
0xbc8b1f5  mov rax,[rbp+0xC40]
0xbc8b1fc  mov [rsi],rax
0xbc8b1ff  mov [rsi+8],r12
0xbc8b203  mov rax,[rcx+0x10]
0xbc8b207  add rax,0x10
0xbc8b20b  mov [rcx+0x10],rax
0xbc8b20f  jmp 0xBC8B42C
0xbc8b214  lea r8,[rcx+8]
0xbc8b218  mov r9,r12
0xbc8b21b  add r9,0xC
0xbc8b21f  mov rbx,rsi
0xbc8b222  sub rbx,[r8]
0xbc8b225  mov rax,rbx
0xbc8b228  sar rax,4
0xbc8b22c  lea r14,[rax+1]
0xbc8b230  mov r15,rax
0xbc8b233  shr r15,1
0xbc8b236  mov rcx,0xFFFFFFFFFFFFFFF
0xbc8b240  mov rdx,rcx
0xbc8b243  sub rdx,r15
0xbc8b246  add r15,rax
0xbc8b249  cmp r15,r14
0xbc8b24c  cmovbe r15,r14
0xbc8b250  cmp rax,rdx
0xbc8b253  cmova r15,rcx
0xbc8b257  lea rcx,[r12+8]
0xbc8b25c  mov rax,r15
0xbc8b25f  shr rax,0x3C
0xbc8b263  jne 0xBC8BB76
0xbc8b269  test r15,r15
0xbc8b26c  mov [rbp+0xC48],r8
0xbc8b273  je 0xBC8B30D
0xbc8b279  mov [rbp+0xC38],r9
0xbc8b280  mov r13,r15
0xbc8b283  shl r13,4
0xbc8b287  cmp r15,0x100
0xbc8b28e  mov [rbp+0xC50],rcx
0xbc8b295  jb short 0xBC8B2E4
0xbc8b297  mov rax,0xFFFFFFFFFFFFFFE
0xbc8b2a1  cmp r15,rax
0xbc8b2a4  jae 0xBC8BE75
0xbc8b2aa  add r13,0x27
0xbc8b2ae  mov rcx,[0x1233E1A8]
0xbc8b2b5  mov rax,[rcx]
0xbc8b2b8  mov rax,[rax+8]
0xbc8b2bc  mov rdx,r13
0xbc8b2bf  call qword ptr [0xF99FFA0]
0xbc8b2c5  nop
0xbc8b2c6  mov r12,rax
0xbc8b2c9  test rax,rax
0xbc8b2cc  je 0xBC8B915
0xbc8b2d2  mov rax,r12
0xbc8b2d5  add r12,0x27
0xbc8b2d9  and r12,0xFFFFFFFFFFFFFFE0
0xbc8b2dd  mov [r12-8],rax
0xbc8b2e2  jmp short 0xBC8B310
0xbc8b2e4  mov rcx,[0x1233E1A8]
0xbc8b2eb  mov rax,[rcx]
0xbc8b2ee  mov rax,[rax+8]
0xbc8b2f2  mov rdx,r13
0xbc8b2f5  call qword ptr [0xF99FFA0]
0xbc8b2fb  nop
0xbc8b2fc  mov r12,rax
0xbc8b2ff  test rax,rax
0xbc8b302  jne short 0xBC8B310
0xbc8b304  mov rcx,r13
0xbc8b307  call 0x9BC830
0xbc8b30c  nop
0xbc8b30d  xor r12d,r12d
0xbc8b310  mov rax,[rbp+0xC40]
0xbc8b317  mov [r12+rbx],rax
0xbc8b31b  mov rax,[rbp+0xC60]
0xbc8b322  mov [r12+rbx+8],rax
0xbc8b327  mov rcx,[rbp+0xC58]
0xbc8b32e  mov rax,[rcx+8]
0xbc8b332  mov rcx,[rcx+0x10]
0xbc8b336  cmp rsi,rcx
0xbc8b339  je 0xBC8B3CD
0xbc8b33f  cmp rax,rsi
0xbc8b342  je short 0xBC8B387
0xbc8b344  xor ecx,ecx
0xbc8b346  xorps xmm0,xmm0
0xbc8b349  nop [rax]
0xbc8b350  movups [r12+rcx],xmm0
0xbc8b355  mov rdx,[rax+rcx]
0xbc8b359  mov [r12+rcx],rdx
0xbc8b35d  mov rdx,[rax+rcx+8]
0xbc8b362  mov [r12+rcx+8],rdx
0xbc8b367  movups [rax+rcx],xmm0
0xbc8b36b  lea rdx,[rax+rcx]
0xbc8b36f  add rdx,0x10
0xbc8b373  add rcx,0x10
0xbc8b377  cmp rdx,rsi
0xbc8b37a  jne short 0xBC8B350
0xbc8b37c  mov rax,[rbp+0xC58]
0xbc8b383  mov rcx,[rax+0x10]
0xbc8b387  cmp rsi,rcx
0xbc8b38a  je 0xBC8B40C
0xbc8b390  lea rax,[rbx+r12]
0xbc8b394  add rax,0x10
0xbc8b398  xor edx,edx
0xbc8b39a  xorps xmm0,xmm0
0xbc8b39d  nop [rax]
0xbc8b3a0  movups [rax+rdx],xmm0
0xbc8b3a4  mov r8,[rsi+rdx]
0xbc8b3a8  mov [rax+rdx],r8
0xbc8b3ac  mov r8,[rsi+rdx+8]
0xbc8b3b1  mov [rax+rdx+8],r8
0xbc8b3b6  movups [rsi+rdx],xmm0
0xbc8b3ba  lea r8,[rsi+rdx]
0xbc8b3be  add r8,0x10
0xbc8b3c2  add rdx,0x10
0xbc8b3c6  cmp r8,rcx
0xbc8b3c9  jne short 0xBC8B3A0
0xbc8b3cb  jmp short 0xBC8B40C
0xbc8b3cd  cmp rax,rsi
0xbc8b3d0  je short 0xBC8B40C
0xbc8b3d2  xor ecx,ecx
0xbc8b3d4  xorps xmm0,xmm0
0xbc8b3d7  nop [rax+rax]
0xbc8b3e0  movups [r12+rcx],xmm0
0xbc8b3e5  mov rdx,[rax+rcx]
0xbc8b3e9  mov [r12+rcx],rdx
0xbc8b3ed  mov rdx,[rax+rcx+8]
0xbc8b3f2  mov [r12+rcx+8],rdx
0xbc8b3f7  movups [rax+rcx],xmm0
0xbc8b3fb  lea rdx,[rax+rcx]
0xbc8b3ff  add rdx,0x10
0xbc8b403  add rcx,0x10
0xbc8b407  cmp rdx,rsi
0xbc8b40a  jne short 0xBC8B3E0
0xbc8b40c  mov rcx,[rbp+0xC48]
0xbc8b413  mov rdx,r12
0xbc8b416  mov r8,r14
0xbc8b419  mov r9,r15
0xbc8b41c  call 0x130EE0
0xbc8b421  mov rcx,[rbp+0xC58]
0xbc8b428  mov rax,[rcx+0x10]
0xbc8b42c  lea rdx,[rbp+0x6D0]
0xbc8b433  mov byte ptr [rcx+0x60],1
0xbc8b437  mov rax,[rax-0x10]
0xbc8b43b  mov [rcx+0x58],rax
0xbc8b43f  call 0x568C420
0xbc8b444  nop
0xbc8b445  lea rdx,[rbp+0x6A8]
0xbc8b44c  mov rcx,[rbp+0xC58]
0xbc8b453  call 0x5693A80
0xbc8b458  nop
0xbc8b459  lea rdx,[rbp+0x680]
0xbc8b460  mov rcx,[rbp+0xC58]
0xbc8b467  call 0x5693A80
0xbc8b46c  nop
0xbc8b46d  lea rdx,[rbp+0x658]
0xbc8b474  mov rcx,[rbp+0xC58]
0xbc8b47b  call 0x5693A80
0xbc8b480  nop
0xbc8b481  lea rax,[rbp+0x628]
0xbc8b488  mov rcx,[rbp+0xC58]
0xbc8b48f  mov rsi,[rcx+0x58]
0xbc8b493  lea rcx,[rsi+8]
0xbc8b497  cmp rcx,rax
0xbc8b49a  je short 0xBC8B4F9
0xbc8b49c  mov rbx,[rbp+0x640]
0xbc8b4a3  cmp qword ptr [rbp+0x648],0x10
0xbc8b4ab  jb short 0xBC8B4B6
0xbc8b4ad  mov r9,[rbp+0x630]
0xbc8b4b4  jmp short 0xBC8B4BD
0xbc8b4b6  lea r9,[rbp+0x630]
0xbc8b4bd  lea r14,[rsi+0x10]
0xbc8b4c1  mov rax,[rsi+0x28]
0xbc8b4c5  cmp rbx,rax
0xbc8b4c8  jbe short 0xBC8B4D8
0xbc8b4ca  mov rcx,r14
0xbc8b4cd  mov rdx,rbx
0xbc8b4d0  call 0x9D6D0
0xbc8b4d5  nop
0xbc8b4d6  jmp short 0xBC8B4F9
0xbc8b4d8  cmp rax,0x10
0xbc8b4dc  jb short 0xBC8B4E2
0xbc8b4de  mov r14,[rsi+0x10]
0xbc8b4e2  mov [rsi+0x20],rbx
0xbc8b4e6  mov rcx,r14
0xbc8b4e9  mov rdx,r9
0xbc8b4ec  mov r8,rbx
0xbc8b4ef  call 0xEEC6DE0
0xbc8b4f4  mov byte ptr [r14+rbx],0
0xbc8b4f9  mov rax,[rbp+0x628]
0xbc8b500  mov [rsi+8],rax
0xbc8b504  mov qword ptr [rsi+0x30],0
0xbc8b50c  mov rax,[rbp+0xC58]
0xbc8b513  mov qword ptr [rax+0x58],0
0xbc8b51b  mov rax,[rbp+0x648]
0xbc8b522  cmp rax,0x10
0xbc8b526  jb short 0xBC8B560
0xbc8b528  mov rcx,[rbp+0x630]
0xbc8b52f  lea rdx,[rax+1]
0xbc8b533  cmp rdx,0x1000
0xbc8b53a  jb short 0xBC8B55B
0xbc8b53c  mov r8,[rcx-8]
0xbc8b540  add rcx,0xFFFFFFFFFFFFFFF8
0xbc8b544  sub rcx,r8
0xbc8b547  cmp rcx,0x20
0xbc8b54b  jae 0xBC8B923
0xbc8b551  add rax,0x28
0xbc8b555  mov rdx,rax
0xbc8b558  mov rcx,r8
0xbc8b55b  call 0xE935700
0xbc8b560  mov qword ptr [rbp+0x640],0
0xbc8b56b  mov qword ptr [rbp+0x648],0xF
0xbc8b576  mov byte ptr [rbp+0x630],0
0xbc8b57d  lea rcx,[rbp+0x330]
0xbc8b584  call 0xBC8C720
0xbc8b589  mov rax,[rbp+0xA88]
0xbc8b590  cmp rax,0x10
0xbc8b594  jb short 0xBC8B5CE
0xbc8b596  mov rcx,[rbp+0xA70]
0xbc8b59d  lea rdx,[rax+1]
0xbc8b5a1  cmp rdx,0x1000
0xbc8b5a8  jb short 0xBC8B5C9
0xbc8b5aa  mov r8,[rcx-8]
0xbc8b5ae  add rcx,0xFFFFFFFFFFFFFFF8
0xbc8b5b2  sub rcx,r8
0xbc8b5b5  cmp rcx,0x20
0xbc8b5b9  jae 0xBC8B923
0xbc8b5bf  add rax,0x28
0xbc8b5c3  mov rdx,rax
0xbc8b5c6  mov rcx,r8
0xbc8b5c9  call 0xE935700
0xbc8b5ce  mov rax,[rbp+0xB68]
0xbc8b5d5  cmp rax,0x10
0xbc8b5d9  jb short 0xBC8B613
0xbc8b5db  mov rcx,[rbp+0xB50]
0xbc8b5e2  lea rdx,[rax+1]
0xbc8b5e6  cmp rdx,0x1000
0xbc8b5ed  jb short 0xBC8B60E
0xbc8b5ef  mov r8,[rcx-8]
0xbc8b5f3  add rcx,0xFFFFFFFFFFFFFFF8
0xbc8b5f7  sub rcx,r8
0xbc8b5fa  cmp rcx,0x20
0xbc8b5fe  jae 0xBC8B923
0xbc8b604  add rax,0x28
0xbc8b608  mov rdx,rax
0xbc8b60b  mov rcx,r8
0xbc8b60e  call 0xE935700
0xbc8b613  mov rax,[rbp+0xBC8]
0xbc8b61a  cmp rax,0x10
0xbc8b61e  jb short 0xBC8B658
0xbc8b620  mov rcx,[rbp+0xBB0]
0xbc8b627  lea rdx,[rax+1]
0xbc8b62b  cmp rdx,0x1000
0xbc8b632  jb short 0xBC8B653
0xbc8b634  mov r8,[rcx-8]
0xbc8b638  add rcx,0xFFFFFFFFFFFFFFF8
0xbc8b63c  sub rcx,r8
0xbc8b63f  cmp rcx,0x20
0xbc8b643  jae 0xBC8B923
0xbc8b649  add rax,0x28
0xbc8b64d  mov rdx,rax
0xbc8b650  mov rcx,r8
0xbc8b653  call 0xE935700
0xbc8b658  lea rcx,[rbp-0x50]
0xbc8b65c  call 0xBC8C720
0xbc8b661  mov rax,[rbp+0xC10]
0xbc8b668  cmp rax,0x10
0xbc8b66c  jb short 0xBC8B6A6
0xbc8b66e  mov rcx,[rbp+0xBF8]
0xbc8b675  lea rdx,[rax+1]
0xbc8b679  cmp rdx,0x1000
0xbc8b680  jb short 0xBC8B6A1
0xbc8b682  mov r8,[rcx-8]
0xbc8b686  add rcx,0xFFFFFFFFFFFFFFF8
0xbc8b68a  sub rcx,r8
0xbc8b68d  cmp rcx,0x20
0xbc8b691  jae 0xBC8B923
0xbc8b697  add rax,0x28
0xbc8b69b  mov rdx,rax
0xbc8b69e  mov rcx,r8
0xbc8b6a1  call 0xE935700
0xbc8b6a6  mov rax,[rbp+0xB98]
0xbc8b6ad  cmp rax,0x10
0xbc8b6b1  jb short 0xBC8B6EB
0xbc8b6b3  mov rcx,[rbp+0xB80]
0xbc8b6ba  lea rdx,[rax+1]
0xbc8b6be  cmp rdx,0x1000
0xbc8b6c5  jb short 0xBC8B6E6
0xbc8b6c7  mov r8,[rcx-8]
0xbc8b6cb  add rcx,0xFFFFFFFFFFFFFFF8
0xbc8b6cf  sub rcx,r8
0xbc8b6d2  cmp rcx,0x20
0xbc8b6d6  jae 0xBC8B923
0xbc8b6dc  add rax,0x28
0xbc8b6e0  mov rdx,rax
0xbc8b6e3  mov rcx,r8
0xbc8b6e6  call 0xE935700
0xbc8b6eb  mov rax,[rbp+0xC30]
0xbc8b6f2  cmp rax,0x10
0xbc8b6f6  jb short 0xBC8B730
0xbc8b6f8  mov rcx,[rbp+0xC18]
0xbc8b6ff  lea rdx,[rax+1]
0xbc8b703  cmp rdx,0x1000
0xbc8b70a  jb short 0xBC8B72B
0xbc8b70c  mov r8,[rcx-8]
0xbc8b710  add rcx,0xFFFFFFFFFFFFFFF8
0xbc8b714  sub rcx,r8
0xbc8b717  cmp rcx,0x20
0xbc8b71b  jae 0xBC8B923
0xbc8b721  add rax,0x28
0xbc8b725  mov rdx,rax
0xbc8b728  mov rcx,r8
0xbc8b72b  call 0xE935700
0xbc8b730  mov rcx,[rbp+0x778]
0xbc8b737  test rcx,rcx
0xbc8b73a  je short 0xBC8B746
0xbc8b73c  mov edx,0x88
0xbc8b741  call 0xE935700
0xbc8b746  cmp byte ptr [rbp+0x758],3
0xbc8b74d  jne short 0xBC8B786
0xbc8b74f  mov rbx,[rbp+0x750]
0xbc8b756  test rbx,rbx
0xbc8b759  je short 0xBC8B786
0xbc8b75b  lock dec dword ptr [rbx+8]
0xbc8b75f  jne short 0xBC8B786
0xbc8b761  mov rax,[rbx]
0xbc8b764  mov rax,[rax]
0xbc8b767  mov rcx,rbx
0xbc8b76a  call qword ptr [0xF99FFA0]
0xbc8b770  lock dec dword ptr [rbx+0xC]
0xbc8b774  jne short 0xBC8B786
0xbc8b776  mov rax,[rbx]
0xbc8b779  mov rax,[rax+8]
0xbc8b77d  mov rcx,rbx
0xbc8b780  call qword ptr [0xF99FFA0]
0xbc8b786  mov rsi,[rbp+0x728]
0xbc8b78d  test rsi,rsi
0xbc8b790  je short 0xBC8B7E5
0xbc8b792  mov r14,[rbp+0x730]
0xbc8b799  jmp short 0xBC8B7A4
0xbc8b79b  nop [rax+rax]
0xbc8b7a0  add rsi,0x28
0xbc8b7a4  cmp rsi,r14
0xbc8b7a7  je short 0xBC8B7E5
0xbc8b7a9  cmp byte ptr [rsi+0x18],2
0xbc8b7ad  jne short 0xBC8B7A0
0xbc8b7af  mov rbx,[rsi+8]
0xbc8b7b3  test rbx,rbx
0xbc8b7b6  je short 0xBC8B7A0
0xbc8b7b8  lock dec dword ptr [rbx+8]
0xbc8b7bc  jne short 0xBC8B7A0
0xbc8b7be  mov rax,[rbx]
0xbc8b7c1  mov rax,[rax]
0xbc8b7c4  mov rcx,rbx
0xbc8b7c7  call qword ptr [0xF99FFA0]
0xbc8b7cd  lock dec dword ptr [rbx+0xC]
0xbc8b7d1  jne short 0xBC8B7A0
0xbc8b7d3  mov rax,[rbx]
0xbc8b7d6  mov rax,[rax+8]
0xbc8b7da  mov rcx,rbx
0xbc8b7dd  call qword ptr [0xF99FFA0]
0xbc8b7e3  jmp short 0xBC8B7A0
0xbc8b7e5  mov rbx,[rbp+0xBE0]
0xbc8b7ec  test rbx,rbx
0xbc8b7ef  je short 0xBC8B81D
0xbc8b7f1  lock dec dword ptr [rbx+8]
0xbc8b7f5  jne short 0xBC8B81D
0xbc8b7f7  mov rax,[rbx]
0xbc8b7fa  mov rax,[rax]
0xbc8b7fd  mov rcx,rbx
0xbc8b800  call qword ptr [0xF99FFA0]
0xbc8b806  lock dec dword ptr [rbx+0xC]
0xbc8b80a  jne short 0xBC8B81D
0xbc8b80c  mov rax,[rbx]
0xbc8b80f  mov rax,[rax+8]
0xbc8b813  mov rcx,rbx
0xbc8b816  call qword ptr [0xF99FFA0]
0xbc8b81c  nop
0xbc8b81d  lea rsi,[rbp+0x9C0]
0xbc8b824  mov rcx,rsi
0xbc8b827  call 0x56D5810
0xbc8b82c  nop
0xbc8b82d  lea rcx,[rbp+0xA60]
0xbc8b834  call 0x9BD3C0
0xbc8b839  nop [rax]
0xbc8b840  mov rax,[rbp+0xA00]
0xbc8b847  cmp rax,rdi
0xbc8b84a  je short 0xBC8B863
0xbc8b84c  mov rcx,[rax]
0xbc8b84f  mov rdx,[rax+8]
0xbc8b853  mov [rdx],rcx
0xbc8b856  mov [rcx+8],rdx
0xbc8b85a  mov [rax],rax
0xbc8b85d  mov [rax+8],rax
0xbc8b861  jmp short 0xBC8B840
0xbc8b863  cmp rax,rdi
0xbc8b866  je short 0xBC8B884
0xbc8b868  mov rcx,[rbp+0xA08]
0xbc8b86f  mov [rcx],rax
0xbc8b872  mov [rax+8],rcx
0xbc8b876  mov [rbp+0xA00],rdi
0xbc8b87d  mov [rbp+0xA08],rdi
0xbc8b884  mov rcx,[rbp+0x9F8]
0xbc8b88b  test rcx,rcx
0xbc8b88e  je short 0xBC8B8A3
0xbc8b890  cmp rcx,rsi
0xbc8b893  setne dl
0xbc8b896  mov rax,[rcx]
0xbc8b899  mov rax,[rax+0x20]
0xbc8b89d  call qword ptr [0xF99FFA0]
0xbc8b8a3  movaps xmm6,[rbp+0xC70]
0xbc8b8aa  add rsp,0xD08
0xbc8b8b1  pop rbx
0xbc8b8b2  pop rdi
0xbc8b8b3  pop rsi
0xbc8b8b4  pop r12
0xbc8b8b6  pop r13
0xbc8b8b8  pop r14
0xbc8b8ba  pop r15
0xbc8b8bc  pop rbp
0xbc8b8bd  ret
0xbc8b8be  call 0x78ED0
0xbc8b8c3  nop
0xbc8b8c4  mov ecx,0x88
0xbc8b8c9  call 0x9BC830
0xbc8b8ce  nop
0xbc8b8cf  jmp 0xBC8A7DD
0xbc8b8d4  mov ecx,0x130
0xbc8b8d9  call 0x9BC830
0xbc8b8de  nop
0xbc8b8df  jmp 0xBC8ABC8
0xbc8b8e4  mov ecx,0x340
0xbc8b8e9  call 0x9BC830
0xbc8b8ee  nop
0xbc8b8ef  jmp 0xBC8AFF7
0xbc8b8f4  lea rcx,[r13+0x28]
0xbc8b8f8  call 0x9BC830
0xbc8b8fd  nop
0xbc8b8fe  jmp 0xBC8B17F
0xbc8b903  lea rcx,[r13+1]
0xbc8b907  call 0x9BC830
0xbc8b90c  nop
0xbc8b90d  xor r12d,r12d
0xbc8b910  jmp 0xBC8B1A8
0xbc8b915  mov rcx,r13
0xbc8b918  call 0x9BC830
0xbc8b91d  nop
0xbc8b91e  jmp 0xBC8B2D2
0xbc8b923  mov qword ptr [rsp+0x20],0
0xbc8b92c  xor ecx,ecx
0xbc8b92e  xor edx,edx
0xbc8b930  xor r8d,r8d
0xbc8b933  xor r9d,r9d
0xbc8b936  call qword ptr [0xF9A8C78]
0xbc8b93c  lea rcx,[0x12AE1B60]
0xbc8b943  call 0xE938CB0
0xbc8b948  cmp dword ptr [0x12AE1B60],0xFFFFFFFF
0xbc8b94f  jne 0xBC8A3E2
0xbc8b955  lea rdx,[0xF563B27]
0xbc8b95c  lea rsi,[rbp+0x330]
0xbc8b963  mov rcx,rsi
0xbc8b966  call 0x79580
0xbc8b96b  nop
0xbc8b96c  mov rdx,[rbp+0x340]
0xbc8b973  cmp qword ptr [rbp+0x348],0x10
0xbc8b97b  jb short 0xBC8B984
0xbc8b97d  mov rsi,[rbp+0x330]
0xbc8b984  test rdx,rdx
0xbc8b987  je 0xBC8BB8A
0xbc8b98d  mov eax,edx
0xbc8b98f  and eax,3
0xbc8b992  cmp rdx,4
0xbc8b996  jae 0xBC8BBC6
0xbc8b99c  mov rcx,0xCBF29CE484222325
0xbc8b9a6  xor r8d,r8d
0xbc8b9a9  jmp 0xBC8BC22
0xbc8b9ae  lea rcx,[0x12AE1B70]
0xbc8b9b5  call 0xE938CB0
0xbc8b9ba  cmp dword ptr [0x12AE1B70],0xFFFFFFFF
0xbc8b9c1  jne 0xBC8A407
0xbc8b9c7  lea rdx,[0xF549A53]
0xbc8b9ce  lea rsi,[rbp+0x330]
0xbc8b9d5  mov rcx,rsi
0xbc8b9d8  call 0x79580
0xbc8b9dd  nop
0xbc8b9de  mov rdx,[rbp+0x340]
0xbc8b9e5  cmp qword ptr [rbp+0x348],0x10
0xbc8b9ed  jb short 0xBC8B9F6
0xbc8b9ef  mov rsi,[rbp+0x330]
0xbc8b9f6  test rdx,rdx
0xbc8b9f9  je 0xBC8BB99
0xbc8b9ff  mov eax,edx
0xbc8ba01  and eax,3
0xbc8ba04  cmp rdx,4
0xbc8ba08  jae 0xBC8BC6E
0xbc8ba0e  mov rcx,0xCBF29CE484222325
0xbc8ba18  xor r8d,r8d
0xbc8ba1b  jmp 0xBC8BCCA
0xbc8ba20  lea rcx,[0x12AE1B80]
0xbc8ba27  call 0xE938CB0
0xbc8ba2c  cmp dword ptr [0x12AE1B80],0xFFFFFFFF
0xbc8ba33  jne 0xBC8A42C
0xbc8ba39  lea rdx,[0xF5182C0]
0xbc8ba40  lea rsi,[rbp+0x330]
0xbc8ba47  mov rcx,rsi
0xbc8ba4a  call 0x79580
0xbc8ba4f  nop
0xbc8ba50  mov rdx,[rbp+0x340]
0xbc8ba57  cmp qword ptr [rbp+0x348],0x10
0xbc8ba5f  jb short 0xBC8BA68
0xbc8ba61  mov rsi,[rbp+0x330]
0xbc8ba68  test rdx,rdx
0xbc8ba6b  je 0xBC8BBA8
0xbc8ba71  mov eax,edx
0xbc8ba73  and eax,3
0xbc8ba76  cmp rdx,4
0xbc8ba7a  jae 0xBC8BD16
0xbc8ba80  mov rcx,0xCBF29CE484222325
0xbc8ba8a  xor r8d,r8d
0xbc8ba8d  jmp 0xBC8BD72
0xbc8ba92  lea rcx,[0x12AE1B98]
0xbc8ba99  call 0xE938CB0
0xbc8ba9e  cmp dword ptr [0x12AE1B98],0xFFFFFFFF
0xbc8baa5  jne 0xBC8A4E4
0xbc8baab  xorps xmm0,xmm0
0xbc8baae  movaps [rbp+0x6F0],xmm0
0xbc8bab5  lea rax,[0xF5B67DB]
0xbc8babc  mov [rbp+0xB38],rax
0xbc8bac3  mov qword ptr [rbp+0xB40],9
0xbc8bace  lea rcx,[0x12AE1B88]
0xbc8bad5  lea rdx,[rbp+0xB38]
0xbc8badc  lea r8,[rbp+0x6F0]
0xbc8bae3  call 0x5668AC0
0xbc8bae8  nop
0xbc8bae9  lea rcx,[0x12AE1B98]
0xbc8baf0  call 0xE938D70
0xbc8baf5  jmp 0xBC8A4E4
0xbc8bafa  lea rcx,[0x12AE1BA8]
0xbc8bb01  call 0xE938CB0
0xbc8bb06  cmp dword ptr [0x12AE1BA8],0xFFFFFFFF
0xbc8bb0d  jne 0xBC8A644
0xbc8bb13  lea rdx,[0xF7E41CA]
0xbc8bb1a  lea r15,[rbp+0x330]
0xbc8bb21  mov rcx,r15
0xbc8bb24  call 0x79580
0xbc8bb29  nop
0xbc8bb2a  mov r8,[rbp+0x340]
0xbc8bb31  cmp qword ptr [rbp+0x348],0x10
0xbc8bb39  jb short 0xBC8BB42
0xbc8bb3b  mov r15,[rbp+0x330]
0xbc8bb42  test r8,r8
0xbc8bb45  je short 0xBC8BBB7
0xbc8bb47  mov eax,r8d
0xbc8bb4a  and eax,7
0xbc8bb4d  mov rcx,0x100000001B3
0xbc8bb57  cmp r8,8
0xbc8bb5b  jae 0xBC8BDBE
0xbc8bb61  mov rdx,0xCBF29CE484222325
0xbc8bb6b  jmp 0xBC8BE3A
0xbc8bb70  call 0x75720
0xbc8bb75  nop
0xbc8bb76  mov [rbp+0xC50],rcx
0xbc8bb7d  mov [rbp+0xC38],r9
0xbc8bb84  call 0x75740
0xbc8bb89  nop
0xbc8bb8a  mov rcx,0xCBF29CE484222325
0xbc8bb94  jmp 0xBC8BC4A
0xbc8bb99  mov rcx,0xCBF29CE484222325
0xbc8bba3  jmp 0xBC8BCF2
0xbc8bba8  mov rcx,0xCBF29CE484222325
0xbc8bbb2  jmp 0xBC8BD9A
0xbc8bbb7  mov rdx,0xCBF29CE484222325
0xbc8bbc1  jmp 0xBC8BE51
0xbc8bbc6  and rdx,0xFFFFFFFFFFFFFFFC
0xbc8bbca  mov rcx,0xCBF29CE484222325
0xbc8bbd4  xor r8d,r8d
0xbc8bbd7  mov r9,0x100000001B3
0xbc8bbe1  movzx r10d,byte ptr [rsi+r8]
0xbc8bbe6  xor r10,rcx
0xbc8bbe9  imul r10,r9
0xbc8bbed  movzx ecx,byte ptr [rsi+r8+1]
0xbc8bbf3  xor rcx,r10
0xbc8bbf6  imul rcx,r9
0xbc8bbfa  movzx r10d,byte ptr [rsi+r8+2]
0xbc8bc00  xor r10,rcx
0xbc8bc03  imul r10,r9
0xbc8bc07  movzx ecx,byte ptr [rsi+r8+3]
0xbc8bc0d  xor rcx,r10
0xbc8bc10  imul rcx,r9
0xbc8bc14  add r8,4
0xbc8bc18  cmp rdx,r8
0xbc8bc1b  jne short 0xBC8BBE1
0xbc8bc1d  test rax,rax
0xbc8bc20  je short 0xBC8BC4A
0xbc8bc22  add rsi,r8
0xbc8bc25  xor edx,edx
0xbc8bc27  mov r8,0x100000001B3
0xbc8bc31  mov r9,rcx
0xbc8bc34  movzx ecx,byte ptr [rsi+rdx]
0xbc8bc38  xor rcx,r9
0xbc8bc3b  imul rcx,r8
0xbc8bc3f  inc rdx
0xbc8bc42  mov r9,rcx
0xbc8bc45  cmp rax,rdx
0xbc8bc48  jne short 0xBC8BC34
0xbc8bc4a  mov [0x12AE1B58],rcx
0xbc8bc51  lea rcx,[rbp+0x330]
0xbc8bc58  call 0x73150
0xbc8bc5d  lea rcx,[0x12AE1B60]
0xbc8bc64  call 0xE938D70
0xbc8bc69  jmp 0xBC8A3E2
0xbc8bc6e  and rdx,0xFFFFFFFFFFFFFFFC
0xbc8bc72  mov rcx,0xCBF29CE484222325
0xbc8bc7c  xor r8d,r8d
0xbc8bc7f  mov r9,0x100000001B3
0xbc8bc89  movzx r10d,byte ptr [rsi+r8]
0xbc8bc8e  xor r10,rcx
0xbc8bc91  imul r10,r9
0xbc8bc95  movzx ecx,byte ptr [rsi+r8+1]
0xbc8bc9b  xor rcx,r10
0xbc8bc9e  imul rcx,r9
0xbc8bca2  movzx r10d,byte ptr [rsi+r8+2]
0xbc8bca8  xor r10,rcx
0xbc8bcab  imul r10,r9
0xbc8bcaf  movzx ecx,byte ptr [rsi+r8+3]
0xbc8bcb5  xor rcx,r10
0xbc8bcb8  imul rcx,r9
0xbc8bcbc  add r8,4
0xbc8bcc0  cmp rdx,r8
0xbc8bcc3  jne short 0xBC8BC89
0xbc8bcc5  test rax,rax
0xbc8bcc8  je short 0xBC8BCF2
0xbc8bcca  add rsi,r8
0xbc8bccd  xor edx,edx
0xbc8bccf  mov r8,0x100000001B3
0xbc8bcd9  mov r9,rcx
0xbc8bcdc  movzx ecx,byte ptr [rsi+rdx]
0xbc8bce0  xor rcx,r9
0xbc8bce3  imul rcx,r8
0xbc8bce7  inc rdx
0xbc8bcea  mov r9,rcx
0xbc8bced  cmp rax,rdx
0xbc8bcf0  jne short 0xBC8BCDC
0xbc8bcf2  mov [0x12AE1B68],rcx
0xbc8bcf9  lea rcx,[rbp+0x330]
0xbc8bd00  call 0x73150
0xbc8bd05  lea rcx,[0x12AE1B70]
0xbc8bd0c  call 0xE938D70
0xbc8bd11  jmp 0xBC8A407
0xbc8bd16  and rdx,0xFFFFFFFFFFFFFFFC
0xbc8bd1a  mov rcx,0xCBF29CE484222325
0xbc8bd24  xor r8d,r8d
0xbc8bd27  mov r9,0x100000001B3
0xbc8bd31  movzx r10d,byte ptr [rsi+r8]
0xbc8bd36  xor r10,rcx
0xbc8bd39  imul r10,r9
0xbc8bd3d  movzx ecx,byte ptr [rsi+r8+1]
0xbc8bd43  xor rcx,r10
0xbc8bd46  imul rcx,r9
0xbc8bd4a  movzx r10d,byte ptr [rsi+r8+2]
0xbc8bd50  xor r10,rcx
0xbc8bd53  imul r10,r9
0xbc8bd57  movzx ecx,byte ptr [rsi+r8+3]
0xbc8bd5d  xor rcx,r10
0xbc8bd60  imul rcx,r9
0xbc8bd64  add r8,4
0xbc8bd68  cmp rdx,r8
0xbc8bd6b  jne short 0xBC8BD31
0xbc8bd6d  test rax,rax
0xbc8bd70  je short 0xBC8BD9A
0xbc8bd72  add rsi,r8
0xbc8bd75  xor edx,edx
0xbc8bd77  mov r8,0x100000001B3
0xbc8bd81  mov r9,rcx
0xbc8bd84  movzx ecx,byte ptr [rsi+rdx]
0xbc8bd88  xor rcx,r9
0xbc8bd8b  imul rcx,r8
0xbc8bd8f  inc rdx
0xbc8bd92  mov r9,rcx
0xbc8bd95  cmp rax,rdx
0xbc8bd98  jne short 0xBC8BD84
0xbc8bd9a  mov [0x12AE1B78],rcx
0xbc8bda1  lea rcx,[rbp+0x330]
0xbc8bda8  call 0x73150
0xbc8bdad  lea rcx,[0x12AE1B80]
0xbc8bdb4  call 0xE938D70
0xbc8bdb9  jmp 0xBC8A42C
0xbc8bdbe  and r8,0xFFFFFFFFFFFFFFF8
0xbc8bdc2  mov rdx,0xCBF29CE484222325
0xbc8bdcc  movzx r9d,byte ptr [r15]
0xbc8bdd0  imul rdx,rcx
0xbc8bdd4  xor rdx,r9
0xbc8bdd7  movzx r9d,byte ptr [r15+1]
0xbc8bddc  imul rdx,rcx
0xbc8bde0  xor rdx,r9
0xbc8bde3  movzx r9d,byte ptr [r15+2]
0xbc8bde8  imul rdx,rcx
0xbc8bdec  xor rdx,r9
0xbc8bdef  movzx r9d,byte ptr [r15+3]
0xbc8bdf4  imul rdx,rcx
0xbc8bdf8  xor rdx,r9
0xbc8bdfb  movzx r9d,byte ptr [r15+4]
0xbc8be00  imul rdx,rcx
0xbc8be04  xor rdx,r9
0xbc8be07  movzx r9d,byte ptr [r15+5]
0xbc8be0c  imul rdx,rcx
0xbc8be10  xor rdx,r9
0xbc8be13  movzx r9d,byte ptr [r15+6]
0xbc8be18  imul rdx,rcx
0xbc8be1c  xor rdx,r9
0xbc8be1f  movzx r9d,byte ptr [r15+7]
0xbc8be24  imul rdx,rcx
0xbc8be28  xor rdx,r9
0xbc8be2b  add r15,8
0xbc8be2f  add r8,0xFFFFFFFFFFFFFFF8
0xbc8be33  jne short 0xBC8BDCC
0xbc8be35  test rax,rax
0xbc8be38  je short 0xBC8BE51
0xbc8be3a  xor r8d,r8d
0xbc8be3d  movzx r9d,byte ptr [r15+r8]
0xbc8be42  imul rdx,rcx
0xbc8be46  xor rdx,r9
0xbc8be49  inc r8
0xbc8be4c  cmp rax,r8
0xbc8be4f  jne short 0xBC8BE3D
0xbc8be51  mov [0x12AE1BA0],rdx
0xbc8be58  lea rcx,[rbp+0x330]
0xbc8be5f  call 0x73150
0xbc8be64  lea rcx,[0x12AE1BA8]
0xbc8be6b  call 0xE938D70
0xbc8be70  jmp 0xBC8A644
0xbc8be75  call 0x75740
0xbc8be7a  nop
0xbc8be7b  int3
#endif


} // namespace native
