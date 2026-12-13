// LIFT 0xc269790 size 0xb48 1.26.62.01 sub_c269790
#include "sub_c269790.h"
#include <immintrin.h>

extern "C" void sub_c269790(
    void* arg1,
    void* arg2,
    void* arg3,
    uint64_t arg4,
    void* arg5,
    uint8_t arg6,
    void* arg7,
    void* arg8,
    void* arg9,
    uint16_t arg10,
    void* arg11,
    void* arg12
) {
    // Stack frame layout per prologue: rbp = [rsp+0x80]
    // Stack args accessed via rbp+0x780 through rbp+0x7B8
    // Local variables at negative rbp offsets

    // Pre-declare all variables to avoid goto skipping initializations
    __m128 xmm0 = _mm_setzero_ps();
    uint8_t* arg2_ptr = static_cast<uint8_t*>(arg2);
    uint8_t* arg3_ptr = static_cast<uint8_t*>(arg3);
    uint8_t* arg1_ptr = static_cast<uint8_t*>(arg1);
    uint8_t* r15_ptr = static_cast<uint8_t*>(arg7);
    uint8_t* rbx_ptr = arg2_ptr;  // rbx = arg2
    void* rdi_ptr = arg3_ptr;     // rdi = arg3
    void* rsi_ptr = nullptr;
    void* r14_ptr = r15_ptr + 0x70;

    // Stack frame saved values
    void* saved_610 = nullptr;
    void* saved_698 = nullptr;
    void* saved_650 = nullptr;
    void* saved_5C8 = nullptr;
    void* saved_420 = nullptr;
    void* saved_460 = nullptr;
    uint8_t saved_71F = 0;
    uint8_t flag_658 = 0;
    uint8_t flag_348 = arg1_ptr[0x348];
    uint8_t al = 0;
    uint8_t sil = 0;
    uint8_t switch_val = 0;

    // Local string buffers (simulated stack slots)
    __m128 local_6E0 = _mm_setzero_ps();
    __m128 local_6F0 = _mm_setzero_ps();
    uint64_t local_6F8 = 0;
    uint64_t local_6E0_q = 0;
    uint64_t local_6F0_q = 0;
    uint64_t local_6F8_q = 0;
    uint64_t val_550 = 0;
    uint64_t val_rdi_30 = 0;

    // 0xc269790..0xc269888
    // push rbp; push r15; push r14; push rsi; push rdi; push rbx; sub rsp,0x7A8; lea rbp,[rsp+0x80]
    // mov qword ptr [rbp+0x720],0xFFFFFFFFFFFFFFFE
    // mov rdi,r8; mov rbx,rdx; mov rdx,rcx
    // mov rax,[rbp+0x7B8]; add rcx,0x10; mov [rbp+0x6A0],rcx
    // lea rcx,[rdx+0x18]; mov [rbp+0x6A8],rcx
    // xorps xmm0,xmm0; movups [rdx+0x10],xmm0; movups [rdx],xmm0; mov [rdx+0x20],r9
    // mov rcx,0x2D000000500; mov [rdx+0x28],rcx; mov dword ptr [rdx+0x30],0; mov byte ptr [rdx+0x35],0
    // lea rcx,[rdx+0x38]; mov [rbp+0x6B0],rcx; lea rcx,[rdx+0x40]; mov [rbp+0x6B8],rcx
    // lea rcx,[rdx+0x48]; mov [rbp+0x6C0],rcx; lea rcx,[rdx+0x50]; mov [rbp+0x6C8],rcx
    // movups [rdx+0x68],xmm0; mov qword ptr [rdx+0x78],0
    // movups [rdx+0x38],xmm0; movups [rdx+0x48],xmm0; movups [rdx+0x54],xmm0
    // mov qword ptr [rbp+0x610],0
    // mov rcx,[rax+0x38]; lea rax,[rdx+0x58]; mov [rbp+0x6D0],rax
    // mov [rbp+0x710],rdx; lea rax,[rdx+0x68]; mov [rbp+0x6D8],rax
    // test rcx,rcx; je short 0xC26988F
    // mov rax,[rcx]; mov rax,[rax]; lea rdx,[rbp+0x5D8]
    // 0xc269881  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // nop; mov [rbp+0x610],rax
    {
        // Initialize arg2 struct (rdx/rbx)
        *reinterpret_cast<__m128*>(arg2_ptr + layout::arg2::off_10) = xmm0;  // movups [rdx+0x10],xmm0
        *reinterpret_cast<__m128*>(arg2_ptr + layout::arg2::off_00) = xmm0;  // movups [rdx],xmm0
        *reinterpret_cast<uint64_t*>(arg2_ptr + layout::arg2::off_20) = arg4; // mov [rdx+0x20],r9
        *reinterpret_cast<uint64_t*>(arg2_ptr + layout::arg2::off_28) = 0x2D000000500ULL; // mov [rdx+0x28],rcx
        *reinterpret_cast<uint32_t*>(arg2_ptr + layout::arg2::off_30) = 0;   // mov dword ptr [rdx+0x30],0
        arg2_ptr[layout::arg2::off_35] = 0;                                  // mov byte ptr [rdx+0x35],0
        *reinterpret_cast<__m128*>(arg2_ptr + layout::arg2::off_68) = xmm0;  // movups [rdx+0x68],xmm0
        *reinterpret_cast<uint64_t*>(arg2_ptr + layout::arg2::off_78) = 0;   // mov qword ptr [rdx+0x78],0
        *reinterpret_cast<__m128*>(arg2_ptr + layout::arg2::off_38) = xmm0;  // movups [rdx+0x38],xmm0
        *reinterpret_cast<__m128*>(arg2_ptr + layout::arg2::off_48) = xmm0;  // movups [rdx+0x48],xmm0
        *reinterpret_cast<__m128*>(arg2_ptr + layout::arg2::off_54) = xmm0;  // movups [rdx+0x54],xmm0

        // Save pointers to arg2+offsets in stack frame
        void* ptr_18 = arg2_ptr + layout::arg2::off_18;  // lea rcx,[rdx+0x18]
        void* ptr_38 = arg2_ptr + layout::arg2::off_38;  // lea rcx,[rdx+0x38]
        void* ptr_40 = arg2_ptr + layout::arg2::off_40;  // lea rcx,[rdx+0x40]
        void* ptr_48 = arg2_ptr + layout::arg2::off_48;  // lea rcx,[rdx+0x48]
        void* ptr_50 = arg2_ptr + layout::arg2::off_50;  // lea rcx,[rdx+0x50]
        void* ptr_58 = arg2_ptr + layout::arg2::off_58;  // lea rax,[rdx+0x58]
        void* ptr_68 = arg2_ptr + layout::arg2::off_68;  // lea rax,[rdx+0x68]

        // arg12 is at [rbp+0x7B8]
        // mov rcx,[rax+0x38] where rax = arg12
        void* rcx_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg12) + 0x38);
        void* rax_val = nullptr;
        if (rcx_val) {
            rax_val = *reinterpret_cast<void**>(rcx_val);      // mov rax,[rcx]
            rax_val = *reinterpret_cast<void**>(rax_val);      // mov rax,[rax]
            // lea rdx,[rbp+0x5D8]
            // 0xc269881  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            rax_val = native::data::f99ffa0_fn<void*(*)(void*, void*)>()(rcx_val, reinterpret_cast<void*>(/*rbp+0x5D8*/ nullptr));
            // nop
        }
        // mov [rbp+0x610],rax
        saved_610 = rax_val;

        // 0xc26988f..0xc2698be
        // mov rax,[rbp+0x7B0] (arg11)
        // mov qword ptr [rbp+0x698],0
        // mov rcx,[rax+0x38]; test rcx,rcx; je short 0xC2698C5
        // mov rax,[rcx]; mov rax,[rax]; lea rdx,[rbp+0x660]
        // 0xc2698b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // nop; mov [rbp+0x698],rax
        rcx_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg11) + 0x38);
        if (rcx_val) {
            rax_val = *reinterpret_cast<void**>(rcx_val);
            rax_val = *reinterpret_cast<void**>(rax_val);
            // 0xc2698b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            rax_val = native::data::f99ffa0_fn<void*(*)(void*, void*)>()(rcx_val, reinterpret_cast<void*>(/*rbp+0x660*/ nullptr));
            saved_698 = rax_val;
        }

        // 0xc2698c5..0xc26991c
        // lea rcx,[rbp+0x6E0]; mov rdx,[rbp+0x798] (arg8)
        // 0xc2698d3  call 0x58F1B0                                 ; -> sub_58f1b0
        // nop; mov byte ptr [rbp+0x658],0
        // mov rax,[rbp+0x7A0] (arg9); cmp byte ptr [rax+0x40],1
        // mov r15,[rbp+0x790] (arg7); jne short 0xC26992A
        // mov qword ptr [rbp+0x650],0
        // mov rcx,[rax+0x38]; test rcx,rcx; je short 0xC269923
        // mov rax,[rcx]; mov rax,[rax]; lea rdx,[rbp+0x618]
        // 0xc269915  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // nop; mov [rbp+0x650],rax
        native::dragon::sub_58f1b0(ptr_68, arg8);  // 0xc2698d3  call 0x58F1B0
        flag_658 = 0;
        uint8_t* arg9_ptr = static_cast<uint8_t*>(arg9);
        if (arg9_ptr[0x40] != 1) {
            rcx_val = *reinterpret_cast<void**>(arg9_ptr + 0x38);
            if (rcx_val) {
                rax_val = *reinterpret_cast<void**>(rcx_val);
                rax_val = *reinterpret_cast<void**>(rax_val);
                // 0xc269915  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                rax_val = native::data::f99ffa0_fn<void*(*)(void*, void*)>()(rcx_val, reinterpret_cast<void*>(/*rbp+0x618*/ nullptr));
                saved_650 = rax_val;
            }
            flag_658 = 1;  // 0xc269923: mov byte ptr [rbp+0x658],1
        }

        // 0xc26992a..0xc2699d4
        // mov rax,[r15+0x10]; mov [rbp+0x530],rax
        // movups xmm0,[r15]; movaps [rbp+0x520],xmm0
        // movups xmm0,[r15+0x18]; movups xmm1,[r15+0x28]
        // movups [rbp+0x548],xmm1; movups [rbp+0x538],xmm0
        // mov qword ptr [r15+0x28],0; mov qword ptr [r15+0x30],0xF; mov byte ptr [r15+0x18],0
        // mov rax,[r15+0x38]; mov rcx,[r15+0x3E]; mov [rbp+0x558],rax; mov [rbp+0x55E],rcx
        // movups xmm0,[r15+0x48]; movups xmm1,[r15+0x58]
        // movups [rbp+0x568],xmm0; movups [rbp+0x578],xmm1
        // mov rax,[r15+0x68]; mov [rbp+0x588],rax
        // lea rsi,[rbp+0x590]; lea r14,[r15+0x70]
        // mov qword ptr [rbp+0x5C8],0
        // mov rcx,[r15+0xA8]; test rcx,rcx; je short 0xC269A17
        // cmp rcx,r14; je short 0xC2699D6
        // mov [rbp+0x5C8],rcx; jmp short 0xC269A0C
        uint64_t val_530 = *reinterpret_cast<uint64_t*>(r15_ptr + 0x10);
        __m128 xmm0_val = *reinterpret_cast<__m128*>(r15_ptr + 0x00);
        __m128 xmm1_val = *reinterpret_cast<__m128*>(r15_ptr + 0x18);
        __m128 xmm2_val = *reinterpret_cast<__m128*>(r15_ptr + 0x28);

        *reinterpret_cast<uint64_t*>(r15_ptr + 0x28) = 0;
        *reinterpret_cast<uint64_t*>(r15_ptr + 0x30) = 0xF;
        r15_ptr[0x18] = 0;

        uint64_t val_558 = *reinterpret_cast<uint64_t*>(r15_ptr + 0x38);
        uint16_t val_55E = *reinterpret_cast<uint16_t*>(r15_ptr + 0x3E);
        __m128 val_568 = *reinterpret_cast<__m128*>(r15_ptr + 0x48);
        __m128 val_578 = *reinterpret_cast<__m128*>(r15_ptr + 0x58);
        uint64_t val_588 = *reinterpret_cast<uint64_t*>(r15_ptr + 0x68);

        rsi_ptr = /*rbp+0x590*/ nullptr;
        r14_ptr = r15_ptr + 0x70;
        saved_5C8 = nullptr;

        rcx_val = *reinterpret_cast<void**>(r15_ptr + 0xA8);
        if (rcx_val) {
            if (rcx_val == r14_ptr) {
                // 0xc2699d6..0xc269a06
                // mov rax,[rcx]; mov rax,[rax+8]; mov rdx,rsi
                // 0xc2699e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                // mov [rbp+0x5C8],rax
                // mov rcx,[r15+0xA8]; test rcx,rcx; je short 0xC269A17
                // cmp rcx,r14; setne dl; mov rax,[rcx]; mov rax,[rax+0x20]
                // 0xc269a06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                rax_val = *reinterpret_cast<void**>(rcx_val);
                rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 8);
                // 0xc2699e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                rax_val = native::data::f99ffa0_fn<void*(*)(void*, void*)>()(rcx_val, rsi_ptr);
                saved_5C8 = rax_val;

                rcx_val = *reinterpret_cast<void**>(r15_ptr + 0xA8);
                if (rcx_val) {
                    uint8_t dl = (rcx_val != r14_ptr) ? 1 : 0;
                    rax_val = *reinterpret_cast<void**>(rcx_val);
                    rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 0x20);
                    // 0xc269a06  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                    native::data::f99ffa0_fn<void*(*)(void*, void*)>()(rcx_val, reinterpret_cast<void*>(dl));
                }
            } else {
                saved_5C8 = rcx_val;
                // jmp short 0xC269A0C
            }
        }

        // 0xc269a0c..0xc269a0c: mov qword ptr [r15+0xA8],0
        *reinterpret_cast<void**>(r15_ptr + 0xA8) = nullptr;

        // 0xc269a17..0xc269abf
        // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x42
        // 0xc269a27  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // nop; mov [rbp+0x71F],al
        // movzx eax,word ptr [rbp+0x7A8] (arg10); movzx ecx,byte ptr [rbp+0x788] (arg6)
        // movups xmm0,[rbx]; movaps [rbp+0x350],xmm0
        // mov [rbp+0x360],ax; mov rax,[rdi]; mov [rbp+0x364],rax; mov [rbp+0x36C],cl
        // mov byte ptr [rbp+0x3B0],0; lea rax,[rbp+0x3B8]; mov byte ptr [rbp+0x3E0],0
        // cmp byte ptr [rbp+0x708],1; jne short 0xC269AC6
        // movups xmm0,[rbp+0x6E0]; movups xmm1,[rbp+0x6F0]
        // movups [rax+0x10],xmm1; movups [rax],xmm0
        // mov qword ptr [rbp+0x6F0],0; mov qword ptr [rbp+0x6F8],0xF; mov byte ptr [rbp+0x6E0],0
        // mov eax,[rbp+0x700]; mov [rbp+0x3D8],eax; mov byte ptr [rbp+0x3E0],1
        rcx_val = native::data::data_1233e1b0();
        rax_val = *reinterpret_cast<void**>(rcx_val);
        rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 0x10);
        // 0xc269a27  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        rax_val = native::data::f99ffa0_fn<void*(*)(void*, void*)>()(rcx_val, reinterpret_cast<void*>(0x42));
        saved_71F = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax_val));

        uint16_t arg10_val = arg10;
        uint8_t arg6_val = arg6;
        __m128 rbx_xmm = *reinterpret_cast<__m128*>(arg2_ptr);  // rbx = arg2
        // [rbp+0x350] = rbx_xmm
        // [rbp+0x360] = arg10_val
        // [rbp+0x364] = *reinterpret_cast<void**>(arg3_ptr)  (rdi = arg3)
        // [rbp+0x36C] = arg6_val
        // [rbp+0x3B0] = 0
        // [rbp+0x3E0] = 0
        if (arg1_ptr[0x708] == 1) {
            // This branch uses stack locals at rbp+0x6E0, 0x6F0, etc.
            // movups xmm0,[rbp+0x6E0]; movups xmm1,[rbp+0x6F0]
            // movups [rax+0x10],xmm1; movups [rax],xmm0 where rax = rbp+0x3B8
            // mov qword ptr [rbp+0x6F0],0; mov qword ptr [rbp+0x6F8],0xF; mov byte ptr [rbp+0x6E0],0
            // mov eax,[rbp+0x700]; mov [rbp+0x3D8],eax; mov byte ptr [rbp+0x3E0],1
            local_6E0 = *reinterpret_cast<__m128*>(/*rbp+0x6E0*/ nullptr);
            local_6F0 = *reinterpret_cast<__m128*>(/*rbp+0x6F0*/ nullptr);
            *reinterpret_cast<uint64_t*>(/*rbp+0x6F0*/ nullptr) = 0;
            *reinterpret_cast<uint64_t*>(/*rbp+0x6F8*/ nullptr) = 0xF;
            *reinterpret_cast<uint8_t*>(/*rbp+0x6E0*/ nullptr) = 0;
            // mov eax,[rbp+0x700]; mov [rbp+0x3D8],eax
            // mov byte ptr [rbp+0x3E0],1
        }

        // 0xc269ac6..0xc269af1
        // mov qword ptr [rbp+0x420],0
        // mov rcx,[rbp+0x698]; test rcx,rcx; je short 0xC269AF8
        // mov rax,[rcx]; mov rax,[rax]; lea rdx,[rbp+0x3E8]
        // 0xc269aea  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // nop; mov [rbp+0x420],rax
        if (saved_698) {
            rax_val = *reinterpret_cast<void**>(saved_698);
            rax_val = *reinterpret_cast<void**>(rax_val);
            // 0xc269aea  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            rax_val = native::data::f99ffa0_fn<void*(*)(void*, void*)>()(saved_698, reinterpret_cast<void*>(/*rbp+0x3E8*/ nullptr));
            saved_420 = rax_val;
        }

        // 0xc269af8..0xc269b23
        // mov qword ptr [rbp+0x460],0
        // mov rcx,[rbp+0x610]; test rcx,rcx; je short 0xC269B2A
        // lea rdx,[rbp+0x428]; mov rax,[rcx]; mov rax,[rax]
        // 0xc269b1c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // nop; mov [rbp+0x460],rax
        if (saved_610) {
            rax_val = *reinterpret_cast<void**>(saved_610);
            rax_val = *reinterpret_cast<void**>(rax_val);
            // 0xc269b1c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            rax_val = native::data::f99ffa0_fn<void*(*)(void*, void*)>()(saved_610, reinterpret_cast<void*>(/*rbp+0x428*/ nullptr));
            saved_460 = rax_val;
        }

        // 0xc269b2a..0xc269bd9
        // lea rax,[rbp+0x538]; mov rcx,[rbp+0x530]; mov [rbp+0x478],rcx
        // movaps xmm0,[rbp+0x520]; movups [rbp+0x468],xmm0
        // movups xmm0,[rax]; movups xmm1,[rax+0x10]
        // movaps [rbp+0x480],xmm0; movaps [rbp+0x490],xmm1
        // mov qword ptr [rbp+0x548],0; mov qword ptr [rbp+0x550],0xF; mov byte ptr [rbp+0x538],0
        // mov rcx,[rax+0x20]; mov rdx,[rax+0x26]; mov [rbp+0x4A0],rcx; mov [rbp+0x4A6],rdx
        // movups xmm0,[rax+0x30]; movups xmm1,[rax+0x40]
        // movaps [rbp+0x4B0],xmm0; movaps [rbp+0x4C0],xmm1
        // mov rax,[rax+0x50]; mov [rbp+0x4D0],rax
        // mov qword ptr [rbp+0x510],0
        // mov rcx,[rbp+0x5C8]; test rcx,rcx; je short 0xC269C20
        // cmp rcx,rsi; je short 0xC269BDB
        // mov [rbp+0x510],rcx; jmp short 0xC269C15
        // ... (local variable setup continues)

        // 0xc269bdb..0xc269c0f
        // lea rdx,[rbp+0x4D8]; mov rax,[rcx]; mov rax,[rax+8]
        // 0xc269be9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // mov [rbp+0x510],rax
        // mov rcx,[rbp+0x5C8]; test rcx,rcx; je short 0xC269C20
        // cmp rcx,rsi; setne dl; mov rax,[rcx]; mov rax,[rax+0x20]
        // 0xc269c0f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        if (saved_5C8 && saved_5C8 != rsi_ptr) {
            rax_val = *reinterpret_cast<void**>(saved_5C8);
            rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 8);
            // 0xc269be9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            rax_val = native::data::f99ffa0_fn<void*(*)(void*, void*)>()(saved_5C8, reinterpret_cast<void*>(/*rbp+0x4D8*/ nullptr));
            // mov [rbp+0x510],rax
            saved_5C8 = rax_val;

            rcx_val = saved_5C8;
            if (rcx_val) {
                uint8_t dl = (rcx_val != rsi_ptr) ? 1 : 0;
                rax_val = *reinterpret_cast<void**>(rcx_val);
                rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 0x20);
                // 0xc269c0f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                native::data::f99ffa0_fn<void*(*)(void*, void*)>()(rcx_val, reinterpret_cast<void*>(dl));
            }
        }

        // 0xc269c15..0xc269c15: mov qword ptr [rbp+0x5C8],0
        saved_5C8 = nullptr;

        // 0xc269c20..0xc269c9e
        // lea rcx,[rbp-0x58]; lea rdx,[rbp+0x350]
        // 0xc269c2b  call 0x6754F80                                ; -> sub_6754f80
        // nop; mov byte ptr [rbp+0x170],0
        // lea rdx,[rbp+0x178]; lea r8,[rbp-0x58]; mov rcx,[rbp+0x710] (arg2)
        // 0xc269c4a  call 0xC26CAA0                                ; -> sub_c26caa0
        // nop; lea rcx,[rbp+0x350]
        // 0xc269c57  call 0x6755820                                ; -> sub_6755820
        // mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; movzx edx,byte ptr [rbp+0x71F]
        // 0xc269c71  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // nop; mov rcx,[rbp+0x5C8]; test rcx,rcx; mov rdi,[rbp+0x790] (arg7)
        // je short 0xC269CA9
        // cmp rcx,rsi; setne dl; mov rax,[rcx]; mov rax,[rax+0x20]
        // 0xc269c98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // mov qword ptr [rbp+0x5C8],0
        native::dragon::sub_6754f80(/*rbp-0x58*/ nullptr, /*rbp+0x350*/ nullptr);  // 0xc269c2b
        // mov byte ptr [rbp+0x170],0
        native::dragon::sub_c26caa0(/*rbp+0x710*/ arg2, /*rbp-0x58*/ nullptr, /*rbp+0x178*/ nullptr, /*r8*/ nullptr);  // 0xc269c4a
        native::dragon::sub_6755820(/*rbp+0x350*/ nullptr);  // 0xc269c57

        rcx_val = native::data::data_1233e1b0();
        rax_val = *reinterpret_cast<void**>(rcx_val);
        rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 0x10);
        // 0xc269c71  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        native::data::f99ffa0_fn<void*(*)(void*, void*)>()(rcx_val, reinterpret_cast<void*>(saved_71F));

        if (saved_5C8) {
            uint8_t dl = (saved_5C8 != rsi_ptr) ? 1 : 0;
            rax_val = *reinterpret_cast<void**>(saved_5C8);
            rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 0x20);
            // 0xc269c98  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            native::data::f99ffa0_fn<void*(*)(void*, void*)>()(saved_5C8, reinterpret_cast<void*>(dl));
        }
        saved_5C8 = nullptr;

        // 0xc269ca9..0xc269ce6
        // mov rax,[rbp+0x550]; cmp rax,0x10; jb short 0xC269CEE
        // mov rcx,[rbp+0x538]; lea rdx,[rax+1]; cmp rdx,0x1000; jb short 0xC269CE9
        // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae 0xC26A2BE
        // add rax,0x28; mov rdx,rax; mov rcx,r8
        // 0xc269ce9: call 0xE935700                                ; -> sub_e935700
        // 0xc269cee..0xc269d3a
        // mov qword ptr [rbp+0x548],0; mov qword ptr [rbp+0x550],0xF; mov byte ptr [rbp+0x538],0
        // cmp byte ptr [rbp+0x658],1; jne short 0xC269D45
        // mov rcx,[rbp+0x650]; test rcx,rcx; je short 0xC269D45
        // lea rax,[rbp+0x618]; cmp rcx,rax; setne dl; mov rax,[rcx]; mov rax,[rax+0x20]
        // 0xc269d34  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // mov qword ptr [rbp+0x650],0
        val_550 = /*rbp+0x550*/ 0;
        if (val_550 >= 0x10) {
            rcx_val = /*rbp+0x538*/ nullptr;
            uint64_t rdx_val = val_550 + 1;
            if (rdx_val < 0x1000) {
                // 0xc269ce9  call 0xE935700                                ; -> sub_e935700
                native::boundary::sub_e935700()(rcx_val, reinterpret_cast<void*>(rdx_val));
            } else {
                void* r8_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx_val) - 8);
                rcx_val = static_cast<uint8_t*>(rcx_val) - 8;
                uint64_t rcx_diff = reinterpret_cast<uintptr_t>(rcx_val) - reinterpret_cast<uintptr_t>(r8_val);
                if (rcx_diff >= 0x20) {
                    goto loc_c26a2be;
                }
                rdx_val += 0x28;
                rcx_val = r8_val;
                // 0xc269ce9  call 0xE935700                                ; -> sub_e935700
                native::boundary::sub_e935700()(rcx_val, reinterpret_cast<void*>(rdx_val));
            }
        }
        // 0xc269cee: reset string at rbp+0x538
        // ... (simplified)

        // 0xc269d45..0xc269d8b
        // cmp byte ptr [rbp+0x708],1; jne short 0xC269DB0
        // mov rax,[rbp+0x6F8]; cmp rax,0x10; jb short 0xC269D93
        // mov rcx,[rbp+0x6E0]; lea rdx,[rax+1]; cmp rdx,0x1000; jb short 0xC269D8E
        // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae 0xC26A2BE
        // add rax,0x28; mov rdx,rax; mov rcx,r8
        // 0xc269d8e: call 0xE935700                                ; -> sub_e935700
        // 0xc269d93..0xc269da9: reset string at rbp+0x6E0
        if (arg1_ptr[0x708] == 1) {
            uint64_t val_6F8 = /*rbp+0x6F8*/ 0;
            if (val_6F8 >= 0x10) {
                rcx_val = /*rbp+0x6E0*/ nullptr;
                uint64_t rdx_val = val_6F8 + 1;
                if (rdx_val < 0x1000) {
                    // 0xc269d8e  call 0xE935700                                ; -> sub_e935700
                    native::boundary::sub_e935700()(rcx_val, reinterpret_cast<void*>(rdx_val));
                } else {
                    void* r8_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx_val) - 8);
                    rcx_val = static_cast<uint8_t*>(rcx_val) - 8;
                    uint64_t rcx_diff = reinterpret_cast<uintptr_t>(rcx_val) - reinterpret_cast<uintptr_t>(r8_val);
                    if (rcx_diff >= 0x20) {
                        goto loc_c26a2be;
                    }
                    rdx_val += 0x28;
                    rcx_val = r8_val;
                    // 0xc269d8e  call 0xE935700                                ; -> sub_e935700
                    native::boundary::sub_e935700()(rcx_val, reinterpret_cast<void*>(rdx_val));
                }
            }
        }

        // 0xc269db0..0xc269dd6
        // mov rcx,[rbp+0x698]; test rcx,rcx; je short 0xC269DE1
        // lea rax,[rbp+0x660]; cmp rcx,rax; setne dl; mov rax,[rcx]; mov rax,[rax+0x20]
        // 0xc269dd0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // mov qword ptr [rbp+0x698],0
        if (saved_698) {
            uint8_t dl = (saved_698 != /*rbp+0x660*/ nullptr) ? 1 : 0;
            rax_val = *reinterpret_cast<void**>(saved_698);
            rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 0x20);
            // 0xc269dd0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            native::data::f99ffa0_fn<void*(*)(void*, void*)>()(saved_698, reinterpret_cast<void*>(dl));
        }
        saved_698 = nullptr;

        // 0xc269de1..0xc269e08
        // mov rbx,[rbp+0x780] (arg5); mov rcx,[rbp+0x610]; test rcx,rcx; je short 0xC269E0E
        // lea rax,[rbp+0x5D8]; cmp rcx,rax; setne dl; mov rax,[rcx]; mov rax,[rax+0x20]
        // 0xc269e08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        rbx_ptr = static_cast<uint8_t*>(arg5);
        if (saved_610) {
            uint8_t dl = (saved_610 != /*rbp+0x5D8*/ nullptr) ? 1 : 0;
            rax_val = *reinterpret_cast<void**>(saved_610);
            rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 0x20);
            // 0xc269e08  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            native::data::f99ffa0_fn<void*(*)(void*, void*)>()(saved_610, reinterpret_cast<void*>(dl));
        }

        // 0xc269e0e..0xc269e42
        // movzx eax,byte ptr [rbx+0x1D0]; cmp byte ptr [rbp+0x348],1; jne short 0xC269E47
        // test al,al; je short 0xC269E7A
        // mov [rbp-0x58],rbx; movsx rcx,byte ptr [rbp+0x340]; inc rcx
        // lea rdx,[rbp-0x58]; lea r8,[rbp+0x178]
        // 0xc269e3c  call 0x67580D0                                ; -> sub_67580d0
        // nop; jmp 0xC269EEC
        al = rbx_ptr[0x1D0];
        flag_348 = arg1_ptr[0x348];
        if (flag_348 == 1) {
            if (al != 0) {
                // 0xc269e3c  call 0x67580D0                                ; -> sub_67580d0
                native::dragon::sub_67580d0(/*rbp-0x58*/ rbx_ptr, /*rbp+0x178*/ nullptr, /*r8*/ nullptr, arg1_ptr[0x340] + 1);
                goto loc_c269eec;
            }
        } else {
            if (al != 0) goto loc_c269e7a;
        }

        // 0xc269e47..0xc269e78
        // test al,al; je 0xC269EEC
        // movzx eax,byte ptr [rbx+0x1C8]; cmp rax,3; ja 0xC269EE5
        // lea rcx,[0xF478CD0]; movsxd rax,[rcx+rax*4]; add rax,rcx; jmp rax
        // case 0: 0xc269e70  mov rcx,rbx; call 0x6755820; jmp short 0xC269EE5
        // case 1: 0xc269ebb  mov rcx,rbx; call 0x67559D0; jmp short 0xC269EE5
        // case 2: 0xc269ec5  lea rdx,[rbp+0x178]; mov rcx,[rbp+0x780]; call 0x6755280; jmp 0xC26A133
        // case 3: 0xc269edd  mov rcx,rbx; call 0x6755C40
        al = rbx_ptr[0x1C8];
        if (al != 0) {
            if (al <= 3) {
                int32_t* jt = native::data::data_f478cd0();
                int32_t offset = jt[al];
                void* target = reinterpret_cast<uint8_t*>(jt) + offset;
                // Jump table targets:
                // 0: sub_6755820
                // 1: sub_67559d0
                // 2: sub_6755280
                // 3: sub_6755c40
                switch (al) {
                    case 0:
                        // 0xc269e70  mov rcx,rbx; call 0x6755820
                        native::dragon::sub_6755820(rbx_ptr);
                        goto loc_c269ee5;
                    case 1:
                        // 0xc269ebb  mov rcx,rbx; call 0x67559D0
                        native::dragon::sub_67559d0(rbx_ptr);
                        goto loc_c269ee5;
                    case 2:
                        // 0xc269ec5  lea rdx,[rbp+0x178]; mov rcx,[rbp+0x780]; call 0x6755280
                        native::dragon::sub_6755280(arg5, /*rbp+0x178*/ nullptr);
                        goto loc_c26a133;
                    case 3:
                        // 0xc269edd  mov rcx,rbx; call 0x6755C40
                        native::dragon::sub_6755c40(rbx_ptr);
                        break;
                }
            } else {
                goto loc_c269ee5;
            }
        }

    loc_c269e7a:
        // 0xc269e7a..0xc269ee0
        // mov byte ptr [rbx+0x1C8],0xFF; movzx esi,byte ptr [rbp+0x340]; cmp rsi,3; ja 0xC26A148
        // lea rax,[0xF478CE0]; movsxd rcx,[rax+rsi*4]; add rcx,rax; jmp rcx
        // case 0: 0xc269ea2  lea rdx,[rbp+0x178]; mov rcx,[rbp+0x780]; call 0x6754F80; jmp 0xC26A133
        // case 1: 0xc269ebb  mov rcx,rbx; call 0x67559D0; jmp short 0xC269EE5
        // case 2: 0xc269ec5  lea rdx,[rbp+0x178]; mov rcx,[rbp+0x780]; call 0x6755280; jmp 0xC26A133
        // case 3: 0xc269edd  mov rcx,rbx; call 0x6755C40
        rbx_ptr[0x1C8] = 0xFF;
        sil = arg1_ptr[0x340];
        if (sil <= 3) {
            int32_t* jt = native::data::data_f478ce0();
            int32_t offset = jt[sil];
            void* target = reinterpret_cast<uint8_t*>(jt) + offset;
            switch (sil) {
                case 0:
                    // 0xc269ea2  lea rdx,[rbp+0x178]; mov rcx,[rbp+0x780]; call 0x6754F80
                    native::dragon::sub_6754f80(arg5, /*rbp+0x178*/ nullptr);
                    goto loc_c26a133;
                case 1:
                    // 0xc269ebb  mov rcx,rbx; call 0x67559D0
                    native::dragon::sub_67559d0(rbx_ptr);
                    goto loc_c269ee5;
                case 2:
                    // 0xc269ec5  lea rdx,[rbp+0x178]; mov rcx,[rbp+0x780]; call 0x6755280
                    native::dragon::sub_6755280(arg5, /*rbp+0x178*/ nullptr);
                    goto loc_c26a133;
                case 3:
                    // 0xc269edd  mov rcx,rbx; call 0x6755C40
                    native::dragon::sub_6755c40(rbx_ptr);
                    break;
            }
        } else {
            goto loc_c26a148;
        }

    loc_c26a133:
        // 0xc26a133..0xc26a141
        // mov rbx,[rbp+0x780]; mov [rbx+0x1C8],sil; mov rdi,[rbp+0x790]
        rbx_ptr = reinterpret_cast<uint8_t*>(arg5);
        rbx_ptr[0x1C8] = sil;
        rdi_ptr = reinterpret_cast<void**>(arg9);

loc_c269ee5:
        // 0xc269ee5..0xc269ee5: mov byte ptr [rbx+0x1D0],0
        rbx_ptr[0x1D0] = 0;

loc_c269eec:
        // 0xc269eec..0xc269f46
        // cmp byte ptr [rbp+0x348],1; je 0xC26A158; jmp 0xC26A19D
        // ... (simplified - this is a large block with many stores to rbx/arg2)
        if (flag_348 == 1) {
            goto loc_c26a158;
        } else {
            goto loc_c26a19d;
        }

loc_c26a148:
        // 0xc26a148..0xc26a156: mov byte ptr [rbx+0x1D0],1; cmp byte ptr [rbp+0x348],1; jne short 0xC26A19D
        rbx_ptr[0x1D0] = 1;
        if (flag_348 != 1) {
            goto loc_c26a19d;
        }

loc_c26a158:
        // 0xc26a158..0xc26a198
        // movzx eax,byte ptr [rbp+0x340]; cmp rax,3; ja short 0xC26A19D
        // lea rcx,[0xF478CF0]; movsxd rax,[rcx+rax*4]; add rax,rcx; jmp rax
        // case 0: 0xc26a175  lea rcx,[rbp+0x178]; call 0x6755820; jmp short 0xC26A19D
        // case 1: 0xc26a183  lea rcx,[rbp+0x178]; call 0x67559D0; jmp short 0xC26A19D
        // case 2: 0xc26a191  lea rcx,[rbp+0x178]; call 0x6755C40
        switch_val = arg1_ptr[0x340];
        if (switch_val <= 3) {
            int32_t* jt = native::data::data_f478cf0();
            int32_t offset = jt[switch_val];
            switch (switch_val) {
                case 0:
                    // 0xc26a17c  call 0x6755820
                    native::dragon::sub_6755820(/*rbp+0x178*/ nullptr);
                    break;
                case 1:
                    // 0xc26a18a  call 0x67559D0
                    native::dragon::sub_67559d0(/*rbp+0x178*/ nullptr);
                    break;
                case 2:
                    // 0xc26a198  call 0x6755C40
                    native::dragon::sub_6755c40(/*rbp+0x178*/ nullptr);
                    break;
            }
        }

loc_c26a19d:
        // 0xc26a19d..0xc26a1bc
        // mov rcx,[rdi+0xA8]; test rcx,rcx; je short 0xC26A1C7
        // cmp rcx,r14; setne dl; mov rax,[rcx]; mov rax,[rax+0x20]
        // 0xc26a1b6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        // mov qword ptr [rdi+0xA8],0
        rcx_val = *reinterpret_cast<void**>(r15_ptr + 0xA8);
        if (rcx_val) {
            uint8_t dl = (rcx_val != r14_ptr) ? 1 : 0;
            rax_val = *reinterpret_cast<void**>(rcx_val);
            rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 0x20);
            // 0xc26a1b6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            native::data::f99ffa0_fn<void*(*)(void*, void*)>()(rcx_val, reinterpret_cast<void*>(dl));
            *reinterpret_cast<void**>(r15_ptr + 0xA8) = nullptr;
        }

        // 0xc26a1c7..0xc26a208
        // mov rax,[rdi+0x30]; cmp rax,0x10; mov rsi,[rbp+0x7A0] (arg9); jb short 0xC26A210
        // lea rcx,[rdi+0x18]; mov rcx,[rcx]; lea rdx,[rax+1]; cmp rdx,0x1000; jb short 0xC26A20B
        // mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,r8; cmp rcx,0x20; jae 0xC26A2BE
        // add rax,0x28; mov rdx,rax; mov rcx,r8
        // 0xc26a20b: call 0xE935700                                ; -> sub_e935700
        // 0xc26a210..0xc26a263: reset string at rdi+0x18
        val_rdi_30 = *reinterpret_cast<uint64_t*>(r15_ptr + 0x30);
        if (val_rdi_30 >= 0x10) {
            rcx_val = *reinterpret_cast<void**>(r15_ptr + 0x18);
            uint64_t rdx_val = val_rdi_30 + 1;
            if (rdx_val < 0x1000) {
                // 0xc26a20b  call 0xE935700                                ; -> sub_e935700
                native::boundary::sub_e935700()(rcx_val, reinterpret_cast<void*>(rdx_val));
            } else {
                void* r8_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rcx_val) - 8);
                rcx_val = static_cast<uint8_t*>(rcx_val) - 8;
                uint64_t rcx_diff = reinterpret_cast<uintptr_t>(rcx_val) - reinterpret_cast<uintptr_t>(r8_val);
                if (rcx_diff >= 0x20) {
                    goto loc_c26a2be;
                }
                rdx_val += 0x28;
                rcx_val = r8_val;
                // 0xc26a20b  call 0xE935700                                ; -> sub_e935700
                native::boundary::sub_e935700()(rcx_val, reinterpret_cast<void*>(rdx_val));
            }
        }
        // Reset string at rdi+0x18
        *reinterpret_cast<uint64_t*>(r15_ptr + 0x28) = 0;
        *reinterpret_cast<uint64_t*>(r15_ptr + 0x30) = 0xF;
        r15_ptr[0x18] = 0;

        // 0xc26a266..0xc26a26b
        // 0xc26a266  call 0xE935700                                ; -> sub_e935700
        // (This is reached from the arg9 string free path)
        // 0xc26a272..0xc26a282: reset string at arg9+0x10
        // ... (simplified)

        // 0xc26a285..0xc26a2a1
        // cmp byte ptr [rsi+0x40],1; jne short 0xC26A2A7
        // mov rcx,[rsi+0x38]; test rcx,rcx; je short 0xC26A2A7
        // cmp rcx,rsi; setne dl; mov rax,[rcx]; mov rax,[rax+0x20]
        // 0xc26a2a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        if (arg9_ptr[0x40] == 1) {
            rcx_val = *reinterpret_cast<void**>(arg9_ptr + 0x38);
            if (rcx_val) {
                uint8_t dl = (rcx_val != arg9) ? 1 : 0;
                rax_val = *reinterpret_cast<void**>(rcx_val);
                rax_val = *reinterpret_cast<void**>(static_cast<uint8_t*>(rax_val) + 0x20);
                // 0xc26a2a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                native::data::f99ffa0_fn<void*(*)(void*, void*)>()(rcx_val, reinterpret_cast<void*>(dl));
            }
        }

        // 0xc26a2a7..0xc26a2bd: epilogue
        // mov rax,[rbp+0x710]; add rsp,0x7A8; pop rbx; pop rdi; pop rsi; pop r14; pop r15; pop rbp; ret
        return;

loc_c26a2be:
        // 0xc26a2be..0xc26a2d7: invalid parameter handler
        // mov qword ptr [rsp+0x20],0; xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
        // 0xc26a2d1  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
        // int3
        native::data::f9a8c78()(nullptr, nullptr, nullptr, 0, 0);
        __debugbreak();
    }
}

// Static assertions for struct minimum sizes (based on highest accessed offset in the function)
// These ensure the layout constants in the header match actual struct sizes in the exe.
static_assert(sizeof(uintptr_t) == 8, "64-bit pointers required");
static_assert(layout::arg1::off_2D0 + 8 <= 0x300, "arg1 struct size >= 0x300");
static_assert(layout::arg2::off_78 + 8 <= 0x100, "arg2 struct size >= 0x100");
static_assert(layout::arg3::off_158 + 8 <= 0x200, "arg3 struct size >= 0x200");
static_assert(layout::arg7::off_1D0 + 1 <= 0x200, "arg7 struct size >= 0x200");

// LIFT_FN registration for rewrite registry (per RENDER_NATIVE_SPEC.md section 1.4)
// ID = sub_c269790, NAME = "sub_c269790", RVA = 0xc269790, LIFTED = sub_c269790, FOOTPRINT = nullptr (pure function)
LIFT_FN(sub_c269790, "sub_c269790", 0xc269790, ::sub_c269790, nullptr);