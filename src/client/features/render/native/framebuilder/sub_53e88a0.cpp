// LIFT 0x53e88a0 size 0xd6c 1.26.62.01 sub_53e88a0
#include "client/features/render/native/framebuilder/sub_53e88a0.h"

#include <cstring>
#include <emmintrin.h>
#include <intrin.h>
#include <xmmintrin.h>

extern "C" {
void sub_e943178(std::uintptr_t lock_addr);
void sub_e94319c(std::uintptr_t lock_addr);
}

#if 0
0x53e8981  call 0xE943178
0x53e8991  call 0xE94319C
0x53e89fd  call 0x3B2020
0x53e8b76  call 0x53D0BE0
0x53e9045  call 0x1999140
0x53e9051  call 0x4DEF080
0x53e90ea  call 0x668E940
0x53e9146  call 0x39A7D40
0x53e9174  call qword ptr [0xF99FFA0]
0x53e91a1  call 0x77A2500
0x53e91b3  call 0xE938CB0
0x53e9218  call 0x2FE330
0x53e9225  call 0xE935740
0x53e9231  call 0xE938D70
0x53e92cc  call qword ptr [0xF99FFA0]
0x53e92e2  call qword ptr [0xF99FFA0]
0x53e930e  call qword ptr [0xF99FFA0]
0x53e9324  call qword ptr [0xF99FFA0]
0x53e933a  call 0x3B2020
0x53e93db  call qword ptr [0xF99FFA0]
0x53e93f1  call qword ptr [0xF99FFA0]
0x53e941d  call qword ptr [0xF99FFA0]
0x53e9433  call qword ptr [0xF99FFA0]
0x53e949b  call qword ptr [0xF99FFA0]
0x53e94c8  call qword ptr [0xF99FFA0]
0x53e94f9  call qword ptr [0xF99FFA0]
0x53e95e9  call qword ptr [0xF99FFA0]
0x53e95ff  call qword ptr [0xF99FFA0]
#endif

namespace native {

namespace {
Boundary<void, std::uint32_t*> boundary_e938cb0{"sub_e938cb0"};
Boundary<void, void*> boundary_e935740{"sub_e935740"};
Boundary<void, std::uint32_t*> boundary_e938d70{"sub_e938d70"};

static void releaseControlBlock(CloudsRefControlBlock* ctrl) {
    if (ctrl != nullptr) {
        if (_InterlockedDecrement(&ctrl->uses) == 0) {
            using Fn = void (*)(CloudsRefControlBlock*);
            reinterpret_cast<Fn>(ctrl->vtbl[0])(ctrl);
            if (_InterlockedDecrement(&ctrl->weaks) == 0) {
                reinterpret_cast<Fn>(ctrl->vtbl[1])(ctrl);
            }
        }
    }
}

static void popRingStack(RingBuffer* stack) {
    std::uint8_t* raw = reinterpret_cast<std::uint8_t*>(stack);
    raw[0x38] = 1;
    std::uint64_t count = *reinterpret_cast<std::uint64_t*>(raw + 0x20);
    if (raw[0x30] != 0) {
        std::uint64_t wrap = *reinterpret_cast<std::uint64_t*>(raw + 0x28);
        if ((count - 1) <= wrap) {
            raw[0x30] = 0;
        }
    }
    --count;
    *reinterpret_cast<std::uint64_t*>(raw + 0x20) = count;
    if (count == 0) {
        *reinterpret_cast<std::uint64_t*>(raw + 0x18) = 0;
    }
}
} // namespace

static_assert(offsetof(CloudsExtractArgs, state) == 0x18, "CloudsExtractArgs::state");
static_assert(offsetof(CloudsState, meshesVec) == 0x90, "CloudsState::meshesVec");
static_assert(offsetof(CloudsState, gridDim) == 0xDC, "CloudsState::gridDim");
static_assert(offsetof(CloudsOwner, originX) == 0x9DC, "CloudsOwner::originX");
static_assert(offsetof(CloudsExtractCtx, ring) == 0x18, "CloudsExtractCtx::ring");
static_assert(offsetof(CloudsRing, matrixStack) == 0x40, "CloudsRing::matrixStack");

void sub_53e88a0(CloudsExtractArgs* args) {
    // 0x53e88a0..0x53e8914: prologue, save callee-saved GPRs and XMM6..XMM15, set SEH cookie
    // 0x53e8914..0x53e8926: load cloud state and early return if meshesVec is null
    CloudsState* cloudState = args->state;
    if (cloudState->meshesVec == nullptr) {
        // 0x53e933f..0x53e93a0: epilogue restore and return
        return;
    }

    // 0x53e8926..0x53e8977: read owner/context fields, write ctx->colorSlot, copy cloud color
    CloudsOwner* owner = args->owner;
    CloudsExtractCtx* ctx = args->ctx;
    float owner5D8 = owner->f5D8;
    std::int32_t gridStep = cloudState->gridStep;
    std::int32_t gridDim = cloudState->gridDim;
    CloudsColorSlot* colorSlot = ctx->colorSlot;
    std::memcpy(colorSlot->color, cloudState->color, sizeof(colorSlot->color));
    colorSlot->valid = 1;

    alignas(16) float localColor[4];
    std::memcpy(localColor, cloudState->color, sizeof(localColor));

    // 0x53e8977..0x53e89d0: lock global singleton guard, increment use count, read flag/ctrl
    std::uintptr_t singletonGuard = imageBase() + 0x128C4FD0ULL;
    sub_e943178(singletonGuard);
    _InterlockedIncrement64(&gameData<std::int64_t>(0x128C5030));
    sub_e94319c(singletonGuard);

    std::uint8_t* flagPtr = gameData<std::uint8_t*>(0x128C5038);
    CloudsRefControlBlock* ctrl = nullptr;
    std::uintptr_t guardObj = 0;
    std::uint8_t hasGuard = 0;
    std::uint8_t* localFlagPtr = nullptr;
    CloudsRefControlBlock* localCtrl = nullptr;
    void* localBuilder = nullptr;

    std::uint8_t doFrustumCheck = 1;
    std::uint8_t blActive = 0;
    std::uint64_t optVal9C = 0;
    std::uint64_t byte9A_u64 = 0;

    if (flagPtr != nullptr && *flagPtr == 1) {
        ctrl = gameData<CloudsRefControlBlock*>(0x128C5040);
        if (ctrl != nullptr) {
            // 0x53e89b8..0x53e89ca: add strong ref and reload flag/ctrl
            _InterlockedIncrement(&ctrl->uses);
            flagPtr = gameData<std::uint8_t*>(0x128C5038);
            ctrl = gameData<CloudsRefControlBlock*>(0x128C5040);
        } else {
            // 0x53e944b..0x53e944d: null control block
            ctrl = nullptr;
        }

        // 0x53e944d..0x53e948b: record singleton ref and check active state
        void* builder = gameData<void*>(0x128C5048);
        guardObj = singletonGuard;
        hasGuard = 1;
        localFlagPtr = flagPtr;
        localCtrl = ctrl;
        localBuilder = builder;
        doFrustumCheck = 1;

        if (flagPtr == nullptr || *flagPtr != 1) {
            // 0x53e8a09..0x53e8a21: inactive singleton branch
            blActive = 0;
            optVal9C = 0;
            byte9A_u64 = 0;
        } else {
            // 0x53e9491..0x53e94d1: query builder vtable slot 1 (isActive) and slot 70 (offset 0x230)
            using IsActiveFn = bool (*)(void*);
            void** builderVtbl = *reinterpret_cast<void***>(builder);
            if (!reinterpret_cast<IsActiveFn>(builderVtbl[0x08 / 8])(builder)) {
                // 0x53e8a09..0x53e8a21
                blActive = 0;
                optVal9C = 0;
                byte9A_u64 = 0;
            } else {
                if (*flagPtr == 0) {
                    *reinterpret_cast<volatile std::uint32_t*>(0) = 0xDEADC0DEu;
                }
                if (!reinterpret_cast<IsActiveFn>(builderVtbl[0x230 / 8])(builder)) {
                    // 0x53e9590..0x53e95b4
                    blActive = 1;
                    optVal9C = 0;
                    byte9A_u64 = 0;
                    doFrustumCheck = 1;
                } else {
                    // 0x53e94d7..0x53e9607: query shared state from slot 78 (offset 0x270)
                    if (*flagPtr == 0) {
                        *reinterpret_cast<volatile std::uint32_t*>(0) = 0xDEADC0DEu;
                    }
                    struct SharedStatePair {
                        CloudsSharedState* ptr;
                        CloudsRefControlBlock* ctrl;
                    } sharedOut{nullptr, nullptr};

                    using GetSharedFn = void (*)(void*, SharedStatePair*);
                    reinterpret_cast<GetSharedFn>(builderVtbl[0x270 / 8])(builder, &sharedOut);

                    CloudsSharedState* st = sharedOut.ptr;
                    if (st == nullptr) {
                        // 0x53e95b4..0x53e95d1
                        doFrustumCheck = 1;
                        optVal9C = 0;
                        byte9A_u64 = 0;
                    } else {
                        // 0x53e950d..0x53e9590
                        localColor[3] = st->alpha7C0;
                        byte9A_u64 = st->byte7BE;
                        doFrustumCheck = st->byte7CC;
                        float t = cloudState->skyBlend;
                        float oneMinusT = gameData<float>(0xEEC8060) - t;
                        float blended = oneMinusT * st->val7D0 + t * st->valC50;
                        float scaled = owner5D8 * blended;
                        std::uint32_t scaledBits = 0;
                        std::memcpy(&scaledBits, &scaled, sizeof(scaledBits));
                        std::uint64_t flag7CD = st->byte7CD;
                        std::uint64_t packed = (flag7CD == 0) ? 0ULL : static_cast<std::uint64_t>(scaledBits);
                        packed |= (flag7CD << 32);
                        optVal9C = packed;
                    }

                    // 0x53e95d1..0x53e960c: release temporary sharedOut control block and continue loop
                    releaseControlBlock(sharedOut.ctrl);
                    blActive = 1;
                }
            }
        }
    } else {
        // 0x53e89cf..0x53e8a09: singleton not initialized path
        guardObj = 0;
        hasGuard = 0;
        localFlagPtr = nullptr;
        localCtrl = nullptr;
        localBuilder = nullptr;
        sub_3b2020(reinterpret_cast<sub_3b2020_state*>(singletonGuard));
        doFrustumCheck = 1;

        // 0x53e8a09..0x53e8a21
        blActive = 0;
        optVal9C = 0;
        byte9A_u64 = 0;
    }

    // 0x53e8a21..0x53e8a8a: read newest camera record from ctx->ring
    CloudsRing* camRing = ctx->ring;
    camRing->dirty78 = 1;
    std::uint64_t camIdx = (camRing->matrixStack.insertIndex + camRing->matrixStack.indexMask - 1)
                         & (camRing->matrixStack.capacity - 1);
    const std::uint8_t* camRec = reinterpret_cast<const std::uint8_t*>(camRing->matrixStack.elements[camIdx]);

    __m128 xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(camRec + 0x00));
    __m128 xmm12 = _mm_loadu_ps(reinterpret_cast<const float*>(camRec + 0x10));
    __m128 xmm13 = _mm_loadu_ps(reinterpret_cast<const float*>(camRec + 0x20));
    __m128 rbp200 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(camRec + 0x30)));
    float rbp290 = *reinterpret_cast<const float*>(camRec + 0x38);
    float rbp294 = *reinterpret_cast<const float*>(camRec + 0x3C);

    // 0x53e8a8a..0x53e8b0b: update camera-relative cloud origin on owner
    std::uint8_t prevHasOrigin = owner->hasOrigin;
    const float* prevPtr = (prevHasOrigin != 0) ? &owner->originX : &cloudState->x0;
    __m128 xmm10 = _mm_load_ss(prevPtr);
    __m128 xmm11 = _mm_load_ss(prevPtr + 2);
    owner->originX = cloudState->x0;
    owner->originY = cloudState->y0;
    if (prevHasOrigin != 1) {
        // 0x53e8ae2..0x53e8b03
        owner->hasOrigin = 1;
    }
    // 0x53e8b03..0x53e8b0b
    owner->originZ = cloudState->z0;

    // 0x53e8b0b..0x53e8b40: compute origin deltas
    __m128 xmm7 = _mm_load_ss(&cloudState->z1);
    __m128 xmm14 = _mm_sub_ss(xmm7, _mm_load_ss(&cloudState->z0));
    __m128 xmm8 = _mm_load_ss(&cloudState->x1);
    __m128 xmm15 = _mm_sub_ss(xmm8, _mm_load_ss(&cloudState->x0));
    __m128 xmm9 = _mm_load_ss(&cloudState->yOffset);

    // 0x53e8b40..0x53e8b7b: push top matrix on ctx->ring->matrixStack
    CloudsRing* ring = ctx->ring;
    RingBuffer* matrixStack = &ring->matrixStack;
    ring->dirty78 = 1;
    std::uint64_t topIdx = (ring->matrixStack.insertIndex + ring->matrixStack.indexMask - 1)
                         & (ring->matrixStack.capacity - 1);
    const ElementData* topElem = reinterpret_cast<const ElementData*>(ring->matrixStack.elements[topIdx]);
    sub_53d0be0(matrixStack, topElem);

    // 0x53e8b7c..0x53e8c20: translate & scale pushed matrix top
    __m128 constF247140 = _mm_loadu_ps(reinterpret_cast<const float*>(imageBase() + 0xF247140ULL));
    std::uint64_t newTopIdx = (ring->matrixStack.insertIndex + ring->matrixStack.indexMask - 1)
                            & (ring->matrixStack.capacity - 1);
    float* matrixTop = reinterpret_cast<float*>(ring->matrixStack.elements[newTopIdx]);
    ring->dirty78 = 1;
    {
        __m128 row0 = _mm_loadu_ps(matrixTop + 0x00 / 4);
        __m128 row1 = _mm_loadu_ps(matrixTop + 0x10 / 4);
        __m128 row2 = _mm_loadu_ps(matrixTop + 0x20 / 4);
        __m128 row3 = _mm_loadu_ps(matrixTop + 0x30 / 4);
        __m128 s14 = _mm_shuffle_ps(xmm14, xmm14, 0);
        __m128 sY = _mm_shuffle_ps(_mm_load_ss(&cloudState->yOffset), _mm_load_ss(&cloudState->yOffset), 0);
        __m128 s15 = _mm_shuffle_ps(xmm15, xmm15, 0);
        __m128 newRow3 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(s15, row0), _mm_mul_ps(sY, row1)),
            _mm_add_ps(_mm_mul_ps(s14, row2), row3));
        _mm_storeu_ps(matrixTop + 0x30 / 4, newRow3);
        ring->dirty78 = 1;
        __m128 constEFC2560 = _mm_loadu_ps(reinterpret_cast<const float*>(imageBase() + 0xEFC2560ULL));
        _mm_storeu_ps(matrixTop + 0x00 / 4, _mm_mul_ps(_mm_loadu_ps(matrixTop + 0x00 / 4), constF247140));
        _mm_storeu_ps(matrixTop + 0x10 / 4, _mm_mul_ps(_mm_loadu_ps(matrixTop + 0x10 / 4), constEFC2560));
        _mm_storeu_ps(matrixTop + 0x20 / 4, _mm_mul_ps(_mm_loadu_ps(matrixTop + 0x20 / 4), constF247140));
    }

    // 0x53e8c20..0x53e8c68: check mesh vector count == gridDim * gridDim
    CloudsMeshVec* meshesVec = cloudState->meshesVec;
    std::int64_t diffShifted = (meshesVec->end - meshesVec->begin) >> 5;
    std::uint64_t meshCount = static_cast<std::uint64_t>(diffShifted) * 0x86BCA1AF286BCA1BULL;
    std::uint32_t expectedCount = static_cast<std::uint32_t>(gridDim * gridDim);
    if (meshCount != static_cast<std::uint64_t>(expectedCount)) {
        // 0x53e923b..0x53e933f: mismatch exit pops ring and releases guard
        popRingStack(matrixStack);
        CloudsRefControlBlock* c = localCtrl;
        localFlagPtr = nullptr;
        localCtrl = nullptr;
        releaseControlBlock(c);
        c = localCtrl;
        localBuilder = nullptr;
        releaseControlBlock(c);
        if (hasGuard == 1) {
            sub_3b2020(reinterpret_cast<sub_3b2020_state*>(guardObj));
        }
        return;
    }

    // 0x53e8c56..0x53e8c6e: save deltaX/deltaZ and skip loop if builder inactive
    __m128 rbp190 = xmm15;
    __m128 rbp1A0 = xmm14;
    if (blActive != 0) {
        // 0x53e8c6e..0x53e8df0: precompute camera-relative grid constants and matrix rows
        std::int32_t gridSpan = gridDim * gridStep;
        xmm7 = _mm_sub_ss(xmm7, xmm11);
        xmm8 = _mm_sub_ss(xmm8, xmm10);
        xmm10 = xmm13;

        __m128 t1 = _mm_mul_ss(_mm_shuffle_ps(xmm13, xmm13, 0xFF), xmm7);
        __m128 t2 = _mm_mul_ss(_mm_castpd_ps(_mm_unpackhi_pd(_mm_castps_pd(xmm13), _mm_castps_pd(xmm13))), xmm7);
        __m128 t3 = _mm_mul_ss(_mm_shuffle_ps(xmm12, xmm12, 0xFF), xmm9);
        __m128 t4 = _mm_mul_ss(_mm_castpd_ps(_mm_unpackhi_pd(_mm_castps_pd(xmm12), _mm_castps_pd(xmm12))), xmm9);
        __m128 t5 = _mm_add_ss(_mm_add_ss(_mm_mul_ss(_mm_shuffle_ps(xmm6, xmm6, 0xFF), xmm8), t3), t1);
        rbp294 = _mm_cvtss_f32(_mm_add_ss(_mm_load_ss(&rbp294), t5));

        __m128 u1 = _mm_add_ss(
            _mm_add_ss(_mm_mul_ss(_mm_castpd_ps(_mm_unpackhi_pd(_mm_castps_pd(xmm6), _mm_castps_pd(xmm6))), xmm8), t4),
            t2);
        rbp290 = _mm_cvtss_f32(_mm_add_ss(_mm_load_ss(&rbp290), u1));

        xmm7 = _mm_mul_ps(_mm_shuffle_ps(xmm7, xmm7, 0), xmm13);
        xmm9 = _mm_mul_ps(_mm_shuffle_ps(xmm9, xmm9, 0), xmm12);
        xmm8 = _mm_mul_ps(_mm_shuffle_ps(xmm8, xmm8, 0), xmm6);
        xmm8 = _mm_add_ps(_mm_add_ps(xmm8, xmm9), xmm7);
        rbp200 = _mm_add_ps(rbp200, xmm8);

        xmm6 = _mm_mul_ps(xmm6, constF247140);
        float rbp284 = _mm_cvtss_f32(_mm_cvtsi32_ss(_mm_setzero_ps(), gridSpan)) * gameData<float>(0xEF3F044);

        __m128 constEFC2560 = _mm_loadu_ps(reinterpret_cast<const float*>(imageBase() + 0xEFC2560ULL));
        xmm12 = _mm_mul_ps(xmm12, constEFC2560);
        xmm10 = _mm_mul_ps(xmm10, constF247140);

        __m128 rbp150 = _mm_mul_ss(_mm_shuffle_ps(xmm12, xmm12, 0xFF), _mm_setzero_ps());
        __m128 rbp160 = _mm_mul_ss(_mm_castpd_ps(_mm_unpackhi_pd(_mm_castps_pd(xmm12), _mm_castps_pd(xmm12))), _mm_setzero_ps());
        float rbp288 = _mm_cvtss_f32(_mm_cvtsi32_ss(_mm_setzero_ps(), gridStep));

        xmm7 = xmm12;
        xmm12 = _mm_mul_ps(xmm12, _mm_setzero_ps());
        __m128 rbp1B0 = _mm_castpd_ps(_mm_unpackhi_pd(_mm_castps_pd(xmm10), _mm_castps_pd(xmm10)));
        xmm15 = xmm10;
        __m128 rbp1C0 = _mm_shuffle_ps(xmm10, xmm10, 0xFF);
        xmm10 = _mm_castpd_ps(_mm_unpackhi_pd(_mm_castps_pd(xmm6), _mm_castps_pd(xmm6)));
        xmm11 = _mm_shuffle_ps(xmm6, xmm6, 0xFF);

        // Scratch buffer matching [rbp+0xC0..0x100) (reused for frustum max, optional profiler src, and Sky insert pair)
        alignas(16) std::uint8_t bufC0[0x40]{};

        // 0x53e8df0..0x53e8e90: outer grid loop
        for (std::int32_t outerI = 0; outerI < gridDim; ++outerI) {
            std::int32_t rowBase = outerI * gridDim;
            float outerPos = _mm_cvtss_f32(_mm_cvtsi32_ss(_mm_setzero_ps(), outerI * gridStep)) + rbp284;
            __m128 xmm2 = _mm_load_ss(&outerPos);
            xmm8 = _mm_mul_ss(rbp1C0, xmm2);
            xmm13 = _mm_mul_ss(rbp1B0, xmm2);
            xmm9 = _mm_shuffle_ps(xmm2, xmm2, 0);
            xmm14 = _mm_mul_ps(xmm15, xmm9);

            float outerNext = outerPos + rbp288;
            float constF085AA8 = gameData<float>(0xF085AA8);
            __m128 rbp170 = _mm_add_ss(_mm_mul_ss(xmm2, _mm_load_ss(&constF085AA8)), rbp1A0);
            __m128 rbp180 = _mm_add_ss(_mm_mul_ss(_mm_load_ss(&outerNext), _mm_load_ss(&constF085AA8)), rbp1A0);

            // 0x53e8e90..0x53e8fa5: inner grid loop
            for (std::int32_t innerJ = 0; innerJ < gridDim; ++innerJ) {
                std::int64_t idx = static_cast<std::int64_t>(rowBase + innerJ);
                std::uint8_t* mesh = meshesVec->begin + idx * 0x260;

                float innerPos = _mm_cvtss_f32(_mm_cvtsi32_ss(_mm_setzero_ps(), innerJ * gridStep)) + rbp284;
                __m128 innerS = _mm_load_ss(&innerPos);
                ring->dirty78 = 1;

                alignas(16) float matA[16];
                {
                    __m128 r0 = _mm_loadu_ps(matrixTop + 0x00 / 4);
                    __m128 r1 = _mm_loadu_ps(matrixTop + 0x10 / 4);
                    __m128 r2 = _mm_loadu_ps(matrixTop + 0x20 / 4);
                    __m128 r3 = _mm_loadu_ps(matrixTop + 0x30 / 4);
                    _mm_store_ps(matA + 0, r0);
                    _mm_store_ps(matA + 4, r1);
                    _mm_store_ps(matA + 8, r2);
                    __m128 sInner = _mm_shuffle_ps(innerS, innerS, 0);
                    __m128 a3 = _mm_add_ps(
                        _mm_add_ps(_mm_mul_ps(r0, sInner), _mm_mul_ps(r1, _mm_setzero_ps())),
                        _mm_add_ps(_mm_mul_ps(r2, xmm9), r3));
                    _mm_store_ps(matA + 12, a3);
                }

                alignas(16) float matB[16];
                {
                    _mm_store_ps(matB + 0, xmm6);
                    _mm_store_ps(matB + 4, xmm7);
                    _mm_store_ps(matB + 8, xmm15);
                    __m128 sInner = _mm_shuffle_ps(innerS, innerS, 0);
                    __m128 b3xy = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(sInner, xmm6), xmm12), xmm14), rbp200);
                    _mm_storel_pi(reinterpret_cast<__m64*>(matB + 12), b3xy);
                    matB[14] = _mm_cvtss_f32(_mm_add_ss(_mm_add_ss(_mm_add_ss(_mm_mul_ss(xmm10, innerS), rbp160), xmm13), _mm_load_ss(&rbp290)));
                    matB[15] = _mm_cvtss_f32(_mm_add_ss(_mm_add_ss(_mm_add_ss(_mm_mul_ss(xmm11, innerS), rbp150), xmm8), _mm_load_ss(&rbp294)));
                }

                // 0x53e8fa5..0x53e904e: optional frustum cull check via sub_1999140
                alignas(16) std::uint8_t descOrBoundsBuf[0xA8]{};
                std::uint8_t pieceVisible = 1;
                if (doFrustumCheck != 0) {
                    float innerNext = innerPos + rbp288;
                    __m128 yOff = _mm_load_ss(&cloudState->yOffset);
                    __m128 m2 = _mm_movelh_ps(yOff, rbp190);
                    m2 = _mm_shuffle_ps(m2, rbp190, 0xE2);

                    float minX = innerPos * constF085AA8;
                    __m128 minVec = _mm_add_ps(_mm_load_ss(&minX), m2);
                    _mm_storel_pi(reinterpret_cast<__m64*>(descOrBoundsBuf), minVec);
                    _mm_store_ss(reinterpret_cast<float*>(descOrBoundsBuf + 8), rbp170);

                    float maxX = innerNext * constF085AA8;
                    __m128 maxVec = _mm_loadu_ps(reinterpret_cast<const float*>(imageBase() + 0xF1894F0ULL));
                    maxVec = _mm_move_ss(maxVec, _mm_load_ss(&maxX));
                    maxVec = _mm_add_ps(maxVec, m2);
                    _mm_storel_pi(reinterpret_cast<__m64*>(bufC0), maxVec);
                    _mm_store_ss(reinterpret_cast<float*>(bufC0 + 8), rbp180);

                    pieceVisible = static_cast<std::uint8_t>(helpers::sub_1999140(
                        &ctx->ring->frustum140,
                        reinterpret_cast<helpers::sub_1999140_rdx*>(descOrBoundsBuf),
                        reinterpret_cast<helpers::sub_1999140_r8*>(bufC0)));
                }

                // 0x53e904e..0x53e907b: mesh drawable check and singleton flag guard
                if (!helpers::sub_4def080(mesh)) {
                    continue;
                }
                if (localFlagPtr != nullptr && *localFlagPtr == 0) {
                    *reinterpret_cast<volatile std::uint32_t*>(0) = 0xDEADC0DEu;
                }

                // 0x53e907b..0x53e90f0: construct RenderCloudsDescription via sub_668e940
                auto* desc = reinterpret_cast<mce::framebuilder::RenderCloudsDescription*>(descOrBoundsBuf);
                sub_668e940(
                    desc,
                    matA,
                    matB,
                    mesh,
                    localColor,
                    cloudState->byteD4,
                    pieceVisible,
                    static_cast<std::uint8_t>(byte9A_u64),
                    optVal9C,
                    ctx->params,
                    static_cast<std::uint16_t>(ctx->flags74));

                // 0x53e90f0..0x53e923b: lazy-init profiler scope descriptor "FrameBuilder - Insert"
                std::int32_t gSeq = gameData<std::int32_t>(0x129C6C18);
                std::uint32_t tlsIdx = gameData<std::uint32_t>(0x128767C8);
                std::uintptr_t tebTls = __readgsqword(0x58);
                std::uintptr_t tlsSlot = *reinterpret_cast<std::uintptr_t*>(tebTls + static_cast<std::uintptr_t>(tlsIdx) * 8);
                if (gSeq > *reinterpret_cast<std::int32_t*>(tlsSlot + 4)) {
                    // 0x53e91ac..0x53e923b
                    boundary_e938cb0(&gameData<std::uint32_t>(0x129C6C18));
                    if (gameData<std::int32_t>(0x129C6C18) == -1) {
                        struct StringView {
                            const char* ptr;
                            std::uint64_t len;
                        } scopeName{reinterpret_cast<const char*>(imageBase() + 0xF52E07AULL), 0x15ULL};

                        alignas(16) std::uint8_t profInitBuf[0x10];
                        std::memcpy(profInitBuf, reinterpret_cast<const void*>(imageBase() + 0xF0BCBF8ULL), 0x10);

                        helpers::sub_2fe330(
                            reinterpret_cast<helpers::sub_2fe330_rcx*>(imageBase() + 0x129C6AE0ULL),
                            reinterpret_cast<const helpers::sub_2fe330_rdx*>(profInitBuf),
                            1u,
                            reinterpret_cast<helpers::sub_2fe330_r9*>(&scopeName),
                            0u,
                            reinterpret_cast<void*>(imageBase() + 0xF248FB0ULL));

                        boundary_e935740(reinterpret_cast<void*>(imageBase() + 0x53DED40ULL));
                        boundary_e938d70(&gameData<std::uint32_t>(0x129C6C18));
                    }
                }

                // 0x53e9115..0x53e91ab: start scope, insert Sky tag 1 item via builder slot 110 (0x370), stop scope
                std::uintptr_t profDesc = imageBase() + 0x129C6AE0ULL;
                std::uint64_t profTimestamp = 0;
                std::uint64_t profPad230 = 0;
                (void)profPad230;
                bufC0[0x38] = 0;
                std::uint8_t scopeStarted = static_cast<std::uint8_t>(
                    helpers::sub_39a7d40(reinterpret_cast<void*>(profDesc), &profTimestamp, bufC0));

                *reinterpret_cast<void**>(bufC0) = desc;
                bufC0[0x08] = 1;
                void** builderVtbl = *reinterpret_cast<void***>(localBuilder);
                using InsertSkyFn = void (*)(void*, void*);
                reinterpret_cast<InsertSkyFn>(builderVtbl[0x370 / 8])(localBuilder, bufC0);

                if (scopeStarted == 1) {
                    helpers::sub_77a2500(
                        reinterpret_cast<void*>(imageBase() + 0x1244FD00ULL),
                        reinterpret_cast<helpers::sub_77a2500_rdx*>(&profTimestamp),
                        reinterpret_cast<helpers::sub_77a2500_r8*>(profDesc + 0x60));
                }
            }
        }
    }

    // 0x53e9259..0x53e944b: pop matrix stack, release singleton ref and guard
    if (matrixStack != nullptr) {
        popRingStack(matrixStack);
    }
    CloudsRefControlBlock* c = localCtrl;
    localFlagPtr = nullptr;
    localCtrl = nullptr;
    releaseControlBlock(c);
    c = localCtrl;
    localBuilder = nullptr;
    releaseControlBlock(c);
    if (hasGuard != 0) {
        sub_3b2020(reinterpret_cast<sub_3b2020_state*>(guardObj));
    }
}

LIFT_FN(sub_53e88a0, "sub_53e88a0", 0x53e88a0, native::sub_53e88a0, nullptr);

} // namespace native
