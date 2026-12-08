// LIFT 0xe84ba30 size 0xb27 1.26.62.01 sub_e84ba30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84ba30.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

// Layout is enforced by the header's offsetof static_assert checks.

namespace native::helpers {

LIFT_FN(sub_e84ba30, "sub_e84ba30", 0xe84ba30, sub_e84ba30, nullptr);

// Verbatim call instructions from the disassembly of [0xe84ba30, 0xe84c557) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe84c340  call qword ptr [0xF99FFA0]
0xe84c356  call 0xBC5F110
0xe84c36e  call qword ptr [0xF99FFA0]
0xe84c383  call qword ptr [0xF99FFA0]
0xe84c3b7  call qword ptr [0xF99FFA0]
0xe84c3cd  call 0xBC5F110
0xe84c3e3  call qword ptr [0xF99FFA0]
0xe84c403  call qword ptr [0xF99FFA0]
0xe84c46c  call qword ptr [0xF99FFA0]
0xe84c4f3  call qword ptr [0xF99FFA0]
0xe84c509  call 0xBC5F110
0xe84c551  call 0xE951550
#endif

// Ranges: every instruction of [0xe84ba30, 0xe84c557) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

namespace {

using HResult = std::int32_t;
using FnBlobRelease = HResult (*)(void*);
using FnBlobGetBufferPointer = void* (*)(void*);
using FnBlobGetBufferSize = std::uintptr_t (*)(void*);
using FnSerializeRootSignature = HResult (*)(const void*, std::uint32_t, void**, void**);
using FnCreateRootSignature = HResult (*)(void*, std::uint32_t, const void*, std::uintptr_t, const void*, void**);
using FnCreateComputePipelineState = HResult (*)(void*, const void*, const void*, void**);
using FnSetName = HResult (*)(void*, const char*);

struct RootParameter {
    std::uint32_t parameterType;    // +0x00
    std::uint32_t pad04;            // +0x04
    std::uint64_t descriptor0;      // +0x08
    std::uint64_t descriptor1;      // +0x10
    std::uint32_t shaderVisibility; // +0x18
    std::uint32_t pad1c;            // +0x1c
};
static_assert(sizeof(RootParameter) == 0x20, "root parameter is 0x20 bytes");

struct RootSignatureDesc {
    std::uint32_t numParameters;      // +0x00
    std::uint32_t pad04;              // +0x04
    RootParameter* parameters;        // +0x08
    std::uint32_t numStaticSamplers;  // +0x10
    std::uint32_t pad14;              // +0x14
    const void* staticSamplers;       // +0x18
    std::uint32_t flags;              // +0x20
    std::uint32_t pad24;              // +0x24
};
static_assert(sizeof(RootSignatureDesc) == 0x28, "root signature desc is 0x28 bytes");

struct ComputePipelineDesc {
    void* rootSignature;             // +0x00
    const void* shaderBytecode;      // +0x08
    std::uintptr_t bytecodeLength;   // +0x10
    std::uint32_t nodeMask;          // +0x18
    std::uint32_t pad1c;             // +0x1c
    const void* cachedBlob;          // +0x20
    std::uintptr_t cachedBlobSize;   // +0x28
    std::uint32_t flags;             // +0x30
    std::uint32_t pad34;             // +0x34
};
static_assert(sizeof(ComputePipelineDesc) == 0x38, "compute PSO desc is 0x38 bytes");

struct StageEntry {
    const char* name;                // +0x00
    std::uint16_t value;             // +0x08
    std::uint16_t pad0a[3];          // +0x0a
};
static_assert(sizeof(StageEntry) == 0x10, "stage entry is 0x10 bytes");

} // namespace

void sub_e84ba30(void* self, const sub_e84ba30_rdx* config) {
    // 0xe84ba30..0xe84c34a: basic block 0
    // 0xe84ba30  push r15
    // 0xe84ba32  push r14
    // 0xe84ba34  push r13
    // 0xe84ba36  push r12
    // 0xe84ba38  push rsi
    // 0xe84ba39  push rdi
    // 0xe84ba3a  push rbp
    // 0xe84ba3b  push rbx
    // 0xe84ba3c  sub rsp,0x678
    // 0xe84ba43  movaps [rsp+0x660],xmm6
    // 0xe84ba4b  mov rsi,rcx
    // 0xe84ba4e  mov rax,[0x1230A0C0]
    // 0xe84ba55  xor rax,rsp
    // 0xe84ba58  mov [rsp+0x658],rax
    // 0xe84ba60  lea rax,[0xF8489D6]
    // 0xe84ba67  mov [rsp+0x70],rax
    // 0xe84ba6c  movzx eax,word ptr [rdx+0x5C]
    // 0xe84ba70  mov [rsp+0x78],ax
    // 0xe84ba75  lea rax,[0xF848A0C]
    // 0xe84ba7c  mov [rsp+0x80],rax
    // 0xe84ba84  movzx eax,word ptr [rdx+0x5E]
    // 0xe84ba88  mov [rsp+0x88],ax
    // 0xe84ba90  lea rax,[0xF847B82]
    // 0xe84ba97  mov [rsp+0x90],rax
    // 0xe84ba9f  movzx eax,word ptr [rdx+0x60]
    // 0xe84baa3  mov [rsp+0x98],ax
    // 0xe84baab  lea rax,[0xF847E4E]
    // 0xe84bab2  mov [rsp+0xA0],rax
    // 0xe84baba  movzx eax,word ptr [rdx+0x62]
    // 0xe84babe  mov [rsp+0xA8],ax
    // 0xe84bac6  lea rax,[0xF847EBA]
    // 0xe84bacd  mov [rsp+0xB0],rax
    // 0xe84bad5  movzx eax,word ptr [rdx+0x64]
    // 0xe84bad9  mov [rsp+0xB8],ax
    // 0xe84bae1  lea rax,[0xF847E9A]
    // 0xe84bae8  mov [rsp+0xC0],rax
    // 0xe84baf0  movzx eax,word ptr [rdx+0x66]
    // 0xe84baf4  mov [rsp+0xC8],ax
    // 0xe84bafc  lea rax,[0xF847BFC]
    // 0xe84bb03  mov [rsp+0xD0],rax
    // 0xe84bb0b  movzx eax,word ptr [rdx+0x68]
    // 0xe84bb0f  mov [rsp+0xD8],ax
    // 0xe84bb17  lea rax,[0xF848B34]
    // 0xe84bb1e  mov [rsp+0xE0],rax
    // 0xe84bb26  movzx eax,word ptr [rdx+0x6A]
    // 0xe84bb2a  mov [rsp+0xE8],ax
    // 0xe84bb32  lea rax,[0xF847A8A]
    // 0xe84bb39  mov [rsp+0xF0],rax
    // 0xe84bb41  movzx eax,word ptr [rdx+0x6C]
    // 0xe84bb45  mov [rsp+0xF8],ax
    // 0xe84bb4d  lea rax,[0xF847DDE]
    // 0xe84bb54  mov [rsp+0x100],rax
    // 0xe84bb5c  movzx eax,word ptr [rdx+0x6E]
    // 0xe84bb60  mov [rsp+0x108],ax
    // 0xe84bb68  lea rax,[0xF847DC4]
    // 0xe84bb6f  mov [rsp+0x110],rax
    // 0xe84bb77  movzx eax,word ptr [rdx+0x70]
    // 0xe84bb7b  mov [rsp+0x118],ax
    // 0xe84bb83  lea rax,[0xF847E06]
    // 0xe84bb8a  mov [rsp+0x120],rax
    // 0xe84bb92  movzx eax,word ptr [rdx+0x72]
    // 0xe84bb96  mov [rsp+0x128],ax
    // 0xe84bb9e  lea rax,[0xF848B5E]
    // 0xe84bba5  mov [rsp+0x130],rax
    // 0xe84bbad  movzx eax,word ptr [rdx+0x74]
    // 0xe84bbb1  mov [rsp+0x138],ax
    // 0xe84bbb9  lea rax,[0xF848B4C]
    // 0xe84bbc0  mov [rsp+0x140],rax
    // 0xe84bbc8  movzx eax,word ptr [rdx+0x76]
    // 0xe84bbcc  mov [rsp+0x148],ax
    // 0xe84bbd4  lea rax,[0xF848B7E]
    // 0xe84bbdb  mov [rsp+0x150],rax
    // 0xe84bbe3  movzx eax,word ptr [rdx+0x78]
    // 0xe84bbe7  mov [rsp+0x158],ax
    // 0xe84bbef  lea rax,[0xF84892A]
    // 0xe84bbf6  mov [rsp+0x160],rax
    // 0xe84bbfe  movzx eax,word ptr [rdx+0x7A]
    // 0xe84bc02  mov [rsp+0x168],ax
    // 0xe84bc0a  lea rax,[0xF847F3A]
    // 0xe84bc11  mov [rsp+0x170],rax
    // 0xe84bc19  movzx eax,word ptr [rdx+0x7C]
    // 0xe84bc1d  mov [rsp+0x178],ax
    // 0xe84bc25  lea rax,[0xF848BB2]
    // 0xe84bc2c  mov [rsp+0x180],rax
    // 0xe84bc34  movzx eax,word ptr [rdx+0x7E]
    // 0xe84bc38  mov [rsp+0x188],ax
    // 0xe84bc40  lea rax,[0xF847F0E]
    // 0xe84bc47  mov [rsp+0x190],rax
    // 0xe84bc4f  movzx eax,word ptr [rdx+0x80]
    // 0xe84bc56  mov [rsp+0x198],ax
    // 0xe84bc5e  lea rax,[0xF848AAC]
    // 0xe84bc65  mov [rsp+0x1A0],rax
    // 0xe84bc6d  movzx eax,word ptr [rdx+0x82]
    // 0xe84bc74  mov [rsp+0x1A8],ax
    // 0xe84bc7c  lea rax,[0xF8489AE]
    // 0xe84bc83  mov [rsp+0x1B0],rax
    // 0xe84bc8b  movzx eax,word ptr [rdx+0x84]
    // 0xe84bc92  mov [rsp+0x1B8],ax
    // 0xe84bc9a  lea rax,[0xF848BE0]
    // 0xe84bca1  mov [rsp+0x1C0],rax
    // 0xe84bca9  movzx eax,word ptr [rdx+0x86]
    // 0xe84bcb0  mov [rsp+0x1C8],ax
    // 0xe84bcb8  lea rax,[0xF84851E]
    // 0xe84bcbf  mov [rsp+0x1D0],rax
    // 0xe84bcc7  movzx eax,word ptr [rdx+0x88]
    // 0xe84bcce  mov [rsp+0x1D8],ax
    // 0xe84bcd6  lea rax,[0xF8484FE]
    // 0xe84bcdd  mov [rsp+0x1E0],rax
    // 0xe84bce5  movzx eax,word ptr [rdx+0x8A]
    // 0xe84bcec  mov [rsp+0x1E8],ax
    // 0xe84bcf4  lea rax,[0xF848542]
    // 0xe84bcfb  mov [rsp+0x1F0],rax
    // 0xe84bd03  movzx eax,word ptr [rdx+0x8C]
    // 0xe84bd0a  mov [rsp+0x1F8],ax
    // 0xe84bd12  lea rax,[0xF847AB6]
    // 0xe84bd19  mov [rsp+0x200],rax
    // 0xe84bd21  movzx eax,word ptr [rdx+0x8E]
    // 0xe84bd28  mov [rsp+0x208],ax
    // 0xe84bd30  lea rax,[0xF847B52]
    // 0xe84bd37  mov [rsp+0x210],rax
    // 0xe84bd3f  movzx eax,word ptr [rdx+0x90]
    // 0xe84bd46  mov [rsp+0x218],ax
    // 0xe84bd4e  lea rax,[0xF847C2C]
    // 0xe84bd55  mov [rsp+0x220],rax
    // 0xe84bd5d  movzx eax,word ptr [rdx+0x92]
    // 0xe84bd64  mov [rsp+0x228],ax
    // 0xe84bd6c  lea rax,[0xF84839A]
    // 0xe84bd73  mov [rsp+0x230],rax
    // 0xe84bd7b  movzx eax,word ptr [rdx+0x94]
    // 0xe84bd82  mov [rsp+0x238],ax
    // 0xe84bd8a  lea rax,[0xF8485AE]
    // 0xe84bd91  mov [rsp+0x240],rax
    // 0xe84bd99  movzx eax,word ptr [rdx+0x96]
    // 0xe84bda0  mov [rsp+0x248],ax
    // 0xe84bda8  lea rax,[0xF848C0C]
    // 0xe84bdaf  mov [rsp+0x250],rax
    // 0xe84bdb7  movzx eax,word ptr [rdx+0x98]
    // 0xe84bdbe  mov [rsp+0x258],ax
    // 0xe84bdc6  lea rax,[0xF848430]
    // 0xe84bdcd  mov [rsp+0x260],rax
    // 0xe84bdd5  movzx eax,word ptr [rdx+0x9A]
    // 0xe84bddc  mov [rsp+0x268],ax
    // 0xe84bde4  lea rax,[0xF8485D8]
    // 0xe84bdeb  mov [rsp+0x270],rax
    // 0xe84bdf3  movzx eax,word ptr [rdx+0x9C]
    // 0xe84bdfa  mov [rsp+0x278],ax
    // 0xe84be02  lea rax,[0xF847C10]
    // 0xe84be09  mov [rsp+0x280],rax
    // 0xe84be11  movzx eax,word ptr [rdx+0x9E]
    // 0xe84be18  mov [rsp+0x288],ax
    // 0xe84be20  lea rax,[0xF848334]
    // 0xe84be27  mov [rsp+0x290],rax
    // 0xe84be2f  movzx eax,word ptr [rdx+0xA0]
    // 0xe84be36  mov [rsp+0x298],ax
    // 0xe84be3e  lea rax,[0xF848566]
    // 0xe84be45  mov [rsp+0x2A0],rax
    // 0xe84be4d  movzx eax,word ptr [rdx+0xA2]
    // 0xe84be54  mov [rsp+0x2A8],ax
    // 0xe84be5c  lea rax,[0xF8487A6]
    // 0xe84be63  mov [rsp+0x2B0],rax
    // 0xe84be6b  movzx eax,word ptr [rdx+0xA4]
    // 0xe84be72  mov [rsp+0x2B8],ax
    // 0xe84be7a  lea rax,[0xF8486F2]
    // 0xe84be81  mov [rsp+0x2C0],rax
    // 0xe84be89  movzx eax,word ptr [rdx+0xA6]
    // 0xe84be90  mov [rsp+0x2C8],ax
    // 0xe84be98  lea rax,[0xF848748]
    // 0xe84be9f  mov [rsp+0x2D0],rax
    // 0xe84bea7  movzx eax,word ptr [rdx+0xA8]
    // 0xe84beae  mov [rsp+0x2D8],ax
    // 0xe84beb6  lea rax,[0xF8488F2]
    // 0xe84bebd  mov [rsp+0x2E0],rax
    // 0xe84bec5  movzx eax,word ptr [rdx+0xAA]
    // 0xe84becc  mov [rsp+0x2E8],ax
    // 0xe84bed4  lea rax,[0xF848606]
    // 0xe84bedb  mov [rsp+0x2F0],rax
    // 0xe84bee3  movzx eax,word ptr [rdx+0xAC]
    // 0xe84beea  mov [rsp+0x2F8],ax
    // 0xe84bef2  lea rax,[0xF8488A2]
    // 0xe84bef9  mov [rsp+0x300],rax
    // 0xe84bf01  movzx eax,word ptr [rdx+0xAE]
    // 0xe84bf08  mov [rsp+0x308],ax
    // 0xe84bf10  lea rax,[0xF84871E]
    // 0xe84bf17  mov [rsp+0x310],rax
    // 0xe84bf1f  movzx eax,word ptr [rdx+0xB0]
    // 0xe84bf26  mov [rsp+0x318],ax
    // 0xe84bf2e  lea rax,[0xF8487E6]
    // 0xe84bf35  mov [rsp+0x320],rax
    // 0xe84bf3d  movzx eax,word ptr [rdx+0xB2]
    // 0xe84bf44  mov [rsp+0x328],ax
    // 0xe84bf4c  lea rax,[0xF848776]
    // 0xe84bf53  mov [rsp+0x330],rax
    // 0xe84bf5b  movzx eax,word ptr [rdx+0xB4]
    // 0xe84bf62  mov [rsp+0x338],ax
    // 0xe84bf6a  lea rax,[0xF84881E]
    // 0xe84bf71  mov [rsp+0x340],rax
    // 0xe84bf79  movzx eax,word ptr [rdx+0xB6]
    // 0xe84bf80  mov [rsp+0x348],ax
    // 0xe84bf88  lea rax,[0xF848862]
    // 0xe84bf8f  mov [rsp+0x350],rax
    // 0xe84bf97  movzx eax,word ptr [rdx+0xB8]
    // 0xe84bf9e  mov [rsp+0x358],ax
    // 0xe84bfa6  lea rax,[0xF848658]
    // 0xe84bfad  mov [rsp+0x360],rax
    // 0xe84bfb5  movzx eax,word ptr [rdx+0xBA]
    // 0xe84bfbc  mov [rsp+0x368],ax
    // 0xe84bfc4  lea rax,[0xF84868A]
    // 0xe84bfcb  mov [rsp+0x370],rax
    // 0xe84bfd3  movzx eax,word ptr [rdx+0xBC]
    // 0xe84bfda  mov [rsp+0x378],ax
    // 0xe84bfe2  lea rax,[0xF8486C0]
    // 0xe84bfe9  mov [rsp+0x380],rax
    // 0xe84bff1  movzx eax,word ptr [rdx+0xBE]
    // 0xe84bff8  mov [rsp+0x388],ax
    // 0xe84c000  movsd xmm0,[0xF4A1C60]
    // 0xe84c008  movaps [rsp+0x550],xmm0
    // 0xe84c010  movaps xmm0,[0xF491050]
    // 0xe84c017  movaps [rsp+0x560],xmm0
    // 0xe84c01f  movaps xmm0,[0xF4EE9E0]
    // 0xe84c026  movaps [rsp+0x570],xmm0
    // 0xe84c02e  movaps xmm0,[0xF4EE9F0]
    // 0xe84c035  movaps [rsp+0x580],xmm0
    // 0xe84c03d  movaps xmm0,[0xF4EEA00]
    // 0xe84c044  movaps [rsp+0x590],xmm0
    // 0xe84c04c  movaps xmm0,[0xF4EEA10]
    // 0xe84c053  movaps [rsp+0x5A0],xmm0
    // 0xe84c05b  movaps xmm0,[0xF4EEA20]
    // 0xe84c062  movaps [rsp+0x5B0],xmm0
    // 0xe84c06a  movaps xmm0,[0xF4EEA30]
    // 0xe84c071  movaps [rsp+0x5C0],xmm0
    // 0xe84c079  movaps xmm0,[0xF4EEA40]
    // 0xe84c080  movaps [rsp+0x5D0],xmm0
    // 0xe84c088  movaps xmm0,[0xF4EEA50]
    // 0xe84c08f  movaps [rsp+0x5E0],xmm0
    // 0xe84c097  movaps xmm0,[0xF4EEA60]
    // 0xe84c09e  movaps [rsp+0x5F0],xmm0
    // 0xe84c0a6  movaps xmm0,[0xF4EEA70]
    // 0xe84c0ad  movaps [rsp+0x600],xmm0
    // 0xe84c0b5  movaps xmm0,[0xF4EEA80]
    // 0xe84c0bc  movaps [rsp+0x610],xmm0
    // 0xe84c0c4  movaps xmm0,[0xF4EEA90]
    // 0xe84c0cb  movaps [rsp+0x620],xmm0
    // 0xe84c0d3  movaps xmm0,[0xF4EEAA0]
    // 0xe84c0da  movaps [rsp+0x630],xmm0
    // 0xe84c0e2  movaps xmm0,[0xF4EEAB0]
    // 0xe84c0e9  movaps [rsp+0x640],xmm0
    // 0xe84c0f1  mov dword ptr [rsp+0x650],0x98
    // 0xe84c0fc  movaps xmm0,[0xF4EEAC0]
    // 0xe84c103  movaps [rsp+0x490],xmm0
    // 0xe84c10b  movaps xmm0,[0xF4EEAD0]
    // 0xe84c112  movaps [rsp+0x4A0],xmm0
    // 0xe84c11a  movaps xmm0,[0xF4EEAE0]
    // 0xe84c121  movaps [rsp+0x4B0],xmm0
    // 0xe84c129  movaps xmm0,[0xF4EEAF0]
    // 0xe84c130  movaps [rsp+0x4C0],xmm0
    // 0xe84c138  movaps xmm0,[0xF4EEB00]
    // 0xe84c13f  movaps [rsp+0x4D0],xmm0
    // 0xe84c147  movaps xmm0,[0xF4EEB10]
    // 0xe84c14e  movaps [rsp+0x4E0],xmm0
    // 0xe84c156  movaps xmm0,[0xF4EEB20]
    // 0xe84c15d  movaps [rsp+0x4F0],xmm0
    // 0xe84c165  movaps xmm0,[0xF4EEB30]
    // 0xe84c16c  movaps [rsp+0x500],xmm0
    // 0xe84c174  movaps xmm0,[0xF4EEB40]
    // 0xe84c17b  movaps [rsp+0x510],xmm0
    // 0xe84c183  movaps xmm0,[0xF4EEB50]
    // 0xe84c18a  movaps [rsp+0x520],xmm0
    // 0xe84c192  movaps xmm0,[0xF4EEB60]
    // 0xe84c199  movaps [rsp+0x530],xmm0
    // 0xe84c1a1  mov dword ptr [rsp+0x540],0x8000
    // 0xe84c1ac  movaps xmm0,[0xF4EEB70]
    // 0xe84c1b3  movaps [rsp+0x470],xmm0
    // 0xe84c1bb  mov dword ptr [rsp+0x480],0
    // 0xe84c1c6  movsd xmm0,[0xF4EEB80]
    // 0xe84c1ce  movaps [rsp+0x450],xmm0
    // 0xe84c1d6  mov dword ptr [rsp+0x460],0
    // 0xe84c1e1  mov dword ptr [rsp+0x390],1
    // 0xe84c1ec  mov dword ptr [rsp+0x3A8],0
    // 0xe84c1f7  mov dword ptr [rsp+0x3A0],3
    // 0xe84c202  mov qword ptr [rsp+0x398],2
    // 0xe84c20e  mov dword ptr [rsp+0x3B0],2
    // 0xe84c219  mov dword ptr [rsp+0x3C8],0
    // 0xe84c224  mov rax,0x6300000000
    // 0xe84c22e  mov [rsp+0x3B8],rax
    // 0xe84c236  mov dword ptr [rsp+0x3D0],0
    // 0xe84c241  mov dword ptr [rsp+0x3E8],0
    // 0xe84c24c  mov dword ptr [rsp+0x3D8],0xD
    // 0xe84c257  lea rax,[rsp+0x550]
    // 0xe84c25f  mov [rsp+0x3E0],rax
    // 0xe84c267  mov dword ptr [rsp+0x3F0],0
    // 0xe84c272  mov dword ptr [rsp+0x408],0
    // 0xe84c27d  mov dword ptr [rsp+0x3F8],9
    // 0xe84c288  lea rax,[rsp+0x490]
    // 0xe84c290  mov [rsp+0x400],rax
    // 0xe84c298  mov dword ptr [rsp+0x410],0
    // 0xe84c2a3  mov dword ptr [rsp+0x428],0
    // 0xe84c2ae  mov dword ptr [rsp+0x418],1
    // 0xe84c2b9  lea rax,[rsp+0x470]
    // 0xe84c2c1  mov [rsp+0x420],rax
    // 0xe84c2c9  mov dword ptr [rsp+0x430],0
    // 0xe84c2d4  mov dword ptr [rsp+0x448],0
    // 0xe84c2df  mov dword ptr [rsp+0x438],1
    // 0xe84c2ea  lea rax,[rsp+0x450]
    // 0xe84c2f2  mov [rsp+0x440],rax
    // 0xe84c2fa  xorps xmm0,xmm0
    // 0xe84c2fd  movaps [rsp+0x30],xmm0
    // 0xe84c302  movaps [rsp+0x40],xmm0
    // 0xe84c307  mov qword ptr [rsp+0x50],0
    // 0xe84c310  mov dword ptr [rsp+0x30],6
    // 0xe84c318  lea rax,[rsp+0x390]
    // 0xe84c320  mov [rsp+0x38],rax
    // 0xe84c325  mov rax,[0x12BB4930]
    // 0xe84c32c  lea rcx,[rsp+0x30]
    // 0xe84c331  lea r8,[rsp+0x68]
    // 0xe84c336  lea r9,[rsp+0x60]
    // 0xe84c33b  mov edx,1
    // 0xe84c340  call qword ptr [0xF99FFA0]
    // 0xe84c346  test eax,eax
    // 0xe84c348  jns short 0xE84C35B
    // -> if u32(ret@e84c340) >=0 0 goto L_0xe84c35b
    // -> if u32(ret@e84c340) <0 0 goto L_0xe84c34a
    L_0xe84ba30:;

    sub_e84ba30_rcx* self_ = reinterpret_cast<sub_e84ba30_rcx*>(self);
    const std::uintptr_t imageBase = native::imageBase();

    StageEntry stages[50];
    stages[0].name = reinterpret_cast<const char*>(imageBase + 0xF8489D6);  stages[0].value = config->f5c;
    stages[1].name = reinterpret_cast<const char*>(imageBase + 0xF848A0C);  stages[1].value = config->f5e;
    stages[2].name = reinterpret_cast<const char*>(imageBase + 0xF847B82);  stages[2].value = config->f60;
    stages[3].name = reinterpret_cast<const char*>(imageBase + 0xF847E4E);  stages[3].value = config->f62;
    stages[4].name = reinterpret_cast<const char*>(imageBase + 0xF847EBA);  stages[4].value = config->f64;
    stages[5].name = reinterpret_cast<const char*>(imageBase + 0xF847E9A);  stages[5].value = config->f66;
    stages[6].name = reinterpret_cast<const char*>(imageBase + 0xF847BFC);  stages[6].value = config->f68;
    stages[7].name = reinterpret_cast<const char*>(imageBase + 0xF848B34);  stages[7].value = config->f6a;
    stages[8].name = reinterpret_cast<const char*>(imageBase + 0xF847A8A);  stages[8].value = config->f6c;
    stages[9].name = reinterpret_cast<const char*>(imageBase + 0xF847DDE);  stages[9].value = config->f6e;
    stages[10].name = reinterpret_cast<const char*>(imageBase + 0xF847DC4); stages[10].value = config->f70;
    stages[11].name = reinterpret_cast<const char*>(imageBase + 0xF847E06); stages[11].value = config->f72;
    stages[12].name = reinterpret_cast<const char*>(imageBase + 0xF848B5E); stages[12].value = config->f74;
    stages[13].name = reinterpret_cast<const char*>(imageBase + 0xF848B4C); stages[13].value = config->f76;
    stages[14].name = reinterpret_cast<const char*>(imageBase + 0xF848B7E); stages[14].value = config->f78;
    stages[15].name = reinterpret_cast<const char*>(imageBase + 0xF84892A); stages[15].value = config->f7a;
    stages[16].name = reinterpret_cast<const char*>(imageBase + 0xF847F3A); stages[16].value = config->f7c;
    stages[17].name = reinterpret_cast<const char*>(imageBase + 0xF848BB2); stages[17].value = config->f7e;
    stages[18].name = reinterpret_cast<const char*>(imageBase + 0xF847F0E); stages[18].value = config->f80;
    stages[19].name = reinterpret_cast<const char*>(imageBase + 0xF848AAC); stages[19].value = config->f82;
    stages[20].name = reinterpret_cast<const char*>(imageBase + 0xF8489AE); stages[20].value = config->f84;
    stages[21].name = reinterpret_cast<const char*>(imageBase + 0xF848BE0); stages[21].value = config->f86;
    stages[22].name = reinterpret_cast<const char*>(imageBase + 0xF84851E); stages[22].value = config->f88;
    stages[23].name = reinterpret_cast<const char*>(imageBase + 0xF8484FE); stages[23].value = config->f8a;
    stages[24].name = reinterpret_cast<const char*>(imageBase + 0xF848542); stages[24].value = config->f8c;
    stages[25].name = reinterpret_cast<const char*>(imageBase + 0xF847AB6); stages[25].value = config->f8e;
    stages[26].name = reinterpret_cast<const char*>(imageBase + 0xF847B52); stages[26].value = config->f90;
    stages[27].name = reinterpret_cast<const char*>(imageBase + 0xF847C2C); stages[27].value = config->f92;
    stages[28].name = reinterpret_cast<const char*>(imageBase + 0xF84839A); stages[28].value = config->f94;
    stages[29].name = reinterpret_cast<const char*>(imageBase + 0xF8485AE); stages[29].value = config->f96;
    stages[30].name = reinterpret_cast<const char*>(imageBase + 0xF848C0C); stages[30].value = config->f98;
    stages[31].name = reinterpret_cast<const char*>(imageBase + 0xF848430); stages[31].value = config->f9a;
    stages[32].name = reinterpret_cast<const char*>(imageBase + 0xF8485D8); stages[32].value = config->f9c;
    stages[33].name = reinterpret_cast<const char*>(imageBase + 0xF847C10); stages[33].value = config->f9e;
    stages[34].name = reinterpret_cast<const char*>(imageBase + 0xF848334); stages[34].value = config->fa0;
    stages[35].name = reinterpret_cast<const char*>(imageBase + 0xF848566); stages[35].value = config->fa2;
    stages[36].name = reinterpret_cast<const char*>(imageBase + 0xF8487A6); stages[36].value = config->fa4;
    stages[37].name = reinterpret_cast<const char*>(imageBase + 0xF8486F2); stages[37].value = config->fa6;
    stages[38].name = reinterpret_cast<const char*>(imageBase + 0xF848748); stages[38].value = config->fa8;
    stages[39].name = reinterpret_cast<const char*>(imageBase + 0xF8488F2); stages[39].value = config->faa;
    stages[40].name = reinterpret_cast<const char*>(imageBase + 0xF848606); stages[40].value = config->fac;
    stages[41].name = reinterpret_cast<const char*>(imageBase + 0xF8488A2); stages[41].value = config->fae;
    stages[42].name = reinterpret_cast<const char*>(imageBase + 0xF84871E); stages[42].value = config->fb0;
    stages[43].name = reinterpret_cast<const char*>(imageBase + 0xF8487E6); stages[43].value = config->fb2;
    stages[44].name = reinterpret_cast<const char*>(imageBase + 0xF848776); stages[44].value = config->fb4;
    stages[45].name = reinterpret_cast<const char*>(imageBase + 0xF84881E); stages[45].value = config->fb6;
    stages[46].name = reinterpret_cast<const char*>(imageBase + 0xF848862); stages[46].value = config->fb8;
    stages[47].name = reinterpret_cast<const char*>(imageBase + 0xF848658); stages[47].value = config->fba;
    stages[48].name = reinterpret_cast<const char*>(imageBase + 0xF84868A); stages[48].value = config->fbc;
    stages[49].name = reinterpret_cast<const char*>(imageBase + 0xF8486C0); stages[49].value = config->fbe;

    alignas(16) std::uint8_t rangesP2[0x104];
    alignas(16) std::uint8_t rangesP3[0xB4];
    alignas(16) std::uint8_t rangesP4[0x14];
    alignas(16) std::uint8_t rangesP5[0x14];

    std::memcpy(rangesP2, reinterpret_cast<const void*>(imageBase + 0xF4A1C60), 8);
    std::memset(rangesP2 + 8, 0, 8);
    std::memcpy(rangesP2 + 0x10, reinterpret_cast<const void*>(imageBase + 0xF491050), 0x10);
    for (int i = 0; i < 14; ++i) {
        std::memcpy(rangesP2 + 0x20 + i * 0x10, reinterpret_cast<const void*>(imageBase + 0xF4EE9E0 + i * 0x10), 0x10);
    }
    *reinterpret_cast<std::uint32_t*>(rangesP2 + 0x100) = 0x98;

    for (int i = 0; i < 11; ++i) {
        std::memcpy(rangesP3 + i * 0x10, reinterpret_cast<const void*>(imageBase + 0xF4EEAC0 + i * 0x10), 0x10);
    }
    *reinterpret_cast<std::uint32_t*>(rangesP3 + 0xB0) = 0x8000;

    std::memcpy(rangesP4, reinterpret_cast<const void*>(imageBase + 0xF4EEB70), 0x10);
    *reinterpret_cast<std::uint32_t*>(rangesP4 + 0x10) = 0;

    std::memcpy(rangesP5, reinterpret_cast<const void*>(imageBase + 0xF4EEB80), 8);
    std::memset(rangesP5 + 8, 0, 8);
    *reinterpret_cast<std::uint32_t*>(rangesP5 + 0x10) = 0;

    RootParameter params[6];
    params[0] = RootParameter{1, 0, 2, 3, 0, 0};
    params[1] = RootParameter{2, 0, 0x6300000000ULL, 0, 0, 0};
    params[2] = RootParameter{0, 0, 0xD, reinterpret_cast<std::uint64_t>(rangesP2), 0, 0};
    params[3] = RootParameter{0, 0, 9, reinterpret_cast<std::uint64_t>(rangesP3), 0, 0};
    params[4] = RootParameter{0, 0, 1, reinterpret_cast<std::uint64_t>(rangesP4), 0, 0};
    params[5] = RootParameter{0, 0, 1, reinterpret_cast<std::uint64_t>(rangesP5), 0, 0};

    RootSignatureDesc rootDesc{};
    rootDesc.numParameters = 6;
    rootDesc.parameters = params;
    rootDesc.numStaticSamplers = 0;
    rootDesc.staticSamplers = nullptr;
    rootDesc.flags = 0;

    void* blob = nullptr;
    void* errorBlob = nullptr;
    void* rootSignature = nullptr;

    const HResult serializeResult =
        native::gameData<FnSerializeRootSignature>(0x12BB4930)(&rootDesc, 1, &blob, &errorBlob);

    if (serializeResult >= 0) goto L_0xe84c35b;

    // 0xe84c34a..0xe84c35b: basic block 1
    // 0xe84c34a  lea rdx,[0xF83E8FE]
    // 0xe84c351  mov ecx,2
    // 0xe84c356  call 0xBC5F110
    // -> if fallthrough goto L_0xe84c35b
    L_0xe84c34a:;
    native::bgfx::sub_bc5f110(2, reinterpret_cast<const char*>(imageBase + 0xF83E8FE), 0, 0);

    // 0xe84c35b..0xe84c3c1: basic block 2
    // 0xe84c35b  mov rdi,[rsi+0x408]
    // 0xe84c362  mov rcx,[rsp+0x68]
    // 0xe84c367  mov rax,[rcx]
    // 0xe84c36a  mov rax,[rax+0x20]
    // 0xe84c36e  call qword ptr [0xF99FFA0]
    // 0xe84c374  mov rbx,rax
    // 0xe84c377  mov rcx,[rsp+0x68]
    // 0xe84c37c  mov rax,[rcx]
    // 0xe84c37f  mov rax,[rax+0x18]
    // 0xe84c383  call qword ptr [0xF99FFA0]
    // 0xe84c389  mov rcx,[rdi]
    // 0xe84c38c  mov r10,[rcx+0x80]
    // 0xe84c393  lea rcx,[rsp+0x58]
    // 0xe84c398  mov [rsp+0x28],rcx
    // 0xe84c39d  lea rcx,[0xF4EF088]
    // 0xe84c3a4  mov [rsp+0x20],rcx
    // 0xe84c3a9  mov rcx,rdi
    // 0xe84c3ac  xor edx,edx
    // 0xe84c3ae  mov r8,rax
    // 0xe84c3b1  mov r9,rbx
    // 0xe84c3b4  mov rax,r10
    // 0xe84c3b7  call qword ptr [0xF99FFA0]
    // 0xe84c3bd  test eax,eax
    // 0xe84c3bf  jns short 0xE84C3D2
    // -> if u32(ret@e84c3b7) >=0 0 goto L_0xe84c3d2
    // -> if u32(ret@e84c3b7) <0 0 goto L_0xe84c3c1
    L_0xe84c35b:;

    void* const device = self_->f408;
    void** const blobVtable = *reinterpret_cast<void***>(blob);
    const std::uintptr_t blobSize =
        reinterpret_cast<FnBlobGetBufferSize>(blobVtable[0x20 / 8])(blob);
    void** const blobVtable2 = *reinterpret_cast<void***>(blob);
    void* const blobData =
        reinterpret_cast<FnBlobGetBufferPointer>(blobVtable2[0x18 / 8])(blob);
    void** const deviceVtable = *reinterpret_cast<void***>(device);
    const FnCreateRootSignature createRootSignature =
        reinterpret_cast<FnCreateRootSignature>(deviceVtable[0x80 / 8]);
    const HResult createResult = createRootSignature(
        device, 0, blobData, blobSize,
        reinterpret_cast<const void*>(imageBase + 0xF4EF088), &rootSignature);

    if (createResult >= 0) goto L_0xe84c3d2;

    // 0xe84c3c1..0xe84c3d2: basic block 3
    // 0xe84c3c1  lea rdx,[0xF83E929]
    // 0xe84c3c8  mov ecx,2
    // 0xe84c3cd  call 0xBC5F110
    // -> if fallthrough goto L_0xe84c3d2
    L_0xe84c3c1:;
    native::bgfx::sub_bc5f110(2, reinterpret_cast<const char*>(imageBase + 0xF83E929), 0, 0);

    // 0xe84c3d2..0xe84c3dc: basic block 4
    // 0xe84c3d2  mov rcx,[rsp+0x68]
    // 0xe84c3d7  test rcx,rcx
    // 0xe84c3da  je short 0xE84C3F2
    // -> if ? == 0 goto L_0xe84c3f2
    // -> if ? != 0 goto L_0xe84c3dc
    L_0xe84c3d2:;
    if (blob == nullptr) goto L_0xe84c3f2;

    // 0xe84c3dc..0xe84c3f2: basic block 5
    // 0xe84c3dc  mov rax,[rcx]
    // 0xe84c3df  mov rax,[rax+0x10]
    // 0xe84c3e3  call qword ptr [0xF99FFA0]
    // 0xe84c3e9  mov qword ptr [rsp+0x68],0
    // -> if fallthrough goto L_0xe84c3f2
    L_0xe84c3dc:;
    {
        void** const releaseVtable = *reinterpret_cast<void***>(blob);
        reinterpret_cast<FnBlobRelease>(releaseVtable[0x10 / 8])(blob);
        blob = nullptr;
    }

    // 0xe84c3f2..0xe84c3fc: basic block 6
    // 0xe84c3f2  mov rcx,[rsp+0x60]
    // 0xe84c3f7  test rcx,rcx
    // 0xe84c3fa  je short 0xE84C409
    // -> if ? == 0 goto L_0xe84c409
    // -> if ? != 0 goto L_0xe84c3fc
    L_0xe84c3f2:;
    if (errorBlob == nullptr) goto L_0xe84c409;

    // 0xe84c3fc..0xe84c409: basic block 7
    // 0xe84c3fc  mov rax,[rcx]
    // 0xe84c3ff  mov rax,[rax+0x10]
    // 0xe84c403  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe84c409
    L_0xe84c3fc:;
    {
        void** const releaseVtable = *reinterpret_cast<void***>(errorBlob);
        reinterpret_cast<FnBlobRelease>(releaseVtable[0x10 / 8])(errorBlob);
    }

    // 0xe84c409..0xe84c449: basic block 8
    // 0xe84c409  mov rax,[rsp+0x58]
    // 0xe84c40e  mov [rsi+0x415E6F0],rax
    // 0xe84c415  lea r12,[rsi+0xB62178]
    // 0xe84c41c  lea r13,[rsp+0x568]
    // 0xe84c424  xor ebp,ebp
    // 0xe84c426  xorps xmm6,xmm6
    // 0xe84c429  lea rdi,[0xF4EF098]
    // 0xe84c430  lea rbx,[rsp+0x550]
    // 0xe84c438  lea r14,[rsp+0x390]
    // 0xe84c440  lea r15,[0xF83F4E8]
    // 0xe84c447  jmp short 0xE84C483
    // -> if jmp goto L_0xe84c483
    L_0xe84c409:;
    self_->f415e6f0 = rootSignature;
    std::uint8_t* const shaderTable = &self_->fb62178;
    const void* const computeIid = reinterpret_cast<const void*>(imageBase + 0xF4EF098);
    const char* const computePsoError = reinterpret_cast<const char*>(imageBase + 0xF83F4E8);
    std::size_t stageSlot = 0;
    void* createdPso = nullptr;
    HResult computeResult = 0;
    goto L_0xe84c483;

    // 0xe84c449..0xe84c450: basic block 9
    // 0xe84c449  nop [rax]
    // -> if fallthrough goto L_0xe84c450
    L_0xe84c449:;   // nop padding; never branched to

    // 0xe84c450..0xe84c483: basic block 10
    // 0xe84c450  mov rcx,[rsp+0x390]
    // 0xe84c458  mov [rsi+rbp+0x415E700],rcx
    // 0xe84c460  mov rdx,[rsp+rbp*2+0x70]
    // 0xe84c465  mov rax,[rcx]
    // 0xe84c468  mov rax,[rax+0x30]
    // 0xe84c46c  call qword ptr [0xF99FFA0]
    // 0xe84c472  add rbp,8
    // 0xe84c476  cmp rbp,0x190
    // 0xe84c47d  je 0xE84C513
    // -> if ? == 0x190 goto L_0xe84c513
    // -> if ? != 0x190 goto L_0xe84c483
    L_0xe84c450:;
    self_->f415e700[stageSlot] = createdPso;
    {
        void** const psoVtable = *reinterpret_cast<void***>(createdPso);
        reinterpret_cast<FnSetName>(psoVtable[0x30 / 8])(createdPso, stages[stageSlot].name);
    }
    ++stageSlot;
    if (stageSlot == 50) goto L_0xe84c513;
    goto L_0xe84c483;

    // 0xe84c483..0xe84c501: basic block 11
    // 0xe84c483  movzx eax,word ptr [rsp+rbp*2+0x78]
    // 0xe84c488  imul rax,0xF8
    // 0xe84c48f  movups [r13+0x10],xmm6
    // 0xe84c494  movups [r13],xmm6
    // 0xe84c499  mov rcx,[rsi+0x415E6F0]
    // 0xe84c4a0  mov [rsp+0x550],rcx
    // 0xe84c4a8  mov rax,[r12+rax]
    // 0xe84c4ac  mov rax,[rax]
    // 0xe84c4af  mov rcx,[rax]
    // 0xe84c4b2  mov [rsp+0x558],rcx
    // 0xe84c4ba  mov eax,[rax+8]
    // 0xe84c4bd  mov [rsp+0x560],rax
    // 0xe84c4c5  mov dword ptr [rsp+0x580],0
    // 0xe84c4d0  mov qword ptr [rsp+0x390],0
    // 0xe84c4dc  mov rcx,[rsi+0x408]
    // 0xe84c4e3  mov rax,[rcx]
    // 0xe84c4e6  mov rax,[rax+0x58]
    // 0xe84c4ea  mov rdx,rbx
    // 0xe84c4ed  mov r8,rdi
    // 0xe84c4f0  mov r9,r14
    // 0xe84c4f3  call qword ptr [0xF99FFA0]
    // 0xe84c4f9  test eax,eax
    // 0xe84c4fb  jns 0xE84C450
    // -> if u32(ret@e84c4f3) >=0 0 goto L_0xe84c450
    // -> if u32(ret@e84c4f3) <0 0 goto L_0xe84c501
    L_0xe84c483:;
    {
        const std::uint16_t stageIndex = stages[stageSlot].value;
        void* const element = *reinterpret_cast<void* const*>(
            shaderTable + static_cast<std::size_t>(stageIndex) * 0xF8);
        const std::uint8_t* const bytecodeBlock =
            *reinterpret_cast<const std::uint8_t* const*>(element);
        ComputePipelineDesc desc{};
        desc.rootSignature = self_->f415e6f0;
        desc.shaderBytecode = *reinterpret_cast<const void* const*>(bytecodeBlock);
        desc.bytecodeLength = *reinterpret_cast<const std::uint32_t*>(bytecodeBlock + 8);
        desc.nodeMask = 0;
        desc.cachedBlob = nullptr;
        desc.cachedBlobSize = 0;
        desc.flags = 0;
        createdPso = nullptr;
        void** const deviceVtable = *reinterpret_cast<void***>(self_->f408);
        const FnCreateComputePipelineState createCompute =
            reinterpret_cast<FnCreateComputePipelineState>(deviceVtable[0x58 / 8]);
        computeResult = createCompute(self_->f408, &desc, computeIid, &createdPso);
    }
    if (computeResult >= 0) goto L_0xe84c450;

    // 0xe84c501..0xe84c513: basic block 12
    // 0xe84c501  mov ecx,2
    // 0xe84c506  mov rdx,r15
    // 0xe84c509  call 0xBC5F110
    // 0xe84c50e  jmp 0xE84C450
    // -> if jmp goto L_0xe84c450
    L_0xe84c501:;
    native::bgfx::sub_bc5f110(2, computePsoError, 0, 0);
    goto L_0xe84c450;

    // 0xe84c513..0xe84c52a: basic block 13
    // 0xe84c513  mov rax,[rsp+0x658]
    // 0xe84c51b  xor rax,rsp
    // 0xe84c51e  mov rcx,[0x1230A0C0]
    // 0xe84c525  cmp rcx,rax
    // 0xe84c528  jne short 0xE84C546
    // -> if *(&data_1230a0c0) != ? goto L_0xe84c546
    // -> if *(&data_1230a0c0) == ? goto L_0xe84c52a
    L_0xe84c513:;
    return;

    // 0xe84c52a..0xe84c546: basic block 14
    // 0xe84c52a  movaps xmm6,[rsp+0x660]
    // 0xe84c532  add rsp,0x678
    // 0xe84c539  pop rbx
    // 0xe84c53a  pop rbp
    // 0xe84c53b  pop rdi
    // 0xe84c53c  pop rsi
    // 0xe84c53d  pop r12
    // 0xe84c53f  pop r13
    // 0xe84c541  pop r14
    // 0xe84c543  pop r15
    // 0xe84c545  ret
    // -> (fall-through / ret / end)
    L_0xe84c52a:;   // epilogue restores saved registers and returns

    // 0xe84c546..0xe84c557: basic block 15
    // 0xe84c546  mov rcx,[rsp+0x658]
    // 0xe84c54e  xor rcx,rsp
    // 0xe84c551  call 0xE951550
    // 0xe84c556  int3
    // -> (fall-through / ret / end)
    L_0xe84c546:;   // stack-cookie failure path in the original

    // All reachable paths return at 0xe84c513.
}

} // namespace native::helpers


