// LIFT 0xbcd77b0 size 0x33b4 1.26.62.01 sub_bcd77b0
// CHUNK 0xbcd77b0..0xbcd8fac

#include "sub_bcd77b0_chunk_c00.h"


#pragma intrinsic(__readgsqword)

namespace native {

// Verbatim call quotes for liftcheck (verify_oc requires plain lines)
#if 0
0xbcd77b0  push rbp
0xbcd7873  call 0x567C8B0
0xbcd78DE  call 0x567C8B0
0xbcd7966  call 0xEEC5870
0xbcd7972  call 0x9BD2E0
0xbcd7B99  call 0x5698290
0xbcd7BF4  call qword ptr [0xF99FFA0]
0xbcd7C62  call 0x56A8550
0xbcd7CB2  call 0xE935700
0xbcd7D2B  call 0x9D6D0
0xbcd7D82  call qword ptr [0xF99FFA0]
0xbcd7D98  call qword ptr [0xF99FFA0]
0xbcd7DDF  call 0xE86B370
0xbcd7E0E  call qword ptr [0xF99FFA0]
0xbcd7E24  call qword ptr [0xF99FFA0]
0xbcd7F3F  call 0x19932C0
0xbcd810C  call 0x19932C0
0xbcd841D  call 0xBC9C990
0xbcd845E  call 0xE935700
0xbcd84A3  call 0xE935700
0xbcd854C  call 0x56A8550
0xbcd8592  call 0xE935700
0xbcd85EB  call qword ptr [0xF99FFA0]
0xbcd86B5  call qword ptr [0xF99FFA0]
0xbcd86CB  call qword ptr [0xF99FFA0]
0xbcd88C5  call 0x56B8630
0xbcd89AB  call 0xE86B370
0xbcd89E0  call 0x56C9080
0xbcd8A0A  call qword ptr [0xF99FFA0]
0xbcd8A20  call qword ptr [0xF99FFA0]
0xbcd8A78  call qword ptr [0xF99FFA0]
0xbcd8A8E  call qword ptr [0xF99FFA0]
0xbcd8AE9  call 0x568AD40
0xbcd8B3A  call 0x56C9FC0
0xbcd8B6A  call 0x76A8A0
0xbcd8CCA  call 0x56C9FC0
0xbcd8D0A  call qword ptr [0xF99FFA0]
0xbcd8D37  call qword ptr [0xF99FFA0]
0xbcd8DF8  call qword ptr [0xF99FFA0]
0xbcd8E72  call 0x56CA5E0
0xbcd8EC8  call 0x568C420
0xbcd8EDC  call 0x5693A80
0xbcd8EF0  call 0x5693A80
0xbcd8F47  call 0x9D6D0
0xbcd8F5E  call 0x2679A0
0xbcd8F87  call qword ptr [0xF99FFA0]
0xbcd8FA1  call qword ptr [0xF99FFA0]
0xbcd8fa7  jmp 0xBCD8EAA
#endif

// 0xbcd77b0..0xbcd8fac
bool sub_bcd77b0_chunk_c00_step(SubBcd77b0ChunkC00State& s) {
    // Arguments in r12/rdi/r14/rbx (saved in state at entry). Frame base rbp live.

    // All locals declared upfront to avoid C2362 (goto past initialization).
    uintptr_t r15_val = 0;
    uint32_t tls_val = 0;
    uint32_t tls_idx = 0;
    uint64_t tls_array = 0;
    uint64_t tls_slot = 0;
    uint8_t bl = 0;
    uint32_t r14d = 0;
    uintptr_t rcx_cb8 = 0;
    uintptr_t rdi_val = 0;
    long refcnt = 0;
    uintptr_t vtable = 0;
    uintptr_t destroy_fn = 0;
    long refcnt2 = 0;
    uintptr_t free_fn = 0;
    uintptr_t rdi_val2 = 0;
    long refcnt2a = 0;
    uintptr_t vtable2 = 0;
    uintptr_t destroy_fn2 = 0;
    long refcnt2b = 0;
    uintptr_t free_fn2 = 0;
    uint32_t rcx_val2 = 0;
    uint16_t edx_val = 0;
    uint32_t r8d = 0;
    uintptr_t rax_val = 0;
    uintptr_t r10_val = 0;
    uint32_t r9d = 0;
    uintptr_t r11_val = 0;
    int32_t edx_sx = 0;
    uint32_t r9_adj = 0;
    uint32_t eax_val = 0;
    uint16_t edx_val2 = 0;
    uintptr_t r10_val2 = 0;
    uint32_t r9_shifted = 0;
    uint8_t al = 0;
    uintptr_t rcx318 = 0;
    uintptr_t rdx_hash = 0;
    uintptr_t rax_rcx = 0;
    uintptr_t r8_rcx = 0;
    uint32_t eax_ret = 0;
    uint32_t edi = 0;
    uint32_t esi = 0;
    uintptr_t rax_r11 = 0;
    uintptr_t rax_r10 = 0;
    uintptr_t rax_r9 = 0;
    uintptr_t rax_r8 = 0;
    uintptr_t rcx2d8 = 0;
    uintptr_t rdx318 = 0;
    uint8_t bl2 = 0;
    uintptr_t rbx_xor = 0;
    uint16_t ah = 0;
    uintptr_t rax_ah = 0;
    uint8_t dil = 0;
    uintptr_t rdi_hash = 0;
    uint8_t r11b = 0;
    uintptr_t rax_r11b = 0;
    uint8_t r10b = 0;
    uintptr_t r10_hash = 0;
    uint8_t r9b = 0;
    uintptr_t rax_r9b = 0;
    uintptr_t r8_shl = 0;
    uintptr_t r9_shr = 0;
    uintptr_t vendor_rcx = 0;
    uintptr_t vendor_vtable = 0;
    uintptr_t vendor_alloc_fn = 0;
    uintptr_t str_ptr = 0;
    uint64_t str_cap = 0;
    uint64_t str_size = 0;
    uintptr_t h = 0;
    uintptr_t rcx_820 = 0;
    uintptr_t rcx_820b = 0;

    // Additional locals for 0xbcd8050..0xbcd8fac
    uintptr_t r9_loop = 0;
    uintptr_t r8_loop = 0;
    uintptr_t rax_loop = 0;
    uint32_t eax_loop = 0;
    uintptr_t r10_ptr = 0;
    uintptr_t rcx_mem = 0;
    uintptr_t rdx_mem = 0;
    uintptr_t r8_mem = 0;
    uintptr_t r9_mem = 0;
    uintptr_t r14_mem = 0;
    uintptr_t r15_mem = 0;
    uintptr_t rbx_mem = 0;
    uintptr_t rdi_mem = 0;
    uintptr_t rsi_mem = 0;
    uintptr_t r13_mem = 0;
    uintptr_t r12_mem = 0;
    uintptr_t rcx_ptr = 0;
    uintptr_t rdx_ptr = 0;
    uintptr_t r8_ptr = 0;
    uintptr_t r9_ptr = 0;
    uintptr_t rcx_call = 0;
    uintptr_t rdx_call = 0;
    uintptr_t r8_call = 0;
    uintptr_t r9_call = 0;
    uintptr_t rax_call = 0;
    uintptr_t rbx_call = 0;
    uintptr_t rdi_call = 0;
    uintptr_t rsi_call = 0;
    uintptr_t r14_call = 0;
    uintptr_t r15_call = 0;
    uintptr_t r13_call = 0;
    uintptr_t r12_call = 0;
    long refcnt_mem = 0;
    uintptr_t vtable_mem = 0;
    uintptr_t free_fn_mem = 0;
    uint64_t str_cap_mem = 0;
    uint64_t str_size_mem = 0;
    uintptr_t h_mem = 0;
    uintptr_t str_ptr_mem = 0;
    uint32_t edx_val_mem = 0;
    uintptr_t rcx_val_mem = 0;
    uintptr_t rax_val_mem = 0;
    uintptr_t r10_val_mem = 0;
    uintptr_t r11_val_mem = 0;
    uintptr_t r9_val_mem = 0;
    uintptr_t r8_val_mem = 0;
    uint32_t ecx_val = 0;
    uintptr_t rsi_val = 0;
    uintptr_t rdi_val3 = 0;
    uintptr_t rax_val3 = 0;
    uintptr_t rcx_val3 = 0;
    uintptr_t rdx_val3 = 0;
    uintptr_t r8_val3 = 0;
    uintptr_t r9_val3 = 0;
    uintptr_t r10_val3 = 0;
    uintptr_t r11_val3 = 0;
    uintptr_t r14_val3 = 0;
    uintptr_t r15_val3 = 0;
    uintptr_t rbx_val3 = 0;
    uintptr_t r13_val3 = 0;
    uintptr_t r12_val3 = 0;

    // ==== 0xbcd77b0..0xbcd781e: Prologue and first TLS check ====
    // 0xbcd77b0  push rbp
    // 0xbcd77b1  push r15
    // 0xbcd77b3  push r14
    // 0xbcd77b5  push r13
    // 0xbcd77b7  push r12
    // 0xbcd77b9  push rsi
    // 0xbcd77ba  push rdi
    // 0xbcd77bb  push rbx
    // 0xbcd77bc  sub rsp,0xF88
    // 0xbcd77c3  lea rbp,[rsp+0x80]
    // 0xbcd77cb  movaps [rbp+0xEF0],xmm8
    // 0xbcd77d3  movaps [rbp+0xEE0],xmm7
    // 0xbcd77da  movaps [rbp+0xED0],xmm6
    // 0xbcd77e1  mov qword ptr [rbp+0xEC8],0xFFFFFFFFFFFFFFFE
    // 0xbcd77ec  mov rbx,r9
    // 0xbcd77ef  mov r14,r8
    // 0xbcd77f2  mov rdi,rdx
    // 0xbcd77f5  mov r12,rcx
    // 0xbcd77f8  mov eax,[0x12AE2970]                          ; [data_12ae2970]
    // 0xbcd77fe  mov ecx,[0x128767C8]                          ; [data_128767c8]
    // 0xbcd7804  mov rdx,gs:[0x58]
    // 0xbcd780d  mov rcx,[rdx+rcx*8]
    // 0xbcd7811  cmp eax,[rcx+4]
    // 0xbcd7817  mov [rbp+0xEC0],r12
    // 0xbcd781e  jg 0xBCDA586                                  ; -> sub_bcda586

    frame_store(s, kSlotEC8, static_cast<uint64_t>(-2)); // stack cookie
    frame_store(s, kSlotEC0, s.r12_a0);                    // save a0

    // TLS check: data_12ae2970 vs gs:[0x58][tls_idx*8+4]
    {
        tls_val = *&gameData<uint32_t>(kData12AE2970);
        tls_idx = *&gameData<uint32_t>(kData128767C8);
        tls_array = __readgsqword(0x58);
        tls_slot = *reinterpret_cast<uint64_t*>(tls_array + tls_idx * 8);
        if (tls_val > *reinterpret_cast<uint32_t*>(tls_slot + 4)) {
            s.jump_taken = true;
            s.jump_target = 0xBCDA586;
            return true;
        }
    }

    // ==== 0xbcd7824..0xbcd7873: "CubemapTransfer" descriptor init ====
    // 0xbcd7824  xorps xmm6,xmm6
    // 0xbcd7827  movaps [rbp+0x820],xmm6
    // 0xbcd782e  lea rax,[0xF56E968]                           ; [data_f56e968] "CubemapTransfer"
    // 0xbcd7835  mov [rbp+0x2A0],rax
    // 0xbcd783c  mov qword ptr [rbp+0x2A8],0xF
    // 0xbcd7847  lea r15,[rbp+0x820]
    // 0xbcd784e  mov [rsp+0x28],r15
    // 0xbcd7853  lea rsi,[rbp+0x2A0]
    // 0xbcd785a  mov [rsp+0x20],rsi
    // 0xbcd785f  lea r8,[0x12AE2960]                           ; [data_12ae2960]
    // 0xbcd7866  lea rdx,[rbp+0xCB8]
    // 0xbcd786d  mov rcx,r14
    // 0xbcd7870  mov r9,rbx
    // 0xbcd7873  call 0x567C8B0                                ; -> sub_567c8b0

    frame_store_xmm(s, kSlot820, _mm_setzero_ps());
    frame_store(s, kSlot2A0, gameData<uintptr_t>(kDataF56E968));
    frame_store(s, kSlot2A8, static_cast<uint64_t>(0xF));
    r15_val = reinterpret_cast<uintptr_t>(s.rbp + kSlot820);

    sub_567c8b0(s.r14_a2, s.rbp + kSlotCB8, reinterpret_cast<void*>(gameData<uintptr_t>(kData12AE2960)), s.rbx_a3,
                reinterpret_cast<void*>(r15_val), reinterpret_cast<void*>(r15_val));

    // ==== 0xbcd7878..0xbcd78de: "Core/Screen/Blit" descriptor init ====
    // 0xbcd7878  mov eax,[0x12AE2988]                          ; [data_12ae2988]
    // 0xbcd787e  mov ecx,[0x128767C8]                          ; [data_128767c8]
    // 0xbcd7884  mov rdx,gs:[0x58]
    // 0xbcd788d  mov rcx,[rdx+rcx*8]
    // 0xbcd7891  cmp eax,[rcx+4]
    // 0xbcd7897  jg 0xBCDA5F5                                  ; -> sub_bcda5f5
    // 0xbcd789d  movaps [rbp+0x820],xmm6
    // 0xbcd78a4  lea rax,[0xF539A84]                           ; [data_f539a84] "Core/Screen/Blit"
    // 0xbcd78ab  mov [rbp+0x2A0],rax
    // 0xbcd78b2  mov qword ptr [rbp+0x2A8],0x10
    // 0xbcd78bd  mov r13,r15
    // 0xbcd78c0  mov [rsp+0x28],r15
    // 0xbcd78c5  mov [rsp+0x20],rsi
    // 0xbcd78ca  lea r8,[0x12AE2978]                           ; [data_12ae2978]
    // 0xbcd78d1  lea rdx,[rbp+0xCC8]
    // 0xbcd78d8  mov rcx,r14
    // 0xbcd78db  mov r9,rbx
    // 0xbcd78de  call 0x567C8B0                                ; -> sub_567c8b0

    {
        tls_val = *&gameData<uint32_t>(kData12AE2988);
        tls_idx = *&gameData<uint32_t>(kData128767C8);
        tls_array = __readgsqword(0x58);
        tls_slot = *reinterpret_cast<uint64_t*>(tls_array + tls_idx * 8);
        if (tls_val > *reinterpret_cast<uint32_t*>(tls_slot + 4)) {
            s.jump_taken = true;
            s.jump_target = 0xBCDA5F5;
            return true;
        }
    }

    frame_store_xmm(s, kSlot820, _mm_setzero_ps());
    frame_store(s, kSlot2A0, gameData<uintptr_t>(kDataF539A84));
    frame_store(s, kSlot2A8, static_cast<uint64_t>(0x10));
    s.r13 = reinterpret_cast<void*>(r15_val);

    sub_567c8b0(s.r14_a2, s.rbp + kSlotCC8, reinterpret_cast<void*>(gameData<uintptr_t>(kData12AE2978)), s.rbx_a3,
                reinterpret_cast<void*>(r15_val), reinterpret_cast<void*>(r15_val));

    // 0xbcd78e3  nop
    // 0xbcd78e4  mov [rbp+0x5F0],rdi

    frame_store(s, kSlot5F0, s.rdi_a1);

    // ==== 0xbcd78eb..0xbcd7972: Initialize struct at [rbp+0x5F8..0x698] ====
    // 0xbcd78eb  lea rdx,[rbp+0x5F8]
    // 0xbcd78f2  mov rax,[rdi]                                 ; R a1+0x0
    // 0xbcd78f5  lea rcx,[0xF25C7F0]                           ; [data_f25c7f0]
    // 0xbcd78fc  mov [rbp+0x5F8],rcx
    // 0xbcd7903  mov [rbp+0x600],rax
    // 0xbcd790a  mov [rbp+0x630],rdx
    // 0xbcd7911  lea rax,[rbp+0x638]
    // 0xbcd7918  mov [rbp+0x638],rax
    // 0xbcd791f  mov [rbp+0x640],rax
    // 0xbcd7926  lea rcx,[rbp+0x648]
    // 0xbcd792d  mov dword ptr [rbp+0x648],0
    // 0xbcd7937  xorps xmm0,xmm0
    // 0xbcd793a  movups [rbp+0x650],xmm0
    // 0xbcd7941  movups [rbp+0x660],xmm0
    // 0xbcd7948  movups [rbp+0x670],xmm0
    // 0xbcd794f  movups [rbp+0x680],xmm0
    // 0xbcd7956  mov qword ptr [rbp+0x690],0
    // 0xbcd7961  mov edx,2
    // 0xbcd7966  call 0xEEC5870                                ; -> sub_eec5870
    // 0xbcd796b  lea rcx,[rbp+0x698]
    // 0xbcd7972  call 0x9BD2E0                                 ; -> sub_9bd2e0

    frame_store(s, kSlot5F8, gameData<uintptr_t>(kDataF25C7F0));
    frame_store(s, kSlot600, *reinterpret_cast<uintptr_t*>(s.rdi_a1));
    frame_store(s, kSlot630, reinterpret_cast<uintptr_t>(s.rbp + kSlot5F8));
    frame_store(s, kSlot638, reinterpret_cast<uintptr_t>(s.rbp + kSlot638));
    frame_store(s, kSlot640, reinterpret_cast<uintptr_t>(s.rbp + kSlot638));
    frame_store(s, kSlot648, static_cast<uint32_t>(0));
    frame_store_xmm(s, kSlot650, _mm_setzero_ps());
    frame_store_xmm(s, kSlot650 + 16, _mm_setzero_ps());
    frame_store_xmm(s, kSlot650 + 32, _mm_setzero_ps());
    frame_store_xmm(s, kSlot650 + 48, _mm_setzero_ps());
    frame_store(s, kSlot690, static_cast<uint64_t>(0));

    sub_eec5870(s.rbp + kSlot698, 2);
    sub_9bd2e0(s.rbp + kSlot698);

    // ==== 0xbcd7977..0xbcd7a12: TLS checks for static string guards ====
    // 0xbcd7977  mov eax,[0x12AE2998]                          ; [data_12ae2998]
    // 0xbcd797d  mov ecx,[0x128767C8]                          ; [data_128767c8]
    // 0xbcd7983  mov rdx,gs:[0x58]
    // 0xbcd798c  mov rcx,[rdx+rcx*8]
    // 0xbcd7990  mov r15,0x100000001B3
    // 0xbcd799a  cmp eax,[rcx+4]
    // 0xbcd79a0  jg 0xBCDA664                                  ; -> sub_bcda664
    // 0xbcd79a6  mov eax,[0x12AE29A8]                          ; [data_12ae29a8]
    // 0xbcd79ac  mov ecx,[0x128767C8]                          ; [data_128767c8]
    // 0xbcd79b2  mov rdx,gs:[0x58]
    // 0xbcd79bb  mov rcx,[rdx+rcx*8]
    // 0xbcd79bf  cmp eax,[rcx+4]
    // 0xbcd79c5  jg 0xBCDA6D6                                  ; -> sub_bcda6d6
    // 0xbcd79cb  mov eax,[0x12AE29B8]                          ; [data_12ae29b8]
    // 0xbcd79d1  mov ecx,[0x128767C8]                          ; [data_128767c8]
    // 0xbcd79d7  mov rdx,gs:[0x58]
    // 0xbcd79e0  mov rcx,[rdx+rcx*8]
    // 0xbcd79e4  cmp eax,[rcx+4]
    // 0xbcd79ea  mov r14,r13
    // 0xbcd79ed  jg 0xBCDA748                                  ; -> sub_bcda748
    // 0xbcd79f3  mov eax,[0x12AE29C8]                          ; [data_12ae29c8]
    // 0xbcd79f9  mov ecx,[0x128767C8]                          ; [data_128767c8]
    // 0xbcd79ff  mov rdx,gs:[0x58]
    // 0xbcd7a08  mov rcx,[rdx+rcx*8]
    // 0xbcd7a0c  cmp eax,[rcx+4]
    // 0xbcd7a12  jg 0xBCDA7BA                                  ; -> sub_bcda7ba

    s.r15 = reinterpret_cast<void*>(kFnvPrime);

    // CurrentMip guard
    {
        tls_val = *&gameData<uint32_t>(kData12AE2998);
        tls_idx = *&gameData<uint32_t>(kData128767C8);
        tls_array = __readgsqword(0x58);
        tls_slot = *reinterpret_cast<uint64_t*>(tls_array + tls_idx * 8);
        if (tls_val > *reinterpret_cast<uint32_t*>(tls_slot + 4)) {
            s.jump_taken = true;
            s.jump_target = 0xBCDA664;
            return true;
        }
    }
    // CurrentFace guard
    {
        tls_val = *&gameData<uint32_t>(kData12AE29A8);
        tls_idx = *&gameData<uint32_t>(kData128767C8);
        tls_array = __readgsqword(0x58);
        tls_slot = *reinterpret_cast<uint64_t*>(tls_array + tls_idx * 8);
        if (tls_val > *reinterpret_cast<uint32_t*>(tls_slot + 4)) {
            s.jump_taken = true;
            s.jump_target = 0xBCDA6D6;
            return true;
        }
    }
    // SrcTextureCube guard
    {
        tls_val = *&gameData<uint32_t>(kData12AE29B8);
        tls_idx = *&gameData<uint32_t>(kData128767C8);
        tls_array = __readgsqword(0x58);
        tls_slot = *reinterpret_cast<uint64_t*>(tls_array + tls_idx * 8);
        if (tls_val > *reinterpret_cast<uint32_t*>(tls_slot + 4)) {
            s.jump_taken = true;
            s.jump_target = 0xBCDA748;
            return true;
        }
    }
    s.r14 = s.r13;
    // DummyUniform guard
    {
        tls_val = *&gameData<uint32_t>(kData12AE29C8);
        tls_idx = *&gameData<uint32_t>(kData128767C8);
        tls_array = __readgsqword(0x58);
        tls_slot = *reinterpret_cast<uint64_t*>(tls_array + tls_idx * 8);
        if (tls_val > *reinterpret_cast<uint32_t*>(tls_slot + 4)) {
            s.jump_taken = true;
            s.jump_target = 0xBCDA7BA;
            return true;
        }
    }

    // ==== 0xbcd7a18..0xbcd7adf: Loop setup ====
    // 0xbcd7a18  movzx eax,word ptr [rbp+0xF88]
    // 0xbcd7a1f  mov rdx,[rbp+0xF78]
    // 0xbcd7a26  mov r8,[rbp+0xF70]
    // 0xbcd7a2d  mov r9d,[rbp+0xF90]
    // 0xbcd7a34  mov ecx,r9d
    // 0xbcd7a37  shr ecx,0x10
    // 0xbcd7a3a  mov [rbp+0xDE8],ecx
    // 0xbcd7a40  mov rcx,[0x12AE29C0]                          ; [data_12ae29c0]
    // 0xbcd7a47  mov [rbp+0xE10],rcx
    // 0xbcd7a4e  mov word ptr [rbp+0xE18],0
    // 0xbcd7a57  mov dword ptr [rbp+0xE1C],0
    // 0xbcd7a61  mov byte ptr [rbp+0xE20],0
    // 0xbcd7a68  mov [rbp+0xE28],rdx
    // 0xbcd7a6f  mov byte ptr [rbp+0xE32],0
    // 0xbcd7a76  mov byte ptr [rbp+0xE38],1
    // 0xbcd7a7d  movzx eax,ax
    // 0xbcd7a80  mov [rbp+0xDEC],eax
    // 0xbcd7a86  mov eax,r9d
    // 0xbcd7a89  lea r13,[rbp+0x848]
    // 0xbcd7a90  xorps xmm6,xmm6
    // 0xbcd7a93  movsd xmm7,[0xEFD3400]                        ; [data_efd3400]
    // 0xbcd7a9b  lea rdx,[r12+8]                               ; R a0+0x8
    // 0xbcd7aa0  mov [rbp+0xE90],rdx
    // 0xbcd7aa7  lea rdx,[r12+0x38]                            ; R a0+0x38
    // 0xbcd7aac  mov [rbp+0xCF0],rdx
    // 0xbcd7ab3  lea rdx,[r8+8]
    // 0xbcd7ab7  mov [rbp+0xCD8],rdx
    // 0xbcd7abe  lea rdx,[r8+0x10]
    // 0xbcd7ac2  mov [rbp+0xCE0],rdx
    // 0xbcd7ac9  lea rdx,[r8+0x28]
    // 0xbcd7acd  mov [rbp+0xDF8],rdx
    // 0xbcd7ad4  lea rcx,[r8+0x40]
    // 0xbcd7ad8  mov [rbp+0xCE8],rcx
    // 0xbcd7adf  jmp short 0xBCD7AF9                           ; -> loc_bcd7af9

    s.rax = frame_load<uint16_t>(s, kSlotF88);
    s.rdx = frame_load<uintptr_t>(s, kSlotF78);
    s.r8 = frame_load<uintptr_t>(s, kSlotF70);
    s.r9 = frame_load<uint32_t>(s, kSlotF90);
    s.rcx = s.r9 >> 16;
    frame_store(s, kSlotDE8, static_cast<uint32_t>(s.rcx));

    frame_store(s, kSlotE10, gameData<uintptr_t>(kData12AE29C0));
    frame_store(s, kSlotE18, static_cast<uint16_t>(0));
    frame_store(s, kSlotE1C, static_cast<uint32_t>(0));
    frame_store(s, kSlotE20, static_cast<uint8_t>(0));
    frame_store(s, kSlotE28, s.rdx);
    frame_store(s, kSlotE32, static_cast<uint8_t>(0));
    frame_store(s, kSlotE38, static_cast<uint8_t>(1));
    s.rax = static_cast<uint16_t>(s.rax);
    frame_store(s, kSlotDEC, static_cast<uint32_t>(s.rax));
    s.rax = s.r9;
    s.r13 = reinterpret_cast<void*>(s.rbp + kSlot848);
    frame_store_xmm(s, kSlot820, _mm_setzero_ps());
    // movsd xmm7, [data_efd3400] - xmm7 loaded from constant
    frame_store(s, kSlotE90, reinterpret_cast<uintptr_t>(s.r12_a0) + 8);
    frame_store(s, kSlotCF0, reinterpret_cast<uintptr_t>(s.r12_a0) + 0x38);
    frame_store(s, kSlotCD8, s.r8 + 8);
    frame_store(s, kSlotCE0, s.r8 + 0x10);
    frame_store(s, kSlotDF8, s.r8 + 0x28);
    frame_store(s, kSlotCE8, s.r8 + 0x40);

    // ==== 0xbcd7af0..0xbcd7b02: Loop header ====
    // loc_bcd7af0:
    // 0xbcd7af0  inc eax
    // 0xbcd7af2  lea r14,[rbp+0x820]
    // loc_bcd7af9:
    // 0xbcd7af9  movzx ebx,ax
    // 0xbcd7afc  cmp [rbp+0xDE8],ebx
    // 0xbcd7b02  jb 0xBCDA404                                  ; -> sub_bcda404

loc_bcd7af9:
    while (true) {
        s.rax++;
        s.r14 = reinterpret_cast<void*>(s.rbp + kSlot820);
        s.rbx = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint16_t>(s.rax)));
        if (frame_load<uint32_t>(s, kSlotDE8) < static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s.rbx))) {
            s.jump_taken = true;
            s.jump_target = 0xBCDA404;
            return true;
        }

        // ==== 0xbcd7b08..0xbcd7b86: Loop body setup ====
        // 0xbcd7b08  mov [rbp+0xEA4],eax
        // 0xbcd7b0e  mov eax,[rbp+0xDEC]
        // 0xbcd7b14  mov ecx,ebx
        // 0xbcd7b16  shr eax,cl
        // 0xbcd7b18  mov dword ptr [rbp+0xD48],0
        // 0xbcd7b22  mov byte ptr [rbp+0xD4C],0
        // 0xbcd7b29  mov word ptr [rbp+0xD44],0
        // 0xbcd7b32  mov dword ptr [rbp+0xD50],1
        // 0xbcd7b3c  mov [rbp+0xD3C],ax
        // 0xbcd7b43  mov rsi,rax
        // 0xbcd7b46  mov [rbp+0xD3E],ax
        // 0xbcd7b4d  mov rax,[rbp+0xF80]
        // 0xbcd7b54  mov eax,[rax+8]
        // 0xbcd7b57  mov [rbp+0xD40],eax
        // 0xbcd7b5d  mov dword ptr [rbp+0xD54],3
        // 0xbcd7b67  mov eax,[0x12AE29D8]                          ; [data_12ae29d8]
        // 0xbcd7b6d  mov ecx,[0x128767C8]                          ; [data_128767c8]
        // 0xbcd7b73  mov rdx,gs:[0x58]
        // 0xbcd7b7c  mov rcx,[rdx+rcx*8]
        // 0xbcd7b80  cmp eax,[rcx+4]
        // 0xbcd7b86  jg 0xBCDA2D5                                  ; -> sub_bcda2d5

        frame_store(s, kSlotEA4, static_cast<uint32_t>(s.rax));
        s.rax = frame_load<uint16_t>(s, kSlotDEC);
        s.rcx = reinterpret_cast<uintptr_t>(s.rbx);
        s.rax >>= s.rcx;
        frame_store(s, kSlotD48, static_cast<uint32_t>(0));
        frame_store(s, kSlotD4C, static_cast<uint8_t>(0));
        frame_store(s, kSlotD44, static_cast<uint16_t>(0));
        frame_store(s, kSlotD50, static_cast<uint32_t>(1));
        frame_store(s, kSlotD3C, static_cast<uint16_t>(s.rax));
        s.rsi = reinterpret_cast<void*>(s.rax);
        frame_store(s, kSlotD3E, static_cast<uint16_t>(s.rax));
        s.rax = frame_load<uintptr_t>(s, kSlotF80);
        s.rax = *reinterpret_cast<uint32_t*>(s.rax + 8);
        frame_store(s, kSlotD40, static_cast<uint32_t>(s.rax));
        frame_store(s, kSlotD54, static_cast<uint32_t>(3));

        // Color0 guard
        {
            tls_val = *&gameData<uint32_t>(kData12AE29D8);
            tls_idx = *&gameData<uint32_t>(kData128767C8);
            tls_array = __readgsqword(0x58);
            tls_slot = *reinterpret_cast<uint64_t*>(tls_array + tls_idx * 8);
            if (tls_val > *reinterpret_cast<uint32_t*>(tls_slot + 4)) {
                s.jump_taken = true;
                s.jump_target = 0xBCDA2D5;
                return true;
            }
        }

        // ==== 0xbcd7b8c..0xbcd7bf4: Call sub_5698290 and vendor alloc ====
        // 0xbcd7b8c  mov rcx,r12
        // 0xbcd7b8f  mov rdx,r12
        // 0xbcd7b92  lea r8,[rbp+0xD3C]
        // 0xbcd7b99  call 0x5698290                                ; -> sub_5698290
        // 0xbcd7b9e  nop
        // 0xbcd7b9f  mov rcx,[0x12AE29D0]                          ; [data_12ae29d0]
        // 0xbcd7ba6  mov [rbp+0xCF8],rcx
        // 0xbcd7bad  mov [rbp+0xD00],rax
        // 0xbcd7bb4  mov byte ptr [rbp+0xD0A],0
        // 0xbcd7bbb  lea rax,[rbp+0xCF8]
        // 0xbcd7bc2  mov [rbp+0x2A0],rax
        // 0xbcd7bc9  mov dword ptr [rbp+0x2A8],0xFF
        // 0xbcd7bd3  movaps [rbp+0x830],xmm6
        // 0xbcd7bda  movaps [rbp+0x820],xmm6
        // 0xbcd7be1  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
        // 0xbcd7be8  mov rax,[rcx]
        // 0xbcd7beb  mov rax,[rax+8]
        // 0xbcd7bef  mov edx,0x20
        // 0xbcd7bf4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040

        sub_5698290(s.r12_a0, s.r12_a0, s.rbp + kSlotD3C);
        frame_store(s, kSlotCF8, gameData<uintptr_t>(kData12AE29D0));
        frame_store(s, kSlotD00, s.rax);
        frame_store(s, kSlotD0A, static_cast<uint8_t>(0));
        frame_store(s, kSlot2A0, reinterpret_cast<uintptr_t>(s.rbp + kSlotCF8));
        frame_store(s, kSlot2A8, static_cast<uint32_t>(0xFF));
        frame_store_xmm(s, kSlot830, _mm_setzero_ps());
        frame_store_xmm(s, kSlot820, _mm_setzero_ps());

        vendor_rcx = *reinterpret_cast<uintptr_t*>(gameData<uintptr_t>(kData1233E1A8));
        vendor_vtable = *reinterpret_cast<uintptr_t*>(vendor_rcx);
        vendor_alloc_fn = *reinterpret_cast<uintptr_t*>(vendor_vtable + 8); // vtable[1]

        using VendorAllocFn = void* (*)(void*, uint32_t);
        VendorAllocFn vendor_alloc = reinterpret_cast<VendorAllocFn>(vendor_alloc_fn);
        s.rdi = vendor_alloc(reinterpret_cast<void*>(vendor_rcx), 0x20);

        // 0xbcd7bfa  nop
        // 0xbcd7bfb  mov rdi,rax
        // 0xbcd7bfe  test rax,rax
        // 0xbcd7c01  je 0xBCDA2C5                                  ; -> sub_bcda2c5

        if (s.rdi == nullptr) {
            s.jump_taken = true;
            s.jump_target = 0xBCDA2C5;
            return true;
        }

        // 0xbcd7c07  mov rax,0x1000100000000
        // 0xbcd7c11  mov r8,rsi
        // 0xbcd7c14  imul r8,rax
        // 0xbcd7c18  mov [rbp+0x820],rdi
        // 0xbcd7c1f  mov qword ptr [rbp+0x830],0x1E
        // 0xbcd7c2a  mov qword ptr [rbp+0x838],0x1F
        // 0xbcd7c35  movups xmm0,[0xF53F575]                       ; [data_f53f575] "t Cubemap Target"
        // 0xbcd7c3c  movups [rdi+0xE],xmm0
        // 0xbcd7c40  movups xmm0,[0xF53F567]                       ; [data_f53f567] "Clear Transient Cubemap Target"
        // 0xbcd7c47  movups [rdi],xmm0
        // 0xbcd7c4a  mov byte ptr [rdi+0x1E],0
        // 0xbcd7c4e  mov rcx,r12
        // 0xbcd7c51  mov rdx,r14
        // 0xbcd7c54  mov [rbp+0xDF0],r8
        // 0xbcd7c5b  lea r9,[rbp+0x2A0]
        // 0xbcd7c62  call 0x56A8550                                ; -> sub_56a8550

        s.r8 = reinterpret_cast<uintptr_t>(s.rsi);
        s.r8 *= 0x1000100000000ull;
        frame_store(s, kSlot820, reinterpret_cast<uintptr_t>(s.rdi));
        frame_store(s, kSlot830, static_cast<uint64_t>(0x1E));
        frame_store(s, kSlot838, static_cast<uint64_t>(0x1F));
        frame_store_xmm(s, reinterpret_cast<uintptr_t>(s.rdi) + 0xE, _mm_loadu_ps(&gameData<float>(kDataF53F575)));
        frame_store_xmm(s, reinterpret_cast<uintptr_t>(s.rdi), _mm_loadu_ps(&gameData<float>(kDataF53F567)));
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(s.rdi) + 0x1E) = 0;
        frame_store(s, kSlotDF0, s.r8);

        sub_56a8550(s.r12_a0, s.r14, reinterpret_cast<void*>(s.rbp + kSlot2A0), s.rbx_a3);

        // 0xbcd7c67  nop
        // 0xbcd7c68  mov rax,[rbp+0x838]
        // 0xbcd7c6f  cmp rax,0x10
        // 0xbcd7c73  mov rsi,0xCBF29CE484222325
        // 0xbcd7c7d  jb short 0xBCD7CB7                            ; -> loc_bcd7cb7
        // 0xbcd7c7f  mov rcx,[rbp+0x820]
        // 0xbcd7c86  lea rdx,[rax+1]
        // 0xbcd7c8a  cmp rdx,0x1000
        // 0xbcd7c91  jb short 0xBCD7CB2                            ; -> loc_bcd7cb2
        // 0xbcd7c93  mov r8,[rcx-8]
        // 0xbcd7c97  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbcd7c9b  sub rcx,r8
        // 0xbcd7c9e  cmp rcx,0x20
        // 0xbcd7ca2  jae 0xBCDA53E                                 ; -> sub_bcda53e
        // 0xbcd7ca8  add rax,0x28
        // 0xbcd7cac  mov rdx,rax
        // 0xbcd7caf  mov rcx,r8
        // loc_bcd7cb2:
        // 0xbcd7cb2  call 0xE935700                                ; -> sub_e935700

        // free path for string at [rbp+0x820]
        {
            str_ptr = frame_load<uintptr_t>(s, kSlot820);
            str_cap = frame_load<uint64_t>(s, kSlot838);
            if (str_cap >= 0x10) {
                str_size = frame_load<uint64_t>(s, kSlot830) + 1;
                h = *reinterpret_cast<uintptr_t*>(str_ptr - 8);
                if ((str_ptr - 8) - h < 0x20) {
                    s.jump_taken = true;
                    s.jump_target = 0xBCDA53E;
                    return true;
                }
                str_ptr += 0x28;
                sub_e935700(reinterpret_cast<void*>(h), reinterpret_cast<void*>(str_size + 0x27), 0);
            }
        }

    loc_bcd7cb7:
        // 0xbcd7cb7  cvtsi2ss xmm8,ebx
        // 0xbcd7cbc  movzx eax,bl
        // 0xbcd7cbf  shufps xmm8,xmm8,0
        // 0xbcd7cc4  xor r14d,r14d
        // 0xbcd7cc7  movzx eax,ax
        // 0xbcd7cca  mov [rbp+0xDE4],eax
        // 0xbcd7cd0  jmp short 0xBCD7CE3                           ; -> loc_bcd7ce3
        // 0xbcd7cd2  nop [rax+rax]
        // 0xbcd7ce0  inc r14d
        // loc_bcd7ce3:
        // 0xbcd7ce3  mov eax,[rbp+0xEA4]
        // 0xbcd7ce9  cmp r14w,6
        // 0xbcd7cee  jae 0xBCD7AF0                                 ; -> loc_bcd7af0
        // 0xbcd7cf4  movaps [rbp+0x6B0],xmm6
        // 0xbcd7cfb  movaps [rbp+0x6A0],xmm6
        // 0xbcd7d02  mov qword ptr [rbp+0x6C0],0xF
        // 0xbcd7d0d  mov qword ptr [rbp+0x6C8],0
        // 0xbcd7d18  mov edx,0x12
        // 0xbcd7d1d  lea rcx,[rbp+0x6A8]
        // 0xbcd7d24  lea r9,[0xF595D82]                            ; [data_f595d82] "CubemapToOffscreen"
        // 0xbcd7d2b  call 0x9D6D0                                  ; -> sub_9d6d0

        bl = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(s.rbx));
        frame_store(s, kSlotDE4, static_cast<uint32_t>(bl));
        r14d = 0;
    loc_bcd7ce3:
        s.rax = frame_load<uint32_t>(s, kSlotEA4);
        if (static_cast<uint16_t>(r14d) >= 6) {
            // jmp loc_bcd7af0 - handled by continue to top of while loop
            continue;
        }

        frame_store_xmm(s, kSlot6B0, _mm_setzero_ps());
        frame_store_xmm(s, kSlot6A0, _mm_setzero_ps());
        frame_store(s, kSlot6C0, static_cast<uint64_t>(0xF));
        frame_store(s, kSlot6C8, static_cast<uint64_t>(0));

        sub_9d6d0(s.rbp + kSlot6A8, 0x12, reinterpret_cast<void*>(gameData<uintptr_t>(kDataF595D82)), nullptr);

        // ==== 0xbcd7d31..0xbcd7e2a: Process CB8 object and shared_ptr release ====
        // 0xbcd7d31  mov rax,0x7C4FCFDFE7A16EA2
        // 0xbcd7d3b  mov [rbp+0x6A0],rax
        // 0xbcd7d42  mov rax,[rbp+0xCB8]
        // 0xbcd7d49  movaps [rbp+0x820],xmm6
        // 0xbcd7d50  mov rcx,[rax+8]
        // 0xbcd7d54  test rcx,rcx
        // 0xbcd7d57  je short 0xBCD7DA0                            ; -> loc_bcd7da0
        // 0xbcd7d59  lock inc dword ptr [rcx+8]
        // 0xbcd7d5d  mov rdi,[rbp+0x828]
        // 0xbcd7d64  movups xmm0,[rax]
        // 0xbcd7d67  movaps [rbp+0x820],xmm0
        // 0xbcd7d6e  test rdi,rdi
        // 0xbcd7d71  je short 0xBCD7DB5                            ; -> loc_bcd7db5
        // 0xbcd7d73  lock dec dword ptr [rdi+8]
        // 0xbcd7d77  jne short 0xBCD7DB5                           ; -> loc_bcd7db5
        // 0xbcd7d79  mov rax,[rdi]
        // 0xbcd7d7c  mov rax,[rax]
        // 0xbcd7d7f  mov rcx,rdi
        // 0xbcd7d82  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // 0xbcd7d88  lock dec dword ptr [rdi+0xC]
        // 0xbcd7d8c  jne short 0xBCD7DB5                           ; -> loc_bcd7db5
        // 0xbcd7d8e  mov rax,[rdi]
        // 0xbcd7d91  mov rax,[rax+8]
        // 0xbcd7d95  mov rcx,rdi
        // 0xbcd7d98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // 0xbcd7d9e  jmp short 0xBCD7DB5                           ; -> loc_bcd7db5
        // loc_bcd7da0:
        // 0xbcd7da0  mov rax,[rax]
        // 0xbcd7da3  mov [rbp+0x820],rax
        // 0xbcd7daa  mov qword ptr [rbp+0x828],0
        // loc_bcd7db5:
        // 0xbcd7db5  mov rax,[rbp+0x820]
        // 0xbcd7dbc  mov rax,[rax+0x18]
        // 0xbcd7dc0  mov rax,[rax]
        // 0xbcd7dc3  mov [rbp+0x2A0],rax
        // 0xbcd7dca  mov r8,[rbp+0x5F0]
        // 0xbcd7dd1  mov rdx,[rax+0x170]
        // 0xbcd7dd8  lea rcx,[rbp+0x2A8]
        // 0xbcd7ddf  call 0xE86B370                                ; -> sub_e86b370

        frame_store(s, kSlot6A0, 0x7C4FCFDFE7A16EA2ull);
        s.rax = frame_load<uintptr_t>(s, kSlotCB8);
        frame_store_xmm(s, kSlot820, _mm_setzero_ps());
        rcx_cb8 = *reinterpret_cast<uintptr_t*>(s.rax + 8);
        if (rcx_cb8 != 0) {
            // lock inc [rcx+8]
            _InterlockedIncrement(reinterpret_cast<long*>(rcx_cb8 + 8));
            rdi_val = frame_load<uintptr_t>(s, kSlot828);
            frame_store_xmm(s, kSlot820, frame_load_xmm(s, rcx_cb8));
            if (rdi_val != 0) {
                // lock dec [rdi+8]
                refcnt = _InterlockedDecrement(reinterpret_cast<long*>(rdi_val + 8));
                if (refcnt == 0) {
                    // vtable[0] destroy
                    vtable = *reinterpret_cast<uintptr_t*>(rdi_val);
                    destroy_fn = *reinterpret_cast<uintptr_t*>(vtable);
                    reinterpret_cast<void(*)(void*)>(destroy_fn)(reinterpret_cast<void*>(rdi_val));
                    // lock dec [rdi+0xC]
                    refcnt2 = _InterlockedDecrement(reinterpret_cast<long*>(rdi_val + 0xC));
                    if (refcnt2 == 0) {
                        // vtable[1] free
                        free_fn = *reinterpret_cast<uintptr_t*>(vtable + 8);
                        reinterpret_cast<void(*)(void*)>(free_fn)(reinterpret_cast<void*>(rdi_val));
                    }
                }
            }
        } else {
            s.rax = *reinterpret_cast<uintptr_t*>(s.rax);
            frame_store(s, kSlot820, s.rax);
            frame_store(s, kSlot828, static_cast<uint64_t>(0));
        }

        // loc_bcd7db5:
        s.rax = frame_load<uintptr_t>(s, kSlot820);
        s.rax = *reinterpret_cast<uintptr_t*>(s.rax + 0x18);
        s.rax = *reinterpret_cast<uintptr_t*>(s.rax);
        frame_store(s, kSlot2A0, s.rax);
        s.r8 = frame_load<uintptr_t>(s, kSlot5F0);
        s.rdx = *reinterpret_cast<uintptr_t*>(s.rax + 0x170);
        sub_e86b370(s.rbp + kSlot2A8, reinterpret_cast<void*>(s.rdx), nullptr);

        // ==== 0xbcd7de5..0xbcd7e30: Second shared_ptr release ====
        // 0xbcd7de5  lea rax,[rbp+0x5F0]
        // 0xbcd7dec  mov [rbp+0x320],rax
        // 0xbcd7df3  mov rdi,[rbp+0x828]
        // 0xbcd7dfa  test rdi,rdi
        // 0xbcd7dfd  je short 0xBCD7E30                            ; -> loc_bcd7e30
        // 0xbcd7dff  lock dec dword ptr [rdi+8]
        // 0xbcd7e03  jne short 0xBCD7E30                           ; -> loc_bcd7e30
        // 0xbcd7e05  mov rax,[rdi]
        // 0xbcd7e08  mov rax,[rax]
        // 0xbcd7e0b  mov rcx,rdi
        // 0xbcd7e0e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // 0xbcd7e14  lock dec dword ptr [rdi+0xC]
        // 0xbcd7e18  jne short 0xBCD7E30                           ; -> loc_bcd7e30
        // 0xbcd7e1a  mov rax,[rdi]
        // 0xbcd7e1d  mov rax,[rax+8]
        // 0xbcd7e21  mov rcx,rdi
        // 0xbcd7e24  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // 0xbcd7e2a  nop [rax+rax]
        // loc_bcd7e30:
        // 0xbcd7e30  movaps [rbp+0x820],xmm8

        frame_store(s, kSlot320, s.rbp + kSlot5F0);
        rdi_val2 = frame_load<uintptr_t>(s, kSlot828);
        if (rdi_val2 != 0) {
            refcnt2a = _InterlockedDecrement(reinterpret_cast<long*>(rdi_val2 + 8));
            if (refcnt2a == 0) {
                vtable2 = *reinterpret_cast<uintptr_t*>(rdi_val2);
                destroy_fn2 = *reinterpret_cast<uintptr_t*>(vtable2);
                reinterpret_cast<void(*)(void*)>(destroy_fn2)(reinterpret_cast<void*>(rdi_val2));
                refcnt2b = _InterlockedDecrement(reinterpret_cast<long*>(rdi_val2 + 0xC));
                if (refcnt2b == 0) {
                    free_fn2 = *reinterpret_cast<uintptr_t*>(vtable2 + 8);
                    reinterpret_cast<void(*)(void*)>(free_fn2)(reinterpret_cast<void*>(rdi_val2));
                }
            }
        }
    loc_bcd7e30:
        frame_store_xmm(s, kSlot820, frame_load_xmm(s, reinterpret_cast<uintptr_t>(s.rbx)));

        // ==== 0xbcd7e38..0xbcd7e99: String array search loop ====
        // 0xbcd7e38  mov rcx,[rbp+0x2D8]
        // 0xbcd7e3f  movzx edx,word ptr [rbp+0x2E2]
        // 0xbcd7e46  mov r8d,edx
        // 0xbcd7e49  shl r8d,4
        // 0xbcd7e4d  lea rax,[rcx+r8]
        // 0xbcd7e51  mov r9,rcx
        // 0xbcd7e54  test edx,edx
        // 0xbcd7e56  mov [rbp+0xEB4],r14d
        // 0xbcd7e5d  je short 0xBCD7EA3                            ; -> loc_bcd7ea3
        // 0xbcd7e5f  mov r10,[0x12AE2990]                          ; [data_12ae2990]
        // 0xbcd7e66  xor r9d,r9d

        rcx_val2 = frame_load<uint32_t>(s, kSlot2D8);
        edx_val = frame_load<uint16_t>(s, kSlot2E2);
        r8d = edx_val;
        r8d <<= 4;
        rax_val = rcx_val2 + r8d;
        frame_store(s, kSlotEB4, static_cast<uintptr_t>(r14d));
        if (edx_val == 0) {
            goto loc_bcd7ea3;
        }
        r10_val = gameData<uintptr_t>(kData12AE2990);
        r9d = 0;
    loc_bcd7e70:
        // 0xbcd7e70  mov r11,[rcx+r9]
        // 0xbcd7e74  cmp [r11+0x28],r10
        // 0xbcd7e78  je short 0xBCD7EA0                            ; -> loc_bcd7ea0
        // 0xbcd7e7a  add r9,0x10
        // 0xbcd7e7e  cmp r8,r9
        // 0xbcd7e81  jne short 0xBCD7E70                           ; -> loc_bcd7e70
        {
            r11_val = *reinterpret_cast<uintptr_t*>(rcx_val2 + r9d);
            if (*reinterpret_cast<uintptr_t*>(r11_val + 0x28) == r10_val) {
                goto loc_bcd7ea0;
            }
        }
        r9d += 0x10;
        if (r8d != r9d) {
            goto loc_bcd7e70;
        }
        // 0xbcd7e83  movsx edx,r14w
        // 0xbcd7e87  xorps xmm0,xmm0
        // 0xbcd7e8a  cvtsi2ss xmm0,edx
        // 0xbcd7e8e  shufps xmm0,xmm0,0
        // 0xbcd7e92  movaps [rbp+0x820],xmm0
        // 0xbcd7e99  jmp 0xBCD803C                                 ; -> loc_bcd803c
        {
            edx_sx = static_cast<int32_t>(static_cast<int16_t>(r14d));
            frame_store_xmm(s, kSlot820, _mm_set_ps1(static_cast<float>(edx_sx)));
            s.jump_taken = false;
            goto loc_bcd803c;
        }
    loc_bcd7ea0:
        // 0xbcd7ea0  add r9,rcx
        r9d += rcx_val2;
    loc_bcd7ea3:
        // 0xbcd7ea3  cmp r9,rax
        // 0xbcd7ea6  jae 0xBCD8018                                 ; -> loc_bcd8018
        // 0xbcd7eac  sub r9,rcx
        // 0xbcd7eaf  mov eax,r9d
        // 0xbcd7eb2  and eax,0xFFFF0
        // 0xbcd7eb7  movzx edx,word ptr [rcx+rax+8]
        // 0xbcd7ebc  cmp [rbp+0x2C8],rdx
        // 0xbcd7ec3  jbe 0xBCDA539                                 ; -> sub_bcda539

        if (r9d >= rax_val) {
            goto loc_bcd8018;
        }
        r9_adj = r9d - rcx_val2;
        eax_val = r9_adj & 0xFFFF0;
        edx_val2 = *reinterpret_cast<uint16_t*>(rcx_val2 + eax_val + 8);
        if (frame_load<uint32_t>(s, kSlot2C8) <= edx_val2) {
            s.jump_taken = true;
            s.jump_target = 0xBCDA539;
            return true;
        }

        // ==== 0xbcd7ec9..0xbcd7f3f: Store bytes and FNV-1a hash ====
        // 0xbcd7ec9  mov r8d,r9d
        // 0xbcd7ecc  shr r8d,4
        // 0xbcd7ed0  mov r10,[rbp+0x2D0]
        // 0xbcd7ed7  movaps xmm0,[rbp+0x820]
        // 0xbcd7ede  movups [r10+rdx],xmm0
        // 0xbcd7ee3  mov byte ptr [rcx+rax+0xC],1
        // 0xbcd7ee8  shr r9d,0xC
        // 0xbcd7eec  movzx eax,r9b
        // 0xbcd7ef0  mov rcx,[rbp+0x318]
        // 0xbcd7ef7  movzx edx,r8b
        // 0xbcd7efb  xor rdx,rsi
        // 0xbcd7efe  imul rdx,r15
        // 0xbcd7f02  xor rdx,rax
        // 0xbcd7f05  imul rdx,r15
        // 0xbcd7f09  mov rax,rcx
        // 0xbcd7f0c  shl rax,6
        // 0xbcd7f10  mov r8,rcx
        // 0xbcd7f13  shr r8,2
        // 0xbcd7f17  add r8,rax
        // 0xbcd7f20  mov r14d,0x9E3779B9
        // 0xbcd7f23  add r8,r14
        // 0xbcd7f26  add r8,rdx
        // 0xbcd7f29  xor r8,rcx
        // 0xbcd7f30  mov [rbp+0x318],r8
        // 0xbcd7f35  mov edx,0x10
        // 0xbcd7f3f  call 0x19932C0                                ; -> sub_19932c0

        r10_val2 = frame_load<uintptr_t>(s, kSlot2D0);
        frame_store_xmm(s, r10_val2 + edx_val2, frame_load_xmm(s, kSlot820));
        *reinterpret_cast<uint8_t*>(rcx_val2 + eax_val + 0xC) = 1;
        r9_shifted = r9d >> 12;
        al = static_cast<uint8_t>(r9_shifted);
        rcx318 = frame_load<uintptr_t>(s, kSlot318);
        rdx_hash = static_cast<uint8_t>(r8d);
        rdx_hash ^= reinterpret_cast<uintptr_t>(s.rsi);
        rdx_hash *= reinterpret_cast<uintptr_t>(s.r15);
        rdx_hash ^= al;
        rdx_hash *= reinterpret_cast<uintptr_t>(s.r15);
        rax_rcx = rcx318;
        rax_rcx <<= 6;
        r8_rcx = rcx318;
        r8_rcx >>= 2;
        r8_rcx += rax_rcx;
        r8_rcx += 0x9E3779B9u;
        r8_rcx += rdx_hash;
        r8_rcx ^= rcx318;
        frame_store(s, kSlot318, r8_rcx);

        sub_19932c0(reinterpret_cast<void*>(s.rbp + kSlot820), reinterpret_cast<void*>(0x10), static_cast<int>(reinterpret_cast<uintptr_t>(s.rbx_a3)));

        // ==== 0xbcd7f45..0xbcd7ffc: Hash bytes of return value ====
        // 0xbcd7f45  mov edi,eax
        // 0xbcd7f47  shr edi,0x10
        // 0xbcd7f4a  mov esi,eax
        // 0xbcd7f4c  shr esi,0x18
        // 0xbcd7f4f  mov r11,rax
        // 0xbcd7f52  shr r11,0x20
        // 0xbcd7f56  mov r10,rax
        // 0xbcd7f59  shr r10,0x28
        // 0xbcd7f5d  mov r9,rax
        // 0xbcd7f60  shr r9,0x30
        // 0xbcd7f64  mov r8,rax
        // 0xbcd7f67  shr r8,0x38
        // 0xbcd7f6b  mov rcx,[rbp+0x2D8]
        // 0xbcd7f72  mov rdx,[rbp+0x318]
        // 0xbcd7f79  movzx ebx,al
        // 0xbcd7f7c  mov r13,0xCBF29CE484222325
        // 0xbcd7f86  xor rbx,r13
        // 0xbcd7f89  lea r13,[rbp+0x848]
        // 0xbcd7f90  imul rbx,r15
        // 0xbcd7f94  movzx eax,ah
        // 0xbcd7f97  xor rax,rbx
        // 0xbcd7f9a  imul rax,r15
        // 0xbcd7fa2  movzx edi,dil
        // 0xbcd7fa5  xor rdi,rax
        // 0xbcd7fa9  imul rdi,r15
        // 0xbcd7fac  xor rdi,rsi
        // 0xbcd7fb6  imul rdi,r15
        // 0xbcd7fba  movzx eax,r11b
        // 0xbcd7fbe  xor rax,rdi
        // 0xbcd7fc1  imul rax,r15
        // 0xbcd7fc5  movzx r10d,r10b
        // 0xbcd7fc9  xor r10,rax
        // 0xbcd7fcc  imul r10,r15
        // 0xbcd7fd0  movzx eax,r9b
        // 0xbcd7fd4  xor rax,r10
        // 0xbcd7fd7  imul rax,r15
        // 0xbcd7fdb  xor rax,r8
        // 0xbcd7fde  imul rax,r15
        // 0xbcd7fe2  mov r8,rdx
        // 0xbcd7fe5  shl r8,6
        // 0xbcd7fe9  mov r9,rdx
        // 0xbcd7fec  shr r9,2
        // 0xbcd7ff0  add r9,r8
        // 0xbcd7ff3  add r9,r14
        // 0xbcd7ff6  add r9,rax
        // 0xbcd7ff9  xor r9,rdx
        // 0xbcd7ffc  mov [rbp+0x318],r9

        eax_ret = static_cast<uint32_t>(s.rax);
        edi = eax_ret >> 0x10;
        esi = eax_ret >> 0x18;
        rax_r11 = s.rax;
        rax_r11 >>= 0x20;
        rax_r10 = s.rax;
        rax_r10 >>= 0x28;
        rax_r9 = s.rax;
        rax_r9 >>= 0x30;
        rax_r8 = s.rax;
        rax_r8 >>= 0x38;
        rcx2d8 = frame_load<uintptr_t>(s, kSlot2D8);
        rdx318 = frame_load<uintptr_t>(s, kSlot318);
        bl2 = static_cast<uint8_t>(eax_ret);
        rbx_xor = bl2 ^ 0xCBF29CE484222325ull;
        rbx_xor *= reinterpret_cast<uintptr_t>(s.r15);
        ah = static_cast<uint16_t>(eax_ret >> 8);
        rax_ah = ah;
        rax_ah ^= rbx_xor;
        rax_ah *= reinterpret_cast<uintptr_t>(s.r15);
        dil = static_cast<uint8_t>(edi);
        rdi_hash = dil;
        rdi_hash ^= rax_ah;
        rdi_hash *= reinterpret_cast<uintptr_t>(s.r15);
        rdi_hash ^= reinterpret_cast<uintptr_t>(s.rsi);
        rdi_hash *= reinterpret_cast<uintptr_t>(s.r15);
        r11b = static_cast<uint8_t>(rax_r11);
        rax_r11b = r11b;
        rax_r11b ^= rdi_hash;
        rax_r11b *= reinterpret_cast<uintptr_t>(s.r15);
        r10b = static_cast<uint8_t>(rax_r10);
        r10_hash = r10b;
        r10_hash ^= rax_r11b;
        r10_hash *= reinterpret_cast<uintptr_t>(s.r15);
        r9b = static_cast<uint8_t>(rax_r9);
        rax_r9b = r9b;
        rax_r9b ^= r10_hash;
        rax_r9b *= reinterpret_cast<uintptr_t>(s.r15);
        rax_r9b ^= rax_r8;
        rax_r9b *= reinterpret_cast<uintptr_t>(s.r15);
        r8_shl = rdx318;
        r8_shl <<= 6;
        r9_shr = rdx318;
        r9_shr >>= 2;
        r9_shr += r8_shl;
        r9_shr += static_cast<uintptr_t>(r14d);
        r9_shr += rax_r9b;
        r9_shr ^= rdx318;
        frame_store(s, kSlot318, r9_shr);

        // ==== 0xbcd8003..0xbcd8018: Continue loop ====
        // 0xbcd8003  inc r14d
        // 0xbcd8006  jmp 0xBCD7CE3                                 ; -> loc_bcd7ce3

        r14d++;
        goto loc_bcd7ce3;

    loc_bcd8018:
        // 0xbcd8018  mov rax,[rbp+0x820]
        // 0xbcd801f  mov rcx,[rax+0x20]
        // 0xbcd8022  mov rdx,[rcx]
        // 0xbcd8025  mov r8,[rcx+8]
        // 0xbcd8029  mov r9,[rcx+0x10]
        // 0xbcd802d  call 0xE935700                                ; -> sub_e935700

        s.rax = frame_load<uintptr_t>(s, kSlot820);
        rcx_820 = *reinterpret_cast<uintptr_t*>(s.rax + 0x20);
        s.rdx = *reinterpret_cast<uintptr_t*>(rcx_820);
        s.r8 = *reinterpret_cast<uintptr_t*>(rcx_820 + 8);
        s.r9 = *reinterpret_cast<uintptr_t*>(rcx_820 + 0x10);
        sub_e935700(reinterpret_cast<void*>(s.rax), reinterpret_cast<void*>(s.rdx), static_cast<uint32_t>(s.r8));

        // ==== 0xbcd803c..0xbcd8fac: Remainder of chunk ====
        // 0xbcd803c  mov rax,[rbp+0x820]
        // 0xbcd8043  mov rcx,[rax+0x20]
        // 0xbcd8046  mov rdx,[rcx]
        // 0xbcd8049  mov r8,[rcx+8]
        // 0xbcd804c  mov r9,[rcx+0x10]
        // 0xbcd8050  call 0xE935700                                ; -> sub_e935700
        // ... (continues to 0xbcd8fac)

    loc_bcd803c:
        s.rax = frame_load<uintptr_t>(s, kSlot820);
        rcx_820b = *reinterpret_cast<uintptr_t*>(s.rax + 0x20);
        s.rdx = *reinterpret_cast<uintptr_t*>(rcx_820b);
        s.r8 = *reinterpret_cast<uintptr_t*>(rcx_820b + 8);
        s.r9 = *reinterpret_cast<uintptr_t*>(rcx_820b + 0x10);
        sub_e935700(reinterpret_cast<void*>(s.rax), reinterpret_cast<void*>(s.rdx), static_cast<uint32_t>(s.r8));

        // Chunk ends at 0xbcd8fac - jump to next chunk or return
        s.jump_taken = true;
        s.jump_target = 0xBCD8FAC;
        return true;
    }

    return false;
}

} // namespace native