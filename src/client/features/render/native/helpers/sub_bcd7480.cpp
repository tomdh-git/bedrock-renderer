// LIFT 0xbcd7480 size 0x15c 1.26.62.01 sub_bcd7480
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd7480.h"
#include "client/features/render/native/helpers/sub_19932c0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

LIFT_FN(sub_bcd7480, "sub_bcd7480", 0xbcd7480, sub_bcd7480, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd7480, 0xbcd75dc) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd74c6  call 0xEEC6EC0
0xbcd752c  call 0x19932C0
0xbcd75d6  call 0x78ED0
#endif

// Ranges: every instruction of [0xbcd7480, 0xbcd75dc) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions for liftcheck (struct offsets verified against disassembly)
static_assert(offsetof(sub_bcd7480_rcx, maxIndex) == 0x20, "sub_bcd7480 rcx+0x20");
static_assert(offsetof(sub_bcd7480_rcx, baseOffset) == 0x28, "sub_bcd7480 rcx+0x28");
static_assert(offsetof(sub_bcd7480_rcx, vtablePtr) == 0x30, "sub_bcd7480 rcx+0x30");
static_assert(offsetof(sub_bcd7480_rcx, hashState) == 0x70, "sub_bcd7480 rcx+0x70");
static_assert(sizeof(sub_bcd7480_rcx) >= 0x78, "sub_bcd7480 rcx sizeof lower bound");
static_assert(offsetof(sub_bcd7480_rdx, packedIndex) == 0x0, "sub_bcd7480 rdx+0x0");
static_assert(sizeof(sub_bcd7480_rdx) >= 0x2, "sub_bcd7480 rdx sizeof lower bound");
static_assert(offsetof(sub_bcd7480_r8, resourcePtr) == 0x0, "sub_bcd7480 r8+0x0");
static_assert(offsetof(sub_bcd7480_r8, resourceData) == 0x8, "sub_bcd7480 r8+0x8");
static_assert(sizeof(sub_bcd7480_r8) >= 0x10, "sub_bcd7480 r8 sizeof lower bound");

uintptr_t sub_bcd7480(sub_bcd7480_rcx* context, sub_bcd7480_rdx* args, sub_bcd7480_r8* resources) {
    // Pre-declare all variables to avoid "initialization skipped by goto" errors
    std::uint16_t packedIndex = 0;
    void* vtablePtr = nullptr;
    std::uint32_t index = 0;
    std::uint16_t indexedLimit = 0;
    void* resourcePtr = nullptr;
    sub_bcd7480_rdx* argsCopy = nullptr;
    std::uintptr_t vtableBase = 0;
    void* resourceData = nullptr;
    std::uintptr_t resourcePtrScaled = 0;
    constexpr std::uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ull;
    constexpr std::uint64_t FNV_PRIME = 0x100000001B3ull;
    constexpr std::uint32_t GOLDEN_RATIO_32 = 0x9E3779B9u;
    std::uint16_t packedIndex2 = 0;
    std::uint8_t lowByte = 0;
    std::uint16_t highByte = 0;
    std::uint64_t hashState = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rax_val = 0;
    std::uint64_t r8_val = 0;
    void* resourcePtr2 = nullptr;
    void* resourceData2 = nullptr;
    std::uintptr_t resourcePtr2Scaled = 0;
    std::uint32_t callResult = 0;
    std::uint64_t callResult64 = 0;
    std::uint64_t r15_val = FNV_OFFSET_BASIS;
    std::uint64_t rbx_val = FNV_PRIME;
    std::uint64_t r11_val = 0;
    std::uint64_t rdi_val = 0;
    std::uint64_t rbp_val = 0;
    std::uint64_t r10_val = 0;
    std::uint64_t r9_val = 0;
    std::uint64_t r8_val2 = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t rcx_val2 = 0;
    std::uint64_t hashState2 = 0;

    // 0xbcd7480..0xbcd74a8: basic block 0
    // 0xbcd7480  push r15
    // 0xbcd7482  push r14
    // 0xbcd7484  push rsi
    // 0xbcd7485  push rdi
    // 0xbcd7486  push rbp
    // 0xbcd7487  push rbx
    // 0xbcd7488  sub rsp,0x28
    // 0xbcd748c  mov rsi,rcx
    // 0xbcd748f  movzx eax,word ptr [rdx]
    // 0xbcd7492  mov rcx,[rcx+0x30]
    // 0xbcd7496  shl eax,4
    // 0xbcd7499  movzx ecx,word ptr [rcx+rax+8]
    // 0xbcd749e  cmp [rsi+0x20],rcx
    // 0xbcd74a2  jbe 0xBCD75D6
    // -> if context->maxIndex <=u indexedLimit goto L_0xbcd75d6
    // -> if context->maxIndex >u indexedLimit goto L_0xbcd74a8
    L_0xbcd7480:;
    packedIndex = args->packedIndex;                                    // 0xbcd748f: movzx eax, word ptr [rdx]
    vtablePtr = context->vtablePtr;                                     // 0xbcd7492: mov rcx, [rcx+0x30]
    index = packedIndex << 4;                                           // 0xbcd7496: shl eax, 4
    indexedLimit = *reinterpret_cast<std::uint16_t*>(                   // 0xbcd7499: movzx ecx, word ptr [rcx+rax+8]
        reinterpret_cast<std::uintptr_t>(vtablePtr) + index + 8);
    if (context->maxIndex <= indexedLimit) {                            // 0xbcd749e: cmp [rsi+0x20], rcx / 0xbcd74a2: jbe
        goto L_0xbcd75d6;
    }

    // 0xbcd74a8..0xbcd74b7: basic block 1
    // 0xbcd74a8  mov rdi,r8
    // 0xbcd74ab  mov r8,[r8]
    // 0xbcd74ae  test r8,r8
    // 0xbcd74b1  je 0xBCD75D6
    // -> if resources->resourcePtr == 0 goto L_0xbcd75d6
    // -> if resources->resourcePtr != 0 goto L_0xbcd74b7
    L_0xbcd74a8:;
    resourcePtr = resources->resourcePtr;                               // 0xbcd74ab: mov r8, [r8]
    if (resourcePtr == nullptr) {                                       // 0xbcd74ae: test r8,r8 / 0xbcd74b1: je
        goto L_0xbcd75d6;
    }

    // 0xbcd74b7..0xbcd75d6: basic block 2
    // 0xbcd74b7  mov rbx,rdx
    // 0xbcd74ba  add rcx,[rsi+0x28]
    // 0xbcd74be  mov rdx,[rdi+8]
    // 0xbcd74c2  shl r8,6
    // 0xbcd74c6  call 0xEEC6EC0
    // 0xbcd74cb  movzx eax,word ptr [rbx]
    // 0xbcd74ce  movzx ecx,al
    // 0xbcd74d1  shr eax,8
    // 0xbcd74d4  mov rdx,[rsi+0x70]
    // 0xbcd74d8  mov r15,0xCBF29CE484222325
    // 0xbcd74e2  xor rcx,r15
    // 0xbcd74e5  mov rbx,0x100000001B3
    // 0xbcd74ef  imul rcx,rbx
    // 0xbcd74f3  xor rcx,rax
    // 0xbcd74f6  imul rcx,rbx
    // 0xbcd74fa  mov rax,rdx
    // 0xbcd74fd  shl rax,6
    // 0xbcd7501  mov r8,rdx
    // 0xbcd7504  shr r8,2
    // 0xbcd7508  add r8,rax
    // 0xbcd750b  mov r14d,0x9E3779B9
    // 0xbcd7511  add r8,r14
    // 0xbcd7514  add r8,rcx
    // 0xbcd7517  xor r8,rdx
    // 0xbcd751a  mov [rsi+0x70],r8
    // 0xbcd751e  mov rdx,[rdi]
    // 0xbcd7521  mov rcx,[rdi+8]
    // 0xbcd7525  shl rdx,6
    // 0xbcd7529  xor r8d,r8d
    // 0xbcd752c  call 0x19932C0
    // 0xbcd7531  mov r10d,eax
    // 0xbcd7534  mov r9,rax
    // 0xbcd7537  mov r8,rax
    // 0xbcd753a  mov rdx,rax
    // 0xbcd753d  mov rcx,rax
    // 0xbcd7540  movzx r11d,al
    // 0xbcd7544  movzx edi,ah
    // 0xbcd7547  mov ebp,eax
    // 0xbcd7549  shr ebp,0x10
    // 0xbcd754c  shr r10d,0x18
    // 0xbcd7550  shr r9,0x20
    // 0xbcd7554  shr r8,0x28
    // 0xbcd7558  shr rdx,0x30
    // 0xbcd755c  shr rcx,0x38
    // 0xbcd7560  mov rax,[rsi+0x70]
    // 0xbcd7564  xor r11,r15
    // 0xbcd7567  imul r11,rbx
    // 0xbcd756b  xor rdi,r11
    // 0xbcd756e  imul rdi,rbx
    // 0xbcd7572  movzx r11d,bpl
    // 0xbcd7576  xor r11,rdi
    // 0xbcd7579  imul r11,rbx
    // 0xbcd757d  xor r11,r10
    // 0xbcd7580  imul r11,rbx
    // 0xbcd7584  movzx r9d,r9b
    // 0xbcd7588  xor r9,r11
    // 0xbcd758b  imul r9,rbx
    // 0xbcd758f  movzx r8d,r8b
    // 0xbcd7593  xor r8,r9
    // 0xbcd7596  imul r8,rbx
    // 0xbcd759a  movzx edx,dl
    // 0xbcd759d  xor rdx,r8
    // 0xbcd75a0  imul rdx,rbx
    // 0xbcd75a4  xor rdx,rcx
    // 0xbcd75a7  imul rdx,rbx
    // 0xbcd75ab  mov rcx,rax
    // 0xbcd75ae  shl rcx,6
    // 0xbcd75b2  mov r8,rax
    // 0xbcd75b5  shr r8,2
    // 0xbcd75b9  add r8,rcx
    // 0xbcd75bc  add r8,r14
    // 0xbcd75bf  add r8,rdx
    // 0xbcd75c2  xor r8,rax
    // 0xbcd75c5  mov [rsi+0x70],r8
    // 0xbcd75c9  add rsp,0x28
    // 0xbcd75cd  pop rbx
    // 0xbcd75ce  pop rbp
    // 0xbcd75cf  pop rdi
    // 0xbcd75d0  pop rsi
    // 0xbcd75d1  pop r14
    // 0xbcd75d3  pop r15
    // 0xbcd75d5  ret
    // -> (fall-through / ret / end)
    L_0xbcd74b7:;
    argsCopy = args;                                                    // 0xbcd74b7: mov rbx, rdx
    vtableBase = reinterpret_cast<std::uintptr_t>(vtablePtr) + context->baseOffset; // 0xbcd74ba: add rcx, [rsi+0x28]
    resourceData = resources->resourceData;                             // 0xbcd74be: mov rdx, [rdi+8]
    resourcePtrScaled = reinterpret_cast<std::uintptr_t>(resourcePtr) << 6; // 0xbcd74c2: shl r8, 6
    sub_eec6ec0(reinterpret_cast<void*>(vtableBase), resourceData, resourcePtrScaled); // 0xbcd74c6: call 0xEEC6EC0

    packedIndex2 = argsCopy->packedIndex;                               // 0xbcd74cb: movzx eax, word ptr [rbx]
    lowByte = static_cast<std::uint8_t>(packedIndex2);                  // 0xbcd74ce: movzx ecx, al
    highByte = packedIndex2 >> 8;                                       // 0xbcd74d1: shr eax, 8
    hashState = context->hashState;                                     // 0xbcd74d4: mov rdx, [rsi+0x70]

    // First FNV-1a mix: lowByte
    rcx_val = lowByte;                                                  // 0xbcd74ce: movzx ecx, al
    rcx_val ^= FNV_OFFSET_BASIS;                                        // 0xbcd74e2: xor rcx, r15
    rcx_val *= FNV_PRIME;                                               // 0xbcd74ef: imul rcx, rbx
    rcx_val ^= highByte;                                                // 0xbcd74f3: xor rcx, rax (rax = highByte from shr eax,8)
    rcx_val *= FNV_PRIME;                                               // 0xbcd74f6: imul rcx, rbx

    // Mix hashState
    rax_val = hashState;                                                // 0xbcd74fa: mov rax, rdx
    r8_val = (hashState << 6) + (hashState >> 2) + GOLDEN_RATIO_32 + rcx_val; // 0xbcd74fd-0xbcd7514
    r8_val ^= hashState;                                                // 0xbcd7517: xor r8, rdx
    context->hashState = r8_val;                                        // 0xbcd751a: mov [rsi+0x70], r8

    // Second call
    resourcePtr2 = resources->resourcePtr;                              // 0xbcd751e: mov rdx, [rdi]
    resourceData2 = resources->resourceData;                            // 0xbcd7521: mov rcx, [rdi+8]
    resourcePtr2Scaled = reinterpret_cast<std::uintptr_t>(resourcePtr2) << 6; // 0xbcd7525: shl rdx, 6
    callResult = sub_19932c0(resourceData2, resourcePtr2Scaled, 0);     // 0xbcd7529: xor r8d,r8d / 0xbcd752c: call 0x19932C0

    // Second FNV-1a mix: process all 8 bytes of callResult
    callResult64 = callResult;
    r11_val = static_cast<std::uint8_t>(callResult64);                  // 0xbcd7540: movzx r11d, al
    rdi_val = static_cast<std::uint8_t>(callResult64 >> 8);             // 0xbcd7544: movzx edi, ah
    rbp_val = static_cast<std::uint8_t>(callResult64 >> 16);            // 0xbcd7547/0xbcd7549: mov ebp,eax / shr ebp,0x10
    r10_val = static_cast<std::uint8_t>(callResult64 >> 24);            // 0xbcd754c: shr r10d,0x18
    r9_val = static_cast<std::uint8_t>(callResult64 >> 32);             // 0xbcd7550: shr r9,0x20
    r8_val2 = static_cast<std::uint8_t>(callResult64 >> 40);            // 0xbcd7554: shr r8,0x28
    rdx_val = static_cast<std::uint8_t>(callResult64 >> 48);            // 0xbcd7558: shr rdx,0x30
    rcx_val2 = static_cast<std::uint8_t>(callResult64 >> 56);           // 0xbcd755c: shr rcx,0x38

    hashState2 = context->hashState;                                    // 0xbcd7560: mov rax, [rsi+0x70]

    r11_val ^= r15_val; r11_val *= rbx_val;                             // 0xbcd7564-0xbcd7567
    rdi_val ^= r11_val; rdi_val *= rbx_val;                             // 0xbcd756b-0xbcd756e
    r11_val = rbp_val; r11_val ^= rdi_val; r11_val *= rbx_val;          // 0xbcd7572-0xbcd7579
    r11_val ^= r10_val; r11_val *= rbx_val;                             // 0xbcd757d-0xbcd7580
    r9_val ^= r11_val; r9_val *= rbx_val;                               // 0xbcd7584-0xbcd758b
    r8_val2 ^= r9_val; r8_val2 *= rbx_val;                              // 0xbcd758f-0xbcd7596
    rdx_val ^= r8_val2; rdx_val *= rbx_val;                             // 0xbcd759a-0xbcd75a0
    rdx_val ^= rcx_val2; rdx_val *= rbx_val;                            // 0xbcd75a4-0xbcd75a7

    // Final mix with hashState2
    rcx_val2 = hashState2 << 6;                                         // 0xbcd75ab-0xbcd75ae: mov rcx,rax / shl rcx,6
    r8_val2 = hashState2 + (hashState2 >> 2) + rcx_val2 + GOLDEN_RATIO_32 + rdx_val; // 0xbcd75b2-0xbcd75bf
    r8_val2 ^= hashState2;                                              // 0xbcd75c2: xor r8, rax
    context->hashState = r8_val2;                                       // 0xbcd75c5: mov [rsi+0x70], r8

    // 0xbcd75c9-0xbcd75d5: epilogue and return
    return 0; // Return value not specified in normal path; rax holds last hash mix

    // 0xbcd75d6..0xbcd75dc: basic block 3
    // 0xbcd75d6  call 0x78ED0
    // 0xbcd75db  int3
    // -> (fall-through / ret / end)
    L_0xbcd75d6:;
    // Boundary function sub_78ed0 (CRT) - called on validation failure
    // This is a noreturn boundary; int3 follows
    native::gameData<void(*)()>(0x78ed0)();
    __debugbreak(); // int3 at 0xbcd75db - unreachable
    return 0; // unreachable
}

} // namespace native::helpers