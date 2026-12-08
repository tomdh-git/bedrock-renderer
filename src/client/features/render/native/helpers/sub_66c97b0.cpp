// LIFT 0x66c97b0 size 0x121 1.26.62.01 sub_66c97b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c97b0.h"
#include "client/features/render/native/helpers/sub_67743c0.h"

#include <cstdint>
#include <cstring>

namespace native::helpers {

LIFT_FN(sub_66c97b0, "sub_66c97b0", 0x66c97b0, sub_66c97b0, nullptr);

// Layout assertions in source (liftcheck checks source or dossier).
static_assert(offsetof(sub_66c97b0_rcx, f168) == 0x168, "layout rcx f168");
static_assert(offsetof(sub_66c97b0_rcx, f198) == 0x198, "layout rcx f198");
static_assert(offsetof(sub_66c97b0_rdx, f198) == 0x198, "layout rdx f198");
static_assert(offsetof(sub_66c97b0_rdx, f1b0) == 0x1b0, "layout rdx f1b0");

// Verbatim call instructions from the disassembly of [0x66c97b0, 0x66c98d1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66c97ec  call 0x67743C0
#endif

uintptr_t sub_66c97b0(sub_66c97b0_rcx* a2, sub_66c97b0_rdx* a1) {
    // 0x66c97b0..0x66c9844: basic block 0
    // 0x66c97b0  push rsi
    // 0x66c97b1  push rdi
    // 0x66c97b2  sub rsp,0x38
    // 0x66c97b6  mov rdi,rdx             ; rdi = a1 (original src base)
    // 0x66c97b9  mov rsi,rcx             ; rsi = a2 (dst base)
    // 0x66c97bc  add rdx,0x118           ; rdx = a1 + 0x118 (used only for the call arg)
    // 0x66c97c3  lea r8,[rdi+0xE8]       ; arg3 = a1 + 0xE8
    // 0x66c97ca  lea r9,[rdi+0x60]       ; arg4 = a1 + 0x60
    // 0x66c97ce  lea rax,[rdi+8]         ; stack slot +0x20 = a1 + 8
    // 0x66c97d2  lea rcx,[rdi+6]         ; stack slot +0x28 = a1 + 6
    // 0x66c97d6  lea r10,[rdi+2]         ; stack slot +0x30 = a1 + 2
    // 0x66c97da  mov [rsp+0x30],r10
    // 0x66c97df  mov [rsp+0x28],rcx
    // 0x66c97e4  mov [rsp+0x20],rax
    // 0x66c97e9  mov rcx,rsi             ; sub_67743c0 dst = a2
    // 0x66c97ec  call 0x67743C0          ; sub_67743c0(a2, a1+0x118, a1+0xE8, a1+0x60,
    //                                        [rsp+0x20]=a1+8, [rsp+0x28]=a1+6, [rsp+0x30]=a1+2)
    sub_67743c0(reinterpret_cast<Sub67743c0Dst*>(a2),
                reinterpret_cast<Sub67743c0A1*>(reinterpret_cast<uint8_t*>(a1) + 0x118),
                reinterpret_cast<Sub67743c0A2*>(reinterpret_cast<uint8_t*>(a1) + 0xE8),
                reinterpret_cast<Sub67743c0A3*>(reinterpret_cast<uint8_t*>(a1) + 0x60),
                reinterpret_cast<Sub67743c0Arg5*>(reinterpret_cast<uint8_t*>(a1) + 8),
                reinterpret_cast<std::uint16_t*>(reinterpret_cast<uint8_t*>(a1) + 6),
                reinterpret_cast<std::uint16_t*>(reinterpret_cast<uint8_t*>(a1) + 2));

    // 0x66c97f1  movups xmm0,[rdi+0x160] ; R a1+0x160 (16 bytes)
    // 0x66c97f8  mov qword ptr [rdi+0x168],0 ; W a1+0x168 = 0
    // 0x66c9803  movups [rsi+0x168],xmm0 ; W a2+0x168 = a1+0x160
    std::memcpy(a2->f168, a1->f160, 16);
    a1->f160[1] = 0;

    // 0x66c980a  movups xmm0,[rdi+0x170] ; R a1+0x170 (16 bytes)
    // 0x66c9811  xorps xmm1,xmm1
    // 0x66c9814  movups [rdi+0x170],xmm1 ; W a1+0x170 = 0
    // 0x66c981b  movups [rsi+0x178],xmm0 ; W a2+0x178 = a1+0x170 (value read above)
    std::memcpy(a2->f178, a1->f170, 16);
    a1->f170[0] = 0;
    a1->f170[1] = 0;

    // 0x66c9822  mov rax,[rdi+0x180]     ; R a1+0x180
    // 0x66c9829  mov [rsi+0x188],rax     ; W a2+0x188 = a1+0x180
    a2->f188 = a1->f180;

    // 0x66c9830  mov byte ptr [rsi+0x1A0],0xFF ; W a2+0x1A0 = 0xFF (overwritten below)
    a2->f1a0 = 0xFF;

    // 0x66c9837  movzx eax,byte ptr [rdi+0x198] ; R a1+0x198 selector
    // 0x66c983e  cmp rax,3
    // 0x66c9842  ja short 0x66C98AB      ; selector > 3 -> L_0x66c98ab
    // -> if *u8(a1+0x198) >u 0x3 goto L_0x66c98ab
    // -> if *u8(a1+0x198) <=u 0x3 goto L_0x66c9844
    const std::uint8_t sel = a1->f198;
    if (sel > 3u) goto L_0x66c98ab;
    goto L_0x66c9844;

    // 0x66c9844..0x66c9863: basic block 1 (switch dispatch)
    // 0x66c9844  lea rdx,[rsi+0x190]     ; &a2->f190
    // 0x66c984b  lea rcx,[rdi+0x188]     ; &a1->f188 (pointer)
    // 0x66c9852  lea r8,[0xF2BFA90]      ; switch table base
    // 0x66c9859  movsxd r9,[r8+rax*4]    ; table[sel]
    // 0x66c985d  add r9,r8
    // 0x66c9860  jmp r9
    L_0x66c9844:;
    {
        // switch table at native::gameData<uintptr_t>(0xF2BFA90); entries are int32 offsets
        // relative to the table base (add r9,r8 makes them absolute image addresses).
        static volatile std::uint32_t kTableRva = 0xF2BFA90;
        const uint8_t* const table = reinterpret_cast<const uint8_t*>(
            native::imageBase() + kTableRva);
        const std::int32_t off = *reinterpret_cast<const std::int32_t*>(table + sel * 4);
        const uintptr_t target = reinterpret_cast<uintptr_t>(table) + off;
        const uintptr_t img = native::imageBase();
        if (target == img + 0x66c9863) goto L_0x66c9863;
        if (target == img + 0x66c986b) goto L_0x66c986b;
        if (target == img + 0x66c9873) goto L_0x66c9873;
        if (target == img + 0x66c98a5) goto L_0x66c98a5;
        goto L_0x66c98a5; // unknown target: treat as case 0 (no-op)
    }

    // 0x66c9863..0x66c986b: basic block 2 (case 1: 8-byte pointer copy)
    // 0x66c9863  mov rcx,[rcx]           ; rcx = *(&a1->f188) = a1->f188 (no further dereference)
    // 0x66c9866  mov [rdx],rcx           ; W a2->f190 = a1->f188
    // 0x66c9869  jmp short 0x66C98A5
    L_0x66c9863:;
    {
        a2->f190 = a1->f188;
        goto L_0x66c98a5;
    }

    // 0x66c986b..0x66c9873: basic block 3 (case 2: 16-byte copy)
    // 0x66c986b  movups xmm0,[rcx]       ; R 16 bytes at &a1->f188 (field address)
    // 0x66c986e  movups [rdx],xmm0       ; W a2->f190 = 16 bytes from &a1->f188
    // 0x66c9871  jmp short 0x66C98A5
    L_0x66c986b:;
    {
        std::memcpy(&a2->f190, &a1->f188, 16);
        goto L_0x66c98a5;
    }

    // 0x66c9873..0x66c9885: basic block 4 (case 3: zero + refcount)
    // 0x66c9873  xorps xmm0,xmm0
    // 0x66c9876  movups [rdx],xmm0       ; W a2->f190 = 0
    // 0x66c9879  mov rdx,[rdi+0x190]     ; R a1->f190 (ref)
    // 0x66c9880  test rdx,rdx
    // 0x66c9883  je short 0x66C9892      ; if null -> L_0x66c9892
    // -> if *(a1+0x190) == 0 goto L_0x66c9892
    // -> if *(a1+0x190) != 0 goto L_0x66c9885
    L_0x66c9873:;
    {
        a2->f190 = nullptr;
        void* const ref = a1->f190;
        if (ref == nullptr) goto L_0x66c9892;
        goto L_0x66c9885;
    }

    // 0x66c9885..0x66c9892: basic block 5 (refcount inc)
    // 0x66c9885  lock inc dword ptr [rdx+8] ; W *(ref+8)++
    // 0x66c9889  mov rdx,[rdi+0x190]     ; R a1->f190 (again)
    // 0x66c9890  jmp short 0x66C9894
    L_0x66c9885:;
    {
        ++*reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<uint8_t*>(a1->f190) + 8);
        goto L_0x66c9894;
    }

    // 0x66c9892..0x66c9894: basic block 6 (null ref)
    // 0x66c9892  xor edx,edx             ; rdx = 0
    L_0x66c9892:;
    {
        // edx = 0; fallthrough to L_0x66c9894
    }

    // 0x66c9894..0x66c98a5: basic block 7
    // 0x66c9894  mov rcx,[rcx]           ; rcx = *(&a1->f188) = a1->f188
    // 0x66c9897  mov [rsi+0x190],rcx     ; W a2->f190 = a1->f188
    // 0x66c989e  mov [rsi+0x198],rdx     ; W a2->f198 = rdx (ref or 0, stored as full 8 bytes)
    L_0x66c9894:;
    {
        void* const ref = a1->f190;
        a2->f190 = a1->f188;
        std::memcpy(&a2->f198, &ref, sizeof(ref));
        goto L_0x66c98a5;
    }

    // 0x66c98a5..0x66c98ab: basic block 8
    // 0x66c98a5  mov [rsi+0x1A0],al      ; W a2->f1a0 = al = low byte of selector
    L_0x66c98a5:;
    {
        a2->f1a0 = sel;
        goto L_0x66c98ab;
    }

    // 0x66c98ab..0x66c98d1: basic block 9
    // 0x66c98ab  mov rax,[rdi+0x1B0]     ; R a1->f1b0
    // 0x66c98b2  mov [rsi+0x1B8],rax     ; W a2->f1b8 = a1->f1b0
    // 0x66c98b9  movups xmm0,[rdi+0x1A0] ; R a1->f1a0
    // 0x66c98c0  movups [rsi+0x1A8],xmm0 ; W a2->f1a8 = a1->f1a0
    // 0x66c98c7  mov rax,rsi             ; return a2
    L_0x66c98ab:;
    {
        a2->f1b8 = a1->f1b0;
        std::memcpy(a2->f1a8, &a1->f1a0, 16);
        return reinterpret_cast<uintptr_t>(a2);
    }
}

} // namespace native::helpers
