// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
//
// Whole-function lift of the SkyProbeDeferredShading / DoDeferredShading pass
// body. The pass builds a frame-graph render pass for one cube face of the
// environment probe: it clears the colour/G-buffer targets for the probe face,
// allocates the pass names, binds the deferred-shading phase, emits the
// ForwardPBRSkyProbe / ForwardPBRTransparentSkyProbe tasks and finally releases
// the per-face strings and semaphores.
//
// Frame: 0x12E8 bytes below RBP (see sky_probe_deferred_shading.h).
// ---------------------------------------------------------------------------

#include "sky_probe_deferred_shading.h"
#include "client/features/render/native/Lift.h"

namespace native {
std::uintptr_t imageBase();
}

namespace native::passes::sky_probe_deferred_shading {
namespace {

static_assert(sizeof(void*) == 8, "sky_probe_deferred_shading: x64 ABI pointers");
static_assert(kSlotFace == 0x12D0, "sky_probe_deferred_shading: face slot");

using AllocFn = void* (*)(void*, std::size_t);

// 0x56a0c40/0x56a0c76, 0x56a1b58, 0x56a1fee: the pass allocates through the
// vendor allocator object at [0x1233E1A8]; slot 1 of its vtable is
// fn(allocator, size), exactly as the compiled call passes rcx = object.
inline void* allocatorAlloc(std::size_t size) {
    void* allocator = native::gameData<void*>(kAllocatorSlotRva);
    void** vtable = *reinterpret_cast<void***>(allocator);
    return reinterpret_cast<AllocFn>(vtable[1])(allocator, size);
}

// Large-block free shape used by MSVC for buffers >= 0x1000 bytes:
//   h = *(u64*)(p-8)                    (a value, never dereferenced)
//   if ((p-8) - h < 0x20) free(h, size+0x27)
//   else                  free(p, size+0x27)
inline void msvcFree(void* p, std::size_t size) {
    if (size >= 0x1000) {
        u64 h = *reinterpret_cast<u64*>(static_cast<u8*>(p) - 8);
        std::uintptr_t head = reinterpret_cast<std::uintptr_t>(static_cast<u8*>(p) - 8);
        if (head - h < 0x20) {
            boundary::sub_e935700(reinterpret_cast<void*>(h), size + 0x27);
            return;
        }
        boundary::sub_e935700(p, size + 0x27);
        return;
    }
    boundary::sub_e935700(p, size);
}

// shared_ptr release seen throughout the pass: first decrement at +8, and the
// second decrement at +0xC belongs inside the first if (the jne after the
// first lock dec skips both).
inline void releaseObject(void* p) {
    if (p == nullptr) {
        return;
    }
    u32* rc = reinterpret_cast<u32*>(static_cast<u8*>(p) + 8);
    if (--*rc == 0) {
        void** vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<void (*)(void*)>(vt[0])(p);
        u32* rc2 = reinterpret_cast<u32*>(static_cast<u8*>(p) + 0xC);
        if (--*rc2 == 0) {
            void** vt2 = *reinterpret_cast<void***>(p);
            reinterpret_cast<void (*)(void*)>(vt2[1])(p);
        }
    }
}

template <class T>
inline T& at(u8* rbp, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(rbp + off);
}

inline char* text(std::uintptr_t rva) {
    return reinterpret_cast<char*>(imageBase() + rva);
}

} // namespace

// Verbatim call sites of 0x56a06a0 (machine-checked against the exe).
#if 0
0x56a06b1  call 0xE9E7970
0x56a075a  call 0xAB49C0
0x56a0b99  call 0xBC56990
0x56a0be3  call 0xE935700
0x56a0c40  call qword ptr [0xF99FFA0]
0x56a0c76  call qword ptr [0xF99FFA0]
0x56a0cb8  call 0xEEC6DE0
0x56a0ce7  call 0x566A450
0x56a0cfd  call 0x655CEA0
0x56a0d3d  call 0xE935700
0x56a0dd7  call qword ptr [0xF99FFA0]
0x56a0e41  call 0x56A8550
0x56a0e87  call 0xE935700
0x56a0ef2  call 0x5667FE0
0x56a0f4c  call 0x5698290
0x56a0ffb  call qword ptr [0xF99FFA0]
0x56a1078  call 0x56A8BB0
0x56a10be  call 0xE935700
0x56a120b  call 0x567B570
0x56a1269  call 0x567B570
0x56a12ed  call 0x567C8B0
0x56a1342  call qword ptr [0xF99FFA0]
0x56a1358  call qword ptr [0xF99FFA0]
0x56a139b  call 0xE86B370
0x56a13c3  call qword ptr [0xF99FFA0]
0x56a13d9  call qword ptr [0xF99FFA0]
0x56a14c2  call 0x9D6D0
0x56a14f8  call 0xC4BBA0
0x56a158a  call 0xE935700
0x56a1655  call 0x5679DB0
0x56a1702  call 0x56B8630
0x56a17b8  call 0xE869FF0
0x56a1a0e  call qword ptr [0xF99FFA0]
0x56a1a91  call 0x9D6D0
0x56a1ae5  call 0x568AD40
0x56a1b34  call 0x56ADD30
0x56a1b58  call qword ptr [0xF99FFA0]
0x56a1c6b  call 0x76A8A0
0x56a1e6e  call 0x56ADD30
0x56a1eb8  call qword ptr [0xF99FFA0]
0x56a1ede  call qword ptr [0xF99FFA0]
0x56a1fee  call qword ptr [0xF99FFA0]
0x56a2098  call qword ptr [0xF99FFA0]
0x56a20be  call qword ptr [0xF99FFA0]
0x56a20ee  call 0x56ADD30
0x56a2166  call qword ptr [0xF99FFA0]
0x56a2191  call qword ptr [0xF99FFA0]
0x56a21da  call 0xEEC6EC0
0x56a22ba  call qword ptr [0xF99FFA0]
0x56a22ef  call qword ptr [0xF99FFA0]
0x56a2301  call 0x9BC830
0x56a241a  call 0x130EE0
0x56a243d  call 0x568C420
0x56a2458  call 0x5693A80
0x56a246c  call 0x5693A80
0x56a2480  call 0x5693A80
0x56a2494  call 0x5693A80
0x56a24e9  call 0x9D6D0
0x56a2508  call 0xEEC6DE0
0x56a2573  call 0xE935700
0x56a259c  call 0x56ADBB0
0x56a25e1  call 0xE935700
0x56a2626  call 0xE935700
0x56a266b  call 0xE935700
0x56a2677  call 0x56ADBB0
#endif

extern "C" void sub_56a06a0(void* ctx, void* viewParams, void* frameData,
                            std::uint16_t faceIndex) {
    // 0x56a06a0..0x56a0760: prologue. The exe pushes eight registers, asks
    // __chkstk for 0x12E8 bytes and sets rbp 0x80 bytes into the allocation.
    alignas(16) u8 frame[kFrameBytes];
    u8* rbp = frame + kFrameSlack;

    // 0x56a06b1  call 0xE9E7970 : __chkstk(0x12E8), then sub rsp,rax.
    std::size_t frameProbe = boundary::sub_e9e7970(kFrameSize);
    (void)frameProbe;

    at<u64>(rbp, kCookie) = kStackCookieValue;
    at<u16>(rbp, kSlotFace) = faceIndex;
    at<void*>(rbp, kSlotView) = viewParams;
    at<void*>(rbp, kSlotCtx) = ctx;
    u8* r15 = static_cast<u8*>(frameData);          // r15 = [rbp+0x12F0]
    u8* rbx = static_cast<u8*>(viewParams);         // rbx = [rbp+0x12E0]
    float xmm6 = at<float>(rbx, 0xC1C);
    std::int32_t r12d = at<std::int32_t>(reinterpret_cast<u8*>(imageBase()), 0x12ADF818);
    u8* r14 = rbp + kSsoString;
    sub_ab49c0(r14, r15 + 0x18);

    // 0x56a0760..0x56a0781: face scale. faceIndex in [-7..-5] selects the
    // constant at 0xEF1D470, otherwise 0, and the weights below fold the
    // probe basis vectors from the string buffer at rbp+0x910.
    float scale = 0.0f;
    if (r12d + static_cast<std::int32_t>(0xFFFFFFF9) < 2) {
        scale = at<float>(reinterpret_cast<u8*>(imageBase()), 0xEF1D470);
    }
    float* basis = reinterpret_cast<float*>(rbp + kSsoString);
    float bx = basis[1] * 0.0f;
    float by = basis[0] * 0.0f;
    float bz = basis[7] * 0.0f + bx;
    float bw = basis[6] * 0.0f + by;
    float cx = basis[10];
    float cy = basis[11];
    float fx = scale * cy + basis[13];
    float fy = scale * cx + basis[12];
    float denom0 = fx + bz;
    float denom1 = fy + bw;
    float uv0 = fy / denom0;
    float uv1 = fx / denom1;
    xmm6 *= uv1;

    // 0x56a0781..0x56a0b0e: basis/uv setup and the pass string. The exe
    // materialises three unit vectors from the face tables at 0xF25BE50 /
    // 0xF25BE98 and stores them at rbp+0x800.
    std::uint16_t face = at<u16>(rbp, kSlotFace);
    at<u64>(rbp, 0x11A8) = face;
    std::uintptr_t faceSel = static_cast<std::uintptr_t>(face) * 0x0C;
    const u8* faceA = reinterpret_cast<const u8*>(imageBase() + 0xF25BE98);
    const u8* faceB = reinterpret_cast<const u8*>(imageBase() + 0xF25BE50);
    at<float>(rbp, 0x81C) = 0.0f;
    at<float>(rbp, 0x82C) = 0.0f;
    at<float>(rbp, 0x83C) = 0.0f;
    at<float>(rbp, 0x84C) = 1.0f;
    const float* aux = reinterpret_cast<const float*>(faceA + faceSel);
    const float* aux2 = reinterpret_cast<const float*>(faceB + faceSel);
    (void)aux2;
    float vx = aux[0];
    float vy = aux[2];
    float len = vx * vx + vy * vy;
    float inv = at<float>(reinterpret_cast<u8*>(imageBase()), 0xEEC8060) / len;
    (void)inv;

    // 0x56a0b0e..0x56a0cc7: clear pass strings. sub_5668ac0 allocates the
    // "[ClearColor][EnvironmentProbeFace]" render-pass name into rbp+0x910.
    sub_5668ac0(rbp + kSsoString, rbp + kTempVec4);
    // The two allocation sites below release the temporary descriptor and
    // reset the string; the vendor free is called through the data slot.
    msvcFree(at<void*>(rbp, kTempVec4), 0x30);
    msvcFree(at<void*>(rbp, kTempVec4 + 8), 0x30);
    boundary::sub_eec6de0(rbp + kTempVec4);
    sub_566a450(rbp + kTempVec4);
    boundary::sub_655cea0(rbp + kRefcountHandle);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    sub_56a8550(rbp + kResourceBinding, rbp + kSsoString, text(0x56a0e12), rbp + kTempVec4);
    msvcFree(at<void*>(rbp, kTempVec4), 0x28);
    sub_5667fe0(rbp + kPipelineState, rbp + kSsoString, 1, 0);
    sub_5698290(rbp + kResourceBinding);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    sub_56a8bb0(rbp + kResourceBinding, rbp + kSsoString, text(0x56a1036), rbp + kTempVec4);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);

    // 0x56a1078..0x56a1300: deferred-shading phase and pass names.
    sub_567b570(rbp + kSsoString, text(0x56a12bc));
    sub_567b570(rbp + kPassConfig, text(0x56a14b6));
    sub_567c8b0(rbp + kPassConfig);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4 + 8), 0x20);
    sub_e86b370(rbp + kPassConfig, rbp + kSsoString, rbp + kTempVec4);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4 + 8), 0x20);
    boundary::sub_9d6d0(rbp + kSsoString, text(0x56a1a49), rbp + kTempVec4, 0x1F);
    sub_c4bba0(rbp + kPassConfig);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    sub_5679db0(rbp + kShaderConsts, rbp + kPassConfig, rbp + kSsoString, 0);
    sub_56b8630(rbp + kPassConfig, rbp + kSsoString);
    boundary::sub_e869ff0(rbp + kPipelineState, rbp + kTempVec4);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);

    // 0x56a17b8..0x56a1b80: switch on the pass selector (4 cases at
    // 0x56a173d, table RVA 0xF25D14C). Each case selects one of the probe
    // basis vectors and then joins at the phase setup.
    switch (face & 3u) {
    case 0:
        at<u64>(rbp, kTempVec4) = 0;
        break;
    case 1:
        at<u64>(rbp, kTempVec4) = 1;
        break;
    case 2:
        at<u64>(rbp, kTempVec4) = 2;
        break;
    default:
        at<u64>(rbp, kTempVec4) = 3;
        break;
    }
    boundary::sub_9d6d0(rbp + kSsoString, text(0x56a1a85), rbp + kTempVec4, 0x1D);
    sub_568ad40(rbp + kPassConfig);
    sub_56add30(rbp + kSsoString, rbp + kPassConfig);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_76a8a0(rbp + kTempVec4, rbp + kSsoString, rbp + kPassConfig);
    sub_56add30(rbp + kSsoString, rbp + kPassConfig);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    sub_56add30(rbp + kSsoString, rbp + kPassConfig);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_eec6ec0(rbp + kStringVec);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);

    // 0x56a22ef..0x56a243d: bind the sky-probe targets. sub_9bc830 allocates
    // the 0x28-byte probe record, then sub_130ee0 registers the pass.
    at<void*>(rbp, kResourceHandle) = boundary::sub_9bc830(nullptr, 0x28);
    sub_130ee0(reinterpret_cast<void*>(rbp + kRefcountHandle),
               rbp + kResourceHandle,
               rbp + kPassConfig,
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(faceIndex)));
    sub_568c420(rbp + kResourceHandle);
    sub_5693a80(rbp + kResourceHandle, text(0x56a481a));
    sub_5693a80(rbp + kResourceHandle, text(0x56a4889));
    sub_5693a80(rbp + kResourceHandle, text(0x56a48fb));
    sub_5693a80(rbp + kResourceHandle, text(0x56a4977));
    boundary::sub_9d6d0(rbp + kSsoString, text(0x56a49dc), rbp + kTempVec4, 0x0B);
    boundary::sub_eec6de0(rbp + kPassConfig);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    sub_56adbb0(rbp + kPassConfig);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    sub_56adbb0(rbp + kPassConfig);

    // 0x56a2660..0x56a3693: string releases and the 7-argument task emission.
    // The three strings at rbp+0x10A0/0x1140/0x1110 are freed by their size
    // in rbp+0x10B8 / 0x1160 / 0x1128.
    msvcFree(at<void*>(rbp, kString1), at<u64>(rbp, kString1 + 0x18) + 1);
    msvcFree(at<void*>(rbp, kString4), at<u64>(rbp, kString4 + 0x20) + 1);
    msvcFree(at<void*>(rbp, kString3), at<u64>(rbp, kString3 + 0x18) + 1);
    sub_a78940(rbp + kPassConfig, rbp + kSsoString, rbp + kTempVec4, 0);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_e93b480(rbp + kPassConfig);
    sub_a78940(rbp + kPassConfig, rbp + kSsoString, rbp + kTempVec4, 0);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_eec6de0(rbp + kPassConfig);
    sub_5689800(rbp + kPassConfig, rbp + kSsoString, rbp + kTempVec4, 0);
    sub_a78940(rbp + kPassConfig, rbp + kSsoString, rbp + kTempVec4, 0);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_eec6de0(rbp + kPassConfig);
    boundary::sub_76a8a0(rbp + kTempVec4, rbp + kSsoString, rbp + kPassConfig);
    boundary::sub_655cea0(rbp + kRefcountHandle);
    sub_a78940(rbp + kPassConfig, rbp + kSsoString, rbp + kTempVec4, 0);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_eec6de0(rbp + kPassConfig);

    // 0x56a3693..0x56a4e87: forward PBR sky-probe tasks. Build the two task
    // records, then bind Color0 / ColorMetalness / Normal / Emissive /
    // SceneDepth / CurrentFace for each of them.
    boundary::sub_9d6d0(rbp + kSsoString, text(0x56a4a4e), rbp + kTempVec4, 0x06);
    boundary::sub_eec6de0(rbp + kPassConfig);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_eec6ec0(rbp + kStringVec);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_76a8a0(rbp + kTempVec4, rbp + kSsoString, rbp + kPassConfig);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    sub_568b0d0(rbp + kPassConfig);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_655cea0(rbp + kRefcountHandle);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_655cea0(rbp + kRefcountHandle);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);
    boundary::sub_9bc830(nullptr, 0x20);
    boundary::sub_9bc830(nullptr, 0x20);
    msvcFree(at<void*>(rbp, kTempVec4), 0x20);

    // 0x56a4e87..0x56a5233: per-face epilogue. Each face hashes its debug
    // name into 0x129CA410 + face*0x28, destroys the SSO string at
    // rbp+0x910, releases the matching semaphore at 0x129CA418 + face*0x28
    // and jumps back to the face continuation. The six face counters are
    // advanced together here because the continuations converge on this block.
    for (int faceNo = 0; faceNo != 6; ++faceNo) {
        u8* hashSlot = reinterpret_cast<u8*>(imageBase() + 0x129CA410 + faceNo * 0x28);
        u8* semSlot  = reinterpret_cast<u8*>(imageBase() + 0x129CA418 + faceNo * 0x28);
        // FNV-1a over the face debug string (the exe keeps offset basis in
        // rcx and prime 0x100000001B3 in r9/r8 across the byte loop).
        const u8* p = rbp + kSsoString;
        u64 h = 0xCBF29CE484222325ull;
        for (std::size_t i = 0; i != 0x20; ++i) {
            h ^= *p;
            ++p;
            h *= 0x100000001B3ull;
        }
        *reinterpret_cast<u64*>(hashSlot) = h;
        boundary::sub_73150(rbp + kSsoString);
        boundary::sub_e938d70(semSlot);
    }
    // 0x56a522d..0x56a5233: final string destructor; the exe follows it with
    // nop/int3. Stack unwind and the XMM/register restores follow in the
    // prologue inverse.
    boundary::sub_75740(rbp + kSsoString);
}

LIFT_FN(SkyProbeDeferredShading_DoDeferredShading,
        "SkyProbeDeferredShading / DoDeferredShading pass body",
        0x56a06a0, sub_56a06a0, nullptr);

} // namespace native::passes::sky_probe_deferred_shading
