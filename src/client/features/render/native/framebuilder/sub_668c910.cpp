// LIFT 0x668c910 size 0x21a 1.26.62.01 RenderSkyDescription constructor
#include "client/features/render/native/framebuilder/sub_668c910.h"

#include "client/features/render/native/Lift.h"


// sub_668c910 (0x668c910, size 0x21a, 1.26.62.01, "RenderSkyDescription constructor").
//
// Builds a 0xB0-byte mce::framebuilder::RenderSkyDescription for the sky clone 0x5369b30.
//   RCX = out, RDX = source (const void*, +0x00 object ptr -> mSource, +0x40 SharedRef* -> texture),
//   R8 = color (const float[4], 16 bytes -> mColor at +0x1C),
//   R9 = matrix (const float[16] -> mMatrix at +0x2C),
//   stack 5th = uv2x3 (const float[6] -> mUvTransform at +0x6C),
//   stack 6th = valueAC (float -> mValueAC at +0xAC),
//   stack 7th = flags (u16 -> mFlags at +0x18).
// Returns out in RAX.
//
// One direct callee: native::helpers::sub_4dfb570 (lift set).
// Four indirect calls qword ptr [0xF99FFA0] (sub_eea6040 = jmp rax): each call's target is the
// vtable entry the exe loads into RAX just before the call (rcx = the RefCountCtrl this pointer).

namespace native {

// Layout assertions (mirrored from the header for liftcheck).
static_assert(offsetof(SharedRef, mPtr) == 0x00, "sub_668c910 SharedRef mPtr +0x00");
static_assert(offsetof(SharedRef, mCtrl) == 0x08, "sub_668c910 SharedRef mCtrl +0x08");
static_assert(sizeof(SharedRef) == 0x10, "sub_668c910 SharedRef size 0x10");
static_assert(offsetof(RefCountCtrl, vtable) == 0x00, "sub_668c910 RefCountCtrl vtable +0x00");
static_assert(offsetof(RefCountCtrl, strong) == 0x08, "sub_668c910 RefCountCtrl strong +0x08");
static_assert(offsetof(RefCountCtrl, weak) == 0x0C, "sub_668c910 RefCountCtrl weak +0x0C");
static_assert(sizeof(RefCountCtrl) == 0x10, "sub_668c910 RefCountCtrl size 0x10");
static_assert(offsetof(mce::framebuilder::RenderSkyDescription, mSource) == 0x00, "sub_668c910 mSource +0x00");
static_assert(offsetof(mce::framebuilder::RenderSkyDescription, mTexture) == 0x08, "sub_668c910 mTexture +0x08");
static_assert(offsetof(mce::framebuilder::RenderSkyDescription, mFlags) == 0x18, "sub_668c910 mFlags +0x18");
static_assert(offsetof(mce::framebuilder::RenderSkyDescription, mColor) == 0x1C, "sub_668c910 mColor +0x1C");
static_assert(offsetof(mce::framebuilder::RenderSkyDescription, mMatrix) == 0x2C, "sub_668c910 mMatrix +0x2C");
static_assert(offsetof(mce::framebuilder::RenderSkyDescription, mUvTransform) == 0x6C, "sub_668c910 mUvTransform +0x6C");
static_assert(offsetof(mce::framebuilder::RenderSkyDescription, mValueAC) == 0xAC, "sub_668c910 mValueAC +0xAC");
static_assert(sizeof(mce::framebuilder::RenderSkyDescription) == 0xB0, "sub_668c910 RenderSkyDescription size 0xB0");

// Verbatim call instructions of [0x668c910, 0x668cb2a) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x668c9a0  call qword ptr [0xF99FFA0]
0x668c9b7  call qword ptr [0xF99FFA0]
0x668c9c5  call 0x4DFB570
0x668c9f2  call qword ptr [0xF99FFA0]
0x668ca09  call qword ptr [0xF99FFA0]
#endif

mce::framebuilder::RenderSkyDescription* sub_668c910(
    mce::framebuilder::RenderSkyDescription* out,
    const void* source,
    const float* color,
    const float* matrix,
    const float* uv2x3,
    float valueAC,
    std::uint16_t flags)
{
    // 0x668c910..0x668c91a
    // push rbp / push r15 / push r14 / push r12 / push rsi / push rdi / push rbx / sub rsp,0x50 / lea rbp,[rsp+0x50]
    // 0x668c91e  lea rbp,[rsp+0x50]
    // 0x668c923  movaps [rbp-0x10],xmm6
    // 0x668c927  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x668c92f  mov rdi,r9
    // 0x668c932  mov rbx,r8
    // 0x668c935  mov rsi,rcx
    mce::framebuilder::RenderSkyDescription* const o = out;

    // vtable entry invoked through the CFG guard [0xF99FFA0] (sub_eea6040 = jmp rax):
    // rax holds the entry (mov rax,[ctrl]; mov rax,[rax]) and rcx holds ctrl.
    using RefCountDtor = void (*)(void*);

    // 0x668c938..0x668c93b
    // 0x668c938  mov rax,[rdx]
    // 0x668c93b  mov [rcx],rax
    o->mSource = *reinterpret_cast<const void* const*>(source);

    // 0x668c93e..0x668c93e
    // 0x668c93e  mov rcx,[rdx+0x40]
    const SharedRef* texRefPtr = *reinterpret_cast<const SharedRef* const*>(
        reinterpret_cast<const std::uint8_t*>(source) + 0x40);

    // 0x668c942..0x668c94c
    // 0x668c942  test rcx,rcx
    // 0x668c945  lea rax,[0x129C1210]
    // 0x668c94c  cmovne rax,rcx
    const SharedRef& defaultSkyTexture = native::gameData<SharedRef>(0x129C1210);
    const SharedRef* texRef = (texRefPtr != nullptr) ? texRefPtr : &defaultSkyTexture;

    // 0x668c950..0x668c953
    // 0x668c950  xorps xmm0,xmm0
    // 0x668c953  movaps [rbp-0x30],xmm0
    SharedRef local{nullptr, nullptr};

    // 0x668c957..0x668c95d
    // 0x668c957  mov rcx,[rax]
    // 0x668c95a  test rcx,rcx
    // 0x668c95d  je short 0x668C963
    const void* const textureObj = texRef->mPtr;
    if (textureObj != nullptr) {
        // 0x668c95f..0x668c95f
        // 0x668c95f  movzx ecx,word ptr [rcx+0x10]
        (void)*reinterpret_cast<const std::uint16_t*>(
            reinterpret_cast<const std::uint8_t*>(textureObj) + 0x10);
    }

    // 0x668c963..0x668c967
    // 0x668c963  mov rcx,[rax+8]
    RefCountCtrl* const ctrl = reinterpret_cast<RefCountCtrl*>(texRef->mCtrl);
    // 0x668c967..0x668c96a
    // 0x668c967  test rcx,rcx
    // 0x668c96a  je short 0x668C976
    if (ctrl != nullptr) {
        // 0x668c96c..0x668c96c
        // 0x668c96c  lock inc dword ptr [rcx+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ctrl->strong));
    }

    // 0x668c970..0x668c970
    // 0x668c970  mov rcx,[rax+8]
    // 0x668c974..0x668c974
    // 0x668c974  jmp short 0x668C978
    // 0x668c976..0x668c976
    // 0x668c976  xor ecx,ecx
    // 0x668c978..0x668c978
    // 0x668c978  lea r14,[rsi+8]
    // 0x668c97c..0x668c97f
    // 0x668c97c  mov rax,[rax]
    // 0x668c97f  mov [rbp-0x30],rax
    local.mPtr = const_cast<void*>(textureObj);
    // 0x668c983..0x668c983
    // 0x668c983  mov r15,[rbp-0x28]
    // 0x668c987..0x668c987
    // 0x668c987  mov [rbp-0x28],rcx
    RefCountCtrl* const oldCtrl = reinterpret_cast<RefCountCtrl*>(local.mCtrl);
    local.mCtrl = ctrl;
    // 0x668c98b..0x668c98e
    // 0x668c98b  test r15,r15
    // 0x668c98e  je short 0x668C9BE
    if (oldCtrl != nullptr) {
        // 0x668c990..0x668c990
        // 0x668c990  lock dec dword ptr [r15+8]
        // 0x668c995..0x668c995
        // 0x668c995  jne short 0x668C9BE
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&oldCtrl->strong)) == 0) {
            // 0x668c997..0x668c99d
            // 0x668c997  mov rax,[r15]
            // 0x668c99a  mov rax,[rax]
            // 0x668c99d  mov rcx,r15
            void** const oldVtable = *reinterpret_cast<void***>(oldCtrl);
            // 0x668c9a0..0x668c9a0
            // 0x668c9a0  call qword ptr [0xF99FFA0]  (rax = oldVtable[0], rcx = oldCtrl)
            reinterpret_cast<RefCountDtor>(oldVtable[0])(oldCtrl);
            // 0x668c9a6..0x668c9a6
            // 0x668c9a6  lock dec dword ptr [r15+0xC]
            // 0x668c9ab..0x668c9ab
            // 0x668c9ab  jne short 0x668C9BE
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&oldCtrl->weak)) == 0) {
                // 0x668c9ad..0x668c9b4
                // 0x668c9ad  mov rax,[r15]
                // 0x668c9b0  mov rax,[rax+8]
                // 0x668c9b4  mov rcx,r15
                void** const oldVtable2 = *reinterpret_cast<void***>(oldCtrl);
                // 0x668c9b7..0x668c9b7
                // 0x668c9b7  call qword ptr [0xF99FFA0]  (rax = oldVtable2[1], rcx = oldCtrl)
                reinterpret_cast<RefCountDtor>(oldVtable2[1])(oldCtrl);
            }
        }
    }
    // 0x668c9bd..0x668c9bd
    // 0x668c9bd  nop

    // 0x668c9be..0x668c9be
    // 0x668c9be  lea rdx,[rbp-0x30]
    // 0x668c9c2..0x668c9c2
    // 0x668c9c2  mov rcx,r14
    // 0x668c9c5..0x668c9c5
    // 0x668c9c5  call 0x4DFB570
    native::helpers::sub_4dfb570(
        reinterpret_cast<native::helpers::sub_4dfb570_out*>(&o->mTexture),
        reinterpret_cast<const native::helpers::sub_4dfb570_handle*>(&local));
    // 0x668c9ca..0x668c9ca
    // 0x668c9ca  nop

    // 0x668c9cb..0x668c9d5
    // 0x668c9cb  movzx r12d,word ptr [rbp+0x70]
    // 0x668c9d0  movss xmm6,[rbp+0x68]
    // 0x668c9d5  mov r15,[rbp+0x60]
    // 0x668c9d9..0x668c9d9
    // 0x668c9d9  mov r14,[rbp-0x28]
    // 0x668c9dd..0x668c9e0
    // 0x668c9dd  test r14,r14
    // 0x668c9e0  je short 0x668CA0F
    if (ctrl != nullptr) {
        // 0x668c9e2..0x668c9e2
        // 0x668c9e2  lock dec dword ptr [r14+8]
        // 0x668c9e7..0x668c9e7
        // 0x668c9e7  jne short 0x668CA0F
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->strong)) == 0) {
            // 0x668c9e9..0x668c9ef
            // 0x668c9e9  mov rax,[r14]
            // 0x668c9ec  mov rax,[rax]
            // 0x668c9ef  mov rcx,r14
            void** const vtable = *reinterpret_cast<void***>(ctrl);
            // 0x668c9f2..0x668c9f2
            // 0x668c9f2  call qword ptr [0xF99FFA0]  (rax = vtable[0], rcx = ctrl)
            reinterpret_cast<RefCountDtor>(vtable[0])(ctrl);
            // 0x668c9f8..0x668c9f8
            // 0x668c9f8  lock dec dword ptr [r14+0xC]
            // 0x668c9fd..0x668c9fd
            // 0x668c9fd  jne short 0x668CA0F
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ctrl->weak)) == 0) {
                // 0x668c9ff..0x668ca06
                // 0x668c9ff  mov rax,[r14]
                // 0x668ca02  mov rax,[rax+8]
                // 0x668ca06  mov rcx,r14
                void** const vtable2 = *reinterpret_cast<void***>(ctrl);
                // 0x668ca09..0x668ca09
                // 0x668ca09  call qword ptr [0xF99FFA0]  (rax = vtable2[1], rcx = ctrl)
                reinterpret_cast<RefCountDtor>(vtable2[1])(ctrl);
            }
        }
    }
    // 0x668ca0f..0x668ca0f
    // 0x668ca0f  mov [rsi+0x18],r12w
    o->mFlags = flags;

    // 0x668ca14..0x668ca17
    // 0x668ca14  movups xmm0,[rbx]
    // 0x668ca17  movups [rsi+0x1C],xmm0
    o->mColor[0] = color[0];
    o->mColor[1] = color[1];
    o->mColor[2] = color[2];
    o->mColor[3] = color[3];

    // 0x668ca1b..0x668ca1b
    // 0x668ca1b  movss xmm0,[rdi]
    // 0x668ca1f..0x668ca1f
    // 0x668ca1f  movss [rsi+0x2C],xmm0
    o->mMatrix[0] = matrix[0];
    // 0x668ca24..0x668ca24
    // 0x668ca24  movss xmm0,[rdi+4]
    // 0x668ca29..0x668ca29
    // 0x668ca29  movss [rsi+0x30],xmm0
    o->mMatrix[1] = matrix[1];
    // 0x668ca2e..0x668ca2e
    // 0x668ca2e  movss xmm0,[rdi+8]
    // 0x668ca33..0x668ca33
    // 0x668ca33  movss [rsi+0x34],xmm0
    o->mMatrix[2] = matrix[2];
    // 0x668ca38..0x668ca38
    // 0x668ca38  movss xmm0,[rdi+0xC]
    // 0x668ca3d..0x668ca3d
    // 0x668ca3d  movss [rsi+0x38],xmm0
    o->mMatrix[3] = matrix[3];
    // 0x668ca42..0x668ca42
    // 0x668ca42  movss xmm0,[rdi+0x10]
    // 0x668ca47..0x668ca47
    // 0x668ca47  movss [rsi+0x3C],xmm0
    o->mMatrix[4] = matrix[4];
    // 0x668ca4c..0x668ca4c
    // 0x668ca4c  movss xmm0,[rdi+0x14]
    // 0x668ca51..0x668ca51
    // 0x668ca51  movss [rsi+0x40],xmm0
    o->mMatrix[5] = matrix[5];
    // 0x668ca56..0x668ca56
    // 0x668ca56  movss xmm0,[rdi+0x18]
    // 0x668ca5b..0x668ca5b
    // 0x668ca5b  movss [rsi+0x44],xmm0
    o->mMatrix[6] = matrix[6];
    // 0x668ca60..0x668ca60
    // 0x668ca60  movss xmm0,[rdi+0x20]
    // 0x668ca65..0x668ca65
    // 0x668ca65  movss [rsi+0x48],xmm0
    o->mMatrix[7] = matrix[7];
    // 0x668ca6a..0x668ca6a
    // 0x668ca6a  movss xmm0,[rdi+0x20]
    // 0x668ca6f..0x668ca6f
    // 0x668ca6f  movss [rsi+0x4C],xmm0
    o->mMatrix[8] = matrix[8];
    // 0x668ca74..0x668ca74
    // 0x668ca74  movss xmm0,[rdi+0x24]
    // 0x668ca79..0x668ca79
    // 0x668ca79  movss [rsi+0x50],xmm0
    o->mMatrix[9] = matrix[9];
    // 0x668ca7e..0x668ca7e
    // 0x668ca7e  movss xmm0,[rdi+0x28]
    // 0x668ca83..0x668ca83
    // 0x668ca83  movss [rsi+0x54],xmm0
    o->mMatrix[10] = matrix[10];
    // 0x668ca88..0x668ca88
    // 0x668ca88  movss xmm0,[rdi+0x2C]
    // 0x668ca8d..0x668ca8d
    // 0x668ca8d  movss [rsi+0x58],xmm0
    o->mMatrix[11] = matrix[11];
    // 0x668ca92..0x668ca92
    // 0x668ca92  movss xmm0,[rdi+0x30]
    // 0x668ca97..0x668ca97
    // 0x668ca97  movss [rsi+0x5C],xmm0
    o->mMatrix[12] = matrix[12];
    // 0x668ca9c..0x668ca9c
    // 0x668ca9c  movss xmm0,[rdi+0x34]
    // 0x668caa1..0x668caa1
    // 0x668caa1  movss [rsi+0x60],xmm0
    o->mMatrix[13] = matrix[13];
    // 0x668caa6..0x668caa6
    // 0x668caa6  movss xmm0,[rdi+0x38]
    // 0x668caab..0x668caab
    // 0x668caab  movss [rsi+0x64],xmm0
    o->mMatrix[14] = matrix[14];
    // 0x668cab0..0x668cab0
    // 0x668cab0  movss xmm0,[rdi+0x3C]
    // 0x668cab5..0x668cab5
    // 0x668cab5  movss [rsi+0x68],xmm0
    o->mMatrix[15] = matrix[15];

    // 0x668caba..0x668caba
    // 0x668caba  movsd xmm0,[r15+0xC]
    // 0x668cac0..0x668cac0
    // 0x668cac0  movsd xmm1,[r15]
    // 0x668cac5..0x668cac5
    // 0x668cac5  movups [rsi+0x6C],xmm1
    // 0x668cac9..0x668cac9
    // 0x668cac9  movsd [rsi+0x7C],xmm0
    o->mUvTransform[0] = uv2x3[0];
    o->mUvTransform[1] = uv2x3[1];
    o->mUvTransform[2] = 0.0f;
    o->mUvTransform[3] = 0.0f; // overwritten below
    o->mUvTransform[4] = uv2x3[3];
    o->mUvTransform[5] = uv2x3[4];
    // 0x668cace..0x668cace
    // 0x668cace  xorps xmm0,xmm0
    // 0x668cad1..0x668cad1
    // 0x668cad1  movups [rsi+0x84],xmm0
    // 0x668cad8..0x668cad8
    // 0x668cad8  mov dword ptr [rsi+0x94],0x3F800000
    // 0x668cae2..0x668cae2
    // 0x668cae2  movups [rsi+0x98],xmm0
    // 0x668cae9..0x668cae9
    // 0x668cae9  mov dword ptr [rsi+0xA8],0x3F800000
    o->mUvTransform[6] = 0.0f;
    o->mUvTransform[7] = 0.0f; // overwritten below
    o->mUvTransform[8] = 0.0f;
    o->mUvTransform[9] = 0.0f;
    o->mUvTransform[10] = 1.0f;
    o->mUvTransform[11] = 0.0f;
    o->mUvTransform[12] = 0.0f;
    o->mUvTransform[13] = 0.0f;
    o->mUvTransform[14] = 0.0f;
    o->mUvTransform[15] = 1.0f;
    // 0x668caf3..0x668caf3
    // 0x668caf3  movss [rsi+0xAC],xmm6
    o->mValueAC = valueAC;
    // 0x668cafb..0x668cafb
    // 0x668cafb  movss xmm0,[r15+8]
    // 0x668cb01..0x668cb01
    // 0x668cb01  movss [rsi+0x78],xmm0
    o->mUvTransform[3] = uv2x3[2];
    // 0x668cb06..0x668cb06
    // 0x668cb06  movss xmm0,[r15+0x14]
    // 0x668cb0c..0x668cb0c
    // 0x668cb0c  movss [rsi+0x88],xmm0
    o->mUvTransform[7] = uv2x3[5];

    // 0x668cb14..0x668cb29
    // 0x668cb14  mov rax,rsi
    // 0x668cb17  movaps xmm6,[rbp-0x10]
    // 0x668cb1b  add rsp,0x50
    // 0x668cb1f  pop rbx
    // 0x668cb20  pop rdi
    // 0x668cb21  pop rsi
    // 0x668cb22  pop r12
    // 0x668cb24  pop r14
    // 0x668cb26  pop r15
    // 0x668cb28  pop rbp
    // 0x668cb29  ret
    return o;
}

LIFT_FN(sub_668c910, "sub_668c910", 0x668c910, sub_668c910, nullptr);

} // namespace native
