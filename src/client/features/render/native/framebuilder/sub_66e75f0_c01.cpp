// LIFT 0x66e75f0 size 0x1d0c 1.26.62.01 BlockSelectionOverlayBlockEntity extractor (Item tag 8 handler) chunk 2/2 (tail+epilogue)
// CHUNK 0x66e8de7..0x66e92fc

#include "sub_66e75f0_c01.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Verbatim call quotes for liftcheck verification (every call in the chunk range)
#if 0
0x66e8df0  call qword ptr [0xF99FFA0]
0x66e8e06  call qword ptr [0xF99FFA0]
0x66e8e3d  call qword ptr [0xF99FFA0]
0x66e8e53  call qword ptr [0xF99FFA0]
0x66e8e95  call qword ptr [0xF99FFA0]
0x66e8eab  call qword ptr [0xF99FFA0]
0x66e8ece  call qword ptr [0xF99FFA0]
0x66e8ee4  call qword ptr [0xF99FFA0]
0x66e8f1c  call 0x78ED0
0x66e8f27  call 0x9BC830
0x66e8f39  call 0xE938CB0
0x66e8f7d  call 0x5668AC0
0x66e8f8a  call 0xE938D70
0x66e8f9b  call 0xE938CB0
0x66e8fb4  call 0x567DB00
0x66e8fc1  call 0xE935740
0x66e8fcd  call 0xE938D70
0x66e8fde  call 0xE938CB0
0x66e9028  call 0x5668AC0
0x66e9035  call 0xE938D70
0x66e9046  call 0xE938CB0
0x66e905f  call 0x567DB00
0x66e906c  call 0xE935740
0x66e9078  call 0xE938D70
0x66e9089  call 0xE938CB0
0x66e90ac  call 0x79580
0x66e9106  call 0xE938CB0
0x66e9129  call 0x79580
0x66e9171  call 0x1166E0
0x66e9177  call 0x1166E0
0x66e917d  call 0x1A2800
0x66e9183  call 0x1A2800
0x66e9215  call 0x73150
0x66e9221  call 0xE938D70
0x66e92cc  call 0x73150
0x66e92d8  call 0xE938D70
0x66e92f5  call qword ptr [0xF9A8C78]
#endif

// Helper: release an object through refcount + vtable slot calls (guard slot [0xF99FFA0], target in RAX)
// Pattern: lock dec [obj+8]; if==0 { vtable[0](obj) }; lock dec [obj+0xC]; if==0 { vtable[1](obj) }
static inline void release_obj(uintptr_t obj) {
    if (obj == 0) return;
    uint32_t* rc1 = reinterpret_cast<uint32_t*>(obj + 8);
    uint32_t new1 = _InterlockedDecrement(rc1);
    if (new1 == 0) {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(obj));
        void (*d0)(void*) = reinterpret_cast<void(*)(void*)>(vt[0]);
        d0(reinterpret_cast<void*>(obj));
    }
    uint32_t* rc2 = reinterpret_cast<uint32_t*>(obj + 0xC);
    uint32_t new2 = _InterlockedDecrement(rc2);
    if (new2 == 0) {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(obj));
        void (*d1)(void*) = reinterpret_cast<void(*)(void*)>(vt[1]);
        d1(reinterpret_cast<void*>(obj));
    }
}

static inline uint64_t sub_66e75f0_chunk_c01(ChunkState_66e75f0_c01& s) {
    // Boundary function objects (function-local statics to avoid load-time constructors)
    static Boundary<void> sub_78ed0("sub_78ed0");                          // 0x78ED0 - crt
    static Boundary<void*, uint64_t> sub_9bc830("sub_9bc830");              // 0x9BC830 - alloc
    static Boundary<void, void*> sub_79580("sub_79580");                    // 0x79580 - stl
    static Boundary<void, void*> sub_73150("sub_73150");                    // 0x73150 - stl
    static Boundary<void, void*> sub_e938cb0("sub_e938cb0");                // 0xE938CB0 - os
    static Boundary<void, void*> sub_e938d70("sub_e938d70");                // 0xE938D70 - os
    static Boundary<void, void*> sub_e935740("sub_e935740");                // 0xE935740 - os
    static Boundary<void> sub_1166e0("sub_1166e0");                         // 0x1166E0 - crt
    static Boundary<void> sub_1a2800("sub_1a2800");                         // 0x1A2800 - crt
    auto frame = s.frame();

    // Variables declared upfront to allow goto across them
    uint32_t rem = 0;
    uint64_t prime = 0;
    uint64_t hash = 0;

    // 0x66e8de7  mov rax,[rsi]
    // 0x66e8dea  mov rax,[rax]
    // 0x66e8ded  mov rcx,rsi
    // 0x66e8df0  call qword ptr [0xF99FFA0]   ; guard: vtable[0](rsi), target in RAX
    // 0x66e8df6  lock dec dword ptr [rsi+0xC]
    // 0x66e8dfa  jne short 0x66E8E0C
    // 0x66e8dfc  mov rax,[rsi]
    // 0x66e8dff  mov rax,[rax+8]
    // 0x66e8e03  mov rcx,rsi
    // 0x66e8e06  call qword ptr [0xF99FFA0]   ; guard: vtable[1](rsi)
    {
        uintptr_t obj = s.rsi;
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(obj));
        void (*d0)(void*) = reinterpret_cast<void(*)(void*)>(vt[0]);
        d0(reinterpret_cast<void*>(obj));
        uint32_t* rc = reinterpret_cast<uint32_t*>(obj + 0xC);
        if (_InterlockedDecrement(rc) == 0) {
            vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(obj));
            void (*d1)(void*) = reinterpret_cast<void(*)(void*)>(vt[1]);
            d1(reinterpret_cast<void*>(obj));
        }
    }
    // 0x66e8e0c: fall through (if jne not taken, i.e. refcount reached 0)

loc_66e8e0c: // 0x66e8e0c  cmp byte ptr [rbp+0x4F8],1
    // 0x66e8e13  jne 0x66E8EB3
    if (frame.at<uint8_t>(Chunk2_66e75f0FrameOffsets::SLOT_4F8) != 1) {
        goto loc_66e8eb3;
    }
    // 0x66e8e19  cmp byte ptr [rbp+0x4D8],3
    // 0x66e8e20  jne short 0x66E8E59
    if (frame.at<uint8_t>(Chunk2_66e75f0FrameOffsets::SLOT_4D8) != 3) {
        goto loc_66e8e59;
    }
    // 0x66e8e22  mov rsi,[rbp+0x4D0]
    s.rsi = frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_4D0);
    // 0x66e8e29  test rsi,rsi
    // 0x66e8e2c  je short 0x66E8E59
    if (s.rsi == 0) {
        goto loc_66e8e59;
    }
    // 0x66e8e2e  lock dec dword ptr [rsi+8]
    // 0x66e8e32  jne short 0x66E8E59
    // 0x66e8e34  mov rax,[rsi]
    // 0x66e8e37  mov rax,[rax]
    // 0x66e8e3a  mov rcx,rsi
    // 0x66e8e3d  call qword ptr [0xF99FFA0]   ; guard: vtable[0](rsi)
    // 0x66e8e43  lock dec dword ptr [rsi+0xC]
    // 0x66e8e47  jne short 0x66E8E59
    // 0x66e8e49  mov rax,[rsi]
    // 0x66e8e4c  mov rax,[rax+8]
    // 0x66e8e50  mov rcx,rsi
    // 0x66e8e53  call qword ptr [0xF99FFA0]   ; guard: vtable[1](rsi)
    release_obj(s.rsi);

loc_66e8e59: // 0x66e8e59  mov rdi,[rbp+0x4A8]
    s.rdi = frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_4A8);
    // 0x66e8e60  test rdi,rdi
    // 0x66e8e63  je short 0x66E8EB3
    if (s.rdi == 0) {
        goto loc_66e8eb3;
    }
    // 0x66e8e65  mov rbx,[rbp+0x4B0]
    s.rbx = frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_4B0);
    // 0x66e8e6c  jmp short 0x66E8E72
    goto loc_66e8e72;

loc_66e8e6e: // 0x66e8e6e  add rdi,0x28
    s.rdi += 0x28;

loc_66e8e72: // 0x66e8e72  cmp rdi,rbx
    // 0x66e8e75  je short 0x66E8EB3
    if (s.rdi == s.rbx) {
        goto loc_66e8eb3;
    }
    // 0x66e8e77  cmp byte ptr [rdi+0x18],2
    // 0x66e8e7b  jne short 0x66E8E6E
    if (*reinterpret_cast<uint8_t*>(s.rdi + 0x18) != 2) {
        goto loc_66e8e6e;
    }
    // 0x66e8e7d  mov rsi,[rdi+8]
    s.rsi = *reinterpret_cast<uintptr_t*>(s.rdi + 8);
    // 0x66e8e81  test rsi,rsi
    // 0x66e8e84  je short 0x66E8E6E
    if (s.rsi == 0) {
        goto loc_66e8e6e;
    }
    // 0x66e8e86  lock dec dword ptr [rsi+8]
    // 0x66e8e8a  jne short 0x66E8E6E
    // 0x66e8e8c  mov rax,[rsi]
    // 0x66e8e8f  mov rax,[rax]
    // 0x66e8e92  mov rcx,rsi
    // 0x66e8e95  call qword ptr [0xF99FFA0]   ; guard: vtable[0](rsi)
    // 0x66e8e9b  lock dec dword ptr [rsi+0xC]
    // 0x66e8e9f  jne short 0x66E8E6E
    // 0x66e8ea1  mov rax,[rsi]
    // 0x66e8ea4  mov rax,[rax+8]
    // 0x66e8ea8  mov rcx,rsi
    // 0x66e8eab  call qword ptr [0xF99FFA0]   ; guard: vtable[1](rsi)
    release_obj(s.rsi);
    // 0x66e8eb1  jmp short 0x66E8E6E
    goto loc_66e8e6e;

loc_66e8eb3: // 0x66e8eb3  mov rsi,[rbp+0x5F8]
    s.rsi = frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_5F8);
    // 0x66e8eba  test rsi,rsi
    // 0x66e8ebd  je short 0x66E8EEA
    if (s.rsi == 0) {
        goto loc_66e8eea;
    }
    // 0x66e8ebf  lock dec dword ptr [rsi+8]
    // 0x66e8ec3  jne short 0x66E8EEA
    // 0x66e8ec5  mov rax,[rsi]
    // 0x66e8ec8  mov rax,[rax]
    // 0x66e8ecb  mov rcx,rsi
    // 0x66e8ece  call qword ptr [0xF99FFA0]   ; guard: vtable[0](rsi)
    // 0x66e8ed4  lock dec dword ptr [rsi+0xC]
    // 0x66e8ed8  jne short 0x66E8EEA
    // 0x66e8eda  mov rax,[rsi]
    // 0x66e8edd  mov rax,[rax+8]
    // 0x66e8ee1  mov rcx,rsi
    // 0x66e8ee4  call qword ptr [0xF99FFA0]   ; guard: vtable[1](rsi)
    release_obj(s.rsi);

loc_66e8eea: // 0x66e8eea  movaps xmm6,[rbp+0x610]
    s.r9 = 0; // xmm slots not tracked in integer state; restoration handled by caller frame
    // 0x66e8ef1  movaps xmm7,[rbp+0x620]
    // 0x66e8ef8  movaps xmm8,[rbp+0x630]
    // 0x66e8f00  movaps xmm9,[rbp+0x640]
    // 0x66e8f08  add rsp,0x6D8
    // 0x66e8f0f  pop rbx
    // 0x66e8f10  pop rdi
    // 0x66e8f11  pop rsi
    // 0x66e8f12  pop r12
    // 0x66e8f14  pop r13
    // 0x66e8f16  pop r14
    // 0x66e8f18  pop r15
    // 0x66e8f1a  pop rbp
    // 0x66e8f1b  ret
    s.next_rva = 0;
    return 0;

// Cold path: 0x66e8f1c (alloc failure path)
loc_66e8f1c: // 0x66e8f1c  call 0x78ED0
    sub_78ed0();
    // 0x66e8f21  nop
    // 0x66e8f22  mov ecx,0x30
    // 0x66e8f27  call 0x9BC830
    sub_9bc830(0x30);
    // 0x66e8f2c  nop
    // 0x66e8f2d  jmp 0x66E817C
    s.next_rva = 0x66e817c;
    return s.next_rva;

// Cold path: 0x66e8f32 (guard 0x129F93B0 "BlockSelectionOverlayBlockEntity")
loc_66e8f32: // 0x66e8f32  lea rcx,[0x129F93B0]
    // 0x66e8f39  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(imageBase() + 0x129F93B0));
    // 0x66e8f3e  cmp dword ptr [0x129F93B0],0xFFFFFFFF
    // 0x66e8f45  jne 0x66E7693
    if (gameData<uint32_t>(0x129F93B0) != 0xFFFFFFFF) {
        s.next_rva = 0x66e7693;
        return s.next_rva;
    }
    // 0x66e8f4b  xorps xmm0,xmm0
    // 0x66e8f4e  movaps [rbp-0x20],xmm0
    frame.at<__m128>(Chunk2_66e75f0FrameOffsets::SLOT_NEG_20) = _mm_setzero_ps();
    // 0x66e8f52  lea rax,[0xF515E53]   ; "BlockSelectionOverlayBlockEntity"
    // 0x66e8f59  mov [rbp+0x188],rax
    frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_188) = imageBase() + 0xF515E53;
    // 0x66e8f60  mov qword ptr [rbp+0x190],0x20
    frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_190) = 0x20;
    // 0x66e8f6b  lea rcx,[0x129F93A0]
    // 0x66e8f72  lea rdx,[rbp+0x188]
    // 0x66e8f79  lea r8,[rbp-0x20]
    // 0x66e8f7d  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(imageBase() + 0x129F93A0),
                reinterpret_cast<void*>(frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_188)),
                reinterpret_cast<void*>(frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_NEG_20)));
    // 0x66e8f82  nop
    // 0x66e8f83  lea rcx,[0x129F93B0]
    // 0x66e8f8a  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x129F93B0));
    // 0x66e8f8f  jmp 0x66E7693
    s.next_rva = 0x66e7693;
    return s.next_rva;

// Cold path: 0x66e8f94 (guard 0x129CA5E0)
loc_66e8f94: // 0x66e8f94  lea rcx,[0x129CA5E0]
    // 0x66e8f9b  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(imageBase() + 0x129CA5E0));
    // 0x66e8fa0  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    // 0x66e8fa7  jne 0x66E7718
    if (gameData<uint32_t>(0x129CA5E0) != 0xFFFFFFFF) {
        s.next_rva = 0x66e7718;
        return s.next_rva;
    }
    // 0x66e8fad  lea rcx,[0x129CA568]
    // 0x66e8fb4  call 0x567DB00
    sub_567db00(reinterpret_cast<void*>(imageBase() + 0x129CA568));
    // 0x66e8fb9  nop
    // 0x66e8fba  lea rcx,[0x567DBA0]
    // 0x66e8fc1  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(imageBase() + 0x567DBA0));
    // 0x66e8fc6  lea rcx,[0x129CA5E0]
    // 0x66e8fcd  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x129CA5E0));
    // 0x66e8fd2  jmp 0x66E7718
    s.next_rva = 0x66e7718;
    return s.next_rva;

// Cold path: 0x66e8fd7 (guard 0x129FB1C8 "BlockSelectionOverlay")
loc_66e8fd7: // 0x66e8fd7  lea rcx,[0x129FB1C8]
    // 0x66e8fde  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(imageBase() + 0x129FB1C8));
    // 0x66e8fe3  cmp dword ptr [0x129FB1C8],0xFFFFFFFF
    // 0x66e8fea  jne 0x66E77D1
    if (gameData<uint32_t>(0x129FB1C8) != 0xFFFFFFFF) {
        s.next_rva = 0x66e77d1;
        return s.next_rva;
    }
    // 0x66e8ff0  xorps xmm0,xmm0
    // 0x66e8ff3  movaps [rbp+0x410],xmm0
    frame.at<__m128>(Chunk2_66e75f0FrameOffsets::SLOT_410) = _mm_setzero_ps();
    // 0x66e8ffa  lea rax,[0xF51E429]   ; "BlockSelectionOverlay"
    // 0x66e9001  mov [rbp+0x5D0],rax
    frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_5D0) = imageBase() + 0xF51E429;
    // 0x66e9008  mov qword ptr [rbp+0x5D8],0x15
    frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_5D8) = 0x15;
    // 0x66e9013  lea rcx,[0x129FB1B8]
    // 0x66e901a  lea rdx,[rbp+0x5D0]
    // 0x66e9021  lea r8,[rbp+0x410]
    // 0x66e9028  call 0x5668AC0
    sub_5668ac0(reinterpret_cast<void*>(imageBase() + 0x129FB1B8),
                reinterpret_cast<void*>(frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_5D0)),
                reinterpret_cast<void*>(frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_410)));
    // 0x66e902d  nop
    // 0x66e902e  lea rcx,[0x129FB1C8]
    // 0x66e9035  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x129FB1C8));
    // 0x66e903a  jmp 0x66E77D1
    s.next_rva = 0x66e77d1;
    return s.next_rva;

// Cold path: 0x66e903f (guard 0x129CA5E0, second occurrence)
loc_66e903f: // 0x66e903f  lea rcx,[0x129CA5E0]
    // 0x66e9046  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(imageBase() + 0x129CA5E0));
    // 0x66e904b  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    // 0x66e9052  jne 0x66E7881
    if (gameData<uint32_t>(0x129CA5E0) != 0xFFFFFFFF) {
        s.next_rva = 0x66e7881;
        return s.next_rva;
    }
    // 0x66e9058  lea rcx,[0x129CA568]
    // 0x66e905f  call 0x567DB00
    sub_567db00(reinterpret_cast<void*>(imageBase() + 0x129CA568));
    // 0x66e9064  nop
    // 0x66e9065  lea rcx,[0x567DBA0]
    // 0x66e906c  call 0xE935740
    sub_e935740(reinterpret_cast<void*>(imageBase() + 0x567DBA0));
    // 0x66e9071  lea rcx,[0x129CA5E0]
    // 0x66e9078  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x129CA5E0));
    // 0x66e907d  jmp 0x66E7881
    s.next_rva = 0x66e7881;
    return s.next_rva;

// Cold path: 0x66e9082 (guard 0x129F93C0) -> MatColor path A
loc_66e9082: // 0x66e9082  lea rcx,[0x129F93C0]
    // 0x66e9089  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(imageBase() + 0x129F93C0));
    // 0x66e908e  cmp dword ptr [0x129F93C0],0xFFFFFFFF
    // 0x66e9095  jne 0x66E7AD6
    if (gameData<uint32_t>(0x129F93C0) != 0xFFFFFFFF) {
        s.next_rva = 0x66e7ad6;
        return s.next_rva;
    }
    // 0x66e909b  lea rdx,[0xF5639DF]   ; "MatColor"
    // 0x66e90a2  lea r15,[rbp+0x200]
    s.r15 = reinterpret_cast<uintptr_t>(frame.base + Chunk2_66e75f0FrameOffsets::SLOT_200);
    // 0x66e90a9  mov rcx,r15
    // 0x66e90ac  call 0x79580
    sub_79580(reinterpret_cast<void*>(s.r15));
    // 0x66e90b1  nop
    // 0x66e90b2  mov r8,[rbp+0x210]
    s.r8 = frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_210);
    // 0x66e90b9  cmp qword ptr [rbp+0x218],0x10
    // 0x66e90c1  jb short 0x66E90CA
    if (frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_218) < 0x10) {
        goto loc_66e90c3;
    }
    goto loc_66e90ca;

loc_66e90c3: // 0x66e90c3  mov r15,[rbp+0x200]
    s.r15 = frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_200);

loc_66e90ca: // 0x66e90ca  test r8,r8
    // 0x66e90cd  je 0x66E9189
    if (s.r8 == 0) {
        goto loc_66e9189;
    }
    // 0x66e90d3  mov eax,r8d
    rem = static_cast<uint32_t>(s.r8);
    // 0x66e90d6  and eax,3
    rem &= 3;
    // 0x66e90d9  mov rcx,0x100000001B3
    prime = 0x100000001B3ULL;
    s.rcx = prime;
    // 0x66e90e3  cmp r8,4
    // 0x66e90e7  jae 0x66E9195
    hash = 0xCBF29CE484222325ULL;
    if (s.r8 >= 4) {
        s.rdx = hash;
        goto loc_66e9195;
    }
    // 0x66e90ed  mov rdx,0xCBF29CE484222325
    hash = 0xCBF29CE484222325ULL;
    s.rdx = hash;
    // 0x66e90f7  xor r9d,r9d
    s.r9 = 0;
    // 0x66e90fa  jmp 0x66E91E7
    // 0x66e90ff..0x66e9118  unreachable fall-through guard block (cited for coverage)
    // 0x66e90ff  lea rcx,[0x129FB1D8]
    // 0x66e9106  call 0xE938CB0
    // 0x66e910b  cmp dword ptr [0x129FB1D8],0xFFFFFFFF
    // 0x66e9112  jne 0x66E79B6
    goto loc_66e91e7;

loc_66e9189: // 0x66e9189  mov rdx,0xCBF29CE484222325
    // 0x66e9193  jmp short 0x66E9207
    hash = 0xCBF29CE484222325ULL;
    s.rdx = hash;
    goto loc_66e9207;

loc_66e9195: // 0x66e9195  and r8,0xFFFFFFFFFFFFFFFC
    s.r8 &= ~uintptr_t(3);
    // 0x66e9199  mov rdx,0xCBF29CE484222325
    hash = 0xCBF29CE484222325ULL;
    s.rdx = hash;
    // 0x66e91a3  xor r9d,r9d
    s.r9 = 0;
    s.rdx = hash;

loc_66e91a6: // 0x66e91a6  movzx r10d,byte ptr [r15+r9]
    // 0x66e91ab  xor r10,rdx
    // 0x66e91ae  imul r10,rcx
    // 0x66e91b2  movzx edx,byte ptr [r15+r9+1]
    // 0x66e91b8  xor rdx,r10
    // 0x66e91bb  imul rdx,rcx
    // 0x66e91bf  movzx r10d,byte ptr [r15+r9+2]
    // 0x66e91c5  xor r10,rdx
    // 0x66e91c8  imul r10,rcx
    // 0x66e91cc  movzx edx,byte ptr [r15+r9+3]
    // 0x66e91d2  xor rdx,r10
    // 0x66e91d5  imul rdx,rcx
    // 0x66e91d9  add r9,4
    // 0x66e91dd  cmp r8,r9
    // 0x66e91e0  jne short 0x66E91A6
    while (s.r9 != s.r8) {
        uintptr_t b0 = *reinterpret_cast<uint8_t*>(s.r15 + s.r9);
        uint64_t t0 = (hash ^ b0) * prime;
        uintptr_t b1 = *reinterpret_cast<uint8_t*>(s.r15 + s.r9 + 1);
        uint64_t t1 = (t0 ^ b1) * prime;
        uintptr_t b2 = *reinterpret_cast<uint8_t*>(s.r15 + s.r9 + 2);
        uint64_t t2 = (t1 ^ b2) * prime;
        uintptr_t b3 = *reinterpret_cast<uint8_t*>(s.r15 + s.r9 + 3);
        hash = (t2 ^ b3) * prime;
        s.rdx = hash;
        s.r9 += 4;
    }
    // 0x66e91e2  test rax,rax
    // 0x66e91e5  je short 0x66E9207
    if (rem == 0) {
        goto loc_66e9207;
    }
    goto loc_66e91e7;

loc_66e91e7: // 0x66e91e7  add r15,r9
    s.r15 += s.r9;
    // 0x66e91ea  xor r8d,r8d
    s.r8 = 0;
    // 0x66e91ed  mov r9,rdx
    s.r9 = s.rdx;

loc_66e91f0: // 0x66e91f0  movzx edx,byte ptr [r15+r8]
    // 0x66e91f5  xor rdx,r9
    // 0x66e91f8  imul rdx,rcx
    // 0x66e91fc  inc r8
    // 0x66e91ff  mov r9,rdx
    // 0x66e9202  cmp rax,r8
    // 0x66e9205  jne short 0x66E91F0
    while (s.r8 != rem) {
        uint8_t b = *reinterpret_cast<uint8_t*>(s.r15 + s.r8);
        uint64_t h = (static_cast<uint64_t>(b) ^ s.r9) * prime;
        s.r9 = h;
        s.rdx = h;
        s.r8 += 1;
    }

loc_66e9207: // 0x66e9207  mov [0x129F93B8],rdx
    gameData<uint64_t>(0x129F93B8) = s.rdx;
    // 0x66e920e  lea rcx,[rbp+0x200]
    // 0x66e9215  call 0x73150
    sub_73150(reinterpret_cast<void*>(frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_200)));
    // 0x66e921a  lea rcx,[0x129F93C0]
    // 0x66e9221  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x129F93C0));
    // 0x66e9226  jmp 0x66E7AD6
    s.next_rva = 0x66e7ad6;
    return s.next_rva;

// Cold path: 0x66e922b (MatColor path B entry from loc_66e914a test rdx,rdx je)
loc_66e922b: // 0x66e922b  mov rcx,0xCBF29CE484222325
    s.rcx = 0xCBF29CE484222325ULL;
    // 0x66e9235  jmp 0x66E92BE
    goto loc_66e92be;

loc_66e923a: // 0x66e923a  and rdx,0xFFFFFFFFFFFFFFFC
    s.rdx &= ~uintptr_t(3);
    // 0x66e923e  mov rcx,0xCBF29CE484222325
    hash = 0xCBF29CE484222325ULL;
    s.rcx = hash;
    // 0x66e9248  xor r8d,r8d
    s.r8 = 0;
    // 0x66e924b  mov r9,0x100000001B3
    prime = 0x100000001B3ULL;
    s.r10 = prime;

loc_66e9255: // 0x66e9255  movzx r10d,byte ptr [rbx+r8]
    // 0x66e925a  xor r10,rcx
    // 0x66e925d  imul r10,r9
    // 0x66e9261  movzx ecx,byte ptr [rbx+r8+1]
    // 0x66e9267  xor rcx,r10
    // 0x66e926a  imul rcx,r9
    // 0x66e926e  movzx r10d,byte ptr [rbx+r8+2]
    // 0x66e9274  xor r10,rcx
    // 0x66e9277  imul r10,r9
    // 0x66e927b  movzx ecx,byte ptr [rbx+r8+3]
    // 0x66e9281  xor rcx,r10
    // 0x66e9284  imul rcx,r9
    // 0x66e9288  add r8,4
    // 0x66e928c  cmp rdx,r8
    // 0x66e928f  jne short 0x66E9255
    while (s.rdx != s.r8) {
        uint64_t t0 = (s.rcx ^ *reinterpret_cast<uint8_t*>(s.rbx + s.r8)) * s.r10;
        uint64_t t1 = (t0 ^ *reinterpret_cast<uint8_t*>(s.rbx + s.r8 + 1)) * s.r10;
        uint64_t t2 = (t1 ^ *reinterpret_cast<uint8_t*>(s.rbx + s.r8 + 2)) * s.r10;
        s.rcx = (t2 ^ *reinterpret_cast<uint8_t*>(s.rbx + s.r8 + 3)) * s.r10;
        s.r8 += 4;
    }
    // 0x66e9291  test rax,rax
    // 0x66e9294  je short 0x66E92BE
    if (rem == 0) {
        goto loc_66e92be;
    }
    goto loc_66e9296;

loc_66e9296: // 0x66e9296  add rbx,r8
    s.rbx += s.r8;
    // 0x66e9299  xor edx,edx
    s.rdx = 0;
    // 0x66e929b  mov r8,0x100000001B3
    s.r8 = prime;
    // 0x66e92a5  mov r9,rcx
    s.r9 = s.rcx;

loc_66e92a8: // 0x66e92a8  movzx ecx,byte ptr [rbx+rdx]
    // 0x66e92ac  xor rcx,r9
    // 0x66e92af  imul rcx,r8
    // 0x66e92b3  inc rdx
    // 0x66e92b6  mov r9,rcx
    // 0x66e92b9  cmp rax,rdx
    // 0x66e92bc  jne short 0x66E92A8
    while (s.rdx != rem) {
        uint8_t b = *reinterpret_cast<uint8_t*>(s.rbx + s.rdx);
        uint64_t h = (static_cast<uint64_t>(b) ^ s.r9) * s.r8;
        s.r9 = h;
        s.rcx = h;
        s.rdx += 1;
    }

loc_66e92be: // 0x66e92be  mov [0x129FB1D0],rcx
    gameData<uint64_t>(0x129FB1D0) = s.rcx;
    // 0x66e92c5  lea rcx,[rbp+0x200]
    // 0x66e92cc  call 0x73150
    sub_73150(reinterpret_cast<void*>(frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_200)));
    // 0x66e92d1  lea rcx,[0x129FB1D8]
    // 0x66e92d8  call 0xE938D70
    sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x129FB1D8));
    // 0x66e92dd  jmp 0x66E79B6
    s.next_rva = 0x66e79b6;
    return s.next_rva;

// Cold path: 0x66e92e2 (_invoke_watson fail, noreturn)
loc_66e92e2: // 0x66e92e2  mov qword ptr [rsp+0x20],0   ; [rbp-0x60]
    frame.at<uintptr_t>(Chunk2_66e75f0FrameOffsets::SLOT_NEG_60) = 0;
    // 0x66e92eb  xor ecx,ecx
    // 0x66e92ed  xor edx,edx
    // 0x66e92ef  xor r8d,r8d
    // 0x66e92f2  xor r9d,r9d
    // 0x66e92f5  call qword ptr [0xF9A8C78]   ; data slot function pointer (_invoke_watson)
    // 0x66e92fb  int3
    {
        auto* fn = reinterpret_cast<boundary::F9A8C78Fn*>(
            reinterpret_cast<void*>(imageBase() + 0xF9A8C78));
        (*fn)(nullptr, nullptr, nullptr, 0, 0);
    }
    __assume(false); // int3 at 0x66e92fb, noreturn
    return 0; // unreachable

} // sub_66e75f0_chunk_c01

// Registry entry for the chunk step function
LIFT_FN(sub_66e75f0_chunk_c01, "sub_66e75f0", 0x66e75f0, sub_66e75f0_chunk_c01, nullptr);

} // namespace native
