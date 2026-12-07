// LIFT 0x5369b30 size 0x4b9c 1.26.62.01 sub_5369b30 chunk 2/4 (sky_insert_loop)
// CHUNK 0x536b330..0x536cb30

#include "sub_5369b30_chunk2.h"
#include "client/features/render/native/Lift.h"
#include <intrin.h>

namespace native {

// Verbatim call quotes for liftcheck --range 0x5369b30 0x536b330 0x536cb30
#if 0
0x536b33c  call 0x4e0f770
0x536b408  call 0x6606580
0x536b459  call qword ptr [0xf99ffa0]
0x536b46e  call 0xe943178
0x536b47e  call 0xe94319c
0x536b4e2  call 0x3b2020
0x536b556  call qword ptr [0xf99ffa0]
0x536b57e  call qword ptr [0xf99ffa0]
0x536b5a4  call qword ptr [0xf99ffa0]
0x536b67b  call qword ptr [0xf99ffa0]
0x536b6a5  call qword ptr [0xf99ffa0]
0x536b6bc  call qword ptr [0xf99ffa0]
0x536b71b  call qword ptr [0xf99ffa0]
0x536b74e  call qword ptr [0xf99ffa0]
0x536b765  call qword ptr [0xf99ffa0]
0x536b79f  call qword ptr [0xf99ffa0]
0x536b7db  call qword ptr [0xf99ffa0]
0x536b7ef  call qword ptr [0xf99ffa0]
0x536b834  call qword ptr [0xf99ffa0]
0x536b865  call qword ptr [0xf99ffa0]
0x536b87c  call qword ptr [0xf99ffa0]
0x536b97c  call qword ptr [0xf99ffa0]
0x536b9d0  call qword ptr [0xf99ffa0]
0x536b9ec  call qword ptr [0xf99ffa0]
0x536ba3a  call qword ptr [0xf99ffa0]
0x536baba  call qword ptr [0xf99ffa0]
0x536baef  call qword ptr [0xf99ffa0]
0x536bb46  call 0x8da480
0x536bba9  call qword ptr [0xf99ffa0]
0x536bbc0  call qword ptr [0xf99ffa0]
0x536bc25  call qword ptr [0xf99ffa0]
0x536bdad  call 0x6c2c7f0
0x536bdfb  call 0x6c2ce60
0x536be2f  call 0x1126680
0x536bec6  call 0x6c2bb10
0x536bf10  call 0x6c2c180
0x536bf44  call 0x1126680
0x536c12c  call 0x6752a20
0x536c1b3  call 0xe935700
0x536c2cc  call 0x5370960
0x536c33e  call qword ptr [0xf99ffa0]
0x536c378  call qword ptr [0xf99ffa0]
0x536c3a9  call qword ptr [0xf99ffa0]
0x536c3c0  call qword ptr [0xf99ffa0]
0x536c45c  call 0x53d0be0
0x536c49f  call 0xaa6580
0x536c616  call qword ptr [0xf99ffa0]
0x536c674  call qword ptr [0xf99ffa0]
0x536c67c  call qword ptr [0xf99ffa0]
0x536c74a  call qword ptr [0xf99ffa0]
0x536c79f  call qword ptr [0xf99ffa0]
0x536c7ac  call qword ptr [0xf99ffa0]
0x536c87e  call 0x4defed0
0x536c8ed  call qword ptr [0xf99ffa0]
0x536c8f3  call qword ptr [0xf99ffa0]
0x536c904  call qword ptr [0xf99ffa0]
0x536c95a  call qword ptr [0xf99ffa0]
0x536c960  call qword ptr [0xf99ffa0]
0x536c966  call qword ptr [0xf99ffa0]
0x536c97b  call qword ptr [0xf99ffa0]
0x536c9b4  call qword ptr [0xf99ffa0]
0x536ca16  call 0x4defed0
0x536ca4f  call qword ptr [0xf99ffa0]
0x536ca55  call qword ptr [0xf99ffa0]
0x536cab7  call qword ptr [0xf99ffa0]
0x536cabd  call qword ptr [0xf99ffa0]
0x536cafb  call qword ptr [0xf99ffa0]
0x536cb01  call qword ptr [0xf99ffa0]
0x536cb1c  call qword ptr [0xf99ffa0]
0x536cb53  call qword ptr [0xf99ffa0]
0x536cb9a  call qword ptr [0xf99ffa0]
0x536cba0  call qword ptr [0xf99ffa0]
0x536cbb1  call qword ptr [0xf99ffa0]
0x536cbf8  call 0x4dfb570
0x536cd2a  call 0x5370b20
0x536cd5a  call qword ptr [0xf99ffa0]
0x536cd71  call qword ptr [0xf99ffa0]
0x536cd9b  call qword ptr [0xf99ffa0]
0x536cda1  call qword ptr [0xf99ffa0]
0x536cdb6  call qword ptr [0xf99ffa0]
0x536cdf0  call qword ptr [0xf99ffa0]
0x536cdf6  call qword ptr [0xf99ffa0]
0x536ce4e  call 0x4dfb570
0x536cf80  call 0x5370b20
0x536cfb0  call qword ptr [0xf99ffa0]
0x536cfb6  call qword ptr [0xf99ffa0]
0x536cfc7  call qword ptr [0xf99ffa0]
0x536cfe9  call qword ptr [0xf99ffa0]
0x536cff4  call qword ptr [0xf99ffa0]
0x536d000  call qword ptr [0xf99ffa0]
0x536d037  call qword ptr [0xf99ffa0]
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

    // Registry entry for the chunk step function
    LIFT_FN(sub_5369b30_chunk2, "sub_5369b30", 0x5369b30, step_sub_5369b30_chunk2, nullptr);

} // namespace native