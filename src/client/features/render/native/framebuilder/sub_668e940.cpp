// LIFT 0x668e940 size 0x1c3 1.26.62.01 RenderCloudsDescription constructor
#include "client/features/render/native/framebuilder/sub_668e940.h"

#include "client/features/render/native/Lift.h"


// sub_668e940 (0x668e940, size 0x1c3, 1.26.62.01, "RenderCloudsDescription constructor").
//
// Builds a 0xA8-byte mce::framebuilder::RenderCloudsDescription for the Clouds clone 0x53e88a0.
//   RCX = out, RDX = matA (16 floats, +0x00), R8 = matB (16 floats, +0x40),
//   R9 = mesh (+0x80), stack args: const float* color vec4 (+0x88), u8 a (+0x98),
//   u8 b (+0x99), u8 c (+0x9A), u64 opt -- bit 32 is the has-value flag, value is
//   (uint32_t)opt when clear (+0x9C), const void* params -- when bit 32 of opt is
//   set, +0x9C = *(uint32_t*)(*(uint64_t*)(params + 0x80) + 0x40) --, u16 flags (+0xA0).
//   Returns out in RAX.
// Leaf function: no call instructions; UNRESOLVED CALL = none
//
// Every instruction of [0x668e940, 0x668eb03) is cited beside the statement that
// implements it; the verbatim instruction text of the whole range is quoted in the
// #if 0 block below.

// Verbatim instruction quotes of [0x668e940, 0x668eb03) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// This function is a leaf: there are no call instructions, so no call quotes
// are needed. UNRESOLVED CALL = none
#if 0
0x668e940  push rsi
0x668e941  push rdi
0x668e942  push rbx
0x668e943  mov rax,rcx
0x668e946  movzx ecx,word ptr [rsp+0x70]
0x668e94b  movzx r11d,byte ptr [rsp+0x58]
0x668e951  movzx ebx,byte ptr [rsp+0x50]
0x668e956  movzx esi,byte ptr [rsp+0x48]
0x668e95b  mov rdi,[rsp+0x40]
0x668e960  mov r10,[rsp+0x60]
0x668e965  movss xmm0,[rdx]
0x668e969  movss [rax],xmm0
0x668e96d  movss xmm0,[rdx+4]
0x668e972  movss [rax+4],xmm0
0x668e977  movss xmm0,[rdx+8]
0x668e97c  movss [rax+8],xmm0
0x668e981  movss xmm0,[rdx+0xC]
0x668e986  movss [rax+0xC],xmm0
0x668e98b  movss xmm0,[rdx+0x10]
0x668e990  movss [rax+0x10],xmm0
0x668e995  movss xmm0,[rdx+0x14]
0x668e99a  movss [rax+0x14],xmm0
0x668e99f  movss xmm0,[rdx+0x18]
0x668e9a4  movss [rax+0x18],xmm0
0x668e9a9  movss xmm0,[rdx+0x1C]
0x668e9ae  movss [rax+0x1C],xmm0
0x668e9b3  movss xmm0,[rdx+0x20]
0x668e9b8  movss [rax+0x20],xmm0
0x668e9bd  movss xmm0,[rdx+0x24]
0x668e9c2  movss [rax+0x24],xmm0
0x668e9c7  movss xmm0,[rdx+0x28]
0x668e9cc  movss [rax+0x28],xmm0
0x668e9d1  movss xmm0,[rdx+0x2C]
0x668e9d6  movss [rax+0x2C],xmm0
0x668e9db  movss xmm0,[rdx+0x30]
0x668e9e0  movss [rax+0x30],xmm0
0x668e9e5  movss xmm0,[rdx+0x34]
0x668e9ea  movss [rax+0x34],xmm0
0x668e9ef  movss xmm0,[rdx+0x38]
0x668e9f4  movss [rax+0x38],xmm0
0x668e9f9  movss xmm0,[rdx+0x3C]
0x668e9fe  movss [rax+0x3C],xmm0
0x668ea03  movss xmm0,[r8]
0x668ea08  movss [rax+0x40],xmm0
0x668ea0d  movss xmm0,[r8+4]
0x668ea13  movss [rax+0x44],xmm0
0x668ea18  movss xmm0,[r8+8]
0x668ea1e  movss [rax+0x48],xmm0
0x668ea23  movss xmm0,[r8+0xC]
0x668ea29  movss [rax+0x4C],xmm0
0x668ea2e  movss xmm0,[r8+0x10]
0x668ea34  movss [rax+0x50],xmm0
0x668ea39  movss xmm0,[r8+0x14]
0x668ea3f  movss [rax+0x54],xmm0
0x668ea44  movss xmm0,[r8+0x18]
0x668ea4a  movss [rax+0x58],xmm0
0x668ea4f  movss xmm0,[r8+0x1C]
0x668ea55  movss [rax+0x5C],xmm0
0x668ea5a  movss xmm0,[r8+0x20]
0x668ea60  movss [rax+0x60],xmm0
0x668ea65  movss xmm0,[r8+0x24]
0x668ea6b  movss [rax+0x64],xmm0
0x668ea70  movss xmm0,[r8+0x28]
0x668ea76  movss [rax+0x68],xmm0
0x668ea7b  movss xmm0,[r8+0x2C]
0x668ea81  movss [rax+0x6C],xmm0
0x668ea86  movss xmm0,[r8+0x30]
0x668ea8c  movss [rax+0x70],xmm0
0x668ea91  movss xmm0,[r8+0x34]
0x668ea97  movss [rax+0x74],xmm0
0x668ea9c  movss xmm0,[r8+0x38]
0x668eaa2  movss [rax+0x78],xmm0
0x668eaa7  movss xmm0,[r8+0x3C]
0x668eaad  movss [rax+0x7C],xmm0
0x668eab2  mov [rax+0x80],r9
0x668eab9  movups xmm0,[rdi]
0x668eabc  movups [rax+0x88],xmm0
0x668eac3  mov [rax+0x98],sil
0x668eaca  mov [rax+0x99],bl
0x668ead0  mov [rax+0x9A],r11b
0x668ead7  bt r10,0x20
0x668eadc  jb short 0x668EAF1
0x668eade  mov rdx,[rsp+0x68]
0x668eae3  mov rdx,[rdx+0x80]
0x668eaea  mov rdx,[rdx+0x40]
0x668eaee  mov r10d,[rdx]
0x668eaf1  mov [rax+0x9C],r10d
0x668eaf8  mov [rax+0xA0],cx
0x668eaff  pop rbx
0x668eb00  pop rdi
0x668eb01  pop rsi
0x668eb02  ret
#endif

namespace native {

mce::framebuilder::RenderCloudsDescription* sub_668e940(
    mce::framebuilder::RenderCloudsDescription* out,
    const float* matA,
    const float* matB,
    const void* mesh,
    const float* color,
    std::uint8_t a,
    std::uint8_t b,
    std::uint8_t c,
    std::uint64_t opt,
    const void* params,
    std::uint16_t flags)
{
    // 0x668e940..0x668e963  push rsi/push rdi/push rbx (callee-saved saves, no state effect)
    // 0x668e943  mov rax,rcx   ; o = out
    mce::framebuilder::RenderCloudsDescription* const o = out;

    // 0x668e960  mov r10,[rsp+0x60]   ; r10 = opt (bit 32 = has-value flag)
    std::uint32_t value9C = static_cast<std::uint32_t>(opt);

    // 0x668e965..0x668e9fe
    for (std::uint32_t idx = 0; idx < 16; ++idx) {
        o->mMatrixA[idx] = matA[idx];
    }

    // 0x668ea03..0x668eaad
    for (std::uint32_t idx = 0; idx < 16; ++idx) {
        o->mMatrixB[idx] = matB[idx];
    }

    // 0x668e95b  mov rdi,[rsp+0x40]   ; rdi = color
    // 0x668eab9  movups xmm0,[rdi]
    // 0x668eabc  movups [rax+0x88],xmm0   ; 16-byte store of the vec4, ascending
    o->mColor[0] = color[0];
    o->mColor[1] = color[1];
    o->mColor[2] = color[2];
    o->mColor[3] = color[3];

    // 0x668e956  movzx esi,byte ptr [rsp+0x48]   ; a
    o->mByte98 = a;
    // 0x668e951  movzx ebx,byte ptr [rsp+0x50]   ; b
    o->mByte99 = b;
    // 0x668e94b  movzx r11d,byte ptr [rsp+0x58]  ; c
    o->mByte9A = c;

    // 0x668ead7  bt r10,0x20        ; CF = bit 32 of opt
    // 0x668eadc  jb short 0x668EAF1 ; bit clear -> keep (uint32_t)opt
    // 0x668eade..0x668eaee         ; bit set -> default from the parameter object:
    //                                rdx = params; rdx = [rdx+0x80]; rdx = [rdx+0x40]; r10d = [rdx]
    if ((opt >> 32) & 1u) {
        value9C = *reinterpret_cast<const std::uint32_t*>(
            reinterpret_cast<const std::uint8_t*>(
                *reinterpret_cast<const std::uint64_t*>(
                    reinterpret_cast<const std::uint8_t*>(params) + 0x80)) + 0x40);
    }

    // 0x668eaf1  mov [rax+0x9c],r10d
    o->mValue9C = value9C;

    // 0x668e946  movzx ecx,word ptr [rsp+0x70]   ; flags
    // 0x668eaf8  mov [rax+0xa0],cx
    o->mFlags = flags;

    // 0x668eaff..0x668eb02 pop rbx/pop rdi/pop rsi/ret   ; return out
    return o;
}

LIFT_FN(sub_668e940, "sub_668e940", 0x668e940, sub_668e940, nullptr);

// Layout assertions (mirrored from the header for liftcheck).
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mMatrixA) == 0x00, "sub_668e940 mMatrixA");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mMatrixB) == 0x40, "sub_668e940 mMatrixB");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mMesh) == 0x80, "sub_668e940 mMesh");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mColor) == 0x88, "sub_668e940 mColor");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mByte98) == 0x98, "sub_668e940 mByte98");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mByte99) == 0x99, "sub_668e940 mByte99");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mByte9A) == 0x9A, "sub_668e940 mByte9A");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mValue9C) == 0x9C, "sub_668e940 mValue9C");
static_assert(offsetof(mce::framebuilder::RenderCloudsDescription, mFlags) == 0xA0, "sub_668e940 mFlags");
static_assert(sizeof(mce::framebuilder::RenderCloudsDescription) == 0xA8, "sub_668e940 description size");

} // namespace native
