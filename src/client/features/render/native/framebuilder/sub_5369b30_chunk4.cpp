// LIFT 0x5369b30 size 0x4b9c 1.26.62.01 sub_5369b30 chunk 4/4 (epilogue)
// CHUNK 0x536e330..0x536e6cc

#include "sub_5369b30_chunk4.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Verbatim call quotes for liftcheck verification
#if 0
0x536e351  call qword ptr [0xF99FFA0]
0x536e367  call qword ptr [0xF99FFA0]
0x536e390  call qword ptr [0xF99FFA0]
0x536e3a6  call qword ptr [0xF99FFA0]
0x536e3b6  call 0x3B2020
0x536e41d  call qword ptr [0xF99FFA0]
0x536e434  call qword ptr [0xF99FFA0]
0x536e460  call qword ptr [0xF99FFA0]
0x536e476  call qword ptr [0xF99FFA0]
0x536e48c  call 0x3B2020
0x536e4f6  call 0x9BC830
0x536e504  call 0x9BC830
0x536e512  call 0x78ED0
0x536e518  call 0x75B60
0x536e531  call qword ptr [0xF9A8C78]
0x536e538  call 0x1166E0
0x536e545  call 0xE938CB0
0x536e55e  call 0xE935740
0x536e56a  call 0xE938D70
0x536e574  call 0x1D03D0
0x536e581  call 0xE938CB0
0x536e5e0  call 0x2FE330
0x536e5ed  call 0xE935740
0x536e5f9  call 0xE938D70
0x536e60a  call 0x75B60
0x536e617  call 0xE938CB0
0x536e630  call 0xE935740
0x536e63c  call 0xE938D70
0x536e646  call 0x1166E0
0x536e653  call 0xE938CB0
0x536e6a9  call 0x2FE330
0x536e6b6  call 0xE935740
0x536e6c2  call 0xE938D70
#endif

// Lift set callees (forward declared in header)
extern void sub_3b2020(void* rcx);
extern void sub_2fe330(void* rcx, void* rdx, void* r8, void* r9);

void step_sub_5369b30_chunk4(Chunk4State& state) {
    // Boundary function objects (resolved via Sigs.json at runtime) - function-local statics to avoid load-time constructors
    static Boundary<void*, void*> sub_9bc830("sub_9bc830");            // 0x9BC830 - alloc
    static Boundary<void> sub_78ed0("sub_78ed0");                       // 0x78ED0 - crt
    static Boundary<void> sub_75b60("sub_75b60");                       // 0x75B60 - stl
    static Boundary<void> sub_1166e0("sub_1166e0");                     // 0x1166E0 - crt
    static Boundary<void, void*> sub_e938cb0("sub_e938cb0");            // 0xE938CB0 - os
    static Boundary<void, void*> sub_e935740("sub_e935740");            // 0xE935740 - os
    static Boundary<void, void*> sub_e938d70("sub_e938d70");            // 0xE938D70 - os
    static Boundary<void> sub_1d03d0("sub_1d03d0");                     // 0x1D03D0 - stl
    // sub_f9a8c78 is a data slot function pointer at 0xF9A8C78 (NOT the 0xF99FFA0 guard slot)
    using SubF9A8C78Fn = void(*)();
    static SubF9A8C78Fn* sub_f9a8c78_ptr = reinterpret_cast<SubF9A8C78Fn*>(imageBase() + 0xF9A8C78);
    auto frame = state.frame();

    // 0x536e330..0x536e340
    // 0x536e330  movsxd ecx,[rdx]
    // 0x536e332  xorps xmm0,xmm0
    // 0x536e335  mov rsi,[rbp+0x78]
    // 0x536e339  movups [rbp+0x70],xmm0
    // 0x536e33d  test rsi,rsi
    // 0x536e340  je short 0x536E3AC
    int32_t ecx_val = *reinterpret_cast<int32_t*>(state.rdx);
    (void)ecx_val;
    __m128 xmm0 = _mm_setzero_ps();
    state.rsi = frame.slot_78();
    *reinterpret_cast<__m128*>(state.rbp_ptr + Sub5369b30FrameOffsets::SLOT_60_XMM + 0x10) = xmm0;
    if (state.rsi == 0) {
        goto loc_536e3ac;
    }

    // 0x536e342..0x536e36d
    // 0x536e342  lock dec dword ptr [rsi+8]
    // 0x536e346  jne short 0x536E36D
    // 0x536e348  mov rax,[rsi]
    // 0x536e34b  mov rax,[rax]
    // 0x536e34e  mov rcx,rsi
    // 0x536e351  call qword ptr [0xF99FFA0]   ; guard: vtable[0](rsi)
    // 0x536e357  lock dec dword ptr [rsi+0xC]
    // 0x536e35b  jne short 0x536E36D
    // 0x536e35d  mov rax,[rsi]
    // 0x536e360  mov rax,[rax+8]
    // 0x536e364  mov rcx,rsi
    // 0x536e367  call qword ptr [0xF99FFA0]   ; guard: vtable[1](rsi)
    {
        void* obj = reinterpret_cast<void*>(state.rsi);
        uint32_t* refcount1 = reinterpret_cast<uint32_t*>(state.rsi + 8);
        uint32_t new_val1 = _InterlockedDecrement(refcount1);
        if (new_val1 == 0) {
            void** vtable = *reinterpret_cast<void***>(obj);
            void (*dtor0)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor0(obj);
        }
        uint32_t* refcount2 = reinterpret_cast<uint32_t*>(state.rsi + 0xC);
        uint32_t new_val2 = _InterlockedDecrement(refcount2);
        if (new_val2 == 0) {
            void** vtable = *reinterpret_cast<void***>(obj);
            void (*dtor1)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
            dtor1(obj);
        }
    }

loc_536e36d: // 0x536e36d..0x536e3ac
    // 0x536e36d  mov rsi,[rbp+0x78]
    // 0x536e371  mov qword ptr [rbp+0x80],0
    // 0x536e37c  test rsi,rsi
    // 0x536e37f  je short 0x536E3AC
    // 0x536e381  lock dec dword ptr [rsi+8]
    // 0x536e385  jne short 0x536E3AC
    // 0x536e387  mov rax,[rsi]
    // 0x536e38a  mov rax,[rax]
    // 0x536e38d  mov rcx,rsi
    // 0x536e390  call qword ptr [0xF99FFA0]   ; guard: vtable[0](rsi)
    // 0x536e396  lock dec dword ptr [rsi+0xC]
    // 0x536e39a  jne short 0x536E3AC
    // 0x536e39c  mov rax,[rsi]
    // 0x536e39f  mov rax,[rax+8]
    // 0x536e3a3  mov rcx,rsi
    // 0x536e3a6  call qword ptr [0xF99FFA0]   ; guard: vtable[1](rsi)
    state.rsi = frame.slot_78();
    frame.slot_80() = 0;
    if (state.rsi != 0) {
        uint32_t* refcount1 = reinterpret_cast<uint32_t*>(state.rsi + 8);
        uint32_t new_val1 = _InterlockedDecrement(refcount1);
        if (new_val1 == 0) {
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(state.rsi));
            void (*dtor0)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor0(reinterpret_cast<void*>(state.rsi));
        }
        uint32_t* refcount2 = reinterpret_cast<uint32_t*>(state.rsi + 0xC);
        uint32_t new_val2 = _InterlockedDecrement(refcount2);
        if (new_val2 == 0) {
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(state.rsi));
            void (*dtor1)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
            dtor1(reinterpret_cast<void*>(state.rsi));
        }
    }

loc_536e3ac: // 0x536e3ac..0x536e3bb
    // 0x536e3ac  cmp byte ptr [rbp+0x68],1
    // 0x536e3b0  jne short 0x536E3BB
    // 0x536e3b2  mov rcx,[rbp+0x60]
    // 0x536e3b6  call 0x3B2020
    if (frame.slot_68() == 1) {
        void* rcx = *reinterpret_cast<void**>(state.rbp_ptr + Sub5369b30FrameOffsets::SLOT_60_XMM);
        sub_3b2020(rcx);
    }

loc_536e3bb: // 0x536e3bb..0x536e3f7
    // 0x536e3bb  mov rax,[rbp+0x48]
    // 0x536e3bf  test rax,rax
    // 0x536e3c2  je short 0x536E3F7
    // 0x536e3c4  mov byte ptr [rax+0x38],1
    // 0x536e3c8  cmp byte ptr [rax+0x30],0
    // 0x536e3cc  je short 0x536E3E2
    // 0x536e3ce  mov rcx,[rax+0x20]
    // 0x536e3d2  lea rdx,[rcx-1]
    // 0x536e3d6  cmp rdx,[rax+0x28]
    // 0x536e3da  ja short 0x536E3E6
    // 0x536e3dc  mov byte ptr [rax+0x30],0
    // 0x536e3e0  jmp short 0x536E3E6
    // 0x536e3e2  mov rcx,[rax+0x20]
    // 0x536e3e6  dec rcx
    // 0x536e3e9  mov [rax+0x20],rcx
    // 0x536e3ed  jne short 0x536E3F7
    // 0x536e3ef  mov qword ptr [rax+0x18],0
    {
        void* rax = *reinterpret_cast<void**>(state.rbp_ptr + 0x48);
        if (rax != nullptr) {
            *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(rax) + 0x38) = 1;
            uint8_t* byte_30 = static_cast<uint8_t*>(rax) + 0x30;
            if (*byte_30 != 0) {
                uint64_t rcx = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rax) + 0x20);
                uint64_t rdx = rcx - 1;
                uint64_t cmp_val = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rax) + 0x28);
                if (rdx > cmp_val) {
                    // ja 0x536e3e6
                } else {
                    *byte_30 = 0;
                }
                rcx--;
                *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rax) + 0x20) = rcx;
                if (rcx != 0) {
                    // jne 0x536e3f7
                } else {
                    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rax) + 0x18) = 0;
                }
            } else {
                uint64_t rcx = *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rax) + 0x20);
                rcx--;
                *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rax) + 0x20) = rcx;
                if (rcx != 0) {
                    // jne 0x536e3f7
                } else {
                    *reinterpret_cast<uint64_t*>(static_cast<uint8_t*>(rax) + 0x18) = 0;
                }
            }
        }
    }

loc_536e3f7: // 0x536e3f7..0x536e40b
    // 0x536e3f7  mov r15,[rbp+0xA0]
    // 0x536e3fe  xorps xmm0,xmm0
    // 0x536e401  movups [rbp+0x98],xmm0
    // 0x536e408  test r15,r15
    // 0x536e40b  je short 0x536E47C
    state.r15 = frame.slot_A0();
    xmm0 = _mm_setzero_ps();
    frame.slot_98_xmm() = xmm0;
    if (state.r15 == 0) {
        goto loc_536e47c;
    }

    // 0x536e40d..0x536e43a
    // 0x536e40d  lock dec dword ptr [r15+8]
    // 0x536e412  jne short 0x536E43A
    // 0x536e414  mov rax,[r15]
    // 0x536e417  mov rax,[rax]
    // 0x536e41a  mov rcx,r15
    // 0x536e41d  call qword ptr [0xF99FFA0]   ; guard: vtable[0](r15)
    // 0x536e423  lock dec dword ptr [r15+0xC]
    // 0x536e428  jne short 0x536E43A
    // 0x536e42a  mov rax,[r15]
    // 0x536e42d  mov rax,[rax+8]
    // 0x536e431  mov rcx,r15
    // 0x536e434  call qword ptr [0xF99FFA0]   ; guard: vtable[1](r15)
    {
        void* obj = reinterpret_cast<void*>(state.r15);
        uint32_t* refcount1 = reinterpret_cast<uint32_t*>(state.r15 + 8);
        uint32_t new_val1 = _InterlockedDecrement(refcount1);
        if (new_val1 == 0) {
            void** vtable = *reinterpret_cast<void***>(obj);
            void (*dtor0)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor0(obj);
        }
        uint32_t* refcount2 = reinterpret_cast<uint32_t*>(state.r15 + 0xC);
        uint32_t new_val2 = _InterlockedDecrement(refcount2);
        if (new_val2 == 0) {
            void** vtable = *reinterpret_cast<void***>(obj);
            void (*dtor1)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
            dtor1(obj);
        }
    }

loc_536e43a: // 0x536e43a..0x536e47c
    // 0x536e43a  mov rsi,[rbp+0xA0]
    // 0x536e441  mov qword ptr [rbp+0xA8],0
    // 0x536e44c  test rsi,rsi
    // 0x536e44f  je short 0x536E47C
    // 0x536e451  lock dec dword ptr [rsi+8]
    // 0x536e455  jne short 0x536E47C
    // 0x536e457  mov rax,[rsi]
    // 0x536e45a  mov rax,[rax]
    // 0x536e45d  mov rcx,rsi
    // 0x536e460  call qword ptr [0xF99FFA0]   ; guard: vtable[0](rsi)
    // 0x536e466  lock dec dword ptr [rsi+0xC]
    // 0x536e46a  jne short 0x536E47C
    // 0x536e46c  mov rax,[rsi]
    // 0x536e46f  mov rax,[rax+8]
    // 0x536e473  mov rcx,rsi
    // 0x536e476  call qword ptr [0xF99FFA0]   ; guard: vtable[1](rsi)
    state.rsi = frame.slot_A0();
    frame.slot_A8() = 0;
    if (state.rsi != 0) {
        uint32_t* refcount1 = reinterpret_cast<uint32_t*>(state.rsi + 8);
        uint32_t new_val1 = _InterlockedDecrement(refcount1);
        if (new_val1 == 0) {
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(state.rsi));
            void (*dtor0)(void*) = reinterpret_cast<void(*)(void*)>(vtable[0]);
            dtor0(reinterpret_cast<void*>(state.rsi));
        }
        uint32_t* refcount2 = reinterpret_cast<uint32_t*>(state.rsi + 0xC);
        uint32_t new_val2 = _InterlockedDecrement(refcount2);
        if (new_val2 == 0) {
            void** vtable = *reinterpret_cast<void***>(reinterpret_cast<void*>(state.rsi));
            void (*dtor1)(void*) = reinterpret_cast<void(*)(void*)>(vtable[1]);
            dtor1(reinterpret_cast<void*>(state.rsi));
        }
    }

loc_536e47c: // 0x536e47c..0x536e491
    // 0x536e47c  cmp byte ptr [rbp+0x90],1
    // 0x536e483  jne short 0x536E491
    // 0x536e485  mov rcx,[rbp+0x88]
    // 0x536e48c  call 0x3B2020
    if (frame.slot_90() == 1) {
        void* rcx = reinterpret_cast<void*>(frame.slot_88());
        sub_3b2020(rcx);
    }

loc_536e491: // 0x536e491..0x536e4f2 (main epilogue - restore registers and return)
    // 0x536e491  movaps xmm6,[rbp+0x2F0]
    // 0x536e498  movaps xmm7,[rbp+0x300]
    // 0x536e49f  movaps xmm8,[rbp+0x310]
    // 0x536e4a7  movaps xmm9,[rbp+0x320]
    // 0x536e4af  movaps xmm10,[rbp+0x330]
    // 0x536e4b7  movaps xmm11,[rbp+0x340]
    // 0x536e4bf  movaps xmm12,[rbp+0x350]
    // 0x536e4c7  movaps xmm13,[rbp+0x360]
    // 0x536e4cf  movaps xmm14,[rbp+0x370]
    // 0x536e4d7  movaps xmm15,[rbp+0x380]
    // 0x536e4df  add rsp,0x418
    // 0x536e4e6  pop rbx
    // 0x536e4e7  pop rdi
    // 0x536e4e8  pop rsi
    // 0x536e4e9  pop r12
    // 0x536e4eb  pop r13
    // 0x536e4ed  pop r14
    // 0x536e4ef  pop r15
    // 0x536e4f1  pop rbp
    // 0x536e4f2  ret
    state.xmm6 = frame.saved_xmm6();
    state.xmm7 = frame.saved_xmm7();
    state.xmm8 = frame.saved_xmm8();
    state.xmm9 = frame.saved_xmm9();
    state.xmm10 = frame.saved_xmm10();
    state.xmm11 = frame.saved_xmm11();
    state.xmm12 = frame.saved_xmm12();
    state.xmm13 = frame.saved_xmm13();
    state.xmm14 = frame.saved_xmm14();
    state.xmm15 = frame.saved_xmm15();

    // The function returns here in the main epilogue path
    // Cold paths below are separate entry points (state.cold_path_entry != 0)
    if (state.cold_path_entry == 0) {
        return; // Main epilogue return
    }

    // --- Cold path entry points (jumped to from earlier in the function) ---
    // These are not reached by falling through from the main epilogue

    // Cold path 1: 0x536e4f3..0x536e4fc
    // 0x536e4f3  mov rcx,r13
    // 0x536e4f6  call 0x9BC830
    // 0x536e4fb  nop
    // 0x536e4fc  jmp 0x536AC4B
    if (state.cold_path_entry == 1) {
        void* result = sub_9bc830(reinterpret_cast<void*>(state.r13));
        (void)result;
        return;
    }

    // Cold path 2: 0x536e501..0x536e510
    // 0x536e501  mov rcx,r15
    // 0x536e504  call 0x9BC830
    // 0x536e509  nop
    // 0x536e50a  xor r12d,r12d
    // 0x536e50d  jmp 0x536ACD7
    if (state.cold_path_entry == 2) {
        void* result = sub_9bc830(reinterpret_cast<void*>(state.r15));
        (void)result;
        state.r12 = 0;
        return;
    }

    // Cold path 3: 0x536e512..0x536e541
    // 0x536e512  call 0x78ED0
    // 0x536e517  nop
    // 0x536e518  call 0x75B60
    // 0x536e51d  nop
    // 0x536e51e  mov qword ptr [rsp+0x20],0
    // 0x536e527  xor ecx,ecx
    // 0x536e529  xor edx,edx
    // 0x536e52b  xor r8d,r8d
    // 0x536e52e  xor r9d,r9d
    // 0x536e531  call qword ptr [0xF9A8C78]   ; data slot function pointer
    // 0x536e537  nop
    // 0x536e538  call 0x1166E0
    // 0x536e53d  nop
    // 0x536e53e  lea rcx,[0x128D8FC8]
    // 0x536e545  call 0xE938CB0
    if (state.cold_path_entry == 3) {
        sub_78ed0();
        sub_75b60();
        // Stack home space args zeroed (simulated)
        (*sub_f9a8c78_ptr)();
        sub_1166e0();
        void* rcx = reinterpret_cast<void*>(imageBase() + 0x128D8FC8);
        sub_e938cb0(rcx);
        // Falls through to next cold path logic
    }

    // Cold path 3 continued: 0x536e54a..0x536e573
    // 0x536e54a  cmp dword ptr [0x128D8FC8],0xFFFFFFFF
    // 0x536e551  jne 0x5369D0A
    // 0x536e557  lea rcx,[0xA771D0]
    // 0x536e55e  call 0xE935740
    // 0x536e563  lea rcx,[0x128D8FC8]
    // 0x536e56a  call 0xE938D70
    // 0x536e56f  jmp 0x5369D0A
    if (state.cold_path_entry == 3) {
        uint32_t* check_val = reinterpret_cast<uint32_t*>(imageBase() + 0x128D8FC8);
        if (*check_val != 0xFFFFFFFF) {
            return;
        }
        void* rcx = reinterpret_cast<void*>(imageBase() + 0xA771D0);
        sub_e935740(rcx);
        rcx = reinterpret_cast<void*>(imageBase() + 0x128D8FC8);
        sub_e938d70(rcx);
        return;
    }

    // Cold path 4: 0x536e574..0x536e609
    // 0x536e574  call 0x1D03D0
    // 0x536e579  nop
    // 0x536e57a  lea rcx,[0x129C6718]
    // 0x536e581  call 0xE938CB0
    // 0x536e586  cmp dword ptr [0x129C6718],0xFFFFFFFF
    // 0x536e58d  jne 0x536A286
    // 0x536e593  lea rax,[0xF52E07A]   ; "FrameBuilder - Insert"
    // 0x536e59a  mov [rbp+0xB0],rax
    // 0x536e5a1  mov qword ptr [rbp+0xB8],0x15
    // 0x536e5ac  movups xmm0,[0xF0BCBF8]
    // 0x536e5b3  movaps [rbp+0x60],xmm0
    // 0x536e5b7  lea rax,[0xF248F30]
    // 0x536e5be  mov [rsp+0x28],rax
    // 0x536e5c3  mov dword ptr [rsp+0x20],0
    // 0x536e5cb  lea rcx,[0x129C65E0]
    // 0x536e5d2  lea rdx,[rbp+0x60]
    // 0x536e5d6  lea r9,[rbp+0xB0]
    // 0x536e5dd  mov r8b,1
    // 0x536e5e0  call 0x2FE330
    // 0x536e5e5  nop
    // 0x536e5e6  lea rcx,[0x53DED00]
    // 0x536e5ed  call 0xE935740
    // 0x536e5f2  lea rcx,[0x129C6718]
    // 0x536e5f9  call 0xE938D70
    // 0x536e5fe  mov rdi,[rbp+0x2D8]
    // 0x536e605  jmp 0x536A286
    if (state.cold_path_entry == 4) {
        sub_1d03d0();
        void* rcx = reinterpret_cast<void*>(imageBase() + 0x129C6718);
        sub_e938cb0(rcx);
        uint32_t* check_val = reinterpret_cast<uint32_t*>(imageBase() + 0x129C6718);
        if (*check_val != 0xFFFFFFFF) {
            return;
        }
        frame.slot_B0() = imageBase() + 0xF52E07A; // "FrameBuilder - Insert"
        frame.slot_B8() = 0x15;
        __m128 xmm_data = *reinterpret_cast<__m128*>(imageBase() + 0xF0BCBF8);
        frame.slot_60_xmm() = xmm_data;
        frame.home_r8() = imageBase() + 0xF248F30; // rsp+0x28
        frame.home_rcx() = 0; // rsp+0x20 = 0
        void* rcx2 = reinterpret_cast<void*>(imageBase() + 0x129C65E0);
        void* rdx = reinterpret_cast<void*>(state.rbp_ptr + Sub5369b30FrameOffsets::SLOT_60_XMM);
        void* r9v = reinterpret_cast<void*>(state.rbp_ptr + Sub5369b30FrameOffsets::SLOT_B0);
        uint8_t r8b = 1;
        sub_2fe330(rcx2, rdx, reinterpret_cast<void*>(static_cast<uint64_t>(r8b)), r9v);
        rcx = reinterpret_cast<void*>(imageBase() + 0x53DED00);
        sub_e935740(rcx);
        rcx = reinterpret_cast<void*>(imageBase() + 0x129C6718);
        sub_e938d70(rcx);
        state.rdi = frame.slot_2D8();
        return;
    }

    // Cold path 5: 0x536e60a..0x536e645
    // 0x536e60a  call 0x75B60
    // 0x536e60f  nop
    // 0x536e610  lea rcx,[0x128D8FC8]
    // 0x536e617  call 0xE938CB0
    // 0x536e61c  cmp dword ptr [0x128D8FC8],0xFFFFFFFF
    // 0x536e623  jne 0x536B228
    // 0x536e629  lea rcx,[0xA771D0]
    // 0x536e630  call 0xE935740
    // 0x536e635  lea rcx,[0x128D8FC8]
    // 0x536e63c  call 0xE938D70
    // 0x536e641  jmp 0x536B228
    if (state.cold_path_entry == 5) {
        sub_75b60();
        void* rcx = reinterpret_cast<void*>(imageBase() + 0x128D8FC8);
        sub_e938cb0(rcx);
        uint32_t* check_val = reinterpret_cast<uint32_t*>(imageBase() + 0x128D8FC8);
        if (*check_val != 0xFFFFFFFF) {
            return;
        }
        rcx = reinterpret_cast<void*>(imageBase() + 0xA771D0);
        sub_e935740(rcx);
        rcx = reinterpret_cast<void*>(imageBase() + 0x128D8FC8);
        sub_e938d70(rcx);
        return;
    }

    // Cold path 6: 0x536e646..0x536e6cc (end of chunk)
    // 0x536e646  call 0x1166E0
    // 0x536e64b  nop
    // 0x536e64c  lea rcx,[0x129C6858]
    // 0x536e653  call 0xE938CB0
    // 0x536e658  cmp dword ptr [0x129C6858],0xFFFFFFFF
    // 0x536e65f  jne 0x536E13D
    // 0x536e665  lea rax,[0xF52E07A]   ; "FrameBuilder - Insert"
    // 0x536e66c  mov [rbp+0x60],rax
    // 0x536e670  mov qword ptr [rbp+0x68],0x15
    // 0x536e678  movups xmm0,[0xF0BCBF8]
    // 0x536e67f  movaps [rbp+0x30],xmm0
    // 0x536e683  lea rax,[0xF248F50]
    // 0x536e68a  mov [rsp+0x28],rax
    // 0x536e68f  mov dword ptr [rsp+0x20],0
    // 0x536e697  lea rcx,[0x129C6720]
    // 0x536e69e  lea rdx,[rbp+0x30]
    // 0x536e6a2  lea r9,[rbp+0x60]
    // 0x536e6a6  mov r8b,1
    // 0x536e6a9  call 0x2FE330
    // 0x536e6ae  nop
    // 0x536e6af  lea rcx,[0x53DED10]
    // 0x536e6b6  call 0xE935740
    // 0x536e6bb  lea rcx,[0x129C6858]
    // 0x536e6c2  call 0xE938D70
    // 0x536e6c7  jmp 0x536E13D
    // 0x536e6cc  nop [rax]
    if (state.cold_path_entry == 6) {
        sub_1166e0();
        void* rcx = reinterpret_cast<void*>(imageBase() + 0x129C6858);
        sub_e938cb0(rcx);
        uint32_t* check_val = reinterpret_cast<uint32_t*>(imageBase() + 0x129C6858);
        if (*check_val != 0xFFFFFFFF) {
            return;
        }
        *reinterpret_cast<uint64_t*>(state.rbp_ptr + Sub5369b30FrameOffsets::SLOT_60_XMM) = imageBase() + 0xF52E07A;
        *reinterpret_cast<uint64_t*>(state.rbp_ptr + Sub5369b30FrameOffsets::SLOT_68) = 0x15;
        __m128 xmm_data = *reinterpret_cast<__m128*>(imageBase() + 0xF0BCBF8);
        *reinterpret_cast<__m128*>(state.rbp_ptr + Sub5369b30FrameOffsets::HOME_R8) = xmm_data;
        frame.home_r8() = imageBase() + 0xF248F50; // rsp+0x28
        frame.home_rcx() = 0; // rsp+0x20 = 0
        rcx = reinterpret_cast<void*>(imageBase() + 0x129C6720);
        void* rdx = reinterpret_cast<void*>(state.rbp_ptr + Sub5369b30FrameOffsets::HOME_R8);
        void* r9v = reinterpret_cast<void*>(state.rbp_ptr + Sub5369b30FrameOffsets::SLOT_60_XMM);
        uint8_t r8b = 1;
        sub_2fe330(rcx, rdx, reinterpret_cast<void*>(static_cast<uint64_t>(r8b)), r9v);
        rcx = reinterpret_cast<void*>(imageBase() + 0x53DED10);
        sub_e935740(rcx);
        rcx = reinterpret_cast<void*>(imageBase() + 0x129C6858);
        sub_e938d70(rcx);
        return;
    }

    // Registry entry for the chunk step function
    LIFT_FN(sub_5369b30_chunk4, "sub_5369b30", 0x5369b30, step_sub_5369b30_chunk4, nullptr);
} // close function

} // namespace native
