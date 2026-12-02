// LIFT 0x668b850 size 0x5f9 1.26.62.01 RenderMeshFallbackDescription constructor
#include "client/features/render/native/framebuilder/sub_668b850.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4dfb570.h"

namespace native::framebuilder {

LIFT_FN(sub_668b850, "sub_668b850", 0x668B850, native::framebuilder::sub_668b850, nullptr);

// Boundary callees (docs/data/native_boundary.tsv, class alloc)
native::Boundary<void, std::uint32_t> sub_9bc830("sub_9bc830");

// 0x1233E1A8 holds a pointer to an allocator object; its vtable is [object]
// and the allocate entry is vtable[1] (0x668bc10..0x668bc1a).
inline void* allocator_object() {
    return native::gameData<void*>(0x1233E1A8);
}
inline void** allocator_vtable(void* object) {
    return *reinterpret_cast<void***>(object);
}

// Layout assertions (mirrored from header for liftcheck)
static_assert(sizeof(RenderMeshFallbackDescriptionLayout) == 0x1D0, "RenderMeshFallbackDescriptionLayout size");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mMesh) == 0x000, "mMesh offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mNumTextures) == 0x088, "mNumTextures offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mMatrix) == 0x090, "mMatrix offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mCameraPos) == 0x0D0, "mCameraPos offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlagDC) == 0x0DC, "mFlagDC offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlagDD) == 0x0DD, "mFlagDD offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlagDE) == 0x0DE, "mFlagDE offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlagDF) == 0x0DF, "mFlagDF offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlagE0) == 0x0E0, "mFlagE0 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mBlockE4) == 0x0E4, "mBlockE4 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mBlockF4) == 0x0F4, "mBlockF4 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mMaterial) == 0x108, "mMaterial offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParams) == 0x118, "mParams offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParam100) == 0x120, "mParam100 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParam150) == 0x130, "mParam150 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mContext6D) == 0x134, "mContext6D offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParam70) == 0x138, "mParam70 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParam78) == 0x148, "mParam78 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mParam80) == 0x150, "mParam80 offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mOverride) == 0x154, "mOverride offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mHasOverride) == 0x164, "mHasOverride offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mFlags) == 0x168, "mFlags offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mVariantHead) == 0x170, "mVariantHead offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mVariantByte) == 0x180, "mVariantByte offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mVariantPayload) == 0x188, "mVariantPayload offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mVariantIndex) == 0x1A0, "mVariantIndex offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mBounds) == 0x1A8, "mBounds offset");
static_assert(offsetof(RenderMeshFallbackDescriptionLayout, mMeshVec4) == 0x1C0, "mMeshVec4 offset");

// Verbatim call instructions of [0x668b850, 0x668be49) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x668ba11  lock inc dword ptr [r9+8]
0x668bbe0  lock inc dword ptr [rcx+8]
0x668bc23  call qword ptr [0xF99FFA0]
0x668bc5a  lock inc dword ptr [rax+0xC]
0x668bc75  lock dec dword ptr [rcx+0xC]
0x668bc82  call qword ptr [0xF99FFA0]
0x668bd94  call 0x4DFB570
0x668bdb7  lock inc dword ptr [rcx+8]
0x668bded  lock dec dword ptr [r14+8]
0x668bdfd  call qword ptr [0xF99FFA0]
0x668be03  lock dec dword ptr [r14+0xC]
0x668be08  jne 0x668BD80
0x668be18  call qword ptr [0xF99FFA0]
0x668be3e  call 0x9BC830
#endif



// TextureSpan: { uint64_t count; const Binding16* data; } read at 0x668bd47/0x668bd5e.
struct TextureSpan {
    std::uint64_t count;
    const void* data; // Binding16* (16 bytes each)
};

// OptionalVec4: float v[4] at +0x00, uint8_t has at +0x10 (0x668bb27/0x668bb2d).
struct OptionalVec4 {
    float v[4];
    std::uint8_t has;   // +0x10
    std::uint8_t pad[3];
};

// ParamVariant (as accessed here): head[16] at +0, byte at +0x10, ptr18 at
// +0x18, ptr20 at +0x20, ctrl28 at +0x28, index at +0x30 (0x668bb9c..0x668bbe8).
struct ParamVariant {
    std::uint8_t head[16];
    std::uint8_t byte;    // +0x10
    std::uint8_t pad[7];  // +0x11..+0x17
    void* ptr18;          // +0x18
    void* ptr20;          // +0x20
    void* ctrl28;         // +0x28
    std::uint8_t index;   // +0x30
};

// ExtractCtx (as accessed here): two pointers at +0x20 and +0x28 (each the
// address of a 16-byte value), byte at +0x68, signed byte at +0x6D.
struct ExtractCtx {
    std::uint8_t pad0[0x20];
    const void* blockE4;  // +0x20: pointer, 16 bytes read from it
    const void* blockF4;  // +0x28: pointer, 16 bytes read from it
    std::uint8_t pad1[0x38];
    std::uint8_t b68;     // +0x68
    std::uint8_t pad2[4];
    std::int8_t b6D;      // +0x6D
};

// ParamObject: value[4] at +0x40 (0x668ba47 etc.).
struct ParamObject {
    std::uint8_t pad[0x40];
    float value[4];
};

// Params object: ParamObject pointers at +0x70, +0x78, +0x80, +0x100, +0x150.
struct Params {
    std::uint8_t pad0[0x70];
    ParamObject* p70;     // +0x70
    ParamObject* p78;     // +0x78
    ParamObject* p80;     // +0x80
    std::uint8_t pad1[0x78];
    ParamObject* p100;    // +0x100
    std::uint8_t pad2[0x48];
    ParamObject* p150;    // +0x150
};

// Mesh: the only read from r8 is float vec4[4] at +0x190.
struct Mesh {
    std::uint8_t pad0[0x190];
    float vec4[4];        // +0x190
};

static_assert(offsetof(TextureSpan, count) == 0x00, "TextureSpan count");
static_assert(offsetof(TextureSpan, data) == 0x08, "TextureSpan data");
static_assert(offsetof(OptionalVec4, has) == 0x10, "OptionalVec4 has");
static_assert(offsetof(ParamVariant, byte) == 0x10, "ParamVariant byte");
static_assert(offsetof(ParamVariant, ptr18) == 0x18, "ParamVariant ptr18");
static_assert(offsetof(ParamVariant, ptr20) == 0x20, "ParamVariant ptr20");
static_assert(offsetof(ParamVariant, ctrl28) == 0x28, "ParamVariant ctrl28");
static_assert(offsetof(ParamVariant, index) == 0x30, "ParamVariant index");
static_assert(offsetof(ExtractCtx, blockE4) == 0x20, "ExtractCtx blockE4");
static_assert(offsetof(ExtractCtx, blockF4) == 0x28, "ExtractCtx blockF4");
static_assert(offsetof(ExtractCtx, b68) == 0x68, "ExtractCtx b68");
static_assert(offsetof(ExtractCtx, b6D) == 0x6D, "ExtractCtx b6D");
static_assert(offsetof(ParamObject, value) == 0x40, "ParamObject value");
static_assert(offsetof(Params, p70) == 0x70, "Params p70");
static_assert(offsetof(Params, p78) == 0x78, "Params p78");
static_assert(offsetof(Params, p80) == 0x80, "Params p80");
static_assert(offsetof(Params, p100) == 0x100, "Params p100");
static_assert(offsetof(Params, p150) == 0x150, "Params p150");
static_assert(offsetof(Mesh, vec4) == 0x190, "Mesh vec4");

// SharedRef control block layout (for ref counting)
struct SharedRefCtrl {
    void** vtable;
    std::uint32_t strong;
    std::uint32_t weak;
};

// Helper to access the packed layout from the SDK pointer
inline RenderMeshFallbackDescriptionLayout* asLayout(mce::framebuilder::RenderMeshFallbackDescription* ptr) {
    return reinterpret_cast<RenderMeshFallbackDescriptionLayout*>(ptr);
}
inline const RenderMeshFallbackDescriptionLayout* asLayout(const mce::framebuilder::RenderMeshFallbackDescription* ptr) {
    return reinterpret_cast<const RenderMeshFallbackDescriptionLayout*>(ptr);
}

mce::framebuilder::RenderMeshFallbackDescription* sub_668b850(
    mce::framebuilder::RenderMeshFallbackDescription* out,
    const void* ctx,
    const void* mesh,
    const float* cameraRecord,
    const mce::framebuilder::SharedRef* material,
    const void* textures,
    const float* camPos,
    std::uint8_t b65,
    std::uint8_t b66,
    std::uint8_t b6B,
    std::uint8_t b6C,
    const void* params,
    const std::uint16_t* flags,
    const void* override,
    const void* pv,
    const float* meshBounds
) {
    // 0x668b850..0x668b86f: prologue
    // 0x668b850  push rbp
    // 0x668b851  push r15
    // 0x668b853  push r14
    // 0x668b855  push r12
    // 0x668b857  push rsi
    // 0x668b858  push rdi
    // 0x668b859  push rbx
    // 0x668b85a  sub rsp,0x60
    // 0x668b85e  lea rbp,[rsp+0x60]
    // 0x668b863  movaps [rbp-0x10],xmm6
    // 0x668b867  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x668b86f  mov rsi,rcx                                    ; rsi = out

    // 0x668b872..0x668b89f: load stack arguments into registers
    // 0x668b872  mov rax,[rbp+0xA8]                             ; rax = override
    // 0x668b879  mov rcx,[rbp+0x98]                             ; rcx = params
    // 0x668b880  mov r10,[rbp+0x60]                             ; r10 = material
    // 0x668b884  movzx r11d,byte ptr [rbp+0x90]                 ; r11 = b6C
    // 0x668b88c  movzx ebx,byte ptr [rbp+0x88]                  ; rbx = b6B
    // 0x668b893  movzx edi,byte ptr [rbp+0x80]                  ; rdi = b66
    // 0x668b89a  movzx r14d,byte ptr [rbp+0x78]                 ; r14 = b65
    // 0x668b89f  mov r15,[rbp+0x70]                             ; r15 = textures

    auto* o = asLayout(out);

    // 0x668b8a3..0x668b8a6: mMesh, mNumTextures
    // 0x668b8a3  mov [rsi],r8                                  ; W a0+0x000 mMesh = mesh
    o->mMesh = mesh;
    // 0x668b8a6  mov qword ptr [rsi+0x88],0                    ; W a0+0x088 mNumTextures = 0
    o->mNumTextures = 0;

    // 0x668b8b1..0x668b988: mMatrix[16] from cameraRecord (r9)
    // 0x668b8b1  movss xmm0,[r9]                               ; R a3+0x00
    // 0x668b8b6  movss [rsi+0x90],xmm0                         ; W a0+0x090
    // 0x668b8be  movss xmm0,[r9+4]                             ; R a3+0x04
    // 0x668b8c4  movss [rsi+0x94],xmm0                         ; W a0+0x094
    // 0x668b8cc  movss xmm0,[r9+8]                             ; R a3+0x08
    // 0x668b8d2  movss [rsi+0x98],xmm0                         ; W a0+0x098
    // 0x668b8da  movss xmm0,[r9+0xC]                           ; R a3+0x0C
    // 0x668b8e0  movss [rsi+0x9C],xmm0                         ; W a0+0x09C
    // 0x668b8e8  movss xmm0,[r9+0x10]                          ; R a3+0x10
    // 0x668b8ee  movss [rsi+0xA0],xmm0                         ; W a0+0x0A0
    // 0x668b8f6  movss xmm0,[r9+0x14]                          ; R a3+0x14
    // 0x668b8fc  movss [rsi+0xA4],xmm0                         ; W a0+0x0A4
    // 0x668b904  movss xmm0,[r9+0x18]                          ; R a3+0x18
    // 0x668b90a  movss [rsi+0xA8],xmm0                         ; W a0+0x0A8
    // 0x668b912  movss xmm0,[r9+0x1C]                          ; R a3+0x1C
    // 0x668b918  movss [rsi+0xAC],xmm0                         ; W a0+0x0AC
    // 0x668b920  movss xmm0,[r9+0x20]                          ; R a3+0x20
    // 0x668b926  movss [rsi+0xB0],xmm0                         ; W a0+0x0B0
    // 0x668b92e  movss xmm0,[r9+0x24]                          ; R a3+0x24
    // 0x668b934  movss [rsi+0xB4],xmm0                         ; W a0+0x0B4
    // 0x668b93c  movss xmm0,[r9+0x28]                          ; R a3+0x28
    // 0x668b942  movss [rsi+0xB8],xmm0                         ; W a0+0x0B8
    // 0x668b94a  movss xmm0,[r9+0x2C]                          ; R a3+0x2C
    // 0x668b950  movss [rsi+0xBC],xmm0                         ; W a0+0x0BC
    // 0x668b958  movss xmm0,[r9+0x30]                          ; R a3+0x30
    // 0x668b95e  movss [rsi+0xC0],xmm0                         ; W a0+0x0C0
    // 0x668b966  movss xmm0,[r9+0x34]                          ; R a3+0x34
    // 0x668b96c  movss [rsi+0xC4],xmm0                         ; W a0+0x0C4
    // 0x668b974  movss xmm0,[r9+0x38]                          ; R a3+0x38
    // 0x668b97a  movss [rsi+0xC8],xmm0                         ; W a0+0x0C8
    // 0x668b982  movss xmm0,[r9+0x3C]                          ; R a3+0x3C
    // 0x668b988  movss [rsi+0xCC],xmm0                         ; W a0+0x0CC
    o->mMatrix[0] = cameraRecord[0];
    o->mMatrix[1] = cameraRecord[1];
    o->mMatrix[2] = cameraRecord[2];
    o->mMatrix[3] = cameraRecord[3];
    o->mMatrix[4] = cameraRecord[4];
    o->mMatrix[5] = cameraRecord[5];
    o->mMatrix[6] = cameraRecord[6];
    o->mMatrix[7] = cameraRecord[7];
    o->mMatrix[8] = cameraRecord[8];
    o->mMatrix[9] = cameraRecord[9];
    o->mMatrix[10] = cameraRecord[10];
    o->mMatrix[11] = cameraRecord[11];
    o->mMatrix[12] = cameraRecord[12];
    o->mMatrix[13] = cameraRecord[13];
    o->mMatrix[14] = cameraRecord[14];
    o->mMatrix[15] = cameraRecord[15];

    // 0x668b990..0x668b9b1: mCameraPos[3] from camPos (r15)
    // 0x668b990  movss xmm0,[r15]
    // 0x668b995  movss [rsi+0xD0],xmm0                         ; W a0+0x0D0
    // 0x668b99d  movss xmm0,[r15+4]
    // 0x668b9a3  movss [rsi+0xD4],xmm0                         ; W a0+0x0D4
    // 0x668b9ab  movss xmm0,[r15+8]
    // 0x668b9b1  movss [rsi+0xD8],xmm0                         ; W a0+0x0D8
    o->mCameraPos[0] = camPos[0];
    o->mCameraPos[1] = camPos[1];
    o->mCameraPos[2] = camPos[2];

    // 0x668b9b9..0x668b9d9: flag bytes
    // 0x668b9b9  mov [rsi+0xDC],r14b                           ; W a0+0x0DC mFlagDC = b65
    o->mFlagDC = b65;
    // 0x668b9c0  mov [rsi+0xDD],dil                            ; W a0+0x0DD mFlagDD = b66
    o->mFlagDD = b66;
    // 0x668b9c7  movzx r9d,byte ptr [rdx+0x68]                 ; R a1+0x68 (ctx->b68)
    // 0x668b9cc  mov [rsi+0xDE],r9b                            ; W a0+0x0DE mFlagDE = ctx->b68
    o->mFlagDE = static_cast<const ExtractCtx*>(ctx)->b68;
    // 0x668b9d3  mov [rsi+0xDF],bl                             ; W a0+0x0DF mFlagDF = b6B
    o->mFlagDF = b6B;
    // 0x668b9d9  mov [rsi+0xE0],r11b                           ; W a0+0x0E0 mFlagE0 = b6C
    o->mFlagE0 = b6C;

    // 0x668b9e0..0x668b9f7: mBlockE4, mBlockF4 from ctx
    // 0x668b9e0  mov r9,[rdx+0x20]                             ; R a1+0x20
    // 0x668b9e4  movups xmm0,[r9]                              ; R *(a1+0x20)+0x0
    // 0x668b9e8  movups [rsi+0xE4],xmm0                        ; W a0+0x0E4 mBlockE4
    // 0x668b9ef  mov r9,[rdx+0x28]                             ; R a1+0x28
    // 0x668b9f3  movups xmm0,[r9]                              ; R *(a1+0x28)+0x0
    // 0x668b9f7  movups [rsi+0xF4],xmm0                        ; W a0+0x0F4 mBlockF4
    std::memcpy(o->mBlockE4, static_cast<const ExtractCtx*>(ctx)->blockE4, 16);
    std::memcpy(o->mBlockF4, static_cast<const ExtractCtx*>(ctx)->blockF4, 16);

    // 0x668b9fe..0x668ba01: zero mMaterial (16 bytes)
    // 0x668b9fe  xorps xmm0,xmm0
    // 0x668ba01  movups [rsi+0x108],xmm0                       ; W a0+0x108
    o->mMaterial.mPtr = nullptr;
    o->mMaterial.mCtrl = nullptr;

    // 0x668ba08..0x668ba39: copy material SharedRef with strong ref increment
    // 0x668ba08  mov r9,[r10+8]                                 ; material->mCtrl
    // 0x668ba0c  test r9,r9
    // 0x668ba0f  je short 0x668BA16
    // 0x668ba11  lock inc dword ptr [r9+8]                      ; inc strong count
    if (material->mCtrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(material->mCtrl) + offsetof(SharedRefCtrl, strong)));
    }
    // 0x668ba16  mov rbx,[rbp+0xB0]                             ; rbx = pv
    // 0x668ba1d  mov r9,[rbp+0xA0]                              ; r9 = flags
    // 0x668ba24  mov r11,[r10]                                  ; r11 = material->mPtr
    // 0x668ba27  mov [rsi+0x108],r11                           ; W a0+0x108 mMaterial.mPtr
    // 0x668ba2e  mov r10,[r10+8]                                ; r10 = material->mCtrl
    // 0x668ba32  mov [rsi+0x110],r10                           ; W a0+0x110 mMaterial.mCtrl
    // 0x668ba39  mov [rsi+0x118],rcx                           ; W a0+0x118 mParams = params
    o->mMaterial.mPtr = material->mPtr;
    o->mMaterial.mCtrl = material->mCtrl;
    o->mParams = params;

    // 0x668ba40..0x668ba7a: mParam100[4] from params->p100->value (+0x40)
    // 0x668ba40  mov r10,[rcx+0x100]                            ; params->p100
    // 0x668ba47  mov r10,[r10+0x40]                             ; p100->value
    // 0x668ba4b  movss xmm0,[r10]                               ; value[0]
    // 0x668ba50  movss [rsi+0x120],xmm0                        ; W a0+0x120
    // ... (4 floats)
    const auto* prm = static_cast<const Params*>(params);
    const ParamObject* const p100 = prm->p100;
    o->mParam100[0] = p100->value[0];
    o->mParam100[1] = p100->value[1];
    o->mParam100[2] = p100->value[2];
    o->mParam100[3] = p100->value[3];

    // 0x668ba82..0x668ba92: mParam150 from params->p150->value
    // 0x668ba82  mov r10,[rcx+0x150]                            ; params->p150
    // 0x668ba89  mov r10,[r10+0x40]                             ; p150->value
    // 0x668ba8d  movss xmm0,[r10]                               ; value[0]
    // 0x668ba92  movss [rsi+0x130],xmm0                        ; W a0+0x130
    o->mParam150 = prm->p150->value[0];

    // 0x668ba9a..0x668baa5: mContext6D = float(int8_t(ctx->b6D))
    // 0x668ba9a  movsx edx,byte ptr [rdx+0x6D]                 ; R a1+0x6D
    // 0x668ba9e  xorps xmm0,xmm0
    // 0x668baa1  cvtsi2ss xmm0,edx
    // 0x668baa5  movss [rsi+0x134],xmm0                        ; W a0+0x134
    o->mContext6D = static_cast<float>(static_cast<std::int8_t>(
        static_cast<const ExtractCtx*>(ctx)->b6D));

    // 0x668baad..0x668bae0: mParam70[4] from params->p70->value
    // 0x668baad  mov rdx,[rcx+0x70]                             ; params->p70
    // 0x668bab1  mov rdx,[rdx+0x40]                             ; p70->value
    // 0x668bab5  movss xmm0,[rdx]                               ; value[0]
    // 0x668bab9  movss [rsi+0x138],xmm0                        ; W a0+0x138
    // ... (4 floats)
    const ParamObject* const p70 = prm->p70;
    o->mParam70[0] = p70->value[0];
    o->mParam70[1] = p70->value[1];
    o->mParam70[2] = p70->value[2];
    o->mParam70[3] = p70->value[3];

    // 0x668bae8..0x668bb01: mParam78[2] from params->p78->value
    // 0x668bae8  mov rdx,[rcx+0x78]                             ; params->p78
    // 0x668baec  mov rdx,[rdx+0x40]                             ; p78->value
    // 0x668baf0  movss xmm0,[rdx]                               ; value[0]
    // 0x668baf4  movss [rsi+0x148],xmm0                        ; W a0+0x148
    // 0x668bafc  movss xmm0,[rdx+4]                             ; value[1]
    // 0x668bb01  movss [rsi+0x14C],xmm0                        ; W a0+0x14C
    const ParamObject* const p78 = prm->p78;
    o->mParam78[0] = p78->value[0];
    o->mParam78[1] = p78->value[1];

    // 0x668bb09..0x668bb18: mParam80 from params->p80->value
    // 0x668bb09  mov rcx,[rcx+0x80]                             ; params->p80
    // 0x668bb10  mov rcx,[rcx+0x40]                             ; p80->value
    // 0x668bb14  movss xmm0,[rcx]                               ; value[0]
    // 0x668bb18  movss [rsi+0x150],xmm0                        ; W a0+0x150
    o->mParam80 = prm->p80->value[0];

    // 0x668bb20..0x668bb67: mOverride and mHasOverride
    // 0x668bb20  mov byte ptr [rsi+0x164],0                    ; W a0+0x164 mHasOverride = false
    o->mHasOverride = false;
    // 0x668bb27  cmp byte ptr [rax+0x10],1                      ; override->has == 1?
    // 0x668bb2b  jne short 0x668BB67
    if (static_cast<const OptionalVec4*>(override)->has == 1) {
        // 0x668bb2d  movss xmm0,[rax]                           ; override->v[0]
        // 0x668bb31  movss [rsi+0x154],xmm0                    ; W a0+0x154 mOverride[0]
        // ... (4 floats)
        o->mOverride[0] = static_cast<const OptionalVec4*>(override)->v[0];
        o->mOverride[1] = static_cast<const OptionalVec4*>(override)->v[1];
        o->mOverride[2] = static_cast<const OptionalVec4*>(override)->v[2];
        o->mOverride[3] = static_cast<const OptionalVec4*>(override)->v[3];
        // 0x668bb60  mov byte ptr [rsi+0x164],1                ; W a0+0x164 mHasOverride = true
        o->mHasOverride = true;
    }
    // 0x668bb67: loc_668bb67

    // 0x668bb67..0x668bb95: mFlags, mVariantHead, mVariantByte, mVariantIndex=0xFF
    // 0x668bb67  lea r12,[rsi+8]                               ; r12 = &mTextures[0]
    // 0x668bb6b  lea rax,[rsi+0x108]                           ; rax = &mMaterial (unused here)
    // 0x668bb72  mov [rbp-0x30],rax
    // 0x668bb76  movzx eax,word ptr [r9]                        ; *flags
    // 0x668bb7a  mov [rsi+0x168],ax                            ; W a0+0x168 mFlags
    o->mFlags = *flags;
    // 0x668bb81  movups xmm0,[rbx]                              ; pv->head[16]
    // 0x668bb84  movups [rsi+0x170],xmm0                       ; W a0+0x170 mVariantHead
    std::memcpy(o->mVariantHead, static_cast<const ParamVariant*>(pv)->head, 16);
    // 0x668bb8b  movzx eax,byte ptr [rbx+0x10]                  ; pv->byte
    // 0x668bb8f  mov [rsi+0x180],al                            ; W a0+0x180 mVariantByte
    o->mVariantByte = static_cast<const ParamVariant*>(pv)->byte;
    // 0x668bb95  mov byte ptr [rsi+0x1A0],0xFF                 ; W a0+0x1A0 mVariantIndex = 0xFF
    o->mVariantIndex = 0xFF;
    // 0x668bb9c  movzx r14d,byte ptr [rbx+0x30]                 ; r14 = pv->index
    // 0x668bba1  cmp r14,3
    // 0x668bba5  ja 0x668BCAB                                  ; >3 -> default
    // 0x668bbab  lea rax,[0xF2BF660]                           ; jump table
    // 0x668bbb2  movsxd rcx,[rax+r14*4]
    // 0x668bbb6  add rcx,rax
    // 0x668bbb9  jmp rcx

    const std::uint8_t variantIndex = static_cast<const ParamVariant*>(pv)->index;

    // Jump table 0xF2BF660 (decoded): 0 -> 0x668bca4, 1 -> 0x668bbfe,
    // 2 -> 0x668bbbb, 3 -> 0x668bbbb. An index > 3 jumps to 0x668bcab and
    // leaves mVariantIndex at 0xFF.
    if (variantIndex == 2 || variantIndex == 3) {
        // cases 2, 3: 0x668bbbb..0x668bbf9
        // 0x668bbbb  mov rax,[rbx+0x18]                         ; pv->ptr18 (u64 payload)
        // 0x668bbbf  mov [rsi+0x188],rax                       ; W a0+0x188 mVariantPayload.ptr = pv->ptr18
        // 0x668bbc6  lea rax,[rsi+0x190]                       ; &mVariantPayload+8 (SharedRef location)
        // 0x668bbcd  xorps xmm0,xmm0
        // 0x668bbd0  movups [rsi+0x190],xmm0                   ; zero SharedRef
        // 0x668bbd7  mov rcx,[rbx+0x28]                        ; pv->ctrl28
        // 0x668bbdb  test rcx,rcx
        // 0x668bbde  je short 0x668BBE4
        // 0x668bbe0  lock inc dword ptr [rcx+8]                ; inc strong on ctrl28
        // 0x668bbe4  mov rcx,[rbx+0x20]                        ; pv->ptr20
        // 0x668bbec  add rbx,0x28                              ; rbx += 0x28 (advance pv, not used after)
        // 0x668bbef  mov [rax],rcx                             ; SharedRef.ptr = pv->ptr20
        // 0x668bbf2  mov rax,[rbx]                             ; rax = pv->ctrl28 (since rbx advanced)
        // 0x668bbf9  jmp 0x668BCA4                             ; -> loc_668bca4
        *reinterpret_cast<std::uint64_t*>(&o->mVariantPayload[0]) = *reinterpret_cast<const std::uint64_t*>(&static_cast<const ParamVariant*>(pv)->ptr18);
        
        // Zero the SharedRef at +0x190 (offset 8 within mVariantPayload)
        *reinterpret_cast<void**>(&o->mVariantPayload[8]) = nullptr;
        *reinterpret_cast<void**>(&o->mVariantPayload[16]) = nullptr;

        void* ctrl28 = static_cast<const ParamVariant*>(pv)->ctrl28;
        if (ctrl28) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(ctrl28) + offsetof(SharedRefCtrl, strong)));
        }
        *reinterpret_cast<void**>(&o->mVariantPayload[8]) = static_cast<const ParamVariant*>(pv)->ptr20;
        *reinterpret_cast<void**>(&o->mVariantPayload[16]) = ctrl28;
    }
    else if (variantIndex == 1) {
        // case 1: 0x668bbfe..0x668bca0 (with alloc failure path 0x668be39..0x668be44)
        // 0x668bbfe  mov [rbp-0x28],r12                         ; save r12
        // 0x668bc02  mov r15,r8                                 ; save r8 (mesh)
        // 0x668bc05  lea rax,[rsi+0x188]                       ; &mVariantPayload
        // 0x668bc0c  mov [rbp-0x20],rax                         ; save it
        // 0x668bc10  mov rcx,[0x1233E1A8]                      ; rcx = allocator object
        // 0x668bc17  mov rax,[rcx]                              ; rax = [object] (its table)
        // 0x668bc1a  mov rax,[rax+8]                           ; table[1] = allocate
        // 0x668bc1e  mov edx,0x20                              ; size 0x20
        // 0x668bc23  call qword ptr [0xF99FFA0]                ; thunk jmp rax
        // 0x668bc29  nop
        // 0x668bc2a  mov rdi,rax                               ; rdi = block
        // 0x668bc2d  test rax,rax
        // 0x668bc30  je 0x668BE39                              ; allocation failed

        void* const allocator = allocator_object();
        using AllocateFn = void* (*)(void*, std::size_t);
        AllocateFn const allocate = reinterpret_cast<AllocateFn>(allocator_vtable(allocator)[1]);
        void* const block = allocate(allocator, 0x20);
        if (block == nullptr) {
            // 0x668be39  mov ecx,0x20
            // 0x668be3e  call 0x9BC830
            // 0x668be44  jmp 0x668BC36
            sub_9bc830(0x20);
        }

        // 0x668bc36  xorps xmm0,xmm0
        // 0x668bc39  movups [rdi+0x10],xmm0                    ; zero block+0x10
        // 0x668bc3d  movups [rdi],xmm0                         ; zero block+0x0
        std::memset(block, 0, 0x20);
        // 0x668bc40  lea rax,[rsi+0x188]
        // 0x668bc47  mov [rax],rdi                             ; o+0x188 = block
        *reinterpret_cast<void**>(&o->mVariantPayload[0]) = block;
        // 0x668bc4a  mov rbx,[rbx+0x18]                        ; rbx = pv->ptr18
        const std::uint8_t* const src =
            static_cast<const std::uint8_t*>(static_cast<const ParamVariant*>(pv)->ptr18);
        // 0x668bc4e  mov rax,[rbx+8]                           ; its control block
        void* const ctrl = *reinterpret_cast<void* const*>(src + 8);
        // 0x668bc52  test rax,rax
        if (ctrl != nullptr) {
            // 0x668bc57  mov rdx,[rbx]
            void* const ptr = *reinterpret_cast<void* const*>(src);
            // 0x668bc5a  lock inc dword ptr [rax+0xC]              ; weak++
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                static_cast<std::uint8_t*>(ctrl) + offsetof(SharedRefCtrl, weak)));
            // 0x668bc5e  mov rcx,[rdi+8]                           ; old control (zeroed above)
            void* const old = *reinterpret_cast<void* const*>(
                static_cast<std::uint8_t*>(block) + 8);
            // 0x668bc62  mov [rdi],rdx
            // 0x668bc65  mov [rdi+8],rax
            *reinterpret_cast<void**>(block) = ptr;
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(block) + 8) = ctrl;
            // 0x668bc69  test rcx,rcx
            if (old != nullptr) {
                // 0x668bc75  lock dec dword ptr [rcx+0xC]              ; weak--
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                        static_cast<std::uint8_t*>(old) + offsetof(SharedRefCtrl, weak))) == 0) {
                    // 0x668bc7b  mov rax,[rcx]
                    // 0x668bc7e  mov rax,[rax+8]
                    // 0x668bc82  call qword ptr [0xF99FFA0]                ; destroy old control
                    void** const table = *reinterpret_cast<void***>(old);
                    reinterpret_cast<void (*)(void*)>(table[1])(old);
                }
            }
        } else {
            // 0x668bc8d  mov qword ptr [rdi+8],0                   ; block+8 = 0
            *reinterpret_cast<void**>(static_cast<std::uint8_t*>(block) + 8) = nullptr;
        }
        // 0x668bc9c  movups xmm0,[rbx+0x10]
        // 0x668bca0  movups [rdi+0x10],xmm0                    ; block+0x10 = ptr18+0x10
        std::memcpy(static_cast<std::uint8_t*>(block) + 0x10, src + 0x10, 16);
    }
    // variants 0 and >3: no payload, and >3 leaves the index at 0xFF

    // 0x668bca4: loc_668bca4 (common exit for index 0..3)
    // 0x668bca4  mov [rsi+0x1A0],r14b                           ; mVariantIndex = pv->index
    if (variantIndex <= 3) {
        o->mVariantIndex = variantIndex;
    }

    // 0x668bcab..0x668bd3f: mBounds[6] and mMeshVec4[4]
    // 0x668bcab  mov rcx,[rbp+0xB8]                             ; rcx = meshBounds
    // 0x668bcb2  mov rax,[rbp+0x68]                             ; rax = textures (TextureSpan*)
    // 0x668bcb6  movss xmm0,[rcx]                               ; meshBounds[0]
    // 0x668bcba  movss [rsi+0x1A8],xmm0                        ; W a0+0x1A8 mBounds[0]
    // 0x668bcc2  movss xmm0,[rcx+4]                             ; meshBounds[1]
    // 0x668bcc7  movss [rsi+0x1AC],xmm0                        ; W a0+0x1AC mBounds[1]
    // 0x668bccf  movss xmm0,[rcx+8]                             ; meshBounds[2]
    // 0x668bcd4  movss [rsi+0x1B0],xmm0                        ; W a0+0x1B0 mBounds[2]
    // 0x668bcdc  movss xmm0,[rcx+0xC]                           ; meshBounds[3]
    // 0x668bce1  movss [rsi+0x1B4],xmm0                        ; W a0+0x1B4 mBounds[3]
    // 0x668bce9  movss xmm0,[rcx+0x10]                          ; meshBounds[4]
    // 0x668bcee  movss [rsi+0x1B8],xmm0                        ; W a0+0x1B8 mBounds[4]
    // 0x668bcf6  movss xmm0,[rcx+0x14]                          ; meshBounds[5]
    // 0x668bcfb  movss [rsi+0x1BC],xmm0                        ; W a0+0x1BC mBounds[5]
    // 0x668bd03  movss xmm0,[r8+0x190]                          ; mesh->vec4[0]
    // 0x668bd0c  movss [rsi+0x1C0],xmm0                        ; W a0+0x1C0 mMeshVec4[0]
    // 0x668bd14  movss xmm0,[r8+0x194]                          ; mesh->vec4[1]
    // 0x668bd1d  movss [rsi+0x1C4],xmm0                        ; W a0+0x1C4 mMeshVec4[1]
    // 0x668bd25  movss xmm0,[r8+0x198]                          ; mesh->vec4[2]
    // 0x668bd2e  movss [rsi+0x1C8],xmm0                        ; W a0+0x1C8 mMeshVec4[2]
    // 0x668bd36  movss xmm0,[r8+0x19C]                          ; mesh->vec4[3]
    // 0x668bd3f  movss [rsi+0x1CC],xmm0                        ; W a0+0x1CC mMeshVec4[3]
    o->mBounds[0] = meshBounds[0];
    o->mBounds[1] = meshBounds[1];
    o->mBounds[2] = meshBounds[2];
    o->mBounds[3] = meshBounds[3];
    o->mBounds[4] = meshBounds[4];
    o->mBounds[5] = meshBounds[5];
    const auto* meshPtr = static_cast<const Mesh*>(mesh);
    o->mMeshVec4[0] = meshPtr->vec4[0];
    o->mMeshVec4[1] = meshPtr->vec4[1];
    o->mMeshVec4[2] = meshPtr->vec4[2];
    o->mMeshVec4[3] = meshPtr->vec4[3];

    // 0x668bd47..0x668be23: Texture conversion loop
    // 0x668bd47  mov r15,[rax]                                  ; r15 = textures->count
    // 0x668bd4a  test r15,r15
    // 0x668bd4d  je 0x668BE23                                  ; if count == 0, skip loop
    // 0x668bd53  lea rcx,[rsi+0x170]
    // 0x668bd5a  mov [rbp-0x20],rcx
    // 0x668bd5e  mov rdi,[rax+8]                                ; rdi = textures->data
    // 0x668bd62  shl r15,4                                      ; r15 = count * 16
    // 0x668bd66  lea rbx,[rbp-0x40]                             ; local return value
    // 0x668bd6a  xorps xmm6,xmm6
    // 0x668bd6d  mov [rbp-0x28],r12
    // 0x668bd71  jmp short 0x668BD8E

    const TextureSpan* const texSpan = static_cast<const TextureSpan*>(textures);
    const std::uint64_t count = texSpan->count;
    const std::uint8_t* data = static_cast<const std::uint8_t*>(texSpan->data);
    std::uint64_t remainingBytes = count * 16;

    if (remainingBytes != 0) {
        // mTextures starts at offset 0x8 in the struct (after mMesh at 0x0)
        mce::framebuilder::SharedRef* const mTextures =
            reinterpret_cast<mce::framebuilder::SharedRef*>(
                reinterpret_cast<std::uint8_t*>(o) + 0x8);
        native::helpers::sub_4dfb570_handle handle;
        native::helpers::sub_4dfb570_out localOut;

        do {
            // 0x668bd8e..0x668bd94: call sub_4dfb570
            // 0x668bd8e  mov rcx,rbx                           ; rcx = &localOut
            // 0x668bd91  mov rdx,rdi                           ; rdx = current binding
            // 0x668bd94  call 0x4DFB570
            handle.object = const_cast<void*>(static_cast<const void*>(data));
            native::helpers::sub_4dfb570(&localOut, &handle);

            // 0x668bd99..0x668bda9: zero the output slot
            // 0x668bd99  mov rax,[rsi+0x88]                     ; mNumTextures
            // 0x668bda1  shl rax,4                              ; * 16
            // 0x668bda5  lea r12,[rsi+8]                        ; &mTextures[0]
            // 0x668bda9  movups [r12+rax],xmm6                  ; zero 16 bytes
            const std::uint64_t idx = o->mNumTextures;
            mTextures[idx].mPtr = nullptr;
            mTextures[idx].mCtrl = nullptr;

            // 0x668bdae..0x668bddd: take a strong reference, store it
            // 0x668bdae  mov rcx,[rbp-0x38]                     ; localOut.ctrl
            // 0x668bdb2  test rcx,rcx
            // 0x668bdb5  je short 0x668BDD0
            // 0x668bdb7  lock inc dword ptr [rcx+8]             ; strong++
            // 0x668bdbb  mov r14,[rbp-0x38]
            void* dropped = localOut.ctrl;
            if (dropped != nullptr) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(
                    static_cast<std::uint8_t*>(dropped) + offsetof(SharedRefCtrl, strong)));
            } else {
                dropped = nullptr;
            }
            // 0x668bdd3  add rax,r12
            // 0x668bdd6  mov rcx,[rbp-0x40]                     ; localOut.ptr
            // 0x668bdda  mov [rax],rcx
            // 0x668bddd  mov [rax+8],r14
            mTextures[idx].mPtr = localOut.ptr;
            mTextures[idx].mCtrl = dropped;
            // 0x668bde1  inc qword ptr [rsi+0x88]
            ++o->mNumTextures;

            // 0x668bde8..0x668be1e: release the temporary reference
            // 0x668bde8  test r14,r14
            // 0x668bdeb  je short 0x668BD80
            if (dropped != nullptr) {
                // 0x668bded  lock dec dword ptr [r14+8]             ; strong--
                // 0x668bdf2  jne short 0x668BD80
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                        static_cast<std::uint8_t*>(dropped) + offsetof(SharedRefCtrl, strong))) == 0) {
                    // 0x668bdf4  mov rax,[r14]
                    // 0x668bdf7  mov rax,[rax]
                    // 0x668bdfa  mov rcx,r14
                    // 0x668bdfd  call qword ptr [0xF99FFA0]             ; dispose
                    void** const table = *reinterpret_cast<void***>(dropped);
                    reinterpret_cast<void (*)(void*)>(table[0])(dropped);
                    // 0x668be03  lock dec dword ptr [r14+0xC]         ; weak--
                    // 0x668be08  jne 0x668BD80
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                            static_cast<std::uint8_t*>(dropped) + offsetof(SharedRefCtrl, weak))) == 0) {
                        // 0x668be0e  mov rax,[r14]
                        // 0x668be11  mov rax,[rax+8]
                        // 0x668be15  mov rcx,r14
                        // 0x668be18  call qword ptr [0xF99FFA0]         ; destroy
                        reinterpret_cast<void (*)(void*)>(table[1])(dropped);
                    }
                }
            }
            // 0x668bd80  add rdi,0x10                           ; next binding
            // 0x668bd84  add r15,0xFFFFFFFFFFFFFFF0
            // 0x668bd88  je 0x668BE23                            ; done
            data += 16;
            remainingBytes -= 16;
        } while (remainingBytes != 0);
    }

    // 0x668be23..0x668be38: epilogue
    // 0x668be23  mov rax,rsi                                    ; return out
    // 0x668be26  movaps xmm6,[rbp-0x10]
    // 0x668be2a  add rsp,0x60
    // 0x668be2e  pop rbx
    // 0x668be2f  pop rdi
    // 0x668be30  pop rsi
    // 0x668be31  pop r12
    // 0x668be33  pop r14
    // 0x668be35  pop r15
    // 0x668be37  pop rbp
    // 0x668be38  ret
    return out;
}

} // namespace native::framebuilder