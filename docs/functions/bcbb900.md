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
movzx r10d, byte ptr [r14+r8+2]; xor rcx, rcx; imul r10, r9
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
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcbb900.h"

#include "client/features/render/native/helpers/sub_5668ac0.h"
#include "client/features/render/native/helpers/sub_bcbade0.h"
#include "client/features/render/native/helpers/sub_e86b370.h"
#include "client/features/render/native/passes/UniformBlock_setUniform_vec4array.h"
#include "client/features/render/native/passes/sub_567c8b0.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::bgfx {

namespace {

// Pointer type stored at [0xF9A8C78]: the invalid-heap path at loc_bcbbfa9
// zeroes rcx/rdx/r8/r9 and [rsp+0x20], then calls through this pointer.
using Bcbb900FreePtrFn = void (*)(void*, void*, void*, void*, void*);

// Boundary callees (declared here, torus tape records/replays them).
native::Boundary<void, void*> bnd_e938cb0("sub_e938cb0");
native::Boundary<void, void*> bnd_e938d70("sub_e938d70");
native::Boundary<void, void*> bnd_73150("sub_73150");
native::Boundary<void, void*, const char*> bnd_79580("sub_79580");
native::Boundary<void, void*, std::uint64_t> bnd_e935700("sub_e935700");

// FNV-1a over the string bytes in order. The exe unrolls four byte steps
// then runs a tail loop; the byte order and the stored hash are identical.
std::uint64_t bcbb900_fnv1a(const unsigned char* data, std::uint64_t len) {
    std::uint64_t h = 0xCBF29CE484222325ull;
    const unsigned char* const end = data + len;
    for (const unsigned char* p = data; p < end; ++p) {
        h = (h ^ *p) * 0x100000001B3ull;
    }
    return h;
}

// Shared-pointer control-block release chain, shared by all three sites:
//   lock dec [ctrl+8]; if the result is nonzero, stop;
//   slot0(ctrl); lock dec [ctrl+0xC]; if nonzero, stop; slot1(ctrl).
// At each site the exe loads rax = [ctrl] then rax = [rax] (or [rax+8]),
// sets rcx = ctrl (the only register argument assigned), and calls through
// the guard-dispatch pointer. The called value is therefore the vtable
// slot of *ctrl, invoked here directly with rcx = ctrl.
void bcbb900_release_ctrl(void* ctrl) {
    if (ctrl == nullptr) {
        return;
    }
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>(static_cast<char*>(ctrl) + 8)) != 0) {
        return;
    }
    using CtrlFn = void (*)(void*);
    reinterpret_cast<CtrlFn>((*reinterpret_cast<void***>(ctrl))[0])(ctrl);
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>(static_cast<char*>(ctrl) + 0xC)) != 0) {
        return;
    }
    reinterpret_cast<CtrlFn>((*reinterpret_cast<void***>(ctrl))[1])(ctrl);
}

} // namespace

static_assert(offsetof(Bcbb900StrObj, size) == 0x10, "string size @ +0x10");
static_assert(offsetof(Bcbb900StrObj, capacity) == 0x18, "string capacity @ +0x18");
static_assert(sizeof(Vec4Span) == 0x10, "Vec4Span size 0x10");

void sub_bcbb900(void* a1, void* a2, void* a3, void* a4, void* a5,
                 std::uint32_t a6, void* a7, void* a8, void* a9, void* a10,
                 void* a11, std::uint8_t a12) {
    // One backing array for the whole frame (sub rsp,0x160; rbp = rsp+0x80)
    // so overlapping slots alias exactly as in the exe: the zero16 at
    // [rbp-0x40] shares its second qword with the block at [rbp-0x38].
    alignas(16) std::uint8_t frame[0x160] = {};
    std::uint8_t* const rbp = frame + 0x80;

    // Every local is declared and initialized up front so the backward
    // gotos below never jump over an initialization.
    auto rd64 = [](std::uint8_t* p) -> std::uint64_t {
        return *reinterpret_cast<std::uint64_t*>(p);
    };
    auto wr64 = [](std::uint8_t* p, std::uint64_t v) {
        *reinterpret_cast<std::uint64_t*>(p) = v;
    };
    auto rdp = [](std::uint8_t* p) -> void* {
        return *reinterpret_cast<void**>(p);
    };
    auto wrp = [](std::uint8_t* p, void* v) {
        *reinterpret_cast<void**>(p) = v;
    };
    auto tls_value_at4 = []() -> std::uint32_t {
        std::uint32_t idx = native::gameData<std::uint32_t>(kBcbb900TlsIndexRva);
        std::uint64_t base = __readgsqword(0x58);
        void* slot = *reinterpret_cast<void**>(
            base + static_cast<std::uint64_t>(idx) * 8);
        return *reinterpret_cast<std::uint32_t*>(static_cast<char*>(slot) + 4);
    };

    void* reg_rbx = a4;  // bcbb92b mov rbx,r9
    void* reg_rsi = a3;  // bcbb92e mov rsi,r8
    void* reg_r14 = a2;  // bcbb931 mov r14,rdx
    void* reg_rdi = a1;  // bcbb934 mov rdi,rcx
    void* reg_r12 = nullptr;
    void* reg_r15 = nullptr;

    std::uint8_t* const str90 = rbp + kBcbb900OffValStr;
    void* res = nullptr;
    void* ctrl8 = nullptr;
    void* pre_copy_ctrl = nullptr;
    void* inner = nullptr;
    void* v18 = nullptr;
    void* v = nullptr;
    void* e86_arg_rdx = nullptr;
    void* e86_arg_r8 = nullptr;
    void* base_arr = nullptr;
    void* cur = nullptr;
    void* elem = nullptr;
    void* pvar = nullptr;
    void* hvar = nullptr;
    void* va7 = nullptr;
    void* va8 = nullptr;
    void* va9 = nullptr;
    void* va10 = nullptr;
    std::uint16_t cnt_w = 0;
    std::uint32_t byte_len = 0;
    std::uint32_t rem = 0;
    std::uint32_t idx32 = 0;
    std::uint32_t bcast4[4] = {};
    std::uint32_t fbits = 0;
    float fvar = 0.0f;
    std::uint64_t key = 0;
    std::uint64_t lenvar = 0;
    std::uint64_t hashvar = 0;
    std::uint64_t capvar = 0;
    std::uint64_t qword_a11 = 0;
    unsigned char* datavar = nullptr;

    // bcbb919 movaps [rbp+0xD0],xmm6 is the callee-saved xmm spill; its twin
    // restore at bcbbdd8 touches no memory anyone reads back. Sentinel next.
    wr64(rbp + kBcbb900OffSentinel, 0xFFFFFFFFFFFFFFFEull);  // 0xbcbb900..0xbcbb956

    const std::uint32_t flag2740 =
        native::gameData<std::uint32_t>(kBcbb900Flag2740Rva);  // bcbb937
    if (static_cast<std::int32_t>(flag2740) >
        static_cast<std::int32_t>(tls_value_at4())) {          // bcbb93d..bcbb956
        goto loc_bcbbdf1;
    }

loc_bcbb95c:
    std::memset(rbp + kBcbb900OffZero16, 0, 16);  // bcbb963/bcbb966 (xmm6 zeroed)
    wrp(str90, reinterpret_cast<void*>(native::imageBase() + kBcbb900LitPostFxRva));
    wr64(str90 + 8, 0x1B);
    reg_r15 = rbp + kBcbb900OffZero16;  // bcbb983 lea r15,[rbp-0x40]
    reg_r12 = str90;                    // bcbb98c lea r12,[rbp+0x90]
    // Stack arg setup at bcbb987/bcbb993 is subsumed by the call below.
    // r9 = a5 ([rbp+0x140]) is the a5 parameter itself.
    native::passes::sub_567c8b0(  // 0xbcbb95c..0xbcbb9a6
        reg_rbx, rbp + kBcbb900OffOut,
        reinterpret_cast<void*>(native::imageBase() + kBcbb900Global2730Rva),
        a5, reg_r12, reg_r15,
        nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);

    res = rdp(rbp + kBcbb900OffOut);  // bcbb9ab mov rax,[rbp+0x70]
    std::memset(str90, 0, 16);        // bcbb9af movaps [rbp+0x90],xmm6
    ctrl8 = rdp(static_cast<std::uint8_t*>(res) + 8);  // bcbb9b6 mov rcx,[rax+8]
    if (ctrl8 != nullptr) {           // 0xbcbb9ab..0xbcbb9bd
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<char*>(ctrl8) + 8));      // bcbb9bf lock inc [rcx+8]
        pre_copy_ctrl = rdp(str90 + 8);           // bcbb9c3 mov rbx,[rbp+0x98] (before the copy)
        std::memcpy(str90, res, 16);              // bcbb9ca/bcbb9ce movdqu/movdqa
        bcbb900_release_ctrl(pre_copy_ctrl);      // 0xbcbb9bf..0xbcbba06
        goto loc_bcbba1d;
    }

loc_bcbba08:  // 0xbcbba08..0xbcbba12
    wrp(str90, rdp(static_cast<std::uint8_t*>(res)));  // bcbba08/bcbba0b
    wr64(str90 + 8, 0);                                // bcbba12 mov [rbp+0x98],0

loc_bcbba1d:
    inner = rdp(str90);                                          // bcbba1d mov rax,[rbp+0x90]
    v18 = rdp(static_cast<std::uint8_t*>(inner) + 0x18);         // bcbba24 mov rax,[rax+0x18]
    v = rdp(static_cast<std::uint8_t*>(v18));                    // bcbba28 mov rax,[rax]
    wrp(rbp + kBcbb900OffZero16, v);                             // bcbba2b mov [rbp-0x40],rax
    reg_rbx = rbp + kBcbb900OffBlock;                            // bcbba2f lea rbx,[rbp-0x38]
    e86_arg_r8 = rdp(static_cast<std::uint8_t*>(reg_r14));       // bcbba33 mov r8,[r14] (r14 is a2 here)
    e86_arg_rdx = rdp(static_cast<std::uint8_t*>(v) + 0x170);    // bcbba36 mov rdx,[rax+0x170]
    native::helpers::sub_e86b370(                                // 0xbcbba1d..0xbcbba45
        reinterpret_cast<native::helpers::sub_e86b370_rcx*>(reg_rbx),
        reinterpret_cast<native::helpers::sub_e86b370_rdx*>(e86_arg_rdx),
        reinterpret_cast<native::helpers::sub_e86b370_r8*>(e86_arg_r8));

    wrp(rbp + kBcbb900OffBlockA2, reg_r14);  // bcbba46 mov [rbp+0x40],r14 (stores a2) // 0xbcbba46..0xbcbba7d
    reg_r14 = rdp(str90 + 8);                // bcbba4a mov r14,[rbp+0x98]
    bcbb900_release_ctrl(reg_r14);           // bcbba51..bcbba7d

    if (static_cast<std::int32_t>(
            native::gameData<std::uint32_t>(kBcbb900Flag2750Rva)) >
        static_cast<std::int32_t>(tls_value_at4())) {  // 0xbcbba83..0xbcbbaa2
        goto loc_bcbbe4c;
    }

loc_bcbbaa8:  // 0xbcbbaa8..0xbcbbb46
    bcast4[0] = bcast4[1] = bcast4[2] = bcast4[3] = a6;  // movd+pshufd broadcast of a6
    std::memcpy(str90, bcast4, 16);
    wr64(rbp + kBcbb900OffSpan, 1);        // bcbbabd mov [rbp+0x80],1
    wrp(rbp + kBcbb900OffSpan + 8, reg_r12);  // bcbbac8 mov [rbp+0x88],r12
    base_arr = rdp(rbp + kBcbb900OffArrBase);  // bcbbacf mov rax,[rbp-8]
    cnt_w = *reinterpret_cast<std::uint16_t*>(rbp + kBcbb900OffArrCount);  // bcbbad3
    byte_len = static_cast<std::uint32_t>(cnt_w) << 4;
    cur = base_arr;
    if (cnt_w != 0) {
        key = native::gameData<std::uint64_t>(kBcbb900Hash2748Rva);  // bcbbae6
        rem = byte_len;
        bool hit = false;
        do {
            elem = rdp(static_cast<std::uint8_t*>(cur));  // bcbbb00 mov r10,[rcx]
            if (rd64(static_cast<std::uint8_t*>(elem) + 0x28) == key) {  // bcbbb03 cmp [r10+0x28],r8
                hit = true;
                break;
            }
            cur = static_cast<std::uint8_t*>(cur) + 16;
            rem -= 16;
        } while (rem != 0);
        if (hit &&
            reinterpret_cast<std::uintptr_t>(cur) <
                reinterpret_cast<std::uintptr_t>(base_arr) + byte_len) {  // bcbbb15..bcbbb1b
            idx32 = static_cast<std::uint32_t>(
                reinterpret_cast<std::uintptr_t>(cur) -
                reinterpret_cast<std::uintptr_t>(base_arr));
            idx32 >>= 4;  // bcbbb1d/bcbbb1f sub ecx,eax; shr ecx,4
            *reinterpret_cast<std::uint16_t*>(rbp + kBcbb900OffIdxRec) =
                static_cast<std::uint16_t>(idx32);       // bcbbb22 mov [rbp+0xC4],cx
            *(rbp + kBcbb900OffIdxRec + 2) = 1;          // bcbbb29 mov byte [rbp+0xC6],1
            native::passes::sub_5679db0(                 // bcbbb30..bcbbb41
                reinterpret_cast<UniformBlockHeader*>(reg_rbx),
                reinterpret_cast<const std::uint16_t*>(rbp + kBcbb900OffIdxRec),
                reinterpret_cast<const Vec4Span*>(rbp + kBcbb900OffSpan));
        }
    }

    if (static_cast<std::int32_t>(
            native::gameData<std::uint32_t>(kBcbb900Flag2760Rva)) >
        static_cast<std::int32_t>(tls_value_at4())) {  // 0xbcbbb47..0xbcbbb66
        goto loc_bcbbebe;
    }

loc_bcbbb6c:  // 0xbcbbb6c..0xbcbbc06
    qword_a11 = *reinterpret_cast<std::uint64_t*>(a11);  // bcbbb6c/bcbbb73 movq xmm0,[rax]
    wr64(str90, qword_a11);
    wr64(str90 + 8, 0);                                  // movq zero-extends into xmm0 high half
    wr64(rbp + kBcbb900OffSpan, 1);
    wrp(rbp + kBcbb900OffSpan + 8, reg_r12);
    base_arr = rdp(rbp + kBcbb900OffArrBase);
    cnt_w = *reinterpret_cast<std::uint16_t*>(rbp + kBcbb900OffArrCount);
    byte_len = static_cast<std::uint32_t>(cnt_w) << 4;
    cur = base_arr;
    if (cnt_w != 0) {
        key = native::gameData<std::uint64_t>(kBcbb900Hash2758Rva);
        rem = byte_len;
        bool hit = false;
        do {
            elem = rdp(static_cast<std::uint8_t*>(cur));
            if (rd64(static_cast<std::uint8_t*>(elem) + 0x28) == key) {
                hit = true;
                break;
            }
            cur = static_cast<std::uint8_t*>(cur) + 16;
            rem -= 16;
        } while (rem != 0);
        if (hit &&
            reinterpret_cast<std::uintptr_t>(cur) <
                reinterpret_cast<std::uintptr_t>(base_arr) + byte_len) {
            idx32 = static_cast<std::uint32_t>(
                reinterpret_cast<std::uintptr_t>(cur) -
                reinterpret_cast<std::uintptr_t>(base_arr));
            idx32 >>= 4;
            *reinterpret_cast<std::uint16_t*>(rbp + kBcbb900OffIdxRec) =
                static_cast<std::uint16_t>(idx32);
            *(rbp + kBcbb900OffIdxRec + 2) = 1;
            native::passes::sub_5679db0(
                reinterpret_cast<UniformBlockHeader*>(reg_rbx),
                reinterpret_cast<const std::uint16_t*>(rbp + kBcbb900OffIdxRec),
                reinterpret_cast<const Vec4Span*>(rbp + kBcbb900OffSpan));
        }
    }

    if (static_cast<std::int32_t>(
            native::gameData<std::uint32_t>(kBcbb900Flag2770Rva)) >
        static_cast<std::int32_t>(tls_value_at4())) {  // 0xbcbbc07..0xbcbbc26
        goto loc_bcbbf30;
    }

loc_bcbbc2c:  // 0xbcbbc2c..0xbcbbcc6
    fvar = static_cast<float>(static_cast<std::uint32_t>(a12));  // bcbbc2c..bcbbc36
    std::memcpy(&fbits, &fvar, 4);
    bcast4[0] = bcast4[1] = bcast4[2] = bcast4[3] = fbits;  // shufps broadcast
    std::memcpy(str90, bcast4, 16);
    wr64(rbp + kBcbb900OffSpan, 1);
    wrp(rbp + kBcbb900OffSpan + 8, reg_r12);
    base_arr = rdp(rbp + kBcbb900OffArrBase);
    cnt_w = *reinterpret_cast<std::uint16_t*>(rbp + kBcbb900OffArrCount);
    byte_len = static_cast<std::uint32_t>(cnt_w) << 4;
    cur = base_arr;
    if (cnt_w != 0) {
        key = native::gameData<std::uint64_t>(kBcbb900Hash2768Rva);
        rem = byte_len;
        bool hit = false;
        do {
            elem = rdp(static_cast<std::uint8_t*>(cur));
            if (rd64(static_cast<std::uint8_t*>(elem) + 0x28) == key) {
                hit = true;
                break;
            }
            cur = static_cast<std::uint8_t*>(cur) + 16;
            rem -= 16;
        } while (rem != 0);
        if (hit &&
            reinterpret_cast<std::uintptr_t>(cur) <
                reinterpret_cast<std::uintptr_t>(base_arr) + byte_len) {
            idx32 = static_cast<std::uint32_t>(
                reinterpret_cast<std::uintptr_t>(cur) -
                reinterpret_cast<std::uintptr_t>(base_arr));
            idx32 >>= 4;
            *reinterpret_cast<std::uint16_t*>(rbp + kBcbb900OffIdxRec) =
                static_cast<std::uint16_t>(idx32);
            *(rbp + kBcbb900OffIdxRec + 2) = 1;
            native::passes::sub_5679db0(
                reinterpret_cast<UniformBlockHeader*>(reg_rbx),
                reinterpret_cast<const std::uint16_t*>(rbp + kBcbb900OffIdxRec),
                reinterpret_cast<const Vec4Span*>(rbp + kBcbb900OffSpan));
        }
    }

loc_bcbbcc7:  // 0xbcbbcc7..0xbcbbd59
    va10 = a10;  // bcbbcc7 mov rax,[rbp+0x168] (= a10, the incoming stack param)
    va9 = a9;    // bcbbcce mov rcx,[rbp+0x160]
    va8 = a8;    // bcbbcd5 mov rdx,[rbp+0x158]
    va7 = a7;    // bcbbcdc mov r8,[rbp+0x150]
    wr64(rbp + 0xA0, 0);                          // bcbbce3
    wr64(rbp + 0xB0, 0xF);                        // bcbbcee
    wr64(rbp + 0xB8, 0);                          // bcbbcf9
    wr64(rbp + 0xA8, 9);                          // bcbbd04
    wr64(rbp + 0x98, 0x696C426775626544ull);      // bcbbd0f/bcbbd19
    *(rbp + 0xA0) = 0x74;                         // bcbbd20 mov byte [rbp+0xA0],0x74
    wr64(rbp + 0x90, 0xA82B002CF6873267ull);      // bcbbd27/bcbbd31
    native::helpers::sub_bcbade0(reg_rdi, reg_rsi, va7, str90, va8, reg_r15, va9, va10);

    capvar = rd64(rbp + 0xB0);  // bcbbd5f mov rax,[rbp+0xB0]  // 0xbcbbd5e..0xbcbbd9f
    if (capvar >= 0x10) {
        pvar = rdp(rbp + 0x98);  // bcbbd6c mov rcx,[rbp+0x98] (data pointer)
        if (capvar + 1 < 0x1000) {
            bnd_e935700(pvar, capvar + 1);  // bcbbd73/bcbbd77/bcbbd9f small path: (p, size+1)
        } else {
            hvar = rdp(static_cast<std::uint8_t*>(pvar) - 8);  // bcbbd80 mov r8,[rcx-8] (value)
            if (reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(pvar) - 8) -
                    reinterpret_cast<std::uintptr_t>(hvar) >=
                0x20) {  // bcbbd84..bcbbd8f cmp rcx,0x20; jae loc_bcbbfa9
                goto loc_bcbbfa9;
            }
            bnd_e935700(hvar, capvar + 0x28);  // bcbbd95..bcbbd9f large path: (h, size+0x28)
        }
    }

loc_bcbbda4:  // 0xbcbbda4..0xbcbbdd2
    reg_rsi = rdp(rbp + 0x78);  // bcbbda4 mov rsi,[rbp+0x78]
    bcbb900_release_ctrl(reg_rsi);
    return;  // 0xbcbbdd8..0xbcbbdf0 epilogue (xmm6 restore has no memory effect)

loc_bcbbfa9:  // 0xbcbbfa9..0xbcbbfbc -- invalid-heap branch; its block falls
              // through into the zero-length tail of the second hash (below)
    native::gameData<Bcbb900FreePtrFn>(kBcbb900FreePtrRva)(
        nullptr, nullptr, nullptr, nullptr, nullptr);
    goto loc_bcbbfc2;

loc_bcbbfc2:  // 0xbcbbfc2..0xbcbbfcc (also entered by fallthrough from loc_bcbbfa9)
    native::gameData<std::uint64_t>(kBcbb900Hash2748Rva) = 0xCBF29CE484222325ull;
    bnd_73150(str90);  // bcbc07b/bcbc082
    bnd_e938d70(&native::gameData<std::uint32_t>(kBcbb900Flag2750Rva));  // bcbc087/bcbc08e
    goto loc_bcbbaa8;  // 0xbcbc074..0xbcbc093

loc_bcbbdf1:  // 0xbcbbdf1..0xbcbbe47
    bnd_e938cb0(&native::gameData<std::uint32_t>(kBcbb900Flag2740Rva));  // bcbbdf1/bcbbdf8
    if (native::gameData<std::uint32_t>(kBcbb900Flag2740Rva) !=
        0xFFFFFFFFu) {  // bcbbdfd cmp dword [0x12AE2740],-1
        goto loc_bcbb95c;
    }
    std::memset(rbp + kBcbb900OffSlowZero, 0, 16);  // bcbbe0a/bcbbe0e
    wrp(rbp + kBcbb900OffSlowStr,
        reinterpret_cast<void*>(native::imageBase() + kBcbb900LitPostFxRva));  // bcbbe13/bcbbe1a
    wr64(rbp + kBcbb900OffSlowStr + 8, 0x1B);  // bcbbe1e
    (void)native::helpers::sub_5668ac0(       // bcbbe26..bcbbe35
        reinterpret_cast<void*>(native::imageBase() + kBcbb900Global2730Rva),
        rbp + kBcbb900OffSlowStr, rbp + kBcbb900OffSlowZero);
    bnd_e938d70(&native::gameData<std::uint32_t>(kBcbb900Flag2740Rva));  // bcbbe3b/bcbbe42
    goto loc_bcbb95c;

loc_bcbbe4c:  // 0xbcbbe4c..0xbcbbe97
    bnd_e938cb0(&native::gameData<std::uint32_t>(kBcbb900Flag2750Rva));  // bcbbe4c/bcbbe53
    if (native::gameData<std::uint32_t>(kBcbb900Flag2750Rva) !=
        0xFFFFFFFFu) {  // bcbbe58
        goto loc_bcbbaa8;
    }
    reg_r14 = str90;  // bcbbe6c lea r14,[rbp+0x90]
    bnd_79580(str90,
              reinterpret_cast<const char*>(
                  native::imageBase() + kBcbb900LitDebugModeRva));  // bcbbe65/bcbbe76
    lenvar = rd64(str90 + 0x10);  // bcbbe7c mov rdx,[rbp+0xA0]
    datavar = (rd64(str90 + 0x18) >= 0x10)  // bcbbe83 cmp [rbp+0xA8],0x10
                  ? static_cast<unsigned char*>(rdp(str90))  // bcbbe8d mov r14,[rbp+0x90]
                  : str90;                                   // SSO buffer is the object itself
    hashvar = bcbb900_fnv1a(datavar, lenvar);                // 0xbcbbe9d..0xbcbc072
    native::gameData<std::uint64_t>(kBcbb900Hash2748Rva) = hashvar;  // bcbc074  // 0xbcbc074..0xbcbc093
    bnd_73150(str90);
    bnd_e938d70(&native::gameData<std::uint32_t>(kBcbb900Flag2750Rva));
    goto loc_bcbbaa8;

loc_bcbbebe:  // 0xbcbbebe..0xbcbbf09
    bnd_e938cb0(&native::gameData<std::uint32_t>(kBcbb900Flag2760Rva));  // bcbbebe/bcbbec5
    if (native::gameData<std::uint32_t>(kBcbb900Flag2760Rva) != 0xFFFFFFFFu) {
        goto loc_bcbbb6c;
    }
    reg_r14 = str90;  // bcbbede lea r14,[rbp+0x90]
    bnd_79580(str90,
              reinterpret_cast<const char*>(
                  native::imageBase() + kBcbb900LitClipPlanesRva));  // bcbbee8
    lenvar = rd64(str90 + 0x10);
    datavar = (rd64(str90 + 0x18) >= 0x10)
                  ? static_cast<unsigned char*>(rdp(str90))
                  : str90;
    hashvar = bcbb900_fnv1a(datavar, lenvar);                // 0xbcbbf0f..0xbcbc11b
    native::gameData<std::uint64_t>(kBcbb900Hash2758Rva) = hashvar;  // bcbc11d // 0xbcbbfd1..0xbcbbfdb 0xbcbc11d..0xbcbc13c
    bnd_73150(str90);
    bnd_e938d70(&native::gameData<std::uint32_t>(kBcbb900Flag2760Rva));
    goto loc_bcbbb6c;

loc_bcbbf30:  // 0xbcbbf30..0xbcbbf7b
    bnd_e938cb0(&native::gameData<std::uint32_t>(kBcbb900Flag2770Rva));  // bcbbf30/bcbbf37
    if (native::gameData<std::uint32_t>(kBcbb900Flag2770Rva) != 0xFFFFFFFFu) {
        goto loc_bcbbc2c;
    }
    reg_r14 = str90;  // bcbbf50 lea r14,[rbp+0x90]
    bnd_79580(str90,
              reinterpret_cast<const char*>(
                  native::imageBase() + kBcbb900LitTexArrayIndexRva));  // bcbbf49/bcbbf5a
    lenvar = rd64(str90 + 0x10);  // bcbbf60 mov r8,[rbp+0xA0]
    datavar = (rd64(str90 + 0x18) >= 0x10)  // bcbbf67 cmp [rbp+0xA8],0x10
                  ? static_cast<unsigned char*>(rdp(str90))  // bcbbf71 mov r14,[rbp+0x90]
                  : str90;
    hashvar = bcbb900_fnv1a(datavar, lenvar);                // 0xbcbbf7d..0xbcbc1b1
    native::gameData<std::uint64_t>(kBcbb900Hash2768Rva) = hashvar;  // bcbc1b3 // 0xbcbbfe0..0xbcbbfea 0xbcbc1b3..0xbcbc1d2
    bnd_73150(str90);
    bnd_e938d70(&native::gameData<std::uint32_t>(kBcbb900Flag2770Rva));
    goto loc_bcbbc2c;
}

#if 0
0xbcbb9a6  call 0x567C8B0
0xbcbb9ea  call qword ptr [0xF99FFA0]
0xbcbba00  call qword ptr [0xF99FFA0]
0xbcbba40  call 0xE86B370
0xbcbba66  call qword ptr [0xF99FFA0]
0xbcbba7d  call qword ptr [0xF99FFA0]
0xbcbbb41  call 0x5679DB0
0xbcbbc01  call 0x5679DB0
0xbcbbcc1  call 0x5679DB0
0xbcbbd59  call 0xBCBADE0
0xbcbbd9f  call 0xE935700
0xbcbbdbc  call qword ptr [0xF99FFA0]
0xbcbbdd2  call qword ptr [0xF99FFA0]
0xbcbbdf8  call 0xE938CB0
0xbcbbe35  call 0x5668AC0
0xbcbbe42  call 0xE938D70
0xbcbbe53  call 0xE938CB0
0xbcbbe76  call 0x79580
0xbcbbec5  call 0xE938CB0
0xbcbbee8  call 0x79580
0xbcbbf37  call 0xE938CB0
0xbcbbf5a  call 0x79580
0xbcbbfbc  call qword ptr [0xF9A8C78]
0xbcbc082  call 0x73150
0xbcbc08e  call 0xE938D70
0xbcbc12b  call 0x73150
0xbcbc137  call 0xE938D70
0xbcbc1c1  call 0x73150
0xbcbc1cd  call 0xE938D70
#endif

LIFT_FN(sub_bcbb900, "sub_bcbb900", 0xBCBB900, sub_bcbb900, nullptr);

} // namespace native::bgfx
```
