// LIFT 0xbcd71a0 size 0x164 1.26.62.01 sub_bcd71a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd71a0.h"
#include "client/features/render/native/helpers/sub_19932c0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

LIFT_FN(sub_bcd71a0, "sub_bcd71a0", 0xbcd71a0, sub_bcd71a0, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd71a0, 0xbcd7304) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd71ea  call 0xEEC6EC0
0xbcd7254  call 0x19932C0
0xbcd72fe  call 0x78ED0
#endif

// Ranges: every instruction of [0xbcd71a0, 0xbcd7304) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Boundary: sub_78ed0 at 0x78ED0 (CRT terminate/abort thunk, does not return).
static native::Boundary<void> g_boundary_78ed0("sub_78ed0");

// FNV-1a 64-bit constants used by the function.
constexpr std::uint64_t FNV_OFFSET_BASIS_64 = 0xCBF29CE484222325ULL;
constexpr std::uint64_t FNV_PRIME_64 = 0x100000001B3ULL;
constexpr std::uint32_t GOLDEN_RATIO_32 = 0x9E3779B9U;

// 0xbcd71a0..0xbcd7304: sub_bcd71a0
// RCX = a0 (context object), RDX = a1 (key descriptor), R8 = a2 (source buffer descriptor)
// Returns: previous hash value at a0+0x70 (the hash after first mixing pass, before second pass).
std::uint64_t sub_bcd71a0(void* a0, const void* a1, const void* a2) {
    // Declare all variables upfront to avoid "initialization skipped by goto" errors
    const sub_bcd71a0_rcx* ctx = nullptr;
    const sub_bcd71a0_rdx* keyDesc = nullptr;
    const sub_bcd71a0_r8* srcDesc = nullptr;
    std::uint16_t key = 0;
    void* tableBase = nullptr;
    std::uint32_t index = 0;
    std::uint16_t limit = 0;
    std::uint64_t srcLen = 0;
    void* dst = nullptr;
    const void* src = nullptr;
    std::uint64_t copyLen = 0;
    std::uint64_t oldHash = 0;
    std::uint8_t keyLow = 0;
    std::uint8_t keyHigh = 0;
    std::uint64_t hash = 0;
    std::uint64_t t = 0;
    std::uint64_t intermediateHash = 0;
    sub_bcd71a0_rcx* mutableCtx = nullptr;
    std::uint64_t hashResult = 0;
    std::uint8_t b0 = 0, b1 = 0, b2 = 0, b3 = 0, b4 = 0, b5 = 0, b6 = 0, b7 = 0;
    std::uint64_t h = 0;
    std::uint64_t t2 = 0;

    // 0xbcd71a0..0xbcd71c8: basic block 0
    // 0xbcd71a0  push r15
    // 0xbcd71a2  push r14
    // 0xbcd71a4  push rsi
    // 0xbcd71a5  push rdi
    // 0xbcd71a6  push rbp
    // 0xbcd71a7  push rbx
    // 0xbcd71a8  sub rsp,0x28
    // 0xbcd71ac  mov rsi,rcx
    // 0xbcd71af  movzx eax,word ptr [rdx]
    // 0xbcd71b2  mov rcx,[rcx+0x30]
    // 0xbcd71b6  shl eax,4
    // 0xbcd71b9  movzx ecx,word ptr [rcx+rax+8]
    // 0xbcd71be  cmp [rsi+0x20],rcx
    // 0xbcd71c2  jbe 0xBCD72FE
    // -> if *(a0+0x20) <=u *(a0+0x30)[index*16+8] goto L_0xbcd72fe
    // -> if *(a0+0x20) >u  *(a0+0x30)[index*16+8] goto L_0xbcd71c8
    L_0xbcd71a0:;
    ctx = static_cast<const sub_bcd71a0_rcx*>(a0);
    keyDesc = static_cast<const sub_bcd71a0_rdx*>(a1);
    srcDesc = static_cast<const sub_bcd71a0_r8*>(a2);

    key = keyDesc->f0;                                    // 0xbcd71af
    tableBase = ctx->f30;                                 // 0xbcd71b2
    index = key << 4;                                     // 0xbcd71b6 (key * 16)
    limit = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(tableBase) + index + 8); // 0xbcd71b9
    if (ctx->f20 <= static_cast<std::uint64_t>(limit)) {  // 0xbcd71be, 0xbcd71c2
        goto L_0xbcd72fe;
    }

    // 0xbcd71c8..0xbcd71d7: basic block 1
    // 0xbcd71c8  mov rdi,r8
    // 0xbcd71cb  mov rax,[r8]
    // 0xbcd71ce  test rax,rax
    // 0xbcd71d1  je 0xBCD72FE
    // -> if *(a2) == 0 goto L_0xbcd72fe
    // -> if *(a2) != 0 goto L_0xbcd71d7
    L_0xbcd71c8:;
    srcLen = srcDesc->f0;                                 // 0xbcd71cb
    if (srcLen == 0) {                                    // 0xbcd71ce, 0xbcd71d1
        goto L_0xbcd72fe;
    }

    // 0xbcd71d7..0xbcd72fe: basic block 2 (main logic)
    // 0xbcd71d7  mov rbx,rdx
    // 0xbcd71da  add rcx,[rsi+0x28]
    // 0xbcd71de  mov rdx,[rdi+8]
    // 0xbcd71e2  shl rax,2
    // 0xbcd71e6  lea r8,[rax+rax*8]
    // 0xbcd71ea  call 0xEEC6EC0
    // 0xbcd71ef  movzx eax,word ptr [rbx]
    // 0xbcd71f2  movzx ecx,al
    // 0xbcd71f5  shr eax,8
    // 0xbcd71f8  mov rdx,[rsi+0x70]
    // 0xbcd71fc  mov r15,0xCBF29CE484222325
    // 0xbcd7206  xor rcx,r15
    // 0xbcd7209  mov rbx,0x100000001B3
    // 0xbcd7213  imul rcx,rbx
    // 0xbcd7217  xor rcx,rax
    // 0xbcd721a  imul rcx,rbx
    // 0xbcd721e  mov rax,rdx
    // 0xbcd7221  shl rax,6
    // 0xbcd7225  mov r8,rdx
    // 0xbcd7228  shr r8,2
    // 0xbcd722c  add r8,rax
    // 0xbcd722f  mov r14d,0x9E3779B9
    // 0xbcd7235  add r8,r14
    // 0xbcd7238  add r8,rcx
    // 0xbcd723b  xor r8,rdx
    // 0xbcd723e  mov [rsi+0x70],r8
    // 0xbcd7242  mov rax,[rdi]
    // 0xbcd7245  mov rcx,[rdi+8]
    // 0xbcd7249  shl rax,2
    // 0xbcd724d  lea rdx,[rax+rax*8]
    // 0xbcd7251  xor r8d,r8d
    // 0xbcd7254  call 0x19932C0
    // 0xbcd7259  mov r10d,eax
    // 0xbcd725c  mov r9,rax
    // 0xbcd725f  mov r8,rax
    // 0xbcd7262  mov rdx,rax
    // 0xbcd7265  mov rcx,rax
    // 0xbcd7268  movzx r11d,al
    // 0xbcd726c  movzx edi,ah
    // 0xbcd726f  mov ebp,eax
    // 0xbcd7271  shr ebp,0x10
    // 0xbcd7274  shr r10d,0x18
    // 0xbcd7278  shr r9,0x20
    // 0xbcd727c  shr r8,0x28
    // 0xbcd7280  shr rdx,0x30
    // 0xbcd7284  shr rcx,0x38
    // 0xbcd7288  mov rax,[rsi+0x70]
    // 0xbcd728c  xor r11,r15
    // 0xbcd728f  imul r11,rbx
    // 0xbcd7293  xor rdi,r11
    // 0xbcd7296  imul rdi,rbx
    // 0xbcd729a  movzx r11d,bpl
    // 0xbcd729e  xor r11,rdi
    // 0xbcd72a1  imul r11,rbx
    // 0xbcd72a5  xor r11,r10
    // 0xbcd72a8  imul r11,rbx
    // 0xbcd72ac  movzx r9d,r9b
    // 0xbcd72b0  xor r9,r11
    // 0xbcd72b3  imul r9,rbx
    // 0xbcd72b7  movzx r8d,r8b
    // 0xbcd72bb  xor r8,r9
    // 0xbcd72be  imul r8,rbx
    // 0xbcd72c2  movzx edx,dl
    // 0xbcd72c5  xor rdx,r8
    // 0xbcd72c8  imul rdx,rbx
    // 0xbcd72cc  xor rdx,rcx
    // 0xbcd72cf  imul rdx,rbx
    // 0xbcd72d3  mov rcx,rax
    // 0xbcd72d6  shl rcx,6
    // 0xbcd72da  mov r8,rax
    // 0xbcd72dd  shr r8,2
    // 0xbcd72e1  add r8,rcx
    // 0xbcd72e4  add r8,r14
    // 0xbcd72e7  add r8,rdx
    // 0xbcd72ea  xor r8,rax
    // 0xbcd72ed  mov [rsi+0x70],r8
    // 0xbcd72f1  add rsp,0x28
    // 0xbcd72f5  pop rbx
    // 0xbcd72f6  pop rbp
    // 0xbcd72f7  pop rdi
    // 0xbcd72f8  pop rsi
    // 0xbcd72f9  pop r14
    // 0xbcd72fb  pop r15
    // 0xbcd72fd  ret
    // -> (fall-through / ret / end)
    L_0xbcd71d7:;

    // memcpy: dst = tableBase + ctx->f28, src = srcDesc->f8, n = srcLen * 9
    dst = reinterpret_cast<std::uint8_t*>(tableBase) + ctx->f28; // 0xbcd71da
    src = srcDesc->f8;                                     // 0xbcd71de
    copyLen = srcLen * 9;                                  // 0xbcd71e2, 0xbcd71e6 (rax*4, then rax*9)
    sub_eec6ec0(dst, src, static_cast<size_t>(copyLen));   // 0xbcd71ea

    // First hash pass: mix the 16-bit key with the old hash at ctx->f70
    oldHash = ctx->f70;                                    // 0xbcd71f8
    keyLow = static_cast<std::uint8_t>(key);               // 0xbcd71f2 (al)
    keyHigh = static_cast<std::uint8_t>(key >> 8);         // 0xbcd71f5 (ah)

    hash = keyLow ^ FNV_OFFSET_BASIS_64;                   // 0xbcd7206
    hash *= FNV_PRIME_64;                                  // 0xbcd7213
    hash ^= keyHigh;                                       // 0xbcd7217
    hash *= FNV_PRIME_64;                                  // 0xbcd721a

    // Mix in oldHash with shift/xor/add sequence
    t = (oldHash << 6) + (oldHash >> 2);                   // 0xbcd7221, 0xbcd7225, 0xbcd722c
    t += GOLDEN_RATIO_32;                                  // 0xbcd722f, 0xbcd7235
    t += hash;                                             // 0xbcd7238
    t ^= oldHash;                                          // 0xbcd723b
    intermediateHash = t;                                  // 0xbcd723e
    mutableCtx = const_cast<sub_bcd71a0_rcx*>(ctx);
    mutableCtx->f70 = intermediateHash;                    // 0xbcd723e

    // Call sub_19932c0: hash the copied data
    // rcx = src (srcDesc->f8), rdx = srcLen * 36, r8 = 0
    hashResult = sub_19932c0(src, static_cast<size_t>(srcLen * 36), 0); // 0xbcd7242..0xbcd7254

    // Second hash pass: mix the 8 bytes of hashResult with intermediateHash
    // Extract bytes of hashResult (little-endian order: byte0=LSB, byte7=MSB)
    b0 = static_cast<std::uint8_t>(hashResult);            // 0xbcd7268 (al)
    b1 = static_cast<std::uint8_t>(hashResult >> 8);       // 0xbcd726c (ah)
    b2 = static_cast<std::uint8_t>(hashResult >> 16);      // 0xbcd726f, 0xbcd7271 (bp)
    b3 = static_cast<std::uint8_t>(hashResult >> 24);      // 0xbcd7274 (r10d)
    b4 = static_cast<std::uint8_t>(hashResult >> 32);      // 0xbcd7278 (r9)
    b5 = static_cast<std::uint8_t>(hashResult >> 40);      // 0xbcd727c (r8)
    b6 = static_cast<std::uint8_t>(hashResult >> 48);      // 0xbcd7280 (rdx)
    b7 = static_cast<std::uint8_t>(hashResult >> 56);      // 0xbcd7284 (rcx)

    // FNV-1a on the 8 bytes, starting from FNV_OFFSET_BASIS_64
    h = b0 ^ FNV_OFFSET_BASIS_64;                          // 0xbcd728c, 0xbcd728f
    h *= FNV_PRIME_64;
    h ^= b1;                                               // 0xbcd7293
    h *= FNV_PRIME_64;                                     // 0xbcd7296
    h ^= b2;                                               // 0xbcd729a, 0xbcd729e
    h *= FNV_PRIME_64;                                     // 0xbcd72a1
    h ^= b3;                                               // 0xbcd72a5
    h *= FNV_PRIME_64;                                     // 0xbcd72a8
    h ^= b4;                                               // 0xbcd72ac, 0xbcd72b0
    h *= FNV_PRIME_64;                                     // 0xbcd72b3
    h ^= b5;                                               // 0xbcd72b7, 0xbcd72bb
    h *= FNV_PRIME_64;                                     // 0xbcd72be
    h ^= b6;                                               // 0xbcd72c2, 0xbcd72c5
    h *= FNV_PRIME_64;                                     // 0xbcd72c8
    h ^= b7;                                               // 0xbcd72cc
    h *= FNV_PRIME_64;                                     // 0xbcd72cf

    // Final mix with intermediateHash (same pattern as first pass)
    t2 = (intermediateHash << 6) + (intermediateHash >> 2); // 0xbcd72d3, 0xbcd72d6, 0xbcd72da, 0xbcd72dd, 0xbcd72e1
    t2 += GOLDEN_RATIO_32;                                 // 0xbcd72e4
    t2 += h;                                               // 0xbcd72e7
    t2 ^= intermediateHash;                                // 0xbcd72ea
    mutableCtx->f70 = t2;                                  // 0xbcd72ed

    // Return the intermediate hash (value at ctx->f70 after first pass, before second pass)
    return intermediateHash;                               // 0xbcd7288 loads this into rax, returned at 0xbcd72fd

    // 0xbcd72fe..0xbcd7304: basic block 3 (error path)
    // 0xbcd72fe  call 0x78ED0
    // 0xbcd7303  int3
    // -> (fall-through / ret / end)
L_0xbcd72fe:;
    g_boundary_78ed0(); // 0xbcd72fe: call sub_78ed0 (does not return)
    __assume(0); // 0xbcd7303: int3 (unreachable)
}

} // namespace native::helpers