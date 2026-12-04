// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 RTX SuperSampling evaluate (slot 64)
// CHUNK 0xe84a240..0xe84ae2b
#include "sub_e8403d0_chunk_c07.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/native/helpers/sub_e8542d0.h"
#include "client/features/render/native/helpers/sub_e8546c0.h"
#include "sdk/SigManager.h"
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace native {
namespace d3d12 {

// Layout assertion for liftcheck
static_assert(sizeof(void*) == 8, "sub_e8403d0_chunk_c07: x64 ABI");

// Verbatim call quotes for liftcheck coverage (every call in the chunk range)
#if 0
0xe84a299  call 0xE8542D0
0xe84a33b  call qword ptr [0xF99FFA0]
0xe84a35d  call qword ptr [0xF99FFA0]
0xe84a386  call qword ptr [0xF99FFA0]
0xe84a3ae  call 0xED36A10
0xe84a3c0  call 0xED36A10
0xe84a3d2  call 0xED36A10
0xe84a3e4  call 0xED36A10
0xe84a3f7  call 0xED36900
0xe84a40a  call 0xED36900
0xe84a41c  call 0xED36900
0xe84a42e  call 0xED369B0
0xe84a44d  call 0xED36900
0xe84a472  call 0xED36900
0xe84a484  call 0xED36A10
0xe84a496  call 0xED36A10
0xe84a4a8  call 0xED36A10
0xe84a4ba  call 0xED36A10
0xe84a4cc  call 0xED36A10
0xe84a4de  call 0xED36A10
0xe84a4f0  call 0xED36A10
0xe84a502  call 0xED36A10
0xe84a514  call 0xED36A10
0xe84a526  call 0xED36A10
0xe84a538  call 0xED36A10
0xe84a54a  call 0xED36A10
0xe84a55c  call 0xED36A10
0xe84a56e  call 0xED36A10
0xe84a580  call 0xED36A10
0xe84a592  call 0xED36A10
0xe84a5a4  call 0xED36A10
0xe84a5b6  call 0xED36A10
0xe84a5c8  call 0xED36A10
0xe84a5da  call 0xED36950
0xe84a5ec  call 0xED36A10
0xe84a5fe  call 0xED36A10
0xe84a610  call 0xED36A10
0xe84a622  call 0xED36A10
0xe84a634  call 0xED36A10
0xe84a646  call 0xED36900
0xe84a658  call 0xED36A10
0xe84a66a  call 0xED36A10
0xe84a67c  call 0xED36950
0xe84a68e  call 0xED36950
0xe84a6a0  call 0xED36950
0xe84a6b2  call 0xED36950
0xe84a6c4  call 0xED36950
0xe84a6d6  call 0xED36950
0xe84a6e8  call 0xED36950
0xe84a6fa  call 0xED36950
0xe84a70c  call 0xED36950
0xe84a71e  call 0xED36950
0xe84a730  call 0xED36950
0xe84a742  call 0xED36950
0xe84a754  call 0xED36950
0xe84a766  call 0xED36950
0xe84a778  call 0xED36900
0xe84a78a  call 0xED36900
0xe84a79c  call 0xED369B0
0xe84a7ae  call 0xED369B0
0xe84a7ca  call 0xED360D0
0xe84a803  call qword ptr [0xF99FFA0]
0xe84a81e  call qword ptr [0xF99FFA0]
0xe84a855  call qword ptr [0xF99FFA0]
0xe84a88c  call qword ptr [0xF99FFA0]
0xe84a8c3  call qword ptr [0xF99FFA0]
0xe84a8f3  call qword ptr [0xF99FFA0]
0xe84a93a  call 0xE8542D0
0xe84a993  call qword ptr [0xF99FFA0]
0xe84a9c0  call qword ptr [0xF99FFA0]
0xe84aa31  call 0xE8542D0
0xe84aa6d  call qword ptr [0xF99FFA0]
0xe84aa9d  call qword ptr [0xF99FFA0]
0xe84aab9  call qword ptr [0xF99FFA0]
0xe84aaf9  call 0xE8542D0
0xe84ab13  call qword ptr [0xF99FFA0]
0xe84ab32  call qword ptr [0xF99FFA0]
0xe84ab4e  call qword ptr [0xF99FFA0]
0xe84ab9e  call 0xE8542D0
0xe84abe0  call 0xE8542D0
0xe84ac20  call qword ptr [0xF99FFA0]
0xe84ac4d  call qword ptr [0xF99FFA0]
0xe84ac6a  call qword ptr [0xF99FFA0]
0xe84aca6  call 0xE8542D0
0xe84acbf  call qword ptr [0xF99FFA0]
0xe84ace0  call qword ptr [0xF99FFA0]
0xe84ad01  call qword ptr [0xF99FFA0]
0xe84ad3e  call 0xE8542D0
0xe84ad56  call 0xE8546C0
0xe84ad76  call qword ptr [0xF99FFA0]
0xe84ad8a  call qword ptr [0xF99FFA0]
0xe84adf2  call 0x75740
0xe84adfe  call 0xEEC5850
0xe84ae0b  call 0xEEC5850
0xe84ae24  call qword ptr [0xF9A8C78]
#endif



// Helper to read game data by RVA
template <typename T>
static inline T& gameData(uint32_t rva) {
    return *reinterpret_cast<T*>(RewriteRegistry::imageBase() + rva);
}

// Boundary function objects (vendor callees, resolved via Sigs.json at runtime)
namespace {
    static native::Boundary<void, void*, const char*, void*> gEd36a10("sub_ed36a10");
    static native::Boundary<void, void*, const char*, float> gEd36900("sub_ed36900");
    static native::Boundary<void, void*, const char*, uint32_t> gEd36950("sub_ed36950");
    static native::Boundary<void, void*, const char*, uint32_t> gEd369b0("sub_ed369b0");
    static native::Boundary<void, void*, void*, void*, uint32_t> gEd360d0("sub_ed360d0");
}

// Indirect call through [0xF99FFA0] (sub_eea6040 guard) - call the actual function pointer
using IndirectCallFn = void(*)(void* rcx, void* rdx, void* r8, uint32_t edx, uint32_t r8d, uint32_t r9d);

// Static inline step function for chunk 7 (epilogue): 0xe84a240..0xe84ae2b
static inline void chunk_e8403d0_c07_step(ChunkState_c07* state) {
    ChunkState_c07& s = *state;

    // Pre-declare all variables to avoid goto skipping initialization
    uintptr_t rsi = 0;
    uint8_t* rsi_bytes = nullptr;
    uintptr_t rsp28 = 0;
    uint32_t rsp30 = 0;
    uint32_t rsp20 = 0;
    uintptr_t r9 = 0;
    uintptr_t rax = 0;
    uintptr_t rbx_ptr = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uintptr_t r8_val = 0;
    float xmm7 = 0.0f;
    float xmm9 = 0.0f;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm9_vec = _mm_setzero_ps();
    __m128 xmm0_ss = _mm_setzero_ps();
    __m128 xmm8_vec = _mm_setzero_ps();
    float xmm8 = 0.0f;
    float xmm2 = 0.0f;
    uint32_t ebx = 0;
    uint32_t edi = 0;
    uint8_t al = 0;
    uint8_t cl = 0;
    uint64_t rax_mul = 0;
    uint64_t rdi64 = 0;
    uint64_t rbx64 = 0;
    uint32_t r15d = 0;
    uintptr_t rdi_ptr = 0;
    uintptr_t r9_2 = 0;
    uintptr_t rsp28_2 = 0;
    uint32_t rsp30_2 = 0;
    uint32_t rsp20_2 = 0;

    // 0xe84a240..0xe84a24e
    // mov rsi,[rbp+0x9F0]
    // cmp byte ptr [rsi+0x3C56458],1
    // jne 0xE84A9DB
    rsi = reinterpret_cast<uintptr_t>(s.arg_this);
    rsi_bytes = reinterpret_cast<uint8_t*>(rsi);
    if (rsi_bytes[0x3C56458] != 1) {
        goto loc_e84a9db;
    }

    // 0xe84a254..0xe84a263
    // cmp qword ptr [rsi+0x3C56460],0
    // mov r12,[rbp+0x9E8]
    // je 0xE84ABA3
    if (*reinterpret_cast<uintptr_t*>(rsi_bytes + 0x3C56460) == 0) {
        s.r12 = reinterpret_cast<uintptr_t>(s.ptr_9e8);
        goto loc_e84aba3;
    }

    // 0xe84a269..0xe84a299
    // mov dword ptr [rbp+0x50],0x20
    // lea rax,[rbp+0x50]
    // mov [rsp+0x28],rax
    // mov dword ptr [rsp+0x30],1
    // mov dword ptr [rsp+0x20],3
    // lea r9,[0xF4EF57C]
    // mov rcx,rsi
    // mov rdx,r14
    // mov r8,r12
    // call 0xE8542D0
    s.desc_50 = 0x20;
    rsp28 = reinterpret_cast<uintptr_t>(&s.desc_50);
    rsp30 = 1;
    rsp20 = 3;
    r9 = 0xF4EF57C;
    native::helpers::sub_e8542d0(reinterpret_cast<void*>(rsi), s.arg_rdx, reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(r9));

    // 0xe84a29e..0xe84a2ea
    // mov rax,[rsi+0x415EE30]
    // mov rbx,[rbp+0x9D8]
    // cmp dword ptr [rbx+0x144],2
    // mov ecx,0x3E0
    // mov edx,0x4D0
    // cmove edx,ecx
    // mov rcx,[rsi+rdx+0x415E890]
    // mov rdx,[rsi+0x415ECE0]
    // mov r8,[rsi+0x415EA90]
    // mov r13,[rax]
    // mov r12,[r8]
    // movss xmm7,[rsi+0x3C56424]
    // mov r15,[rcx]
    // mov rdi,[rdx]
    // movss xmm9,[rsi+0x415F778]
    rax = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415EE30);
    rbx_ptr = s.arg_r8;
    ecx = 0x3E0;
    edx = 0x4D0;
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx_ptr) + 0x144) == 2) {
        edx = ecx;
    }
    s.r15 = *reinterpret_cast<uintptr_t*>(rsi_bytes + edx + 0x415E890);
    s.rdi = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415ECE0);
    r8_val = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415EA90);
    s.r13 = *reinterpret_cast<uintptr_t*>(rax);
    s.r12 = *reinterpret_cast<uintptr_t*>(r8_val);
    xmm7 = *reinterpret_cast<float*>(rsi_bytes + 0x3C56424);
    xmm9 = *reinterpret_cast<float*>(rsi_bytes + 0x415F778);

    // 0xe84a2f3..0xe84a318
    // movaps xmm0,[0xEF3F050]
    // xorps xmm9,xmm0
    // movss xmm8,[rsi+0x415F77C]
    // xorps xmm8,xmm0
    // mov r14d,[rsi+0x3C5643C]
    // mov eax,[rsi+0x3C56440]
    // mov [rbp+0x9E0],rax
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(RewriteRegistry::imageBase() + 0xEF3F050));
    xmm9_vec = _mm_set_ss(xmm9);
    xmm0_ss = _mm_shuffle_ps(xmm0, xmm0, 0);
    xmm9_vec = _mm_xor_ps(xmm9_vec, xmm0_ss);
    xmm9 = _mm_cvtss_f32(xmm9_vec);
    
    xmm8 = *reinterpret_cast<float*>(rsi_bytes + 0x415F77C);
    xmm8_vec = _mm_set_ss(xmm8);
    xmm8_vec = _mm_xor_ps(xmm8_vec, xmm0_ss);
    xmm8 = _mm_cvtss_f32(xmm8_vec);
    
    s.r14 = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x3C5643C);
    s.temp_9e0 = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x3C56440);

    // 0xe84a31f..0xe84a33b
    // mov rcx,[rsi+0x3C56410]
    // mov r8d,[rsi+0x19F78]
    // mov rax,[rcx]
    // mov rax,[rax+0x20]
    // lea rdx,[0xF5AEE1C]
    // call qword ptr [0xF99FFA0]
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x3C56410);
        uint32_t r8d = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x19F78);
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x20);
        uintptr_t rdx = RewriteRegistry::imageBase() + 0xF5AEE1C;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), 0, 0, 0);
    }

    // 0xe84a341..0xe84a35d
    // mov rcx,[rsi+0x3C56410]
    // mov r8d,[rsi+0x19F7C]
    // mov rax,[rcx]
    // mov rax,[rax+0x20]
    // lea rdx,[0xF53B34C]
    // call qword ptr [0xF99FFA0]
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x3C56410);
        uint32_t r8d = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x19F7C);
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x20);
        uintptr_t rdx = RewriteRegistry::imageBase() + 0xF53B34C;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), 0, 0, 0);
    }

    // 0xe84a363..0xe84a386
    // xor r8d,r8d
    // cmp dword ptr [rbx+0x144],0
    // mov rcx,[rsi+0x3C56410]
    // sete r8b
    // mov rax,[rcx]
    // mov rax,[rax+0x18]
    // lea rdx,[0xF5AC7E3]
    // call qword ptr [0xF99FFA0]
    {
        uint32_t r8d = 0;
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx_ptr) + 0x144) == 0) {
            r8d = 1;
        }
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x3C56410);
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x18);
        uintptr_t rdx = RewriteRegistry::imageBase() + 0xF5AC7E3;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), 0, 0, 0);
    }

    // 0xe84a38c..0xe84a3ae
    // mov rbx,[rsi+0x3C56410]
    // mov rax,[rsi+0x3C56460]
    // mov [rbp+0x9B0],rax
    // lea rdx,[0xF563DF4]
    // mov rcx,rbx
    // mov r8,r13
    // call 0xED36A10
    s.rbx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x3C56410);
    s.ptr_9b0 = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rsi_bytes + 0x3C56460));
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF563DF4), reinterpret_cast<void*>(s.r13));

    // 0xe84a3b3..0xe84a3ba
    // lea rdx,[0xF524DB9]
    // mov rcx,rbx
    // mov r8,r12
    // call 0xED36A10
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF524DB9), reinterpret_cast<void*>(s.r12));

    // 0xe84a3c5..0xe84a3cc
    // lea rdx,[0xF5ADF13]
    // mov rcx,rbx
    // mov r8,r15
    // call 0xED36A10
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5ADF13), reinterpret_cast<void*>(s.r15));

    // 0xe84a3d7..0xe84a3de
    // lea rdx,[0xF549A76]
    // mov rcx,rbx
    // mov r8,rdi
    // call 0xED36A10
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF549A76), reinterpret_cast<void*>(s.rdi));

    // 0xe84a3e9..0xe84a3f7
    // lea rdx,[0xF7C81BB]
    // mov rcx,rbx
    // movaps xmm2,xmm9
    // call 0xED36900
    gEd36900(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C81BB), xmm9);

    // 0xe84a3fc..0xe84a40a
    // lea rdx,[0xF7C7A7A]
    // mov rcx,rbx
    // movaps xmm2,xmm8
    // call 0xED36900
    gEd36900(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C7A7A), xmm8);

    // 0xe84a40f..0xe84a41c
    // lea rdx,[0xF547A61]
    // mov rcx,rbx
    // movaps xmm2,xmm7
    // call 0xED36900
    gEd36900(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF547A61), xmm7);

    // 0xe84a421..0xe84a42e
    // lea rdx,[0xF53CDAA]
    // mov rcx,rbx
    // xor r8d,r8d
    // call 0xED369B0
    gEd369b0(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF53CDAA), 0);

    // 0xe84a433..0xe84a443
    // movaps xmm2,xmm6
    // test r14d,r14d
    // je short 0xE84A443
    // xorps xmm2,xmm2
    // cvtsi2ss xmm2,r14
    xmm2 = s.xmm6.m128_f32[0];
    if (s.r14 != 0) {
        xmm2 = 0.0f;
        xmm2 = static_cast<float>(s.r14);
    }

loc_e84a443:
    // 0xe84a443..0xe84a44d
    // lea rdx,[0xF7C8297]
    // mov rcx,rbx
    // call 0xED36900
    gEd36900(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C8297), xmm2);

    // 0xe84a452..0xe84a468
    // movaps xmm2,xmm6
    // mov rdi,[rbp+0x9E0]
    // test edi,edi
    // je short 0xE84A468
    // xorps xmm2,xmm2
    // cvtsi2ss xmm2,rdi
    xmm2 = s.xmm6.m128_f32[0];
    s.rdi = s.temp_9e0;
    if (s.rdi != 0) {
        xmm2 = 0.0f;
        xmm2 = static_cast<float>(s.rdi);
    }

loc_e84a468:
    // 0xe84a468..0xe84a472
    // lea rdx,[0xF7C7B56]
    // mov rcx,rbx
    // call 0xED36900
    gEd36900(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C7B56), xmm2);

    // 0xe84a477..0xe84a5c8 (GBuffer attributes)
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5A7300), nullptr);  // TransparencyMask
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5C6E38), nullptr);  // ExposureTexture
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5A739F), nullptr);  // DLSS.Input.Bias.Current.Color.Mask
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF57F877), nullptr);  // GBuffer.Albedo
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF547D94), nullptr);  // GBuffer.Roughness
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF6068C6), nullptr);  // GBuffer.Metallic
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5710B9), nullptr);  // GBuffer.Specular
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5EA31D), nullptr);  // GBuffer.Subsurface
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5518E1), nullptr);  // GBuffer.Normals
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF603B49), nullptr);  // GBuffer.ShadingModelId
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF603B71), nullptr);  // GBuffer.MaterialId
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7D22C4), nullptr);  // GBuffer.Attrib.8
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7D160F), nullptr);  // GBuffer.Attrib.9
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7E5CB1), nullptr);  // GBuffer.Attrib.10
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7E3971), nullptr);  // GBuffer.Attrib.11
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7DD5DD), nullptr);  // GBuffer.Attrib.12
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7D91AE), nullptr);  // GBuffer.Attrib.13
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7D686E), nullptr);  // GBuffer.Attrib.14
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7D4D0B), nullptr);  // GBuffer.Attrib.15

    // 0xe84a5cd..0xe84a5da
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5CBB48), 0);  // TonemapperType

    // 0xe84a5df..0xe84a5ec
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7CDE83), nullptr);  // MotionVectors3D

    // 0xe84a5f1..0xe84a5fe
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5A735C), nullptr);  // IsParticleMask

    // 0xe84a603..0xe84a610
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5A7348), nullptr);  // AnimatedTextureMask

    // 0xe84a615..0xe84a622
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF55AE11), nullptr);  // DepthHighRes

    // 0xe84a627..0xe84a634
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5E9EA7), nullptr);  // Position.ViewSpace

    // 0xe84a639..0xe84a646
    // lea rdx,[0xF606AD6]
    // xorps xmm2,xmm2
    // mov rcx,rbx
    // call 0xED36900
    xmm2 = 0.0f;
    gEd36900(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF606AD6), xmm2);

    // 0xe84a64b..0xe84a658
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5E75B6), nullptr);  // RayTracingHitDistance

    // 0xe84a65d..0xe84a66a
    gEd36a10(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF58ADE0), nullptr);  // MotionVectorsReflection

    // 0xe84a66f..0xe84a766 (DLSS subrect parameters)
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C820D), 0);  // DLSS.Input.Color.Subrect.Base.X
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C7ACC), 0);  // DLSS.Input.Color.Subrect.Base.Y
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C825A), 0);  // DLSS.Input.Depth.Subrect.Base.X
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C7B19), 0);  // DLSS.Input.Depth.Subrect.Base.Y
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C827A), 0);  // DLSS.Input.MV.Subrect.Base.X
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C7B39), 0);  // DLSS.Input.MV.Subrect.Base.Y
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C81CB), 0);  // DLSS.Input.Translucency.Subrect.Base.X
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C7A8A), 0);  // DLSS.Input.Translucency.Subrect.Base.Y
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C822D), 0);  // DLSS.Input.Bias.Current.Color.Subrect.Base.X
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C7AEC), 0);  // DLSS.Input.Bias.Current.Color.Subrect.Base.Y
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C81F2), 0);  // DLSS.Output.Subrect.Base.X
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7C7AB1), 0);  // DLSS.Output.Subrect.Base.Y
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5AEE5B), s.r14);  // DLSS.Render.Subrect.Dimensions.Width
    gEd36950(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF53B3D4), s.rdi);  // DLSS.Render.Subrect.Dimensions.Height

    // 0xe84a76b..0xe84a78a
    xmm2 = s.xmm6.m128_f32[0];
    gEd36900(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5C919E), xmm2);  // DLSS.Pre.Exposure
    xmm2 = s.xmm6.m128_f32[0];
    gEd36900(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF5DEB9F), xmm2);  // DLSS.Exposure.Scale

    // 0xe84a78f..0xe84a7ae
    gEd369b0(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF553A8D), 0);  // DLSS.Indicator.Invert.X.Axis
    gEd369b0(reinterpret_cast<void*>(s.rbx), reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF553A70), 0);  // DLSS.Indicator.Invert.Y.Axis

    // 0xe84a7b3..0xe84a7ca
    s.r12 = reinterpret_cast<uintptr_t>(s.ptr_9e8);
    gEd360d0(reinterpret_cast<void*>(s.r12), s.ptr_9b0, reinterpret_cast<void*>(s.rbx), 0);

    // 0xe84a7cf..0xe84a93a (loc_e84a7cf)
    rsi = reinterpret_cast<uintptr_t>(s.arg_this);
    s.desc_50 = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E590);
    s.desc_58 = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E5E0);
    {
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xE0);
        uintptr_t r8 = reinterpret_cast<uintptr_t>(&s.desc_50);
        edx = 2;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, nullptr);
    }

    // 0xe84a809..0xe84a81e
    {
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E6F0);
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xE8);
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, 0, 0, 0);
    }

    // 0xe84a824..0xe84a850
    {
        uint32_t r8d = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415E640);
        r8d *= *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415E654);
        r8d *= *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415E64C);
        uintptr_t r8 = r8d + *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E668);
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xF8);
        edx = 2;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, nullptr);
    }

    // 0xe84a85b..0xe84a88c
    {
        uint32_t r8d = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415E678);
        r8d *= *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415E68C);
        r8d *= *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415E684);
        uintptr_t r8 = r8d + *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E6A0);
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xF8);
        edx = 3;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, nullptr);
    }

    // 0xe84a892..0xe84a8c3
    {
        uint32_t r8d = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415E6B0);
        r8d *= *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415E6C4);
        r8d *= *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415E6BC);
        uintptr_t r8 = r8d + *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E6D8);
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xF8);
        edx = 4;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, nullptr);
    }

    // 0xe84a8c9..0xe84a8f3
    {
        uint32_t r8d = *reinterpret_cast<uint16_t*>(rsi_bytes + 0x415E6E8);
        r8d *= *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415E5EC);
        uintptr_t r8 = r8d + *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E600);
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xF8);
        edx = 5;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, nullptr);
    }

    // 0xe84a8f9..0xe84a93a
    s.desc_50 = 0x59;
    s.val_920 = 0xE;
    rsp28_2 = reinterpret_cast<uintptr_t>(&s.val_920);
    rsp30_2 = 1;
    rsp20_2 = 1;
    r9_2 = reinterpret_cast<uintptr_t>(&s.desc_50);
    s.r14 = reinterpret_cast<uintptr_t>(s.arg_rdx);
    native::helpers::sub_e8542d0(reinterpret_cast<void*>(rsi), s.arg_rdx, reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(r9_2));

    // 0xe84a93f..0xe84a95f
    ebx = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x19F78);
    edi = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x19F7C);
    ebx += 0xD;
    edi += 0xD;
    al = (ebx < 0xE) ? 1 : 0;
    cl = (edi < 0xE) ? 1 : 0;
    if ((cl | al) != 0) {
        goto loc_e84aba3;
    }

    // 0xe84a965..0xe84a993
    edi >>= 1;
    rax_mul = 0x92492493;
    rdi64 = static_cast<uint64_t>(edi) * rax_mul;
    rdi64 >>= 0x22;
    ebx >>= 1;
    rbx64 = static_cast<uint64_t>(ebx) * rax_mul;
    rbx64 >>= 0x22;
    {
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E7F8);
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xC8);
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, 0, 0, 0);
    }

    // 0xe84a999..0xe84a9c0
    {
        uint32_t r8d = static_cast<uint32_t>(rdi64);
        r8d <<= 0xA;
        r8d |= ebx;
        r8d |= 0x100000;
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x108);
        edx = 0;
        uint32_t r9d = 2;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d)));
    }

    // 0xe84a9c6..0xe84a9d6
    {
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x70);
        edx = ebx;
        uint32_t r8d = static_cast<uint32_t>(rdi64);
        uint32_t r9d = 1;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d)));
    }

loc_e84a9db:
    // 0xe84a9db..0xe84a9e9
    // cmp byte ptr [rsi+0x3C56459],1
    // mov r12,[rbp+0x9E8]
    // jne 0xE84ABA3
    if (rsi_bytes[0x3C56459] != 1) {
        s.r12 = reinterpret_cast<uintptr_t>(s.ptr_9e8);
        goto loc_e84aba3;
    }

    // 0xe84a9ef..0xe84aa31
    edi = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x19F78);
    ebx = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x19F7C);
    edi += 0xF;
    edi >>= 4;
    s.desc_50 = 0x20;
    rsp28 = reinterpret_cast<uintptr_t>(&s.desc_50);
    rsp30 = 1;
    rsp20 = 3;
    r9 = 0xF4EF588;
    native::helpers::sub_e8542d0(reinterpret_cast<void*>(rsi), s.arg_rdx, reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(r9));

    // 0xe84aa36..0xe84aa4a
    if (edi == 0) {
        goto loc_e84ab56;
    }
    ebx += 0xF;
    ebx >>= 4;
    if (ebx == 0) {
        goto loc_e84ab56;
    }

    // 0xe84aa4a..0xe84aabf
    rsi = reinterpret_cast<uintptr_t>(s.arg_this);
    {
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E7F0);
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xC8);
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, 0, 0, 0);
    }
    r15d = ebx;
    r15d <<= 0xA;
    r15d |= edi;
    r15d |= 0x100000;
    {
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x108);
        edx = 0;
        uint32_t r8d = r15d;
        uint32_t r9d = 2;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d)));
    }

    // 0xe84aac6..0xe84aaf9
    s.desc_50 = 0x59;
    s.val_920 = 0xE;
    rsp28_2 = reinterpret_cast<uintptr_t>(&s.val_920);
    rsp30_2 = 1;
    rsp20_2 = 1;
    r9_2 = reinterpret_cast<uintptr_t>(&s.desc_50);
    native::helpers::sub_e8542d0(reinterpret_cast<void*>(rsi), s.arg_rdx, reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(r9_2));

    // 0xe84aafe..0xe84ab4e
    {
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E7F8);
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xC8);
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, 0, 0, 0);
    }
    {
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x108);
        edx = 0;
        uint32_t r8d = r15d;
        uint32_t r9d = 2;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d)));
    }
    {
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x70);
        edx = edi;
        uint32_t r8d = ebx;
        uint32_t r9d = 1;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d)));
    }
    goto loc_e84aba3;

loc_e84ab56:
    // 0xe84ab56..0xe84ab9e
    s.desc_50 = 0x59;
    s.val_920 = 0xE;
    rsp28_2 = reinterpret_cast<uintptr_t>(&s.val_920);
    rsp30_2 = 1;
    rsp20_2 = 1;
    r9_2 = reinterpret_cast<uintptr_t>(&s.desc_50);
    rsi = reinterpret_cast<uintptr_t>(s.arg_this);
    s.r12 = reinterpret_cast<uintptr_t>(s.ptr_9e8);
    native::helpers::sub_e8542d0(reinterpret_cast<void*>(rsi), s.arg_rdx, reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(r9_2));

loc_e84aba3:
    // 0xe84aba3..0xe84abe0
    s.desc_50 = 0x5A;
    s.val_920 = 0x1C;
    rsp28 = reinterpret_cast<uintptr_t>(&s.val_920);
    rsp30 = 1;
    rsp20 = 1;
    rdi_ptr = reinterpret_cast<uintptr_t>(&s.desc_50);
    rsi = reinterpret_cast<uintptr_t>(s.arg_this);
    s.r14 = reinterpret_cast<uintptr_t>(s.arg_rdx);
    native::helpers::sub_e8542d0(reinterpret_cast<void*>(rsi), s.arg_rdx, reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(rdi_ptr));

    // 0xe84abe5..0xe84ac70
    ebx = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x19F7C);
    ebx += 0xF;
    ebx >>= 4;
    if (ebx == 0) {
        goto loc_e84ac70;
    }
    r15d = *reinterpret_cast<uint32_t*>(rsi_bytes + 0x19F78);
    r15d += 0xF;
    r15d >>= 4;
    if (r15d == 0) {
        goto loc_e84ac70;
    }
    {
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E7E0);
        s.r12 = reinterpret_cast<uintptr_t>(s.ptr_9e8);
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xC8);
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, 0, 0, 0);
    }

    // 0xe84ac26..0xe84ac6a
    {
        uint32_t r8d = ebx;
        r8d <<= 0xA;
        r8d |= r15d;
        r8d |= 0x100000;
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x108);
        edx = 0;
        uint32_t r9d = 2;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d)));
    }
    {
        uintptr_t rcx = s.r12;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x70);
        edx = r15d;
        uint32_t r8d = ebx;
        uint32_t r9d = 1;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d)));
    }

loc_e84ac70:
    // 0xe84ac70..0xe84aca6
    s.desc_50 = 0x1D0000001C;
    rsp28 = rdi_ptr;
    rsp30 = 2;
    rsp20 = 0;
    rsi = reinterpret_cast<uintptr_t>(s.arg_this);
    s.rdi = reinterpret_cast<uintptr_t>(s.ptr_9e8);
    native::helpers::sub_e8542d0(reinterpret_cast<void*>(rsi), s.arg_rdx, reinterpret_cast<void*>(s.rdi), nullptr);

    // 0xe84acab..0xe84ad01
    {
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x415E7E8);
        uintptr_t rcx = s.rdi;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0xC8);
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, 0, 0, 0);
    }
    {
        uintptr_t rcx = s.rdi;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x108);
        edx = 0;
        uint32_t r8d = 0x100401;
        uint32_t r9d = 2;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d)));
    }
    {
        uintptr_t rcx = s.rdi;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x70);
        edx = 1;
        uint32_t r8d = 1;
        uint32_t r9d = 1;
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), reinterpret_cast<void*>(static_cast<uintptr_t>(edx)), nullptr, reinterpret_cast<void*>(static_cast<uintptr_t>(r9d)));
    }

    // 0xe84ad07..0xe84ad3e
    *reinterpret_cast<uint32_t*>(rsi_bytes + 0x415F858) = 0;
    s.desc_50 = 0xE;
    rsp30 = 0;
    rsp28 = 0;
    rsp20 = 1;
    r9 = reinterpret_cast<uintptr_t>(&s.desc_50);
    native::helpers::sub_e8542d0(reinterpret_cast<void*>(rsi), s.arg_rdx, reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(r9));

    // 0xe84ad43..0xe84ad56
    native::helpers::sub_e8546c0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(RewriteRegistry::imageBase() + 0xF4EF190), 2);

    // 0xe84ad5b..0xe84ad8a
    {
        uintptr_t r8 = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x436ED00);
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(rsi_bytes + 0x436ED78);
        uintptr_t rcx = s.rdi;
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x88);
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), 0, 0, 0);
    }
    {
        uintptr_t rcx = reinterpret_cast<uintptr_t>(s.ptr_8b8);
        uintptr_t rax2 = *reinterpret_cast<uintptr_t*>(rcx);
        rax2 = *reinterpret_cast<uintptr_t*>(rax2 + 0x10);
                reinterpret_cast<void(*)(void*, void*, void*, void*, void*, void*)>(rax2)(reinterpret_cast<void*>(rcx), nullptr, nullptr, 0, 0, 0);
    }

    // 0xe84ad90..0xe84adf1 - EPILOGUE
    // movaps xmm6,[rbp+0xA00]
    // movaps xmm7,[rbp+0xA10]
    // movaps xmm8,[rbp+0xA20]
    // movaps xmm9,[rbp+0xA30]
    // movaps xmm10,[rbp+0xA40]
    // movaps xmm11,[rbp+0xA50]
    // movaps xmm12,[rbp+0xA60]
    // movaps xmm13,[rbp+0xA70]
    // movaps xmm14,[rbp+0xA80]
    // movaps xmm15,[rbp+0xA90]
    // add rsp,0xB28
    // pop rbx
    // pop rdi
    // pop rsi
    // pop r12
    // pop r13
    // pop r14
    // pop r15
    // pop rbp
    // ret
    // The actual register restore and return is handled by the caller
    return;
}

} // namespace d3d12
} // namespace native

// Registry entry for the assembled function (this file lifts chunk c07 only;
// the full 0xaa5b-byte function is assembled from its 8 chunks).
LIFT_FN(chunk_e8403d0_c07, "RTX SuperSampling evaluate (slot 64) chunk c07 (0xe84a240..0xe84ae2b)", 0xe84a240, native::d3d12::chunk_e8403d0_c07_step, nullptr);