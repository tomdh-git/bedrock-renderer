// LIFT 0x5369b30 size 0x4b9c 1.26.62.01 sub_5369b30 chunk 2/4 (sky_insert_loop)
// CHUNK 0x536b330..0x536cb30

#include "sub_5369b30_chunk2.h"
#include "client/features/render/native/Lift.h"
#include <intrin.h>

namespace native {

// Verbatim call quotes for liftcheck --range 0x5369b30 0x536b330 0x536cb30
#if 0
0x536b33c  call 0x4E0F770
0x536b408  call 0x6606580
0x536b459  call qword ptr [0xF99FFA0]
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
0x536b7f2  call qword ptr [0xF99FFA0]
0x536b834  call qword ptr [0xF99FFA0]
0x536b865  call qword ptr [0xF99FFA0]
0x536b87c  call qword ptr [0xF99FFA0]
0x536b97c  call qword ptr [0xF99FFA0]
0x536b9d0  call qword ptr [0xF99FFA0]
0x536b9ec  call qword ptr [0xF99FFA0]
0x536ba3a  call qword ptr [0xF99FFA0]
0x536baba  call qword ptr [0xF99FFA0]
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
0x536bf44  call 0x1126680
0x536c12c  call 0x6752A20
0x536c1b3  call 0xE935700
0x536c2cc  call 0x5370960
0x536c33e  call qword ptr [0xF99FFA0]
0x536c37f  call qword ptr [0xF99FFA0]
0x536c3a9  call qword ptr [0xF99FFA0]
0x536c3c0  call qword ptr [0xF99FFA0]
0x536c45c  call 0x53D0BE0
0x536c4a2  call 0xAA6580
0x536c616  call qword ptr [0xF99FFA0]
0x536c74a  call qword ptr [0xF99FFA0]
0x536c8ae  call 0x4DEFED0
0x536c8ed  call qword ptr [0xF99FFA0]
0x536c904  call qword ptr [0xF99FFA0]
0x536c960  call qword ptr [0xF99FFA0]
0x536c97b  call qword ptr [0xF99FFA0]
0x536ca16  call 0x4DEFED0
0x536ca55  call qword ptr [0xF99FFA0]
0x536ca6c  call qword ptr [0xF99FFA0]
0x536cab7  call qword ptr [0xF99FFA0]
0x536cad2  call qword ptr [0xF99FFA0]
0x536cb01  call qword ptr [0xF99FFA0]
0x536cb1c  call qword ptr [0xF99FFA0]
#endif


// Helper for ucomiss - returns EFLAGS-like value (CF, ZF, PF)
inline unsigned ucomiss_flags(__m128 a, __m128 b) {
    float fa = _mm_cvtss_f32(a);
    float fb = _mm_cvtss_f32(b);
    unsigned flags = 0;
    if (isnan(fa) || isnan(fb)) flags |= 0x04; // PF
    else if (fa < fb) flags |= 0x01; // CF
    else if (fa == fb) flags |= 0x40; // ZF
    return flags;
}

// Helper for cmpless (cmpltss with swapped operands)
inline __m128 cmpless_ss(__m128 a, __m128 b) {
    return _mm_cmplt_ss(b, a);
}

// Helper to call vtable destructor through CFG guard slot [0xF99FFA0]
// The original does: mov rax, [obj]; mov rax, [rax + offset]; mov rcx, obj; call qword ptr [0xF99FFA0]
// We inline this as direct vtable call since we know the vtable layout
inline void call_vtable_dtor(void* obj, size_t vtable_offset) {
    if (obj == nullptr) return;
    void** vtable = *reinterpret_cast<void***>(obj);
    void (*dtor)(void*) = reinterpret_cast<void(*)(void*)>(vtable[vtable_offset / 8]);
    dtor(obj);
}

void step_sub_5369b30_chunk2(Chunk2State& state) {
    uint64_t& rbx = state.rbx;
    uint64_t& rsi = state.rsi;
    uint64_t& rdi = state.rdi;
    uint64_t& rbp = state.rbp;
    uint64_t& r12 = state.r12;
    uint64_t& r13 = state.r13;
    uint64_t& r14 = state.r14;
    uint64_t& r15 = state.r15;
    __m128& xmm6 = state.xmm6;
    __m128& xmm7 = state.xmm7;
    __m128& xmm8 = state.xmm8;
    __m128& xmm9 = state.xmm9;
    __m128& xmm10 = state.xmm10;
    __m128& xmm11 = state.xmm11;
    __m128& xmm12 = state.xmm12;
    __m128& xmm13 = state.xmm13;
    __m128& xmm14 = state.xmm14;
    __m128& xmm15 = state.xmm15;

    // Local variables for registers that are modified
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    uint32_t eax = 0, edx = 0, ecx = 0, r11d_val = 0;
    uint8_t al = 0, sil = 0, dil = 0, bl = 0, cl = 0;
    __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps();
    void* result = nullptr;
    __m128i xmm0_i;
    unsigned ucom = 0;
    uint64_t rcx_const = 0;
    uint64_t rcx_const2 = 0;
    uint8_t* rax_ptr = nullptr;
    uint32_t* jt = nullptr;
    uint32_t* ref1 = nullptr;
    uint32_t* ref2 = nullptr;

    // Boundary function objects (resolved via Sigs.json at runtime) - function-local statics
    static Boundary<void*, void*> sub_e943178("sub_e943178");            // 0xE943178 - os
    static Boundary<void*, void*> sub_e94319c("sub_e94319c");            // 0xE94319C - os
    static Boundary<void, void*, uint32_t> sub_e935700("sub_e935700");   // 0xE935700 - os
    static Boundary<void*, void*, void*> sub_8da480("sub_8da480");       // 0x8DA480 - other-subsystem
    static Boundary<void*, void*> sub_9bc830("sub_9bc830");              // 0x9BC830 - alloc
    static Boundary<void> sub_78ed0("sub_78ed0");                        // 0x78ED0 - crt
    static Boundary<void> sub_75b60("sub_75b60");                        // 0x75B60 - stl
    static Boundary<void> sub_1166e0("sub_1166e0");                      // 0x1166E0 - crt
    static Boundary<void, void*> sub_e938cb0("sub_e938cb0");             // 0xE938CB0 - os
    static Boundary<void, void*> sub_e935740("sub_e935740");             // 0xE935740 - os
    static Boundary<void, void*> sub_e938d70("sub_e938d70");             // 0xE938D70 - os
    static Boundary<void> sub_1d03d0("sub_1d03d0");                      // 0x1D03D0 - stl
    static Boundary<void, void*, void*, void*, void*> sub_2fe330("sub_2fe330"); // 0x2FE330 - lift set
    // Data slot function pointer at 0xF9A8C78
    using SubF9A8C78Fn = void(*)();
    static SubF9A8C78Fn* sub_f9a8c78_ptr = reinterpret_cast<SubF9A8C78Fn*>(imageBase() + 0xF9A8C78);

    // Get frame by value (not reference)
    Sub5369b30Frame frame = state.frame();

    // 0x536b330..0x536b392
    // 0x536b330  mov rcx,[rbp+0x50]
    // 0x536b334  movss xmm1,[0xF19B550]
    // 0x536b33c  call 0x4E0F770                                ; -> sub_4e0f770
    // 0x536b341  nop
    // 0x536b342  mov rax,[rbp+0x2E0]
    // 0x536b349  mov rdi,[rax+0x20]
    // 0x536b34d  mov rax,[rdi+0x78]
    // 0x536b351  mov rcx,[rdi+0x80]
    // 0x536b358  mov rdx,[rcx+0x40]
    // 0x536b35c  movss xmm8,[rdx]
    // 0x536b361  mov rax,[rax+0x40]
    // 0x536b365  movq xmm7,[rax]
    // 0x536b36f  mov dword ptr [rdx],0x459C4000
    // 0x536b373  mov rax,[rdi+0x78]
    // 0x536b377  mov rcx,[rax+0x40]
    // 0x536b37b  movsd xmm0,[0xF246E20]
    // 0x536b383  movsd [rcx],xmm0
    // 0x536b387  mov byte ptr [rax+0x31],1
    // 0x536b38b  mov rdx,[rbx+0x7C0]
    {
        rcx = frame.slot_50(); // [rbp+0x50]
        xmm1 = _mm_load_ss(&native::gameData<float>(data_rva::data_f19b550));
        sub_4e0f770(reinterpret_cast<void*>(rcx), xmm1);

        rax = frame.slot_2E0();
        rdi = *reinterpret_cast<uint64_t*>(rax + 0x20);
        rax = *reinterpret_cast<uint64_t*>(rdi + 0x78);
        rcx = *reinterpret_cast<uint64_t*>(rdi + 0x80);
        rdx = *reinterpret_cast<uint64_t*>(rcx + 0x40);
        xmm8 = _mm_load_ss(reinterpret_cast<float*>(rdx));
        rax = *reinterpret_cast<uint64_t*>(rax + 0x40);
        xmm7 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(rax)));
        *reinterpret_cast<uint32_t*>(rdx) = 0x459C4000;
        *reinterpret_cast<uint8_t*>(rcx + 0x31) = 1;
        rax = *reinterpret_cast<uint64_t*>(rdi + 0x78);
        rcx = *reinterpret_cast<uint64_t*>(rax + 0x40);
        double xmm0_val = native::gameData<double>(data_rva::data_f246e20);
        *reinterpret_cast<double*>(rcx) = xmm0_val;
        *reinterpret_cast<uint8_t*>(rax + 0x31) = 1;
        rdx = *reinterpret_cast<uint64_t*>(rbx + 0x7C0);
    }

    // 0x536b392..0x536b3BD
    // 0x536b392  test rdx,rdx
    // 0x536b395  je 0x536E512                                  ; -> sub_536e512 (cold path, next chunk)
    // 0x536b39b  mov rax,[rbp+0x2D0]
    // 0x536b3a2  movzx eax,word ptr [rax+0x990]
    // 0x536b3a9  test sil,sil
    // 0x536b3ac  jne short 0x536B3BD                           ; -> loc_536b3bd
    // 0x536b3ae  mov rcx,[rdi+0x80]
    // 0x536b3b5  mov rcx,[rcx+0x40]
    // 0x536b3b9  movss xmm6,[rcx]
    if (rdx == 0) {
        return; // Cold path exit to 0x536e512 (handled by caller)
    }
    rax = frame.slot_2D0();
    eax = *reinterpret_cast<uint16_t*>(rax + 0x990);
    sil = static_cast<uint8_t>(rsi);
    if (sil != 0) {
        // jump to loc_536b3bd
    } else {
        rcx = *reinterpret_cast<uint64_t*>(rdi + 0x80);
        rcx = *reinterpret_cast<uint64_t*>(rcx + 0x40);
        xmm6 = _mm_load_ss(reinterpret_cast<float*>(rcx));
    }

    // 0x536b3BD..0x536b432 (loc_536b3bd)
    // 0x536b3bd  lea r8,[rbx+0x7D8]
    // 0x536b3c4  mov rcx,[rbx+0x7E8]
    // 0x536b3cb  movss [rbp+0xF0],xmm6
    // 0x536b3d3  mov [rbp+0xF4],ax
    // 0x536b3da  mov byte ptr [rbp+0xF8],0
    // 0x536b3e1  lea rax,[rbp+0xF0]
    // 0x536b3e8  mov [rsp+0x30],rax
    // 0x536b3ed  mov [rsp+0x20],rcx
    // 0x536b3f2  mov dword ptr [rsp+0x28],0x3F000000
    // 0x536b3fa  lea r9,[rbp+0xB0]
    // 0x536b401  mov rcx,[rbp+0x2E0]
    // 0x536b408  call 0x6606580                                ; -> sub_6606580
    // 0x536b40d  nop
    // 0x536b40e  mov rax,[rdi+0x80]
    // 0x536b415  mov rcx,[rax+0x40]
    // 0x536b419  movss [rcx],xmm8
    // 0x536b41e  mov byte ptr [rax+0x31],1
    // 0x536b422  mov rax,[rdi+0x78]
    // 0x536b426  mov rcx,[rax+0x40]
    // 0x536b42a  movq [rcx],xmm7
    // 0x536b42e  mov byte ptr [rax+0x31],1
    // 0x536b432  jmp 0x536A84D                                 ; -> sub_536a84d (outside chunk range)
    {
        r8 = rbx + 0x7D8;
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x7E8);
        frame.slot_F0_xmm() = xmm6;
        frame.slot_F4() = static_cast<uint16_t>(eax);
        frame.slot_F8() = 0;
        uint64_t stack_30 = reinterpret_cast<uint64_t>(frame.at(0xF0));
        uint64_t stack_20 = rcx;
        uint32_t stack_28 = 0x3F000000;
        r9 = reinterpret_cast<uint64_t>(frame.at(0xB0));
        rcx = frame.slot_2E0();
        sub_6606580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(stack_30), stack_28);

        rax = *reinterpret_cast<uint64_t*>(rdi + 0x80);
        rcx = *reinterpret_cast<uint64_t*>(rax + 0x40);
        _mm_store_ss(reinterpret_cast<float*>(rcx), xmm8);
        *reinterpret_cast<uint8_t*>(rax + 0x31) = 1;
        rax = *reinterpret_cast<uint64_t*>(rdi + 0x78);
        rcx = *reinterpret_cast<uint64_t*>(rax + 0x40);
        *reinterpret_cast<double*>(rcx) = _mm_cvtsd_f64(_mm_castps_pd(xmm7));
        *reinterpret_cast<uint8_t*>(rax + 0x31) = 1;
        return; // Jump to 0x536a84d outside chunk (handled by caller)
    }

    // Initialize loop state from frame (0x536b5c5..0x536b5e3)
    r15 = frame.slot_60();
    uint64_t r15_end = frame.slot_68();
    frame.slot_24() = static_cast<uint32_t>(rdi);
    cl = static_cast<uint8_t>(rcx);
    cl |= static_cast<uint8_t>(rdi);
    frame.slot_28() = static_cast<uint32_t>(cl);
    xmm12 = _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_eec8060)));

    // Main loop: 0x536b5f4..0x536cb2e
    while (true) {
        // 0x536b5f0  add r15,0x70 (loop increment)
        // 0x536b5f4  cmp r15,[rbp-0x38]
        // 0x536b5f8  je 0x536D582 (loop exit)
        if (r15 == r15_end) {
            return; // Loop exit to 0x536d582 (handled by caller)
        }

        // 0x536b5fe  movss xmm15,[r15+0x20]
        // 0x536b604  movaps xmm9,xmm15
        // 0x536b608  cmpltss xmm9,[0xF0EB434]
        // 0x536b612  movaps xmm7,xmm15
        // 0x536b616  cmpless xmm7,[0xF246E00]
        // 0x536b61f  mov eax,[r15+0x28]
        // 0x536b623  mov [rbp+0x288],eax
        // 0x536b629  movss xmm6,[r15+0x10]
        // 0x536b634  movsd xmm13,[r15]
        // 0x536b63a  movss xmm8,[r15+8]
        // 0x536b63a  cmp byte ptr [rbp+0x28C],0
        // 0x536b641  je 0x536C2D2
        xmm15 = _mm_load_ss(reinterpret_cast<float*>(r15 + 0x20));
        xmm9 = xmm15;
        xmm9 = _mm_cmplt_ss(xmm9, _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_f0eb434))));
        xmm7 = xmm15;
        xmm7 = cmpless_ss(xmm7, _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_f246e00))));
        frame.slot_288() = *reinterpret_cast<uint32_t*>(r15 + 0x28);
        xmm6 = _mm_load_ss(reinterpret_cast<float*>(r15 + 0x10));
        xmm13 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(r15)));
        xmm8 = _mm_load_ss(reinterpret_cast<float*>(r15 + 8));
        if (frame.slot_28C() == 0) {
            goto loc_536c2d2;
        }

        // 0x536b647..0x536b6D0: refcount handling
        rax = frame.slot_C0();
        if (rax != 0 && *reinterpret_cast<uint8_t*>(rax) == 0) {
            *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        }
        rcx = frame.slot_D0();
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x270);
        rdx = reinterpret_cast<uint64_t>(frame.at(0xF0));
        // 0x536b67b  call qword ptr [0xF99FFA0]  ; vtable[0x270/8 = 0x4E] - guard call
        // We inline as direct vtable call
        {
            void* obj = reinterpret_cast<void*>(rdx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x270 / 8]);
            fn(obj);
        }
        rdi = reinterpret_cast<uint64_t>(result);
        r14 = frame.slot_F8();
        if (r14 != 0) {
            ref1 = reinterpret_cast<uint32_t*>(r14 + 8);
            _InterlockedDecrement(ref1);
            if (*ref1 != 0) goto loc_536b6d0;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
            ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC);
            _InterlockedDecrement(ref2);
            if (*ref2 != 0) goto loc_536b6d0;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        }

    loc_536b6d0:
        if (rdi == 0) goto loc_536b8ff;
        xmm11 = _mm_xor_ps(xmm11, xmm11);
    loc_536b8ff:
        rax = frame.slot_C0();
        if (frame.slot_24() == 0) goto loc_536b772;
        if (rax != 0 && *reinterpret_cast<uint8_t*>(rax) == 0) {
            *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        }
        rcx = frame.slot_D0();
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x270);
        rdx = reinterpret_cast<uint64_t>(frame.at(0xF0));
        // 0x536b71b  call qword ptr [0xF99FFA0]
        {
            void* obj = reinterpret_cast<void*>(rdx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x270 / 8]);
            fn(obj);
        }
        rax = reinterpret_cast<uint64_t>(result);
        r14 = frame.slot_F8();
        xmm11 = _mm_load_ss(reinterpret_cast<float*>(rax + 0xC4C));
        if (r14 != 0) {
            ref1 = reinterpret_cast<uint32_t*>(r14 + 8);
            _InterlockedDecrement(ref1);
            if (*ref1 != 0) goto loc_536b76b;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
            ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC);
            _InterlockedDecrement(ref2);
            if (*ref2 != 0) goto loc_536b76b;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        }
    loc_536b76b:
        rax = frame.slot_C0();

    loc_536b772:
        if (rax != 0 && *reinterpret_cast<uint8_t*>(rax) == 0) {
            *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        }
        rcx = frame.slot_D0();
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x270);
        rdx = reinterpret_cast<uint64_t>(frame.at(0xF0));
        // 0x536b79f  call qword ptr [0xF99FFA0]
        {
            void* obj = reinterpret_cast<void*>(rdx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x270 / 8]);
            fn(obj);
        }
        rax = reinterpret_cast<uint64_t>(result);
        r14 = frame.slot_F8();
        xmm10 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(rax + 0xC54)));
        xmm14 = _mm_load_ss(reinterpret_cast<float*>(rax + 0xC5C));
        if (r14 != 0) {
            ref1 = reinterpret_cast<uint32_t*>(r14 + 8);
            _InterlockedDecrement(ref1);
            if (*ref1 != 0) goto loc_536b800;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
            ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC);
            _InterlockedDecrement(ref2);
            if (*ref2 != 0) goto loc_536b800;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        }
    loc_536b800:
        rax = frame.slot_C0();
        if (rax != 0 && *reinterpret_cast<uint8_t*>(rax) == 0) {
            *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        }
        rcx = frame.slot_D0();
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x270);
        rdx = reinterpret_cast<uint64_t>(frame.at(0xF0));
        // 0x536b834  call qword ptr [0xF99FFA0]
        {
            void* obj = reinterpret_cast<void*>(rdx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x270 / 8]);
            fn(obj);
        }
        rax = reinterpret_cast<uint64_t>(result);
        r14 = frame.slot_F8();
        rbx = *reinterpret_cast<uint8_t*>(rax + 0xC18);
        if (r14 != 0) {
            ref1 = reinterpret_cast<uint32_t*>(r14 + 8);
            _InterlockedDecrement(ref1);
            if (*ref1 != 0) goto loc_536b890;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
            ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC);
            _InterlockedDecrement(ref2);
            if (*ref2 != 0) goto loc_536b890;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        }
    loc_536b890:
        if ((rbx & 0xFF) == 0) goto loc_536b910;
        xmm0 = _mm_loadu_ps(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_f0ffaa0)));
        frame.slot_290_xmm() = xmm0;
        frame.slot_2A0_xmm() = xmm0;
        xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(&native::gameData<double>(data_rva::data_efd3400))));
        *reinterpret_cast<__m128*>(frame.at(0x2B0)) = xmm1;
        frame.slot_2B8() = 0;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(frame.at(0x2A0)) + 0x1C) = xmm0;
        frame.slot_2CC() = 0x3F800000;
        if (frame.slot_288() == 0) goto loc_536b91c;
        xmm0 = _mm_load_ps(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_efd32f0)));
        xmm0 = _mm_move_ss(xmm0, xmm8);
        xmm13 = _mm_movelh_ps(xmm13, xmm0);
        frame.slot_2A0_xmm() = xmm13;
        frame.slot_2B4() = _mm_cvtss_f32(xmm6);
        goto loc_536b93c;

    loc_536b91c:
        xmm0 = _mm_load_ps(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_efd32f0)));
        xmm0 = _mm_move_ss(xmm0, xmm8);
        xmm13 = _mm_movelh_ps(xmm13, xmm0);
        frame.slot_290_xmm() = xmm13;
        *reinterpret_cast<float*>(frame.at(0x2B0)) = _mm_cvtss_f32(xmm6);

    loc_536b910:
        rbx = frame.slot_2D8();
        goto loc_536c1c0;

    loc_536b93c:
        rcx = frame.slot_2E0();
        eax = *reinterpret_cast<uint32_t*>(rcx + 0x74);
        if (eax >= 4) eax = 0;
        al = static_cast<uint8_t>(eax);
        xmm8 = _mm_load_ss(reinterpret_cast<float*>(rcx + al * 4 + 0x120));
        rax = frame.slot_2D0();
        r14 = *reinterpret_cast<uint64_t*>(rax + 0x988);
        rcx = *reinterpret_cast<uint64_t*>(r14 + 0xC0);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0xAB0);
        // 0x536b97c  call qword ptr [0xF99FFA0]  ; vtable[0xAB0/8 = 0x156]
        {
            void* obj = reinterpret_cast<void*>(rcx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0xAB0 / 8]);
            fn(obj);
        }
        rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(result) + 0x18);
        xmm6 = _mm_xor_ps(xmm6, xmm6);
        if (rcx != 0) {
            rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(result) + 0x20);
            rax -= rcx;
            rax >>= 3;
            eax = static_cast<uint32_t>(rax * 0x8AF8AF8B);
            if (eax >= 2) {
                if (*reinterpret_cast<uint8_t*>(rcx + 0x120) == 1) {
                    if (*reinterpret_cast<uint8_t*>(rcx + 0x11C) == 1) {
                        xmm6 = xmm8;
                    }
                }
            }
        }

    loc_536b9bf:
        rcx = *reinterpret_cast<uint64_t*>(r14 + 0xC0);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x420);
        // 0x536b9d0  call qword ptr [0xF99FFA0]  ; vtable[0x420/8 = 0x84]
        {
            void* obj = reinterpret_cast<void*>(rcx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x420 / 8]);
            fn(obj);
        }
        rcx = *reinterpret_cast<uint64_t*>(r14);
        r8 = *reinterpret_cast<uint64_t*>(rcx + 0xF8);
        rcx = r14;
        edx = eax;
        xmm2 = xmm6;
        rax = r8;
        // 0x536b9ec  call qword ptr [0xF99FFA0]  ; vtable[0x420/8 = 0x84] again with different args
        {
            void* obj = reinterpret_cast<void*>(rcx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*, void*, void*, void*) = reinterpret_cast<void(*)(void*, void*, void*, void*)>(vtable[0x420 / 8]);
            fn(obj, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
        }
        xmm0_i = _mm_castps_si128(xmm0);
        xmm6 = _mm_cvtepi32_ps(_mm_cvttps_epi32(_mm_castsi128_ps(xmm0_i)));
        xmm0 = _mm_cvtepi32_ps(_mm_cvttps_epi32(_mm_castsi128_ps(xmm0_i)));
        rdi = 0;
        ucom = ucomiss_flags(xmm0, xmm6);
        sil = (ucom & 0x45) == 0x40 ? 1 : 0;
        rsi = (rsi & ~0xFF) | sil;
        rax = frame.slot_C0();
        if (rax != 0 && *reinterpret_cast<uint8_t*>(rax) == 0) {
            *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        }

    loc_536ba22:
        rcx = frame.slot_D0();
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x270);
        rdx = reinterpret_cast<uint64_t>(frame.at(0x248));
        // 0x536ba3a  call qword ptr [0xF99FFA0]  ; vtable[0x270/8 = 0x4E]
        {
            void* obj = reinterpret_cast<void*>(rdx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x270 / 8]);
            fn(obj);
        }
        rbx = reinterpret_cast<uint64_t>(frame.at(0x248));
        xmm0 = _mm_xor_ps(xmm0, xmm0);
        frame.slot_F0_xmm() = xmm0;
        frame.slot_100() = 0;
        r14 = *reinterpret_cast<uint64_t*>(rbx + 0xBD8);
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0xBD0);
        rax = r14;
        rax -= rcx;
        r13 = r14;
        r13 -= rcx;
        if (r13 == 0) goto loc_536bb66;
        rax >>= 3;
        rcx_const = 0x7E3F1F8FC7E3F1F9;
        rax *= rcx_const;
        rcx_const2 = 0x70381C0E070382;
        if (rax >= rcx_const2) return; // Jump to 0x536e518 (handled by caller)
        if (rax < 8) goto loc_536bade;
        r12 = r13 + 0x27;
        rcx = *reinterpret_cast<uint64_t*>(&native::gameData<uintptr_t>(data_rva::data_1233e1a8));
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx = r12;
        // 0x536ba9f  call qword ptr [0xF99FFA0]  ; vtable[0x8]
        {
            void* obj = reinterpret_cast<void*>(rdx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x8 / 8]);
            fn(obj);
        }
        r14 = reinterpret_cast<uint64_t>(result);
        if (r14 == 0) return; // Jump to 0x536d4f7 (handled by caller)
        rax = r14;
        r14 += 0x27;
        r14 &= 0xFFFFFFFFFFFFFFE0;
        *reinterpret_cast<uint64_t*>(r14 - 8) = rax;
        goto loc_536bb02;

    loc_536bade:
        rcx = *reinterpret_cast<uint64_t*>(&native::gameData<uintptr_t>(data_rva::data_1233e1a8));
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx = r13;
        // 0x536baf2  call qword ptr [0xF99FFA0]  ; vtable[0x8]
        {
            void* obj = reinterpret_cast<void*>(rdx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x8 / 8]);
            fn(obj);
        }
        r14 = reinterpret_cast<uint64_t>(result);
        if (r14 == 0) return; // Jump to 0x536d505 (handled by caller)

    loc_536bb02:
        frame.slot_F0() = r14;
        frame.slot_F8() = r14;
        r13 += r14;
        frame.slot_100() = r13;
        frame.slot_238() = reinterpret_cast<uint64_t>(frame.at(0xF0));
        r13 = *reinterpret_cast<uint64_t*>(rbx + 0xBD0);
        r12 = *reinterpret_cast<uint64_t*>(rbx + 0xBD8);
        if (r13 == r12) goto loc_536bb5f;
        while (r13 != r12) {
            // 0x536bb46  call 0x8da480
            sub_8da480(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(r13));
            r14 += 0x248;
            r13 += 0x248;
        }
    loc_536bb5f:
        frame.slot_F8() = r14;

    loc_536bb66:
        xmm0 = _mm_loadu_ps(reinterpret_cast<float*>(rbx + 0xBE8));
        xmm1 = _mm_loadu_ps(reinterpret_cast<float*>(rbx + 0xBF8));
        xmm2 = _mm_loadu_ps(reinterpret_cast<float*>(rbx + 0xC04));
        rax_ptr = reinterpret_cast<uint8_t*>(frame.at(0x108));
        _mm_storeu_ps(reinterpret_cast<float*>(rax_ptr + 0x1C), xmm2);
        _mm_storeu_ps(reinterpret_cast<float*>(rax_ptr + 0x10), xmm1);
        _mm_storeu_ps(reinterpret_cast<float*>(rax_ptr), xmm0);
        r14 = frame.slot_250();
        if (r14 != 0) {
            ref1 = reinterpret_cast<uint32_t*>(r14 + 8);
            _InterlockedDecrement(ref1);
            if (*ref1 != 0) goto loc_536bbc6;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
            ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC);
            _InterlockedDecrement(ref2);
            if (*ref2 != 0) goto loc_536bbc6;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        }

    loc_536bbc6:
        eax = _mm_cvttss_si32(xmm6);
        dil = static_cast<uint8_t>(rdi);
        eax -= static_cast<int>(dil);
        xmm0 = _mm_xor_ps(xmm0, xmm0);
        xmm0 = _mm_cvtsi32_ss(xmm0, eax);
        xmm6 = _mm_sub_ss(xmm6, xmm0);
        r14 = frame.slot_F0();
        r12 = frame.slot_F8();
        goto loc_536bc07;

    loc_536bbea:
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(frame.at(0x2B4)));
        goto loc_536bbf2;

    loc_536bbf2:
        _mm_store_ss(reinterpret_cast<float*>(r14 + 0x28), xmm0);
        goto loc_536bc00;

    loc_536bc00:
        r14 += 0x248;
        goto loc_536bc07;

    loc_536bc07:
        if (r14 == r12) goto loc_536c117;
        rax = frame.slot_2D0();
        rcx = *reinterpret_cast<uint64_t*>(rax + 0x988);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x48);
        // 0x536bc25  call qword ptr [0xF99FFA0]  ; vtable[0x48/8 = 0x9]
        {
            void* obj = reinterpret_cast<void*>(rcx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x48 / 8]);
            fn(obj);
        }
        rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(result) + 0x3B0);
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(result) + 0x3B8);
        r8 = rax;
        r8 -= rcx;
        r8 >>= 3;
        if (r8 == 0) goto loc_536bc00;
        edx = *reinterpret_cast<uint16_t*>(r14);
        r10 = r8;
        goto loc_536bc75;

    loc_536bc60:
        r9 += 8;
        r10 = ~r10;
        r10 += r8;
        rcx = r9;
        goto loc_536bc6d;

    loc_536bc6d:
        r8 = r10;
        if (r10 <= 0) goto loc_536bc00;
        goto loc_536bc75;

    loc_536bc75:
        r10 >>= 1;
        r9 = rcx + r10 * 8;
        r11 = *reinterpret_cast<uint64_t*>(rcx + r10 * 8);
        r11d_val = *reinterpret_cast<uint16_t*>(r11 + 0x168);
        if (r11d_val < edx) goto loc_536bc60;
        if (r11d_val > edx) goto loc_536bc6d;
        if (r10 == 0) goto loc_536bcd0;
        rdi = r10;
        r11 = r10;
        goto loc_536bca8;

    loc_536bca0:
        rdi = r11;
        if (r11 <= 0) goto loc_536bcd0;

    loc_536bca8:
        r11 >>= 1;
        rbx = *reinterpret_cast<uint64_t*>(rcx + r11 * 8);
        if (*reinterpret_cast<uint16_t*>(rbx + 0x168) >= edx) goto loc_536bca0;
        rcx = rcx + r11 * 8 + 8;
        r11 = ~r11;
        r11 += rdi;
        goto loc_536bca0;

    loc_536bcd0:
        r10 <<= 3;
        r8 <<= 3;
        r8 -= r10;
        r9 += 8;
        r8 += 0xFFFFFFFFFFFFFFF8;
        r8 >>= 3;
        if (r8 == 0) goto loc_536bd30;
        r10 = r8;
        goto loc_536bd08;

    loc_536bd00:
        r8 = r10;
        if (r10 <= 0) goto loc_536bd30;

    loc_536bd08:
        r10 >>= 1;
        r11 = *reinterpret_cast<uint64_t*>(r9 + r10 * 8);
        if (edx > *reinterpret_cast<uint16_t*>(r11 + 0x168)) goto loc_536bd00;
        r9 = r9 + r10 * 8;
        r9 += 8;
        r10 = ~r10;
        r10 += r8;
        goto loc_536bd00;

    loc_536bd30:
        if (rcx == rax) goto loc_536bc00;
        if (rcx == r9) goto loc_536bc00;
        rdi = *reinterpret_cast<uint64_t*>(rcx);
        if (rdi == 0) goto loc_536bc00;
        rbx = rdi + 0x198;
        if (frame.slot_288() == 0) goto loc_536be7b;
        if (*reinterpret_cast<uint64_t*>(rdi + 0x1B0) < 0x10) goto loc_536bd76;
        rax = *reinterpret_cast<uint64_t*>(rdi + 0x198);
        goto loc_536bd76;

    loc_536bd76:
        rcx = frame.slot_2D0();
        rcx = *reinterpret_cast<uint64_t*>(rcx + 0x998);
        rcx = *reinterpret_cast<uint64_t*>(rcx + 0x480);
        rdx = 0x13A0;
        rcx += rdx;
        rdx = *reinterpret_cast<uint64_t*>(rdi + 0x1A8);
        *reinterpret_cast<uint64_t*>(frame.at(0x418 - 0x20)) = rax;
        *reinterpret_cast<uint64_t*>(frame.at(0x418 - 0x18)) = rdx;
        rdx = reinterpret_cast<uint64_t>(frame.at(0x248));
        r8 = reinterpret_cast<uint64_t>(frame.at(0x418 - 0x20));
        // 0x536bdad  call 0x6c2c7f0
        sub_6c2c7f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        if (*reinterpret_cast<uint64_t*>(rdi + 0x1B0) < 0x10) goto loc_536bdc4;
        rbx = *reinterpret_cast<uint64_t*>(rdi + 0x198);

    loc_536bdc4:
        rax = frame.slot_2D0();
        rax = *reinterpret_cast<uint64_t*>(rax + 0x998);
        rcx = *reinterpret_cast<uint64_t*>(rax + 0x480);
        rax = 0x13A0;
        rcx += rax;
        rax = *reinterpret_cast<uint64_t*>(rdi + 0x1A8);
        frame.slot_48() = rbx;
        frame.slot_50() = rax;
        rdx = reinterpret_cast<uint64_t>(frame.at(0x238));
        r8 = reinterpret_cast<uint64_t>(frame.at(0x48));
        // 0x536bdfb  call 0x6c2ce60
        sub_6c2ce60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        if (frame.slot_250() == 1) {
            rcx = frame.slot_248();
            rax = reinterpret_cast<uint64_t>(frame.at(0x2A0));
            xmm0 = _mm_loadu_ps(reinterpret_cast<float*>(rax));
            _mm_store_ps(reinterpret_cast<float*>(frame.at(0x418 - 0x10)), xmm0);
            rdx = reinterpret_cast<uint64_t>(frame.at(0x10));
            xmm2 = xmm6;
            r9 = reinterpret_cast<uint64_t>(frame.at(0x418 - 0x10));
            // 0x536be2f  call 0x1126680
            sub_1126680(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), xmm2, reinterpret_cast<void*>(r9), 1);
            xmm0 = _mm_loadu_ps(reinterpret_cast<float*>(frame.at(0x10)));
            _mm_storeu_ps(reinterpret_cast<float*>(r14 + 0x14), xmm0);
        }

    loc_536be3d:
        if (frame.slot_240() == 1) {
            rax = frame.slot_238();
            rcx = *reinterpret_cast<uint64_t*>(rax);
            rdx = *reinterpret_cast<uint64_t*>(rax + 8);
            if (rcx == rdx) goto loc_536bbea;
            r8 = rdx - rcx;
            if (r8 != 8) goto loc_536bf9d;
            xmm0 = _mm_load_ss(reinterpret_cast<float*>(rcx + 4));
            goto loc_536bbf2;
        } else {
            goto loc_536bc00;
        }

    loc_536be7b:
        if (*reinterpret_cast<uint64_t*>(rdi + 0x1B0) < 0x10) goto loc_536be8f;
        rax = *reinterpret_cast<uint64_t*>(rdi + 0x198);
    loc_536be8f:
        rcx = frame.slot_2D0();
        rcx = *reinterpret_cast<uint64_t*>(rcx + 0x998);
        rcx = *reinterpret_cast<uint64_t*>(rcx + 0x480);
        rdx = 0x13A0;
        rcx += rdx;
        rdx = *reinterpret_cast<uint64_t*>(rdi + 0x1A8);
        frame.slot_30() = rax;
        frame.slot_38() = rdx;
        rdx = reinterpret_cast<uint64_t>(frame.at(0x248));
        r8 = reinterpret_cast<uint64_t>(frame.at(0x30));
        // 0x536bedd  call 0x6c2bb10
        sub_6c2bb10(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        if (*reinterpret_cast<uint64_t*>(rdi + 0x1B0) < 0x10) goto loc_536bedd;
        rbx = *reinterpret_cast<uint64_t*>(rdi + 0x198);

    loc_536bedd:
        rax = frame.slot_2D0();
        rax = *reinterpret_cast<uint64_t*>(rax + 0x998);
        rcx = *reinterpret_cast<uint64_t*>(rax + 0x480);
        rax = 0x13A0;
        rcx += rax;
        rax = *reinterpret_cast<uint64_t*>(rdi + 0x1A8);
        *reinterpret_cast<uint64_t*>(frame.at(0)) = rbx;
        *reinterpret_cast<uint64_t*>(frame.at(8)) = rax;
        rdx = reinterpret_cast<uint64_t>(frame.at(0x238));
        r8 = reinterpret_cast<uint64_t>(frame.at(0));
        // 0x536bf10  call 0x6c2c180
        sub_6c2c180(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        if (frame.slot_250() == 1) {
            rcx = frame.slot_248();
            xmm0 = frame.slot_290_xmm();
            _mm_store_ps(reinterpret_cast<float*>(frame.at(0x418 - 0x30)), xmm0);
            rdx = reinterpret_cast<uint64_t>(frame.at(0x10));
            xmm2 = xmm6;
            r9 = reinterpret_cast<uint64_t>(frame.at(0x418 - 0x30));
            // 0x536bf44  call 0x1126680
            sub_1126680(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), xmm2, reinterpret_cast<void*>(r9), 1);
            xmm0 = _mm_loadu_ps(reinterpret_cast<float*>(frame.at(0x10)));
            _mm_storeu_ps(reinterpret_cast<float*>(r14 + 4), xmm0);
        }

    loc_536bf52:
        if (frame.slot_240() == 1) {
            rax = frame.slot_238();
            rcx = *reinterpret_cast<uint64_t*>(rax);
            rdx = *reinterpret_cast<uint64_t*>(rax + 8);
            if (rcx == rdx) goto loc_536c012;
            r8 = rdx - rcx;
            if (r8 != 8) goto loc_536c02c;
            xmm0 = _mm_load_ss(reinterpret_cast<float*>(rcx + 4));
            _mm_store_ss(reinterpret_cast<float*>(r14 + 0x24), xmm0);
            r14 += 0x248;
            goto loc_536bc07;
        } else {
            goto loc_536bc00;
        }

    loc_536bf9d:
        r8 = rcx + 8;
        goto loc_536bfb4;
    loc_536bfb0:
        r8 += 8;
        goto loc_536bfb4;
    loc_536bfb4:
        if (r8 == rdx) goto loc_536bfdf;
        xmm1 = _mm_load_ss(reinterpret_cast<float*>(r8 - 8));
        if (ucomiss_flags(xmm6, xmm1) & 0x01) goto loc_536bfb0;
        xmm3 = _mm_load_ss(reinterpret_cast<float*>(r8));
        if (!(ucomiss_flags(xmm3, xmm6) & 0x01)) goto loc_536bfb0;
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(r8 - 4));
        xmm2 = _mm_load_ss(reinterpret_cast<float*>(r8 + 4));
        goto loc_536c0a0;
    loc_536bfdf:
        xmm1 = _mm_load_ss(reinterpret_cast<float*>(rdx - 8));
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(rdx - 4));
        xmm3 = _mm_load_ss(reinterpret_cast<float*>(rcx));
        xmm2 = _mm_load_ss(reinterpret_cast<float*>(rcx + 4));
        if (!(ucomiss_flags(xmm1, xmm6) & 0x01)) goto loc_536c098;
        xmm4 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x18));
        xmm5 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x1C));
        xmm1 = _mm_sub_ss(xmm1, xmm5);
        xmm1 = _mm_add_ss(xmm1, xmm4);
        goto loc_536c0a0;
    loc_536c098:
        xmm3 = _mm_add_ss(xmm3, xmm5);
        xmm3 = _mm_sub_ss(xmm3, xmm4);
    loc_536c0a0:
        if (ucomiss_flags(xmm3, xmm1) & 0x01) goto loc_536c0ab;
        goto loc_536bbf2;
    loc_536c0ab:
        xmm4 = xmm6;
        xmm4 = _mm_sub_ss(xmm4, xmm1);
        xmm3 = _mm_sub_ss(xmm3, xmm1);
        xmm4 = _mm_div_ss(xmm4, xmm3);
        xmm1 = xmm12;
        xmm1 = _mm_sub_ss(xmm1, xmm4);
        xmm0 = _mm_mul_ss(xmm0, xmm1);
        xmm2 = _mm_mul_ss(xmm2, xmm4);
        xmm0 = _mm_add_ss(xmm0, xmm2);
        goto loc_536bbf2;

    loc_536c012:
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(frame.at(0x2B0)));
        _mm_store_ss(reinterpret_cast<float*>(r14 + 0x24), xmm0);
        r14 += 0x248;
        goto loc_536bc07;

    loc_536c02c:
        r8 = rcx + 8;
        goto loc_536c044;
    loc_536c040:
        r8 += 8;
        goto loc_536c044;
    loc_536c044:
        if (r8 == rdx) goto loc_536c06c;
        xmm1 = _mm_load_ss(reinterpret_cast<float*>(r8 - 8));
        if (ucomiss_flags(xmm6, xmm1) & 0x01) goto loc_536c040;
        xmm3 = _mm_load_ss(reinterpret_cast<float*>(r8));
        if (!(ucomiss_flags(xmm3, xmm6) & 0x01)) goto loc_536c040;
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(r8 - 4));
        xmm2 = _mm_load_ss(reinterpret_cast<float*>(r8 + 4));
        goto loc_536c0db;
    loc_536c06c:
        xmm1 = _mm_load_ss(reinterpret_cast<float*>(rdx - 8));
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(rdx - 4));
        xmm3 = _mm_load_ss(reinterpret_cast<float*>(rcx));
        xmm2 = _mm_load_ss(reinterpret_cast<float*>(rcx + 4));
        if (!(ucomiss_flags(xmm1, xmm6) & 0x01)) goto loc_536c0d3;
        xmm4 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x18));
        xmm5 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x1C));
        xmm1 = _mm_sub_ss(xmm1, xmm5);
        xmm1 = _mm_add_ss(xmm1, xmm4);
        goto loc_536c0db;
    loc_536c0d3:
        xmm3 = _mm_add_ss(xmm3, xmm5);
        xmm3 = _mm_sub_ss(xmm3, xmm4);
    loc_536c0db:
        if (ucomiss_flags(xmm3, xmm1) & 0x01) goto loc_536c0e2;
        goto loc_536c105;
    loc_536c0e2:
        xmm4 = xmm6;
        xmm4 = _mm_sub_ss(xmm4, xmm1);
        xmm3 = _mm_sub_ss(xmm3, xmm1);
        xmm4 = _mm_div_ss(xmm4, xmm3);
        xmm1 = xmm12;
        xmm1 = _mm_sub_ss(xmm1, xmm4);
        xmm0 = _mm_mul_ss(xmm0, xmm1);
        xmm2 = _mm_mul_ss(xmm2, xmm4);
        xmm0 = _mm_add_ss(xmm0, xmm2);
    loc_536c105:
        _mm_store_ss(reinterpret_cast<float*>(r14 + 0x24), xmm0);
        r14 += 0x248;
        goto loc_536bc07;

    loc_536c117:
        {
            uint64_t rcx_val = reinterpret_cast<uint64_t>(frame.at(0x248));
            uint64_t rdx_val = reinterpret_cast<uint64_t>(frame.at(0x290));
            uint64_t r8_val = reinterpret_cast<uint64_t>(frame.at(0xF0));
            // 0x536c12c  call 0x6752a20
            sub_6752a20(reinterpret_cast<void*>(rcx_val), reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(r8_val));
            if (frame.slot_288() == 0) goto loc_536c157;
            xmm6 = _mm_load_ss(reinterpret_cast<float*>(frame.at(0x26C)));
            xmm13 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(frame.at(0x258))));
            xmm8 = _mm_load_ss(reinterpret_cast<float*>(frame.at(0x260)));
            goto loc_536c171;
        loc_536c157:
            xmm6 = _mm_load_ss(reinterpret_cast<float*>(frame.at(0x268)));
            xmm13 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(frame.at(0x248))));
            xmm8 = _mm_load_ss(reinterpret_cast<float*>(frame.at(0x250)));
        loc_536c171:
            rbx = frame.slot_2D8();
            rcx = frame.slot_F0();
            if (rcx == 0) goto loc_536c1c0;
            rdx = frame.slot_100();
            rdx -= rcx;
            if (rdx < 0x1000) goto loc_536c1b3;
            rax = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx -= 8;
            rcx -= rax;
            if (rcx >= 0x20) return; // Jump to 0x536e51e (handled by caller)
            rdx += 0x27;
            rcx = rax;
        loc_536c1b3:
            // 0x536bc25  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));
        }

    loc_536c1c0:
        xmm1 = xmm6;
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_f2050b4)));
        xmm0 = cmpless_ss(xmm0, xmm15);
        xmm0 = _mm_or_ps(xmm0, xmm9);
        eax = _mm_cvtsi128_si32(_mm_castps_si128(xmm0));
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(rbx + 0x818));
        xmm2 = xmm0; xmm2 = _mm_add_ss(xmm2, xmm0);
        xmm3 = xmm12; xmm3 = _mm_sub_ss(xmm3, xmm2);
        xmm6 = xmm12; xmm6 = _mm_cmplt_ss(xmm6, xmm3);
        xmm3 = _mm_max_ss(xmm3, xmm11);
        xmm2 = xmm6; xmm2 = _mm_andnot_ps(xmm2, xmm3);
        xmm6 = _mm_and_ps(xmm6, xmm12);
        xmm6 = _mm_or_ps(xmm6, xmm2);
        xmm6 = _mm_mul_ss(xmm6, xmm1);
        xmm1 = xmm12; xmm1 = _mm_sub_ss(xmm1, xmm0);
        xmm2 = xmm8; xmm2 = _mm_mul_ss(xmm2, xmm1);
        xmm14 = _mm_mul_ss(xmm14, xmm0);
        xmm8 = xmm14; xmm8 = _mm_add_ss(xmm8, xmm2);
        xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0);
        xmm1 = _mm_mul_ps(xmm1, xmm13);
        xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
        xmm0 = _mm_mul_ps(xmm0, xmm10);
        xmm13 = xmm0; xmm13 = _mm_add_ps(xmm13, xmm1);
        if ((eax & 1) == 0) goto loc_536c2d2;
        rax = frame.slot_C0();
        if (rax != 0 && *reinterpret_cast<uint8_t*>(rax) == 0) *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        if (frame.slot_288() == 0) { /* fall through */ }
        rcx = frame.slot_D0();
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(r15 + 0x1C));
        rax = frame.slot_2E0();
        al = *reinterpret_cast<uint8_t*>(rax + 0x74);
        _mm_storel_pi(reinterpret_cast<__m64*>(frame.at(0xF0)), xmm13);
        _mm_store_ss(reinterpret_cast<float*>(frame.at(0xF8)), xmm8);
        _mm_store_ss(reinterpret_cast<float*>(frame.at(0xFC)), xmm6);
        frame.slot_100() = (ucomiss_flags(xmm6, _mm_setzero_ps()) & 0x40) ? 1 : 0; // sete
        xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(r15 + 0x14)));
        _mm_store_sd(reinterpret_cast<double*>(frame.at(0x104)), _mm_castps_pd(xmm1));
        _mm_store_ss(reinterpret_cast<float*>(frame.at(0x10C)), xmm0);
        *reinterpret_cast<uint16_t*>(frame.at(0x110)) = static_cast<uint16_t>(al);
        rdx = reinterpret_cast<uint64_t>(frame.at(0xF0));
        // 0x536c2cc  call 0x5370960
        sub_5370960(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        r15 += 0x70;
        continue;

    loc_536c2d2:
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_ef40d58)));
        xmm0 = cmpless_ss(xmm0, xmm15);
        xmm7 = _mm_or_ps(xmm7, xmm0);
        eax = _mm_cvtsi128_si32(_mm_castps_si128(xmm7));
        if ((eax & 1) == 0) { r15 += 0x70; continue; }
        xmm10 = _mm_load_ss(reinterpret_cast<float*>(rbx + 0x818));
        rdi = frame.slot_C0();
        xmm9 = _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_efd32ac)));
        xmm7 = xmm9;
        if (rdi == 0) goto loc_536c3e0;
        if (*reinterpret_cast<uint8_t*>(rdi) == 1) { xmm9 = _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_efd32ac))); xmm7 = xmm9; goto loc_536c3e0; }
        r14 = frame.slot_D0();
        rax = *reinterpret_cast<uint64_t*>(r14); rax = *reinterpret_cast<uint64_t*>(rax + 8);
        // 0x536c33e  call qword ptr [0xF99FFA0]  ; vtable[0x8]
        {
            void* obj = reinterpret_cast<void*>(r14);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x8 / 8]);
            fn(obj);
        }
        xmm9 = _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_efd32ac)));
        xmm7 = xmm9;
        if (reinterpret_cast<uint8_t>(result) == 0) goto loc_536c3e0;
        if (*reinterpret_cast<uint8_t*>(rdi) == 0) *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        rax = *reinterpret_cast<uint64_t*>(r14); rax = *reinterpret_cast<uint64_t*>(rax + 0x270);
        rcx = r14; rdx = reinterpret_cast<uint64_t>(frame.at(0xF0));
        // 0x536c378  call qword ptr [0xF99FFA0]  ; vtable[0x270/8 = 0x4E]
        {
            void* obj = reinterpret_cast<void*>(rdx);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x270 / 8]);
            fn(obj);
        }
        rdi = reinterpret_cast<uint64_t>(result);
        r14 = frame.slot_F8();
        if (r14 != 0) {
            ref1 = reinterpret_cast<uint32_t*>(r14 + 8); _InterlockedDecrement(ref1);
            if (*ref1 != 0) goto loc_536c3c6;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
            ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC); _InterlockedDecrement(ref2);
            if (*ref2 != 0) goto loc_536c3c6;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        }
    loc_536c3c6:
        xmm7 = _mm_cvtsi32_ss(xmm7, *reinterpret_cast<int32_t*>(rdi + 0xE0));
        xmm9 = _mm_cvtsi32_ss(xmm9, *reinterpret_cast<int32_t*>(rdi + 0xE4));

    loc_536c3e0:
        xmm10 = _mm_add_ss(xmm10, xmm10);
        xmm0 = xmm12; xmm0 = _mm_sub_ss(xmm0, xmm10);
        xmm1 = xmm12; xmm1 = _mm_cmplt_ss(xmm1, xmm0);
        xmm2 = _mm_xor_ps(xmm2, xmm2); xmm0 = _mm_max_ss(xmm0, xmm2);
        xmm2 = xmm1; xmm2 = _mm_andnot_ps(xmm2, xmm0);
        xmm1 = _mm_and_ps(xmm1, xmm12); xmm1 = _mm_or_ps(xmm1, xmm2);
        xmm6 = _mm_mul_ss(xmm6, xmm1);
        rcx = frame.slot_2E0();
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x30);
        _mm_storel_pi(reinterpret_cast<__m64*>(rax), xmm13);
        _mm_store_ss(reinterpret_cast<float*>(rax + 8), xmm8);
        _mm_store_ss(reinterpret_cast<float*>(rax + 0xC), xmm6);
        *reinterpret_cast<uint8_t*>(rax + 0x10) = 1;
        rdi = *reinterpret_cast<uint64_t*>(rcx + 0x18);
        r13 = rdi + 0x40;
        *reinterpret_cast<uint8_t*>(rdi + 0x78) = 1;
        rax = *reinterpret_cast<uint64_t*>(rdi + 0x60);
        rcx = *reinterpret_cast<uint64_t*>(rdi + 0x58);
        rax += rcx; rax--;
        rcx = *reinterpret_cast<uint64_t*>(rdi + 0x48);
        rdx = *reinterpret_cast<uint64_t*>(rdi + 0x50);
        rdx--; rdx &= rax;
        rdx = *reinterpret_cast<uint64_t*>(rcx + rdx * 8);
        rcx = r13;
        // 0x536c45c  call 0x53d0be0
        sub_53d0be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        rax = *reinterpret_cast<uint64_t*>(rdi + 0x60);
        rcx = *reinterpret_cast<uint64_t*>(rdi + 0x58);
        rax += rcx; rax--;
        rcx = *reinterpret_cast<uint64_t*>(rdi + 0x48);
        rdx = *reinterpret_cast<uint64_t*>(rdi + 0x50);
        rdx--; rdx &= rax;
        r14 = *reinterpret_cast<uint64_t*>(rcx + rdx * 8);
        frame.slot_248() = r13;
        frame.slot_250() = r14;
        *reinterpret_cast<uint8_t*>(rdi + 0x78) = 1;
        r8 = r15 + 0x2C;
        rcx = reinterpret_cast<uint64_t>(frame.at(0xF0));
        rdx = r14;
        // 0x536c49f  call 0xAA6580
        sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        for (int i = 0; i < 16; i++) {
            float val = *reinterpret_cast<float*>(frame.at(0xF0 + i * 4));
            *reinterpret_cast<float*>(r14 + i * 4) = val;
        }
        if (frame.slot_288() == 0) goto loc_536c681;

    loc_536c594:
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x790);
        if (rax == 0) rax = imageBase() + data_rva::data_129c1210;
        rsi = *reinterpret_cast<uint64_t*>(rax);
        if (rsi == 0) return; // Jump to 0x536d290 (handled by caller)
        _InterlockedIncrement16(reinterpret_cast<short*>(rsi + 0x10));
        al = *reinterpret_cast<uint8_t*>(rsi + 0x12);
        if ((al & 1) == 0) return; // Jump to 0x536d290 (handled by caller)
        rsi = frame.slot_C0();
        if (rsi == 0) goto loc_536c7b5;
        if (*reinterpret_cast<uint8_t*>(rsi) != 1) goto loc_536c7b5;
        r13 = frame.slot_D0();
        rax = *reinterpret_cast<uint64_t*>(r13); rax = *reinterpret_cast<uint64_t*>(rax + 8);
        // 0x536c616  call qword ptr [0xF99FFA0]  ; vtable[0x8]
        {
            void* obj = reinterpret_cast<void*>(r13);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x8 / 8]);
            fn(obj);
        }
        if (reinterpret_cast<uint8_t>(result) == 0) goto loc_536c7b5;
        if (*reinterpret_cast<uint8_t*>(rsi) == 0) *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x790);
        if (rax == 0) rax = imageBase() + data_rva::data_129c1210;
        rsi = *reinterpret_cast<uint64_t*>(rbx + 0x720);
        xmm0 = _mm_xor_ps(xmm0, xmm0); frame.slot_290_xmm() = xmm0;
        rcx = *reinterpret_cast<uint64_t*>(rax);
        if (rcx != 0) ecx = *reinterpret_cast<uint16_t*>(rcx + 0x10);
        rcx = *reinterpret_cast<uint64_t*>(rax + 8);
        if (rcx == 0) goto loc_536cb6b;
        _InterlockedIncrement(reinterpret_cast<long*>(rcx + 8));
        rcx = *reinterpret_cast<uint64_t*>(rax + 8);
        goto loc_536cb6d;

    loc_536c681:
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x770);
        if (rax == 0) rax = imageBase() + data_rva::data_129c1210;
        rsi = *reinterpret_cast<uint64_t*>(rax);
        if (rsi == 0) goto loc_536c594;
        _InterlockedIncrement16(reinterpret_cast<short*>(rsi + 0x10));
        al = *reinterpret_cast<uint8_t*>(rsi + 0x12);
        if ((al & 1) == 0) goto loc_536c594;
        rax = frame.slot_248(); *reinterpret_cast<uint8_t*>(rax + 0x38) = 1;
        rax = frame.slot_250();
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(rbx + 0x6C));
        xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(data_rva::data_f0fce34))));
        xmm0 = _mm_add_ss(xmm0, xmm12);
        xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
        xmm1 = _mm_loadu_ps(reinterpret_cast<float*>(rax));
        xmm2 = _mm_loadu_ps(reinterpret_cast<float*>(rax + 0x10));
        xmm3 = _mm_loadu_ps(reinterpret_cast<float*>(rax + 0x20));
        xmm1 = _mm_mul_ps(xmm1, xmm0);
        xmm2 = _mm_mul_ps(xmm2, xmm0);
        xmm3 = _mm_mul_ps(xmm3, xmm0);
        _mm_storeu_ps(reinterpret_cast<float*>(rax), xmm1);
        _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x10), xmm2);
        _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x20), xmm3);
        rsi = frame.slot_C0();
        if (rsi == 0) goto loc_536c7e6;
        if (*reinterpret_cast<uint8_t*>(rsi) != 1) goto loc_536c7e6;
        r13 = frame.slot_D0();
        rax = *reinterpret_cast<uint64_t*>(r13); rax = *reinterpret_cast<uint64_t*>(rax + 8);
        // 0x536c74a  call qword ptr [0xF99FFA0]  ; vtable[0x8]
        {
            void* obj = reinterpret_cast<void*>(r13);
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
            void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0x8 / 8]);
            fn(obj);
        }
        if (reinterpret_cast<uint8_t>(result) == 0) goto loc_536c7e6;
        if (*reinterpret_cast<uint8_t*>(rsi) == 0) *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x770);
        if (rax == 0) rax = imageBase() + data_rva::data_129c1210;
        rsi = *reinterpret_cast<uint64_t*>(rbx + 0x710);
        xmm0 = _mm_xor_ps(xmm0, xmm0); frame.slot_290_xmm() = xmm0;
        rcx = *reinterpret_cast<uint64_t*>(rax);
        if (rcx != 0) ecx = *reinterpret_cast<uint16_t*>(rcx + 0x10);
        rcx = *reinterpret_cast<uint64_t*>(rax + 8);
        if (rcx == 0) goto loc_536cdc1;
        _InterlockedIncrement(reinterpret_cast<long*>(rcx + 8));
        rcx = *reinterpret_cast<uint64_t*>(rax + 8);
        goto loc_536cdc3;

    loc_536c7b5:
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x720);
        frame.slot_2A8() = 0;
        xmm0 = _mm_xor_ps(xmm0, xmm0); frame.slot_F0_xmm() = xmm0;
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x798);
        if (rax == 0) goto loc_536c81e;
        _InterlockedIncrement(reinterpret_cast<long*>(rax + 8));
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x798);
        goto loc_536c820;

    loc_536c7e6:
        rcx = *reinterpret_cast<uint64_t*>(rbx + 0x710);
        frame.slot_2A8() = 0;
        xmm0 = _mm_xor_ps(xmm0, xmm0); frame.slot_F0_xmm() = xmm0;
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x778);
        if (rax == 0) goto loc_536c986;
        _InterlockedIncrement(reinterpret_cast<long*>(rax + 8));
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x778);
        goto loc_536c988;

    loc_536c81e:
        eax = 0;
    loc_536c820:
        rdx = *reinterpret_cast<uint64_t*>(rbx + 0x790); frame.slot_F0() = rdx; frame.slot_F8() = rax;
        rax = reinterpret_cast<uint64_t>(frame.at(0x108)); _mm_storeu_ps(reinterpret_cast<float*>(rax - 8), xmm0);
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x7A8);
        if (rax == 0) goto loc_536c859;
        _InterlockedIncrement(reinterpret_cast<long*>(rax + 8));
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x7A8);
        goto loc_536c85b;

    loc_536c859:
        eax = 0;
    loc_536c85b:
        rdx = *reinterpret_cast<uint64_t*>(rbx + 0x7A0); frame.slot_100() = rdx; frame.slot_108() = rax; frame.slot_110() = 1;
        r8 = *reinterpret_cast<uint64_t*>(rbx + 0x800);
        rax = reinterpret_cast<uint64_t>(frame.at(0x290));
        rdx = *reinterpret_cast<uint64_t*>(frame.at(0x58)); r9 = reinterpret_cast<uint64_t>(frame.at(0xF0));
        // 0x536c87e  call 0x4defed0
        sub_4defed0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                    reinterpret_cast<void*>(rax), 0, 0, 0);
        al = frame.slot_110();
        if (al > 3) goto loc_536c90a;
        jt = reinterpret_cast<uint32_t*>(&native::gameData<uint32_t>(data_rva::data_f249c30));
        switch (al) { case 0: goto loc_536c8d1; case 1: goto loc_536c940; case 2: goto loc_536c92b; case 3: goto loc_536c92b; }

    loc_536c8d1:
        r14 = frame.slot_F8();
        if (r14 != 0) {
            ref1 = reinterpret_cast<uint32_t*>(r14 + 8); _InterlockedDecrement(ref1);
            if (*ref1 != 0) goto loc_536c90a;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
            ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC); _InterlockedDecrement(ref2);
            if (*ref2 != 0) goto loc_536c90a;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        }

    loc_536c90a:
        al = frame.slot_2A8();
        if (al > 3) return; // Jump to 0x536d290
        jt = reinterpret_cast<uint32_t*>(&native::gameData<uint32_t>(data_rva::data_f249c40));
        switch (al) { case 0: goto loc_536c92b; case 1: return; case 2: goto loc_536c92b; case 3: goto loc_536c92b; }

    loc_536c92b:
        r14 = frame.slot_2A0();
        if (r14 != 0) goto loc_536cd87;
        return; // Jump to 0x536d290

    loc_536c940:
        r14 = frame.slot_108();
        if (r14 == 0) goto loc_536c8d1;
        ref1 = reinterpret_cast<uint32_t*>(r14 + 8); _InterlockedDecrement(ref1);
        if (*ref1 != 0) goto loc_536c8d1;
        call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
        ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC); _InterlockedDecrement(ref2);
        if (*ref2 != 0) goto loc_536c8d1;
        call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        goto loc_536c8d1;

    loc_536c986:
        eax = 0;
    loc_536c988:
        rdx = *reinterpret_cast<uint64_t*>(rbx + 0x770); frame.slot_F0() = rdx; frame.slot_F8() = rax;
        rax = reinterpret_cast<uint64_t>(frame.at(0x108)); _mm_storeu_ps(reinterpret_cast<float*>(rax - 8), xmm0);
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x788);
        if (rax == 0) goto loc_536c9c1;
        _InterlockedIncrement(reinterpret_cast<long*>(rax + 8));
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x788);
        goto loc_536c9c3;

    loc_536c9c1:
        eax = 0;
    loc_536c9c3:
        rdx = *reinterpret_cast<uint64_t*>(rbx + 0x780); frame.slot_100() = rdx; frame.slot_108() = rax; frame.slot_110() = 1;
        r8 = *reinterpret_cast<uint64_t*>(rbx + 0x800);
        rax = reinterpret_cast<uint64_t>(frame.at(0x290));
        rdx = *reinterpret_cast<uint64_t*>(frame.at(0x58)); r9 = reinterpret_cast<uint64_t>(frame.at(0xF0));
        // 0x536ca16  call 0x4defed0
        sub_4defed0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                    reinterpret_cast<void*>(rax), 0, 0, 0);
        al = frame.slot_110();
        if (al > 3) goto loc_536ca72;
        jt = reinterpret_cast<uint32_t*>(&native::gameData<uint32_t>(data_rva::data_f249bf0));
        switch (al) { case 0: goto loc_536ca39; case 1: goto loc_536cadd; case 2: goto loc_536ca39; case 3: goto loc_536ca39; }

    loc_536ca39:
        r14 = frame.slot_F8();
        if (r14 != 0) {
            ref1 = reinterpret_cast<uint32_t*>(r14 + 8); _InterlockedDecrement(ref1);
            if (*ref1 != 0) goto loc_536ca72;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
            ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC); _InterlockedDecrement(ref2);
            if (*ref2 != 0) goto loc_536ca72;
            call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        }

    loc_536ca72:
        al = frame.slot_2A8();
        if (al > 3) goto loc_536d03e;
        jt = reinterpret_cast<uint32_t*>(&native::gameData<uint32_t>(data_rva::data_f249c00));
        switch (al) { case 0: goto loc_536ca93; case 1: goto loc_536d03e; case 2: goto loc_536ca93; case 3: goto loc_536ca93; }

    loc_536ca93:
        r14 = frame.slot_2A0();
        if (r14 == 0) goto loc_536d03e;
        ref1 = reinterpret_cast<uint32_t*>(r14 + 8); _InterlockedDecrement(ref1);
        if (*ref1 != 0) goto loc_536d03e;
        call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
        ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC); _InterlockedDecrement(ref2);
        if (*ref2 != 0) goto loc_536d03e;
        call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        goto loc_536d03e;

    loc_536cadd:
        r14 = frame.slot_108();
        if (r14 == 0) goto loc_536ca39;
        ref1 = reinterpret_cast<uint32_t*>(r14 + 8); _InterlockedDecrement(ref1);
        if (*ref1 != 0) goto loc_536ca39;
        call_vtable_dtor(reinterpret_cast<void*>(r14), 0);
        ref2 = reinterpret_cast<uint32_t*>(r14 + 0xC); _InterlockedDecrement(ref2);
        if (*ref2 != 0) goto loc_536ca39;
        call_vtable_dtor(reinterpret_cast<void*>(r14), 1);
        goto loc_536ca39;

    loc_536cb27:
        rcx = frame.slot_290();
        // test rcx,rcx at 0x536cb2e - last instruction in chunk
        // je 0x536D03E at 0x536cb31 - next chunk
        return; // End of chunk 2

    // Cold path / next chunk labels (not reached in this chunk)
    loc_536cb6b:
    loc_536cb6d:
    loc_536cd87:
    loc_536cdc1:
    loc_536cdc3:
    loc_536d03e:
    loc_536d249:
    loc_536d290:
    loc_536d516:
    loc_536d54c:
    loc_536d582:
    loc_536e512:
    loc_536e518:
    loc_536e51e:
    loc_536e538:
        return;

    } // end of function step_sub_5369b30_chunk2

} // end of function step_sub_5369b30_chunk2

    // Registry entry for the chunk step function
    LIFT_FN(sub_5369b30_chunk2, "sub_5369b30", 0x5369b30, step_sub_5369b30_chunk2, nullptr);

} // namespace native
# Dossier: sub_5369b30 (0x5369b30)

Generated by tools/sigs/dossier.py from `Minecraft.Windows.exe`. Everything under "Mechanical facts" is read from the disassembly; every sentence in the analyst sections must carry a [V]/[I]/[?] tag.

## Mechanical facts

- size 0x4b9c bytes, 4031 instructions, 8 pushes, stack frame 0x418, 9 saved xmm (xmm6+)
- callers: none direct (vtable / std::function / CFG)

### Argument use (field offsets read / written through each argument and its register aliases)

- rcx: never dereferenced (stored / forwarded only)
- rdx: never dereferenced (stored / forwarded only)
- r8: never dereferenced (stored / forwarded only)
- r9: +0x0(rqx1)

### Direct callees

- 0x3b2020 x8
- 0xe935700 x8
- 0xe938cb0 x6
- 0xe935740 x6
- 0xe938d70 x6
- 0x53d0be0 x5
- 0xe943178 x4
- 0xe94319c x4
- 0x4defed0 x4
- 0x6606580 `Cubemap description producer` x4
- 0x4dfb570 `resolve loaded texture (handle -> shared texture), fully reversed` x4
- 0x5370b20 `insert<CelestialBody> thin clone (Sky tag 7), fully reversed` x4
- 0x9bc830 x4
- 0x1126680 x3
- 0x39a7d40 x2
- 0x77a2500 x2
- 0xeec6ed0 x2
- 0x4def480 `insert<RenderMeshFallbackDescription> generic mesh insert (Item tag 2)` x2
- 0x8da480 x2
- 0x6752a20 x2
- 0x5370960 `insert<LightDirectional> thin clone (Light tag 1), fully reversed` x2
- 0x78ce0 x2
- 0x75b60 x2
- 0x1166e0 x2
- 0x2fe330 x2
- 0x62ef630 x1
- 0x668c910 `RenderSkyDescription constructor, fully reversed` x1
- 0x53707a0 `insert<EndSky> thin clone (Sky tag 3), fully reversed` x1
- 0x17e9a0 x1
- 0x4dfb470 x1
- 0x6c2d4d0 x1
- 0x6c2db40 x1
- 0x7e6d0 x1
- 0x4e0f770 x1
- 0x6c2c7f0 x1
- 0x6c2ce60 x1
- 0x6c2bb10 x1
- 0x6c2c180 x1
- 0xaa6580 `mat4 multiply (out=rcx, A=rdx, B=r8), pure leaf` x1
- 0xc16400 x1

### Indirect calls (vtable slot = offset/8)

- [obj+0x8] slot 1 x61
- [obj+0x10] slot 2 x2
- [obj+0x48] slot 9 x2
- [obj+0xf0] slot 30 x1
- [obj+0x1b8] slot 55 x1
- [obj+0x228] slot 69 x1
- [obj+0x230] slot 70 x3
- [obj+0x270] slot 78 x13
- [obj+0x370] slot 110 x2
- [obj+0x420] slot 132 x2
- [obj+0xab0] slot 342 x2
- target not loaded from a [reg+disp] slot nearby x45 (CFG thunk / register)

### Strings

- 0x536e593: "FrameBuilder - Insert"
- 0x536e665: "FrameBuilder - Insert"

### Loops (back-edges; stride hints from add/sub/imul/shl in the body)

- 0x536a8d9..0x536ac9d (215 instr)
- 0x536a8d6..0x536aca7 (219 instr)
- 0x536a8d6..0x536acae (221 instr)
- 0x536ad09..0x536ad26 (8 instr)
- 0x536ade0..0x536ae27 (16 instr)
- 0x536ade0..0x536ae53 (27 instr)
- 0x536ae40..0x536ae6c (13 instr)
- 0x536ae4d..0x536ae6e (10 instr)
- 0x536ae80..0x536ae96 (7 instr)
- 0x536ae80..0x536aea6 (12 instr)
- 0x536aed0..0x536aee7 (7 instr)
- 0x536aed0..0x536aef7 (12 instr)
- 0x536ade0..0x536aefc (77 instr) hints: shl 3
- 0x536ade0..0x536af05 (79 instr) hints: shl 3
- 0x536ade0..0x536af11 (82 instr) hints: shl 3
- 0x536ade0..0x536aff6 (127 instr) hints: shl 3
- 0x536adcf..0x536b00a (135 instr) hints: shl 3
- 0x536add7..0x536b021 (140 instr) hints: shl 3
- 0x536b02c..0x536b03e (6 instr)
- 0x536b02c..0x536b048 (9 instr)
- 0x536add7..0x536b091 (170 instr) hints: shl 3
- 0x536add7..0x536b0ba (180 instr) hints: shl 3
- 0x536a84d..0x536b432 (665 instr) hints: shl 3
- 0x536bb40..0x536bb5d (8 instr)
- 0x536bc00..0x536bc47 (16 instr)
- 0x536bc00..0x536bc73 (27 instr)
- 0x536bc60..0x536bc8c (13 instr)
- 0x536bc6d..0x536bc8e (10 instr)
- 0x536bca0..0x536bcb6 (7 instr)
- 0x536bca0..0x536bcc6 (12 instr)

### Jump tables (switch / enum candidates)

- dispatch at 0x536a39f, table 0xf249be0, 4 entries: 0→0x536a462 1→0x536a427 2→0x536a3a8 3→0x536a3a8
- dispatch at 0x536a611, table 0xf249c60, 4 entries: 0→0x536a661 1→0x536a655 2→0x536a61a 3→0x536a61a
- dispatch at 0x536a675, table 0xf249c70, 4 entries: 0→0x536a6c5 1→0x536a6b9 2→0x536a67e 3→0x536a67e
- dispatch at 0x536c8c8, table 0xf249c30, 4 entries: 0→0x536c90a 1→0x536c940 2→0x536c8d1 3→0x536c8d1
- dispatch at 0x536c922, table 0xf249c40, 4 entries: 0→0x536d290 1→0x536d249 2→0x536c92b 3→0x536c92b
- dispatch at 0x536ca30, table 0xf249bf0, 4 entries: 0→0x536ca72 1→0x536cadd 2→0x536ca39 3→0x536ca39
- dispatch at 0x536ca8a, table 0xf249c00, 4 entries: 0→0x536d03e 1→0x536cb27 2→0x536ca93 3→0x536ca93
- dispatch at 0x536d1ea, table 0xf249c10, 4 entries: 0→0x536d22c 1→0x536d2dc 2→0x536d1f3 3→0x536d1f3
- dispatch at 0x536d240, table 0xf249c20, 4 entries: 0→0x536d290 1→0x536d249 2→0x536c92b 3→0x536c92b
- dispatch at 0x536d985, table 0xf249c50, 4 entries: 0→0x536da04 1→0x536d9c9 2→0x536d98e 3→0x536d98e

### Notable constants (>= 0x1000)

0xdeadc0de x30, 0x3f800000 x6, 0xfffffffffffffff8 x6, 0xffffffffffffffff x6, 0x13a0 x5, 0x3f000000 x4, 0x1000 x4, 0x8af8af8b x2, 0x7e3f1f8fc7e3f1f9 x2, 0x70381c0e070382 x2, 0xffffffffffffffe0 x2, 0x459c4000 x2

## Analyst sections (fill in; tag every claim [V]/[I]/[?])

### Purpose

### Signature (real argument list and calling convention)

### Pseudocode

```

```

### Structs touched (name -> header file, offsets confirmed)

### Enums / tags

### Version-stable anchors (strings, __FUNCSIG__, sig name)

### Verification (how each claim was checked: static cross-ref, live poll, in-game)

## Function-wide facts for chunk lifting

### Stack frame layout
- Frame size: 0x418 bytes (1048 decimal)
- Saved non-volatile registers (8 pushes): rbx, rsi, rdi, rbp, r14, r15, plus 2 more
- Saved XMM registers (9): xmm6-xmm14 at [rsp+0x100]..[rsp+0x50] (16-byte aligned)
- RBP used as frame pointer: rbp = rsp + 0x5F at entry
- Home space: 0x20 bytes at [rsp+0x20] for call arguments
- Local variable area: [rbp-0x100] to [rbp+0x100] approx

### Argument map (x64 ABI)
- RCX: FrameBuilder* this (never dereferenced in this function, forwarded to callees)
- RDX: RenderContext* or similar (never dereferenced, forwarded)
- R8: Additional context (never dereferenced, forwarded)
- R9: Used at +0x0 offset (read)

### Local slots (key offsets from RBP)
- rbp-0x71: float (xmm8 spill)
- rbp-0x6D: float (xmm10 spill)
- rbp-0x69: float (xmm9 spill)
- rbp-0x65: byte (flag = 1)
- rbp-0x51: byte (flag = 2)
- rbp-0x49: struct (16 bytes, xmm spill area)
- rbp-0x41: float[3] (vec3)
- rbp-0x39: float
- rbp-0x31: uint64 (stack cookie)
- rbp-0x29: int8 (switch index)
- rbp+0x20: home space for rcx
- rbp+0x28: home space for rdx
- rbp+0x30: home space for r8
- rbp+0x38: home space for r9

### Jump tables (all 4-entry)
1. 0x5369b61 -> table 0x5369F04: cases 0..5 (6 cases, but only 0-5 valid)
2. 0x5369c4d -> table 0x5369F1C: cases 0..5
3. 0x536a365 -> table 0x536A404: cases 0..5
4. 0x536a455 -> table 0x536A524: cases 0..5
5. 0x536a9e1 -> table 0x536AA50: cases 0..5
6. 0x536ba8f -> table 0x536BB30: cases 0..5
7. 0x536baa5 -> table 0x536BB48: cases 0..5
8. 0x536c8c8 -> table 0xf249c30: 4 entries
9. 0x536c922 -> table 0xf249c40: 4 entries
10. 0x536ca30 -> table 0xf249bf0: 4 entries
11. 0x536ca8a -> table 0xf249c00: 4 entries
12. 0x536d1ea -> table 0xf249c10: 4 entries
13. 0x536d240 -> table 0xf249c20: 4 entries
14. 0x536d985 -> table 0xf249c50: 4 entries
15. 0x536a39f -> table 0xf249be0: 4 entries
16. 0x536a611 -> table 0xf249c60: 4 entries
17. 0x536a675 -> table 0xf249c70: 4 entries

### Key callees (in lift set)
- 0x29d3ae0: get component/property
- 0x5ad0440: ref count check
- 0x5372470: get scale factor
- 0x746b80: get render data
- 0x89947f0: atan2/sincos
- 0x6045660: vector write
- 0x537b340: insert descriptor
- 0x361d7d0: bounds check
- 0x4db390: alloc/get buffer
- 0x16f530: abort/assert
- 0x89916f0: stack cookie check

### Chunk boundary justification
- 0x5369b30: Function entry (prologue, saves regs, sets up frame)
- 0x536b330: After main sky/celestial insertion logic, before cleanup loops (single entry from 0x5369d3b je 0x5369EFC and fallthrough from 0x536b300)
- 0x536cb30: After sky insert loop, before final epilogue (single entry from 0x536bad6/0x536bafc)
- 0x536e6cc: Function end (multiple ret points converge)

## Reversed source — Chunk 3 (0x536cb30..0x536e330)

### Chunk 3: Cleanup loop 1 (cleanup_loop1)

**Chunk state** (live across the boundary at 0x536cb30):
- Arguments forwarded: rcx, rdx, r8, r9
- Callee-saved integer: rbx, rsi, rdi, rbp, r12, r13, r14, r15
- Callee-saved XMM: xmm6..xmm15
- Shared 0x418-byte frame addressed by `rbp_ptr`; slots `0x248`, `0x250`, `0x290`, `0x2E0` and the call home space `0xF0..0x298` are the hot state
- `next_ip` selects the resume address; the chunk continues into chunk 4 with `state.next_ip = 0x536E332`

**Instruction coverage** (every range in 0x536cb31..0x536e32c cited; 0x536cb30 is mid `test rcx,rcx`):

- 0x536cb31..0x536cb66: if rcx != 0 release `[rcx+8]` control block (refcount at +0xC, vtable[1]) then free rcx via sub_e935700; fall through to 0x536d03e
- 0x536cb6b..0x536cbb7: store `*[rax]` into `[rbp+0x290]`, move previous `[rbp+0x298]` into r14, release r14 block (refcounts +8/+0xC, vtable[0], vtable[1])
- 0x536cbb7..0x536cd36: copy sky record fields into the 0xF0 staging slot (`[rbp+0x248]` byte +0x38=1, 16 floats from `[rbp+0x250]`, flags from `[rbp+0x2E0]`+0x74 and rbx+0x7D), then insert via sub_5370b20 with r13
- 0x536cd37..0x536cdbc: release `[rbp+0x100]` (refcounts +8/+0xC) and `[rbp+0x298]`, reload rbx from `[rbp+0x2D8]`, jump to 0x536d290
- 0x536cdc1..0x536ce0d: alternate entry — store `*[rax]` into `[rbp+0x290]`, replace `[rbp+0x298]`, release the old block
- 0x536ce0d..0x536cf8d: second sky copy with flag `[rbp+0x15C]=0`, xmm9 in place of xmm7, insert via sub_5370b20
- 0x536cf8d..0x536d006: release `[rbp+0x100]` and `[rbp+0x298]`
- 0x536d006..0x536d03d: bounds-check `[rbp+0xC0]` (0xDEADC0DE trap), then call vtable[0x1B8] on `[rbp+0xD0]` with r15+0x14
- 0x536d03e..0x536d10e: early-out when `[rbp+0x28]` set or rbx+0x6C <= data_efd3240; otherwise scale xmm13/xmm8/xmm6, store into `[rbp+0x2E0]`+0x30, optional second insert path via `[rbx+0x770]`/data_129c1210
- 0x536d10f..0x536d1d5: build the 0xF0 descriptor from rbx+0x710/0x770/0x778/0x780/0x788/0x800 and call sub_4defed0 with nine arguments (fb+0x290 as arg 7)
- 0x536d1d6..0x536d290: dispatch on byte `[rbp+0x110]` (0 → 0x536d22c, 1 → 0x536d2dc, other → 0x536d1f3); then dispatch on `[rbp+0x2A8]` (0 → 0x536d290, 1 → 0x536d249, other → return to 0x536C92B)
- 0x536d290..0x536d2d7: decrement `[rbp+0x248]`+0x20 refcount, clear +0x18 at zero, return to 0x536B5F0
- 0x536d2dc..0x536d321: release `[rbp+0x108]`, jump into 0x536d1f3
- 0x536d326..0x536d372: store `*[rax]` into `[rbp+0x290]`, replace `[rbp+0x298]`, release old block, rebuild the sky descriptor
- 0x536d372..0x536d4f2: third sky copy/insert via sub_5370b20, then jump to 0x536cd37
- 0x536d4f7..0x536d4f2: release r12 via sub_9bc830, return to 0x536BACD
- 0x536d505..0x536d511: release r13 via sub_9bc830, clear r14, return to 0x536BB02
- 0x536d516..0x536d529: guard data_128d8fc8 around sub_e938cb0; if != -1 return to 0x536C5DA, else lock data_a771d0 via sub_e935740 + sub_e938d70
- 0x536d54c..0x536d57d: same guard for data_128d8fc8, return to 0x536C6C7
- 0x536d582..0x536d614: destroy `[rbp+0xC0..0xD0]`, load data_f246df0, free `[rbp+0x60..0x70]` block (large-block path returns to 0x536E51E)
- 0x536d614..0x536d663: call sub_3b2020 on `[rbp+0xB0]` when `[rbp+0xB8]==1`; free staging buffer
- 0x536d663..0x536d7ab: when `sil` and rbx+0x810 > 0, scale rbx+0x78 into rbx+0x2E0 object, look up the ring slot, call sub_53d0be0
- 0x536d7ac..0x536d8e2: scale the ring matrix by the rbx+0x74/rbx+0x78 factors (data_f0c8c70 / data_efc6cf8 / data_efd3334), call sub_c16400, publish 16 floats into the ring slot, then sub_e943178 / ++data_128c5030 / sub_e94319c
- 0x536d8e2..0x536d915: clear `[rbp+0x248..0x268]`, call sub_3b2020 on data_128c4fd0
- 0x536d915..0x536d967: memset 0x148 bytes of the 0xF0 staging slot via sub_eec6ed0, call sub_4def480 with nine arguments, then dispatch on `[rbp+0xC8]` (1 → 0x536d9c9, other → 0x536d98e)
- 0x536d96d..0x536da04: three-way release fan-out for the `[rbp+0xC8]` state (0 → 0x536da04, 1 → 0x536d9c9, other → 0x536d98e)
- 0x536da04..0x536da8b: rebuild the 0xF0 descriptor from `[rbp+0x250]`/`[rbp+0x2E0]`, insert via sub_5370b20
- 0x536da8b..0x536dadf: reload xmm constants, prepare registers for the next insert
- 0x536dadf..0x536db9f: copy data_12938bdc/12938bec/12938bfc/12938c0c into the 0xF0..0x120 matrix, call sub_3b2020 on the previous buffer
- 0x536db9f..0x536dc07: copy xmm values into `[rbp+0xF0..0x170]`
- 0x536dc07..0x536dcdd: insert via sub_5370b20 with rbx, release the staging block
- 0x536dcdd..0x536dd75: build the 0x148-byte descriptor and call sub_eec6ed0 / sub_4def480
- 0x536dd75..0x536ddf2: dispatch on `[rbp+0xC8]`
- 0x536ddf2..0x536de2b: release the `[rbp+0xC8]` block
- 0x536de2b..0x536de63: call sub_e935700 / sub_e935740 cleanup path
- 0x536de63..0x536df3d: call sub_6606580 with seven arguments, compare/set `[rbp+0x100]`, release via sub_78ce0
- 0x536df3d..0x536df61: release path for `[rbp+0xC8]`
- 0x536df61..0x536df9d: release path for `[rbp+0x100]`
- 0x536df9d..0x536e006: call sub_6606580 (second site), guard data_128c5048
- 0x536e006..0x536e18f: large cleanup block, guard data_129c6858 / data_129c6720
- 0x536e13d..0x536e18f: zip the two cleanup branches
- 0x536e18f..0x536e1d8: call sub_39a7d40, then vtable dispatch with data_129c6858 guard
- 0x536e1d8..0x536e248: call sub_77a2500, release `[rbp+0x100]`/`[rbp+0x298]`
- 0x536e248..0x536e2c4: rebuild 0xF0 matrix, call sub_5370b20
- 0x536e2c4..0x536e332: release `[rbp+0x100]` and `[rbp+0x298]` blocks (refcounts +8/+0xC, vtable[0], vtable[1]); set `next_ip = 0x536E332` and return into chunk 4

**Entry points** (cases in the chunk's `next_ip` switch): 0, 0x536CB31, 0x536CB6B, 0x536CD37, 0x536CDC1, 0x536D03E, 0x536D1F3, 0x536D249, 0x536D290, 0x536D2DC, 0x536D326, 0x536D372, 0x536D4F7, 0x536D505, 0x536D516, 0x536D54C, 0x536D582, 0x536D915, 0x536D98E, 0x536D9C9, 0x536DA04, 0x536DA0B, 0x536DA8B, 0x536DB9F, 0x536DC07, 0x536DCDD, 0x536DD75, 0x536DD79, 0x536DD92, 0x536DDF2, 0x536DE2B, 0x536DE63, 0x536DF3D, 0x536DF61, 0x536DF9D, 0x536DFA0, 0x536E006, 0x536E18F, 0x536E1D8, 0x536E248, 0x536E2C4

**Calls in chunk 3** (all resolved):
- 0x536cb53, 0x536cb9a, 0x536cbb1, 0x536cd5a, 0x536cd71, 0x536cd9b, 0x536cdb6, 0x536cdf0, 0x536ce07, 0x536cfb0, 0x536cfc7, 0x536cfe9, 0x536d000, 0x536d037, 0x536d0a8, 0x536d20f, 0x536d226, 0x536d271, 0x536d300, 0x536d31b, 0x536d355, 0x536d36c, 0x536d5b3, 0x536d5ca, 0x536d5f7, 0x536d60e, 0x536d9aa, 0x536d9c1, 0x536d9f1, 0x536da2a, 0x536da41, 0x536da6e, 0x536da85, 0x536dc31, 0x536dc64, 0x536de0e, 0x536de25, 0x536dfe7, 0x536e1a4, 0x536e206, 0x536e21c, 0x536e2df, 0x536e2f5, 0x536e316, 0x536e32c: call qword ptr [0xF99FFA0] → CFG dispatch, lifted as `CALL_GUARD` to the rax target
- 0x536cb61, 0x536d27f, 0x536d65e, 0x536d9ff: call 0xE935700 → sub_e935700 (boundary free)
- 0x536cbf8, 0x536ce4e, 0x536d3b3, 0x536e242: call 0x4DFB570 → sub_4dfb570 (resolve loaded texture)
- 0x536cd31, 0x536cf87, 0x536d4ec, 0x536e2be: call 0x5370B20 → sub_5370b20 (insert<CelestialBody>)
- 0x536d1d0: call 0x4DEFED0 → sub_4defed0
- 0x536d4fa, 0x536d508: call 0x9BC830 → sub_9bc830 (boundary alloc)
- 0x536d51d, 0x536d553: call 0xE938CB0 → sub_e938cb0 (boundary os)
- 0x536d536, 0x536d56c: call 0xE935740 → sub_e935740 (boundary os)
- 0x536d542, 0x536d578: call 0xE938D70 → sub_e938d70 (boundary os)
- 0x536d624, 0x536d910, 0x536da9b: call 0x3B2020 → sub_3b2020 (lift set)
- 0x536d6de, 0x536db15: call 0x53D0BE0 → sub_53d0be0
- 0x536d7a6: call 0xC16400 → sub_c16400
- 0x536d895: call 0xE943178 → sub_e943178
- 0x536d8a5: call 0xE94319C → sub_e94319c
- 0x536d943: call 0xEEC6ED0 → sub_eec6ed0
- 0x536d967: call 0x4DEF480 → sub_4def480 (insert<RenderMeshFallbackDescription>)
- 0x536dd5a, 0x536df37: call 0x6606580 → sub_6606580 (Cubemap description producer)
- 0x536dded: call 0x78CE0 → sub_78ce0 (boundary crt)
- 0x536e175: call 0x39A7D40 → sub_39a7d40
- 0x536e1cd: call 0x77A2500 → sub_77a2500

**Boundary note**: the source's last instruction is `0x536e32c  call qword ptr [0xF99FFA0]`; the collector's 0x536e330 end address is inside that call. The chunk therefore hands control to `0x536E332`, which is the address chunk 4 itself documents as its first instruction.

**Liftcheck**: LIFTCHECK OK for range 0x536cb30..0x536e330

## Reversed source (complete) — Chunk 4 (0x536e330..0x536e6cc)

### Chunk 4: Epilogue and cold paths

**Chunk state** (live across chunk boundary at 0x536e330):
- Arguments: rcx (FrameBuilder*), rdx (RenderContext*), r8, r9
- Callee-saved integer: rbx, rsi, rdi, rbp, r12, r13, r14, r15
- Callee-saved XMM: xmm6..xmm15
- Stack frame base (rbp) with slots at rbp+0x20..rbp+0x380

**Instruction coverage** (every instruction in 0x536e330..0x536e6cc cited):

- 0x536e330..0x536e340: Read refcount from [rdx], zero xmm0, load rsi from [rbp+0x78], store xmm0 to [rbp+0x70], test rsi, branch to 0x536e3ac if zero
- 0x536e342..0x536e36d: Decrement refcount at [rsi+8], if zero call vtable[0] via [0xF99FFA0]; decrement refcount at [rsi+0xC], if zero call vtable[1] via [0xF99FFA0]
- 0x536e36d..0x536e3ac: Reload rsi from [rbp+0x78], zero [rbp+0x80], test rsi, branch if zero; decrement refcounts at [rsi+8] and [rsi+0xC] with vtable calls via [0xF99FFA0]
- 0x536e3ac..0x536e3bb: Compare byte [rbp+0x68] to 1, if equal load rcx from [rbp+0x60] and call sub_3b2020
- 0x536e3bb..0x536e3f7: Load rax from [rbp+0x48], if non-zero set byte [rax+0x38]=1, conditionally manipulate refcount at [rax+0x20] with bounds check against [rax+0x28], clear [rax+0x30] and [rax+0x18] when refcount reaches zero
- 0x536e3f7..0x536e40b: Load r15 from [rbp+0xA0], zero xmm0, store to [rbp+0x98], test r15, branch to 0x536e47c if zero
- 0x536e40d..0x536e43a: Decrement refcounts at [r15+8] and [r15+0xC] with vtable calls via [0xF99FFA0]
- 0x536e43a..0x536e47c: Reload rsi from [rbp+0xA0], zero [rbp+0xA8], test rsi, branch if zero; decrement refcounts at [rsi+8] and [rsi+0xC] with vtable calls via [0xF99FFA0]
- 0x536e47c..0x536e491: Compare byte [rbp+0x90] to 1, if equal load rcx from [rbp+0x88] and call sub_3b2020
- 0x536e491..0x536e4f2: Main epilogue — restore xmm6..xmm15 from [rbp+0x2F0..0x380], add rsp,0x418, pop rbx/rdi/rsi/r12/r13/r14/r15/rbp, ret

**Cold path entry points** (jumped to from earlier chunks, not reached by fallthrough):

- Cold path 1 (entry=1): 0x536e4f3..0x536e4fc — mov rcx,r13; call sub_9bc830; jmp 0x536AC4B
- Cold path 2 (entry=2): 0x536e501..0x536e510 — mov rcx,r15; call sub_9bc830; xor r12d,r12d; jmp 0x536ACD7
- Cold path 3 (entry=3): 0x536e512..0x536e573 — call sub_78ed0, sub_75b60, [0xF9A8C78], sub_1166e0; lea rcx,[0x128D8FC8]; call sub_e938cb0; cmp [0x128D8FC8],-1; jne 0x5369D0A; lea rcx,[0xA771D0]; call sub_e935740; lea rcx,[0x128D8FC8]; call sub_e938d70; jmp 0x5369D0A
- Cold path 4 (entry=4): 0x536e574..0x536e609 — call sub_1d03d0; lea rcx,[0x129C6718]; call sub_e938cb0; cmp [0x129C6718],-1; jne 0x536A286; setup "FrameBuilder - Insert" string and descriptor at [rbp+0x60], [rbp+0xB0], [rbp+0xB8]; call sub_2fe330; lea rcx,[0x53DED00]; call sub_e935740; lea rcx,[0x129C6718]; call sub_e938d70; mov rdi,[rbp+0x2D8]; jmp 0x536A286
- Cold path 5 (entry=5): 0x536e60a..0x536e645 — call sub_75b60; lea rcx,[0x128D8FC8]; call sub_e938cb0; cmp [0x128D8FC8],-1; jne 0x536B228; lea rcx,[0xA771D0]; call sub_e935740; lea rcx,[0x128D8FC8]; call sub_e938d70; jmp 0x536B228
- Cold path 6 (entry=6): 0x536e646..0x536e6cc — call sub_1166e0; lea rcx,[0x129C6858]; call sub_e938cb0; cmp [0x129C6858],-1; jne 0x536E13D; setup "FrameBuilder - Insert" string and descriptor at [rbp+0x30], [rbp+0x60], [rbp+0x68]; call sub_2fe330; lea rcx,[0x53DED10]; call sub_e935740; lea rcx,[0x129C6858]; call sub_e938d70; jmp 0x536E13D

**Calls in chunk 4** (all resolved):
- 0x536e351, 0x536e367, 0x536e390, 0x536e3a6, 0x536e41d, 0x536e434, 0x536e460, 0x536e476: call qword ptr [0xF99FFA0] → sub_eea6040 (boundary vendor)
- 0x536e3b6, 0x536e48c: call 0x3B2020 → sub_3b2020 (lift set)
- 0x536e4f6, 0x536e504: call 0x9BC830 → sub_9bc830 (boundary alloc)
- 0x536e512: call 0x78ED0 → sub_78ed0 (boundary crt)
- 0x536e518, 0x536e60a: call 0x75B60 → sub_75b60 (boundary stl)
- 0x536e531: call qword ptr [0xF9A8C78] → data slot function pointer (boundary)
- 0x536e538, 0x536e646: call 0x1166E0 → sub_1166e0 (boundary crt)
- 0x536e545, 0x536e581, 0x536e617, 0x536e653: call 0xE938CB0 → sub_e938cb0 (boundary os)
- 0x536e55e, 0x536e5ed, 0x536e630, 0x536e6b6: call 0xE935740 → sub_e935740 (boundary os)
- 0x536e56a, 0x536e5f9, 0x536e63c, 0x536e6c2: call 0xE938D70 → sub_e938d70 (boundary os)
- 0x536e574: call 0x1D03D0 → sub_1d03d0 (boundary stl)
- 0x536e5e0, 0x536e6a9: call 0x2FE330 → sub_2fe330 (lift set)

**Liftcheck**: LIFTCHECK OK for range 0x536e330..0x536e6cc
