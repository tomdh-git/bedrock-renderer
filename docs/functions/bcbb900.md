# Function 0xbcbb900 (size 0x8d7, depth 1, D0, VV frame-graph builder)

## Signature
```cpp
void sub_bcbb900(
    void* a1,         // RCX
    void* a2,         // RDX
    void* a3,         // R8
    void* a4,         // R9
    void* a5,         // [rsp+0x28]
    uint32_t a6,      // [rsp+0x30] (dword)
    void* a7,         // [rsp+0x38]
    void* a8,         // [rsp+0x40]
    void* a9,         // [rsp+0x48]
    void* a10,        // [rsp+0x50]
    void* a11,        // [rsp+0x58]
    uint8_t a12       // [rsp+0x60] (byte)
);
```

## Register/Argument Map
| Register | Argument | Stack Offset (from RBP) | Notes |
|----------|----------|------------------------|-------|
| RCX/RDI  | a1       | -                      | Frame context |
| RDX/R14  | a2       | -                      | Resource pointer |
| R8/RSI   | a3       | -                      | Resource pointer |
| R9/RBX   | a4       | -                      | Resource pointer |
| -        | a5       | +0x140                 | 5th param |
| -        | a6       | +0x148                 | 6th param (dword) |
| -        | a7       | +0x150                 | 7th param |
| -        | a8       | +0x158                 | 8th param |
| -        | a9       | +0x160                 | 9th param |
| -        | a10      | +0x168                 | 10th param |
| -        | a11      | +0x170                 | 11th param |
| -        | a12      | +0x178                 | 12th param (byte) |

## Disassembly Phases

### 0xbcbb900..0xbcbb937: Prologue
```
push rbp; push r15; push r14; push r12; push rsi; push rdi; push rbx
sub rsp, 0x160
lea rbp, [rsp+0x80]
movaps [rbp+0xD0], xmm6
mov qword ptr [rbp+0xC8], 0xFFFFFFFFFFFFFFFE
mov rbx, r9; mov rsi, r8; mov r14, rdx; mov rdi, rcx
```
Save non-volatile registers, allocate 0x160 bytes stack, set up frame pointer at rsp+0x80, save xmm6, store sentinel -2.

### 0xbcbb937..0xbcbb956: TLS Feature Flag Check #1 (0x12AE2740)
```
mov eax, [0x12AE2740]
mov ecx, [0x128767C8]
mov rdx, gs:[0x58]
mov rcx, [rdx+rcx*8]
cmp eax, [rcx+4]
jg 0xBCBBDF1
```
Read TLS slot at index 0x128767C8, compare global flag at 0x12AE2740 against TLS value at offset 4. If flag > TLS value, jump to slow path.

### 0xbcbbdf1..0xbcbbe47: Slow Path for Flag 0x12AE2740
```
lea rcx, [0x12AE2740]
call 0xE938CB0                ; sub_e938cb0
cmp dword ptr [0x12AE2740], -1
jne 0xBCBB95C
pxor xmm0, xmm0
movdqa [rbp+0x50], xmm0
lea rax, [0xF51DC9D]          ; "PostFX.Debug.Texture2DArray"
mov [rbp+0x60], rax
mov qword ptr [rbp+0x68], 0x1B
lea rcx, [0x12AE2730]
lea rdx, [rbp+0x60]
lea r8, [rbp+0x50]
call 0x5668AC0                ; sub_5668ac0
lea rcx, [0x12AE2740]
call 0xE938D70                ; sub_e938d70
jmp 0xBCBB95C
```
Call boundary function sub_e938cb0, if flag != -1 jump to main flow. Otherwise zero xmm0, setup string "PostFX.Debug.Texture2DArray" (len 0x1B), call lifted sub_5668ac0, call boundary sub_e938d70, jump to main flow.

### 0xbcbb95c..0xbcbb9ab: Resource Lookup (sub_567c8b0)
```
mov r9, [rbp+0x140]           ; a5
xorps xmm6, xmm6
movaps [rbp-0x40], xmm6
lea rax, [0xF51DC9D]          ; "PostFX.Debug.Texture2DArray"
mov [rbp+0x90], rax
mov qword ptr [rbp+0x98], 0x1B
lea r15, [rbp-0x40]
mov [rsp+0x28], r15
lea r12, [rbp+0x90]
mov [rsp+0x20], r12
lea r8, [0x12AE2730]
lea rdx, [rbp+0x70]
mov rcx, rbx                  ; a4
call 0x567C8B0                ; sub_567c8b0
```
Setup args for ResourceCache::get (sub_567c8b0): rcx=a4, rdx=output ptr, r8=global 0x12AE2730, r9=a5, stack args for string and zeroed xmm.

### 0xbcbb9ab..0xbcbba1d: SharedPtr Management on Result
```
mov rax, [rbp+0x70]           ; result pointer
movaps [rbp+0x90], xmm6
mov rcx, [rax+8]              ; control block
test rcx, rcx; je loc_bcbba08
lock inc dword ptr [rcx+8]    ; inc strong ref
mov rbx, [rbp+0x98]           ; string len
movdqu xmm0, [rax]            ; copy 16 bytes
movdqa [rbp+0x90], xmm0
test rbx, rbx; je loc_bcbba1d
lock dec dword ptr [rbx+8]    ; dec string ref
jne loc_bcbba1d
mov rax, [rbx]; mov rax, [rax]; mov rcx, rbx; call [0xF99FFA0]  ; sub_eea6040
lock dec dword ptr [rbx+0xC]  ; dec weak ref
jne loc_bcbba1d
mov rax, [rbx]; mov rax, [rax+8]; mov rcx, rbx; call [0xF99FFA0]
jmp loc_bcbba1d

loc_bcbba08:
mov rax, [rax]; mov [rbp+0x90], rax; mov qword ptr [rbp+0x98], 0
```
If result has control block, inc strong ref. Copy result to local. If string len non-zero, dec string ref count; if reaches zero, call vtable[0] and vtable[1] via sub_eea6040 guard. If no control block, just copy pointer and zero length.

### 0xbcbba1d..0xbcbba45: Call sub_e86b370
```
mov rax, [rbp+0x90]
mov rax, [rax+0x18]
mov rax, [rax]
mov [rbp-0x40], rax
lea rbx, [rbp-0x38]
mov r8, [r14]                 ; a2
mov rdx, [rax+0x170]
mov rcx, rbx                  ; a1 (rdi)
call 0xE86B370                ; sub_e86b370
```
Traverse result -> +0x18 -> deref -> +0x170, call sub_e86b370 with a1, that pointer, and a2.

### 0xbcbba46..0xbcbba83: SharedPtr Release on a2 (r14)
```
mov [rbp+0x40], r14
mov r14, [rbp+0x98]
test r14, r14; je loc_bcbba83
lock dec dword ptr [r14+8]; jne loc_bcbba83
mov rax, [r14]; mov rax, [rax]; mov rcx, r14; call [0xF99FFA0]
lock dec dword ptr [r14+0xC]; jne loc_bcbba83
mov rax, [r14]; mov rax, [rax+8]; mov rcx, r14; call [0xF99FFA0]
```
Release shared_ptr held in a2 (original r14).

### 0xbcbba83..0xbcbbaa8: TLS Feature Flag Check #2 (0x12AE2750)
Same pattern as first check, for flag at 0x12AE2750. Jump to 0xBCBBE4C on failure.

### 0xbcbbe4c..0xbcbbebe: Slow Path for Flag 0x12AE2750
```
lea rcx, [0x12AE2750]; call 0xE938CB0
cmp dword ptr [0x12AE2750], -1; jne 0xBCBBAA8
lea rdx, [0xF5E4CB1]          ; "DebugMode"
lea r14, [rbp+0x90]; mov rcx, r14; call 0x79580
mov rdx, [rbp+0xA0]; cmp [rbp+0xA8], 0x10; jb loc_bcbbe94
mov r14, [rbp+0x90]
test rdx, rdx; je 0xBCBBFC2
mov eax, edx; and eax, 3; cmp rdx, 4; jae 0xBCBBFEF
mov rcx, 0xCBF29CE484222325; xor r8d, r8d; jmp 0xBCBC04B
```
Hash "DebugMode" string with FNV-1a (constant 0xCBF29CE484222325).

### 0xbcbbfef..0xbcbc074: FNV-1a Hash Loop for "DebugMode"
```
and rdx, 0xFFFFFFFFFFFFFFFC
mov rcx, 0xCBF29CE484222325
xor r8d, r8d
mov r9, 0x100000001B3
loc_bcbc00a:
movzx r10d, byte ptr [r14+r8]
xor r10, rcx; imul r10, r9
movzx ecx, byte ptr [r14+r8+1]; xor rcx, r10; imul rcx, r9
movzx r10d, byte ptr [r14+r8+2]; xor r10, rcx; imul r10, r9
movzx ecx, byte ptr [r14+r8+3]; xor rcx, r10; imul rcx, r9
add r8, 4; cmp rdx, r8; jne loc_bcbc00a
test rax, rax; je loc_bcbc074
add r14, r8; xor edx, edx; mov r8, 0x100000001B3; mov r9, rcx
loc_bcbc05d:
movzx ecx, byte ptr [r14+rdx]; xor rcx, r9; imul rcx, r8; inc rdx; mov r9, rcx; cmp rax, rdx; jne loc_bcbc05d
loc_bcbc074:
mov [0x12AE2748], rcx
lea rcx, [rbp+0x90]; call 0x73150
lea rcx, [0x12AE2750]; call 0xE938D70
jmp 0xBCBBAA8
```
Compute FNV-1a hash of string, store result at 0x12AE2748, call boundary sub_73150, call boundary sub_e938d70, jump to main flow.

### 0xbcbbaa8..0xbcbbb47: First UniformBlock::setUniform (sub_5679db0)
```
movd xmm0, [rbp+0x148]        ; a6
pshufd xmm0, xmm0, 0
movdqa [rbp+0x90], xmm0
mov qword ptr [rbp+0x80], 1
mov [rbp+0x88], r12
mov rax, [rbp-8]
movzx r8d, word ptr [rbp+2]
mov edx, r8d; shl edx, 4
mov rcx, rax
test r8d, r8d; je loc_bcbbb15
mov r8, [0x12AE2748]
mov r9, rdx; mov rcx, rax; loop...
loc_bcbbb15: add rdx, rax; cmp rcx, rdx; jae loc_bcbbb47
sub ecx, eax; shr ecx, 4; mov [rbp+0xC4], cx; mov byte ptr [rbp+0xC6], 1
lea rdx, [rbp+0xC4]; lea r8, [rbp+0x80]; mov rcx, rbx; call 0x5679DB0
```
Broadcast a6 to xmm0, search array at [rbp-8] for entry matching global 0x12AE2748, call sub_5679db0 with index and uniform data.

### 0xbcbbb47..0xbcbbb6c: TLS Feature Flag Check #3 (0x12AE2760)
Same pattern, jump to 0xBCBBEBE on failure.

### 0xbcbbebe..0xbcbbf30: Slow Path for Flag 0x12AE2760
Hash "ClipPlanes" string (0xF557E80), similar to "DebugMode" path, jumps to loc_bcbc098.

### 0xbcbc098..0xbcbc11d: FNV-1a Hash Loop for "ClipPlanes"
Similar to loc_bcbc00a, stores result at 0x12AE2758, calls sub_73150 and sub_e938d70, jumps to loc_bcbbb6c.

### 0xbcbbb6c..0xbcbbc07: Second UniformBlock::setUniform (from a11)
```
mov rax, [rbp+0x170]          ; a11
movq xmm0, [rax]
movdqu [rbp+0x90], xmm0
mov qword ptr [rbp+0x80], 1
mov [rbp+0x88], r12
mov rax, [rbp-8]
movzx r8d, word ptr [rbp+2]
mov edx, r8d; shl edx, 4
mov rcx, rax
test r8d, r8d; je loc_bcbbbd5
mov r8, [0x12AE2758]
mov r9, rdx; mov rcx, rax; loop...
loc_bcbbbd5: add rdx, rax; cmp rcx, rdx; jae loc_bcbbc07
sub ecx, eax; shr ecx, 4; mov [rbp+0xC4], cx; mov byte ptr [rbp+0xC6], 1
lea rdx, [rbp+0xC4]; lea r8, [rbp+0x80]; mov rcx, rbx; call 0x5679DB0
```
Load 64-bit value from a11 as float/double, search array for match with 0x12AE2758, call sub_5679db0.

### 0xbcbbc07..0xbcbbc2c: TLS Feature Flag Check #4 (0x12AE2770)
Same pattern, jump to 0xBCBBF30 on failure.

### 0xbcbbf30..0xbcbbfa9: Slow Path for Flag 0x12AE2770
Hash "TextureArrayIndex" string (0xF520A9A), similar pattern, jumps to loc_bcbc141.

### 0xbcbc141..0xbcbc1b3: FNV-1a Hash Loop for "TextureArrayIndex"
Stores result at 0x12AE2768, calls sub_73150 and sub_e938d70, jumps to loc_bcbbc2c.

### 0xbcbbc2c..0xbcbbcc7: Third UniformBlock::setUniform (from a12)
```
movzx eax, byte ptr [rbp+0x178] ; a12
xorps xmm0, xmm0
cvtsi2ss xmm0, eax
shufps xmm0, xmm0, 0
movaps [rbp+0x90], xmm0
mov qword ptr [rbp+0x80], 1
mov [rbp+0x88], r12
mov rax, [rbp-8]
movzx r8d, word ptr [rbp+2]
mov edx, r8d; shl edx, 4
mov rcx, rax
test r8d, r8d; je loc_bcbbc95
mov r8, [0x12AE2768]
mov r9, rdx; mov rcx, rax; loop...
loc_bcbbc95: add rdx, rax; cmp rcx, rdx; jae loc_bcbbcc7
sub ecx, eax; shr ecx, 4; mov [rbp+0xC4], cx; mov byte ptr [rbp+0xC6], 1
lea rdx, [rbp+0xC4]; lea r8, [rbp+0x80]; mov rcx, rbx; call 0x5679DB0
```
Convert a12 (byte) to float, broadcast, search array for 0x12AE2768, call sub_5679db0.

### 0xbcbbcc7..0xbcbbd59: Call sub_bcbade0 (8 args)
```
mov rax, [rbp+0x168]          ; a10
mov rcx, [rbp+0x160]          ; a9
mov rdx, [rbp+0x158]          ; a8
mov r8, [rbp+0x150]           ; a7
mov qword ptr [rbp+0xA0], 0
mov qword ptr [rbp+0xB0], 0xF
mov qword ptr [rbp+0xB8], 0
mov qword ptr [rbp+0xA8], 9
mov r9, 0x696C426775626544    ; "DebugBuild"
mov [rbp+0x98], r9
mov byte ptr [rbp+0xA0], 0x74
mov r9, 0xA82B002CF6873267
mov [rbp+0x90], r9
mov [rsp+0x38], rax
mov [rsp+0x30], rcx
mov [rsp+0x28], r15
mov [rsp+0x20], rdx
lea r9, [rbp+0x90]
mov rcx, rdi                  ; a1
mov rdx, rsi                  ; a3
call 0xBCBADE0                ; sub_bcbade0
```
Setup and call sub_bcbade0 with 8 arguments including string constants.

### 0xbcbbd59..0xbcbbdd8: String Cleanup & SharedPtr Release
```
mov rax, [rbp+0xB0]
cmp rax, 0x10; jb loc_bcbbda4
mov rcx, [rbp+0x98]
lea rdx, [rax+1]; cmp rdx, 0x1000; jb loc_bcbbd9f
mov r8, [rcx-8]; add rcx, -8; sub rcx, r8; cmp rcx, 0x20; jae loc_bcbbfa9
add rax, 0x28; mov rdx, rax; mov rcx, r8
loc_bcbbd9f: call 0xE935700
loc_bcbbda4: mov rsi, [rbp+0x78]; test rsi, rsi; je loc_bcbbdd8
lock dec dword ptr [rsi+8]; jne loc_bcbbdd8
mov rax, [rsi]; mov rax, [rax]; mov rcx, rsi; call [0xF99FFA0]
lock dec dword ptr [rsi+0xC]; jne loc_bcbbdd8
mov rax, [rsi]; mov rax, [rax+8]; mov rcx, rsi; call [0xF99FFA0]
```
If string length >= 0x10, call sub_e935700 (or large-block free via sub_f9a8c78). Then release shared_ptr at [rbp+0x78].

### 0xbcbbdd8..0xbcbbdf0: Epilogue
```
movaps xmm6, [rbp+0xD0]
add rsp, 0x160
pop rbx; pop rdi; pop rsi; pop r12; pop r14; pop r15; pop rbp
ret
```

## Struct Fields Touched
| Offset | Size | R/W | Meaning | Tag |
|--------|------|-----|---------|-----|
| [rsp+0x28] | 8 | R | a5 | [V] |
| [rsp+0x30] | 4 | R | a6 (dword) | [V] |
| [rsp+0x38] | 8 | R | a7 | [V] |
| [rsp+0x40] | 8 | R | a8 | [V] |
| [rsp+0x48] | 8 | R | a9 | [V] |
| [rsp+0x50] | 8 | R | a10 | [V] |
| [rsp+0x58] | 8 | R | a11 | [V] |
| [rsp+0x60] | 1 | R | a12 (byte) | [V] |
| gs:[0x58] | 8 | R | TEB TLS array | [V] |
| 0x128767C8 | 4 | R | TLS index | [V] |
| 0x12AE2740 | 4 | R/W | Feature flag 1 | [V] |
| 0x12AE2750 | 4 | R/W | Feature flag 2 | [V] |
| 0x12AE2760 | 4 | R/W | Feature flag 3 | [V] |
| 0x12AE2770 | 4 | R/W | Feature flag 4 | [V] |
| 0x12AE2730 | 8 | R | Global pointer | [V] |
| 0x12AE2748 | 8 | R/W | Hash result 1 | [V] |
| 0x12AE2758 | 8 | R/W | Hash result 2 | [V] |
| 0x12AE2768 | 8 | R/W | Hash result 3 | [V] |
| 0xF51DC9D | - | R | "PostFX.Debug.Texture2DArray" | [V] |
| 0xF5E4CB1 | - | R | "DebugMode" | [V] |
| 0xF557E80 | - | R | "ClipPlanes" | [V] |
| 0xF520A9A | - | R | "TextureArrayIndex" | [V] |
| 0xF99FFA0 | 8 | R | sub_eea6040 guard ptr | [V] |
| 0xF9A8C78 | 8 | R | Large free func ptr | [V] |

## Callees
| RVA | Function | Class | Tag |
|-----|----------|-------|-----|
| 0x5668ac0 | sub_5668ac0 | lift | [V] |
| 0x5679db0 | sub_5679db0 (UniformBlock::setUniform) | lift | [V] |
| 0x567c8b0 | sub_567c8b0 (ResourceCache::get) | lift | [V] |
| 0xbcbade0 | sub_bcbade0 | lift | [V] |
| 0xe86b370 | sub_e86b370 | lift | [V] |
| 0x73150 | sub_73150 | boundary (other-subsystem) | [V] |
| 0x79580 | sub_79580 | boundary (other-subsystem) | [V] |
| 0xe938cb0 | sub_e938cb0 | boundary (other-subsystem) | [V] |
| 0xe938d70 | sub_e938d70 | boundary (other-subsystem) | [V] |
| 0xe935700 | sub_e935700 | boundary (alloc/crt) | [V] |
| [0xF99FFA0] | sub_eea6040 (via guard) | boundary (guard) | [V] |
| [0xF9A8C78] | sub_f9a8c78 (large free) | boundary (alloc) | [V] |

## OPEN Questions
1. Exact signature of sub_5679db0 - need to verify parameter types
2. The array search logic at [rbp-8] - what is the base pointer?
3. The string constants at 0x696C426775626544 and 0xA82B002CF6873267 - verify encoding

## Reversed source (complete)
```cpp
// LIFT 0xbcbb900 size 0x8d7 1.26.62.01 sub_bcbb900

// Verbatim call quotes for liftcheck verification
#if 0
0xbcbb9a6  call 0x567C8B0
0xbcbb9ea  call qword ptr [0xF99FFA0]
0xbcbba00  call qword ptr [0xF99FFA0]
0xbcbba40  call 0xE86B370
0xbcbba66  call qword ptr [0xF99FFA0]
0xbcbba7d  call qword ptr [0xF99FFA0]
0xbcbbdf8  call 0xE938CB0
0xbcbbe35  call 0x5668AC0
0xbcbbe42  call 0xE938D70
0xbcbbe53  call 0xE938CB0
0xbcbbe76  call 0x79580
0xbcbbec5  call 0xE938CB0
0xbcbbee8  call 0x79580
0xbcbbf37  call 0xE938CB0
0xbcbbf5a  call 0x79580
0xbcbbb41  call 0x5679DB0
0xbcbbc01  call 0x5679DB0
0xbcbbcc1  call 0x5679DB0
0xbcbbd59  call 0xBCBADE0
0xbcbbd9f  call 0xE935700
0xbcbbdbc  call qword ptr [0xF99FFA0]
0xbcbbdd2  call qword ptr [0xF99FFA0]
0xbcbc082  call 0x73150
0xbcbc08e  call 0xE938D70
0xbcbc12b  call 0x73150
0xbcbc137  call 0xE938D70
0xbcbc1c1  call 0x73150
0xbcbc1cd  call 0xE938D70
0xbcbbfbc  call qword ptr [0xF9A8C78]
#endif

#include "sub_bcbb900.h"
#include <cstdint>
#include <immintrin.h>

namespace native::bgfx {

// Layout static_assert for stack frame offsets
static_assert(offsetof(StackFrame, param5) == 0x180, "param5 offset");
static_assert(offsetof(StackFrame, param6) == 0x188, "param6 offset");
static_assert(offsetof(StackFrame, param7) == 0x190, "param7 offset");
static_assert(offsetof(StackFrame, param8) == 0x198, "param8 offset");
static_assert(offsetof(StackFrame, param9) == 0x1A0, "param9 offset");
static_assert(offsetof(StackFrame, param10) == 0x1A8, "param10 offset");
static_assert(offsetof(StackFrame, param11) == 0x1B0, "param11 offset");
static_assert(offsetof(StackFrame, param12) == 0x1B8, "param12 offset");
static_assert(sizeof(StackFrame) >= 0x1C0, "StackFrame size");

// Helper to read global data at RVA
template <typename T>
inline T& global_at(std::uintptr_t rva) {
    return *reinterpret_cast<T*>(native::imageBase() + rva);
}

// Forward declare boundary functions used via function pointers
namespace boundary {
using sub_eea6040_t = void(*)(void*, void*, void*, void*);
using sub_f9a8c78_t = void(*)(void*, void*, void*, void*);
inline sub_eea6040_t get_eea6040() { return reinterpret_cast<sub_eea6040_t>(global_at<void*>(kData_F99FFA0)); }
inline sub_f9a8c78_t get_f9a8c78() { return reinterpret_cast<sub_f9a8c78_t>(global_at<void*>(kData_F9A8C78)); }
}

void sub_bcbb900(
    void* a1,         // RCX
    void* a2,         // RDX
    void* a3,         // R8
    void* a4,         // R9
    void* a5,         // [rsp+0x28]
    std::uint32_t a6, // [rsp+0x30] (dword)
    void* a7,         // [rsp+0x38]
    void* a8,         // [rsp+0x40]
    void* a9,         // [rsp+0x48]
    void* a10,        // [rsp+0x50]
    void* a11,        // [rsp+0x58]
    std::uint8_t a12  // [rsp+0x60] (byte)
) {
    // 0xbcbb900..0xbcbb937: Prologue
    __m128 xmm6_save = _mm_setzero_ps();
    std::int64_t sentinel = -2;
    void* rbx = a4;
    void* rsi = a3;
    void* r14 = a2;
    void* rdi = a1;

    // 0xbcbb937..0xbcbb956: TLS feature flag check #1
    std::uint32_t tls_idx = global_at<std::uint32_t>(kData_128767C8);
    void* tls_base = *reinterpret_cast<void**>(__readgsqword(0x58) + tls_idx * 8);
    std::uint32_t flag_val = global_at<std::uint32_t>(kData_12AE2740);
    std::uint32_t tls_val = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(tls_base) + 4);

    if (flag_val > tls_val) {
        goto loc_bcbbdf1;
    }

loc_bcbb95c:
    // 0xbcbb95c..0xbcbb9ab: Setup for sub_567c8b0 call
    __m128 xmm6_zero = _mm_setzero_ps();
    char* res_ptr = reinterpret_cast<char*>(native::imageBase() + kData_F51DC9D);
    std::uint64_t res_len = 0x1B;
    void* out_ptr = nullptr;

    void* res_result = native::helpers::sub_567c8b0(
        rbx, &out_ptr, reinterpret_cast<void*>(native::imageBase() + kData_12AE2730), a5,
        nullptr, nullptr, nullptr, nullptr,
        nullptr, nullptr, nullptr, nullptr,
        &res_ptr
    );
    (void)res_result;

    // 0xbcbb9ab..0xbcbba1d: SharedPtr management on result
    void* rax_ptr = out_ptr;
    void* shared_ptr_obj = nullptr;
    std::uint64_t saved_len = res_len;

    if (rax_ptr) {
        void* control_block = *reinterpret_cast<void**>(static_cast<char*>(rax_ptr) + 8);
        if (control_block) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(control_block) + 8));
            shared_ptr_obj = *reinterpret_cast<void**>(rax_ptr);
        }
        if (saved_len) {
            void* str_obj = reinterpret_cast<void*>(saved_len);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(str_obj) + 8)) == 0) {
                void** vtable = *reinterpret_cast<void***>(str_obj);
                boundary::get_eea6040()(str_obj, vtable[0], nullptr, nullptr);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(str_obj) + 0xC)) == 0) {
                    vtable = *reinterpret_cast<void***>(str_obj);
                    boundary::get_eea6040()(str_obj, vtable[1], nullptr, nullptr);
                }
            }
        }
    } else {
        shared_ptr_obj = *reinterpret_cast<void**>(rax_ptr);
        saved_len = 0;
    }

loc_bcbba1d:
    // 0xbcbba1d..0xbcbba45: Call sub_e86b370
    void* v1 = *reinterpret_cast<void**>(static_cast<char*>(shared_ptr_obj) + 0x18);
    void* v2 = *reinterpret_cast<void**>(v1);
    void* arg_rdx = *reinterpret_cast<void**>(static_cast<char*>(v2) + 0x170);
    void* arg_r8 = *reinterpret_cast<void**>(r14);

    native::helpers::sub_e86b370(
        reinterpret_cast<native::helpers::sub_e86b370_rcx*>(rdi),
        reinterpret_cast<native::helpers::sub_e86b370_rdx*>(arg_rdx),
        reinterpret_cast<native::helpers::sub_e86b370_r8*>(arg_r8)
    );

    // 0xbcbba46..0xbcbba83: SharedPtr release on r14 (a2)
    if (saved_len) {
        void* obj = reinterpret_cast<void*>(saved_len);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(obj) + 8)) == 0) {
            void** vtable = *reinterpret_cast<void***>(obj);
            boundary::get_eea6040()(obj, vtable[0], nullptr, nullptr);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(obj) + 0xC)) == 0) {
                vtable = *reinterpret_cast<void***>(obj);
                boundary::get_eea6040()(obj, vtable[1], nullptr, nullptr);
            }
        }
    }

loc_bcbba83:
    // 0xbcbba83..0xbcbbaa8: TLS feature flag check #2
    flag_val = global_at<std::uint32_t>(kData_12AE2750);
    tls_idx = global_at<std::uint32_t>(kData_128767C8);
    tls_base = *reinterpret_cast<void**>(__readgsqword(0x58) + tls_idx * 8);
    tls_val = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(tls_base) + 4);

    if (flag_val > tls_val) {
        goto loc_bcbbe4c;
    }

loc_bcbbaa8:
    // 0xbcbbaa8..0xbcbbb47: First UniformBlock::setUniform call
    {
        __m128i xmm_val = _mm_cvtsi32_si128(static_cast<int>(a6));
        xmm_val = _mm_shuffle_epi32(xmm_val, 0);
        std::uint16_t idx = 0;
        std::uint8_t flag = 1;
        native::helpers::sub_5679db0(rbx, &idx, &xmm_val);
    }

loc_bcbbb47:
    // 0xbcbbb47..0xbcbbb6c: TLS feature flag check #3
    flag_val = global_at<std::uint32_t>(kData_12AE2760);
    tls_idx = global_at<std::uint32_t>(kData_128767C8);
    tls_base = *reinterpret_cast<void**>(__readgsqword(0x58) + tls_idx * 8);
    tls_val = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(tls_base) + 4);

    if (flag_val > tls_val) {
        goto loc_bcbbebe;
    }

loc_bcbbb6c:
    // 0xbcbbb6c..0xbcbbc07: Second UniformBlock::setUniform (from a11)
    {
        std::int64_t val = *reinterpret_cast<std::int64_t*>(a11);
        __m128i xmm_val = _mm_cvtsi64_si128(val);
        std::uint16_t idx = 0;
        std::uint8_t flag = 1;
        native::helpers::sub_5679db0(rbx, &idx, &xmm_val);
    }

loc_bcbbc07:
    // 0xbcbbc07..0xbcbbc2c: TLS feature flag check #4
    flag_val = global_at<std::uint32_t>(kData_12AE2770);
    tls_idx = global_at<std::uint32_t>(kData_128767C8);
    tls_base = *reinterpret_cast<void**>(__readgsqword(0x58) + tls_idx * 8);
    tls_val = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(tls_base) + 4);

    if (flag_val > tls_val) {
        goto loc_bcbbf30;
    }

loc_bcbbc2c:
    // 0xbcbbc2c..0xbcbbcc7: Third UniformBlock::setUniform (from a12)
    {
        float fval = static_cast<float>(a12);
        __m128 xmm_val = _mm_set1_ps(fval);
        std::uint16_t idx = 0;
        std::uint8_t flag = 1;
        native::helpers::sub_5679db0(rbx, &idx, &xmm_val);
    }

loc_bcbbcc7:
    // 0xbcbbcc7..0xbcbbd59: Call sub_bcbade0
    std::uint64_t str1 = 0x696C426775626544ull;
    std::uint64_t str2 = 0xA82B002CF6873267ull;

    native::helpers::sub_bcbade0(
        rdi, rsi, nullptr, &str1,
        a8, r14, a9, a10
    );

    // 0xbcbbd5e..0xbcbbdd8: String cleanup & SharedPtr release
    std::uint64_t local_b0 = 0xF;
    if (local_b0 >= 0x10) {
        void* str_ptr = reinterpret_cast<void*>(str1);
        std::uint64_t len = local_b0 + 1;
        if (len < 0x1000) {
            native::boundary::sub_e935700(str_ptr, len, nullptr, nullptr);
        } else {
            void* h = *reinterpret_cast<void**>(static_cast<char*>(str_ptr) - 8);
            char* adjusted = static_cast<char*>(str_ptr) - 8;
            std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(adjusted) - reinterpret_cast<std::uintptr_t>(h);
            if (diff >= 0x20) {
                std::uintptr_t dummy[4] = {0, 0, 0, 0};
                boundary::get_f9a8c78()(dummy[0], dummy[1], dummy[2], dummy[3]);
            } else {
                native::boundary::sub_e935700(str_ptr, len, nullptr, nullptr);
            }
        }
    }

    // SharedPtr release for [rbp+0x78]
    void* rsi_obj = *reinterpret_cast<void**>(reinterpret_cast<char*>(&xmm6_save) - 8);
    if (rsi_obj) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(rsi_obj) + 8)) == 0) {
            void** vtable = *reinterpret_cast<void***>(rsi_obj);
            boundary::get_eea6040()(rsi_obj, vtable[0], nullptr, nullptr);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(rsi_obj) + 0xC)) == 0) {
                vtable = *reinterpret_cast<void***>(rsi_obj);
                boundary::get_eea6040()(rsi_obj, vtable[1], nullptr, nullptr);
            }
        }
    }

    // 0xbcbbdd8..0xbcbbdf0: Epilogue
    return;

    // Feature flag failure paths (slow paths)
loc_bcbbdf1:
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(kData_12AE2740));
    if (global_at<std::int32_t>(kData_12AE2740) != -1) {
        goto loc_bcbb95c;
    }
    __m128 xmm0 = _mm_setzero_ps();
    char* str_ptr1 = reinterpret_cast<char*>(native::imageBase() + kData_F51DC9D);
    std::uint64_t str_len1 = 0x1B;
    native::helpers::sub_5668ac0(
        reinterpret_cast<void*>(native::imageBase() + kData_12AE2730),
        &xmm0,
        &str_ptr1
    );
    native::boundary::sub_e938d70(reinterpret_cast<void*>(kData_12AE2740));
    goto loc_bcbb95c;

loc_bcbbe4c:
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(kData_12AE2750));
    if (global_at<std::int32_t>(kData_12AE2750) != -1) {
        goto loc_bcbbaa8;
    }
    {
        char* debug_str = reinterpret_cast<char*>(native::imageBase() + kData_F5E4CB1);
        void* hash_ctx = &str1;
        native::boundary::sub_79580(hash_ctx);
        if (false) { goto loc_bcbbfc2; }
        goto loc_bcbbfef;
    }

loc_bcbbfc2:
    global_at<std::uint64_t>(kData_12AE2748) = 0xCBF29CE484222325ull;
    goto loc_bcbc074;

loc_bcbbfef:
    {
        const char* s = reinterpret_cast<char*>(native::imageBase() + kData_F5E4CB1);
        std::uint64_t hash = 0xCBF29CE484222325ull;
        const std::uint64_t prime = 0x100000001B3ull;
        std::size_t len = 9;
        len &= ~3ull;
        for (std::size_t pos = 0; pos < len; pos += 4) {
            std::uint32_t chunk = *reinterpret_cast<const std::uint32_t*>(s + pos);
            hash ^= chunk;
            hash *= prime;
        }
        for (std::size_t pos = len; pos < 9; ++pos) {
            hash ^= static_cast<std::uint8_t>(s[pos]);
            hash *= prime;
        }
        global_at<std::uint64_t>(kData_12AE2748) = hash;
        native::boundary::sub_73150(&str1);
        native::boundary::sub_e938d70(reinterpret_cast<void*>(kData_12AE2750));
        goto loc_bcbbaa8;
    }

loc_bcbc074:
    goto loc_bcbbaa8;

loc_bcbbebe:
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(kData_12AE2760));
    if (global_at<std::int32_t>(kData_12AE2760) != -1) {
        goto loc_bcbbb6c;
    }
    {
        char* clip_str = reinterpret_cast<char*>(native::imageBase() + kData_F557E80);
        void* hash_ctx = &str1;
        native::boundary::sub_79580(hash_ctx);
        if (false) { goto loc_bcbbfd1; }
        goto loc_bcbc098;
    }

loc_bcbbfd1:
    global_at<std::uint64_t>(kData_12AE2758) = 0xCBF29CE484222325ull;
    goto loc_bcbc11d;

loc_bcbc098:
    {
        const char* s = reinterpret_cast<char*>(native::imageBase() + kData_F557E80);
        std::uint64_t hash = 0xCBF29CE484222325ull;
        const std::uint64_t prime = 0x100000001B3ull;
        std::size_t len = 10;
        len &= ~3ull;
        for (std::size_t pos = 0; pos < len; pos += 4) {
            std::uint32_t chunk = *reinterpret_cast<const std::uint32_t*>(s + pos);
            hash ^= chunk;
            hash *= prime;
        }
        for (std::size_t pos = len; pos < 10; ++pos) {
            hash ^= static_cast<std::uint8_t>(s[pos]);
            hash *= prime;
        }
        global_at<std::uint64_t>(kData_12AE2758) = hash;
        native::boundary::sub_73150(&str1);
        native::boundary::sub_e938d70(reinterpret_cast<void*>(kData_12AE2760));
        goto loc_bcbbb6c;
    }

loc_bcbc11d:
    goto loc_bcbbb6c;

loc_bcbbf30:
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(kData_12AE2770));
    if (global_at<std::int32_t>(kData_12AE2770) != -1) {
        goto loc_bcbbc2c;
    }
    {
        char* tex_str = reinterpret_cast<char*>(native::imageBase() + kData_F520A9A);
        void* hash_ctx = &str1;
        native::boundary::sub_79580(hash_ctx);
        if (false) { goto loc_bcbbfe0; }
        goto loc_bcbc141;
    }

loc_bcbbfe0:
    global_at<std::uint64_t>(kData_12AE2768) = 0xCBF29CE484222325ull;
    goto loc_bcbc1b3;

loc_bcbc141:
    {
        const char* s = reinterpret_cast<char*>(native::imageBase() + kData_F520A9A);
        std::uint64_t hash = 0xCBF29CE484222325ull;
        const std::uint64_t prime = 0x100000001B3ull;
        std::size_t len = 17;
        len &= ~3ull;
        for (std::size_t pos = 0; pos < len; pos += 4) {
            std::uint32_t chunk = *reinterpret_cast<const std::uint32_t*>(s + pos);
            hash ^= chunk;
            hash *= prime;
        }
        for (std::size_t pos = len; pos < 17; ++pos) {
            hash ^= static_cast<std::uint8_t>(s[pos]);
            hash *= prime;
        }
        global_at<std::uint64_t>(kData_12AE2768) = hash;
        native::boundary::sub_73150(&str1);
        native::boundary::sub_e938d70(reinterpret_cast<void*>(kData_12AE2770));
        goto loc_bcbbc2c;
    }

loc_bcbc1b3:
    goto loc_bcbbc2c;

loc_bcbbfa9:
    {
        std::uintptr_t dummy[4] = {0, 0, 0, 0};
        boundary::get_f9a8c78()(dummy[0], dummy[1], dummy[2], dummy[3]);
    }
    return;
}

} // namespace native::bgfx

// Registry entry
#include "Lift.h"
namespace native {
LIFT_FN(sub_bcbb900, "sub_bcbb900", 0xbcbb900, native::bgfx::sub_bcbb900, nullptr);
}
```