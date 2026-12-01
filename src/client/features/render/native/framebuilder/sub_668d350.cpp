// LIFT 0x668d350 size 0x5cf 1.26.62.01 RenderSkinnedMeshDescription constructor
#include "client/features/render/native/framebuilder/sub_668d350.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"

namespace native {
    // Forward declare from helpers
    void sub_eec6d80(void* a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
}

namespace native::framebuilder {

// Boundary callees (docs/data/native_boundary.tsv):
//   0x9bc830  alloc
//   0xeea6040 vendor thunk via data slot 0xF99FFA0 (CFG guard call) - NOT called directly; we call vtable function pointers
Boundary<void*, std::uint32_t> sub_9bc830("sub_9bc830");

// Layout assertions (mirrored from the header for liftcheck)
static_assert(offsetof(RenderSkinnedMeshDescription, mMatrixA) == 0x000, "mMatrixA offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mMatrixB) == 0x040, "mMatrixB offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBounds) == 0x080, "mBounds offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBoundsEmpty) == 0x098, "mBoundsEmpty offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mMeshVec4) == 0x09C, "mMeshVec4 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mMesh) == 0x0B0, "mMesh offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mValueB8) == 0x0B8, "mValueB8 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBlockC0) == 0x0C0, "mBlockC0 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBlockD0) == 0x0D0, "mBlockD0 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mRefE0) == 0x0E0, "mRefE0 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mRefF0) == 0x0F0, "mRefF0 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mByte100) == 0x100, "mByte100 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mRef108) == 0x108, "mRef108 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mByte118) == 0x118, "mByte118 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mRef120) == 0x120, "mRef120 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mRef130) == 0x130, "mRef130 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mMaterial) == 0x140, "mMaterial offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mFlags150) == 0x150, "mFlags150 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBlock154) == 0x154, "mBlock154 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mBlock164) == 0x164, "mBlock164 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mValue174) == 0x174, "mValue174 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mCount178) == 0x178, "mCount178 offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mVariantHead) == 0x180, "mVariantHead offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mVariantByte) == 0x190, "mVariantByte offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mVariantPayload) == 0x198, "mVariantPayload offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mVariantIndex) == 0x1B0, "mVariantIndex offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mOverride) == 0x1B8, "mOverride offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mHasOverride) == 0x1C8, "mHasOverride offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mFlags1CC) == 0x1CC, "mFlags1CC offset");
static_assert(offsetof(RenderSkinnedMeshDescription, mByte1CE) == 0x1CE, "mByte1CE offset");
static_assert(sizeof(RenderSkinnedMeshDescription) == 0x1D0, "description size");
static_assert(sizeof(RenderSkinnedMeshDescription::SharedRef) == 0x10, "SharedRef size");

static_assert(sizeof(SkinRefs) == 0x60, "SkinRefs size");
static_assert(offsetof(SkinRefs, r00_ptr) == 0x00, "r00_ptr offset");
static_assert(offsetof(SkinRefs, r00_ctrl) == 0x08, "r00_ctrl offset");
static_assert(offsetof(SkinRefs, r10_ptr) == 0x10, "r10_ptr offset");
static_assert(offsetof(SkinRefs, r10_ctrl) == 0x18, "r10_ctrl offset");
static_assert(offsetof(SkinRefs, b20) == 0x20, "b20 offset");
static_assert(offsetof(SkinRefs, r28_ptr) == 0x28, "r28_ptr offset");
static_assert(offsetof(SkinRefs, r28_ctrl) == 0x30, "r28_ctrl offset");
static_assert(offsetof(SkinRefs, b38) == 0x38, "b38 offset");
static_assert(offsetof(SkinRefs, r40_ptr) == 0x40, "r40_ptr offset");
static_assert(offsetof(SkinRefs, r40_ctrl) == 0x48, "r40_ctrl offset");
static_assert(offsetof(SkinRefs, r50_ptr) == 0x50, "r50_ptr offset");
static_assert(offsetof(SkinRefs, r50_ctrl) == 0x58, "r50_ctrl offset");

static_assert(sizeof(OptionalAabb) == 0x1C, "OptionalAabb size");
static_assert(offsetof(OptionalAabb, index) == 0x18, "OptionalAabb index offset");

static_assert(offsetof(MeshSource, f190) == 0x190, "MeshSource f190 offset");

static_assert(sizeof(MaterialSource) == 0x10, "MaterialSource size");

static_assert(sizeof(ParamVariant) >= 0x30, "ParamVariant size at least 0x30");
static_assert(offsetof(ParamVariant, head) == 0x00, "ParamVariant head offset");
static_assert(offsetof(ParamVariant, kind) == 0x10, "ParamVariant kind offset");
static_assert(offsetof(ParamVariant, payload) == 0x18, "ParamVariant payload offset");

static_assert(sizeof(Block164Source) == 0x14, "Block164Source size");
static_assert(offsetof(Block164Source, f) == 0x00, "Block164Source f offset");
static_assert(offsetof(Block164Source, u32_10) == 0x10, "Block164Source u32_10 offset");

static_assert(sizeof(OptionalVec4) == 0x14, "OptionalVec4 size");
static_assert(offsetof(OptionalVec4, v) == 0x00, "OptionalVec4 v offset");
static_assert(offsetof(OptionalVec4, has) == 0x10, "OptionalVec4 has offset");

// Verbatim call instructions of [0x668d350, 0x668d91f) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Note: 0x668d7e8 and 0x668d843 are indirect calls through CFG guard slot 0xF99FFA0 (sub_eea6040).
// The original loads vtable[1] into RAX then calls through the guard; lifted code calls vtable[1] directly.
#if 0
0x668d5ad  lock inc dword ptr [rdx+8]
0x668d5d6  lock inc dword ptr [rdx+8]
0x668d60a  lock inc dword ptr [rdx+8]
0x668d63e  lock inc dword ptr [rdx+8]
0x668d66c  lock inc dword ptr [rdx+8]
0x668d6c7  lock inc dword ptr [rax+8]
0x668d7a1  lock inc dword ptr [rdx+8]
0x668d7e8  call qword ptr [0xF99FFA0]
0x668d81c  lock inc dword ptr [rax+0xC]
0x668d833  lock dec dword ptr [rdx+0xC]
0x668d843  call qword ptr [0xF99FFA0]
0x668d8e8  call 0x9BC830
0x668d918  call 0xEEC6D80
#endif

RenderSkinnedMeshDescription* sub_668d350(
    RenderSkinnedMeshDescription* out,
    const float* matA,
    const float* matB,
    const OptionalAabb* bounds,
    const MeshSource* mesh,
    uint32_t valueB8,
    const SkinRefs* refs,
    const MaterialSource* material,
    const float* block154,
    const float* blockC0,
    const float* blockD0,
    uint8_t f0,
    uint8_t f1,
    uint8_t f2,
    uint8_t f3,
    uint16_t flags1CC,
    const ParamVariant* pv,
    const Block164Source* block164,
    const OptionalVec4* override,
    uint32_t count,
    uint8_t byte1CE
) {
    // 0x668d350..0x668d361: prologue
    // 0x668d350  push rbp
    // 0x668d351  push r15
    // 0x668d353  push r14
    // 0x668d355  push rsi
    // 0x668d356  push rdi
    // 0x668d357  push rbx
    // 0x668d358  sub rsp,0x58
    // 0x668d35c  lea rbp,[rsp+0x50]
    // 0x668d361  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // (Frame setup - handled by compiler)

    // 0x668d369..0x668d382: load stack args into registers
    // 0x668d369  mov r10,[rbp+0x90]  ; material
    // 0x668d370  mov r11,[rbp+0x88]  ; refs
    // 0x668d377  mov rax,[rbp+0x70]  ; mesh
    // 0x668d37b  mov esi,[rbp+0x68]  ; valueB8
    // 0x668d37e  mov rdi,[rbp+0x60]  ; bounds? wait, rdi gets mesh per 0x668d537
    // Actually from the listing:
    // rdi = [rbp+0x60] (mesh)
    // rsi = [rbp+0x68] (valueB8)
    // rax = [rbp+0x70] (refs)
    // r11 = [rbp+0x88] (blockC0)
    // r10 = [rbp+0x90] (material)
    // Stack args at higher offsets: blockD0, f0, f1, f2, f3, flags1CC, pv, block164, override, count, byte1CE

    // 0x668d382..0x668d41b: copy matA (16 floats) from rdx to out+0x000..0x03C
    // 0x668d382  movss xmm0,[rdx]           ; 0x668d386  movss [rcx],xmm0
    // 0x668d38a  movss xmm0,[rdx+4]         ; 0x668d38f  movss [rcx+4],xmm0
    // 0x668d394  movss xmm0,[rdx+8]         ; 0x668d399  movss [rcx+8],xmm0
    // 0x668d39e  movss xmm0,[rdx+0xC]       ; 0x668d3a3  movss [rcx+0xC],xmm0
    // 0x668d3a8  movss xmm0,[rdx+0x10]      ; 0x668d3ad  movss [rcx+0x10],xmm0
    // 0x668d3b2  movss xmm0,[rdx+0x14]      ; 0x668d3b7  movss [rcx+0x14],xmm0
    // 0x668d3bc  movss xmm0,[rdx+0x18]      ; 0x668d3c1  movss [rcx+0x18],xmm0
    // 0x668d3c6  movss xmm0,[rdx+0x1C]      ; 0x668d3cb  movss [rcx+0x1C],xmm0
    // 0x668d3d0  movss xmm0,[rdx+0x20]      ; 0x668d3d5  movss [rcx+0x20],xmm0
    // 0x668d3da  movss xmm0,[rdx+0x24]      ; 0x668d3df  movss [rcx+0x24],xmm0
    // 0x668d3e4  movss xmm0,[rdx+0x28]      ; 0x668d3e9  movss [rcx+0x28],xmm0
    // 0x668d3ee  movss xmm0,[rdx+0x2C]      ; 0x668d3f3  movss [rcx+0x2C],xmm0
    // 0x668d3f8  movss xmm0,[rdx+0x30]      ; 0x668d3fd  movss [rcx+0x30],xmm0
    // 0x668d402  movss xmm0,[rdx+0x34]      ; 0x668d407  movss [rcx+0x34],xmm0
    // 0x668d40c  movss xmm0,[rdx+0x38]      ; 0x668d411  movss [rcx+0x38],xmm0
    // 0x668d416  movss xmm0,[rdx+0x3C]      ; 0x668d41b  movss [rcx+0x3C],xmm0
    std::memcpy(out->mMatrixA, matA, 16 * sizeof(float));

    // 0x668d420..0x668d4ca: copy matB (16 floats) from r8 to out+0x040..0x07C
    // 0x668d420  movss xmm0,[r8]            ; 0x668d425  movss [rcx+0x40],xmm0
    // 0x668d42a  movss xmm0,[r8+4]          ; 0x668d430  movss [rcx+0x44],xmm0
    // 0x668d435  movss xmm0,[r8+8]          ; 0x668d43b  movss [rcx+0x48],xmm0
    // 0x668d440  movss xmm0,[r8+0xC]        ; 0x668d446  movss [rcx+0x4C],xmm0
    // 0x668d44b  movss xmm0,[r8+0x10]       ; 0x668d451  movss [rcx+0x50],xmm0
    // 0x668d456  movss xmm0,[r8+0x14]       ; 0x668d45c  movss [rcx+0x54],xmm0
    // 0x668d461  movss xmm0,[r8+0x18]       ; 0x668d467  movss [rcx+0x58],xmm0
    // 0x668d46c  movss xmm0,[r8+0x1C]       ; 0x668d472  movss [rcx+0x5C],xmm0
    // 0x668d477  movss xmm0,[r8+0x20]       ; 0x668d47d  movss [rcx+0x60],xmm0
    // 0x668d482  movss xmm0,[r8+0x24]       ; 0x668d488  movss [rcx+0x64],xmm0
    // 0x668d48d  movss xmm0,[r8+0x28]       ; 0x668d493  movss [rcx+0x68],xmm0
    // 0x668d498  movss xmm0,[r8+0x2C]       ; 0x668d49e  movss [rcx+0x6C],xmm0
    // 0x668d4a3  movss xmm0,[r8+0x30]       ; 0x668d4a9  movss [rcx+0x70],xmm0
    // 0x668d4ae  movss xmm0,[r8+0x34]       ; 0x668d4b4  movss [rcx+0x74],xmm0
    // 0x668d4b9  movss xmm0,[r8+0x38]       ; 0x668d4bf  movss [rcx+0x78],xmm0
    // 0x668d4c4  movss xmm0,[r8+0x3C]       ; 0x668d4ca  movss [rcx+0x7C],xmm0
    std::memcpy(out->mMatrixB, matB, 16 * sizeof(float));

    // 0x668d4cf  mov byte ptr [rcx+0x98],0xFF  ; mBoundsEmpty = 0xFF
    out->mBoundsEmpty = 0xFF;

    // 0x668d4d6..0x668d530: optional bounds copy from r9 (OptionalAabb*)
    // 0x668d4d6  cmp byte ptr [r9+0x18],0xFF  ; if bounds->index == 0xFF skip
    // 0x668d4db  je short 0x668D537
    // 0x668d4dd  movss xmm0,[r9]              ; 0x668d4e2  movss [rcx+0x80],xmm0
    // 0x668d4ea  movss xmm0,[r9+4]            ; 0x668d4f0  movss [rcx+0x84],xmm0
    // 0x668d4f8  movss xmm0,[r9+8]            ; 0x668d4fe  movss [rcx+0x88],xmm0
    // 0x668d506  movss xmm0,[r9+0xC]          ; 0x668d50c  movss [rcx+0x8C],xmm0
    // 0x668d514  movss xmm0,[r9+0x10]         ; 0x668d51a  movss [rcx+0x90],xmm0
    // 0x668d522  movss xmm0,[r9+0x14]         ; 0x668d528  movss [rcx+0x94],xmm0
    // 0x668d530  mov byte ptr [rcx+0x98],0    ; mBoundsEmpty = 0
    if (bounds->index != 0xFF) {
        std::memcpy(out->mBounds, bounds->v, 6 * sizeof(float));
        out->mBoundsEmpty = 0;
    }

    // 0x668d537..0x668d56f: copy mesh vec4 from [rdi+0x190..0x19C] to out+0x09C..0x0A8
    // 0x668d537  movss xmm0,[rdi+0x190]       ; 0x668d53f  movss [rcx+0x9C],xmm0
    // 0x668d547  movss xmm0,[rdi+0x194]       ; 0x668d54f  movss [rcx+0xA0],xmm0
    // 0x668d557  movss xmm0,[rdi+0x198]       ; 0x668d55f  movss [rcx+0xA4],xmm0
    // 0x668d567  movss xmm0,[rdi+0x19C]       ; 0x668d56f  movss [rcx+0xA8],xmm0
    out->mMeshVec4[0] = mesh->f190;
    out->mMeshVec4[1] = mesh->f194;
    out->mMeshVec4[2] = mesh->f198;
    out->mMeshVec4[3] = mesh->f19C;

    // 0x668d577  mov [rcx+0xB0],rdi           ; mMesh = mesh
    out->mMesh = mesh;

    // 0x668d57e  mov [rcx+0xB8],esi           ; mValueB8 = valueB8
    out->mValueB8 = valueB8;

    // 0x668d584  movups xmm0,[r11]            ; 0x668d588  movups [rcx+0xC0],xmm0  (blockC0, 16 bytes)
    std::memcpy(out->mBlockC0, blockC0, 16);

    // 0x668d58f  movups xmm0,[r10]            ; 0x668d593  movups [rcx+0xD0],xmm0  (blockD0, 16 bytes)
    std::memcpy(out->mBlockD0, blockD0, 16);

    // 0x668d59a  xorps xmm0,xmm0
    // 0x668d59d  movups [rcx+0xE0],xmm0       ; zero mRefE0 initially
    // (will be overwritten by ref copies below)

    // 0x668d5a4..0x668d5b0: copy refs->r00 (SharedRef at +0x00) to out+0x0E0
    // 0x668d5a4  mov rdx,[rax+8]              ; rdx = refs->r00_ctrl
    // 0x668d5a8  test rdx,rdx
    // 0x668d5ab  je short 0x668D5B1
    // 0x668d5ad  lock inc dword ptr [rdx+8]    ; inc strong ref on ctrl
    // 0x668d5b1  mov rdx,[rax]                ; rdx = refs->r00_ptr
    // 0x668d5b4  mov [rcx+0xE0],rdx           ; mRefE0.mPtr
    // 0x668d5bb  mov rdx,[rax+8]              ; rdx = refs->r00_ctrl
    // 0x668d5bf  mov [rcx+0xE8],rdx           ; mRefE0.mCtrl
    out->mRefE0.mPtr = refs->r00_ptr;
    out->mRefE0.mCtrl = refs->r00_ctrl;
    if (refs->r00_ctrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(refs->r00_ctrl) + 8));
    }

    // 0x668d5c6  movups [rcx+0xF0],xmm0       ; zero mRefF0 initially (xmm0=0)
    // 0x668d5cd..0x668d5e9: copy refs->r10 (SharedRef at +0x10) to out+0x0F0
    // 0x668d5cd  mov rdx,[rax+0x18]           ; rdx = refs->r10_ctrl
    // 0x668d5d1  test rdx,rdx
    // 0x668d5d4  je short 0x668D5DA
    // 0x668d5d6  lock inc dword ptr [rdx+8]    ; inc strong ref on ctrl
    // 0x668d5da  mov rdx,[rax+0x10]           ; rdx = refs->r10_ptr
    // 0x668d5de  mov [rcx+0xF0],rdx           ; mRefF0.mPtr
    // 0x668d5e5  mov rdx,[rax+0x18]           ; rdx = refs->r10_ctrl
    // 0x668d5e9  mov [rcx+0xF8],rdx           ; mRefF0.mCtrl
    out->mRefF0.mPtr = refs->r10_ptr;
    out->mRefF0.mCtrl = refs->r10_ctrl;
    if (refs->r10_ctrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(refs->r10_ctrl) + 8));
    }

    // 0x668d5f0  movzx edx,byte ptr [rax+0x20] ; 0x668d5f4  mov [rcx+0x100],dl  ; mByte100 = refs->b20
    out->mByte100 = refs->b20;

    // 0x668d5fa  movups [rcx+0x108],xmm0      ; zero mRef108 initially
    // 0x668d601..0x668d61d: copy refs->r28 (SharedRef at +0x28) to out+0x108
    // 0x668d601  mov rdx,[rax+0x30]           ; rdx = refs->r28_ctrl
    // 0x668d605  test rdx,rdx
    // 0x668d608  je short 0x668D60E
    // 0x668d60a  lock inc dword ptr [rdx+8]    ; inc strong ref on ctrl
    // 0x668d60e  mov rdx,[rax+0x28]           ; rdx = refs->r28_ptr
    // 0x668d612  mov [rcx+0x108],rdx          ; mRef108.mPtr
    // 0x668d619  mov rdx,[rax+0x30]           ; rdx = refs->r28_ctrl
    // 0x668d61d  mov [rcx+0x110],rdx          ; mRef108.mCtrl
    out->mRef108.mPtr = refs->r28_ptr;
    out->mRef108.mCtrl = refs->r28_ctrl;
    if (refs->r28_ctrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(refs->r28_ctrl) + 8));
    }

    // 0x668d624  movzx edx,byte ptr [rax+0x38] ; 0x668d628  mov [rcx+0x118],dl  ; mByte118 = refs->b38
    out->mByte118 = refs->b38;

    // 0x668d62e  movups [rcx+0x120],xmm0      ; zero mRef120 initially
    // 0x668d635..0x668d655: copy refs->r40 (SharedRef at +0x40) to out+0x120
    // 0x668d635  mov rdx,[rax+0x48]           ; rdx = refs->r40_ctrl
    // 0x668d639  test rdx,rdx
    // 0x668d63c  je short 0x668D642
    // 0x668d63e  lock inc dword ptr [rdx+8]    ; inc strong ref on ctrl
    // 0x668d642  mov r8,[rbp+0x78]            ; r8 = material (stack arg)
    // 0x668d646  mov rdx,[rax+0x40]           ; rdx = refs->r40_ptr
    // 0x668d64a  mov [rcx+0x120],rdx          ; mRef120.mPtr
    // 0x668d651  mov rdx,[rax+0x48]           ; rdx = refs->r40_ctrl
    // 0x668d655  mov [rcx+0x128],rdx          ; mRef120.mCtrl
    out->mRef120.mPtr = refs->r40_ptr;
    out->mRef120.mCtrl = refs->r40_ctrl;
    if (refs->r40_ctrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(refs->r40_ctrl) + 8));
    }

    // 0x668d65c  movups [rcx+0x130],xmm0      ; zero mRef130 initially
    // 0x668d663..0x668d670: copy refs->r50 (SharedRef at +0x50) to out+0x130
    // 0x668d663  mov rdx,[rax+0x58]           ; rdx = refs->r50_ctrl
    // 0x668d667  test rdx,rdx
    // 0x668d66a  je short 0x668D670
    // 0x668d66c  lock inc dword ptr [rdx+8]    ; inc strong ref on ctrl
    // 0x668d670  mov edx,[rbp+0xD8]           ; edx = f0 (stack arg)
    // 0x668d676  mov r9,[rbp+0xC8]            ; r9 = pv (stack arg)
    // 0x668d67d  movzx r10d,byte ptr [rbp+0xB0] ; r10d = f3
    // 0x668d685  movzx ebx,byte ptr [rbp+0xA8]  ; ebx = f2
    // 0x668d68c  mov r11,[rbp+0x80]           ; r11 = block154 (stack arg)
    // 0x668d693  movzx esi,byte ptr [rbp+0xA0]  ; esi = f1
    // 0x668d69a  movzx edi,byte ptr [rbp+0x98]  ; edi = f0
    // 0x668d6a1  mov r14,[rax+0x50]           ; r14 = refs->r50_ptr
    // 0x668d6a5  mov [rcx+0x130],r14          ; mRef130.mPtr
    // 0x668d6ac  mov rax,[rax+0x58]           ; rax = refs->r50_ctrl
    // 0x668d6b0  mov [rcx+0x138],rax          ; mRef130.mCtrl
    out->mRef130.mPtr = refs->r50_ptr;
    out->mRef130.mCtrl = refs->r50_ctrl;
    if (refs->r50_ctrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(refs->r50_ctrl) + 8));
    }

    // 0x668d6b7  movups [rcx+0x140],xmm0      ; zero mMaterial initially
    // 0x668d6be..0x668d6e7: copy material (from r8 = material stack arg) to out+0x140
    // 0x668d6be  mov rax,[r8+8]               ; rax = material->ctrl
    // 0x668d6c2  test rax,rax
    // 0x668d6c5  je short 0x668D6CB
    // 0x668d6c7  lock inc dword ptr [rax+8]    ; inc strong ref on ctrl
    // 0x668d6cb  lea r14,[rcx+0xE0]           ; r14 = &out->mRefE0 (used later)
    // 0x668d6d2  lea r15,[rcx+0x140]          ; r15 = &out->mMaterial
    // 0x668d6d9  mov rax,[r8]                 ; rax = material->object
    // 0x668d6dc  mov [rcx+0x140],rax          ; mMaterial.mPtr
    // 0x668d6e3  mov rax,[r8+8]               ; rax = material->ctrl
    // 0x668d6e7  mov [rcx+0x148],rax          ; mMaterial.mCtrl
    out->mMaterial.mPtr = material->object;
    out->mMaterial.mCtrl = material->ctrl;
    if (material->ctrl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<std::uint8_t*>(material->ctrl) + 8));
    }

    // 0x668d6ee  mov [rcx+0x150],dil          ; mFlags150[0] = f0 (edi)
    // 0x668d6f5  mov [rcx+0x151],sil          ; mFlags150[1] = f1 (esi)
    // 0x668d6fc  mov [rcx+0x152],bl           ; mFlags150[2] = f2 (bl)
    // 0x668d702  mov [rcx+0x153],r10b         ; mFlags150[3] = f3 (r10b)
    out->mFlags150[0] = f0;
    out->mFlags150[1] = f1;
    out->mFlags150[2] = f2;
    out->mFlags150[3] = f3;

    // 0x668d709  movups xmm0,[r11]            ; 0x668d70d  movups [rcx+0x154],xmm0  (block154, 16 bytes)
    std::memcpy(out->mBlock154, block154, 16);

    // 0x668d714  movups xmm0,[r9]             ; 0x668d718  movups [rcx+0x164],xmm0  (block164.f, 16 bytes)
    std::memcpy(out->mBlock164, block164->f, 16);

    // 0x668d71f  mov eax,[r9+0x10]            ; 0x668d723  mov [rcx+0x174],eax  ; mValue174 = block164.u32_10
    out->mValue174 = block164->u32_10;

    // 0x668d729  cmp edx,0x10000              ; check count < 0x10000
    // 0x668d72f  jae 0x668D8F3                ; if count >= 0x10000, throw
    if (count >= 0x10000) {
        // 0x668d8f3..0x668d91e: throw std::out_of_range via sub_eec6d80
        // 0x668d8f3  mov [rbp-8],r15
        // 0x668d8f7  mov [rbp-0x10],r14
        // 0x668d8fb  xorps xmm0,xmm0
        // 0x668d8fe  movups [rbp-0x28],xmm0
        // 0x668d902  lea rax,[0xF08E738]      ; throw info
        // 0x668d909  mov [rbp-0x30],rax
        // 0x668d90d  lea rdx,[0xFB3B080]      ; exception object
        // 0x668d914  lea rcx,[rbp-0x30]
        // 0x668d918  call 0xEEC6D80           ; sub_eec6d80 (tail jump to _CxxThrowException)
        // 0x668d91d  nop
        // 0x668d91e  int3
        ::native::sub_eec6d80(
            const_cast<void*>(reinterpret_cast<const void*>(0xFB3B080)),
            static_cast<std::uintptr_t>(0xF08E738),
            0,
            0
        );
    }

    // 0x668d735  mov rbx,[rbp+0xC0]           ; rbx = pv (ParamVariant*)
    // 0x668d73c  mov [rcx+0x178],dx           ; mCount178 = (uint16_t)count
    out->mCount178 = static_cast<uint16_t>(count);

    // 0x668d743  movups xmm0,[rbx]            ; 0x668d746  movups [rcx+0x180],xmm0  ; copy pv.head (16 bytes) to mVariantHead
    std::memcpy(out->mVariantHead, pv->head, 16);

    // 0x668d74d  movzx eax,byte ptr [rbx+0x10] ; 0x668d751  mov [rcx+0x190],al  ; mVariantByte = pv->kind
    out->mVariantByte = pv->kind;

    // 0x668d757  mov byte ptr [rcx+0x1B0],0xFF ; mVariantIndex = 0xFF (empty)
    out->mVariantIndex = 0xFF;

    // 0x668d75e  movzx edi,byte ptr [rbx+0x30] ; edi = pv->kind (again)
    // 0x668d762  cmp rdi,3
    // 0x668d766  ja 0x668D865                 ; if kind > 3, skip variant payload handling
    // 0x668d76c  lea rax,[0xF2BF6B0]          ; jump table address
    // 0x668d773  movsxd rdx,[rax+rdi*4]       ; load jump target
    // 0x668d777  add rdx,rax
    // 0x668d77a  jmp rdx
    //
    // Jump table at 0xF2BF6B0: 4 entries
    // 0 -> 0x668d85e
    // 1 -> 0x668d7bf
    // 2 -> 0x668d77c
    // 3 -> 0x668d77c
    //
    // Case 0 (kind 0): 0x668d77c..0x668d7ba -> 0x668d85e
    // Case 1 (kind 1): 0x668d7bf..0x668d856 -> 0x668d85e
    // Case 2 (kind 2): 0x668d77c..0x668d7ba -> 0x668d85e
    // Case 3 (kind 3): 0x668d77c..0x668d7ba -> 0x668d85e

    uint8_t kind = pv->kind;
    if (kind <= 3) {
        switch (kind) {
        case 0:
        case 2:
        case 3: {
            // 0x668d77c  mov rax,[rbx+0x18]          ; rax = pv->payload (for kind 0: u64)
            // 0x668d780  mov [rcx+0x198],rax         ; mVariantPayload[0..7] = pv->payload
            // 0x668d787  lea rax,[rcx+0x1A0]         ; rax = &out->mVariantPayload+8 (or &out+0x1A0)
            // 0x668d78e  xorps xmm0,xmm0
            // 0x668d791  movups [rcx+0x1A0],xmm0     ; zero mVariantPayload+8..0x1F (16 bytes)
            // 0x668d798  mov rdx,[rbx+0x28]          ; rdx = pv->payload+0x10 (ctrl for kind 0?)
            // 0x668d79c  test rdx,rdx
            // 0x668d79f  je short 0x668D7A5
            // 0x668d7a1  lock inc dword ptr [rdx+8]   ; inc strong ref on ctrl
            // 0x668d7a5  mov rdx,[rbx+0x20]          ; rdx = pv->payload+0x8 (ptr for kind 0?)
            // 0x668d7a9  add rbx,0x28                ; rbx += 0x28 (advance)
            // 0x668d7ad  mov [rax],rdx               ; *rax = rdx (store at &out+0x1A0)
            // 0x668d7b0  mov rax,[rbx]               ; rax = *rbx (next qword)
            // 0x668d7b3  mov [rcx+0x1A8],rax         ; mVariantPayload+0x10 = *rbx
            // 0x668d7ba  jmp 0x668D85E               ; -> case exit

            // For kind 0: pv->payload is treated as 0x18 bytes (ptr at +0x18, ctrl at +0x20, next at +0x28)
            // Copy 0x18 bytes from pv->payload to mVariantPayload
            std::memcpy(out->mVariantPayload, pv->payload, 0x18);
            // Zero the rest (16 bytes at +0x1A0)
            std::memset(out->mVariantPayload + 0x20, 0, 16);
            break;
        }
        case 1: {
            // 0x668d7bf  mov [rbp-8],r15              ; save &out->mMaterial
            // 0x668d7c3  mov [rbp-0x10],r14           ; save &out->mRefE0
            // 0x668d7c7  mov r14,rcx                  ; r14 = out
            // 0x668d7ca  lea rax,[rcx+0x198]          ; rax = &out->mVariantPayload
            // 0x668d7d1  mov [rbp-0x18],rax           ; save &out->mVariantPayload
            // 0x668d7d5  mov rcx,[0x1233E1A8]         ; global allocator object
            // 0x668d7dc  mov rax,[rcx]                ; *global
            // 0x668d7df  mov rax,[rax+8]              ; vtable[1] (deallocator = allocator allocate)
            // 0x668d7e3  mov edx,0x20                 ; size = 0x20
            // 0x668d7e8  call qword ptr [0xF99FFA0]   ; CFG guard call to vtable[1] (allocate 0x20)
            // 0x668d7ee  nop
            // 0x668d7ef  mov rsi,rax                  ; rsi = allocated object
            // 0x668d7f2  test rax,rax
            // 0x668d7f5  je 0x668D8E3                 ; if alloc failed, goto fallback
            //
            // loc_668d7fb: (loop head)
            // 0x668d7fb  xorps xmm0,xmm0
            // 0x668d7fe  movups [rsi+0x10],xmm0       ; zero allocated+0x10
            // 0x668d802  movups [rsi],xmm0            ; zero allocated
            // 0x668d805  mov rax,[rbp-0x18]           ; rax = &out->mVariantPayload
            // 0x668d809  mov [rax],rsi                ; *&out->mVariantPayload = allocated
            // 0x668d80c  mov rbx,[rbx+0x18]           ; rbx = pv->payload (for kind 1: pointer to source)
            // 0x668d810  mov rax,[rbx+8]              ; rax = source.ctrl
            // 0x668d814  test rax,rax
            // 0x668d817  je short 0x668D84B
            // 0x668d819  mov rcx,[rbx]                ; rcx = source.ptr
            // 0x668d81c  lock inc dword ptr [rax+0xC]  ; inc weak ref on source.ctrl
            // 0x668d820  mov rdx,[rsi+8]              ; rdx = allocated.ctrl (old)
            // 0x668d824  mov [rsi],rcx                ; allocated.ptr = source.ptr
            // 0x668d827  mov [rsi+8],rax              ; allocated.ctrl = source.ctrl
            // 0x668d82b  test rdx,rdx
            // 0x668d82e  mov rcx,r14                  ; rcx = out
            // 0x668d831  je short 0x668D856
            // 0x668d833  lock dec dword ptr [rdx+0xC]  ; dec weak ref on old.ctrl
            // 0x668d837  jne short 0x668D856
            // 0x668d839  mov rax,[rdx]                ; old.ptr
            // 0x668d83c  mov rax,[rax+8]              ; vtable[1] (deallocator)
            // 0x668d840  mov rcx,rdx                  ; rcx = old.ctrl
            // 0x668d843  call qword ptr [0xF99FFA0]   ; CFG guard call to vtable[1]
            // 0x668d849  jmp short 0x668D853
            //
            // loc_668d84b:
            // 0x668d84b  mov qword ptr [rsi+8],0      ; allocated.ctrl = 0
            //
            // loc_668d853:
            // 0x668d853  mov rcx,r14                  ; rcx = out
            //
            // loc_668d856:
            // 0x668d856  movups xmm0,[rbx+0x10]       ; copy source+0x10 (16 bytes)
            // 0x668d85a  movups [rsi+0x10],xmm0       ; allocated+0x10 = source+0x10
            // 0x668d85e  mov [rcx+0x1B0],dil          ; mVariantIndex = kind (dil=1)
            // (fallthrough to loc_668d865)

            // Kind 1: allocate 0x20 bytes via boundary allocator, copy pv->payload (which points to a source SharedRef block)
            // and manage reference counts
            void* allocated = sub_9bc830(0x20);
            if (!allocated) {
                // Fallback: the original has a retry at 0x668d8e3..0x668d8ed which calls sub_9bc830 again
                allocated = sub_9bc830(0x20);
            }
            if (allocated) {
                // Zero the allocated object
                std::memset(allocated, 0, 0x20);

                // Set mVariantPayload to point to allocated object
                *reinterpret_cast<void**>(out->mVariantPayload) = allocated;

                // rbx = pv->payload (for kind 1, this is a pointer to a source block)
                // The source block layout: +0x00 ptr, +0x08 ctrl, +0x10 data (16 bytes)
                // pv->payload is 0x18 bytes; for kind 1, it contains a pointer to the source at offset 0
                void* source = *reinterpret_cast<void* const*>(pv->payload);
                void* source_ctrl = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(pv->payload) + 8);

                if (source_ctrl) {
                    // Inc weak ref on source.ctrl
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(
                        static_cast<std::uint8_t*>(source_ctrl) + 0xC));

                    // Get old ctrl from allocated+8 (initially zero)
                    void* old_ctrl = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(allocated) + 8);

                    // Set allocated.ptr = source.ptr, allocated.ctrl = source.ctrl
                    *reinterpret_cast<void**>(allocated) = source;
                    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(allocated) + 8) = source_ctrl;

                    if (old_ctrl) {
                        // Dec weak ref on old ctrl
                        long new_weak = _InterlockedDecrement(reinterpret_cast<volatile long*>(
                            static_cast<std::uint8_t*>(old_ctrl) + 0xC));
                        if (new_weak == 0) {
                            // Call vtable[1] (deallocator) on old_ctrl
                            void** vtable = *static_cast<void***>(old_ctrl);
                            VtableDealloc dealloc = reinterpret_cast<VtableDealloc>(vtable[1]);
                            dealloc(old_ctrl);
                        }
                    }
                } else {
                    // allocated.ctrl = 0
                    *reinterpret_cast<void**>(static_cast<std::uint8_t*>(allocated) + 8) = nullptr;
                }

                // Copy source+0x10 (16 bytes) to allocated+0x10
                std::memcpy(static_cast<std::uint8_t*>(allocated) + 0x10,
                            static_cast<const std::uint8_t*>(pv->payload) + 0x10, 16);
            }

            out->mVariantIndex = kind;
            break;
        }
        }
    }

    // 0x668d865: loc_668d865 (after variant handling, for all kinds or kind > 3)
    // 0x668d865  movzx eax,byte ptr [rbp+0xE0]  ; eax = byte1CE
    // 0x668d86c  mov r8,[rbp+0xD0]              ; r8 = override (OptionalVec4*)
    // 0x668d873  movzx edx,word ptr [rbp+0xB8]  ; edx = flags1CC
    // 0x668d87a  mov byte ptr [rcx+0x1C8],0     ; mHasOverride = false
    out->mHasOverride = false;

    // 0x668d881  cmp byte ptr [r8+0x10],1       ; if override->has == 1
    // 0x668d886  jne short 0x668D8C6
    // 0x668d888  movss xmm0,[r8]                ; 0x668d88d  movss [rcx+0x1B8],xmm0
    // 0x668d895  movss xmm0,[r8+4]              ; 0x668d89b  movss [rcx+0x1BC],xmm0
    // 0x668d8a3  movss xmm0,[r8+8]              ; 0x668d8a9  movss [rcx+0x1C0],xmm0
    // 0x668d8b1  movss xmm0,[r8+0xC]            ; 0x668d8b7  movss [rcx+0x1C4],xmm0
    // 0x668d8bf  mov byte ptr [rcx+0x1C8],1     ; mHasOverride = true
    if (override->has == 1) {
        std::memcpy(out->mOverride, override->v, 16);
        out->mHasOverride = true;
    }

    // 0x668d8c6  mov [rcx+0x1CC],dx             ; mFlags1CC = flags1CC
    // 0x668d8cd  mov [rcx+0x1CE],al             ; mByte1CE = byte1CE
    out->mFlags1CC = flags1CC;
    out->mByte1CE = byte1CE;

    // 0x668d8d3  mov rax,rcx                    ; return out
    // 0x668d8d6  add rsp,0x58
    // 0x668d8da  pop rbx
    // 0x668d8db  pop rdi
    // 0x668d8dc  pop rsi
    // 0x668d8dd  pop r14
    // 0x668d8df  pop r15
    // 0x668d8e1  pop rbp
    // 0x668d8e2  ret
    return out;
}

LIFT_FN(sub_668d350, "sub_668d350", 0x668D350, sub_668d350, nullptr);

} // namespace native::framebuilder