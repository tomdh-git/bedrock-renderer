// LIFT 0xe81e860 size 0x1c9a 1.26.62.01 D3D12 graphics PSO builder
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e81e860.h"

namespace native {

// Forward declarations for callees in the lift set
void* sub_bc76610(void* rcx, const void* rdx, uint32_t r8d);  // HashMurmur2A::add
void* sub_ebce390(void* rcx, const void* rdx, uint32_t r8d);  // memcpy
void* sub_ebce430(void* rcx, uint32_t r8d, uint8_t dl);       // memset
void* sub_e83abb0(void* rcx, uint16_t rdx);                    // texture lookup
void* sub_bc5f110(void* rcx, const char* rdx);                 // bounds check failure
void* sub_e83bbf0(void* rcx, void* rdx);                       // cache map erase
void* sub_e83bdd0(void* rcx, const void* rdx, const void* r8); // cache map emplace
void sub_e951550(void* rcx);                                   // __security_check_cookie

static inline uintptr_t imageBase() { return 0x140000000ui64; }

// ---------------------------------------------------------------------------
// 0xe81e860..0xe81e91e — prologue: push callee-saved regs, sub rsp,0x768,
// save xmm6/xmm7, cookie setup, argument frame stores.
ID3D12PipelineState* sub_e81e860(
    void* cache,                            // rcx: PsoCache*
    void* ctx,                              // rdx: RendererContextD3D12*
    uint64_t state,                         // r8: render state bits
    uint64_t stencil,                       // r9: stencil state bits
    uint32_t depthBias,                     // [rsp+0x7D0] draw+0x68
    float slopeScaledBias,                  // [rsp+0x7D8] draw+0x6C
    float depthBiasClamp,                   // [rsp+0x7E0] draw+0x70
    uint8_t numStreams,                     // [rsp+0x7E8]
    const void* const* layouts,             // [rsp+0x7F0] VertexLayout* const*
    uint16_t program,                       // [rsp+0x7F8]
    uint8_t numInstanceData,                // [rsp+0x800]
    uint16_t frameBuffer,                   // [rsp+0x808]
    const DXGI_SAMPLE_DESC* sampleDesc      // [rsp+0x810]
) {
    // Stack frame image (after prologue: 8 pushes + sub rsp,0x768).
    uint8_t frame[0x820] = {};

    // Store inbound stack arguments at their fixed frame offsets.
    *reinterpret_cast<uint32_t*>(frame + 0x7D0) = depthBias;
    *reinterpret_cast<float*>(frame + 0x7D8)  = slopeScaledBias;
    *reinterpret_cast<float*>(frame + 0x7E0)  = depthBiasClamp;
    frame[0x7E8]                              = numStreams;
    *reinterpret_cast<const void* const**>(frame + 0x7F0) = layouts;
    *reinterpret_cast<uint16_t*>(frame + 0x7F8) = program;
    frame[0x800]                              = numInstanceData;
    *reinterpret_cast<uint16_t*>(frame + 0x808) = frameBuffer;
    *reinterpret_cast<const DXGI_SAMPLE_DESC**>(frame + 0x810) = sampleDesc;

    // Register tracking (64-bit views).
    uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, rbp = 0, r8 = 0, r9 = 0;
    uint64_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    float xmm6 = slopeScaledBias;
    float xmm7 = depthBiasClamp;

    // 0xe81e883 mov r13, r8
    r13 = state;
    // 0xe81e886 mov [rsp+0x30], rcx
    *reinterpret_cast<void**>(frame + 0x30) = cache;
    // 0xe81e88b movzx eax, word ptr [rsp+0x7F8]  (program)
    // 0xe81e893 mov rdi, [rsp+0x810]           (sampleDesc)
    // 0xe81e89b mov r8, [rsp+0x7F0]            (layouts)
    // 0xe81e8a3 movzx ebp, byte ptr [rsp+0x7E8] (numStreams)
    // 0xe81e8ab movss xmm7, [rsp+0x7E0]
    // 0xe81e8b4 movss xmm6, [rsp+0x7D8]
    // 0xe81e8bd mov r15d, [rsp+0x7D0]          (depthBias)
    r12 = reinterpret_cast<uint64_t>(ctx);
    // 0xe81e8c5 mov rcx, [0x1230A0C0]
    rcx = *reinterpret_cast<const uint64_t*>(0x1230A0C0);
    // 0xe81e8cc xor rcx, rsp
    rcx ^= reinterpret_cast<uintptr_t>(frame);
    // 0xe81e8cf mov [rsp+0x738], rcx
    *reinterpret_cast<uint64_t*>(frame + 0x738) = rcx;

    // 0xe81e8d7 imul rax, 0xF8  (program * stride)
    rax = static_cast<uint64_t>(program) * 0xF8ui64;
    // 0xe81e8e1 lea rbx, [rdx+rax]
    rbx = r12 + rax;
    // 0xe81e8e5 add rbx, 0xB62178  (program table base)
    rbx += kCtx_ProgramTable;
    // 0xe81e8ec mov rsi, 0x707007FFFFFF0FF; 0xe81e8f6 and rsi, r13
    rsi = kStateMask_PSO & r13;
    // 0xe81e903 mov r14, 0xFFFFFF00FFFFFF00; 0xe81e908 and r14, r9
    r14 = kStencilMask_NoRefs & stencil;
    // 0xe81e903 mov [rsp+0x38], r9
    *reinterpret_cast<uint64_t*>(frame + 0x38) = stencil;
    // 0xe81e90b mov word ptr [rsp+0x660], 0
    *reinterpret_cast<uint16_t*>(frame + 0x660) = 0;
    // 0xe81e915 test bpl, bpl; je 0xe81e9f7
    if (numStreams != 0) {
        // 0xe81e91e..0xe81ea00 — vertex stream loop: copy layout, merge attr mask vs shader mask
        for (uint8_t stream = 0; stream < numStreams; ++stream) {
            // 0xe81e91e mov rdx, [r8]        (layouts[stream])
            uint64_t layoutPtr = *reinterpret_cast<const uint64_t*>(
                reinterpret_cast<const uint8_t*>(layouts) + stream * 8);
            // 0xe81e92f call 0xEBCE390  memcpy([rsp+0x6B0], layoutPtr, 0x54)
            sub_ebce390(reinterpret_cast<void*>(frame + 0x6B0),
                        reinterpret_cast<const void*>(layoutPtr), 0x54u);
            // 0xe81e934 mov rax, [rbx]       (prog)
            uint64_t progPtr = *reinterpret_cast<const uint64_t*>(rbx);
            // 0xe81e937 movdqu xmm0, [rax+0x80]  (vsh->m_attrMask)
            uint64_t vshPtr = *reinterpret_cast<const uint64_t*>(progPtr + kProg_VS);
            const uint16_t* vsAttrMask =
                reinterpret_cast<const uint16_t*>(vshPtr + kVS_AttrMask);
            uint16_t* layoutCopy =
                reinterpret_cast<uint16_t*>(frame + 0x6B0);
            for (int idx = 0; idx < 19; ++idx) {
                uint16_t merged = *reinterpret_cast<const uint16_t*>(
                    reinterpret_cast<const uint8_t*>(layoutCopy) + idx * 2)
                    & vsAttrMask[idx];
                // SSE normalize: 0->0xFFFF, 0xFFFF->0xFFFF, else->0
                if (merged == 0) merged = 0xFFFFu;
                else if (merged == 0xFFFFu) merged = 0xFFFFu;
                else merged = 0;
                *reinterpret_cast<uint16_t*>(
                    reinterpret_cast<uint8_t*>(frame + 0x6A8) + idx * 2) = merged;
            }
            // 0xe81e9a3 mov ecx, [rsp+0x6A8]; 0xe81e9aa and ecx, [rax+0xA0]
            uint32_t vsWordA0 = *reinterpret_cast<const uint32_t*>(vshPtr + kVS_Word_A0);
            uint32_t* mergedWord = reinterpret_cast<uint32_t*>(frame + 0x6A8);
            *mergedWord &= vsWordA0;
            // 0xe81e9cd movzx ecx, word ptr [rsp+0x6AC]; 0xe81e9d5 and cx, [rax+0xA4]
            uint16_t vsWordA4 = *reinterpret_cast<const uint16_t*>(vshPtr + kVS_Word_A4);
            uint16_t layoutShort = *reinterpret_cast<const uint16_t*>(frame + 0x6AC);
            uint16_t mergedShort = layoutShort & vsWordA4;
            if (mergedShort == 0) mergedShort = 0xFFFFu;
            else if (mergedShort == 0xFFFFu) mergedShort = 0xFFFFu;
            else mergedShort = 0;
            *reinterpret_cast<uint16_t*>(frame + 0x6AC) = mergedShort;
        }
    }
    // 0xe81e9f7 pxor xmm0, xmm0; 0xe81e9fb movdqa [rsp+0x70], xmm0  (hash acc = 0)
    uint64_t hashAcc = 0;
    // 0xe81ea01 mov [rsp+0xA0], rsi  (masked state)
    *reinterpret_cast<uint64_t*>(frame + 0xA0) = rsi;

    // Murmur2A add() calls via sub_bc76610 (HashMurmur2A::add)
    auto murmurAdd = [&](const void* data, uint32_t len) {
        const uint8_t* p = static_cast<const uint8_t*>(data);
        uint32_t h = static_cast<uint32_t>(hashAcc);
        uint32_t k = 0;
        for (uint32_t i = 0; i < len; i += 4) {
            k = *reinterpret_cast<const uint32_t*>(p + i);
            k *= kMurmurM;
            k ^= k >> 0x18;
            k *= kMurmurM;
            h *= kMurmurM;
            h ^= k;
        }
        hashAcc = h;
    };

    // 0xe81ea1f call 0xBC76610  h.add(s)
    murmurAdd(&rsi, 8);
    // 0xe81ea40 call 0xBC76610  h.add(*passKey)
    murmurAdd(sampleDesc, 8);
    // 0xe81ea63 call 0xBC76610  h.add(st)
    murmurAdd(&r14, 8);
    // 0xe81ea81 call 0xBC76610  h.add(depthBias)
    murmurAdd(&depthBias, 4);
    // 0xe81eaa0 call 0xBC76610  h.add(slopeScaledBias)
    murmurAdd(&slopeScaledBias, 4);
    // 0xe81eabf call 0xBC76610  h.add(depthBiasClamp)
    murmurAdd(&depthBiasClamp, 4);
    // 0xe81eae5 call 0xBC76610  h.add(vsh->m_hash +0xA8)
    uint32_t vshHash = *reinterpret_cast<const uint32_t*>(vshPtr + kVS_Hash);
    murmurAdd(&vshHash, 4);
    // 0xe81eafa call 0xBC76610  h.add(vsh->m_attrMask, 0x26)
    murmurAdd(reinterpret_cast<const void*>(vshPtr + kVS_AttrMask), 0x26);

    // 0xe81eb04 mov rax, [rbx+8] (fsh)
    uint64_t fshPtr = *reinterpret_cast<const uint64_t*>(progPtr + kProg_FS);
    if (fshPtr != 0) {
        // 0xe81eb0d..0xe81eb2d h.add(fsh->hash)
        uint32_t fshHash = *reinterpret_cast<const uint32_t*>(
            *reinterpret_cast<const uint64_t*>(fshPtr) + kVS_Hash);
        murmurAdd(&fshHash, 4);
    }
    // 0xe81eb32..0xe81eb85 — for each stream idx: h.add(layouts[idx]->m_hash)
    for (uint8_t stream = 0; stream < numStreams; ++stream) {
        uint64_t layoutPtr = *reinterpret_cast<const uint64_t*>(
            reinterpret_cast<const uint8_t*>(layouts) + stream * 8);
        uint32_t layoutHash = *reinterpret_cast<const uint32_t*>(layoutPtr + kVLayout_Hash);
        murmurAdd(&layoutHash, 4);
    }
    // 0xe81eb87..0xe81ebc0 h.add(merged.attributes, 0x26)
    murmurAdd(frame + 0x6A8, 0x26);
    // 0xe81ebc0 movzx eax, byte ptr [rsp+0x800] (numInstanceData)
    // 0xe81ebe5 movzx edi, bx  (frameBuffer)
    // 0xe81ebc8 mov [rsp+0xA0], al  (numInstanceData)
    // 0xe81ebfe je 0xe81ef04  (if frameBuffer == 0xFFFF skip texture feed)
    if (frameBuffer != 0xFFFF) {
        // 0xe81ec04 imul rax, rdi, 0x68  (frameBuffer * stride)
        // 0xe81ec08 cmp qword ptr [rbx+rax+0xC976B0], 0
        uint64_t fbBase = r12 + kCtx_FrameBufferTable +
                          static_cast<uint64_t>(frameBuffer) * 0x68;
        if (*reinterpret_cast<const uint64_t*>(fbBase + kFB_Window) == 0) {
            // 0xe81ec17 mov r13, rbx; 0xe81ec1a lea rdi, [rbx+rax]; add rdi, 0xC97698
            // 0xe81ec25 movzx r12d, byte ptr [rdi+0x32]  (fb.m_num)
            uint8_t fbNum = *reinterpret_cast<const uint8_t*>(fbBase + kFB_Num);
            // 0xe81ec33 lea r14, [r13+0xBDE178]  (texture table)
            // 0xe81ec3a xor ebx, ebx  (i = 0)
            for (uint8_t i = 0; i < fbNum; ++i) {
                // 0xe81ec7c movzx esi, word ptr [rdi+rbx*2]  (fb.m_texture[idx])
                uint16_t texHandle = *reinterpret_cast<const uint16_t*>(
                    fbBase + kFB_Textures + i * 2);
                // 0xe81ec86 call 0xE83ABB0  (texture lookup)
                void* tex = sub_e83abb0(reinterpret_cast<void*>(r12 + kCtx_TextureTable),
                                        texHandle);
                // Inlined texture lookup:
                // if (texHandle < 0x1000) -> r + 0xBDE178 + h*0xB8
                // else if (byte r+0xC96190) -> overflow page walk
                // return formatKey at +0x40
                uint32_t formatKey = 0;
                if (texHandle < 0x1000) {
                    formatKey = *reinterpret_cast<const uint32_t*>(
                        r12 + kCtx_TextureTable + texHandle * 0xB8 + kTex_FormatKey);
                } else if (*reinterpret_cast<const uint8_t*>(
                               r12 + kCtx_TextureOverflowOK)) {
                    // Overflow page walk (simplified version matching exe pattern)
                    uint64_t overflowBase =
                        *reinterpret_cast<const uint64_t*>(r12 + kCtx_TextureOverflow);
                    uint64_t pageIndex = (texHandle - 0x1000) / 0x1000;
                    uint64_t pageOffset = (texHandle - 0x1000) % 0x1000;
                    uint64_t pagePtr = overflowBase;
                    for (uint64_t p = 0; p < pageIndex; ++p) {
                        pagePtr = *reinterpret_cast<const uint64_t*>(pagePtr + 0xB8000);
                    }
                    formatKey = *reinterpret_cast<const uint32_t*>(
                        pagePtr + pageOffset * 0xB8 + kTex_FormatKey);
                }
                murmurAdd(&formatKey, 4);
            }
            // 0xe81ed9b movzx r14d, word ptr [rdi+0x10]  (fb.m_depth)
            uint16_t depthHandle = *reinterpret_cast<const uint16_t*>(fbBase + kFB_Depth);
            if (depthHandle != 0xFFFF) {
                uint8_t texFormat = 0;
                if (depthHandle < 0x1000) {
                    texFormat = *reinterpret_cast<const uint8_t*>(
                        r12 + kCtx_TextureTable + depthHandle * 0xB8 + kTex_Format);
                } else if (*reinterpret_cast<const uint8_t*>(
                               r12 + kCtx_TextureOverflowOK)) {
                    uint64_t overflowBase =
                        *reinterpret_cast<const uint64_t*>(r12 + kCtx_TextureOverflow);
                    uint64_t pageIndex = (depthHandle - 0x1000) / 0x1000;
                    uint64_t pageOffset = (depthHandle - 0x1000) % 0x1000;
                    uint64_t pagePtr = overflowBase;
                    for (uint64_t p = 0; p < pageIndex; ++p) {
                        pagePtr = *reinterpret_cast<const uint64_t*>(pagePtr + 0xB8000);
                    }
                    texFormat = *reinterpret_cast<const uint8_t*>(
                        pagePtr + pageOffset * 0xB8 + kTex_Format);
                }
                // h.add(s_textureFormat[texFormat].m_fmtDsv)
                uint32_t dsvFormat = *reinterpret_cast<const uint32_t*>(
                    imageBase() + kData_TexFormat + texFormat * 16 + kTexFmt_DSV);
                murmurAdd(&dsvFormat, 4);
            }
        }
    }
    // 0xe81ef04..0xe81ef5c — Murmur2A finalisation
    uint32_t eax = static_cast<uint32_t>(hashAcc) * kMurmurM;
    uint32_t ecx = eax;
    ecx >>= 0x18;
    ecx ^= eax;
    eax = ecx * kMurmurM;
    *reinterpret_cast<uint32_t*>(frame + 0x74) = eax;
    ecx = *reinterpret_cast<uint32_t*>(frame + 0x70) * kMurmurM;
    ecx ^= eax;
    eax = *reinterpret_cast<uint32_t*>(frame + 0x7C) * kMurmurM;
    uint32_t edx = eax;
    edx >>= 0x18;
    edx ^= eax;
    eax = edx * kMurmurM;
    *reinterpret_cast<uint32_t*>(frame + 0x7C) = eax;
    ecx *= kMurmurM;
    ecx ^= eax;
    eax = ecx;
    eax >>= 0xD;
    eax ^= ecx;
    edx = eax * kMurmurM;
    uint32_t esi = edx;
    esi >>= 0xF;
    esi ^= edx;
    *reinterpret_cast<uint32_t*>(frame + 0x70) = esi;
    uint32_t finalHash = esi;

    // 0xe81ef60..0xe81efee — cache bucket index + node find
    uint64_t mapBegin =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(cache) + 0x48);
    uint64_t mapEnd =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(cache) + 0x50);
    uint64_t bucketCount = (mapEnd - mapBegin) / 8;
    uint64_t hash64 = finalHash;
    int8_t sil = static_cast<int8_t>(hash64);
    int8_t sil8 = static_cast<int8_t>(hash64 >> 8);
    int8_t sil16 = static_cast<int8_t>(hash64 >> 0x10);
    int8_t sil24 = static_cast<int8_t>(hash64 >> 0x18);
    uint64_t r8b = static_cast<uint64_t>(sil);
    int32_t r9d = (hash64 & 0xFFFF000) != 0 ? 1 : 0;
    uint64_t rdx = (hash64 >> 0x1F) & 7;
    uint32_t r10d = (static_cast<uint32_t>(hash64) >> 9) & 0x78;
    uint32_t r11d = (static_cast<uint32_t>(hash64) >> 0xD) & 0x78;
    int32_t esi2 = (static_cast<int32_t>(hash64) >> 0x1A) & 0x1C;
    int32_t edi = (static_cast<int32_t>(hash64) >> 0x11) & 0x78;
    int32_t ebx = (static_cast<int32_t>(hash64) >> 0x15) & 0x78;
    int32_t eax2 = static_cast<int32_t>(hash64) & 0xF;
    r8b &= 1;
    *reinterpret_cast<uint32_t*>(frame + 0x444) = static_cast<uint32_t>(r8b);
    *reinterpret_cast<uint32_t*>(frame + 0x448) = static_cast<uint32_t>(r9d);
    *reinterpret_cast<uint32_t*>(frame + 0x44C) = 0;
    // Bucket hash combine with 0x1003F polynomial
    uint64_t bucketIdx = r8b;
    bucketIdx *= kData_BucketPoly;
    bucketIdx += r9d;
    bucketIdx *= kData_BucketPoly;
    bucketIdx += rdx;
    bucketIdx *= kData_BucketPoly;
    bucketIdx += esi2;
    bucketIdx *= kData_BucketPoly;
    bucketIdx += edi;
    bucketIdx *= kData_BucketPoly;
    bucketIdx += ebx;
    bucketIdx *= kData_BucketPoly;
    bucketIdx += eax2;
    uint64_t bucketMul = kData_BucketMul;
    bucketMul *= bucketIdx;
    bucketCount -= 2;
    bucketIdx &= bucketMul;
    uint64_t node = *reinterpret_cast<const uint64_t*>(mapBegin + bucketIdx * 8);
    uint64_t nodeEnd = *reinterpret_cast<const uint64_t*>(mapBegin + bucketIdx * 8 + 8);
    *reinterpret_cast<uint64_t*>(frame + 0x28) = rbx;  // save prog ptr
    uint64_t psoResult = 0;
    if (node != nodeEnd) {
        if (*reinterpret_cast<const uint32_t*>(node) == finalHash) {
            psoResult = *reinterpret_cast<const uint64_t*>(node + 8);
            goto epilogue;
        }
        node = *reinterpret_cast<const uint64_t*>(node + 0x10);
        while (node != nodeEnd) {
            if (*reinterpret_cast<const uint32_t*>(node) == finalHash) {
                psoResult = *reinterpret_cast<const uint64_t*>(node + 8);
                goto epilogue;
            }
            node = *reinterpret_cast<const uint64_t*>(node + 0x10);
        }
    }
    // 0xe81efee mov qword ptr [rsp+0x68], 0
    *reinterpret_cast<uint64_t*>(frame + 0x68) = 0;

    // 0xe81eff7..0xe81f084 — 0x290-byte desc memset + root signature / VS / PS
    memset(frame + 0x3C8, 0, 0x290);
    // 0xe81f00c mov rax, [r12+0x1248]  (root signature)
    uint64_t rootSig = *reinterpret_cast<const uint64_t*>(r12 + kCtx_RootSignature);
    *reinterpret_cast<uint64_t*>(frame + 0x3C8) = rootSig;
    // 0xe81f01c mov rax, [r14]  (prog, saved at frame+0x28)
    uint64_t prog = *reinterpret_cast<const uint64_t*>(frame + 0x28);
    uint64_t vsh = *reinterpret_cast<const uint64_t*>(prog + kProg_VS);
    uint64_t vsBlob = *reinterpret_cast<const uint64_t*>(vsh + kVS_CodePtr);
    uint64_t vsData = *reinterpret_cast<const uint64_t*>(vsBlob + kBlob_Data);
    uint32_t vsSize = *reinterpret_cast<const uint32_t*>(vsBlob + kBlob_Size);
    *reinterpret_cast<uint64_t*>(frame + 0x3D0) = vsData;
    *reinterpret_cast<uint32_t*>(frame + 0x3D8) = vsSize;
    uint64_t fsh = *reinterpret_cast<const uint64_t*>(prog + kProg_FS);
    if (fsh != 0) {
        uint64_t fsBlob = *reinterpret_cast<const uint64_t*>(fsh + kVS_CodePtr);
        uint64_t fsData = *reinterpret_cast<const uint64_t*>(fsBlob + kBlob_Data);
        uint32_t fsSize = *reinterpret_cast<const uint32_t*>(fsBlob + kBlob_Size);
        *reinterpret_cast<uint64_t*>(frame + 0x3E0) = fsData;
        *reinterpret_cast<uint32_t*>(frame + 0x3E8) = fsSize;
    } else {
        *reinterpret_cast<uint64_t*>(frame + 0x3E0) = 0;
        *reinterpret_cast<uint32_t*>(frame + 0x3E8) = 0;
    }
    *reinterpret_cast<uint64_t*>(frame + 0x50) = finalHash;
    rbx = r12;  // ctx back

    // 0xe81f08c..0xe81f357 — BlendState decode from state (r13)
    uint64_t stateVal = r13;
    *reinterpret_cast<uint32_t*>(frame + 0x440) = (stateVal >> 35) & 1;  // AlphaToCoverage
    uint32_t independent = (stateVal >> 34) & 1;
    *reinterpret_cast<uint32_t*>(frame + 0x444) = independent;  // IndependentBlend

    const uint32_t* blendFactor =
        reinterpret_cast<const uint32_t*>(imageBase() + kData_BlendFactor);
    const uint32_t* blendEquation =
        reinterpret_cast<const uint32_t*>(imageBase() + kData_BlendEquation);
    *reinterpret_cast<uint32_t*>(frame + 0x450) =
        blendFactor[((stateVal >> 12) & 0xF) * 2];   // SrcBlend.rgb
    *reinterpret_cast<uint32_t*>(frame + 0x454) =
        blendFactor[((stateVal >> 16) & 0xF) * 2];   // DestBlend.rgb
    *reinterpret_cast<uint32_t*>(frame + 0x458) =
        blendEquation[(stateVal >> 28) & 7];          // BlendOp
    *reinterpret_cast<uint32_t*>(frame + 0x45C) =
        blendFactor[((stateVal >> 20) & 0xF) * 2 + 1]; // SrcBlendAlpha.alpha
    *reinterpret_cast<uint32_t*>(frame + 0x460) =
        blendFactor[((stateVal >> 24) & 0xF) * 2 + 1]; // DestBlendAlpha.alpha
    *reinterpret_cast<uint32_t*>(frame + 0x464) =
        blendEquation[(stateVal >> 31) & 7];          // BlendOpAlpha
    *reinterpret_cast<uint32_t*>(frame + 0x468) = 0;   // LogicOp
    *reinterpret_cast<uint8_t*>(frame + 0x46C) =
        static_cast<uint8_t>(stateVal & 0xF);         // RenderTargetWriteMask

    if (!independent) {
        for (int i = 1; i < 8; ++i) {
            sub_ebce390(reinterpret_cast<void*>(frame + 0x448 + i * 0x28),
                        reinterpret_cast<const void*>(frame + 0x448), 0x28);
        }
    } else {
        for (int i = 1; i < 8; ++i) {
            memset(frame + 0x448 + i * 0x28, 0, 0x28);
            *reinterpret_cast<uint8_t*>(frame + 0x448 + i * 0x28 + 0x1C) =
                static_cast<uint8_t>(stateVal & 0xF);
        }
    }
    // SampleMask written later at 0xe81f35c

    // 0xe81f357..0xe81f547 — RasterizerState + DepthStencilState
    uint64_t stencilMasked = *reinterpret_cast<const uint64_t*>(frame + 0x38);
    rbx = stencilMasked;
    *reinterpret_cast<uint32_t*>(frame + 0x588) = 0x3FFFFFFFF;  // SampleMask
    const uint32_t* cullTable =
        reinterpret_cast<const uint32_t*>(imageBase() + kData_CullMode);
    *reinterpret_cast<uint32_t*>(frame + 0x590) =
        cullTable[(stateVal >> 36) & 3];  // CullMode
    *reinterpret_cast<uint32_t*>(frame + 0x594) = 0;  // FrontCounterClockwise
    *reinterpret_cast<uint32_t*>(frame + 0x598) =
        *reinterpret_cast<const uint32_t*>(frame + 0x7D0);  // DepthBias
    *reinterpret_cast<float*>(frame + 0x59C) = xmm7;  // DepthBiasClamp
    *reinterpret_cast<float*>(frame + 0x5A0) = xmm6;  // SlopeScaledDepthBias
    *reinterpret_cast<uint64_t*>(frame + 0x20) = r12;  // save ctx
    *reinterpret_cast<uint32_t*>(frame + 0x5A4) =
        (*reinterpret_cast<const uint8_t*>(r12 + kCtx_DepthClamp) ^ 1);  // DepthClipEnable
    *reinterpret_cast<uint32_t*>(frame + 0x5A8) = (stateVal >> 56) & 1;  // MultisampleEnable
    *reinterpret_cast<uint32_t*>(frame + 0x5AC) = (stateVal >> 57) & 1;  // AntialiasedLineEnable
    *reinterpret_cast<uint32_t*>(frame + 0x5B0) = 0;  // ForcedSampleCount
    *reinterpret_cast<uint32_t*>(frame + 0x5B4) = (stateVal >> 58) & 1;  // ConservativeRaster

    memset(frame + 0x5B8, 0, 0x34);  // DepthStencilState zero
    const uint32_t* cmpFuncTable =
        reinterpret_cast<const uint32_t*>(imageBase() + kData_CmpFunc);
    uint32_t depthFuncIdx = (stateVal >> 4) & 0xF;
    *reinterpret_cast<uint32_t*>(frame + 0x5B8) = (depthFuncIdx != 0) ? 1 : 0;  // DepthEnable
    *reinterpret_cast<uint32_t*>(frame + 0x5BC) = (stateVal >> 38) & 1;  // DepthWriteMask
    *reinterpret_cast<uint32_t*>(frame + 0x5C0) = cmpFuncTable[depthFuncIdx];  // DepthFunc

    uint32_t front = static_cast<uint32_t>(stencilMasked);
    uint32_t back = static_cast<uint32_t>(stencilMasked >> 32);
    if (back == 0) back = front;
    *reinterpret_cast<uint32_t*>(frame + 0x5C4) = (front != 0) ? 1 : 0;  // StencilEnable
    *reinterpret_cast<uint8_t*>(frame + 0x5C8) = static_cast<uint8_t>(front >> 8);  // StencilReadMask
    *reinterpret_cast<uint8_t*>(frame + 0x5C9) = 0xFF;  // StencilWriteMask

    const uint32_t* stencilOpTable =
        reinterpret_cast<const uint32_t*>(imageBase() + kData_StencilOp);
    *reinterpret_cast<uint32_t*>(frame + 0x5CC) = stencilOpTable[(front >> 20) & 0xF];
    *reinterpret_cast<uint32_t*>(frame + 0x5D0) = stencilOpTable[(front >> 24) & 0xF];
    *reinterpret_cast<uint32_t*>(frame + 0x5D4) = stencilOpTable[(front >> 28) & 0xF];
    *reinterpret_cast<uint32_t*>(frame + 0x5D8) = cmpFuncTable[(front >> 16) & 0xF];
    *reinterpret_cast<uint32_t*>(frame + 0x5DC) = stencilOpTable[(back >> 20) & 0xF];
    *reinterpret_cast<uint32_t*>(frame + 0x5E0) = stencilOpTable[(back >> 24) & 0xF];
    *reinterpret_cast<uint32_t*>(frame + 0x5E4) = stencilOpTable[(back >> 28) & 0xF];
    *reinterpret_cast<uint32_t*>(frame + 0x5E8) = cmpFuncTable[(back >> 16) & 0xF];

    // 0xe81f52d..0xe81f542 — memcpy attrMask from vsh+0x80 (0x26 bytes)
    sub_ebce390(reinterpret_cast<void*>(frame + 0x710),
                reinterpret_cast<const void*>(vsh + kVS_AttrMask), 0x26);
    uint64_t elemsCursor = 0xA0;

    // 0xe81f547..0xe81fd5b — stream loop: attribute merge (19 attrs) + input-layout build
    if (numStreams != 0) {
        uint8_t lastStream = numStreams - 1;
        for (uint8_t streamIdx = 0; streamIdx < numStreams; ++streamIdx) {
            *reinterpret_cast<uint16_t*>(frame + 0x6B4) = 0;
            uint64_t layoutPtr = *reinterpret_cast<const uint64_t*>(
                reinterpret_cast<const uint8_t*>(layouts) + streamIdx * 8);
            sub_ebce390(reinterpret_cast<void*>(frame + 0x6B0),
                        reinterpret_cast<const void*>(layoutPtr), 0x54u);
            for (int ai = 0; ai < 19; ++ai) {
                uint16_t ax = *reinterpret_cast<const uint16_t*>(frame + 0x6DC + 2 * ai);
                ax = static_cast<uint16_t>(
                    ax & *reinterpret_cast<const uint16_t*>(frame + 0x710 + 2 * ai));
                uint32_t cx = static_cast<uint32_t>(ax) + 1u;
                if (streamIdx == lastStream) {
                    if (cx >= 2u) {
                        *reinterpret_cast<uint16_t*>(frame + 0x710 + 2 * ai) = 0;
                    } else {
                        *reinterpret_cast<uint16_t*>(frame + 0x6DC + 2 * ai) =
                            static_cast<uint16_t>(~ax);
                    }
                } else {
                    if (cx >= 2u) {
                        *reinterpret_cast<uint16_t*>(frame + 0x710 + 2 * ai) = 0;
                    } else {
                        *reinterpret_cast<uint16_t*>(frame + 0x6DC + 2 * ai) =
                            static_cast<uint16_t>(~ax);
                    }
                }
            }
            uint64_t templateCursor = imageBase() + kData_AttribElement;
            for (int ai = 0; ai < 19; ++ai) {
                uint16_t aw = *reinterpret_cast<const uint16_t*>(frame + 0x6DC + 2 * ai);
                if (aw == 0xFFFF) continue;
                sub_ebce390(reinterpret_cast<void*>(elemsCursor),
                            reinterpret_cast<const void*>(templateCursor), 0x20u);
                *reinterpret_cast<uint32_t*>(elemsCursor + 0x10) = streamIdx;  // InputSlot
                if (aw != 0) {
                    uint32_t aval = aw;
                    uint32_t ecx2 = aval & 3;
                    uint32_t edx2 = aval & 0x38;
                    uint64_t rdx2 = imageBase() + kData_AttribFormat + edx2 * 4;
                    uint64_t rcx2 = rdx2 + ecx2 * 8;
                    aval >>= 5;
                    aval &= 4;
                    *reinterpret_cast<uint32_t*>(elemsCursor + 0x0C) =
                        *reinterpret_cast<const uint32_t*>(rcx2 + aval);  // Format
                    *reinterpret_cast<uint32_t*>(elemsCursor + 0x14) =
                        *reinterpret_cast<const uint16_t*>(frame + 0x6B6 + 2 * ai);  // AlignedByteOffset
                } else {
                    *reinterpret_cast<uint32_t*>(elemsCursor + 0x14) = 0;
                }
                elemsCursor += 0x20;
                templateCursor += 0x20;
            }
        }
    }

    // 0xe81fd5b..0xe8204fa — TEXCOORD/instance elements, topology, RTV/DSV, create, cache
    int maxTex = -1;
    for (uint64_t ep = 0xA0; ep < elemsCursor; ep += 0x20) {
        const char* semName = *reinterpret_cast<const char**>(ep);
        const char* texcoord = reinterpret_cast<const char*>(imageBase() + kData_TexCoordStr);
        int cmp = 0;
        while (*semName && *texcoord && *semName == *texcoord) { ++semName; ++texcoord; }
        cmp = static_cast<unsigned char>(*semName) - static_cast<unsigned char>(*texcoord);
        if (cmp == 0) {
            uint32_t semIdx = *reinterpret_cast<const uint32_t*>(ep + 0x08);
            if (static_cast<int>(semIdx) > maxTex) maxTex = static_cast<int>(semIdx);
        }
    }
    // Instance data elements
    for (uint8_t i = 0; i < numInstanceData; ++i) {
        sub_ebce390(reinterpret_cast<void*>(elemsCursor),
                    reinterpret_cast<const void*>(imageBase() + kData_AttribElement), 0x20u);
        *reinterpret_cast<const char**>(elemsCursor) =
            reinterpret_cast<const char*>(imageBase() + kData_TexCoordStr);
        *reinterpret_cast<uint32_t*>(elemsCursor + 0x08) = maxTex - i;
        *reinterpret_cast<uint32_t*>(elemsCursor + 0x0C) = 0x2;  // R32G32B32A32_FLOAT
        *reinterpret_cast<uint32_t*>(elemsCursor + 0x10) = numStreams;
        *reinterpret_cast<uint32_t*>(elemsCursor + 0x14) = i * 16;
        *reinterpret_cast<uint8_t*>(elemsCursor + 0x18) = 1;  // PER_INSTANCE_DATA
        *reinterpret_cast<uint32_t*>(elemsCursor + 0x1C) = 1;
        elemsCursor += 0x20;
    }
    uint32_t elemCount = static_cast<uint32_t>((elemsCursor - 0xA0) / 0x20);
    if (elemCount > 0) {
        *reinterpret_cast<uint64_t*>(frame + 0x228) = 0xA0;
        *reinterpret_cast<uint32_t*>(frame + 0x230) = elemCount;
    } else {
        *reinterpret_cast<uint64_t*>(frame + 0x228) = 0;
        *reinterpret_cast<uint32_t*>(frame + 0x230) = 0;
    }

    // PrimitiveTopologyType
    const uint32_t* primInfo =
        reinterpret_cast<const uint32_t*>(imageBase() + kData_PrimInfo);
    *reinterpret_cast<uint32_t*>(frame + 0x604) = primInfo[((stateVal >> 48) & 7) * 5 + 1];

    // RTV/DSV formats
    if (frameBuffer == 0xFFFF) {
        *reinterpret_cast<uint32_t*>(frame + 0x608) = 1;
        *reinterpret_cast<uint32_t*>(frame + 0x1C0) =
            *reinterpret_cast<const uint32_t*>(r12 + kCtx_BackBufferFormat);
        *reinterpret_cast<uint32_t*>(frame + 0x1F0) = 0x2D;  // D24_UNORM_S8_UINT
    } else {
        uint64_t fbBase = r12 + kCtx_FrameBufferTable +
                          static_cast<uint64_t>(frameBuffer) * 0x68;
        void* fbWindow = *reinterpret_cast<void**>(fbBase + kFB_Window);
        if (fbWindow) {
            *reinterpret_cast<uint32_t*>(frame + 0x608) = 1;
            *reinterpret_cast<uint32_t*>(frame + 0x1C0) =
                *reinterpret_cast<const uint32_t*>(r12 + kCtx_BackBufferFormat);
            *reinterpret_cast<uint32_t*>(frame + 0x1F0) = 0;  // UNKNOWN
        } else {
            uint8_t fbNum = *reinterpret_cast<const uint8_t*>(fbBase + kFB_Num);
            *reinterpret_cast<uint32_t*>(frame + 0x608) = fbNum;
            for (uint8_t i = 0; i < fbNum; ++i) {
                uint16_t texHandle = *reinterpret_cast<const uint16_t*>(
                    fbBase + kFB_Textures + i * 2);
                uint32_t fmtKey = 0;
                if (texHandle < 0x1000) {
                    fmtKey = *reinterpret_cast<const uint32_t*>(
                        r12 + kCtx_TextureTable + texHandle * 0xB8 + kTex_FormatKey);
                } else if (*reinterpret_cast<const uint8_t*>(
                               r12 + kCtx_TextureOverflowOK)) {
                    uint64_t ovBase = *reinterpret_cast<const uint64_t*>(
                        r12 + kCtx_TextureOverflow);
                    uint64_t pi = (texHandle - 0x1000) / 0x1000;
                    uint64_t po = (texHandle - 0x1000) % 0x1000;
                    uint64_t pp = ovBase;
                    for (uint64_t p = 0; p < pi; ++p)
                        pp = *reinterpret_cast<const uint64_t*>(pp + 0xB8000);
                    fmtKey = *reinterpret_cast<const uint32_t*>(
                        pp + po * 0xB8 + kTex_FormatKey);
                }
                *reinterpret_cast<uint32_t*>(frame + 0x1C0 + i * 4) = fmtKey;
            }
            uint16_t depthHandle = *reinterpret_cast<const uint16_t*>(fbBase + kFB_Depth);
            if (depthHandle != 0xFFFF) {
                uint8_t tfmt = 0;
                if (depthHandle < 0x1000) {
                    tfmt = *reinterpret_cast<const uint8_t*>(
                        r12 + kCtx_TextureTable + depthHandle * 0xB8 + kTex_Format);
                } else if (*reinterpret_cast<const uint8_t*>(
                               r12 + kCtx_TextureOverflowOK)) {
                    uint64_t ovBase = *reinterpret_cast<const uint64_t*>(
                        r12 + kCtx_TextureOverflow);
                    uint64_t pi = (depthHandle - 0x1000) / 0x1000;
                    uint64_t po = (depthHandle - 0x1000) % 0x1000;
                    uint64_t pp = ovBase;
                    for (uint64_t p = 0; p < pi; ++p)
                        pp = *reinterpret_cast<const uint64_t*>(pp + 0xB8000);
                    tfmt = *reinterpret_cast<const uint8_t*>(
                        pp + po * 0xB8 + kTex_Format);
                }
                *reinterpret_cast<uint32_t*>(frame + 0x1F0) =
                    *reinterpret_cast<const uint32_t*>(
                        imageBase() + kData_TexFormat + tfmt * 16 + kTexFmt_DSV);
            } else {
                *reinterpret_cast<uint32_t*>(frame + 0x1F0) = 0;
            }
        }
    }

    // SampleDesc from arg13
    *reinterpret_cast<DXGI_SAMPLE_DESC*>(frame + 0x630) = *sampleDesc;

    // 0xe8203af..0xe8203d7 — CreateGraphicsPipelineState via device vtbl slot 10
    uint64_t device = *reinterpret_cast<const uint64_t*>(r12 + kCtx_Device);
    uint64_t devVtbl = *reinterpret_cast<const uint64_t*>(device);
    uint64_t createFn =
        *reinterpret_cast<const uint64_t*>(devVtbl + 0x50);
    const GUID* iidPso =
        reinterpret_cast<const GUID*>(imageBase() + kData_IID_PSO);

    ID3D12PipelineState* pso = nullptr;
    HRESULT hr = reinterpret_cast<HRESULT(__stdcall*)(
        void*, const D3D12_GRAPHICS_PIPELINE_STATE_DESC*, const GUID&, void**)>(
        createFn)(reinterpret_cast<void*>(device),
                  reinterpret_cast<const D3D12_GRAPHICS_PIPELINE_STATE_DESC*>(
                      frame + 0x3C8),
                  *iidPso,
                  reinterpret_cast<void**>(&pso));

    // 0xe8203d7..0xe82044b — device-lost handling
    if (FAILED(hr)) {
        uint32_t devState =
            *reinterpret_cast<const uint32_t*>(r12 + kCtx_DeviceState);
        if (devState >= 5) {
            uint32_t newState = 4;
            uint32_t hr32 = static_cast<uint32_t>(hr);
            if (hr32 == 0x887A0004) {
                newState = 4;
            } else if (hr32 == 0x8007000E) {
                newState = 3;
            } else if (hr32 == 0x88760826) {
                newState = 4;
            } else {
                uint32_t adj = hr32 + 0x7785FFFB;
                if (adj <= 0x1D) {
                    if ((0x28000007 & (1u << adj)) == 0) newState = 1;
                } else {
                    uint32_t adj2 = hr32 + 0x7789F798;
                    if (adj2 <= 0xC) {
                        if ((0x1101 & (1u << adj2)) == 0) newState = 1;
                    } else {
                        newState = 1;
                    }
                }
            }
            *reinterpret_cast<uint32_t*>(r12 + kCtx_DeviceState) = newState;
            *reinterpret_cast<uint32_t*>(r12 + kCtx_DeviceLostHr) = hr32;
        }
    }

    // 0xe82044b..0xe82049a — cache insert on success
    if (pso) {
        sub_e83bbf0(cache, reinterpret_cast<void*>(finalHash));
        struct CacheValue { ID3D12PipelineState* pso; uint8_t attrMask[0x26]; };
        CacheValue val;
        val.pso = pso;
        memcpy(val.attrMask, frame + 0x710, 0x26);
        sub_e83bdd0(cache, &finalHash, &val);
    }

epilogue:
    // 0xe82049a..0xe8204fa — epilogue + cookie check
    uint64_t cookie = *reinterpret_cast<const uint64_t*>(frame + 0x738);
    uint64_t cookiePtr = *reinterpret_cast<const uint64_t*>(0x1230A0C0);
    if ((cookie ^ reinterpret_cast<uintptr_t>(frame)) != cookiePtr) {
        sub_e951550(reinterpret_cast<void*>(
            cookie ^ reinterpret_cast<uintptr_t>(frame)));
    }
    return pso;
}

LIFT_FN(sub_e81e860, "D3D12 graphics PSO builder", 0xe81e860, sub_e81e860, nullptr);

static_assert(kVLayout_Size == 0x54, "VertexLayout size");
static_assert(kVS_AttrMask == 0x80, "VS attr mask offset");
static_assert(kVS_Hash == 0xA8, "VS hash offset");
static_assert(kFB_Depth == 0x10 && kFB_Num == 0x32 && kFB_Window == 0x18,
    "FrameBufferD3D12 offsets");
static_assert(kTex_Format == 0xB0 && kTex_FormatKey == 0x40,
    "TextureD3D12 offsets");

#if 0
// Verbatim instruction quotes for 0xe81e860..0xe8204fa (call instructions).
0xe81e92f  call 0xEBCE390
0xe81ea1f  call 0xBC76610
0xe81ea40  call 0xBC76610
0xe81ea63  call 0xBC76610
0xe81ea81  call 0xBC76610
0xe81eaa0  call 0xBC76610
0xe81eabf  call 0xBC76610
0xe81eae5  call 0xBC76610
0xe81eafa  call 0xBC76610
0xe81eb2d  call 0xBC76610
0xe81eb7a  call 0xBC76610
0xe81eb9d  call 0xBC76610
0xe81ebbb  call 0xBC76610
0xe81ebe0  call 0xBC76610
0xe81ec6b  call 0xBC76610
0xe81ec86  call 0xE83ABB0
0xe81eca7  call 0xBC5F110
0xe81edc7  call 0xE83ABB0
0xe81ede7  call 0xBC5F110
0xe81eeff  call 0xBC76610
0xe81f007  call 0xEBCE430
0xe81f1ca  call 0xEBCE390
0xe81f1e0  call 0xEBCE390
0xe81f1f6  call 0xEBCE390
0xe81f20c  call 0xEBCE390
0xe81f222  call 0xEBCE390
0xe81f238  call 0xEBCE390
0xe81f24e  call 0xEBCE390
0xe81f41a  call 0xEBCE430
0xe81f542  call 0xEBCE390
0xe81f5b0  call 0xEBCE390
0xe81fd42  call 0xEBCE390
0xe81fe08  call 0xEBCE5E0
0xe81fe48  call 0xEBCE5E0
0xe81fe71  call 0xEBCE570
0xe81fec5  call 0xEBCE390
0xe81ff37  call 0xEBCE5E0
0xe81ff73  call 0xEBCE5E0
0xe81ffa1  call 0xEBCE570
0xe820003  call 0xEBCE390
0xe820145  call 0xE83ABB0
0xe820166  call 0xBC5F110
0xe82027a  call 0xE83ABB0
0xe820299  call 0xBC5F110
0xe8203d1  call qword ptr [0xF99FFA0]
0xe820464  call 0xE83BBF0
0xe82048c  call 0xE83BDD0
0xe8204f4  call 0xE951550
#endif

} // namespace native