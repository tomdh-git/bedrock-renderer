// LIFT 0x56894c0 size 0x33b 1.26.62.01 sub_56894c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/bgfx/sub_bcc1910.h"


namespace native::helpers {

LIFT_FN(sub_56894c0, "sub_56894c0", 0x56894c0, sub_56894c0, nullptr);

// Verbatim call instructions from the disassembly of [0x56894c0, 0x56897fb) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5689513  call 0xBCC1910
0x56897f5  call 0xE951550
#endif

constexpr uint64_t FNV1A_OFFSET_BASIS = 0xCBF29CE484222325ull;
constexpr uint64_t FNV1A_PRIME = 0x100000001B3ull;
constexpr uint32_t FNV1A_FINAL_XOR = 0x9E3779B9ull;

// FNV-1a: mix one byte into a 64-bit hash.
static inline uint64_t fnv_byte(uint64_t h, uint8_t b) {
    h ^= static_cast<uint64_t>(b);
    h *= FNV1A_PRIME;
    return h;
}

// Replicate cmpeqss + andnps + movd: zero the float bits if f == 0.0f, else keep them.
static inline uint32_t float_bits_if_nonzero(float f) {
    uint32_t bits;
    std::memcpy(&bits, &f, 4);
    if (f == 0.0f)
        bits = 0;
    return bits;
}

// Hash a float from the FNV basis: zero if 0.0, then FNV-1a over its 4 bytes.
static inline uint64_t hash_float_from_basis(float f) {
    uint32_t bits = float_bits_if_nonzero(f);
    uint64_t h = FNV1A_OFFSET_BASIS;
    h = fnv_byte(h, static_cast<uint8_t>(bits));
    h = fnv_byte(h, static_cast<uint8_t>(bits >> 8));
    h = fnv_byte(h, static_cast<uint8_t>(bits >> 16));
    h = fnv_byte(h, static_cast<uint8_t>(bits >> 24));
    return h;
}

uintptr_t sub_56894c0(sub_56894c0_Self* self) {
    // 0x56894c0..0x56895c1: basic block 0
    // 0x56894c0  push r14
    // 0x56894c2  push rsi
    // 0x56894c3  push rdi
    // 0x56894c4  push rbp
    // 0x56894c5  push rbx
    // 0x56894c6  sub rsp,0x80
    // 0x56894cd  mov rsi,rdx                  ; rsi = self
    // 0x56894d0  mov rax,[0x1230A0C0]         ; rax = security cookie
    // 0x56894d7  xor rax,rsp                  ; xor with stack pointer
    // 0x56894da  mov [rsp+0x78],rax           ; save stack cookie
    sub_56894c0_StackFrame frame{};
    frame.stackCookie = native::gameData<uint64_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(&frame);

    // 0x56894df  mov r14,0xCBF29CE484222325   ; FNV1a offset basis
    // 0x56894e9  mov rbx,0x100000001B3        ; FNV1a prime
    // 0x56894f3  mov edi,0x9E3779B9           ; final xor constant
    // 0x56894f8  mov rax,[rdx]                ; rax = self->pData
    auto* pData = self->pData;
    // 0x56894fb  mov rcx,[rdx+8]              ; rcx = self->pContext
    auto* pContext = self->pContext;
    // 0x56894ff  movzx eax,word ptr [rax+0x2C]; eax = pData->indexB
    uint16_t indexB = pData->indexB;
    // 0x5689503  imul rdx,rax,0x58            ; rdx = indexB * 0x58
    // 0x5689507  add rdx,[rcx+0x738]          ; rdx += pContext->hashSeedByte
    uint64_t elementOffset = static_cast<uint64_t>(indexB) * 0x58;
    uint8_t hashSeedByte = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(pContext) + 0x738);
    // 0x568950e  lea rcx,[rsp+0x20]           ; rcx = &frame.bgfxState0
    // 0x5689513  call 0xBCC1910               ; sub_bcc1910(&frame.bgfxState0, elementOffset + hashSeedByte)
    sub_bcc1910(frame.bgfxState0, reinterpret_cast<void*>(elementOffset + hashSeedByte));

    // 0x5689518  movdqu xmm0,[rsp+0x20]       ; xmm0 = bgfxState0 (128 bits)
    // 0x568951e  movdqu xmm1,[rsp+0x30]       ; xmm1 = bgfxState1 (128 bits)
    // 0x5689524  por xmm1,xmm0                ; xmm1 |= xmm0
    // 0x5689528  pshufd xmm0,xmm1,0xEE        ; xmm0 = shuffle(xmm1, 0xEE)
    // 0x568952d  por xmm0,xmm1                ; xmm0 |= xmm1
    // 0x5689531  movq rdx,xmm0                ; rdx = low 64 bits
    // 0x5689536  or rdx,[rsp+0x40]            ; rdx |= extraHashByte0
    // 0x568953b  or rdx,[rsp+0x48]            ; rdx |= extraHashByte1
    // All four 64-bit lanes are ORed together into one combined 64-bit value.
    uint64_t combinedState =
        frame.bgfxState0[0] | frame.bgfxState0[1] | frame.bgfxState1[0] | frame.bgfxState1[1];
    combinedState |= frame.extraHashByte0;
    combinedState |= frame.extraHashByte1;

    // Split combinedState into bytes and run FNV-1a over bytes 0..7, starting from the basis.
    // 0x568954f  movzx r11d,dl                ; r11 = byte 0
    // 0x568956d  xor r11,r14                  ; r11 ^= basis
    // 0x5689570  imul r11,rbx                 ; r11 *= prime
    // 0x5689553  movzx ebp,dh                 ; rbp = byte 1
    // 0x5689574  xor rbp,r11                  ; rbp ^= h0
    // 0x5689577  imul rbp,rbx                 ; rbp *= prime
    // 0x5689556  shr edx,0x10                 ; edx = byte 2
    // 0x568957e  xor rdx,rbp                  ; rdx ^= h1
    // 0x5689581  imul rdx,rbx                 ; rdx *= prime
    // 0x5689559  shr r9d,0x18                 ; r9d = byte 3
    // 0x5689585  xor rdx,r9                   ; rdx ^= byte3
    // 0x5689588  imul rdx,rbx                 ; rdx *= prime
    // 0x568955d  shr r8,0x20                  ; r8 = bytes 4-7
    // 0x568958c  movzx r8d,r8b                ; r8d = byte 4
    // 0x5689590  xor r8,rdx                   ; r8 ^= h3
    // 0x5689593  imul r8,rbx                  ; r8 *= prime
    // 0x5689597  movzx edx,r10b               ; edx = byte 5
    // 0x568959b  xor rdx,r8                   ; rdx ^= h4
    // 0x568959e  imul rdx,rbx                 ; rdx *= prime
    // 0x5689561  shr r10,0x28                 ; r10 = byte 5 (redundant, already have)
    // 0x56895a2  movzx ecx,cl                 ; ecx = byte 6
    // 0x56895a5  xor rcx,rdx                  ; rcx ^= h5
    // 0x56895a8  imul rcx,rbx                 ; rcx *= prime
    // 0x5689565  shr rcx,0x30                 ; rcx = byte 6 (redundant)
    // 0x56895ac  xor rcx,rax                  ; rcx ^= byte 7
    // 0x5689569  shr rax,0x38                 ; rax = byte 7
    // 0x56895af  imul rcx,rbx                 ; rcx *= prime
    // 0x56895b3  add rcx,rdi                  ; rcx += 0x9E3779B9
    uint64_t rcx = FNV1A_OFFSET_BASIS;
    rcx = fnv_byte(rcx, static_cast<uint8_t>(combinedState));
    rcx = fnv_byte(rcx, static_cast<uint8_t>(combinedState >> 8));
    rcx = fnv_byte(rcx, static_cast<uint8_t>(combinedState >> 16));
    rcx = fnv_byte(rcx, static_cast<uint8_t>(combinedState >> 24));
    rcx = fnv_byte(rcx, static_cast<uint8_t>(combinedState >> 32));
    rcx = fnv_byte(rcx, static_cast<uint8_t>(combinedState >> 40));
    rcx = fnv_byte(rcx, static_cast<uint8_t>(combinedState >> 48));
    rcx = fnv_byte(rcx, static_cast<uint8_t>(combinedState >> 56));
    rcx += FNV1A_FINAL_XOR;

    // 0x56895b6  cmp byte ptr [rsp+0x58],1    ; if (frame.useFloatPath != 1) goto L_0x5689732
    // 0x56895bb  jne 0x5689732
    if (frame.useFloatPath == 1) {
        // 0x56895c1..0x5689732: basic block 1 (float path)
        // 0x56895c1  movss xmm2,[rsp+0x5C]    ; xmm2 = floatX
        // 0x56895c7  movss xmm1,[rsp+0x60]    ; xmm1 = floatY
        // 0x56895cd  pxor xmm0,xmm0           ; xmm0 = 0.0f
        // hashFloat(floatX): cmpeqss/andnps/movd -> bits, then FNV-1a from basis
        uint64_t fx = hash_float_from_basis(frame.floatX);
        // 0x568960d  mov rdx,rcx              ; rdx = rcx (H0)
        // 0x5689610  shl rdx,6                ; rdx <<= 6
        // 0x5689614  mov r8,rcx               ; r8 = rcx
        // 0x5689617  shr r8,2                 ; r8 >>= 2
        // 0x568961b  add r8,rax               ; r8 += FX
        // 0x568961e  add rdx,rdi              ; rdx += 0x9E3779B9
        // 0x5689621  add rdx,r8               ; rdx += r8
        // 0x5689624  xor rdx,rcx              ; rdx ^= H0
        uint64_t mix1 = ((rcx << 6) + FNV1A_FINAL_XOR + (rcx >> 2) + fx) ^ rcx;

        // 0x5689627..0x568965f: hash floatY from basis -> rax = FY
        uint64_t fy = hash_float_from_basis(frame.floatY);
        // 0x5689663  mov rcx,rdx              ; rcx = mix1
        // 0x5689666  shl rcx,6                ; rcx <<= 6
        // 0x568966a  mov r8,rdx               ; r8 = mix1
        // 0x568966d  shr r8,2                 ; r8 >>= 2
        // 0x5689671  add rax,rdi              ; rax = FY + 0x9E3779B9
        // 0x5689674  add rax,rcx              ; rax += mix1
        // 0x5689677  add rax,r8               ; rax += (mix1 >> 2)
        // 0x568967a  xor rax,rdx              ; rax ^= mix1
        uint64_t mix2 = ((fy + FNV1A_FINAL_XOR + mix1 + (mix1 >> 2)) ^ mix1);

        // 0x568967d..0x56896bb: hash floatZ from basis -> rdx = FZ
        uint64_t fz = hash_float_from_basis(frame.floatZ);
        // 0x56896bf  mov rcx,rax              ; rcx = mix2
        // 0x56896c2  shl rcx,6                ; rcx <<= 6
        // 0x56896c6  mov r8,rax               ; r8 = mix2
        // 0x56896c9  shr r8,2                 ; r8 >>= 2
        // 0x56896cd  add rdx,rdi              ; rdx = FZ + 0x9E3779B9
        // 0x56896d0  add rdx,rcx              ; rdx += mix2
        // 0x56896d3  add rdx,r8               ; rdx += (mix2 >> 2)
        // 0x56896d6  xor rdx,rax              ; rdx ^= mix2
        uint64_t mix3 = ((fz + FNV1A_FINAL_XOR + mix2 + (mix2 >> 2)) ^ mix2);

        // 0x56896d9..0x5689714: hash floatW from basis -> rcx = FW
        uint64_t fw = hash_float_from_basis(frame.floatW);
        // 0x5689718  mov rax,rdx              ; rax = mix3
        // 0x568971b  shl rax,6                ; rax <<= 6
        // 0x568971f  mov r8,rdx               ; r8 = mix3
        // 0x5689722  shr r8,2                 ; r8 >>= 2
        // 0x5689726  add rcx,rdi              ; rcx = FW + 0x9E3779B9
        // 0x5689729  add rcx,rax              ; rcx += mix3
        // 0x568972c  add rcx,r8               ; rcx += (mix3 >> 2)
        // 0x568972f  xor rcx,rdx              ; rcx ^= mix3
        rcx = ((fw + FNV1A_FINAL_XOR + mix3 + (mix3 >> 2)) ^ mix3);
    }
    // if useFloatPath != 1, rcx keeps its block-0 value (H0) and falls through to block 2.

    // 0x5689732..0x5689777: basic block 2 (element data path)
    // 0x5689732  mov rax,[rsi]                ; rax = self->pData
    // 0x5689735  mov rdx,[rsi+8]              ; rdx = self->pContext
    // 0x5689739  movzx eax,word ptr [rax+0x2A]; eax = pData->indexA
    uint16_t indexA = pData->indexA;
    // 0x568973d  mov r8,[rdx+0x750]           ; r8 = pContext->pElementArray
    auto* pElementArray = reinterpret_cast<sub_56894c0_Element*>(self->pElementArray);
    // 0x5689744  mov edx,eax                  ; edx = indexA
    // 0x5689746  shl edx,7                    ; edx = indexA * 128
    // 0x5689749  lea r9,[rdx+rax*8]           ; r9 = indexA * 128 + indexA * 8 = indexA * 0x88
    uint64_t elementIndex = static_cast<uint64_t>(indexA) * 0x88;
    // 0x568974d  mov rax,[r8+r9]              ; rax = pElementArray[indexA]
    auto* pElement = &pElementArray[indexA];
    // 0x5689751  mov edx,[rax+0x18]           ; edx = element->elementFlags
    uint32_t elementFlags = pElement->elementFlags;
    // 0x5689754  mov rax,0xFFFFFF000000
    // 0x568975e  and rax,[r8+r9+0x78]         ; rax = element->elementMask & 0xFFFFFF000000
    uint64_t elementMaskHigh =
        static_cast<uint64_t>(pElement->elementMask) & 0xFFFFFF000000ull;

    // 0x5689763  mov r8,[rsp+0x78]            ; r8 = frame.stackCookie
    // 0x5689768  xor r8,rsp                   ; r8 ^= rsp
    // 0x568976b  mov r9,[0x1230A0C0]          ; r9 = security cookie
    // 0x5689772  cmp r9,r8                    ; if (cookie != (stackCookie ^ rsp)) goto L_0x56897ed
    // 0x5689775  jne short 0x56897ED
    uint64_t cookieCheck = frame.stackCookie ^ reinterpret_cast<uintptr_t>(&frame);
    if (native::gameData<uint64_t>(0x1230A0C0) != cookieCheck) {
        // 0x56897ed..0x56897fb: basic block 4 (cookie failure)
        // 0x56897ed  mov rcx,[rsp+0x78]       ; rcx = stackCookie
        // 0x56897f2  xor rcx,rsp              ; rcx ^= rsp
        // 0x56897f5  call 0xE951550           ; __security_check_cookie(rcx)
        native::Boundary<std::uintptr_t, std::uintptr_t> sub_e951550("sub_e951550");
        sub_e951550(cookieCheck);
        __debugbreak(); // __security_check_cookie does not return on failure
    }

    // 0x5689777..0x56897ed: basic block 3 (success path)
    // 0x5689777  mov r8d,edx                  ; r8d = elementFlags
    // 0x568977a  shr r8d,0x10                 ; r8d = byte 2
    // 0x568977e  mov r9d,edx                  ; r9d = elementFlags
    // 0x5689781  shr r9d,0x18                 ; r9d = byte 3
    // 0x5689785  movzx r10d,dl                ; r10d = byte 0
    // 0x5689789  xor r10,r14                  ; r10 ^= basis
    // 0x568978c  imul r10,rbx                 ; r10 *= prime
    // 0x5689790  movzx edx,dh                 ; edx = byte 1
    // 0x5689793  xor rdx,r10                  ; rdx ^= g0
    // 0x5689796  imul rdx,rbx                 ; rdx *= prime
    // 0x568979a  movzx r8d,r8b                ; r8d = byte 2
    // 0x568979e  xor r8,rdx                   ; r8 ^= g1
    // 0x56897a1  imul r8,rbx                  ; r8 *= prime
    // 0x56897a5  xor r8,r9                    ; r8 ^= byte3
    // 0x56897a8  imul r8,rbx                  ; r8 *= prime
    uint64_t fnvFlags = FNV1A_OFFSET_BASIS;
    fnvFlags = fnv_byte(fnvFlags, static_cast<uint8_t>(elementFlags));
    fnvFlags = fnv_byte(fnvFlags, static_cast<uint8_t>(elementFlags >> 8));
    fnvFlags = fnv_byte(fnvFlags, static_cast<uint8_t>(elementFlags >> 16));
    fnvFlags = fnv_byte(fnvFlags, static_cast<uint8_t>(elementFlags >> 24));

    // 0x56897ac  mov rdx,rcx                  ; rdx = rcx (MIX4 or H0)
    // 0x56897af  shl rdx,6                    ; rdx <<= 6
    // 0x56897b3  mov r9,rcx                   ; r9 = rcx
    // 0x56897b6  shr r9,2                     ; r9 >>= 2
    // 0x56897ba  add r9,r8                    ; r9 += fnvFlags
    // 0x56897bd  add rdx,rdi                  ; rdx += 0x9E3779B9
    // 0x56897c0  add rdx,r9                   ; rdx += r9
    // 0x56897c3  xor rdx,rcx                  ; rdx ^= rcx
    uint64_t rdx = ((rcx << 6) + FNV1A_FINAL_XOR + (rcx >> 2) + fnvFlags) ^ rcx;

    // 0x56897c6  mov r8,0xFFFF000000000000
    // 0x56897d0  and r8,rdx                   ; r8 = rdx & 0xFFFF000000000000
    // 0x56897d3  and ecx,0xFFFFFF             ; ecx = rcx & 0xFFFFFF
    // 0x56897d9  or rax,rcx                   ; rax = elementMaskHigh | (rcx & 0xFFFFFF)
    // 0x56897dc  or rax,r8                    ; rax |= rdx & 0xFFFF000000000000
    uint64_t rax = elementMaskHigh;
    rax |= (rcx & 0xFFFFFFull);
    rax |= (rdx & 0xFFFF000000000000ull);

    // 0x56897df  add rsp,0x80
    // 0x56897e6  pop rbx
    // 0x56897e7  pop rbp
    // 0x56897e8  pop rdi
    // 0x56897e9  pop rsi
    // 0x56897ea  pop r14
    // 0x56897ec  ret
    return rax;
}

static_assert(offsetof(sub_56894c0_StackFrame, stackCookie) == 0x78, "sub_56894c0 stack+0x78 layout");

} // namespace native::helpers
