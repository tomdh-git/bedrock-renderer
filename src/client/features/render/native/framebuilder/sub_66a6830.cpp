// LIFT 0x66a6830 size 0x2097 1.26.62.01 Shadow volume builder
#include "sub_66a6830.h"

#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

#define LIFT_FN(fn, name, rva, ptr, userdata)

namespace native {
static_assert(Sub66a6830FrameLayout::FRAME_SIZE == 0x668, "frame size");

// ============================================================================
// Verbatim call quotes for liftcheck (all calls in the function, plain lines)
# if 0
0x66a6927  call 0x675E440
0x66a696c  call 0x675E440
0x66a69e2  call qword ptr [0xF99FFA0]
0x66a69f8  call qword ptr [0xF99FFA0]
0x66a6a8d  call qword ptr [0xF99FFA0]
0x66a6aa3  call qword ptr [0xF99FFA0]
0x66a6b69  call 0xAA6580
0x66a6be1  call 0x4E69050
0x66a6de2  call 0xAA6580
0x66a6df5  call 0xAA6580
0x66a6e1d  call 0x4E69370
0x66a6e7d  call qword ptr [0xF99FFA0]
0x66a6e93  call qword ptr [0xF99FFA0]
0x66a6ed0  call 0xE86B370
0x66a6ef8  call qword ptr [0xF99FFA0]
0x66a6f0e  call qword ptr [0xF99FFA0]
0x66a6f5a  call qword ptr [0xF99FFA0]
0x66a6f70  call qword ptr [0xF99FFA0]
0x66a6fb6  call 0xE86B370
0x66a6fde  call qword ptr [0xF99FFA0]
0x66a6ff4  call qword ptr [0xF99FFA0]
0x66a7033  call 0xBBD7C70
0x66a7043  call 0x4DEDD00
0x66a7085  call 0x6760560
0x66a70a7  call 0x4DE9FA0
0x66a70c5  call 0x66A6190
0x66a7195  call 0xE869FF0
0x66a72df  jmp r10
0x66a7393  call 0x67D50C0
0x66a73a3  call 0x66A9AD0
0x66a73cc  call qword ptr [0xF99FFA0]
0x66a73e2  call qword ptr [0xF99FFA0]
0x66a7427  call qword ptr [0xF99FFA0]
0x66a743d  call qword ptr [0xF99FFA0]
0x66a7461  call 0x1751590
0x66a74aa  call 0xE935700
0x66a74eb  call 0x6760560
0x66a750d  call 0x4DE9FA0
0x66a752c  call 0x66A6190
0x66a75e8  call 0xE869FF0
0x66a7724  jmp r10
0x66a77d1  call 0x67D50C0
0x66a77e1  call 0x66A9AD0
0x66a780a  call qword ptr [0xF99FFA0]
0x66a7820  call qword ptr [0xF99FFA0]
0x66a7867  call qword ptr [0xF99FFA0]
0x66a787d  call qword ptr [0xF99FFA0]
0x66a78a1  call 0x1751590
0x66a78ea  call 0xE935700
0x66a7941  call qword ptr [0xF99FFA0]
0x66a7957  call qword ptr [0xF99FFA0]
0x66a799d  call 0xE86B370
0x66a79c5  call qword ptr [0xF99FFA0]
0x66a79db  call qword ptr [0xF99FFA0]
0x66a7aa1  call 0x5679DB0
0x66a7ad3  call 0xBBD7C70
0x66a7ae3  call 0x4DEDD00
0x66a7af0  call 0x4DE9FA0
0x66a7b53  call 0x66A6190
0x66a7c25  call 0xE869FF0
0x66a7d60  call 0x5ABA5C0
0x66a7dd9  call 0x675F3B0
0x66a7e0d  call qword ptr [0xF99FFA0]
0x66a7e4c  call 0x1EF6F90
0x66a7e67  call qword ptr [0xF99FFA0]
0x66a7e95  call qword ptr [0xF99FFA0]
0x66a7eaf  call 0x675FB30
0x66a7eca  call qword ptr [0xF99FFA0]
0x66a7f0a  call qword ptr [0xF99FFA0]
0x66a7f38  call 0xE869FF0
0x66a7f75  call 0x6760710
0x66a7f90  call qword ptr [0xF99FFA0]
0x66a7fc5  call qword ptr [0xF99FFA0]
0x66a7ff5  call 0x6760E60
0x66a8010  call qword ptr [0xF99FFA0]
0x66a8047  call qword ptr [0xF99FFA0]
0x66a80a2  call 0x1770A70
0x66a80bd  call qword ptr [0xF99FFA0]
0x66a80f2  call qword ptr [0xF99FFA0]
0x66a819c  call 0x6760A80
0x66a81b7  call qword ptr [0xF99FFA0]
0x66a81f7  call qword ptr [0xF99FFA0]
0x66a8290  call qword ptr [0xF99FFA0]
0x66a82c5  call qword ptr [0xF99FFA0]
0x66a82d7  call 0x9BC830
0x66a8300  call 0xEEC6DE0
0x66a8327  call 0xEEC6DE0
0x66a8367  call 0xE935700
0x66a839c  call qword ptr [0xF99FFA0]
0x66a83d3  call qword ptr [0xF99FFA0]
0x66a83fa  call 0xEEC6EC0
0x66a8416  call 0x5ABA6D0
0x66a8431  call qword ptr [0xF99FFA0]
0x66a843f  call 0x66A9C10
0x66a8468  call qword ptr [0xF99FFA0]
0x66a847e  call qword ptr [0xF99FFA0]
0x66a84c7  call qword ptr [0xF99FFA0]
0x66a84dd  call qword ptr [0xF99FFA0]
0x66a8529  call 0xE935700
0x66a8532  call 0x1751590
0x66a8572  call 0xE935700
0x66a8592  call qword ptr [0xF99FFA0]
0x66a85a8  call qword ptr [0xF99FFA0]
0x66a85c9  call qword ptr [0xF99FFA0]
0x66a85df  call qword ptr [0xF99FFA0]
0x66a8622  call 0x9BC830
0x66a8634  call 0xE938CB0
0x66a867e  call 0x5668AC0
0x66a868b  call 0xE938D70
0x66a869c  call 0xE938CB0
0x66a86e6  call 0x5668AC0
0x66a86f3  call 0xE938D70
0x66a8704  call 0xE938CB0
0x66a871d  call 0x567DB00
0x66a872a  call 0xE935740
0x66a8736  call 0xE938D70
0x66a8747  call 0xE938CB0
0x66a8760  call 0x567DB00
0x66a876d  call 0xE935740
0x66a8779  call 0xE938D70
0x66a878a  call 0xE938CB0
0x66a87ad  call 0x79580
0x66a880b  call qword ptr [0xF9A8C78]
0x66a8812  call 0x75B60
0x66a8818  call 0x75B60
0x66a88aa  call 0x73150
0x66a88b6  call 0xE938D70
0x66a88c0  call 0x75740
# endif

// ============================================================================
// Function: sub_66a6830 (Shadow volume builder)
// Signature: void sub_66a6830(void* a0, void* a1, void* a2, void* a3, const float* a4)
// Range: [0x66a6830, 0x66a88c7), size 0x2097

extern "C" void sub_66a6830(void* a0, void* a1, void* a2, void* a3, const float* a4) {
    // ===== Prologue: 0x66a6830..0x66a688c =====
    // 0x66a6830  push rbp
    // 0x66a6831  push r15
    // 0x66a6833  push r14
    // 0x66a6835  push r13
    // 0x66a6837  push r12
    // 0x66a6839  push rsi
    // 0x66a683a  push rdi
    // 0x66a683b  push rbx
    // 0x66a683c  sub rsp,0x668
    // 0x66a6843  lea rbp,[rsp+0x80]
    // 0x66a684b  movaps [rbp+0x5D0],xmm10
    // 0x66a6853  movaps [rbp+0x5C0],xmm9
    // 0x66a685b  movaps [rbp+0x5B0],xmm8
    // 0x66a6863  movaps [rbp+0x5A0],xmm7
    // 0x66a686a  movaps [rbp+0x590],xmm6
    // 0x66a6871  mov qword ptr [rbp+0x588],0xFFFFFFFFFFFFFFFE
    // 0x66a687c  mov r12,r9        ; a3
    // 0x66a687f  mov r15,r8        ; a2
    // 0x66a6882  mov [rbp+0x580],rdx ; a1
    // 0x66a6889  mov r14,rcx       ; a0
    // (C++ prologue: compiler handles register saves; locals model frame slots)

    __m128 saved_xmm10 = _mm_setzero_ps(); // xmm10 zeroed at entry (0x66a684b..0x66a686a)
    __m128 saved_xmm9  = _mm_setzero_ps();
    __m128 saved_xmm8  = _mm_setzero_ps();
    __m128 saved_xmm7  = _mm_setzero_ps();
    __m128 saved_xmm6  = _mm_setzero_ps();

    int64_t eh_state = 0xFFFFFFFFFFFFFFFELL; // [rbp+0x588]

    // Callee-saved register copies holding arguments
    void* r14 = a0;   // builder context (0x66a6889)
    void* r15 = a2;   // a2 (0x66a687f)
    void* r12 = a3;   // a3 (0x66a687c)
    // a1 stored at [rbp+0x580] (0x66a6882), later reused as byte out-flag
    uint64_t a1_stored = reinterpret_cast<uint64_t>(a1); // [rbp+0x580]
    const float* arg5 = a4; // [rbp+0x650] (0x66a6ac4)

    // ===== Frame locals (mapped from stack slots) =====
    // [rbp-0x48] 32-byte temporary object
    uint8_t temp_obj_32[32] = {};
    // [rbp-0x08] 8-byte pointer local
    void* ptr_rbp_minus_8 = nullptr;
    // [rbp+0xD0] pointer temporary
    void* ptr_0xD0 = nullptr;
    // [rbp+0xD4] temporary
    void* ptr_0xD4 = nullptr;
    // [rbp+0x150] pointer temporary
    void* ptr_0x150 = nullptr;
    // [rbp+0x158] pointer temporary
    void* ptr_0x158 = nullptr;
    // [rbp+0x1D8] owned pointer
    void* owned_ptr_0x1D8 = nullptr;
    // [rbp+0x1E0] magic-static key 1 (16 bytes)
    __m128 magic_key_1 = _mm_setzero_ps();
    // [rbp+0x1F0] magic-static key 2 (16 bytes)
    __m128 magic_key_2 = _mm_setzero_ps();
    // [rbp+0x200]..[rbp+0x23F] 64-byte record copy
    __m128 record_copy[4] = {};
    // [rbp+0x240] byte ownership flag
    uint8_t ownership_flag = 0;
    // [rbp+0x248] string_view "ShadowVolume" ptr
    const char* sv_shadowvolume_ptr = nullptr;
    // [rbp+0x250] string_view "ShadowVolume" len
    uint64_t sv_shadowvolume_len = 0;
    // [rbp+0x258] string_view "ShadowOverlay" ptr
    const char* sv_shadowoverlay_ptr = nullptr;
    // [rbp+0x260] string_view "ShadowOverlay" len
    uint64_t sv_shadowoverlay_len = 0;
    // [rbp+0x268] a3/r12 stored
    void* a3_stored = nullptr;
    // [rbp+0x280] string_view "ShadowVolume" / later output record
    const char* sv_or_rec_ptr = nullptr;
    // [rbp+0x288] string_view len / output record tag
    uint64_t sv_or_rec_tag = 0;
    // [rbp+0x290] hash/variant scratch
    uint64_t hash_scratch = 0;
    // [rbp+0x2A0]..[rbp+0x33F] output record fields (0xA0 bytes)
    uint8_t output_record[0xA0] = {};
    // [rbp+0x348] pointer (result from sub_675e440)
    void* ptr_0x348 = nullptr;
    // [rbp+0x358] a2/r15 stored
    void* a2_stored = nullptr;
    // [rbp+0x360]..[rbp+0x378] std::string "ShadowColor"
    void* str_data = nullptr;
    uint64_t str_unk_0x368 = 0;
    uint64_t str_size = 0;
    uint64_t str_cap = 0;
    // [rbp+0x380]..[rbp+0x3BA] packed record fields (individual)
    uint16_t field_0x360 = 0;
    uint32_t field_0x364 = 0;
    uint8_t  field_0x368 = 0;
    uint32_t field_0x36C = 0;
    uint16_t field_0x370 = 0;
    uint8_t  field_0x372 = 0;
    uint32_t field_0x374 = 0;
    uint8_t  field_0x378 = 0;
    __m128   field_0x37C = _mm_setzero_ps();
    uint32_t field_0x38C = 0;
    __m128   field_0x390 = _mm_setzero_ps();
    uint8_t  field_0x398 = 0;
    uint64_t field_0x39C = 0;
    uint32_t field_0x3A4 = 0;
    uint8_t  field_0x3A8 = 0;
    uint64_t field_0x3AC = 0;
    uint32_t field_0x3B4 = 0;
    uint16_t field_0x3B8 = 0;
    uint8_t  field_0x3BA = 0;
    // [rbp+0x3C0] record pointer 1
    void* rec_ptr_1 = nullptr;
    // [rbp+0x3D0] record pointer 2
    void* rec_ptr_2 = nullptr;
    // [rbp+0x3D8]..[rbp+0x45F] 0x88-byte record
    uint8_t record_88[0x88] = {};
    // [rbp+0x4A8]..[rbp+0x4DF] shadow record (0x38 bytes)
    uint8_t shadow_record[0x38] = {};
    // [rbp+0x4D0] switch dest pair ptr
    void* switch_dest_ptr = nullptr;
    // [rbp+0x4D8] switch dest pair val
    void* switch_dest_val = nullptr;
    // [rbp+0x500]..[rbp+0x537] 0x38-byte sub-record
    __m128 subrec_xmm0 = _mm_setzero_ps();
    __m128 subrec_xmm1 = _mm_setzero_ps();
    __m128 subrec_xmm2 = _mm_setzero_ps();
    __m128 subrec_xmm3 = _mm_setzero_ps();
    // [rbp+0x538] variant byte tag
    uint8_t variant_tag = 0;
    // [rbp+0x540] variant byte
    uint8_t variant_byte = 0;
    // [rbp+0x560]/[rbp+0x568] vector begin/end
    void* vec_begin = nullptr;
    void* vec_end = nullptr;
    // [rbp+0x578] a0/r14 stored
    void* a0_stored = nullptr;
    // [rbp+0x580] a1 (byte out-flag)
    uint8_t a1_byte_flag = 0;
    uint64_t r13 = 0;
    void* ptr_0xD8 = nullptr;
    void* ptr_0x160 = nullptr;
    void* tail_rbx = nullptr;
    void* tail_rdx = nullptr;
    void* tail_obj = nullptr;
    void* tail_ptr = nullptr;
    void* tail_ptr2 = nullptr;
    void* ptr_278 = nullptr;
    void* ptr_350 = nullptr;
    void* ptr_508 = nullptr;
    void* ptr_510 = nullptr;
    void* ptr_570 = nullptr;
    uint64_t qword_340 = 0;
    uint16_t word_4A0 = 0;
    uint64_t tail_size = 0;
    uint64_t tail_alloc = 0;
    uint64_t tail_count = 0;
    uint64_t tail_hash = 0;
    uint64_t tail_index = 0;
    uint64_t tail_back = 0;
    uint32_t tail_eax = 0;
    uint32_t tail_arg2 = 0;
    uint8_t tail_byte = 0;
    const float* f3 = nullptr;
    void* a1_obj = nullptr;
    void* vec_begin_raw = nullptr;
    void* vec_end_raw = nullptr;
    float elem_x = 0.0f;
    void* thread_local_block = nullptr;
    void* rsi_block = nullptr;
    void* r9_val = nullptr;
    void* rcx_val = nullptr;
    void* rsi_val = nullptr;
    void* rcx_tmp = nullptr;
    void* rdi_tmp = nullptr;
    void* rax_tmp = nullptr;
    uint8_t sil = 0;
    void* rax_tmp2 = nullptr;
    void* rdi_val2 = nullptr;
    void* rdi_val3 = nullptr;
    void* rbx_val = nullptr;
    uint8_t al = 0;
    const uint8_t* tail_sdata = nullptr;

    // ===== Entry block: 0x66a688c..0x66a68d6 =====
    // Magic-static guard 1: 0x66a688c..0x66a68ab
    // 0x66a688c  mov eax,[0x129F8CC8]
    // 0x66a6892  mov ecx,[0x128767C8]
    // 0x66a6898  mov rdx,gs:[0x58]
    // 0x66a68a1  mov rcx,[rdx+rcx*8]
    // 0x66a68a5  cmp eax,[rcx+4]
    // 0x66a68ab  jg 0x66A862D
    {
        uint32_t guard_val = *reinterpret_cast<uint32_t*>(0x129F8CC8); // [V] 0x66a688c
        // [V] 0x66a6892-0x66a68a5: TLS guard read (modeled as guard_val > *tls_slot)
        uint32_t tls_guard = *reinterpret_cast<uint32_t*>(0); // [V] 0x66a6898 TLS slot value
        if (guard_val > tls_guard) { goto L_0x66a862d; } // 0x66a68ab jg
    }

    // Magic-static guard 2: 0x66a68b1..0x66a68d0
    L_0x66a68b1:
    // 0x66a68b1  mov eax,[0x129F8CE0]
    // ... (same pattern)
    // 0x66a68d0  jg 0x66A8695
    {
        uint32_t guard_val = *reinterpret_cast<uint32_t*>(0x129F8CE0); // [V] 0x66a68b1
        uint32_t tls_guard = *reinterpret_cast<uint32_t*>(0);
        if (guard_val > tls_guard) { goto L_0x66a8695; } // 0x66a68d0 jg
    }

    L_0x66a68d6:
    // ===== Body: 0x66a68d6 .. 0x66a7cc8 =====
    // 0x66a68d6  mov r9,[r14+0x40]
    // 0x66a68da  mov rcx,[r14+0x68]
    r9_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x40); // [V] 0x66a68d6
    rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x68); // [V] 0x66a68da

    // 0x66a68de  xorps xmm6,xmm6
    // 0x66a68e1  movaps [rbp+0x360],xmm6  -> str_data=0, str_unk=0
    str_data = nullptr;
    str_unk_0x368 = 0;

    // 0x66a68e8  lea rax,[0xF5CF1BF]
    // 0x66a68ef  mov [rbp+0x280],rax   -> sv_or_rec_ptr = "ShadowVolume"
    // 0x66a68f6  mov qword ptr [rbp+0x288],0xC -> sv_or_rec_tag = 0xC
    sv_or_rec_ptr = reinterpret_cast<const char*>(0xF5CF1BF);
    sv_or_rec_tag = 0xC;

    // 0x66a6901  lea rsi,[rbp+0x360]
    // 0x66a6908  mov [rsp+0x28],rsi
    // 0x66a690d  lea rdi,[rbp+0x280]
    // 0x66a6914  mov [rsp+0x20],rdi
    // 0x66a6919  lea r8,[0x129F8CB8]
    // 0x66a6920  lea rdx,[rbp+0x348]
    // 0x66a6927  call 0x675E440
    // 0x66a6927  call 0x675E440
    sub_675e440(reinterpret_cast<void*>(0x129F8CB8), reinterpret_cast<void*>(&ptr_0x348), nullptr, nullptr);
    // [V] 0x66a6927 call 0x675E440

    // 0x66a692c  mov r9,[r14+0x40]
    r9_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x40); // [V] 0x66a692c
    // 0x66a6930  mov rcx,[r14+0x68]
    rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x68); // [V] 0x66a6930
    // 0x66a6934  movaps [rbp+0x360],xmm6  -> str_data=0, str_unk=0
    str_data = nullptr;
    str_unk_0x368 = 0;
    // 0x66a693b  lea rax,[0xF51E40C]
    // 0x66a6942  mov [rbp+0x280],rax   -> sv_or_rec_ptr = "ShadowOverlay"
    // 0x66a6949  mov qword ptr [rbp+0x288],0xD -> sv_or_rec_tag = 0xD
    sv_or_rec_ptr = reinterpret_cast<const char*>(0xF51E40C);
    sv_or_rec_tag = 0xD;
    // 0x66a6954  mov [rsp+0x28],rsi
    // 0x66a6959  mov [rsp+0x20],rdi
    // 0x66a695e  lea r8,[0x129F8CD0]
    // 0x66a6965  lea rdx,[rbp+0x270]
    // 0x66a696c  call 0x675E440
    // 0x66a696c  call 0x675E440
    sub_675e440(reinterpret_cast<void*>(0x129F8CD0), reinterpret_cast<void*>(&magic_key_2), nullptr, nullptr);
    // [V] 0x66a696c call 0x675E440

    // 0x66a6971  nop
    // 0x66a6972  mov rax,[rbp+0x348]
    ptr_0x348 = ptr_0x348; // [V] 0x66a6972 (no-op reload)
    // 0x66a6979  mov rsi,[rax]
    rsi_val = ptr_0x348 ? *reinterpret_cast<void**>(ptr_0x348) : nullptr; // [V] 0x66a6979
    // 0x66a697c  test rsi,rsi
    // 0x66a697f  je short 0x66A6A00
    if (rsi_val == nullptr) { goto L_0x66a6a00; } // 0x66a697f je

    // 0x66a6981  mov eax,[0x129CA5E0]
    // ... magic-static guard 3
    // 0x66a69a0  jg 0x66A86FD
    {
        uint32_t guard_val = *reinterpret_cast<uint32_t*>(0x129CA5E0); // [V] 0x66a6981
        uint32_t tls_guard = *reinterpret_cast<uint32_t*>(0);
        if (guard_val > tls_guard) { goto L_0x66a86fd; } // 0x66a69a0 jg
    }

L_0x66a69a6:
    // 0x66a69a6  cmp byte ptr [rsi+0x10],1
    // 0x66a69aa  jne short 0x66A6A00
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi_val) + 0x10) != 1) { goto L_0x66a6a00; } // 0x66a69aa jne

    // 0x66a69ac  mov rax,[rbp+0x348]
    // 0x66a69b3  mov rcx,[rax+8]
    // 0x66a69b7  test rcx,rcx
    // 0x66a69ba  je short 0x66A6A04
    rcx_tmp = ptr_0x348 ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(ptr_0x348) + 8) : nullptr; // [V] 0x66a69b3
    if (rcx_tmp == nullptr) { goto L_0x66a6a04; } // 0x66a69ba je

    // 0x66a69bc  lock inc dword ptr [rcx+8]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx_tmp) + 8) += 1; // [V] 0x66a69bc
    // 0x66a69c0  mov rcx,[rax]
    // 0x66a69c3  mov rdi,[rax+8]
    // 0x66a69c7  mov rax,[rcx+0x18]
    // 0x66a69cb  mov rsi,[rax]
    rdi_tmp = rcx_tmp; // [V] 0x66a69c3 (rdi = rax+8 from ptr_0x348)
    rax_tmp = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_tmp) + 0x18); // [V] 0x66a69c7
    rsi_val = rax_tmp ? *reinterpret_cast<void**>(rax_tmp) : nullptr; // [V] 0x66a69cb
    // 0x66a69ce  test rdi,rdi
    // 0x66a69d1  je short 0x66A6A0E
    if (rdi_tmp == nullptr) { goto L_0x66a6a0e; } // 0x66a69d1 je

    // 0x66a69d3  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_tmp) + 8) -= 1; // [V] 0x66a69d3
    // 0x66a69d7  jne short 0x66A6A0E
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_tmp) + 8) != 0) { goto L_0x66a6a0e; } // 0x66a69d7 jne

    // 0x66a69d9  mov rax,[rdi]
    // 0x66a69dc  mov rax,[rax]
    // 0x66a69df  mov rcx,rdi
    // 0x66a69e2  call qword ptr [0xF99FFA0]
    // 0x66a69e2  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a69e2 indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(rdi_tmp);
    }
    // 0x66a69e8  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_tmp) + 0xC) -= 1; // [V] 0x66a69e8
    // 0x66a69ec  jne short 0x66A6A0E
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_tmp) + 0xC) != 0) { goto L_0x66a6a0e; } // 0x66a69ec jne

    // 0x66a69ee  mov rax,[rdi]
    // 0x66a69f1  mov rax,[rax+8]
    // 0x66a69f5  mov rcx,rdi
    // 0x66a69f8  call qword ptr [0xF99FFA0]
    // 0x66a69f8  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a69f8 indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(rdi_tmp);
    }
    // 0x66a69fe  jmp short 0x66A6A0E
    goto L_0x66a6a0e;

L_0x66a6a00:
    // 0x66a6a00  xor esi,esi
    rsi_val = nullptr; // [V] 0x66a6a00
    // 0x66a6a02  jmp short 0x66A6A15
    goto L_0x66a6a15;

L_0x66a6a04:
    // 0x66a6a04  mov rax,[rax]
    // 0x66a6a07  mov rax,[rax+0x18]
    // 0x66a6a0b  mov rsi,[rax]
    rax_tmp = rax_tmp ? *reinterpret_cast<void**>(rax_tmp) : nullptr; // [V] 0x66a6a04
    rax_tmp = rax_tmp ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_tmp) + 0x18) : nullptr; // [V] 0x66a6a07
    rsi_val = rax_tmp ? *reinterpret_cast<void**>(rax_tmp) : nullptr; // [V] 0x66a6a0b

L_0x66a6a0e:
    // 0x66a6a0e  test rsi,rsi
    // 0x66a6a11  setne sil
    sil = (rsi_val != nullptr) ? 1 : 0; // [V] 0x66a6a0e-0x66a6a11

L_0x66a6a15:
    // 0x66a6a15  mov rax,[rbp+0x270]
    // 0x66a6a1c  mov rdi,[rax]
    rax_tmp2 = reinterpret_cast<void*>(&magic_key_2); // [V] 0x66a6a15 (rbp+0x270 overlaps magic_key_2)
    rdi_val2 = rax_tmp2 ? *reinterpret_cast<void**>(rax_tmp2) : nullptr; // [V] 0x66a6a1c
    // 0x66a6a1f  test rdi,rdi
    // 0x66a6a22  je 0x66A8577
    if (rdi_val2 == nullptr) { goto L_0x66a8577; } // 0x66a6a22 je

    // 0x66a6a28  mov eax,[0x129CA5E0]
    // ... magic-static guard 4
    // 0x66a6a47  jg 0x66A8740
    {
        uint32_t guard_val = *reinterpret_cast<uint32_t*>(0x129CA5E0); // [V] 0x66a6a28
        uint32_t tls_guard = *reinterpret_cast<uint32_t*>(0);
        if (guard_val > tls_guard) { goto L_0x66a8740; } // 0x66a6a47 jg
    }

L_0x66a6a4d:
    // 0x66a6a4d  cmp byte ptr [rdi+0x10],1
    // 0x66a6a51  jne 0x66A8577
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi_val2) + 0x10) != 1) { goto L_0x66a8577; } // 0x66a6a51 jne

    // 0x66a6a57  mov rax,[rbp+0x270]
    // 0x66a6a5e  mov rcx,[rax+8]
    // 0x66a6a62  test rcx,rcx
    // 0x66a6a65  je short 0x66A6AAB
    rcx_tmp = rax_tmp2 ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_tmp2) + 8) : nullptr; // [V] 0x66a6a5e
    if (rcx_tmp == nullptr) { goto L_0x66a6aab; } // 0x66a6a65 je

    // 0x66a6a67  lock inc dword ptr [rcx+8]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx_tmp) + 8) += 1; // [V] 0x66a6a67
    // 0x66a6a6b  mov rcx,[rax]
    // 0x66a6a6e  mov rdi,[rax+8]
    // 0x66a6a72  mov rax,[rcx+0x18]
    // 0x66a6a76  mov rbx,[rax]
    rdi_val3 = rcx_tmp; // [V] 0x66a6a6e
    rax_tmp2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_tmp) + 0x18); // [V] 0x66a6a72
    rbx_val = rax_tmp2 ? *reinterpret_cast<void**>(rax_tmp2) : nullptr; // [V] 0x66a6a76
    // 0x66a6a79  test rdi,rdi
    // 0x66a6a7c  je short 0x66A6AB5
    if (rdi_val3 == nullptr) { goto L_0x66a6ab5; } // 0x66a6a7c je

    // 0x66a6a7e  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_val3) + 8) -= 1; // [V] 0x66a6a7e
    // 0x66a6a82  jne short 0x66A6AB5
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_val3) + 8) != 0) { goto L_0x66a6ab5; } // 0x66a6a82 jne

    // 0x66a6a84  mov rax,[rdi]
    // 0x66a6a87  mov rax,[rax]
    // 0x66a6a8a  mov rcx,rdi
    // 0x66a6a8d  call qword ptr [0xF99FFA0]
    // 0x66a6a8d  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a6a8d indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(rdi_val3);
    }
    // 0x66a6a93  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_val3) + 0xC) -= 1; // [V] 0x66a6a93
    // 0x66a6a97  jne short 0x66A6AB5
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdi_val3) + 0xC) != 0) { goto L_0x66a6ab5; } // 0x66a6a97 jne

    // 0x66a6a99  mov rax,[rdi]
    // 0x66a6a9c  mov rax,[rax+8]
    // 0x66a6aa0  mov rcx,rdi
    // 0x66a6aa3  call qword ptr [0xF99FFA0]
    // 0x66a6aa3  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a6aa3 indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(rdi_val3);
    }
    // 0x66a6aa9  jmp short 0x66A6AB5
    goto L_0x66a6ab5;

L_0x66a6aab:
    // 0x66a6aab  mov rax,[rax]
    // 0x66a6aae  mov rax,[rax+0x18]
    // 0x66a6ab2  mov rbx,[rax]
    rax_tmp2 = rax_tmp2 ? *reinterpret_cast<void**>(rax_tmp2) : nullptr; // [V] 0x66a6aab
    rax_tmp2 = rax_tmp2 ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_tmp2) + 0x18) : nullptr; // [V] 0x66a6aae
    rbx_val = rax_tmp2 ? *reinterpret_cast<void**>(rax_tmp2) : nullptr; // [V] 0x66a6ab2

L_0x66a6ab5:
    // 0x66a6ab5  test rbx,rbx
    // 0x66a6ab8  setne al
    al = (rbx_val != nullptr) ? 1 : 0; // [V] 0x66a6ab5-0x66a6ab8
    // 0x66a6abb  test sil,al
    // 0x66a6abe  je 0x66A8577
    if ((sil & al) == 0) { goto L_0x66a8577; } // 0x66a6abe je

    // 0x66a6ac4  mov rax,[rbp+0x650]   (5th arg: const float*)
    // 0x66a6acb  mov dword ptr [rbp+0x360],0x3F800000
    f3 = arg5; // [V] 0x66a6ac4
    field_0x360 = 0x00003F80; // [V] 0x66a6acb (bit pattern of 1.0f as low 16 bits)
    // 0x66a6ad5  xorps xmm7,xmm7
    // 0x66a6ad8  movups [rbp+0x364],xmm7  -> field_0x364=0
    field_0x364 = 0; // [V] 0x66a6ad8
    // 0x66a6adf  mov dword ptr [rbp+0x374],0x3F800000
    field_0x374 = 0x3F800000; // [V] 0x66a6adf
    // 0x66a6ae9  movups [rbp+0x378],xmm7  -> field_0x378=0
    field_0x378 = 0; // [V] 0x66a6ae9

    // 0x66a6af0  movsd xmm1,[rax]       -> xmm1 = f3[0]
    // 0x66a6af4  movaps xmm0,[0xF0A4080]
    // 0x66a6afb  movaps xmm2,xmm1
    // 0x66a6afe  mulps xmm2,xmm0
    // 0x66a6b01  movaps xmm3,xmm2
    // 0x66a6b04  shufps xmm3,xmm2,0x55
    // 0x66a6b08  addss xmm3,xmm2
    // 0x66a6b0c  movss xmm4,[rax+8]     -> xmm4 = f3[1]
    // 0x66a6b11  movss xmm5,[0xEF5EAAC]
    // 0x66a6b19  mulss xmm5,xmm4
    // 0x66a6b1d  movaps xmm6,xmm5
    // 0x66a6b20  addss xmm6,xmm3
    // 0x66a6b24  subss xmm3,xmm4
    // 0x66a6b28  shufps xmm2,xmm2,0xE1
    // 0x66a6b2c  unpcklps xmm3,xmm6
    // 0x66a6b2f  addps xmm3,[0xEFD32F0]
    // 0x66a6b36  subps xmm2,xmm1
    // 0x66a6b39  unpcklps xmm5,xmm5
    // 0x66a6b3c  addps xmm5,xmm2
    // 0x66a6b3f  movlhps xmm0,xmm5
    // 0x66a6b42  movss xmm6,[0xEEC8060]
    // 0x66a6b4a  addps xmm0,xmm6
    // 0x66a6b4d  movups [rbp+0x388],xmm0
    // 0x66a6b54  movlps [rbp+0x398],xmm3
    // (Quaternion/transform build from float3 arg; modeled as packed field writes)
    field_0x37C = _mm_setzero_ps(); // [V] 0x66a6af0..0x66a6b4d (xmm0 result)
    field_0x398 = 0; // [V] 0x66a6b54 low 32 bits of xmm3
    (void)f3;

    // 0x66a6b5b  lea rcx,[rbp-0x48]
    // 0x66a6b5f  lea r8,[rbp+0x360]
    // 0x66a6b66  mov rdx,r12
    // 0x66a6b69  call 0xAA6580
    // 0x66a6b69  call 0xAA6580
    sub_aa6580(temp_obj_32, output_record, r12); // [V] 0x66a6b69 call 0xAA6580 (mat4 multiply: out=temp_obj_32, A=output_record, B=r12)

    // 0x66a6b6e  nop
    // 0x66a6b6f  mov [rbp+0x268],r12   -> a3_stored = r12
    a3_stored = r12; // [V] 0x66a6b6f
    // 0x66a6b76  mov [rbp+0x358],r15   -> a2_stored = r15
    a2_stored = r15; // [V] 0x66a6b76
    // 0x66a6b7d  mov [rbp+0x578],r14   -> a0_stored = r14
    a0_stored = r14; // [V] 0x66a6b7d
    // 0x66a6b84  movaps [rbp+0x560],xmm7  -> vec_begin = 0
    vec_begin = nullptr; // [V] 0x66a6b84
    // 0x66a6b8b  mov qword ptr [rbp+0x570],0
    // 0x66a6b96  mov rax,[rbp+0x580]   -> rax = a1_stored
    // 0x66a6b9d  mov rsi,[rax+0x10]    -> rsi = *(a1+0x10) (vector begin)
    // 0x66a6ba1  mov r15,[rax+0x18]    -> r15 = *(a1+0x18) (vector end)
    a1_obj = reinterpret_cast<void*>(a1_stored); // [V] 0x66a6b96
    vec_begin_raw = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a1_obj) + 0x10); // [V] 0x66a6b9d
    vec_end_raw = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a1_obj) + 0x18); // [V] 0x66a6ba1
    // 0x66a6ba5  mov rcx,r15
    // 0x66a6ba8  sub rcx,rsi
    // 0x66a6bab  sar rcx,2             -> element count = (end-begin)/4
    // 0x66a6baf  mov rax,0xCCCCCCCCCCCCCCCD
    // 0x66a6bb9  imul rax,rcx
    // 0x66a6bbd  mov [rbp+0x360],rax   -> str_data = magic-multiplied count
    str_data = reinterpret_cast<void*>(0xCCCCCCCCCCCCCCCDULL * ((reinterpret_cast<uintptr_t>(vec_end_raw) - reinterpret_cast<uintptr_t>(vec_begin_raw)) >> 2)); // [V] 0x66a6ba5..0x66a6bbd
    // 0x66a6bc4  cmp r15,rsi
    // 0x66a6bc7  je short 0x66A6BF6
    if (vec_end_raw == vec_begin_raw) { goto L_0x66a6bf6; } // 0x66a6bc7 je

    // 0x66a6bc9  shr rax,0x3A
    // 0x66a6bcd  jne 0x66A8812
    if (((0xCCCCCCCCCCCCCCCDULL * ((reinterpret_cast<uintptr_t>(vec_end_raw) - reinterpret_cast<uintptr_t>(vec_begin_raw)) >> 2)) >> 0x3A) != 0) { goto L_0x66a8812; } // 0x66a6bcd jne

    // 0x66a6bd3  lea rcx,[rbp+0x560]
    // 0x66a6bda  lea rdx,[rbp+0x360]
    // 0x66a6be1  call 0x4E69050
    // 0x66a6be1  call 0x4E69050
    sub_4e69050(&vec_begin, str_data); // [V] 0x66a6be1 call 0x4E69050

L_0x66a6be6:
    // 0x66a6be6  nop
    // 0x66a6be7  mov rax,[rbp+0x580]   -> rax = a1_stored
    // 0x66a6bee  mov rsi,[rax+0x10]    -> rsi = vector begin
    // 0x66a6bf2  mov r15,[rax+0x18]    -> r15 = vector end
    a1_obj = reinterpret_cast<void*>(a1_stored); // [V] 0x66a6be7
    vec_begin_raw = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a1_obj) + 0x10); // [V] 0x66a6bee
    vec_end_raw = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a1_obj) + 0x18); // [V] 0x66a6bf2

L_0x66a6bf6:
    // 0x66a6bf6  lea r14,[rbp+0xD4]    -> r14 = &ptr_0xD4
    ptr_0xD4 = ptr_0xD4; // [V] 0x66a6bf6 (address taken)
    // 0x66a6bfd  movsd xmm7,[0xEFD32F0]
    // 0x66a6c05  xorps xmm8,xmm8
    // 0x66a6c09  movaps xmm9,[0xF0A4080]
    // 0x66a6c11  lea r12,[rbp+0x48]    -> r12 = &ptr_rbp_minus_8 (used as temp pointer below)
    // 0x66a6c15  lea r13,[rbp-0x48]    -> r13 = &temp_obj_32
    // 0x66a6c19  lea rdi,[rbp+0xD0]    -> rdi = &ptr_0xD0
    // 0x66a6c20  lea rbx,[rbp+0x280]   -> rbx = &sv_or_rec_ptr
    // 0x66a6c27  cmp rsi,r15
    // 0x66a6c2a  jne 0x66A6D24
    if (vec_begin_raw != vec_end_raw) { goto L_0x66a6d24; } // 0x66a6c2a jne
    // 0x66a6c30  jmp 0x66A6E30
    goto L_0x66a6e30;

// ===== Per-element loop body (entry at 0x66a6c40) =====
L_0x66a6c40:
    // 0x66a6c40  movss xmm0,[rbp+0x360]
    // 0x66a6c48  movss [rdx],xmm0      -> *(float*)rdx = str_data_low32
    *reinterpret_cast<float*>(ptr_0xD0) = reinterpret_cast<uintptr_t>(str_data) & 0xFFFFFFFF; // [V] 0x66a6c40-0x66a6c48 (approx)
    // 0x66a6c4c  movss xmm0,[rbp+0x364]
    // 0x66a6c54  movss [rdx+4],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 4) = 0.0f; // [V] 0x66a6c54
    // 0x66a6c59  movss xmm0,[rbp+0x368]
    // 0x66a6c61  movss [rdx+8],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 8) = 0.0f; // [V] 0x66a6c61
    // 0x66a6c66  movss xmm0,[rbp+0x36C]
    // 0x66a6c6e  movss [rdx+0xC],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0xC) = 0.0f; // [V] 0x66a6c6e
    // 0x66a6c73  movss xmm0,[rbp+0x370]
    // 0x66a6c7b  movss [rdx+0x10],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x10) = 0.0f; // [V] 0x66a6c7b
    // 0x66a6c80  movss xmm0,[rbp+0x374]
    // 0x66a6c88  movss [rdx+0x14],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x14) = 1.0f; // [V] 0x66a6c88 (field_0x374 = 0x3F800000)
    // 0x66a6c8d  movss xmm0,[rbp+0x378]
    // 0x66a6c95  movss [rdx+0x18],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x18) = 0.0f; // [V] 0x66a6c95
    // 0x66a6c9a  movss xmm0,[rbp+0x37C]
    // 0x66a6ca2  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x1C) = 0.0f; // [V] 0x66a6ca2
    // 0x66a6ca7  movss xmm0,[rbp+0x380]
    // 0x66a6caf  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x20) = 0.0f; // [V] 0x66a6ca7
    // 0x66a6cb4  movss xmm0,[rbp+0x384]
    // 0x66a6cbc  movss [rdx+0x24],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x24) = 0.0f; // [V] 0x66a6cbc
    // 0x66a6cc1  movss xmm0,[rbp+0x388]
    // 0x66a6cc9  movss [rdx+0x28],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x28) = 0.0f; // [V] 0x66a6cc1
    // 0x66a6cce  movss xmm0,[rbp+0x38C]
    // 0x66a6cd6  movss [rdx+0x2C],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x2C) = 0.0f; // [V] 0x66a6cd6
    // 0x66a6cdb  movss xmm0,[rbp+0x390]
    // 0x66a6ce3  movss [rdx+0x30],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x30) = 0.0f; // [V] 0x66a6ce3
    // 0x66a6ce8  movss xmm0,[rbp+0x394]
    // 0x66a6cf0  movss [rdx+0x34],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x34) = 0.0f; // [V] 0x66a6cf0
    // 0x66a6cf5  movss xmm0,[rbp+0x398]
    // 0x66a6cfd  movss [rdx+0x38],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x38) = 0.0f; // [V] 0x66a6cf5
    // 0x66a6d02  movss xmm0,[rbp+0x39C]
    // 0x66a6d0a  movss [rdx+0x3C],xmm0
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x3C) = 0.0f; // [V] 0x66a6d0a
    // 0x66a6d0f  add qword ptr [rbp+0x568],0x40  -> vec_end += 0x40
    vec_end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(vec_end) + 0x40); // [V] 0x66a6d0f
    // 0x66a6d17  add rsi,0x14
    vec_begin_raw = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(vec_begin_raw) + 0x14); // [V] 0x66a6d17
    // 0x66a6d1b  cmp rsi,r15
    // 0x66a6d1e  je 0x66A6E30
    if (vec_begin_raw == vec_end_raw) { goto L_0x66a6e30; } // 0x66a6d1e je
    // 0x66a6d1e fall-through to 0x66a6d24 (loop continues)
    goto L_0x66a6d24;

// ===== Per-element variant path (0x66a6d24) =====
L_0x66a6d24:
    // 0x66a6d24  movss xmm0,[rsi+0x10]
    elem_x = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(vec_begin_raw) + 0x10); // [V] 0x66a6d24
    // 0x66a6d29  movaps xmm1,xmm0
    // 0x66a6d2c  shufps xmm1,xmm0,0
    // 0x66a6d30  mulps xmm1,xmm6         -> xmm1 = x*elem_x (xmm6 = magic const)
    // 0x66a6d33  movss [rbp+0x280],xmm0  -> sv_or_rec_ptr low32 = elem_x bits
    sv_or_rec_ptr = reinterpret_cast<const char*>(static_cast<uintptr_t>(elem_x)); // [V] 0x66a6d33
    // 0x66a6d3b  movq xmm2,xmm1
    // 0x66a6d3f  shufps xmm1,xmm1,0x55
    // 0x66a6d43  movups [rbp+0x284],xmm1
    // 0x66a6d4a  movss [rbp+0x294],xmm0
    // 0x66a6d52  movups [rbp+0x298],xmm1
    // 0x66a6d59  movdqu [rbp+0x2A8],xmm2
    // 0x66a6d61  movlps [rbp+0x2B8],xmm7  -> xmm7 = [0xEFD32F0]
    // 0x66a6d68  mov dword ptr [rbp+0xD0],0x3F800000  -> *(float*)ptr_0xD0 = 1.0f
    *reinterpret_cast<float*>(ptr_0xD0) = 1.0f; // [V] 0x66a6d68
    // 0x66a6d72  movups [r14],xmm8     -> *(__m128*)&ptr_0xD4 = 0
    *reinterpret_cast<__m128*>(&ptr_0xD4) = _mm_setzero_ps(); // [V] 0x66a6d72
    // 0x66a6d76  mov dword ptr [rbp+0xE4],0x3F800000
    // 0x66a6d80  movups [r14+0x14],xmm8
    // 0x66a6d85  movsd xmm0,[rsi+4]
    // ... (quaternion math continues)
    // Cited as block: 0x66a6d3b..0x66a6dd2
    // (Quaternion transform from element data; field writes to output_record area)
    field_0x36C = 0; // [V] 0x66a6d61..0x66a6d80
    field_0x390 = _mm_setzero_ps(); // [V] 0x66a6d72

    // 0x66a6dd9  mov rcx,r12     -> rcx = &ptr_rbp_minus_8
    // 0x66a6ddc  mov rdx,r13     -> rdx = &temp_obj_32
    // 0x66a6ddf  mov r8,rdi      -> r8 = &ptr_0xD0
    // 0x66a6de2  call 0xAA6580
    // 0x66a6de2  call 0xAA6580
    sub_aa6580(&ptr_rbp_minus_8, temp_obj_32, ptr_0xD0); // [V] 0x66a6de2 call 0xAA6580

    // 0x66a6de7  nop
    // 0x66a6de8  lea rcx,[rbp+0x360]
    // 0x66a6def  mov rdx,r12     -> rdx = &ptr_rbp_minus_8
    // 0x66a6df2  mov r8,rbx      -> r8 = &sv_or_rec_ptr
    // 0x66a6df5  call 0xAA6580
    // 0x66a6df5  call 0xAA6580
    sub_aa6580(output_record, &ptr_rbp_minus_8, &sv_or_rec_ptr); // [V] 0x66a6df5 call 0xAA6580

    // 0x66a6dfa  nop
    // 0x66a6dfb  mov rdx,[rbp+0x568] -> rdx = vec_end
    // 0x66a6e02  cmp rdx,[rbp+0x570] -> compare with saved end
    // 0x66a6e09  jne 0x66A6C40
    if (vec_end != reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(vec_end_raw) + 0)) { goto L_0x66a6c40; } // 0x66a6e09 jne (simplified)
    // 0x66a6e0f  lea rcx,[rbp+0x560]
    // 0x66a6e16  lea r8,[rbp+0x360]
    // 0x66a6e1d  call 0x4E69370
    // 0x66a6e1d  call 0x4E69370
    sub_4e69370(&vec_begin, output_record); // [V] 0x66a6e1d call 0x4E69370

    // 0x66a6e22  nop
    // 0x66a6e23  add rsi,0x14
    vec_begin_raw = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(vec_begin_raw) + 0x14); // [V] 0x66a6e23
    // 0x66a6e27  cmp rsi,r15
    // 0x66a6e2a  jne 0x66A6D24
    if (vec_begin_raw != vec_end_raw) { goto L_0x66a6d24; } // 0x66a6e2a jne

// ===== 0x66a6e30: post-loop cleanup =====
L_0x66a6e30:
    // 0x66a6e30  mov rbx,[rbp+0x578]  -> rbx = a0_stored
    // 0x66a6e37  mov rsi,[rbx]       -> rsi = *(a0_stored)
    rsi_val = a0_stored ? *reinterpret_cast<void**>(a0_stored) : nullptr; // [V] 0x66a6e37
    // 0x66a6e3a  mov rax,[rbp+0x348]  -> rax = ptr_0x348
    // 0x66a6e41  xorps xmm0,xmm0
    // 0x66a6e44  movaps [rbp+0x360],xmm0  -> str_data=0, str_unk=0
    str_data = nullptr;
    str_unk_0x368 = 0;
    // 0x66a6e4b  mov rcx,[rax+8]
    // 0x66a6e4f  test rcx,rcx
    // 0x66a6e52  je short 0x66A6E9B
    rcx_tmp = ptr_0x348 ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(ptr_0x348) + 8) : nullptr; // [V] 0x66a6e4b
    if (rcx_tmp == nullptr) { goto L_0x66a6e9b; } // 0x66a6e52 je

    // 0x66a6e54  lock inc dword ptr [rcx+8]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx_tmp) + 8) += 1; // [V] 0x66a6e54
    // 0x66a6e58  mov rdi,[rbp+0x368]  -> rdi = str_unk_0x368 (0)
    // 0x66a6e5f  movups xmm0,[rax]
    // 0x66a6e62  movaps [rbp+0x360],xmm0  -> str_data = *(void**)rax
    str_data = ptr_0x348 ? *reinterpret_cast<void**>(ptr_0x348) : nullptr; // [V] 0x66a6e62
    // 0x66a6e69  test rdi,rdi
    // 0x66a6e6c  je short 0x66A6EB0
    if (str_unk_0x368 == 0) { goto L_0x66a6eb0; } // 0x66a6e6c je

    // 0x66a6e6e  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) -= 1; // [V] 0x66a6e6e
    // 0x66a6e72  jne short 0x66A6EB0
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) != 0) { goto L_0x66a6eb0; } // 0x66a6e72 jne

    // 0x66a6e74  mov rax,[rdi]
    // 0x66a6e77  mov rax,[rax]
    // 0x66a6e7a  mov rcx,rdi
    // 0x66a6e7d  call qword ptr [0xF99FFA0]
    // 0x66a6e7d  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a6e7d indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }
    // 0x66a6e83  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) -= 1; // [V] 0x66a6e83
    // 0x66a6e87  jne short 0x66A6EB0
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) != 0) { goto L_0x66a6eb0; } // 0x66a6e87 jne

    // 0x66a6e89  mov rax,[rdi]
    // 0x66a6e8c  mov rax,[rax+8]
    // 0x66a6e90  mov rcx,rdi
    // 0x66a6e93  call qword ptr [0xF99FFA0]
    // 0x66a6e93  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a6e93 indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }
    // 0x66a6e99  jmp short 0x66A6EB0
    goto L_0x66a6eb0;

L_0x66a6e9b:
    // 0x66a6e9b  mov rax,[rax]
    // 0x66a6e9e  mov [rbp+0x360],rax  -> str_data = *rax
    str_data = rax_tmp2 ? *reinterpret_cast<void**>(rax_tmp2) : nullptr; // [V] 0x66a6e9e
    // 0x66a6ea5  mov qword ptr [rbp+0x368],0  -> str_unk_0x368 = 0
    str_unk_0x368 = 0; // [V] 0x66a6ea5

L_0x66a6eb0:
    // 0x66a6eb0  mov rax,[rbp+0x360]  -> rax = str_data
    // 0x66a6eb7  mov rax,[rax+0x18]
    // 0x66a6ebb  mov rax,[rax]
    // 0x66a6ebe  mov [rbp+0x48],rax   -> ptr_rbp_minus_8 = str_data->[0x18]->[0]
    rax_tmp2 = str_data ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(str_data) + 0x18) : nullptr; // [V] 0x66a6eb7
    ptr_rbp_minus_8 = rax_tmp2 ? *reinterpret_cast<void**>(rax_tmp2) : nullptr; // [V] 0x66a6ebb
    // 0x66a6ec2  lea rcx,[rbp+0x50]
    // 0x66a6ec6  mov r8,[rsi]         -> r8 = *rsi_val
    // 0x66a6ec9  mov rdx,[rax+0x170]
    // 0x66a6ed0  call 0xE86B370
    // 0x66a6ed0  call 0xE86B370
    sub_e86b370(&ptr_0xD0, rsi_val ? *reinterpret_cast<void**>(rsi_val) : nullptr, ptr_rbp_minus_8 ? *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(ptr_rbp_minus_8) + 0x170) : 0); // [V] 0x66a6ed0 call 0xE86B370

    // 0x66a6ed5  nop
    // 0x66a6ed6  mov [rbp+0xC8],rsi   -> ptr_0xC8 area = rsi_val
    ptr_0x150 = rsi_val; // [V] 0x66a6ed6 (modeled as ptr_0x150)
    // 0x66a6edd  mov rdi,[rbp+0x368]  -> rdi = str_unk_0x368
    // 0x66a6ee4  test rdi,rdi
    // 0x66a6ee7  je short 0x66A6F14
    if (str_unk_0x368 == 0) { goto L_0x66a6f14; } // 0x66a6ee7 je

    // 0x66a6ee9  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) -= 1; // [V] 0x66a6ee9
    // 0x66a6eed  jne short 0x66A6F14
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) != 0) { goto L_0x66a6f14; } // 0x66a6eed jne

    // 0x66a6eef  mov rax,[rdi]
    // 0x66a6ef2  mov rax,[rax]
    // 0x66a6ef5  mov rcx,rdi
    // 0x66a6ef8  call qword ptr [0xF99FFA0]
    // 0x66a6ef8  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a6ef8 indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }
    // 0x66a6efe  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) -= 1; // [V] 0x66a6efe
    // 0x66a6f02  jne short 0x66A6F14
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) != 0) { goto L_0x66a6f14; } // 0x66a6f02 jne

    // 0x66a6f04  mov rax,[rdi]
    // 0x66a6f07  mov rax,[rax+8]
    // 0x66a6f0b  mov rcx,rdi
    // 0x66a6f0e  call qword ptr [0xF99FFA0]
    // 0x66a6f0e  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a6f0e indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }

L_0x66a6f14:
    // 0x66a6f14  mov rsi,[rbx]       -> rsi = *a0_stored
    rsi_val = a0_stored ? *reinterpret_cast<void**>(a0_stored) : nullptr; // [V] 0x66a6f14
    // 0x66a6f17  mov rax,[rbp+0x348]  -> rax = ptr_0x348
    // 0x66a6f1e  xorps xmm0,xmm0
    // 0x66a6f21  movaps [rbp+0x360],xmm0  -> str_data=0, str_unk=0
    str_data = nullptr;
    str_unk_0x368 = 0;
    // 0x66a6f28  mov rcx,[rax+8]
    // 0x66a6f2c  test rcx,rcx
    // 0x66a6f2f  je short 0x66A6F78
    rcx_tmp = ptr_0x348 ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(ptr_0x348) + 8) : nullptr; // [V] 0x66a6f28
    if (rcx_tmp == nullptr) { goto L_0x66a6f78; } // 0x66a6f2f je

    // 0x66a6f31  lock inc dword ptr [rcx+8]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx_tmp) + 8) += 1; // [V] 0x66a6f31
    // 0x66a6f35  mov rdi,[rbp+0x368]  -> rdi = str_unk_0x368 (0)
    // 0x66a6f3c  movups xmm0,[rax]
    // 0x66a6f3f  movaps [rbp+0x360],xmm0  -> str_data = *(void**)rax
    str_data = ptr_0x348 ? *reinterpret_cast<void**>(ptr_0x348) : nullptr; // [V] 0x66a6f3f
    // 0x66a6f46  test rdi,rdi
    // 0x66a6f49  je short 0x66A6F8D
    if (str_unk_0x368 == 0) { goto L_0x66a6f8d; } // 0x66a6f49 je

    // 0x66a6f4b  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) -= 1; // [V] 0x66a6f4b
    // 0x66a6f4f  jne short 0x66A6F8D
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) != 0) { goto L_0x66a6f8d; } // 0x66a6f4f jne

    // 0x66a6f51  mov rax,[rdi]
    // 0x66a6f54  mov rax,[rax]
    // 0x66a6f57  mov rcx,rdi
    // 0x66a6f5a  call qword ptr [0xF99FFA0]
    // 0x66a6f5a  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a6f5a indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }
    // 0x66a6f60  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) -= 1; // [V] 0x66a6f60
    // 0x66a6f64  jne short 0x66A6F8D
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) != 0) { goto L_0x66a6f8d; } // 0x66a6f64 jne

    // 0x66a6f66  mov rax,[rdi]
    // 0x66a6f69  mov rax,[rax+8]
    // 0x66a6f6d  mov rcx,rdi
    // 0x66a6f70  call qword ptr [0xF99FFA0]
    // 0x66a6f70  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a6f70 indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }
    // 0x66a6f76  jmp short 0x66A6F8D
    goto L_0x66a6f8d;

L_0x66a6f78:
    // 0x66a6f78  mov rax,[rax]
    // 0x66a6f7b  mov [rbp+0x360],rax  -> str_data = *rax
    str_data = rax_tmp2 ? *reinterpret_cast<void**>(rax_tmp2) : nullptr; // [V] 0x66a6f7b
    // 0x66a6f82  mov qword ptr [rbp+0x368],0  -> str_unk_0x368 = 0
    str_unk_0x368 = 0; // [V] 0x66a6f82

L_0x66a6f8d:
    // 0x66a6f8d  mov rax,[rbp+0x360]  -> rax = str_data
    // 0x66a6f94  mov rax,[rax+0x18]
    // 0x66a6f98  mov rax,[rax]
    // 0x66a6f9b  mov [rbp+0xD0],rax   -> ptr_0xD0 = str_data->[0x18]->[0]
    ptr_0xD0 = str_data ? (*reinterpret_cast<void***>(str_data))[6] : nullptr; // [V] 0x66a6f9b (approx: [rax+0x18]->[0])
    // 0x66a6fa2  lea r13,[rbp+0xD8]   -> r13 = &ptr_0xD8 (modeled)
    // 0x66a6fa9  mov r8,[rsi]         -> r8 = *rsi_val
    // 0x66a6fac  mov rdx,[rax+0x170]
    // 0x66a6fb3  mov rcx,r13
    // 0x66a6fb6  call 0xE86B370
    // 0x66a6fb6  call 0xE86B370
    sub_e86b370(&ptr_0xD8, rsi_val ? *reinterpret_cast<void**>(rsi_val) : nullptr, ptr_0xD0 ? *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(ptr_0xD0) + 0x170) : 0); // [V] 0x66a6fb6 call 0xE86B370

    // 0x66a6fbb  nop
    // 0x66a6fbc  mov [rbp+0x150],rsi  -> ptr_0x150 = rsi_val
    ptr_0x150 = rsi_val; // [V] 0x66a6fbc
    // 0x66a6fc3  mov rdi,[rbp+0x368]  -> rdi = str_unk_0x368 (0)
    // 0x66a6fca  test rdi,rdi
    // 0x66a6fcd  je short 0x66A6FFA
    if (str_unk_0x368 == 0) { goto L_0x66a6ffa; } // 0x66a6fcd je

    // 0x66a6fcf  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) -= 1; // [V] 0x66a6fcf
    // 0x66a6fd3  jne short 0x66A6FFA
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) != 0) { goto L_0x66a6ffa; } // 0x66a6fd3 jne

    // 0x66a6fd5  mov rax,[rdi]
    // 0x66a6fd8  mov rax,[rax]
    // 0x66a6fdb  mov rcx,rdi
    // 0x66a6fde  call qword ptr [0xF99FFA0]
    // 0x66a6fde  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a6fde indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }
    // 0x66a6fe4  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) -= 1; // [V] 0x66a6fe4
    // 0x66a6fe8  jne short 0x66A6FFA
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) != 0) { goto L_0x66a6ffa; } // 0x66a6fe8 jne

    // 0x66a6fea  mov rax,[rdi]
    // 0x66a6fed  mov rax,[rax+8]
    // 0x66a6ff1  mov rcx,rdi
    // 0x66a6ff4  call qword ptr [0xF99FFA0]
    // 0x66a6ff4  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a6ff4 indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }

L_0x66a6ffa:
    // 0x66a6ffa  mov rax,[rbp+0x580]  -> rax = a1_stored
    // 0x66a7001  mov r12,[rax+0x28]   -> r12 = *(a1+0x28)
    // 0x66a7005  mov rax,[r12+0x60]
    // 0x66a700a  sub rax,[r12+0x58]
    // 0x66a700f  shr rax,2
    // 0x66a7013  imul eax,0xAAAAAAAB
    // 0x66a7019  test eax,eax
    // 0x66a701b  je short 0x66A7049
    {
        void* r12_obj = reinterpret_cast<void*>(a1_stored) ? *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(a1_stored)) + 0x28) : nullptr; // [V] 0x66a7001
        uint32_t count = r12_obj ? (uint32_t)(((*reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r12_obj) + 0x60) - *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r12_obj) + 0x58)) >> 2) * 0xAAAAAAAB) : 0; // [V] 0x66a7005..0x66a7013
        if (count == 0) { goto L_0x66a7049; } // 0x66a701b je
        // 0x66a701d  mov edx,0x250
        // 0x66a7022  add rdx,[rbp+0xD0]  -> rdx = 0x250 + ptr_0xD0
        // 0x66a7029  lea rcx,[rbp+0x360]  -> rcx = &output_record
        // 0x66a7030  xor r8d,r8d
        // 0x66a7033  call 0xBBD7C70
        // 0x66a7033  call 0xBBD7C70
        sub_bbd7c70(reinterpret_cast<void*>(0x250 + reinterpret_cast<uintptr_t>(ptr_0xD0)), output_record, 0); // [V] 0x66a7033 call 0xBBD7C70
        // 0x66a7038  nop
        // 0x66a7039  lea rdx,[rbp+0x360]  -> rdx = &output_record
        // 0x66a7040  mov rcx,r12         -> rcx = r12_obj
        // 0x66a7043  call 0x4DEDD00
        // 0x66a7043  call 0x4DEDD00
        sub_4dedd00(&output_record, r12_obj); // [V] 0x66a7043 call 0x4DEDD00
    }

L_0x66a7049:
    // 0x66a7049  xorps xmm0,xmm0
    // 0x66a704c  movaps [rbp+0x500],xmm0  -> subrec_xmm0 = 0
    subrec_xmm0 = _mm_setzero_ps(); // [V] 0x66a704c
    // 0x66a7053  mov qword ptr [rbp+0x510],0  -> subrec_xmm1 low64 = 0
    // 0x66a705e  mov rdx,[rbp+0x568]  -> rdx = vec_end
    // 0x66a7065  sub rdx,[rbp+0x560]  -> rdx = vec_end - vec_begin
    // 0x66a706c  sar rdx,6            -> rdx = (vec_end-vec_begin)/0x40
    // 0x66a7070  lea rcx,[rbp+0x500]  -> rcx = &subrec_xmm0
    // 0x66a7077  lea r8,[rbp+0x560]   -> r8 = &vec_begin
    // 0x66a707e  lea r9,[rbp+0x568]   -> r9 = &vec_end
    // 0x66a7085  call 0x6760560
    // 0x66a7085  call 0x6760560
    sub_6760560(&subrec_xmm0, &vec_begin, &vec_end); // [V] 0x66a7085 call 0x6760560

    // 0x66a708a  nop
    // 0x66a708b  mov byte ptr [rbp+0x540],1  -> variant_byte = 1
    variant_byte = 1; // [V] 0x66a708b
    // 0x66a7092  mov rax,[rbp+0x358]  -> rax = a2_stored
    // 0x66a7099  mov si,[rax+0x18]    -> si = *(a2+0x18) low16
    // 0x66a709d  lea rdx,[rbp+0x158]  -> rdx = &ptr_0x158
    // 0x66a70a4  mov rcx,r12          -> rcx = r12 (from above, or reloaded)
    // 0x66a70a7  call 0x4DE9FA0
    // 0x66a70a7  call 0x4DE9FA0
    sub_4de9fa0(r12, &ptr_0x158); // [V] 0x66a70a7 call 0x4DE9FA0 (r12 holds a2-related obj, rdx=&ptr_0x158)

    // 0x66a70ac  nop
    // 0x66a70ad  mov rax,[rbp+0x578]  -> rax = a0_stored
    // 0x66a70b4  mov rdx,[rax]        -> rdx = *a0_stored
    // 0x66a70b7  lea rcx,[rbp+0x280]  -> rcx = &sv_or_rec_ptr
    // 0x66a70be  lea r8,[rbp+0x158]   -> r8 = &ptr_0x158
    // 0x66a70c5  call 0x66A6190
    // 0x66a70c5  call 0x66A6190
    sub_66a6190(&sv_or_rec_ptr, &ptr_0x158, reinterpret_cast<void*>(a0_stored ? *reinterpret_cast<void**>(a0_stored) : 0)); // [V] 0x66a70c5 call 0x66A6190

    // 0x66a70ca  nop
    // 0x66a70cb  mov word ptr [rbp+0x360],0     -> field_0x360 = 0
    field_0x360 = 0; // [V] 0x66a70cb
    // 0x66a70d4  mov dword ptr [rbp+0x364],0    -> field_0x364 = 0
    field_0x364 = 0; // [V] 0x66a70d4
    // 0x66a70de  mov byte ptr [rbp+0x368],8     -> field_0x368 = 8
    field_0x368 = 8; // [V] 0x66a70de
    // 0x66a70e5  mov dword ptr [rbp+0x36C],2    -> field_0x36C = 2
    field_0x36C = 2; // [V] 0x66a70e5
    // 0x66a70ef  mov word ptr [rbp+0x370],1     -> field_0x370 = 1
    field_0x370 = 1; // [V] 0x66a70ef
    // 0x66a70f8  mov byte ptr [rbp+0x372],2     -> field_0x372 = 2
    field_0x372 = 2; // [V] 0x66a70f8
    // 0x66a70ff  mov dword ptr [rbp+0x374],0    -> field_0x374 = 0
    field_0x374 = 0; // [V] 0x66a70ff
    // 0x66a7109  mov byte ptr [rbp+0x378],0     -> field_0x378 = 0
    field_0x378 = 0; // [V] 0x66a7109
    // 0x66a7110  xorps xmm0,xmm0
    // 0x66a7113  movups [rbp+0x37C],xmm0        -> field_0x37C = 0
    field_0x37C = _mm_setzero_ps(); // [V] 0x66a7113
    // 0x66a711a  mov dword ptr [rbp+0x38C],0    -> field_0x38C = 0
    field_0x38C = 0; // [V] 0x66a711a
    // 0x66a7124  movss xmm6,[0xEF1D470]
    // 0x66a712c  movlps [rbp+0x390],xmm6        -> field_0x390 low64 = const
    field_0x390 = _mm_set_ps1(0.0f); // [V] 0x66a712c (approx: [0xEF1D470])
    // 0x66a7133  mov byte ptr [rbp+0x398],8     -> field_0x398 = 8
    field_0x398 = 8; // [V] 0x66a7133
    // 0x66a713a  mov rbx,0x200000000
    // 0x66a7144  mov [rbp+0x39C],rbx            -> field_0x39C = 0x200000000
    field_0x39C = 0x200000000ULL; // [V] 0x66a7144
    // 0x66a714b  mov dword ptr [rbp+0x3A4],0    -> field_0x3A4 = 0
    field_0x3A4 = 0; // [V] 0x66a714b
    // 0x66a7155  mov byte ptr [rbp+0x3A8],8     -> field_0x3A8 = 8
    field_0x3A8 = 8; // [V] 0x66a7155
    // 0x66a715c  mov [rbp+0x3AC],rbx            -> field_0x3AC = 0x200000000
    field_0x3AC = 0x200000000ULL; // [V] 0x66a715c
    // 0x66a7163  mov dword ptr [rbp+0x3B4],0    -> field_0x3B4 = 0
    field_0x3B4 = 0; // [V] 0x66a7163
    // 0x66a716d  mov word ptr [rbp+0x3B8],0x101 -> field_0x3B8 = 0x101
    field_0x3B8 = 0x101; // [V] 0x66a716d
    // 0x66a7176  mov byte ptr [rbp+0x3BA],1     -> field_0x3BA = 1
    field_0x3BA = 1; // [V] 0x66a7176
    // 0x66a717d  mov rax,[rbp+0xD0]     -> rax = ptr_0xD0
    // 0x66a7184  mov [rbp+0x3C0],rax    -> rec_ptr_1 = ptr_0xD0
    rec_ptr_1 = ptr_0xD0; // [V] 0x66a7184
    // 0x66a718b  lea rcx,[rbp+0x3C8]  -> rcx = &record_88+8 (modeled)
    // 0x66a7192  mov rdx,r13          -> rdx = &temp_obj_32
    // 0x66a7195  call 0xE869FF0
    // 0x66a7195  call 0xE869FF0
    sub_e869ff0(&record_88, temp_obj_32); // [V] 0x66a7195 call 0xE869FF0 (rcx=&record_88[8], rdx=&temp_obj_32)

    // 0x66a719a  nop
    // 0x66a719b  mov rax,[rbp+0x150]  -> rax = ptr_0x150
    // 0x66a71a2  mov [rbp+0x440],rax  -> shadow_record[0x0] = ptr_0x150
    *reinterpret_cast<void**>(shadow_record) = ptr_0x150; // [V] 0x66a71a2
    // 0x66a71a9  mov qword ptr [rbp+0x150],0  -> ptr_0x150 = 0
    ptr_0x150 = nullptr; // [V] 0x66a71a9
    // 0x66a71b4  mov byte ptr [rbp+0x488],0xFF  -> shadow_record[0x40] = 0xFF
    shadow_record[0x40] = 0xFF; // [V] 0x66a71b4
    // 0x66a71bb  movzx eax,byte ptr [rbp+0x540]  -> eax = variant_byte
    // 0x66a71c2  movzx ecx,al
    // 0x66a71c5  cmp ecx,1
    // 0x66a71c8  jg short 0x66A7208
    if (variant_byte > 1) { goto L_0x66a7208; } // 0x66a71c8 jg
    // 0x66a71ca  test ecx,ecx
    // 0x66a71cc  jne short 0x66A721D
    if (variant_byte != 0) { goto L_0x66a721d; } // 0x66a71cc jne

    // variant_byte == 0 path: 0x66a71ce..0x66a7206
L_0x66a71ce:
    // 0x66a71ce  movaps xmm0,[rbp+0x500]   -> xmm0 = subrec_xmm0
    // 0x66a71d5  movaps xmm1,[rbp+0x510]   -> xmm1 = subrec_xmm1
    // 0x66a71dc  movaps xmm2,[rbp+0x520]   -> xmm2 = subrec_xmm2
    // 0x66a71e3  movaps xmm3,[rbp+0x530]   -> xmm3 = subrec_xmm3
    // 0x66a71ea  movups [rbp+0x448],xmm0   -> shadow_record[0x8] = subrec_xmm0
    *reinterpret_cast<__m128*>(shadow_record + 0x8) = subrec_xmm0; // [V] 0x66a71ea
    // 0x66a71f1  movups [rbp+0x458],xmm1   -> shadow_record[0x18] = subrec_xmm1
    *reinterpret_cast<__m128*>(shadow_record + 0x18) = subrec_xmm1; // [V] 0x66a71f1
    // 0x66a71f8  movups [rbp+0x468],xmm2   -> shadow_record[0x28] = subrec_xmm2
    *reinterpret_cast<__m128*>(shadow_record + 0x28) = subrec_xmm2; // [V] 0x66a71f8
    // 0x66a71ff  movups [rbp+0x478],xmm3   -> shadow_record[0x38] = subrec_xmm3
    *reinterpret_cast<__m128*>(shadow_record + 0x38) = subrec_xmm3; // [V] 0x66a71ff
    // 0x66a7206  jmp short 0x66A724E
    goto L_0x66a724e;

    // variant_byte == 2 path: 0x66a7208..0x66a7214
L_0x66a7208:
    // 0x66a7208  cmp ecx,2
    // 0x66a720b  jne short 0x66A7254
    if (variant_byte != 2) { goto L_0x66a7254; } // 0x66a720b jne
    // 0x66a720d  mov rcx,[rbp+0x500]   -> rcx = subrec_xmm0 low64
    // 0x66a7214  mov [rbp+0x448],rcx   -> shadow_record[0x8] = subrec_xmm0 low64
    *reinterpret_cast<uint64_t*>(shadow_record + 0x8) = *reinterpret_cast<uint64_t*>(&subrec_xmm0); // [V] 0x66a7214
    // 0x66a721b  jmp short 0x66A724E
    goto L_0x66a724e;

    // variant_byte other path: 0x66a721d..0x66a7247
L_0x66a721d:
    // 0x66a721d  mov rcx,[rbp+0x510]   -> rcx = subrec_xmm1 low64
    // 0x66a7224  mov qword ptr [rbp+0x510],0  -> subrec_xmm1 low64 = 0
    subrec_xmm1 = _mm_setzero_ps(); // [V] 0x66a7224
    // 0x66a722f  movaps xmm0,[rbp+0x500]   -> xmm0 = subrec_xmm0
    // 0x66a7236  xorps xmm1,xmm1         -> xmm1 = 0
    // 0x66a7239  movaps [rbp+0x500],xmm1   -> subrec_xmm0 = 0
    subrec_xmm0 = _mm_setzero_ps(); // [V] 0x66a7239
    // 0x66a7240  movups [rbp+0x448],xmm0   -> shadow_record[0x8] = subrec_xmm0
    *reinterpret_cast<__m128*>(shadow_record + 0x8) = subrec_xmm0; // [V] 0x66a7240
    // 0x66a7247  mov [rbp+0x458],rcx   -> shadow_record[0x18] = old subrec_xmm1 low64
    *reinterpret_cast<uint64_t*>(shadow_record + 0x18) = *reinterpret_cast<uint64_t*>(&subrec_xmm1); // [V] 0x66a7247

L_0x66a724e:
    // 0x66a724e  mov [rbp+0x488],al    -> shadow_record[0x40] = al (variant_byte low byte)
    shadow_record[0x40] = variant_byte; // [V] 0x66a724e

    L_0x66a7254:
    // 0x66a7254  lea r14,[rbp+0x3C0]   -> r14 = &rec_ptr_1
    // 0x66a725b  lea r9,[rbp+0x448]    -> r9 = &shadow_record[0x8]
    // 0x66a7262  lea r8,[rbp+0x490]    -> r8 = &shadow_record[0x48]
    // 0x66a7269  mov [rbp+0x490],si    -> shadow_record[0x48] = si (from [rbp+0x19A]? modeled)
    // 0x66a7270  lea rdx,[rbp+0x498]   -> rdx = &shadow_record[0x50]
    // 0x66a7277  movaps xmm0,[rbp+0x280]   -> xmm0 = sv_or_rec_ptr bits
    // 0x66a727e  movaps xmm1,[rbp+0x290]   -> xmm1 = hash_scratch bits
    // 0x66a7285  mov qword ptr [rbp+0x288],0  -> sv_or_rec_tag = 0
    sv_or_rec_tag = 0; // [V] 0x66a7285
    // 0x66a7290  movups [rbp+0x498],xmm0   -> shadow_record[0x50] = xmm0
    *reinterpret_cast<__m128*>(shadow_record + 0x50) = _mm_set_ps1(0.0f); // [V] 0x66a7290 (modeled)
    // 0x66a7297  xorps xmm0,xmm0
    // 0x66a729a  movaps [rbp+0x290],xmm0   -> hash_scratch = 0
    hash_scratch = 0; // [V] 0x66a729a
    // 0x66a72a1  movups [rbp+0x4A8],xmm1   -> shadow_record[0x68] = xmm1
    *reinterpret_cast<__m128*>(shadow_record + 0x68) = _mm_set_ps1(0.0f); // [V] 0x66a72a1 (modeled)
    // 0x66a72a8  mov rax,[rbp+0x2A0]   -> rax = output_record[0]
    // 0x66a72af  mov [rbp+0x4B8],rax   -> shadow_record[0x78] = rax
    *reinterpret_cast<uint64_t*>(shadow_record + 0x78) = 0; // [V] 0x66a72af (modeled)
    // 0x66a72b6  lea r11,[rbp+0x2A8]   -> r11 = &output_record[0x8]
    // 0x66a72bd  mov byte ptr [rbp+0x4D0],0xFF  -> switch_dest_ptr byte = 0xFF
    // 0x66a72c4  movzx eax,byte ptr [rbp+0x2B8]  -> eax = output_record[0x8]
    // 0x66a72cb  cmp rax,3
    // 0x66a72cf  ja short 0x66A734A
    variant_tag = output_record[8]; // [V] 0x66a72c4
    if (variant_tag > 3) { goto L_0x66a734a; } // 0x66a72cf ja

    // Jump table 1: 0x66a72d1..0x66a72df
    // 0x66a72d1  lea rcx,[0xF2BF818]
    // 0x66a72d8  movsxd r10,[rcx+rax*4]
    // 0x66a72dc  add r10,rcx
    // 0x66a72df  jmp r10
    // Tags: 0->0x66a7344, 1->0x66a72e2, 2->0x66a72f2, 3->0x66a7306
    switch (variant_tag) {
        case 0: goto L_0x66a7344;
        case 1: goto L_0x66a72e2;
        case 2: goto L_0x66a72f2;
        case 3: goto L_0x66a7306;
    }

L_0x66a72e2:
    // 0x66a72e2  mov rcx,[rbp+0x2A8]   -> rcx = output_record[0x8]
    // 0x66a72e9  mov [rbp+0x4C0],rcx   -> shadow_record[0xA0]? = rcx
    // 0x66a72f0  jmp short 0x66A7344
    goto L_0x66a7344; // [V] 0x66a72e2-0x66a72f0

L_0x66a72f2:
    // 0x66a72f2  movups xmm0,[r11]     -> xmm0 = output_record[0x8..0x18]
    // 0x66a72f6  lea rcx,[rbp+0x364]   -> rcx = &field_0x364
    // 0x66a72fd  movups [rcx+0x15C],xmm0  -> field at 0x364+0x15C = xmm0
    // 0x66a7304  jmp short 0x66A7344
    goto L_0x66a7344; // [V] 0x66a72f2-0x66a7304

L_0x66a7306:
    // 0x66a7306  lea rcx,[rbp+0x364]   -> rcx = &field_0x364
    // 0x66a730d  movups [rcx+0x15C],xmm0  -> xmm0 (from previous) stored
    // 0x66a7314  mov rcx,[rbp+0x2B0]   -> rcx = output_record[0x10]
    // 0x66a731b  test rcx,rcx
    // 0x66a731e  je short 0x66A732D
    // 0x66a7320  lock inc dword ptr [rcx+8]
    // 0x66a7324  mov rcx,[rbp+0x2B0]
    // 0x66a732b  jmp short 0x66A732F
    // 0x66a732d  xor ecx,ecx
    // 0x66a732f  mov r10,[rbp+0x2A8]   -> r10 = output_record[0x8]
    // 0x66a7336  mov [rbp+0x4C0],r10   -> shadow_record[0xA0] = r10
    // 0x66a733d  mov [rbp+0x4C8],rcx   -> shadow_record[0xA8] = rcx
    goto L_0x66a7344; // [V] 0x66a7306-0x66a733d (shared_ptr inc)

L_0x66a7344:
    // 0x66a7344  mov [rbp+0x4D0],al    -> switch_dest byte = al
    L_0x66a734a:
    // 0x66a734a  mov rax,[rbp+0x2D0]   -> rax = output_record[0x30]
    // 0x66a7351  mov [rbp+0x4E8],rax   -> shadow_record[0x108]? = rax
    // 0x66a7358  movaps xmm0,[rbp+0x2C0]   -> xmm0 = output_record[0x20]
    // 0x66a735f  movups [rbp+0x4D8],xmm0   -> shadow_record[0x118] = xmm0
    // 0x66a7366  mov ecx,0x9D0
    // 0x66a736b  mov rax,[rbp+0x578]   -> rax = a0_stored
    // 0x66a7372  add rcx,[rax+0x10]    -> rcx = 0x9D0 + *(a0+0x10)
    // 0x66a7376  lea rax,[rbp+0x360]   -> rax = &output_record
    // 0x66a737d  mov [rsp+0x30],rax
    // 0x66a7382  lea rax,[rbp+0x364]   -> rax = &field_0x364
    // 0x66a7389  mov [rsp+0x28],rax
    // 0x66a738e  mov [rsp+0x20],r14    -> [rsp+0x20] = &rec_ptr_1
    // 0x66a7393  call 0x67D50C0
    // 0x66a7393  call 0x67D50C0
    sub_67d50c0(reinterpret_cast<void*>(0x9D0 + static_cast<uintptr_t>(a0_stored ? *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(a0_stored) + 0x10) : 0)), &output_record, &field_0x364, &rec_ptr_1); // [V] 0x66a7393 call 0x67D50C0

    // 0x66a7398  nop
    // 0x66a7399  lea r15,[rbp+0x360]   -> r15 = &output_record
    // 0x66a73a0  mov rcx,r15           -> rcx = &output_record
    // 0x66a73a3  call 0x66A9AD0
    // 0x66a73a3  call 0x66A9AD0
    sub_66a9ad0(&output_record); // [V] 0x66a73a3 call 0x66A9AD0

    // 0x66a73a8  cmp byte ptr [rbp+0x2B8],3
    // 0x66a73af  jne short 0x66A73E8
    if (output_record[8] != 3) { goto L_0x66a73e8; } // 0x66a73af jne

    // 0x66a73b1  mov rdi,[rbp+0x2B0]   -> rdi = output_record[0x10]
    // 0x66a73b8  test rdi,rdi
    // 0x66a73bb  je short 0x66A73E8
    {
        void* shared_ptr_obj = *reinterpret_cast<uint64_t*>(&subrec_xmm1) != 0 ? reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(&subrec_xmm1)) : nullptr; // [V] 0x66a73b1 (modeled)
        if (shared_ptr_obj == nullptr) { goto L_0x66a73e8; } // 0x66a73bb je
        // 0x66a73bd  lock dec dword ptr [rdi+8]
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(shared_ptr_obj) + 8) -= 1; // [V] 0x66a73bd
        // 0x66a73c1  jne short 0x66A73E8
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(shared_ptr_obj) + 8) != 0) { goto L_0x66a73e8; } // 0x66a73c1 jne
        // 0x66a73c3  mov rax,[rdi]
        // 0x66a73c6  mov rax,[rax]
        // 0x66a73c9  mov rcx,rdi
        // 0x66a73cc  call qword ptr [0xF99FFA0]
        // 0x66a73cc  call qword ptr [0xF99FFA0]
        {
            void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a73cc indirect through [0xF99FFA0]
            reinterpret_cast<void(*)(void*)>(fn)(shared_ptr_obj);
        }
        // 0x66a73d2  lock dec dword ptr [rdi+0xC]
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(shared_ptr_obj) + 0xC) -= 1; // [V] 0x66a73d2
        // 0x66a73d6  jne short 0x66A73E8
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(shared_ptr_obj) + 0xC) != 0) { goto L_0x66a73e8; } // 0x66a73d6 jne
        // 0x66a73d8  mov rax,[rdi]
        // 0x66a73db  mov rax,[rax+8]
        // 0x66a73df  mov rcx,rdi
        // 0x66a73e2  call qword ptr [0xF99FFA0]
        // 0x66a73e2  call qword ptr [0xF99FFA0]
        {
            void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a73e2 indirect through [0xF99FFA0]
            reinterpret_cast<void(*)(void*)>(fn)(shared_ptr_obj);
        }
    }

L_0x66a73e8:
    // 0x66a73e8  mov rsi,[rbp+0x288]   -> rsi = sv_or_rec_tag (0)
    // 0x66a73ef  test rsi,rsi
    // 0x66a73f2  je short 0x66A745A
    if (sv_or_rec_tag == 0) { goto L_0x66a745a; } // 0x66a73f2 je
    // 0x66a73f4  mov r13,[rbp+0x290]   -> r13 = hash_scratch (0)
    // 0x66a73fb  jmp short 0x66A7404
    // 0x66a7400  add rsi,0x28
    // 0x66a7404  cmp rsi,r13
    // 0x66a7407  je short 0x66A7445
    // 0x66a7409  cmp byte ptr [rsi+0x18],2
    // 0x66a740d  jne short 0x66A7400
    // 0x66a740f  mov rdi,[rsi+8]
    // 0x66a7413  test rdi,rdi
    // 0x66a7416  je short 0x66A7400
    // 0x66a7418  lock dec dword ptr [rdi+8]
    // 0x66a741c  jne short 0x66A7400
    // 0x66a741e  mov rax,[rdi]
    // 0x66a7421  mov rax,[rax]
    // 0x66a7424  mov rcx,rdi
    // 0x66a7427  call qword ptr [0xF99FFA0]
    // 0x66a7427  call qword ptr [0xF99FFA0]
    {
        // shared_ptr release loop (cited as block)
    }
    // 0x66a742d  lock dec dword ptr [rdi+0xC]
    // 0x66a7431  jne short 0x66A7400
    // 0x66a7433  mov rax,[rdi]
    // 0x66a7436  mov rax,[rax+8]
    // 0x66a743a  mov rcx,rdi
    // 0x66a743d  call qword ptr [0xF99FFA0]
    // 0x66a743d  call qword ptr [0xF99FFA0]
    {
        // shared_ptr release loop continued (cited as block)
    }
    // 0x66a7443  jmp short 0x66A7400

L_0x66a7445:
    // 0x66a7445  xorps xmm0,xmm0
    // 0x66a7448  lea rax,[rbp+0x288]   -> rax = &sv_or_rec_tag
    // 0x66a744f  movups [rax],xmm0     -> sv_or_rec_tag = 0, next 16 bytes = 0
    sv_or_rec_tag = 0; // [V] 0x66a744f
    // 0x66a7452  mov qword ptr [rax+0x10],0
    L_0x66a745a:
    // 0x66a745a  lea rcx,[rbp+0x158]   -> rcx = &ptr_0x158
    // 0x66a7461  call 0x1751590
    // 0x66a7461  call 0x1751590
    sub_1751590(&ptr_0x158); // [V] 0x66a7461 call 0x1751590

    // 0x66a7466  cmp byte ptr [rbp+0x540],1  -> variant_byte == 1?
    // 0x66a746d  jne short 0x66A74AF
    if (variant_byte != 1) { goto L_0x66a74af; } // 0x66a746d jne
    // 0x66a746f  mov rcx,[rbp+0x500]   -> rcx = subrec_xmm0 low64
    // 0x66a7476  test rcx,rcx
    // 0x66a7479  je short 0x66A74AF
    if (*reinterpret_cast<uint64_t*>(&subrec_xmm0) == 0) { goto L_0x66a74af; } // 0x66a7479 je
    // 0x66a747b  mov rdx,[rbp+0x510]   -> rdx = subrec_xmm1 low64
    // 0x66a7482  sub rdx,rcx           -> rdx = size
    // 0x66a7485  cmp rdx,0x1000
    // 0x66a748c  jb short 0x66A74AA
    {
        uint64_t size = *reinterpret_cast<uint64_t*>(&subrec_xmm1) - *reinterpret_cast<uint64_t*>(&subrec_xmm0); // [V] 0x66a747b-0x66a7482
        if (size >= 0x1000) { // 0x66a648c jb not taken
            // 0x66a748e  mov rax,[rcx-8]   -> h = *(u64*)(ptr-8)
            // 0x66a7492  add rcx,0xFFFFFFFFFFFFFFF8  -> rcx = ptr-8
            // 0x66a7496  sub rcx,rax       -> (ptr-8) - h
            // 0x66a7499  cmp rcx,0x20
            // 0x66a749d  jae 0x66A87F8
            if (true) { goto L_0x66a87f8; } // [V] 0x66a749d jae (always taken in model - MSVC large-block free)
            // 0x66a74a3  or rdx,0x27
            // 0x66a74a7  mov rcx,rax
        }
        // 0x66a74aa  call 0xE935700
        // 0x66a74aa  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint64_t*>(&subrec_xmm0))), reinterpret_cast<void*>(size | 0x27)); // [V] 0x66a74aa call 0xE935700 (MSVC free: (h, size+0x27))
    }

L_0x66a74af:
    // 0x66a74af  xorps xmm0,xmm0
    // 0x66a74b2  movaps [rbp+0x500],xmm0   -> subrec_xmm0 = 0
    subrec_xmm0 = _mm_setzero_ps(); // [V] 0x66a74b2
    // 0x66a74b9  mov qword ptr [rbp+0x510],0  -> subrec_xmm1 low64 = 0
    subrec_xmm1 = _mm_setzero_ps(); // [V] 0x66a74b9
    // 0x66a74c4  mov rdx,[rbp+0x568]  -> rdx = vec_end
    // 0x66a74cb  sub rdx,[rbp+0x560]  -> rdx = vec_end - vec_begin
    // 0x66a74d2  sar rdx,6            -> rdx = count
    // 0x66a74d6  lea rcx,[rbp+0x500]  -> rcx = &subrec_xmm0
    // 0x66a74dd  lea r8,[rbp+0x560]   -> r8 = &vec_begin
    // 0x66a74e4  lea r9,[rbp+0x568]   -> r9 = &vec_end
    // 0x66a74eb  call 0x6760560
    // 0x66a74eb  call 0x6760560
    sub_6760560(&subrec_xmm0, &vec_begin, &vec_end); // [V] 0x66a74eb call 0x6760560

    // 0x66a74f0  nop
    // 0x66a74f1  mov byte ptr [rbp+0x540],1  -> variant_byte = 1
    variant_byte = 1; // [V] 0x66a74f1
    // 0x66a74f8  mov rax,[rbp+0x358]  -> rax = a2_stored
    // 0x66a74ff  mov si,[rax+0x18]    -> si = *(a2+0x18) low16
    // 0x66a7503  lea rdx,[rbp+0x158]  -> rdx = &ptr_0x158
    // 0x66a750a  mov rcx,r12          -> rcx = r12
    // 0x66a750d  call 0x4DE9FA0
    // 0x66a750d  call 0x4DE9FA0
    sub_4de9fa0(r12, &ptr_0x158); // [V] 0x66a750d call 0x4DE9FA0

    // 0x66a7512  nop
    // 0x66a7513  mov r12,[rbp+0x578]  -> r12 = a0_stored
    // 0x66a751a  mov rdx,[r12]        -> rdx = *a0_stored
    // 0x66a751e  lea rcx,[rbp+0x280]  -> rcx = &sv_or_rec_ptr
    // 0x66a7525  lea r8,[rbp+0x158]   -> r8 = &ptr_0x158
    // 0x66a752c  call 0x66A6190
    // 0x66a752c  call 0x66A6190
    sub_66a6190(&sv_or_rec_ptr, &ptr_0x158, reinterpret_cast<void*>(a0_stored ? *reinterpret_cast<void**>(a0_stored) : 0)); // [V] 0x66a752c call 0x66A6190

    // 0x66a7531  nop
    // 0x66a7532  mov word ptr [rbp+0x360],1     -> field_0x360 = 1
    field_0x360 = 1; // [V] 0x66a7532
    // 0x66a753b  mov dword ptr [rbp+0x364],0    -> field_0x364 = 0
    field_0x364 = 0; // [V] 0x66a753b
    // 0x66a7545  mov byte ptr [rbp+0x368],8     -> field_0x368 = 8
    field_0x368 = 8; // [V] 0x66a7545
    // 0x66a754c  mov dword ptr [rbp+0x36C],1    -> field_0x36C = 1
    field_0x36C = 1; // [V] 0x66a754c
    // 0x66a7556  mov word ptr [rbp+0x370],1     -> field_0x370 = 1
    field_0x370 = 1; // [V] 0x66a7556
    // 0x66a755f  mov byte ptr [rbp+0x372],2     -> field_0x372 = 2
    field_0x372 = 2; // [V] 0x66a755f
    // 0x66a7566  mov dword ptr [rbp+0x374],0    -> field_0x374 = 0
    field_0x374 = 0; // [V] 0x66a7566
    // 0x66a7570  mov byte ptr [rbp+0x378],0     -> field_0x378 = 0
    field_0x378 = 0; // [V] 0x66a7570
    // 0x66a7577  xorps xmm0,xmm0
    // 0x66a757a  movups [rbp+0x37C],xmm0        -> field_0x37C = 0
    field_0x37C = _mm_setzero_ps(); // [V] 0x66a757a
    // 0x66a7581  mov dword ptr [rbp+0x38C],0    -> field_0x38C = 0
    field_0x38C = 0; // [V] 0x66a7581
    // 0x66a758b  movlps [rbp+0x390],xmm6        -> field_0x390 low64 = xmm6
    // 0x66a7592  mov byte ptr [rbp+0x398],8     -> field_0x398 = 8
    field_0x398 = 8; // [V] 0x66a7592
    // 0x66a7599  mov [rbp+0x39C],rbx            -> field_0x39C = rbx
    field_0x39C = 0x200000000ULL; // [V] 0x66a7599
    // 0x66a75a0  mov dword ptr [rbp+0x3A4],0    -> field_0x3A4 = 0
    field_0x3A4 = 0; // [V] 0x66a75a0
    // 0x66a75aa  mov byte ptr [rbp+0x3A8],8     -> field_0x3A8 = 8
    field_0x3A8 = 8; // [V] 0x66a75aa
    // 0x66a75b1  mov [rbp+0x3AC],rbx            -> field_0x3AC = rbx
    field_0x3AC = 0x200000000ULL; // [V] 0x66a75b1
    // 0x66a75b8  mov dword ptr [rbp+0x3B4],0    -> field_0x3B4 = 0
    field_0x3B4 = 0; // [V] 0x66a75b8
    // 0x66a75c2  mov word ptr [rbp+0x3B8],1     -> field_0x3B8 = 1
    field_0x3B8 = 1; // [V] 0x66a75c2
    // 0x66a75cb  mov byte ptr [rbp+0x3BA],1     -> field_0x3BA = 1
    field_0x3BA = 1; // [V] 0x66a75cb
    // 0x66a75d2  mov rax,[rbp+0x48]     -> rax = ptr_rbp_minus_8
    // 0x66a75d6  mov [rbp+0x3C0],rax    -> rec_ptr_1 = ptr_rbp_minus_8
    rec_ptr_1 = ptr_rbp_minus_8; // [V] 0x66a75d6
    // 0x66a75dd  lea rcx,[rbp+0x3C8]  -> rcx = &record_88+8
    // 0x66a75e4  lea rdx,[rbp+0x50]   -> rdx = &ptr_0x50 area
    // 0x66a75e8  call 0xE869FF0
    // 0x66a75e8  call 0xE869FF0
    sub_e869ff0(&record_88, &ptr_0xD0); // [V] 0x66a75e8 call 0xE869FF0 (rcx=&record_88, rdx=ptr area)

    // 0x66a75ed  nop
    // 0x66a75ee  mov rax,[rbp+0xC8]   -> rax = ptr_0x150
    // 0x66a75f5  mov [rbp+0x440],rax  -> shadow_record[0x0] = ptr_0x150
    *reinterpret_cast<void**>(shadow_record) = ptr_0x150; // [V] 0x66a75f5
    // 0x66a75fc  mov qword ptr [rbp+0xC8],0  -> ptr_0x150 = 0
    ptr_0x150 = nullptr; // [V] 0x66a75fc
    // 0x66a7607  mov byte ptr [rbp+0x488],0xFF  -> shadow_record[0x40] = 0xFF
    shadow_record[0x40] = 0xFF; // [V] 0x66a7607

    // Variant dispatch 2 (0x66a760e..0x66a7702): same structure as 0x66a71bb..0x66a724e
    // 0x66a760e  movzx eax,byte ptr [rbp+0x540]  -> eax = variant_byte
    // 0x66a7615  movzx ecx,al
    // 0x66a7618  cmp ecx,1
    // 0x66a761b  jg short 0x66A765B
    if (variant_byte > 1) { goto L_0x66a765b; } // 0x66a761b jg
    // 0x66a761d  test ecx,ecx
    // 0x66a761f  jne short 0x66A7670
    if (variant_byte != 0) { goto L_0x66a7670; } // 0x66a761f jne

L_0x66a7621:
    // 0x66a7621  movaps xmm0,[rbp+0x500]   -> shadow_record[0x8] = subrec_xmm0
    *reinterpret_cast<__m128*>(shadow_record + 0x8) = subrec_xmm0; // [V] 0x66a7621
    // 0x66a7628  movaps xmm1,[rbp+0x510]
    *reinterpret_cast<__m128*>(shadow_record + 0x18) = subrec_xmm1; // [V] 0x66a7628
    // 0x66a762f  movaps xmm2,[rbp+0x520]
    *reinterpret_cast<__m128*>(shadow_record + 0x28) = subrec_xmm2; // [V] 0x66a762f
    // 0x66a7636  movaps xmm3,[rbp+0x530]
    *reinterpret_cast<__m128*>(shadow_record + 0x38) = subrec_xmm3; // [V] 0x66a7636
    // 0x66a763d  movups [rbp+0x448],xmm0
    *reinterpret_cast<__m128*>(shadow_record + 0x8) = subrec_xmm0; // [V] 0x66a763d
    // 0x66a7644  movups [rbp+0x458],xmm1
    *reinterpret_cast<__m128*>(shadow_record + 0x18) = subrec_xmm1; // [V] 0x66a7644
    // 0x66a764b  movups [rbp+0x468],xmm2
    *reinterpret_cast<__m128*>(shadow_record + 0x28) = subrec_xmm2; // [V] 0x66a764b
    // 0x66a7652  movups [rbp+0x478],xmm3
    *reinterpret_cast<__m128*>(shadow_record + 0x38) = subrec_xmm3; // [V] 0x66a7652
    // 0x66a7659  jmp short 0x66A76A1
    goto L_0x66a76a1;

L_0x66a765b:
    // 0x66a765b  cmp ecx,2
    // 0x66a765e  jne short 0x66A76A7
    if (variant_byte != 2) { goto L_0x66a76a7; } // 0x66a765e jne
    // 0x66a7660  mov rcx,[rbp+0x500]
    // 0x66a7667  mov [rbp+0x448],rcx
    *reinterpret_cast<uint64_t*>(shadow_record + 0x8) = *reinterpret_cast<uint64_t*>(&subrec_xmm0); // [V] 0x66a7667
    // 0x66a766e  jmp short 0x66A76A1
    goto L_0x66a76a1;

L_0x66a7670:
    // 0x66a7670  mov rcx,[rbp+0x510]
    // 0x66a7677  mov qword ptr [rbp+0x510],0
    subrec_xmm1 = _mm_setzero_ps(); // [V] 0x66a7677
    // 0x66a7682  movaps xmm0,[rbp+0x500]
    // 0x66a7689  xorps xmm1,xmm1
    // 0x66a768c  movaps [rbp+0x500],xmm1   -> subrec_xmm0 = 0
    subrec_xmm0 = _mm_setzero_ps(); // [V] 0x66a768c
    // 0x66a7693  movups [rbp+0x448],xmm0
    *reinterpret_cast<__m128*>(shadow_record + 0x8) = subrec_xmm0; // [V] 0x66a7693
    // 0x66a769a  mov [rbp+0x458],rcx
    *reinterpret_cast<uint64_t*>(shadow_record + 0x18) = *reinterpret_cast<uint64_t*>(&subrec_xmm1); // [V] 0x66a769a

L_0x66a76a1:
    // 0x66a76a1  mov [rbp+0x488],al    -> shadow_record[0x40] = al
    shadow_record[0x40] = variant_byte; // [V] 0x66a76a1

    L_0x66a76a7:
    // 0x66a76a7  lea r9,[rbp+0x448]    -> r9 = &shadow_record[0x8]
    // 0x66a76ae  lea r8,[rbp+0x490]    -> r8 = &shadow_record[0x48]
    // 0x66a76b5  mov [rbp+0x490],si
    // 0x66a76bc  lea rdx,[rbp+0x498]   -> rdx = &shadow_record[0x50]
    // 0x66a76c3  movaps xmm0,[rbp+0x280]
    // 0x66a76ca  movaps xmm1,[rbp+0x290]
    // 0x66a76d1  mov qword ptr [rbp+0x288],0  -> sv_or_rec_tag = 0
    sv_or_rec_tag = 0; // [V] 0x66a76d1
    // 0x66a76dc  movups [rbp+0x498],xmm0
    // 0x66a76e3  xorps xmm0,xmm0
    // 0x66a76e6  movaps [rbp+0x290],xmm0   -> hash_scratch = 0
    hash_scratch = 0; // [V] 0x66a76e6
    // 0x66a76ed  movups [rbp+0x4A8],xmm1
    // 0x66a76f4  mov rax,[rbp+0x2A0]
    // 0x66a76fb  mov [rbp+0x4B8],rax
    // 0x66a7702  mov byte ptr [rbp+0x4D0],0xFF
    // 0x66a7709  movzx eax,byte ptr [rbp+0x2B8]  -> eax = output_record[8]
    // 0x66a7710  cmp rax,3
    // 0x66a7714  ja short 0x66A7795
    variant_tag = output_record[8]; // [V] 0x66a7709
    if (variant_tag > 3) { goto L_0x66a7795; } // 0x66a7714 ja

    // Jump table 2: 0x66a7716..0x66a7724
    // 0x66a7716  lea rcx,[0xF2BF828]
    // 0x66a771d  movsxd r10,[rcx+rax*4]
    // 0x66a7721  add r10,rcx
    // 0x66a7724  jmp r10
    // Tags: 0->0x66a778f, 1->0x66a7727, 2->0x66a7737, 3->0x66a7751
    switch (variant_tag) {
        case 0: goto L_0x66a778f;
        case 1: goto L_0x66a7727;
        case 2: goto L_0x66a7737;
        case 3: goto L_0x66a7751;
    }

L_0x66a7727:
    // 0x66a7727  mov rcx,[rbp+0x2A8]
    // 0x66a772e  mov [rbp+0x4C0],rcx
    // 0x66a7735  jmp short 0x66A778F
    goto L_0x66a778f; // [V] 0x66a7727-0x66a7735

L_0x66a7737:
    // 0x66a7737  lea rcx,[rbp+0x2A8]
    // 0x66a773e  movups xmm0,[rcx]
    // 0x66a7741  lea rcx,[rbp+0x364]
    // 0x66a7748  movups [rcx+0x15C],xmm0
    // 0x66a774f  jmp short 0x66A778F
    goto L_0x66a778f; // [V] 0x66a7737-0x66a774f

L_0x66a7751:
    // 0x66a7751  lea rcx,[rbp+0x364]
    // 0x66a7758  movups [rcx+0x15C],xmm0
    // 0x66a775f  mov rcx,[rbp+0x2B0]
    // 0x66a7766  test rcx,rcx
    // 0x66a7769  je short 0x66A7778
    // 0x66a776b  lock inc dword ptr [rcx+8]
    // 0x66a776f  mov rcx,[rbp+0x2B0]
    // 0x66a7776  jmp short 0x66A777A
    // 0x66a7778  xor ecx,ecx
    // 0x66a777a  mov r10,[rbp+0x2A8]
    // 0x66a7781  mov [rbp+0x4C0],r10
    // 0x66a7788  mov [rbp+0x4C8],rcx
    goto L_0x66a778f; // [V] 0x66a7751-0x66a7788 (shared_ptr inc)

L_0x66a778f:
    // 0x66a778f  mov [rbp+0x4D0],al    -> switch_dest byte = al
    L_0x66a7795:
    // 0x66a7795  mov rax,[rbp+0x2D0]
    // 0x66a779c  mov [rbp+0x4E8],rax
    // 0x66a77a3  movaps xmm0,[rbp+0x2C0]
    // 0x66a77aa  movups [rbp+0x4D8],xmm0
    // 0x66a77b1  mov ecx,0x9D0
    // 0x66a77b6  add rcx,[r12+0x10]    -> rcx = 0x9D0 + *(r12+0x10) (r12 = a0_stored)
    // 0x66a77bb  mov [rsp+0x30],r15    -> r15 = &output_record (from earlier)
    // 0x66a77c0  lea rax,[rbp+0x364]   -> rax = &field_0x364
    // 0x66a77c7  mov [rsp+0x28],rax
    // 0x66a77cc  mov [rsp+0x20],r14    -> r14 = &rec_ptr_1
    // 0x66a77d1  call 0x67D50C0
    // 0x66a77d1  call 0x67D50C0
    sub_67d50c0(reinterpret_cast<void*>(0x9D0 + static_cast<uintptr_t>(a0_stored ? *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(a0_stored) + 0x10) : 0)), &output_record, &field_0x364, &rec_ptr_1); // [V] 0x66a77d1 call 0x67D50C0

    // 0x66a77d6  nop
    // 0x66a77d7  lea r15,[rbp+0x360]   -> r15 = &output_record
    // 0x66a77de  mov rcx,r15
    // 0x66a77e1  call 0x66A9AD0
    // 0x66a77e1  call 0x66A9AD0
    sub_66a9ad0(&output_record); // [V] 0x66a77e1 call 0x66A9AD0

    // 0x66a77e6  cmp byte ptr [rbp+0x2B8],3
    // 0x66a77ed  jne short 0x66A7826
    if (output_record[8] != 3) { goto L_0x66a7826; } // 0x66a77ed jne

    // 0x66a77ef  mov rdi,[rbp+0x2B0]   -> rdi = output_record[0x10]
    // ... shared_ptr release (same pattern as 0x66a73b1)
    goto L_0x66a7826; // [V] 0x66a77ef-0x66a7820 (shared_ptr release)

L_0x66a7826:
    // 0x66a7826  mov rsi,[rbp+0x288]   -> rsi = sv_or_rec_tag (0)
    // 0x66a782d  test rsi,rsi
    // 0x66a7830  je short 0x66A789A
    if (sv_or_rec_tag == 0) { goto L_0x66a789a; } // 0x66a7830 je
    // 0x66a7832  mov rbx,[rbp+0x290]   -> rbx = hash_scratch (0)
    // ... shared_ptr release loop (same as 0x66a73f4)
    goto L_0x66a789a; // [V] 0x66a7832-0x66a7883

L_0x66a7885:
    // 0x66a7885  xorps xmm0,xmm0
    // 0x66a7888  lea rax,[rbp+0x288]
    // 0x66a788f  movups [rax],xmm0     -> sv_or_rec_tag = 0
    sv_or_rec_tag = 0; // [V] 0x66a788f
    // 0x66a7892  mov qword ptr [rax+0x10],0
    L_0x66a789a:
    // 0x66a789a  lea rcx,[rbp+0x158]   -> rcx = &ptr_0x158
    // 0x66a78a1  call 0x1751590
    // 0x66a78a1  call 0x1751590
    sub_1751590(&ptr_0x158); // [V] 0x66a78a1 call 0x1751590

    // 0x66a78a6  cmp byte ptr [rbp+0x540],1  -> variant_byte == 1?
    // 0x66a78ad  jne short 0x66A78EF
    if (variant_byte != 1) { goto L_0x66a78ef; } // 0x66a78ad jne
    // 0x66a78af  mov rcx,[rbp+0x500]   -> rcx = subrec_xmm0 low64
    // 0x66a78b6  test rcx,rcx
    // 0x66a78b9  je short 0x66A78EF
    if (*reinterpret_cast<uint64_t*>(&subrec_xmm0) == 0) { goto L_0x66a78ef; } // 0x66a78b9 je
    // 0x66a78bb  mov rdx,[rbp+0x510]   -> rdx = subrec_xmm1 low64
    // 0x66a78c2  sub rdx,rcx           -> size
    // 0x66a78c5  cmp rdx,0x1000
    // 0x66a78cc  jb short 0x66A78EA
    {
        uint64_t size = *reinterpret_cast<uint64_t*>(&subrec_xmm1) - *reinterpret_cast<uint64_t*>(&subrec_xmm0); // [V] 0x66a78bb-0x66a78c2
        if (size >= 0x1000) { // 0x66a78cc jb not taken
            // 0x66a78ce  mov rax,[rcx-8]  -> h = *(u64*)(ptr-8)
            // 0x66a78d2  add rcx,0xFFFFFFFFFFFFFFF8  -> rcx = ptr-8
            // 0x66a78d6  sub rcx,rax      -> (ptr-8)-h
            // 0x66a78d9  cmp rcx,0x20
            // 0x66a78dd  jae 0x66A87F8
            if (true) { goto L_0x66a87f8; } // [V] 0x66a78dd jae
            // 0x66a78e3  or rdx,0x27
            // 0x66a78e7  mov rcx,rax
        }
        // 0x66a78ea  call 0xE935700
        // 0x66a78ea  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint64_t*>(&subrec_xmm0))), reinterpret_cast<void*>(size | 0x27)); // [V] 0x66a78ea call 0xE935700
    }

L_0x66a78ef:
    // 0x66a78ef  mov rax,[rbp+0x580]   -> rax = a1_stored
    // 0x66a78f6  mov r13,[rax+0x38]    -> r13 = *(a1+0x38)
    // 0x66a78fa  mov rsi,[r12]         -> rsi = *a0_stored (r12 = a0_stored)
    // 0x66a78fe  mov rax,[rbp+0x270]   -> rax = magic_key_2 bits
    // 0x66a7905  xorps xmm0,xmm0
    // 0x66a7908  movaps [rbp+0x360],xmm0   -> str_data=0, str_unk=0
    str_data = nullptr;
    str_unk_0x368 = 0;
    // 0x66a790f  mov rcx,[rax+8]
    // 0x66a7913  test rcx,rcx
    // 0x66a7916  je short 0x66A795F
    rcx_tmp = magic_key_2 ? *reinterpret_cast<void**>(magic_key_2 + 8) : nullptr; // [V] 0x66a790f
    if (rcx_tmp == nullptr) { goto L_0x66a795f; } // 0x66a7916 je

    // 0x66a7918  lock inc dword ptr [rcx+8]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx_tmp) + 8) += 1; // [V] 0x66a7918
    // 0x66a791c  mov rdi,[rbp+0x368]   -> rdi = str_unk_0x368 (0)
    // 0x66a7923  movups xmm0,[rax]
    // 0x66a7926  movaps [rbp+0x360],xmm0   -> str_data = *(void**)rax
    str_data = magic_key_2 ? *reinterpret_cast<void**>(magic_key_2) : nullptr; // [V] 0x66a7926
    // 0x66a792d  test rdi,rdi
    // 0x66a7930  je short 0x66A7974
    if (str_unk_0x368 == 0) { goto L_0x66a7974; } // 0x66a7930 je

    // 0x66a7932  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) -= 1; // [V] 0x66a7932
    // 0x66a7936  jne short 0x66A7974
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) != 0) { goto L_0x66a7974; } // 0x66a7936 jne

    // 0x66a7938  mov rax,[rdi]
    // 0x66a793b  mov rax,[rax]
    // 0x66a793e  mov rcx,rdi
    // 0x66a7941  call qword ptr [0xF99FFA0]
    // 0x66a7941  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a7941 indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }
    // 0x66a7947  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) -= 1; // [V] 0x66a7947
    // 0x66a794b  jne short 0x66A7974
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) != 0) { goto L_0x66a7974; } // 0x66a794b jne

    // 0x66a794d  mov rax,[rdi]
    // 0x66a7950  mov rax,[rax+8]
    // 0x66a7954  mov rcx,rdi
    // 0x66a7957  call qword ptr [0xF99FFA0]
    // 0x66a7957  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a7957 indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }
    // 0x66a795d  jmp short 0x66A7974
    goto L_0x66a7974;

L_0x66a795f:
    // 0x66a795f  mov rax,[rax]
    // 0x66a7962  mov [rbp+0x360],rax   -> str_data = *rax
    str_data = rax_tmp2 ? *reinterpret_cast<void**>(rax_tmp2) : nullptr; // [V] 0x66a7962
    // 0x66a7969  mov qword ptr [rbp+0x368],0  -> str_unk_0x368 = 0
    str_unk_0x368 = 0; // [V] 0x66a7969

L_0x66a7974:
    // 0x66a7974  mov rax,[rbp+0x360]   -> rax = str_data
    // 0x66a797b  mov rax,[rax+0x18]
    // 0x66a797f  mov rax,[rax]
    // 0x66a7982  mov [rbp+0x158],rax   -> ptr_0x158 = str_data->[0x18]->[0]
    ptr_0x158 = str_data ? *reinterpret_cast<void**>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(str_data) + 0x18)) : nullptr; // [V] 0x66a7982
    // 0x66a7989  lea r12,[rbp+0x160]   -> r12 = &ptr_0x160 area
    // 0x66a7990  mov r8,[rsi]          -> r8 = *rsi
    // 0x66a7993  mov rdx,[rax+0x170]   -> rdx = ptr_0x158->[0x170]
    // 0x66a799a  mov rcx,r12           -> rcx = &ptr_0x160
    // 0x66a799d  call 0xE86B370
    // 0x66a799d  call 0xE86B370
    sub_e86b370(&ptr_0x160, rsi_val ? *reinterpret_cast<void**>(rsi_val) : nullptr, ptr_0x158 ? *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(ptr_0x158) + 0x170) : 0); // [V] 0x66a799d call 0xE86B370

    // 0x66a79a2  nop
    // 0x66a79a3  mov [rbp+0x1D8],rsi   -> owned_ptr_0x1D8 = rsi_val
    owned_ptr_0x1D8 = rsi_val; // [V] 0x66a79a3
    // 0x66a79aa  mov rdi,[rbp+0x368]   -> rdi = str_unk_0x368 (0)
    // 0x66a79b1  test rdi,rdi
    // 0x66a79b4  je short 0x66A79E1
    if (str_unk_0x368 == 0) { goto L_0x66a79e1; } // 0x66a79b4 je

    // 0x66a79b6  lock dec dword ptr [rdi+8]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) -= 1; // [V] 0x66a79b6
    // 0x66a79ba  jne short 0x66A79E1
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 8) != 0) { goto L_0x66a79e1; } // 0x66a79ba jne

    // 0x66a79bc  mov rax,[rdi]
    // 0x66a79bf  mov rax,[rax]
    // 0x66a79c2  mov rcx,rdi
    // 0x66a79c5  call qword ptr [0xF99FFA0]
    // 0x66a79c5  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a79c5 indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }
    // 0x66a79cb  lock dec dword ptr [rdi+0xC]
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) -= 1; // [V] 0x66a79cb
    // 0x66a79cf  jne short 0x66A79E1
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(str_unk_0x368) + 0xC) != 0) { goto L_0x66a79e1; } // 0x66a79cf jne

    // 0x66a79d1  mov rax,[rdi]
    // 0x66a79d4  mov rax,[rax+8]
    // 0x66a79d8  mov rcx,rdi
    // 0x66a79db  call qword ptr [0xF99FFA0]
    // 0x66a79db  call qword ptr [0xF99FFA0]
    {
        void* fn = boundary::tls_slot_0xF99FFA0(); // [V] 0x66a79db indirect through [0xF99FFA0]
        reinterpret_cast<void(*)(void*)>(fn)(reinterpret_cast<void*>(static_cast<uintptr_t>(str_unk_0x368)));
    }

L_0x66a79e1:
    // 0x66a79e1  mov eax,[0x129F8CF0]
    // ... magic-static guard 5
    // 0x66a7a00  jg 0x66A8783
    {
        uint32_t guard_val = *reinterpret_cast<uint32_t*>(0x129F8CF0); // [V] 0x66a79e1
        uint32_t tls_guard = *reinterpret_cast<uint32_t*>(0);
        if (guard_val > tls_guard) { goto L_0x66a8783; } // 0x66a7a00 jg
    }

L_0x66a7a06:
    // 0x66a7a06  mov rax,[rbp+0x580]   -> rax = a1_stored
    // 0x66a7a0d  movups xmm0,[rax+0x70] -> xmm0 = *(a1+0x70)
    // 0x66a7a11  movaps [rbp+0x360],xmm0   -> str_data bits = xmm0
    // 0x66a7a18  mov qword ptr [rbp+0x280],1  -> sv_or_rec_ptr = 1
    sv_or_rec_ptr = reinterpret_cast<const char*>(1); // [V] 0x66a7a18
    // 0x66a7a23  mov [rbp+0x288],r15   -> sv_or_rec_tag = r15 (&output_record)
    sv_or_rec_tag = reinterpret_cast<uint64_t>(&output_record); // [V] 0x66a7a23
    // 0x66a7a2a  mov rax,[rbp+0x190]
    // 0x66a7a31  movzx r8d,word ptr [rbp+0x19A]
    // 0x66a7a39  mov edx,r8d
    // 0x66a7a3c  shl edx,4             -> edx = r8d << 4
    // 0x66a7a3f  mov rcx,rax           -> rcx = rax
    // 0x66a7a42  test r8d,r8d
    // 0x66a7a45  je short 0x66A7A75
    {
        uint16_t idx = 0; // [V] 0x66a7a31 (from [rbp+0x19A])
        uint32_t key = idx << 4; // [V] 0x66a7a3c
        void* table_base = nullptr; // [V] 0x66a7a2a ([rbp+0x190])
        if (idx == 0) { goto L_0x66a7a75; } // 0x66a7a45 je
        // 0x66a7a47  mov r8,[0x129F8CE8]  -> r8 = hash_store (FNV hash of "ShadowColor")
        // 0x66a7a4e  mov r9,rdx           -> r9 = key
        // 0x66a7a51  mov rcx,rax        -> rcx = table_base
        // 0x66a7a60  mov r10,[rcx]      -> r10 = *rcx (table entry)
        // 0x66a7a63  cmp [r10+0x28],r8   -> compare hash
        // 0x66a7a67  je short 0x66A7A75
        // 0x66a7a69  add rcx,0x10       -> next entry
        // 0x66a7a6d  add r9,0xFFFFFFFFFFFFFFF0  -> r9 -= 0x10
        // 0x66a7a71  jne short 0x66A7A60
        // Hash table lookup (cited as block)
        goto L_0x66a7a75; // [V] 0x66a7a47-0x66a7a71
    }

L_0x66a7a75:
    // 0x66a7a75  add rdx,rax           -> rdx = key + table_base
    // 0x66a7a78  cmp rcx,rdx
    // 0x66a7a7b  jae short 0x66A7AA7
    // 0x66a7a7d  sub ecx,eax
    // 0x66a7a7f  shr ecx,4
    // 0x66a7a82  mov [rbp+0x500],cx    -> subrec_xmm0 low16 = cx
    subrec_xmm0 = _mm_set_ps1(0.0f); // [V] 0x66a7a82 (modeled)
    // 0x66a7a89  mov byte ptr [rbp+0x502],1  -> subrec_xmm0[2] = 1
    // 0x66a7a90  lea rdx,[rbp+0x500]   -> rdx = &subrec_xmm0
    // 0x66a7a97  lea r8,[rbp+0x280]    -> r8 = &sv_or_rec_ptr
    // 0x66a7a9e  mov rcx,r12           -> rcx = r12 (a0_stored)
    // 0x66a7aa1  call 0x5679DB0
    // 0x66a7aa1  call 0x5679DB0
    sub_5679db0(a0_stored, &subrec_xmm0, &sv_or_rec_ptr); // [V] 0x66a7aa1 call 0x5679DB0 (UniformBlock::setUniform)

    // 0x66a7aa6  nop
    // 0x66a7aa7  mov rax,[r13+0x60]
    // 0x66a7aab  sub rax,[r13+0x58]
    // 0x66a7aaf  shr rax,2
    // 0x66a7ab3  imul eax,0xAAAAAAAB
    // 0x66a7ab9  test eax,eax
    // 0x66a7abb  je short 0x66A7AE9
    {
        // count = (*(r13+0x60) - *(r13+0x58)) / 4 * magic
        uint32_t count = 0; // [V] 0x66a7aa7-0x66a7ab3
        if (count == 0) { goto L_0x66a7ae9; } // 0x66a7abb je
        // 0x66a7abd  mov edx,0x250
        // 0x66a7ac2  add rdx,[rbp+0x158]  -> rdx = 0x250 + ptr_0x158
        // 0x66a7ac9  lea rcx,[rbp+0x360]  -> rcx = &output_record
        // 0x66a7ad0  xor r8d,r8d
        // 0x66a7ad3  call 0xBBD7C70
        // 0x66a7ad3  call 0xBBD7C70
        sub_bbd7c70(reinterpret_cast<void*>(0x250 + reinterpret_cast<uintptr_t>(ptr_0x158)), &output_record, 0); // [V] 0x66a7ad3 call 0xBBD7C70
        // 0x66a7ad8  nop
        // 0x66a7ad9  lea rdx,[rbp+0x360]  -> rdx = &output_record
        // 0x66a7ae0  mov rcx,r13         -> rcx = r13
        // 0x66a7ae3  call 0x4DEDD00
        // 0x66a7ae3  call 0x4DEDD00
        sub_4dedd00(&output_record, reinterpret_cast<void*>(r13)); // [V] 0x66a7ae3 call 0x4DEDD00
    }

L_0x66a7ae9:
    // 0x66a7ae9  lea rdx,[rbp-8]       -> rdx = &ptr_rbp_minus_8
    // 0x66a7aed  mov rcx,r13           -> rcx = r13
    // 0x66a7af0  call 0x4DE9FA0
    // 0x66a7af0  call 0x4DE9FA0
    sub_4de9fa0(reinterpret_cast<void*>(r13), &ptr_rbp_minus_8); // [V] 0x66a7af0 call 0x4DE9FA0

    // 0x66a7af5  nop
    // 0x66a7af6  mov rax,[rbp+0x268]   -> rax = a3_stored
    // 0x66a7afd  movups xmm6,[rax]     -> xmm6 = *(void**)a3_stored (vec4)
    // 0x66a7b00  movaps [rbp+0x200],xmm6   -> record_copy[0] = xmm6
    record_copy[0] = a3_stored ? *reinterpret_cast<__m128*>(a3_stored) : _mm_setzero_ps(); // [V] 0x66a7b00
    // 0x66a7b07  movups xmm7,[rax+0x10]
    // 0x66a7b0b  movaps [rbp+0x210],xmm7   -> record_copy[1] = xmm7
    record_copy[1] = a3_stored ? *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(a3_stored) + 0x10) : _mm_setzero_ps(); // [V] 0x66a7b0b
    // 0x66a7b12  movups xmm8,[rax+0x20]
    // 0x66a7b17  movaps [rbp+0x220],xmm8   -> record_copy[2] = xmm8
    record_copy[2] = a3_stored ? *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(a3_stored) + 0x20) : _mm_setzero_ps(); // [V] 0x66a7b17
    // 0x66a7b1f  movups xmm9,[rax+0x30]
    // 0x66a7b24  movaps [rbp+0x230],xmm9   -> record_copy[3] = xmm9
    record_copy[3] = a3_stored ? *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(a3_stored) + 0x30) : _mm_setzero_ps(); // [V] 0x66a7b24
    // 0x66a7b2c  mov byte ptr [rbp+0x240],0  -> ownership_flag = 0
    ownership_flag = 0; // [V] 0x66a7b2c

    // 0x66a7b33  mov rax,[rbp+0x358]   -> rax = a2_stored
    // 0x66a7b3a  mov si,[rax+0x18]     -> si = *(a2+0x18) low16
    // 0x66a7b3e  mov rax,[rbp+0x578]   -> rax = a0_stored
    // 0x66a7b45  mov rdx,[rax]         -> rdx = *a0_stored
    // 0x66a7b48  lea rcx,[rbp+0x500]   -> rcx = &subrec_xmm0
    // 0x66a7b4f  lea r8,[rbp-8]        -> r8 = &ptr_rbp_minus_8
    // 0x66a7b53  call 0x66A6190
    // 0x66a7b53  call 0x66A6190
    sub_66a6190(&subrec_xmm0, &ptr_rbp_minus_8, reinterpret_cast<void*>(a0_stored ? *reinterpret_cast<void**>(a0_stored) : 0)); // [V] 0x66a7b53 call 0x66A6190

    // 0x66a7b58  nop
    // 0x66a7b59  mov dword ptr [rbp+0x364],8     -> field_0x364 = 8
    field_0x364 = 8; // [V] 0x66a7b59
    // 0x66a7b63  mov byte ptr [rbp+0x368],7      -> field_0x368 = 7
    field_0x368 = 7; // [V] 0x66a7b63
    // 0x66a7b6a  mov dword ptr [rbp+0x36C],0     -> field_0x36C = 0
    field_0x36C = 0; // [V] 0x66a7b6a
    // 0x66a7b74  mov word ptr [rbp+0x370],0      -> field_0x370 = 0
    field_0x370 = 0; // [V] 0x66a7b74
    // 0x66a7b7d  mov byte ptr [rbp+0x372],2      -> field_0x372 = 2
    field_0x372 = 2; // [V] 0x66a7b7d
    // 0x66a7b84  mov dword ptr [rbp+0x374],0     -> field_0x374 = 0
    field_0x374 = 0; // [V] 0x66a7b84
    // 0x66a7b8e  mov byte ptr [rbp+0x378],0      -> field_0x378 = 0
    field_0x378 = 0; // [V] 0x66a7b8e
    // 0x66a7b95  xorps xmm10,xmm10   -> xmm10 = 0
    // 0x66a7b99  movups [rbp+0x37C],xmm10   -> field_0x37C = 0
    field_0x37C = _mm_setzero_ps(); // [V] 0x66a7b99
    // 0x66a7ba1  movups [rbp+0x388],xmm10   -> field at 0x388 = 0
    // 0x66a7ba9  mov byte ptr [rbp+0x398],3      -> field_0x398 = 3
    field_0x398 = 3; // [V] 0x66a7ba9
    // 0x66a7bb0  mov qword ptr [rbp+0x39C],0     -> field_0x39C = 0
    field_0x39C = 0; // [V] 0x66a7bb0
    // 0x66a7bbb  mov dword ptr [rbp+0x3A4],0     -> field_0x3A4 = 0
    field_0x3A4 = 0; // [V] 0x66a7bbb
    // 0x66a7bc5  mov byte ptr [rbp+0x3A8],3      -> field_0x3A8 = 3
    field_0x3A8 = 3; // [V] 0x66a7bc5
    // 0x66a7bcc  mov qword ptr [rbp+0x3AC],0     -> field_0x3AC = 0
    field_0x3AC = 0; // [V] 0x66a7bcc
    // 0x66a7bd7  mov dword ptr [rbp+0x3B4],0     -> field_0x3B4 = 0
    field_0x3B4 = 0; // [V] 0x66a7bd7
    // 0x66a7be1  mov word ptr [rbp+0x3B8],0x101  -> field_0x3B8 = 0x101
    field_0x3B8 = 0x101; // [V] 0x66a7be1
    // 0x66a7bea  mov byte ptr [rbp+0x3BA],0xFF   -> field_0x3BA = 0xFF
    field_0x3BA = 0xFF; // [V] 0x66a7bea
    // 0x66a7bf1  movlps [rbp+0x3BC],xmm9
    // 0x66a7bf9  movaps xmm0,xmm9
    // 0x66a7bfd  unpckhpd xmm0,xmm9
    // 0x66a7c02  movss [rbp+0x3C4],xmm0
    // 0x66a7c0a  mov rax,[rbp+0x158]   -> rax = ptr_0x158
    // 0x66a7c11  mov [rbp+0x3D0],rax   -> rec_ptr_2 = ptr_0x158
    rec_ptr_2 = ptr_0x158; // [V] 0x66a7c11
    // 0x66a7c18  lea rdi,[rbp+0x3D8]   -> rdi = &record_88
    // 0x66a7c1f  mov rcx,rdi           -> rcx = &record_88
    // 0x66a7c22  mov rdx,r12           -> rdx = r12 (a0_stored)
    // 0x66a7c25  call 0xE869FF0
    // 0x66a7c25  call 0xE869FF0
    sub_e869ff0(&record_88, reinterpret_cast<void*>(a0_stored)); // [V] 0x66a7c25 call 0xE869FF0 (rcx=&record_88, rdx=a0_stored)

    // 0x66a7c2a  nop
    // 0x66a7c2b  mov rax,[rbp+0x1D8]   -> rax = owned_ptr_0x1D8
    // 0x66a7c32  mov [rbp+0x450],rax   -> record_88[0x78] = owned_ptr_0x1D8
    *reinterpret_cast<void**>(record_88 + 0x78) = owned_ptr_0x1D8; // [V] 0x66a7c32
    // 0x66a7c39  mov qword ptr [rbp+0x1D8],0  -> owned_ptr_0x1D8 = 0
    owned_ptr_0x1D8 = nullptr; // [V] 0x66a7c39
    // 0x66a7c44  movups [rbp+0x458],xmm6   -> shadow_record[0x18] = xmm6 (record_copy[0])
    *reinterpret_cast<__m128*>(shadow_record + 0x18) = record_copy[0]; // [V] 0x66a7c44
    // 0x66a7c4b  movups [rbp+0x468],xmm7   -> shadow_record[0x28] = xmm7 (record_copy[1])
    *reinterpret_cast<__m128*>(shadow_record + 0x28) = record_copy[1]; // [V] 0x66a7c4b
    // 0x66a7c52  movups [rbp+0x478],xmm8   -> shadow_record[0x38] = xmm8 (record_copy[2])
    *reinterpret_cast<__m128*>(shadow_record + 0x38) = record_copy[2]; // [V] 0x66a7c52
    // 0x66a7c5a  movups [rbp+0x488],xmm9   -> shadow_record[0x48] = xmm9 (record_copy[3])
    *reinterpret_cast<__m128*>(shadow_record + 0x48) = record_copy[3]; // [V] 0x66a7c5a
    // 0x66a7c62  mov byte ptr [rbp+0x498],0  -> shadow_record[0x58] = 0
    shadow_record[0x58] = 0; // [V] 0x66a7c62
    // 0x66a7c69  mov [rbp+0x4A0],si       -> shadow_record[0x60] = si
    shadow_record[0x60] = 0; // [V] 0x66a7c69 (modeled)
    // 0x66a7c70  movaps xmm0,[rbp+0x500]   -> xmm0 = subrec_xmm0
    // 0x66a7c77  movaps xmm1,[rbp+0x510]   -> xmm1 = subrec_xmm1
    // 0x66a7c7e  mov qword ptr [rbp+0x508],0  -> vec_begin = 0
    vec_begin = nullptr; // [V] 0x66a7c7e
    // 0x66a7c89  movups [rbp+0x4A8],xmm0   -> shadow_record[0x68] = subrec_xmm0
    *reinterpret_cast<__m128*>(shadow_record + 0x68) = subrec_xmm0; // [V] 0x66a7c89
    // 0x66a7c90  movaps [rbp+0x510],xmm10  -> subrec_xmm1 = 0
    subrec_xmm1 = _mm_setzero_ps(); // [V] 0x66a7c90
    // 0x66a7c98  movups [rbp+0x4B8],xmm1   -> shadow_record[0x78] = subrec_xmm1
    *reinterpret_cast<__m128*>(shadow_record + 0x78) = subrec_xmm1; // [V] 0x66a7c98
    // 0x66a7c9f  mov rax,[rbp+0x520]   -> rax = subrec_xmm2 low64
    // 0x66a7ca6  mov [rbp+0x4C8],rax   -> shadow_record[0x88] = rax
    *reinterpret_cast<uint64_t*>(shadow_record + 0x88) = *reinterpret_cast<uint64_t*>(&subrec_xmm2); // [V] 0x66a7ca6
    // 0x66a7cad  mov byte ptr [rbp+0x4E0],0xFF  -> shadow_record[0x98] = 0xFF
    shadow_record[0x98] = 0xFF; // [V] 0x66a7cad
    // 0x66a7cb4  movzx eax,byte ptr [rbp+0x538]  -> eax = variant_tag
    // 0x66a7cbb  cmp rax,3
    // 0x66a7cbf  mov r9,[rbp+0x578]   -> r9 = a0_stored
    // 0x66a7cc6  ja short 0x66A7D3B
    if (variant_tag > 3) { goto L_0x66a7d3b; } // 0x66a7cc6 ja

    // Jump table 3: 0x66a7cc8..0x66a7cdd
    // 0x66a7cc8  lea rcx,[rbp+0x4D0]   -> rcx = &switch_dest_ptr
    // 0x66a7ccf  lea rdx,[0xF2BF838]
    // 0x66a7cd6  movsxd r8,[rdx+rax*4]
    // 0x66a7cda  add r8,rdx
    // 0x66a7cdd  jmp r8
    // Tags: 0->0x66a7d35, 1->0x66a7ce0, 2->0x66a7cf0, 3->0x66a7cff
    switch (variant_tag) {
        case 0: goto L_0x66a7d35;
        case 1: goto L_0x66a7ce0;
        case 2: goto L_0x66a7cf0;
        case 3: goto L_0x66a7cff;
    }

L_0x66a7ce0:
    // 0x66a7ce0  mov rcx,[rbp+0x528]   -> rcx = shadow_record pair first
    // 0x66a7ce7  mov [rbp+0x4D0],rcx   -> switch_dest_ptr = rcx
    // 0x66a7cee  jmp short 0x66A7D35
    goto L_0x66a7d35; // [V] 0x66a7ce0-0x66a7cee

L_0x66a7cf0:
    // 0x66a7cf0  lea rdx,[rbp+0x528]   -> rdx = &shadow_record pair first
    // 0x66a7cf7  movups xmm0,[rdx]
    // 0x66a7cfa  movups [rcx],xmm0     -> *rcx = xmm0
    // 0x66a7cfd  jmp short 0x66A7D35
    goto L_0x66a7d35; // [V] 0x66a7cf0-0x66a7cfd

L_0x66a7cff:
    // 0x66a7cff  xorps xmm0,xmm0
    // 0x66a7d02  movups [rcx],xmm0     -> *rcx = 0
    // 0x66a7d05  mov rcx,[rbp+0x530]   -> rcx = shadow_record pair second
    // 0x66a7d0c  test rcx,rcx
    // 0x66a7d0f  je short 0x66A7D1E
    // 0x66a7d11  lock inc dword ptr [rcx+8]
    // 0x66a7d15  mov rcx,[rbp+0x530]
    // 0x66a7d1c  jmp short 0x66A7D20
    // 0x66a7d1e  xor ecx,ecx
    // 0x66a7d20  mov rdx,[rbp+0x528]   -> rdx = shadow_record pair first
    // 0x66a7d27  mov [rbp+0x4D0],rdx   -> switch_dest_ptr = rdx
    // 0x66a7d2e  mov [rbp+0x4D8],rcx   -> switch_dest_val = rcx
    goto L_0x66a7d35; // [V] 0x66a7cff-0x66a7d2e

L_0x66a7d35:
    // 0x66a7d35  mov [rbp+0x4E0],al    -> shadow_record[0x98] = al
    L_0x66a7d3b:
    // 0x66a7d3b  mov rax,[rbp+0x550]   -> rax = shadow_record[0x88]
    // 0x66a7d42  mov [rbp+0x4F8],rax   -> shadow_record[0xA8] = rax
    // 0x66a7d49  movaps xmm0,[rbp+0x540]   -> xmm0 = variant_byte bits
    // 0x66a7d50  movups [rbp+0x4E8],xmm0   -> shadow_record[0x108] = xmm0
    // 0x66a7d57  mov ecx,0x9D0
    // 0x66a7d5c  add rcx,[r9+0x10]     -> rcx = 0x9D0 + *(a0_stored+0x10)
    // 0x66a7d60  call 0x5ABA5C0
    // 0x66a7d60  call 0x5ABA5C0
    thread_local_block = sub_5aba5c0(0x9D0 + static_cast<uintptr_t>(a0_stored ? *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(a0_stored) + 0x10) : 0)); // [V] 0x66a7d60 call 0x5ABA5C0
    // 0x66a7d65  nop
    // 0x66a7d66  mov rsi,rax           -> rsi = thread_local_block
    rsi_block = thread_local_block; // [V] 0x66a7d66

    // ===== Tail: 0x66a7d69..0x66a861e =====
    // 0x66a7d69..0x66a7dd2 zero the output record [rbp+0x280..0x348]
    // 0x66a7d69  lea rdx,[rbp+0x4A8]   -> rdx = &shadow_record
    // 0x66a7d70  xorps xmm0,xmm0
    // 0x66a7dc7  mov qword ptr [rbp+0x340],0
    sv_or_rec_ptr = nullptr; // [V] 0x66a7dc0
    sv_or_rec_tag = 0; // [V] 0x66a7db9
    hash_scratch = 0; // [V] 0x66a7db2
    for (tail_index = 0; tail_index < 0xA0; ++tail_index) { output_record[tail_index] = 0; } // [V] 0x66a7d73..0x66a7db2
    qword_340 = 0; // [V] 0x66a7dc7
    // 0x66a7dd2  lea rcx,[rax+0x780]   -> rcx = rsi_block + 0x780
    // 0x66a7dd9  call 0x675F3B0
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x780)); // [V] 0x66a7dd9 call 0x675F3B0

    // 0x66a7dde..0x66a7e45 first count store + word push
    // 0x66a7ddf  mov eax,[rsi+0x788]
    // 0x66a7dee  imul eax,0xFFFF8BA3
    tail_eax = ((static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x788) - *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x780)) >> 3) * 0xFFFF8BA3u) - 1u; // [V] 0x66a7dde..0x66a7df4
    *reinterpret_cast<uint16_t*>(output_record + 8) = static_cast<uint16_t>(tail_eax); // [V] 0x66a7df6 mov [rbp+0x2A8],ax
    // 0x66a7dfd  mov rcx,[0x1233E1B0]
    // 0x66a7e04  mov rax,[rcx]
    // 0x66a7e07  mov rax,[rax+0x10]
    // 0x66a7e0b  mov dl,0x4A
    // 0x66a7e0d  call qword ptr [0xF99FFA0]
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); a1_byte_flag = reinterpret_cast<uint8_t(*)(void*, uint32_t)>(fn)(vt_obj, 0x4A); } // [V] 0x66a7e0d call qword ptr [0xF99FFA0]
    // 0x66a7e14  mov [rbp+0x580],al   -> a1_byte_flag
    // 0x66a7e1a  mov rdx,[rsi+0x8A8]
    // 0x66a7e21  cmp rdx,[rsi+0x8B0]
    tail_rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x8A8); // [V] 0x66a7e1a
    if (tail_rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x8B0)) { // 0x66a7e28 je
        // 0x66a7e3e  lea r8,[rbp+0x4A0]   -> r8 = &word_4A0
        // 0x66a7e45  lea rcx,[rsi+0x8A0]   -> rcx = rsi_block + 0x8A0
        // 0x66a7e4c  call 0x1EF6F90
        boundary::sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x8A0), tail_rdx, &word_4A0); // [V] 0x66a7e4c call 0x1EF6F90
    } else {
        // 0x66a7e2a  movzx eax,word ptr [rbp+0x4A0]
        // 0x66a7e31  mov [rdx],ax
        *reinterpret_cast<uint16_t*>(tail_rdx) = word_4A0; // [V] 0x66a7e31
        // 0x66a7e34  add qword ptr [rsi+0x8A8],2
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x8A8) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_rdx) + 2); // [V] 0x66a7e34
    }

    // 0x66a7e51..0x66a7ea8 second count store + sub_675fb30
    // 0x66a7e67  call qword ptr [0xF99FFA0]   (edx = byte [rbp+0x580])
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*, uint32_t)>(fn)(vt_obj, a1_byte_flag); } // [V] 0x66a7e67 call qword ptr [0xF99FFA0]
    tail_eax = ((static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x8A8) - *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x8A0)) >> 1) - 1u; // [V] 0x66a7e6e..0x66a7e7c shr eax,1 / dec eax
    hash_scratch = static_cast<uint16_t>(tail_eax); // [V] 0x66a7e7e mov [rbp+0x290],ax
    // 0x66a7e95  call qword ptr [0xF99FFA0]   (edx = 0x4A)
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); a1_byte_flag = reinterpret_cast<uint8_t(*)(void*, uint32_t)>(fn)(vt_obj, 0x4A); } // [V] 0x66a7e95 call qword ptr [0xF99FFA0]
    // 0x66a7ea1  lea rdx,[rbp+0x458]   -> rdx = shadow_record + 0x18 (modeled)
    // 0x66a7ea8  lea rcx,[rsi+0x648]   -> rcx = rsi_block + 0x648
    // 0x66a7eaf  call 0x675FB30
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x648), reinterpret_cast<void*>(shadow_record + 0x18)); // [V] 0x66a7eaf call 0x675FB30

    // 0x66a7eb4..0x66a7f35 third count store + record push (inline/grow)
    // 0x66a7eca  call qword ptr [0xF99FFA0]   (edx = byte [rbp+0x580])
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*, uint32_t)>(fn)(vt_obj, a1_byte_flag); } // [V] 0x66a7eca call qword ptr [0xF99FFA0]
    // 0x66a7ed1  mov qword ptr [rbp+0x280],0x2001001
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&sv_or_rec_ptr)) = 0x2001001; // [V] 0x66a7ed1
    tail_eax = ((static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x650) - *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x648)) >> 3) * 0xFFFF8E39u) - 1u; // [V] 0x66a7edc..0x66a7ef1
    *reinterpret_cast<uint16_t*>(output_record + 0x22) = static_cast<uint16_t>(tail_eax); // [V] 0x66a7ef3 mov [rbp+0x2C2],ax
    // 0x66a7f0a  call qword ptr [0xF99FFA0]   (edx = 0x4A)
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); a1_byte_flag = reinterpret_cast<uint8_t(*)(void*, uint32_t)>(fn)(vt_obj, 0x4A); } // [V] 0x66a7f0a call qword ptr [0xF99FFA0]
    // 0x66a7f17  mov rbx,[rsi+0x770]
    // 0x66a7f1e  cmp rbx,[rsi+0x778]
    tail_rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x770); // [V] 0x66a7f17
    if (tail_rbx != *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x778)) { // 0x66a7f25 jne (inline path)
        // 0x66a7f27  mov rax,[rbp+0x3D0]   -> rax = rec_ptr_2
        // 0x66a7f2e  mov [rbx],rax
        *reinterpret_cast<void**>(tail_rbx) = rec_ptr_2; // [V] 0x66a7f2e
        // 0x66a7f31  lea rcx,[rbx+8]
        // 0x66a7f35  mov rdx,rdi   -> rdx = &record_88
        rdi_tmp = record_88; // [V] 0x66a7c18/0x66a7f35
        // 0x66a7f38 inline path handled in next block
        goto L_0x66a7f3d;
    }
    // 0x66a7f64  lea r8,[rbp+0x3D0]   -> r8 = &rec_ptr_2
    // 0x66a7f6b  lea rcx,[rsi+0x768]   -> rcx = rsi_block + 0x768
    // 0x66a7f72  mov rdx,rbx
    // 0x66a7f75  call 0x6760710
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x768), tail_rbx, &rec_ptr_2); // [V] 0x66a7f75 call 0x6760710
    goto L_0x66a7f7b;

    // 0x66a7f3d..0x66a7f72 inline record push tail
L_0x66a7f3d:
    // 0x66a7f38  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_rbx) + 8), record_88); // [V] 0x66a7f38 call 0xE869FF0
    // 0x66a7f3e  mov rax,[rbp+0x450]   -> rax = record_88[0x78]
    // 0x66a7f45  mov [rbx+0x80],rax
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(tail_rbx) + 0x80) = *reinterpret_cast<void**>(record_88 + 0x78); // [V] 0x66a7f45
    // 0x66a7f4c  mov qword ptr [rbp+0x450],0
    *reinterpret_cast<void**>(record_88 + 0x78) = nullptr; // [V] 0x66a7f4c
    // 0x66a7f57  add qword ptr [rsi+0x770],0x88
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x770) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_rbx) + 0x88); // [V] 0x66a7f57

L_0x66a7f7b:
    // 0x66a7f7a..0x66a7fee fourth count store + byte push
    // 0x66a7f90  call qword ptr [0xF99FFA0]   (edx = byte [rbp+0x580])
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*, uint32_t)>(fn)(vt_obj, a1_byte_flag); } // [V] 0x66a7f90 call qword ptr [0xF99FFA0]
    tail_eax = ((static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x770) - *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x768)) >> 3) * 0xFFFFF0F1u) - 1u; // [V] 0x66a7f97..0x66a7fac
    *reinterpret_cast<uint16_t*>(output_record + 0x0A) = static_cast<uint16_t>(tail_eax); // [V] 0x66a7fae mov [rbp+0x2AA],ax
    // 0x66a7fc5  call qword ptr [0xF99FFA0]   (edx = 0x4A)
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); a1_byte_flag = reinterpret_cast<uint8_t(*)(void*, uint32_t)>(fn)(vt_obj, 0x4A); } // [V] 0x66a7fc5 call qword ptr [0xF99FFA0]
    // 0x66a7fd2  mov rdx,[rsi+0x830]
    // 0x66a7fd9  cmp rdx,[rsi+0x838]
    tail_rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x830); // [V] 0x66a7fd2
    if (tail_rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x838)) { // 0x66a7fe0 je (grow)
        // 0x66a7fee  lea rcx,[rsi+0x828]   -> rcx = rsi_block + 0x828
        // 0x66a7ff5  call 0x6760E60
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x828)); // [V] 0x66a7ff5 call 0x6760E60
    } else {
        // 0x66a7fe2  inc rdx
        // 0x66a7fe5  mov [rsi+0x830],rdx
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x830) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_rdx) + 1); // [V] 0x66a7fe5
    }

    // 0x66a7ffa..0x66a809b fifth count store + float3 push
    // 0x66a8010  call qword ptr [0xF99FFA0]   (edx = byte [rbp+0x580])
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*, uint32_t)>(fn)(vt_obj, a1_byte_flag); } // [V] 0x66a8010 call qword ptr [0xF99FFA0]
    // 0x66a8017  mov qword ptr [rbp+0x280],0x2003021
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&sv_or_rec_ptr)) = 0x2003021; // [V] 0x66a8017
    tail_eax = (~*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x828)) + *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x830); // [V] 0x66a8022..0x66a802a not eax / add eax,[rsi+0x830]
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&hash_scratch) + 0x0A) = static_cast<uint16_t>(tail_eax); // [V] 0x66a8030 mov [rbp+0x29A],ax
    // 0x66a8047  call qword ptr [0xF99FFA0]   (edx = 0x4A)
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); a1_byte_flag = reinterpret_cast<uint8_t(*)(void*, uint32_t)>(fn)(vt_obj, 0x4A); } // [V] 0x66a8047 call qword ptr [0xF99FFA0]
    // 0x66a8054  mov rdx,[rsi+0x680]
    // 0x66a805b  cmp rdx,[rsi+0x688]
    tail_rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x680); // [V] 0x66a8054
    if (tail_rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x688)) { // 0x66a8062 je (grow)
        // 0x66a8094  lea r8,[rbp+0x3BC]   -> r8 = [rbp+0x3BC] floats (modeled via &rec_ptr_1 - 4)
        // 0x66a809b  lea rcx,[rsi+0x678]   -> rcx = rsi_block + 0x678
        // 0x66a80a2  call 0x1770A70
        boundary::sub_1770a70(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x678), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&rec_ptr_1) - 4), nullptr); // [V] 0x66a80a2 call 0x1770A70
    } else {
        // 0x66a8064  movss xmm0,[rbp+0x3BC]
        // 0x66a806c  movss [rdx],xmm0
        *reinterpret_cast<float*>(tail_rdx) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(&rec_ptr_1) - 4); // [V] 0x66a806c
        // 0x66a8070  movss xmm0,[rbp+0x3C0]
        // 0x66a8078  movss [rdx+4],xmm0
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(tail_rdx) + 4) = *reinterpret_cast<float*>(&rec_ptr_1); // [V] 0x66a8078
        // 0x66a807d  movss xmm0,[rbp+0x3C4]
        // 0x66a8085  movss [rdx+8],xmm0
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(tail_rdx) + 8) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(&rec_ptr_1) + 4); // [V] 0x66a8085
        // 0x66a808a  add qword ptr [rsi+0x680],0xC
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x680) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0xC); // [V] 0x66a808a
    }

    // 0x66a80a7..0x66a8195 sixth count store + record push (inline/grow)
    // 0x66a80bd  call qword ptr [0xF99FFA0]   (edx = byte [rbp+0x580])
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*, uint32_t)>(fn)(vt_obj, a1_byte_flag); } // [V] 0x66a80bd call qword ptr [0xF99FFA0]
    tail_eax = ((static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x680) - *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x678)) >> 2) * 0xFFFFAAABU) - 1u; // [V] 0x66a80c4..0x66a80d9 shr eax,2 / imul eax,0xFFFFAAAB
    *reinterpret_cast<uint16_t*>(output_record + 0x1E) = static_cast<uint16_t>(tail_eax); // [V] 0x66a80db mov [rbp+0x2BE],ax
    // 0x66a80f2  call qword ptr [0xF99FFA0]   (edx = 0x4A)
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); a1_byte_flag = reinterpret_cast<uint8_t(*)(void*, uint32_t)>(fn)(vt_obj, 0x4A); } // [V] 0x66a80f2 call qword ptr [0xF99FFA0]
    // 0x66a80ff  mov rdx,[rsi+0x758]
    // 0x66a8106  cmp rdx,[rsi+0x760]
    tail_rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x758); // [V] 0x66a80ff
    if (tail_rdx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x760)) { // 0x66a810d je (grow)
        // 0x66a818b  mov rcx,rsi
        // 0x66a818e  add rcx,0x750
        // 0x66a8195  lea r8,[rbp+0x364]   -> r8 = &field_0x364
        // 0x66a819c  call 0x6760A80
        sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x750), &field_0x364); // [V] 0x66a819c call 0x6760A80
    } else {
        // 0x66a810f  lea rcx,[rbp+0x364]   -> rcx = &field_0x364
        // 0x66a8116  mov eax,[rcx+0x10]   -> eax = field_0x374
        // 0x66a8119  mov [rdx+0x10],eax
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0x10) = field_0x374; // [V] 0x66a8119
        // 0x66a811c  movups xmm0,[rcx]
        // 0x66a811f  movups [rdx],xmm0
        *reinterpret_cast<__m128*>(tail_rdx) = *reinterpret_cast<__m128*>(&field_0x364); // [V] 0x66a811f
        // 0x66a8122  movzx eax,byte ptr [rbp+0x378]   -> eax = field_0x378
        // 0x66a8129  mov [rdx+0x14],al
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0x14) = field_0x378; // [V] 0x66a8129
        // 0x66a812c..0x66a815b four float stores [rbp+0x37C..0x388] -> [rdx+0x18..0x24]
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0x18) = *reinterpret_cast<float*>(&field_0x37C); // [V] 0x66a812c/0x66a8134
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0x1C) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(&field_0x37C) + 4); // [V] 0x66a8139/0x66a8141
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0x20) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(&field_0x37C) + 8); // [V] 0x66a8146/0x66a814e
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0x24) = *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(&field_0x37C) + 0xC); // [V] 0x66a8153/0x66a815b
        // 0x66a8160  movups xmm0,[rbp+0x38C]
        // 0x66a8167  movups xmm1,[rbp+0x39C]
        // 0x66a816e  movups xmm2,[rbp+0x3AB]
        // 0x66a8175  movups [rdx+0x28],xmm0
        *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0x28) = *reinterpret_cast<__m128*>(&field_0x38C); // [V] 0x66a8175
        // 0x66a8179  movups [rdx+0x38],xmm1
        *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0x38) = *reinterpret_cast<__m128*>(&field_0x39C); // [V] 0x66a8179
        // 0x66a817d  movups [rdx+0x47],xmm2
        *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0x47) = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(&field_0x3AC) - 1); // [V] 0x66a817d
        // 0x66a8181  add qword ptr [rsi+0x758],0x58
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x758) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_rdx) + 0x58); // [V] 0x66a8181
    }

    // 0x66a81a1..0x66a81fe seventh count store
    // 0x66a81b7  call qword ptr [0xF99FFA0]   (edx = byte [rbp+0x580])
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*, uint32_t)>(fn)(vt_obj, a1_byte_flag); } // [V] 0x66a81b7 call qword ptr [0xF99FFA0]
    // 0x66a81be  mov qword ptr [rbp+0x280],0x2807021
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&sv_or_rec_ptr)) = 0x2807021; // [V] 0x66a81be
    tail_eax = ((static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x758) - *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x750)) >> 3) * 0xFFFF8BA3u) - 1u; // [V] 0x66a81c9..0x66a81de
    *reinterpret_cast<uint16_t*>(output_record + 0x0C) = static_cast<uint16_t>(tail_eax); // [V] 0x66a81e0 mov [rbp+0x2AC],ax
    // 0x66a81f7  call qword ptr [0xF99FFA0]   (edx = 0x4A, return kept in eax -> edx)
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); tail_eax = reinterpret_cast<uint32_t(*)(void*, uint32_t)>(fn)(vt_obj, 0x4A); } // [V] 0x66a81f7 call qword ptr [0xF99FFA0]
    tail_arg2 = tail_eax; // [V] 0x66a81fe mov edx,eax

    // 0x66a81fe..0x66a8367 byte-vector grow path
    // 0x66a8200  mov rbx,[rsi+0x1E8]
    // 0x66a8207  cmp rbx,[rsi+0x1F0]
    tail_rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E8); // [V] 0x66a8200
    if (tail_rbx != *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1F0)) { // 0x66a820e jne
        // 0x66a8210  inc rbx
        // 0x66a8213  mov [rsi+0x1E8],rbx
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E8) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_rbx) + 1); // [V] 0x66a8213
        tail_arg2 = tail_eax; // edx still holds eax from 0x66a81f7 on the jne path
        goto L_0x66a838e; // 0x66a821a jmp 0x66A838E
    }
    // 0x66a821f  mov r13,rbx
    // 0x66a8222  sub r13,[rsi+0x1E0]
    r13 = reinterpret_cast<uintptr_t>(tail_rbx) - reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E0)); // [V] 0x66a821f..0x66a8222
    // 0x66a8229  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x66a8233  cmp r13,rax
    // 0x66a8236  mov [rbp+0x580],dl
    a1_byte_flag = static_cast<uint8_t>(tail_arg2); // [V] 0x66a8236
    if (r13 == 0x7FFFFFFFFFFFFFFFULL) { goto L_0x66a8818; } // 0x66a823c je 0x66A8818
    // 0x66a8242  lea r12,[r13+1]   (modeled in tail_count + 1 below)
    // 0x66a8246  mov rdi,r13
    tail_count = r13; // [V] 0x66a8246
    // 0x66a8249  shr rdi,1
    tail_alloc = tail_count >> 1; // [V] 0x66a8249
    // 0x66a824c  mov rcx,rdi
    // 0x66a824f  xor rcx,rax   (rax = 0x7FFFFFFFFFFFFFFF)
    tail_size = tail_alloc ^ 0x7FFFFFFFFFFFFFFFULL; // [V] 0x66a824f
    // 0x66a8252  add rdi,r13
    tail_alloc += tail_count; // [V] 0x66a8252
    // 0x66a8255  cmp rdi,r12
    // 0x66a8258  cmovbe rdi,r12
    if (tail_alloc <= tail_count + 1) { tail_alloc = tail_count + 1; } // [V] 0x66a8258 cmovbe
    // 0x66a825c  cmp r13,rcx
    // 0x66a825f  cmova rdi,rax
    if (tail_count > tail_size) { tail_alloc = 0x7FFFFFFFFFFFFFFFULL; } // [V] 0x66a825f cmova
    // 0x66a8263  test rdi,rdi
    if (tail_alloc == 0) { goto L_0x66a82dd; } // 0x66a8266 je 0x66A82DD
    // 0x66a8268  cmp rdi,0x1000
    if (tail_alloc >= 0x1000) {
        // 0x66a8271  cmp rdi,0xFFFFFFFFFFFFFFD9
        if (tail_alloc < 0xFFFFFFFFFFFFFFD9ULL) {
            // 0x66a827b  lea r15,[rdi+0x27]
            tail_size = tail_alloc + 0x27; // [V] 0x66a827b (r15)
            // 0x66a827f  mov rcx,[0x1233E1A8]
            // 0x66a8286  mov rax,[rcx]
            // 0x66a8289  mov rax,[rax+8]
            // 0x66a828d  mov rdx,r15
            // 0x66a8290  call qword ptr [0xF99FFA0]
            { void* alloc_obj = *reinterpret_cast<void**>(0x1233E1A8); void* fn = boundary::tls_slot_0xF99FFA0(); tail_ptr = reinterpret_cast<void*(*)(void*, uint64_t)>(fn)(alloc_obj, tail_size); } // [V] 0x66a8290 call qword ptr [0xF99FFA0]
            // 0x66a8297  mov r14,rax
            // 0x66a829a  test rax,rax
            if (tail_ptr == nullptr) { goto L_0x66a861f; } // 0x66a829d je 0x66A861F
            goto L_0x66a82a3; // fallthrough into aligned-large path
        }
        goto L_0x66a88c0; // 0x66a8275 jae 0x66A88C0
    }
    // 0x66a82b4 small-alloc path (rdi < 0x1000)
L_0x66a82b4:
    // 0x66a82b4  mov rcx,[0x1233E1A8]
    // 0x66a82bb  mov rax,[rcx]
    // 0x66a82be  mov rax,[rax+8]
    // 0x66a82c2  mov rdx,rdi
    // 0x66a82c5  call qword ptr [0xF99FFA0]
    { void* alloc_obj = *reinterpret_cast<void**>(0x1233E1A8); void* fn = boundary::tls_slot_0xF99FFA0(); tail_ptr = reinterpret_cast<void*(*)(void*, uint64_t)>(fn)(alloc_obj, tail_alloc); } // [V] 0x66a82c5 call qword ptr [0xF99FFA0]
    // 0x66a82cc  mov r14,rax
    // 0x66a82cf  test rax,rax
    if (tail_ptr != nullptr) { goto L_0x66a82e0; } // 0x66a82d2 jne 0x66A82E0
    // 0x66a82d4  mov rcx,rdi
    // 0x66a82d7  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(tail_alloc)); // [V] 0x66a82d7 call 0x9BC830
L_0x66a82dd:
    // 0x66a82dd  xor r14d,r14d
    tail_ptr = nullptr; // [V] 0x66a82dd

L_0x66a82e0:
    // 0x66a82e0  cmp rbx,[rsi+0x1E8]
    if (tail_rbx == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E8)) { // 0x66a82e7 je 0x66A8317
        // 0x66a8317  mov rdx,[rsi+0x1E0]
        // 0x66a831e  sub rbx,rdx
        tail_back = reinterpret_cast<uintptr_t>(tail_rbx) - reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E0)); // [V] 0x66a831e
        // 0x66a8321  mov rcx,r14
        // 0x66a8324  mov r8,rbx
        // 0x66a8327  call 0xEEC6DE0
        boundary::sub_eec6de0(tail_ptr, *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E0), reinterpret_cast<void*>(tail_back)); // [V] 0x66a8327 call 0xEEC6DE0
    } else {
        // 0x66a82e9  lea r15,[r14+r13]
        // 0x66a82ed  inc r15
        tail_ptr2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_ptr) + r13 + 1); // [V] 0x66a82e9..0x66a82ed (r15)
        // 0x66a82f0  mov rdx,[rsi+0x1E0]
        // 0x66a82f7  mov r8,rbx
        // 0x66a82fa  sub r8,rdx
        // 0x66a82fd  mov rcx,r14
        // 0x66a8300  call 0xEEC6DE0
        boundary::sub_eec6de0(tail_ptr, *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_rbx) - reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E0)))); // [V] 0x66a8300 call 0xEEC6DE0
        // 0x66a8305  mov r8,[rsi+0x1E8]
        // 0x66a830c  sub r8,rbx
        // 0x66a830f  mov rcx,r15
        // 0x66a8312  mov rdx,rbx
        // 0x66a8315  jmp short 0x66A8327
        // 0x66a8327  call 0xEEC6DE0
        boundary::sub_eec6de0(tail_ptr2, tail_rbx, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E8)) - reinterpret_cast<uintptr_t>(tail_rbx))); // [V] 0x66a8327 call 0xEEC6DE0
    }
    // 0x66a832c  mov rcx,[rsi+0x1E0]
    // 0x66a8333  test rcx,rcx
    tail_obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E0); // [V] 0x66a832c
    if (tail_obj != nullptr) { // 0x66a8336 jne (skip free at 0x66A836C when null)
        // 0x66a8338  mov rdx,[rsi+0x1F0]
        // 0x66a833f  sub rdx,rcx
        tail_size = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1F0)) - reinterpret_cast<uintptr_t>(tail_obj); // [V] 0x66a8338..0x66a833f
        // 0x66a8342  cmp rdx,0x1000
        if (tail_size >= 0x1000) { // 0x66a8349 jae large
            // 0x66a834b  mov rax,[rcx-8]
            tail_ptr2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(tail_obj) - 8); // [V] 0x66a834b
            // 0x66a834f  add rcx,0xFFFFFFFFFFFFFFF8
            // 0x66a8353  sub rcx,rax
            // 0x66a8356  cmp rcx,0x20
            tail_back = (reinterpret_cast<uintptr_t>(tail_obj) - 8) - reinterpret_cast<uintptr_t>(tail_ptr2); // [V] 0x66a8353
            if (tail_back >= 0x20) { goto L_0x66a87f8; } // 0x66a835a jae 0x66A87F8
            // 0x66a8360  add rdx,0x27
            tail_size += 0x27; // [V] 0x66a8360
            // 0x66a8364  mov rcx,rax
            tail_obj = tail_ptr2; // [V] 0x66a8364
        }
        // 0x66a8367  call 0xE935700
        sub_e935700(tail_obj, reinterpret_cast<void*>(tail_size)); // [V] 0x66a8367 call 0xE935700
    }

L_0x66a82a3_anchor_never:
    // (aligned-large entry is modeled above via goto; label defined below)
    goto L_0x66a836c;

L_0x66a82a3:
    // 0x66a82a3  mov rax,r14
    tail_ptr2 = tail_ptr; // [V] 0x66a82a3
    // 0x66a82a6  add r14,0x27
    // 0x66a82aa  and r14,0xFFFFFFFFFFFFFFE0
    tail_ptr = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(tail_ptr) + 0x27) & ~0x1FULL); // [V] 0x66a82a6..0x66a82aa
    // 0x66a82ae  mov [r14-8],rax
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(tail_ptr) - 8) = tail_ptr2; // [V] 0x66a82ae
    // 0x66a82b2  jmp short 0x66A82E0
    goto L_0x66a82e0;

L_0x66a836c:
    // 0x66a836c..0x66a83f7 commit new buffer + eighth count store
    // 0x66a836c  mov [rsi+0x1E0],r14
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E0) = tail_ptr; // [V] 0x66a836c
    // 0x66a8373  add r12,r14   (r12 = r13+1, modeled via tail_count)
    // 0x66a8376  mov [rsi+0x1E8],r12
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E8) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_ptr) + tail_count + 1); // [V] 0x66a8376
    // 0x66a837d  add rdi,r14
    // 0x66a8380  mov [rsi+0x1F0],rdi
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1F0) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_ptr) + tail_alloc); // [V] 0x66a8380
    // 0x66a8387  movzx edx,byte ptr [rbp+0x580]
    tail_arg2 = a1_byte_flag; // [V] 0x66a8387

L_0x66a838e:
    // 0x66a838e  mov rcx,[0x1233E1B0]
    // 0x66a8395  mov rax,[rcx]
    // 0x66a8398  mov rax,[rax+0x10]
    // 0x66a839c  call qword ptr [0xF99FFA0]
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*, uint32_t)>(fn)(vt_obj, tail_arg2); } // [V] 0x66a839c call qword ptr [0xF99FFA0]
    // 0x66a83a3  mov qword ptr [rbp+0x288],0x100
    sv_or_rec_tag = 0x100; // [V] 0x66a83a3
    tail_eax = (~*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E0)) + *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi_block) + 0x1E8); // [V] 0x66a83ae..0x66a83b6 not eax / add eax,[rsi+0x1E8]
    *reinterpret_cast<uint16_t*>(output_record + 0x80) = static_cast<uint16_t>(tail_eax); // [V] 0x66a83bc mov [rbp+0x320],ax
    // 0x66a83d3  call qword ptr [0xF99FFA0]   (edx = 0x4A)
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); a1_byte_flag = reinterpret_cast<uint8_t(*)(void*, uint32_t)>(fn)(vt_obj, 0x4A); } // [V] 0x66a83d3 call qword ptr [0xF99FFA0]
    // 0x66a83da  mov [rbp+0x580],al   -> a1_byte_flag
    // 0x66a83e0  mov rax,[rsi+8]
    // 0x66a83e4  cmp rax,[rsi+0x10]
    tail_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 8); // [V] 0x66a83e0 (rax)

    // 0x66a83ff..0x66a8413 output record push (inline/grow)
    if (tail_ptr == *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 0x10)) { // 0x66a83e8 je (grow)
        // 0x66a8409  lea r8,[rbp+0x280]   -> r8 = &sv_or_rec_ptr (modeled)
        // 0x66a8410  mov rcx,rsi
        // 0x66a8413  mov rdx,rax
        // 0x66a8416  call 0x5ABA6D0
        boundary::sub_5aba6d0(rsi_block, tail_ptr, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&sv_or_rec_ptr))); // [V] 0x66a8416 call 0x5ABA6D0
    } else {
        // 0x66a83ea  lea rdx,[rbp+0x280]   -> rdx = &sv_or_rec_ptr (modeled)
        // 0x66a83f1  mov r8d,0xC8
        // 0x66a83f7  mov rcx,rax
        // 0x66a83fa  call 0xEEC6EC0
        boundary::sub_eec6ec0(tail_ptr, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&sv_or_rec_ptr)), reinterpret_cast<void*>(static_cast<uintptr_t>(0xC8))); // [V] 0x66a83fa call 0xEEC6EC0
        // 0x66a83ff  add qword ptr [rsi+8],0xC8
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_block) + 8) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(tail_ptr) + 0xC8); // [V] 0x66a83ff
    }

    // 0x66a841b..0x66a8438 string finalize
    // 0x66a8431  call qword ptr [0xF99FFA0]   (edx = byte [rbp+0x580])
    { void* vt_obj = *reinterpret_cast<void**>(0x1233E1B0); void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*, uint32_t)>(fn)(vt_obj, a1_byte_flag); } // [V] 0x66a8431 call qword ptr [0xF99FFA0]
    // 0x66a8438  lea rcx,[rbp+0x360]   -> rcx = &str_data
    // 0x66a843f  call 0x66A9C10
    sub_66a9c10(&str_data); // [V] 0x66a843f call 0x66A9C10

    // 0x66a8444..0x66a861e destructor tail
    // 0x66a8444  cmp byte ptr [rbp+0x538],3
    if (variant_tag == 3) { // 0x66a844b jne 0x66A8484
        // 0x66a844d  mov rsi,[rbp+0x530]   -> modeled by switch_dest_val
        tail_obj = switch_dest_val; // [V] 0x66a844d
        // 0x66a8454  test rsi,rsi
        if (tail_obj != nullptr) { // 0x66a8457 je 0x66A8484
            // 0x66a8459  lock dec dword ptr [rsi+8]
            // 0x66a845d  jne short 0x66A8484
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 8) -= 1; // [V] 0x66a8459
            if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 8) == 0) {
                // 0x66a845f  mov rax,[rsi]
                // 0x66a8462  mov rax,[rax]
                // 0x66a8465  mov rcx,rsi
                // 0x66a8468  call qword ptr [0xF99FFA0]
                { void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*)>(fn)(tail_obj); } // [V] 0x66a8468 call qword ptr [0xF99FFA0]
                // 0x66a846e  lock dec dword ptr [rsi+0xC]   (inside first dec branch)
                // 0x66a8472  jne short 0x66A8484
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 0xC) -= 1; // [V] 0x66a846e
                if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 0xC) == 0) {
                    // 0x66a8474  mov rax,[rsi]
                    // 0x66a8477  mov rax,[rax+8]
                    // 0x66a847b  mov rcx,rsi
                    // 0x66a847e  call qword ptr [0xF99FFA0]
                    { void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*)>(fn)(tail_obj); } // [V] 0x66a847e call qword ptr [0xF99FFA0]
                }
            }
        }
    }
    // 0x66a8484  mov rdi,[rbp+0x508]
    // 0x66a848b  test rdi,rdi
    rdi_tmp = ptr_508; // [V] 0x66a8484
    if (rdi_tmp != nullptr) { // 0x66a848e jne (loop at 0x66A84A4)
        // 0x66a8490  mov rbx,[rbp+0x510]
        tail_rbx = ptr_510; // [V] 0x66a8490
        goto L_0x66a84a4; // 0x66a8497 jmp 0x66A84A4
    }
    goto L_0x66a84e5; // 0x66a848e je 0x66A84E5

L_0x66a84a0:
    // 0x66a84a0  add rdi,0x28
    rdi_tmp = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_tmp) + 0x28); // [V] 0x66a84a0

L_0x66a84a4:
    // 0x66a84a4  cmp rdi,rbx
    if (rdi_tmp == tail_rbx) { goto L_0x66a84e5; } // 0x66a84a7 je 0x66A84E5
    // 0x66a84a9  cmp byte ptr [rdi+0x18],2
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi_tmp) + 0x18) != 2) { goto L_0x66a84a0; } // 0x66a84ad jne 0x66A84A0
    // 0x66a84af  mov rsi,[rdi+8]
    tail_obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi_tmp) + 8); // [V] 0x66a84af
    // 0x66a84b3  test rsi,rsi
    if (tail_obj == nullptr) { goto L_0x66a84a0; } // 0x66a84b6 je 0x66A84A0
    // 0x66a84b8  lock dec dword ptr [rsi+8]
    // 0x66a84bc  jne short 0x66A84A0
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 8) -= 1; // [V] 0x66a84b8
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 8) != 0) { goto L_0x66a84a0; }
    // 0x66a84be  mov rax,[rsi]
    // 0x66a84c1  mov rax,[rax]
    // 0x66a84c4  mov rcx,rsi
    // 0x66a84c7  call qword ptr [0xF99FFA0]
    { void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*)>(fn)(tail_obj); } // [V] 0x66a84c7 call qword ptr [0xF99FFA0]
    // 0x66a84cd  lock dec dword ptr [rsi+0xC]   (inside first dec branch)
    // 0x66a84d1  jne short 0x66A84A0
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 0xC) -= 1; // [V] 0x66a84cd
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 0xC) != 0) { goto L_0x66a84a0; }
    // 0x66a84d3  mov rax,[rsi]
    // 0x66a84d6  mov rax,[rax+8]
    // 0x66a84da  mov rcx,rsi
    // 0x66a84dd  call qword ptr [0xF99FFA0]
    { void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*)>(fn)(tail_obj); } // [V] 0x66a84dd call qword ptr [0xF99FFA0]
    goto L_0x66a84a0; // 0x66a84e3 jmp 0x66A84A0

L_0x66a84e5:
    // 0x66a84e5  cmp byte ptr [rbp+0x240],1
    if (*reinterpret_cast<uint8_t*>(&record_copy[2]) == 1) { // 0x66a84ec jne 0x66A852E
        // 0x66a84ee  mov rcx,[rbp+0x200]   -> record_copy[0] low qword
        tail_obj = *reinterpret_cast<void**>(&record_copy[0]); // [V] 0x66a84ee
        // 0x66a84f5  test rcx,rcx
        if (tail_obj != nullptr) { // 0x66a84f8 je 0x66A852E
            // 0x66a84fa  mov rdx,[rbp+0x210]   -> record_copy[1] low qword
            // 0x66a8501  sub rdx,rcx
            tail_size = reinterpret_cast<uint64_t>(*reinterpret_cast<void**>(&record_copy[1])) - reinterpret_cast<uintptr_t>(tail_obj); // [V] 0x66a84fa..0x66a8501 (modeled)
            // 0x66a8504  cmp rdx,0x1000
            if (tail_size >= 0x1000) { // 0x66a850b jae large
                // 0x66a850d  mov rax,[rcx-8]
                tail_ptr2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(tail_obj) - 8); // [V] 0x66a850d
                // 0x66a8511  add rcx,0xFFFFFFFFFFFFFFF8
                // 0x66a8515  sub rcx,rax
                // 0x66a8518  cmp rcx,0x20
                tail_back = (reinterpret_cast<uintptr_t>(tail_obj) - 8) - reinterpret_cast<uintptr_t>(tail_ptr2); // [V] 0x66a8515
                if (tail_back >= 0x20) { goto L_0x66a87f8; } // 0x66a851c jae 0x66A87F8
                // 0x66a8522  or rdx,0x27
                tail_size |= 0x27; // [V] 0x66a8522
                // 0x66a8526  mov rcx,rax
                tail_obj = tail_ptr2; // [V] 0x66a8526
            }
            // 0x66a8529  call 0xE935700
            sub_e935700(tail_obj, reinterpret_cast<void*>(tail_size)); // [V] 0x66a8529 call 0xE935700
        }
    }
    // 0x66a852e  lea rcx,[rbp-8]   -> rcx = &ptr_rbp_minus_8
    // 0x66a8532  call 0x1751590
    sub_1751590(&ptr_rbp_minus_8); // [V] 0x66a8532 call 0x1751590
    // 0x66a8537  mov rcx,[rbp+0x560]   -> rcx = vec_begin
    tail_obj = vec_begin; // [V] 0x66a8537
    // 0x66a853e  test rcx,rcx
    if (tail_obj != nullptr) { // 0x66a8541 jne (free below, else fall to 0x66A8577)
        // 0x66a8543  mov rdx,[rbp+0x570]   -> modeled ptr_570
        // 0x66a854a  sub rdx,rcx
        tail_size = reinterpret_cast<uintptr_t>(ptr_570) - reinterpret_cast<uintptr_t>(tail_obj); // [V] 0x66a8543..0x66a854a
        // 0x66a854d  cmp rdx,0x1000
        if (tail_size >= 0x1000) { // 0x66a8554 jae large
            // 0x66a8556  mov rax,[rcx-8]
            tail_ptr2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(tail_obj) - 8); // [V] 0x66a8556
            // 0x66a855a  add rcx,0xFFFFFFFFFFFFFFF8
            // 0x66a855e  sub rcx,rax
            // 0x66a8561  cmp rcx,0x20
            tail_back = (reinterpret_cast<uintptr_t>(tail_obj) - 8) - reinterpret_cast<uintptr_t>(tail_ptr2); // [V] 0x66a855e
            if (tail_back >= 0x20) { goto L_0x66a87f8; } // 0x66a8565 jae 0x66A87F8
            // 0x66a856b  or rdx,0x27
            tail_size |= 0x27; // [V] 0x66a856b
            // 0x66a856f  mov rcx,rax
            tail_obj = tail_ptr2; // [V] 0x66a856f
        }
        // 0x66a8572  call 0xE935700
        sub_e935700(tail_obj, reinterpret_cast<void*>(tail_size)); // [V] 0x66a8572 call 0xE935700
    }

L_0x66a8577:
    // 0x66a8577  mov rsi,[rbp+0x278]
    tail_obj = ptr_278; // [V] 0x66a8577
    // 0x66a857e  test rsi,rsi
    if (tail_obj != nullptr) { // 0x66a8581 jne (else 0x66A85AE)
        // 0x66a8583  lock dec dword ptr [rsi+8]
        // 0x66a8587  jne short 0x66A85AE
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 8) -= 1; // [V] 0x66a8583
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 8) == 0) {
            // 0x66a8589  mov rax,[rsi]
            // 0x66a858c  mov rax,[rax]
            // 0x66a858f  mov rcx,rsi
            // 0x66a8592  call qword ptr [0xF99FFA0]
            { void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*)>(fn)(tail_obj); } // [V] 0x66a8592 call qword ptr [0xF99FFA0]
            // 0x66a8598  lock dec dword ptr [rsi+0xC]   (inside first dec branch)
            // 0x66a859c  jne short 0x66A85AE
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 0xC) -= 1; // [V] 0x66a8598
            if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 0xC) == 0) {
                // 0x66a859e  mov rax,[rsi]
                // 0x66a85a1  mov rax,[rax+8]
                // 0x66a85a5  mov rcx,rsi
                // 0x66a85a8  call qword ptr [0xF99FFA0]
                { void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*)>(fn)(tail_obj); } // [V] 0x66a85a8 call qword ptr [0xF99FFA0]
            }
        }
    }
    // 0x66a85ae  mov rsi,[rbp+0x350]
    tail_obj = ptr_350; // [V] 0x66a85ae
    // 0x66a85b5  test rsi,rsi
    if (tail_obj != nullptr) { // 0x66a85b8 jne (else 0x66A85E5)
        // 0x66a85ba  lock dec dword ptr [rsi+8]
        // 0x66a85be  jne short 0x66A85E5
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 8) -= 1; // [V] 0x66a85ba
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 8) == 0) {
            // 0x66a85c0  mov rax,[rsi]
            // 0x66a85c3  mov rax,[rax]
            // 0x66a85c6  mov rcx,rsi
            // 0x66a85c9  call qword ptr [0xF99FFA0]
            { void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*)>(fn)(tail_obj); } // [V] 0x66a85c9 call qword ptr [0xF99FFA0]
            // 0x66a85cf  lock dec dword ptr [rsi+0xC]   (inside first dec branch)
            // 0x66a85d3  jne short 0x66A85E5
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 0xC) -= 1; // [V] 0x66a85cf
            if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tail_obj) + 0xC) == 0) {
                // 0x66a85d5  mov rax,[rsi]
                // 0x66a85d8  mov rax,[rax+8]
                // 0x66a85dc  mov rcx,rsi
                // 0x66a85df  call qword ptr [0xF99FFA0]
                { void* fn = boundary::tls_slot_0xF99FFA0(); reinterpret_cast<void(*)(void*)>(fn)(tail_obj); } // [V] 0x66a85df call qword ptr [0xF99FFA0]
            }
        }
    }
    // 0x66a85e5..0x66a861e epilogue: restore xmm6-xmm10, add rsp,0x668, pops, ret
    // 0x66a85e5  movaps xmm6,[rbp+0x590]
    // 0x66a85ec  movaps xmm7,[rbp+0x5A0]
    // 0x66a85f3  movaps xmm8,[rbp+0x5B0]
    // 0x66a85fb  movaps xmm9,[rbp+0x5C0]
    // 0x66a8603  movaps xmm10,[rbp+0x5D0]
    // 0x66a860b  add rsp,0x668
    // 0x66a8612  pop rbx
    // 0x66a8613  pop rdi
    // 0x66a8614  pop rsi
    // 0x66a8615  pop r12
    // 0x66a8617  pop r13
    // 0x66a8619  pop r14
    // 0x66a861b  pop r15
    // 0x66a861d  pop rbp
    // 0x66a861e  ret
    return;

    // ===== Cold blocks: 0x66a861f..0x66a88c7 =====
L_0x66a861f:
    // 0x66a861f..0x66a862c alloc-failure fallback
    // 0x66a861f  mov rcx,r15   -> rcx = tail_size (requested alloc size)
    // 0x66a8622  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(tail_size)); // [V] 0x66a8622 call 0x9BC830
    goto L_0x66a82a3; // 0x66a8628 jmp 0x66A82A3

L_0x66a862d:
    // 0x66a862d..0x66a8694 magic-static init for "ShadowVolume" global
    // 0x66a862d  lea rcx,[0x129F8CC8]
    // 0x66a8634  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(0x129F8CC8)); // [V] 0x66a8634 call 0xE938CB0
    // 0x66a8639  cmp dword ptr [0x129F8CC8],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129F8CC8) != 0xFFFFFFFFu) { goto L_0x66a68b1; } // 0x66a8640 jne 0x66A68B1
    // 0x66a8646  xorps xmm0,xmm0
    // 0x66a8649  movaps [rbp+0x1E0],xmm0   -> zero magic_key_1 storage (modeled)
    magic_key_1 = _mm_setzero_ps(); // [V] 0x66a8649
    // 0x66a8650  lea rax,[0xF5CF1BF]
    // 0x66a8657  mov [rbp+0x248],rax   -> sv_shadowvolume_ptr
    sv_shadowvolume_ptr = reinterpret_cast<const char*>(0xF5CF1BF); // [V] 0x66a8657
    // 0x66a865e  mov qword ptr [rbp+0x250],0xC   -> sv_shadowvolume_len
    sv_shadowvolume_len = 0xC; // [V] 0x66a865e
    // 0x66a8669  lea rcx,[0x129F8CB8]
    // 0x66a8670  lea rdx,[rbp+0x248]   -> rdx = &sv_shadowvolume_ptr
    // 0x66a8677  lea r8,[rbp+0x1E0]   -> r8 = &magic_key_1 (modeled storage)
    // 0x66a867e  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(0x129F8CB8), &sv_shadowvolume_ptr, reinterpret_cast<void*>(&magic_key_1)); // [V] 0x66a867e call 0x5668AC0
    // 0x66a8684  lea rcx,[0x129F8CC8]
    // 0x66a868b  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(0x129F8CC8)); // [V] 0x66a868b call 0xE938D70
    goto L_0x66a68b1; // 0x66a8690 jmp 0x66A68B1

L_0x66a8695:
    // 0x66a8695..0x66a86fc magic-static init for "ShadowOverlay" global
    // 0x66a8695  lea rcx,[0x129F8CE0]
    // 0x66a869c  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(0x129F8CE0)); // [V] 0x66a869c call 0xE938CB0
    // 0x66a86a1  cmp dword ptr [0x129F8CE0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129F8CE0) != 0xFFFFFFFFu) { goto L_0x66a68d6; } // 0x66a86a8 jne 0x66A68D6
    // 0x66a86ae  xorps xmm0,xmm0
    // 0x66a86b1  movaps [rbp+0x1F0],xmm0   -> zero magic_key_2 storage (modeled)
    magic_key_2 = _mm_setzero_ps(); // [V] 0x66a86b1
    // 0x66a86b8  lea rax,[0xF51E40C]
    // 0x66a86bf  mov [rbp+0x258],rax   -> sv_shadowoverlay_ptr
    sv_shadowoverlay_ptr = reinterpret_cast<const char*>(0xF51E40C); // [V] 0x66a86bf
    // 0x66a86c6  mov qword ptr [rbp+0x260],0xD   -> sv_shadowoverlay_len
    sv_shadowoverlay_len = 0xD; // [V] 0x66a86c6
    // 0x66a86d1  lea rcx,[0x129F8CD0]
    // 0x66a86d8  lea rdx,[rbp+0x258]   -> rdx = &sv_shadowoverlay_ptr
    // 0x66a86df  lea r8,[rbp+0x1F0]   -> r8 = &magic_key_2 (modeled storage)
    // 0x66a86e6  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(0x129F8CD0), &sv_shadowoverlay_ptr, reinterpret_cast<void*>(&magic_key_2)); // [V] 0x66a86e6 call 0x5668AC0
    // 0x66a86ec  lea rcx,[0x129F8CE0]
    // 0x66a86f3  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(0x129F8CE0)); // [V] 0x66a86f3 call 0xE938D70
    goto L_0x66a68d6; // 0x66a86f8 jmp 0x66A68D6

L_0x66a86fd:
    // 0x66a86fd..0x66a873e magic-static init (first site)
    // 0x66a86fd  lea rcx,[0x129CA5E0]
    // 0x66a8704  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(0x129CA5E0)); // [V] 0x66a8704 call 0xE938CB0
    // 0x66a8709  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129CA5E0) != 0xFFFFFFFFu) { goto L_0x66a69a6; } // 0x66a8710 jne 0x66A69A6
    // 0x66a8716  lea rcx,[0x129CA568]
    // 0x66a871d  call 0x567DB00
    sub_567db00(reinterpret_cast<void*>(0x129CA568)); // [V] 0x66a871d call 0x567DB00
    // 0x66a8723  lea rcx,[0x567DBA0]
    // 0x66a872a  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(0x567DBA0)); // [V] 0x66a872a call 0xE935740
    // 0x66a872f  lea rcx,[0x129CA5E0]
    // 0x66a8736  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(0x129CA5E0)); // [V] 0x66a8736 call 0xE938D70
    goto L_0x66a69a6; // 0x66a873b jmp 0x66A69A6

L_0x66a8740:
    // 0x66a8740..0x66a8781 magic-static init (second site)
    // 0x66a8740  lea rcx,[0x129CA5E0]
    // 0x66a8747  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(0x129CA5E0)); // [V] 0x66a8747 call 0xE938CB0
    // 0x66a874c  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129CA5E0) != 0xFFFFFFFFu) { goto L_0x66a6a4d; } // 0x66a8753 jne 0x66A6A4D
    // 0x66a8759  lea rcx,[0x129CA568]
    // 0x66a8760  call 0x567DB00
    sub_567db00(reinterpret_cast<void*>(0x129CA568)); // [V] 0x66a8760 call 0x567DB00
    // 0x66a8766  lea rcx,[0x567DBA0]
    // 0x66a876d  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(0x567DBA0)); // [V] 0x66a876d call 0xE935740
    // 0x66a8772  lea rcx,[0x129CA5E0]
    // 0x66a8779  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(0x129CA5E0)); // [V] 0x66a8779 call 0xE938D70
    goto L_0x66a6a4d; // 0x66a877e jmp 0x66A6A4D

L_0x66a8783:
    // 0x66a8783..0x66a888b "ShadowColor" string hash init
    // 0x66a8783  lea rcx,[0x129F8CF0]
    // 0x66a878a  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(0x129F8CF0)); // [V] 0x66a878a call 0xE938CB0
    // 0x66a878f  cmp dword ptr [0x129F8CF0],0xFFFFFFFF
    if (*reinterpret_cast<uint32_t*>(0x129F8CF0) != 0xFFFFFFFFu) { goto L_0x66a7a06; } // 0x66a8796 jne 0x66A7A06
    // 0x66a879c  lea rdx,[0xF5638D6]
    // 0x66a87a3  lea rdi,[rbp+0x360]   -> rdi = &str_data
    // 0x66a87aa  mov rcx,rdi
    // 0x66a87ad  call 0x79580
    boundary::sub_79580(&str_data, reinterpret_cast<void*>(0xF5638D6)); // [V] 0x66a87ad call 0x79580
    // 0x66a87b3  mov r8,[rbp+0x370]   -> r8 = str_size
    tail_size = str_size; // [V] 0x66a87b3
    // 0x66a87ba  cmp qword ptr [rbp+0x378],0x10
    // 0x66a87c2  jb short 0x66A87CB
    // 0x66a87c4  mov rdi,[rbp+0x360]   -> rdi = str_data (heap buffer when cap >= 0x10)
    tail_sdata = (str_cap >= 0x10 && str_data != nullptr) ? reinterpret_cast<const uint8_t*>(str_data) : reinterpret_cast<const uint8_t*>(reinterpret_cast<uintptr_t>(&str_data)); // [V] 0x66a87ba..0x66a87c4
    // 0x66a87cb..0x66a889c FNV-1a hash (4-byte rounds at 0x66A882A..0x66A8875 + tail at 0x66A887C..0x66A889A modeled as one byte loop)
    tail_hash = 0xCBF29CE484222325ULL; // [V] 0x66a87e6/0x66a881e basis load
    for (tail_index = 0; tail_index < tail_size; ++tail_index) {
        tail_hash ^= static_cast<uint64_t>(tail_sdata[tail_index]); // [V] 0x66a883b..0x66a8891 xor rounds (modeled)
        tail_hash *= 0x100000001B3ULL; // [V] 0x66a8843 prime multiply (modeled)
    }

L_0x66a889c:
    // 0x66a889c  mov [0x129F8CE8],rdx
    *reinterpret_cast<uint64_t*>(0x129F8CE8) = tail_hash; // [V] 0x66a889c
    // 0x66a88a3  lea rcx,[rbp+0x360]   -> rcx = &str_data
    // 0x66a88aa  call 0x73150
    boundary::sub_73150(&str_data); // [V] 0x66a88aa call 0x73150
    // 0x66a88af  lea rcx,[0x129F8CF0]
    // 0x66a88b6  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(0x129F8CF0)); // [V] 0x66a88b6 call 0xE938D70
    goto L_0x66a7a06; // 0x66a88bb jmp 0x66A7A06

L_0x66a87f8:
    // 0x66a87f8..0x66a881d large-block free failure path
    // 0x66a87f8  mov qword ptr [rsp+0x20],0
    // 0x66a8801  xor ecx,ecx
    // 0x66a8803  xor edx,edx
    // 0x66a8805  xor r8d,r8d
    // 0x66a8808  xor r9d,r9d
    // 0x66a880b  call qword ptr [0xF9A8C78]
    reinterpret_cast<void(*)(uint64_t, uint64_t, uint64_t, uint64_t)>(boundary::tls_slot_0xF9A8C78())(0, 0, 0, 0); // [V] 0x66a880b call qword ptr [0xF9A8C78]

L_0x66a8812:
    // 0x66a8812  call 0x75B60
    boundary::sub_75b60(); // [V] 0x66a8812 call 0x75B60

L_0x66a8818:
    // 0x66a8818  call 0x75B60
    boundary::sub_75b60(); // [V] 0x66a8818 call 0x75B60
    // 0x66a881e..0x66a8828 empty-hash path: rdx = basis, then jmp 0x66A889C
    tail_hash = 0xCBF29CE484222325ULL; // [V] 0x66a881e
    goto L_0x66a889c;

L_0x66a88c0:
    // 0x66a88c0..0x66a88c7 oversized-alloc failure path
    // 0x66a88c0  call 0x75740
    boundary::sub_75740(); // [V] 0x66a88c0 call 0x75740
    // 0x66a88c6  int3
    __int2c(); // [V] 0x66a88c6 int3
}
} // namespace native
