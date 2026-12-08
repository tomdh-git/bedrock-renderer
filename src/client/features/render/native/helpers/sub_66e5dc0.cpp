// LIFT 0x66e5dc0 size 0xed 1.26.62.01 sub_66e5dc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e5dc0.h"


namespace native::helpers {

LIFT_FN(sub_66e5dc0, "sub_66e5dc0", 0x66e5dc0, sub_66e5dc0, nullptr);

// Verbatim call instructions from the disassembly of [0x66e5dc0, 0x66e5ead) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e5e43  call 0x67D0B00
0x66e5e82  call 0xE935700
0x66e5ea6  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66e5dc0, 0x66e5ead) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
// The offsetof static_assert layout checks live in sub_66e5dc0.h.

std::uintptr_t sub_66e5dc0(sub_66e5dc0_rcx* self, EffectData* effectData) {
    // Stack frame matching the disassembly layout
    sub_66e5dc0_StackFrame frame{};

    // Variables used across basic blocks (declared upfront to avoid C2362)
    std::uint8_t mode = 0;
    std::uint64_t ptr = 0;
    std::uint64_t diff = 0;
    std::uint64_t header = 0;
    std::uint64_t size = 0;
    std::uint64_t delPtr = 0;
    std::uint64_t v1lo = 0;
    __m128i v0 = _mm_setzero_si128();

    // 0x66e5dc0..0x66e5ddc: basic block 0
    // 0x66e5dc0  push rsi
    // 0x66e5dc1  sub rsp,0x80
    // 0x66e5dc8  mov rsi,rcx
    // 0x66e5dcb  mov byte ptr [rsp+0x70],0xFF
    // 0x66e5dd0  movzx eax,byte ptr [rdx+0x40]
    // 0x66e5dd4  movzx ecx,al
    // 0x66e5dd7  cmp ecx,1
    // 0x66e5dda  jg short 0x66E5E05
    // -> if u32(u32(u8(*u8(a1+0x40)))) >s 0x1 goto L_0x66e5e05
    // -> if u32(u32(u8(*u8(a1+0x40)))) <=s 0x1 goto L_0x66e5ddc
    frame.savedMode = 0xFF;
    mode = effectData->mode;

    if (mode > 1) {
        goto L_0x66e5e05;
    }

    // 0x66e5ddc..0x66e5de0: basic block 1
    // 0x66e5ddc  test ecx,ecx
    // 0x66e5dde  jne short 0x66E5E14
    // -> if u32(u32(u8(*u8(a1+0x40)))) != 0 goto L_0x66e5e14
    // -> if u32(u32(u8(*u8(a1+0x40)))) == 0 goto L_0x66e5de0
    if (mode != 0) {
        goto L_0x66e5e14;
    }

    // 0x66e5de0..0x66e5e05: basic block 2
    // 0x66e5de0  movups xmm0,[rdx]
    // 0x66e5de3  movaps [rsp+0x30],xmm0
    // 0x66e5de8  movups xmm0,[rdx+0x10]
    // 0x66e5dec  movaps [rsp+0x40],xmm0
    // 0x66e5df1  movups xmm0,[rdx+0x20]
    // 0x66e5df5  movaps [rsp+0x50],xmm0
    // 0x66e5dfa  movups xmm0,[rdx+0x30]
    // 0x66e5dfe  movaps [rsp+0x60],xmm0
    // 0x66e5e03  jmp short 0x66E5E33
    // -> if jmp goto L_0x66e5e33
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x30),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::uint8_t*>(effectData) + 0x00)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x40),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::uint8_t*>(effectData) + 0x10)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x50),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::uint8_t*>(effectData) + 0x20)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x60),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::uint8_t*>(effectData) + 0x30)));
    goto L_0x66e5e33;

    L_0x66e5e05:;
    // 0x66e5e05..0x66e5e0a: basic block 3
    // 0x66e5e05  cmp ecx,2
    // 0x66e5e08  jne short 0x66E5E37
    // -> if u32(u32(u8(*u8(a1+0x40)))) != 0x2 goto L_0x66e5e37
    // -> if u32(u32(u8(*u8(a1+0x40)))) == 0x2 goto L_0x66e5e0a
    if (mode != 2) {
        goto L_0x66e5e37;
    }

    // 0x66e5e0a..0x66e5e14: basic block 4
    // 0x66e5e0a  mov rcx,[rdx]
    // 0x66e5e0d  mov [rsp+0x30],rcx
    // 0x66e5e12  jmp short 0x66E5E33
    // -> if jmp goto L_0x66e5e33
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x30) =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(effectData) + 0x00);
    goto L_0x66e5e33;

    L_0x66e5e14:;
    // 0x66e5e14..0x66e5e33: basic block 5
    // 0x66e5e14  mov rcx,[rdx+0x10]
    // 0x66e5e18  mov qword ptr [rdx+0x10],0
    // 0x66e5e20  movups xmm0,[rdx]
    // 0x66e5e23  xorps xmm1,xmm1
    // 0x66e5e26  movups [rdx],xmm1
    // 0x66e5e29  movaps [rsp+0x30],xmm0
    // 0x66e5e2e  mov [rsp+0x40],rcx
    // -> if fallthrough goto L_0x66e5e33
    v1lo = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(effectData) + 0x10);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(effectData) + 0x10) = 0;
    v0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::uint8_t*>(effectData) + 0x00));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(effectData) + 0x00), _mm_setzero_si128());
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x30), v0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x40) = v1lo;

    L_0x66e5e33:;
    // 0x66e5e33..0x66e5e37: basic block 6
    // 0x66e5e33  mov [rsp+0x70],al
    // -> if fallthrough goto L_0x66e5e37
    frame.savedMode = mode;

    L_0x66e5e37:;
    // 0x66e5e37..0x66e5e4f: basic block 7
    // 0x66e5e37  lea rcx,[rsi+0x80]
    // 0x66e5e3e  lea rdx,[rsp+0x30]
    // 0x66e5e43  call 0x67D0B00
    // 0x66e5e48  cmp byte ptr [rsp+0x70],1
    // 0x66e5e4d  jne short 0x66E5E87
    // -> if ? != 0x1 goto L_0x66e5e87
    // -> if ? == 0x1 goto L_0x66e5e4f
    sub_67d0b00(&self->effectType, &frame.savedVector0);

    if (frame.savedMode != 1) {
        goto L_0x66e5e87;
    }

    // 0x66e5e4f..0x66e5e59: basic block 8
    // 0x66e5e4f  mov rcx,[rsp+0x30]
    // 0x66e5e54  test rcx,rcx
    // 0x66e5e57  je short 0x66E5E87
    // -> if ? == 0 goto L_0x66e5e87
    // -> if ? != 0 goto L_0x66e5e59
    ptr = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(&frame) + 0x30);
    if (ptr == 0) {
        goto L_0x66e5e87;
    }
    delPtr = ptr;

    // 0x66e5e59..0x66e5e6a: basic block 9
    // 0x66e5e59  mov rdx,[rsp+0x40]
    // 0x66e5e5e  sub rdx,rcx
    // 0x66e5e61  cmp rdx,0x1000
    // 0x66e5e68  jb short 0x66E5E82
    // -> if ? <u 0x1000 goto L_0x66e5e82
    // -> if ? >=u 0x1000 goto L_0x66e5e6a
    diff = frame.savedVector1Ptr - ptr;
    if (diff < 0x1000) {
        goto L_0x66e5e82;
    }

    // 0x66e5e6a..0x66e5e7b: basic block 10
    // 0x66e5e6a  mov rax,[rcx-8]
    // 0x66e5e6e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66e5e72  sub rcx,rax
    // 0x66e5e75  cmp rcx,0x20
    // 0x66e5e79  jae short 0x66E5E93
    // -> if ? >=u 0x20 goto L_0x66e5e93
    // -> if ? <u 0x20 goto L_0x66e5e7b
    header = *reinterpret_cast<const std::uint64_t*>(ptr - 8);
    size = (ptr - 8) - header;
    if (size >= 0x20) {
        goto L_0x66e5e93;
    }

    // 0x66e5e7b..0x66e5e82: basic block 11
    // 0x66e5e7b  or rdx,0x27
    // 0x66e5e7f  mov rcx,rax
    // -> if fallthrough goto L_0x66e5e82
    diff |= 0x27;
    delPtr = header;

    L_0x66e5e82:;
    // 0x66e5e82..0x66e5e87: basic block 12
    // 0x66e5e82  call 0xE935700
    // -> if fallthrough goto L_0x66e5e87
    sub_e935700(delPtr, diff, nullptr, nullptr);

    L_0x66e5e87:;
    // 0x66e5e87..0x66e5e93: basic block 13
    // 0x66e5e87  mov rax,rsi
    // 0x66e5e8a  add rsp,0x80
    // 0x66e5e91  pop rsi
    // 0x66e5e92  ret
    // -> (fall-through / ret / end)
    return reinterpret_cast<std::uintptr_t>(self);

    L_0x66e5e93:
    // 0x66e5e93..0x66e5ead: basic block 14
    // 0x66e5e93  mov qword ptr [rsp+0x20],0
    // 0x66e5e9c  xor ecx,ecx
    // 0x66e5e9e  xor edx,edx
    // 0x66e5ea0  xor r8d,r8d
    // 0x66e5ea3  xor r9d,r9d
    // 0x66e5ea6  call qword ptr [0xF9A8C78]
    // 0x66e5eac  int3
    // -> (fall-through / ret / end)
    {
        frame.savedPtr = 0;
        // Call through function pointer at data slot 0xF9A8C78 (four zeroed argument registers).
        using FnType = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        FnType fn = native::gameData<FnType>(0xF9A8C78);
        fn(0, 0, 0, 0);
        __debugbreak();  // 0x66e5eac int3
        return reinterpret_cast<std::uintptr_t>(self);
    }
}

} // namespace native::helpers
