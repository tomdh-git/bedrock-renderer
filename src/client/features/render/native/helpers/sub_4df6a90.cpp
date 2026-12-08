// LIFT 0x4df6a90 size 0x21b 1.26.62.01 sub_4df6a90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4df6a90.h"


namespace native::helpers {

LIFT_FN(sub_4df6a90, "sub_4df6a90", 0x4df6a90, sub_4df6a90, nullptr);

// Verbatim call instructions from the disassembly of [0x4df6a90, 0x4df6cab) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4df6b29  call 0xDA490
0x4df6be4  call 0xDA490
0x4df6c31  call 0xDA490
0x4df6c93  call 0x4DF6CB0
0x4df6ca5  call 0xE951550
#endif

// Forward declarations for callees
extern "C" void sub_da490(void* controllerLo, uint32_t a2, uint32_t a3, const char* format, void* arg5);
extern "C" void sub_4df6cb0(void* rcx, void* rdx, void* r8);
extern "C" void sub_e951550(void* cookie);

// String literals from the binary (RIP-relative addresses)
static constexpr const char* STR_MISSING_DEFAULT_TEXTURE = "Render Controller: %s is missing its default texture";
static constexpr const char* STR_MISSING_GLINT_TEXTURE = "Render Controller: %s defines Glint, but does not have a glint texture";
static constexpr const char* STR_MISSING_MASKED_MULTITEX = "Render Controller: %s defines Masked Multitexture, but does not have a Masked Multitexture";
static constexpr const char* STR_MISSING_MULTIPLICATIVE_TINT = "Render Controller: %s defines Multiplicative-Tint, but does not have a Multiplicative-Tint";
static constexpr const char* STR_TWO_TEX_GLINT_MASKED = "Render Controller: %s provides 2 textures, but using a Glint and Masked Multitexture mater";
static constexpr const char* STR_TWO_TEX_GLINT_MULTIPLICATIVE = "Render Controller: %s provides 2 textures, but using a Glint and Multiplicative-Tint mater";

bool sub_4df6a90(RenderController* controller, TextureSet* textures, MaterialData* material) {
    // Stack frame for cookie and spill slots
    uintptr_t cookie = native::gameData<uintptr_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(&cookie);
    uint32_t flags = 0;
    const char* errorString = nullptr;
    void* spill30 = nullptr;
    void* spill38 = nullptr;

    // 0x4df6a90..0x4df6aa9: basic block 0
    // 0x4df6a90  sub rsp,0x48
    // 0x4df6a94  mov rax,[0x1230A0C0]
    // 0x4df6a9b  xor rax,rsp
    // 0x4df6a9e  mov [rsp+0x40],rax
    // 0x4df6aa3  cmp qword ptr [rdx],0
    // 0x4df6aa7  je short 0x4DF6AF5
    // -> if *(a1) == 0x0 goto L_0x4df6af5
    // -> if *(a1) != 0x0 goto L_0x4df6aa9
    if (textures->defaultTexture == 0) {
        goto L_0x4df6af5;
    }

    // 0x4df6aa9..0x4df6ab4: basic block 1
    // 0x4df6aa9  mov al,1
    // 0x4df6aab  cmp byte ptr [rcx+0x25C],1
    // 0x4df6ab2  jne short 0x4DF6B30
    // -> if *u8(a0+0x25C) != 0x1 goto L_0x4df6b30
    // -> if *u8(a0+0x25C) == 0x1 goto L_0x4df6ab4
    if (controller->hasDefaultTex != 1) {
        goto L_0x4df6b30;
    }

    // 0x4df6ab4..0x4df6ac4: basic block 2
    // 0x4df6ab4  mov r9d,[rcx+0x258]
    // 0x4df6abb  test r9b,r9b
    // 0x4df6abe  js 0x4DF6B4D
    // -> if u8(*u32(a0+0x258)) <0 0 goto L_0x4df6b4d
    // -> if u8(*u32(a0+0x258)) >=0 0 goto L_0x4df6ac4
    flags = controller->flags;
    if (static_cast<int8_t>(flags) < 0) {
        goto L_0x4df6b4d;
    }

    // 0x4df6ac4..0x4df6ad1: basic block 3
    // 0x4df6ac4  test r9d,0x400
    // 0x4df6acb  jne 0x4DF6B81
    // -> if (*u32(a0+0x258) & 0x400) != 0 goto L_0x4df6b81
    // -> if (*u32(a0+0x258) & 0x400) == 0 goto L_0x4df6ad1
    if (flags & 0x400) {
        goto L_0x4df6b81;
    }

    // 0x4df6ad1..0x4df6ada: basic block 4
    // 0x4df6ad1  test r9d,0x20000
    // 0x4df6ad8  je short 0x4DF6B30
    // -> if (*u32(a0+0x258) & 0x20000) == 0 goto L_0x4df6b30
    // -> if (*u32(a0+0x258) & 0x20000) != 0 goto L_0x4df6ada
    if ((flags & 0x20000) == 0) {
        goto L_0x4df6b30;
    }

    // 0x4df6ada..0x4df6ae1: basic block 5
    // 0x4df6ada  cmp qword ptr [rdx+0x40],0
    // 0x4df6adf  jne short 0x4DF6B30
    // -> if *(a1+0x40) != 0x0 goto L_0x4df6b30
    // -> if *(a1+0x40) == 0x0 goto L_0x4df6ae1
    if (textures->glintTexture != 0) {
        goto L_0x4df6b30;
    }

    // 0x4df6ae1..0x4df6aec: basic block 6
    // 0x4df6ae1  cmp qword ptr [r8+0x20],0x10
    // 0x4df6ae6  jb 0x4DF6BEE
    // -> if *(a2+0x20) <u 0x10 goto L_0x4df6bee
    // -> if *(a2+0x20) >=u 0x10 goto L_0x4df6aec
    if (material->nameLength < 0x10) {
        goto L_0x4df6bee;
    }

    // 0x4df6aec..0x4df6af5: basic block 7
    // 0x4df6aec  mov r8,[r8+8]
    // 0x4df6af0  jmp 0x4DF6BF2
    // -> if jmp goto L_0x4df6bf2
    material = reinterpret_cast<MaterialData*>(material->namePtr);
    goto L_0x4df6bf2;

L_0x4df6af5:
    // 0x4df6af5..0x4df6afc: basic block 8
    // 0x4df6af5  cmp qword ptr [r8+0x20],0x10
    // 0x4df6afa  jb short 0x4DF6B02
    // -> if *(a2+0x20) <u 0x10 goto L_0x4df6b02
    // -> if *(a2+0x20) >=u 0x10 goto L_0x4df6afc
    if (material->nameLength < 0x10) {
        goto L_0x4df6b02;
    }

    // 0x4df6afc..0x4df6b02: basic block 9
    // 0x4df6afc  mov r8,[r8+8]
    // 0x4df6b00  jmp short 0x4DF6B06
    // -> if jmp goto L_0x4df6b06
    material = reinterpret_cast<MaterialData*>(material->namePtr);
    goto L_0x4df6b06;

L_0x4df6b02:
    // 0x4df6b02..0x4df6b06: basic block 10
    // 0x4df6b02  add r8,8
    // -> if fallthrough goto L_0x4df6b06
    material = reinterpret_cast<MaterialData*>(reinterpret_cast<uintptr_t>(material) + 8);

L_0x4df6b06:
    // 0x4df6b06..0x4df6b2e: basic block 11
    // 0x4df6b06  mov [rsp+0x38],r8
    // 0x4df6b0b  lea rax,[rsp+0x38]
    // 0x4df6b10  mov [rsp+0x20],rax
    // 0x4df6b15  lea r9,[0xF5C69C4]
    // 0x4df6b1c  mov cl,1
    // 0x4df6b1e  mov edx,3
    // 0x4df6b23  mov r8d,0x1A
    // 0x4df6b29  call 0xDA490
    // -> if fallthrough goto L_0x4df6b2e
    spill38 = material;
    sub_da490(reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(controller) & ~0xFFULL) | 1), 3, 0x1A, reinterpret_cast<const char*>(native::imageBase() + 0xF5C69C4), &spill38);

L_0x4df6b2e:
    // 0x4df6b2e..0x4df6b30: basic block 12
    // 0x4df6b2e  xor eax,eax
    // -> if fallthrough goto L_0x4df6b30
    // Return false (validation failed)
    goto L_0x4df6b30_fail;

L_0x4df6b30:
    // 0x4df6b30..0x4df6b48: basic block 13
    // 0x4df6b30  mov rcx,[rsp+0x40]
    // 0x4df6b35  xor rcx,rsp
    // 0x4df6b38  mov rdx,[0x1230A0C0]
    // 0x4df6b3f  cmp rdx,rcx
    // 0x4df6b42  jne 0x4DF6C9D
    // -> if *(&data_1230a0c0) != ? goto L_0x4df6c9d
    // -> if *(&data_1230a0c0) == ? goto L_0x4df6b48
    {
        uintptr_t check = native::gameData<uintptr_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(&cookie);
        if (check != cookie) {
            goto L_0x4df6c9d;
        }
    }

    // 0x4df6b48..0x4df6b4d: basic block 14
    // 0x4df6b48  add rsp,0x48
    // 0x4df6b4c  ret
    // -> (fall-through / ret / end)
    return true;

L_0x4df6b30_fail:
    // Stack cookie check on failure path
    {
        uintptr_t check = native::gameData<uintptr_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(&cookie);
        if (check != cookie) {
            goto L_0x4df6c9d;
        }
    }
    return false;

L_0x4df6b4d:
    // 0x4df6b4d..0x4df6b54: basic block 15
    // 0x4df6b4d  cmp qword ptr [rdx+0x40],0
    // 0x4df6b52  je short 0x4DF6B95
    // -> if *(a1+0x40) == 0x0 goto L_0x4df6b95
    // -> if *(a1+0x40) != 0x0 goto L_0x4df6b54
    if (textures->glintTexture == 0) {
        goto L_0x4df6b95;
    }

    // 0x4df6b54..0x4df6b5d: basic block 16
    // 0x4df6b54  test r9d,0x400
    // 0x4df6b5b  jne short 0x4DF6BA2
    // -> if (*u32(a0+0x258) & 0x400) != 0 goto L_0x4df6ba2
    // -> if (*u32(a0+0x258) & 0x400) == 0 goto L_0x4df6b5d
    if (flags & 0x400) {
        goto L_0x4df6ba2;
    }

    // 0x4df6b5d..0x4df6b66: basic block 17
    // 0x4df6b5d  test r9d,0x20000
    // 0x4df6b64  je short 0x4DF6B30
    // -> if (*u32(a0+0x258) & 0x20000) == 0 goto L_0x4df6b30
    // -> if (*u32(a0+0x258) & 0x20000) != 0 goto L_0x4df6b66
    if ((flags & 0x20000) == 0) {
        goto L_0x4df6b30;
    }

    // 0x4df6b66..0x4df6b6d: basic block 18
    // 0x4df6b66  cmp qword ptr [rdx+0x50],0
    // 0x4df6b6b  jne short 0x4DF6B30
    // -> if *(a1+0x50) != 0x0 goto L_0x4df6b30
    // -> if *(a1+0x50) == 0x0 goto L_0x4df6b6d
    if (textures->multitexture != 0) {
        goto L_0x4df6b30;
    }

    // 0x4df6b6d..0x4df6b78: basic block 19
    // 0x4df6b6d  cmp qword ptr [rcx+0x50],0x10
    // 0x4df6b72  jb 0x4DF6C3B
    // -> if *(a0+0x50) <u 0x10 goto L_0x4df6c3b
    // -> if *(a0+0x50) >=u 0x10 goto L_0x4df6b78
    if (controller->textureSize < 0x10) {
        goto L_0x4df6c3b;
    }

    // 0x4df6b78..0x4df6b81: basic block 20
    // 0x4df6b78  mov rcx,[rcx+0x38]
    // 0x4df6b7c  jmp 0x4DF6C3F
    // -> if jmp goto L_0x4df6c3f
    controller = reinterpret_cast<RenderController*>(controller->texturePtr);
    goto L_0x4df6c3f;

L_0x4df6b81:
    // 0x4df6b81..0x4df6b88: basic block 21
    // 0x4df6b81  cmp qword ptr [rdx+0x40],0
    // 0x4df6b86  jne short 0x4DF6B30
    // -> if *(a1+0x40) != 0x0 goto L_0x4df6b30
    // -> if *(a1+0x40) == 0x0 goto L_0x4df6b88
    if (textures->glintTexture != 0) {
        goto L_0x4df6b30;
    }

    // 0x4df6b88..0x4df6b8f: basic block 22
    // 0x4df6b88  cmp qword ptr [r8+0x20],0x10
    // 0x4df6b8d  jb short 0x4DF6C0A
    // -> if *(a2+0x20) <u 0x10 goto L_0x4df6c0a
    // -> if *(a2+0x20) >=u 0x10 goto L_0x4df6b8f
    if (material->nameLength < 0x10) {
        goto L_0x4df6c0a;
    }

    // 0x4df6b8f..0x4df6b95: basic block 23
    // 0x4df6b8f  mov r8,[r8+8]
    // 0x4df6b93  jmp short 0x4DF6C0E
    // -> if jmp goto L_0x4df6c0e
    material = reinterpret_cast<MaterialData*>(material->namePtr);
    goto L_0x4df6c0e;

L_0x4df6b95:
    // 0x4df6b95..0x4df6b9c: basic block 24
    // 0x4df6b95  cmp qword ptr [r8+0x20],0x10
    // 0x4df6b9a  jb short 0x4DF6BBD
    // -> if *(a2+0x20) <u 0x10 goto L_0x4df6bbd
    // -> if *(a2+0x20) >=u 0x10 goto L_0x4df6b9c
    if (material->nameLength < 0x10) {
        goto L_0x4df6bbd;
    }

    // 0x4df6b9c..0x4df6ba2: basic block 25
    // 0x4df6b9c  mov r8,[r8+8]
    // 0x4df6ba0  jmp short 0x4DF6BC1
    // -> if jmp goto L_0x4df6bc1
    material = reinterpret_cast<MaterialData*>(material->namePtr);
    goto L_0x4df6bc1;

L_0x4df6ba2:
    // 0x4df6ba2..0x4df6ba9: basic block 26
    // 0x4df6ba2  cmp qword ptr [rdx+0x50],0
    // 0x4df6ba7  jne short 0x4DF6B30
    // -> if *(a1+0x50) != 0x0 goto L_0x4df6b30
    // -> if *(a1+0x50) == 0x0 goto L_0x4df6ba9
    if (textures->multitexture != 0) {
        goto L_0x4df6b30;
    }

    // 0x4df6ba9..0x4df6bb4: basic block 27
    // 0x4df6ba9  cmp qword ptr [rcx+0x50],0x10
    // 0x4df6bae  jb 0x4DF6C63
    // -> if *(a0+0x50) <u 0x10 goto L_0x4df6c63
    // -> if *(a0+0x50) >=u 0x10 goto L_0x4df6bb4
    if (controller->textureSize < 0x10) {
        goto L_0x4df6c63;
    }

    // 0x4df6bb4..0x4df6bbd: basic block 28
    // 0x4df6bb4  mov rcx,[rcx+0x38]
    // 0x4df6bb8  jmp 0x4DF6C67
    // -> if jmp goto L_0x4df6c67
    controller = reinterpret_cast<RenderController*>(controller->texturePtr);
    goto L_0x4df6c67;

L_0x4df6bbd:
    // 0x4df6bbd..0x4df6bc1: basic block 29
    // 0x4df6bbd  add r8,8
    // -> if fallthrough goto L_0x4df6bc1
    material = reinterpret_cast<MaterialData*>(reinterpret_cast<uintptr_t>(material) + 8);

L_0x4df6bc1:
    // 0x4df6bc1..0x4df6bee: basic block 30
    // 0x4df6bc1  mov [rsp+0x38],r8
    // 0x4df6bc6  lea rax,[rsp+0x38]
    // 0x4df6bcb  mov [rsp+0x20],rax
    // 0x4df6bd0  lea r9,[0xF5C691A]
    // 0x4df6bd7  mov cl,1
    // 0x4df6bd9  mov edx,3
    // 0x4df6bde  mov r8d,0x1A
    // 0x4df6be4  call 0xDA490
    // 0x4df6be9  jmp 0x4DF6B2E
    // -> if jmp goto L_0x4df6b2e
    spill38 = material;
    sub_da490(reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(controller) & ~0xFFULL) | 1), 3, 0x1A, reinterpret_cast<const char*>(native::imageBase() + 0xF5C691A), &spill38);
    goto L_0x4df6b2e;

L_0x4df6bee:
    // 0x4df6bee..0x4df6bf2: basic block 31
    // 0x4df6bee  add r8,8
    // -> if fallthrough goto L_0x4df6bf2
    material = reinterpret_cast<MaterialData*>(reinterpret_cast<uintptr_t>(material) + 8);

L_0x4df6bf2:
    // 0x4df6bf2..0x4df6c0a: basic block 32
    // 0x4df6bf2  mov [rsp+0x38],r8
    // 0x4df6bf7  lea rax,[rsp+0x38]
    // 0x4df6bfc  mov [rsp+0x20],rax
    // 0x4df6c01  lea r9,[0xF5C6A56]
    // 0x4df6c08  jmp short 0x4DF6C24
    // -> if jmp goto L_0x4df6c24
    spill38 = material;
    errorString = reinterpret_cast<const char*>(native::imageBase() + 0xF5C6A56);
    goto L_0x4df6c24;

L_0x4df6c0a:
    // 0x4df6c0a..0x4df6c0e: basic block 33
    // 0x4df6c0a  add r8,8
    // -> if fallthrough goto L_0x4df6c0e
    material = reinterpret_cast<MaterialData*>(reinterpret_cast<uintptr_t>(material) + 8);

L_0x4df6c0e:
    // 0x4df6c0e..0x4df6c24: basic block 34
    // 0x4df6c0e  mov [rsp+0x38],r8
    // 0x4df6c13  lea rax,[rsp+0x38]
    // 0x4df6c18  mov [rsp+0x20],rax
    // 0x4df6c1d  lea r9,[0xF5C6961]
    // -> if fallthrough goto L_0x4df6c24
    spill38 = material;
    errorString = reinterpret_cast<const char*>(native::imageBase() + 0xF5C6961);
    // fallthrough to L_0x4df6c24

L_0x4df6c24:
    // 0x4df6c24..0x4df6c3b: basic block 35
    // 0x4df6c24  mov cl,1
    // 0x4df6c26  mov edx,3
    // 0x4df6c2b  mov r8d,0x1A
    // 0x4df6c31  call 0xDA490
    // 0x4df6c36  jmp 0x4DF6B2E
    // -> if jmp goto L_0x4df6b2e
    sub_da490(reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(controller) & ~0xFFULL) | 1), 3, 0x1A, errorString, &spill38);
    goto L_0x4df6b2e;

L_0x4df6c3b:
    // 0x4df6c3b..0x4df6c3f: basic block 36
    // 0x4df6c3b  add rcx,0x38
    // -> if fallthrough goto L_0x4df6c3f
    controller = reinterpret_cast<RenderController*>(reinterpret_cast<uintptr_t>(controller) + 0x38);

L_0x4df6c3f:
    // 0x4df6c3f..0x4df6c4b: basic block 37
    // 0x4df6c3f  mov [rsp+0x38],rcx
    // 0x4df6c44  cmp qword ptr [r8+0x20],0x10
    // 0x4df6c49  jb short 0x4DF6C51
    // -> if *(a2+0x20) <u 0x10 goto L_0x4df6c51
    // -> if *(a2+0x20) >=u 0x10 goto L_0x4df6c4b
    spill38 = controller;
    if (material->nameLength < 0x10) {
        goto L_0x4df6c51;
    }

    // 0x4df6c4b..0x4df6c51: basic block 38
    // 0x4df6c4b  mov r8,[r8+8]
    // 0x4df6c4f  jmp short 0x4DF6C55
    // -> if jmp goto L_0x4df6c55
    material = reinterpret_cast<MaterialData*>(material->namePtr);
    goto L_0x4df6c55;

L_0x4df6c51:
    // 0x4df6c51..0x4df6c55: basic block 39
    // 0x4df6c51  add r8,8
    // -> if fallthrough goto L_0x4df6c55
    material = reinterpret_cast<MaterialData*>(reinterpret_cast<uintptr_t>(material) + 8);

L_0x4df6c55:
    // 0x4df6c55..0x4df6c63: basic block 40
    // 0x4df6c55  mov [rsp+0x30],r8
    // 0x4df6c5a  lea rcx,[0xF7F51F9]
    // 0x4df6c61  jmp short 0x4DF6C89
    // -> if jmp goto L_0x4df6c89
    spill30 = material;
    errorString = reinterpret_cast<const char*>(native::imageBase() + 0xF7F51F9);
    goto L_0x4df6c89;

L_0x4df6c63:
    // 0x4df6c63..0x4df6c67: basic block 41
    // 0x4df6c63  add rcx,0x38
    // -> if fallthrough goto L_0x4df6c67
    controller = reinterpret_cast<RenderController*>(reinterpret_cast<uintptr_t>(controller) + 0x38);

L_0x4df6c67:
    // 0x4df6c67..0x4df6c73: basic block 42
    // 0x4df6c67  mov [rsp+0x38],rcx
    // 0x4df6c6c  cmp qword ptr [r8+0x20],0x10
    // 0x4df6c71  jb short 0x4DF6C79
    // -> if *(a2+0x20) <u 0x10 goto L_0x4df6c79
    // -> if *(a2+0x20) >=u 0x10 goto L_0x4df6c73
    spill38 = controller;
    if (material->nameLength < 0x10) {
        goto L_0x4df6c79;
    }

    // 0x4df6c73..0x4df6c79: basic block 43
    // 0x4df6c73  mov r8,[r8+8]
    // 0x4df6c77  jmp short 0x4DF6C7D
    // -> if jmp goto L_0x4df6c7d
    material = reinterpret_cast<MaterialData*>(material->namePtr);
    goto L_0x4df6c7d;

L_0x4df6c79:
    // 0x4df6c79..0x4df6c7d: basic block 44
    // 0x4df6c79  add r8,8
    // -> if fallthrough goto L_0x4df6c7d
    material = reinterpret_cast<MaterialData*>(reinterpret_cast<uintptr_t>(material) + 8);

L_0x4df6c7d:
    // 0x4df6c7d..0x4df6c89: basic block 45
    // 0x4df6c7d  mov [rsp+0x30],r8
    // 0x4df6c82  lea rcx,[0xF7F5180]
    // -> if fallthrough goto L_0x4df6c89
    spill30 = material;
    errorString = reinterpret_cast<const char*>(native::imageBase() + 0xF7F5180);
    // fallthrough to L_0x4df6c89

L_0x4df6c89:
    // 0x4df6c89..0x4df6c9d: basic block 46
    // 0x4df6c89  lea rdx,[rsp+0x30]
    // 0x4df6c8e  lea r8,[rsp+0x38]
    // 0x4df6c93  call 0x4DF6CB0
    // 0x4df6c98  jmp 0x4DF6B2E
    // -> if jmp goto L_0x4df6b2e
    sub_4df6cb0(const_cast<void*>(static_cast<const void*>(errorString)), &spill30, &spill38);
    goto L_0x4df6b2e;

L_0x4df6c9d:
    // 0x4df6c9d..0x4df6cab: basic block 47
    // 0x4df6c9d  mov rcx,[rsp+0x40]
    // 0x4df6ca2  xor rcx,rsp
    // 0x4df6ca5  call 0xE951550
    // 0x4df6caa  int3
    // -> (fall-through / ret / end)
    {
        uintptr_t check = native::gameData<uintptr_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(&cookie);
        sub_e951550(reinterpret_cast<void*>(check));
    }
    __debugbreak(); // Security cookie check failure - unreachable in normal execution
    return false;
}

} // namespace native::helpers