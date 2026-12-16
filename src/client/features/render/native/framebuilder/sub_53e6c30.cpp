// LIFT 0x53e6c30 size 0x897 1.26.62.01 sub_53e6c30
#include "client/features/render/native/framebuilder/sub_53e6c30.h"
#include "client/features/render/native/framebuilder/sub_4def480.h"
#include "client/features/render/native/helpers/sub_3b2020.h"
#include "client/features/render/native/helpers/sub_53d0be0.h"
#include <immintrin.h>
#include <intrin.h>
#include <cstddef>
#include <cstring>
#include <new>

#pragma intrinsic(__readgsqword)

#if 0
0x53e6cd8  call 0xE943178
0x53e6ce8  call 0xE94319C
0x53e6d5a  call 0x3B2020
0x53e6dd3  call 0x53D0BE0
0x53e6ee7  call 0xEEC6ED0
0x53e6f15  call 0x4DEF480
0x53e6f5a  call qword ptr [0xF99FFA0]
0x53e6f73  call qword ptr [0xF99FFA0]
0x53e6fa3  call qword ptr [0xF99FFA0]
0x53e6fb1  call 0xE935700
0x53e6fe0  call 0xEEC6ED0
0x53e700e  call 0x4DEF480
0x53e7053  call qword ptr [0xF99FFA0]
0x53e706c  call qword ptr [0xF99FFA0]
0x53e709c  call qword ptr [0xF99FFA0]
0x53e70aa  call 0xE935700
0x53e713b  call 0xEEC6ED0
0x53e7169  call 0x4DEF480
0x53e71ab  call qword ptr [0xF99FFA0]
0x53e71c1  call qword ptr [0xF99FFA0]
0x53e71f1  call qword ptr [0xF99FFA0]
0x53e71ff  call 0xE935700
0x53e722a  call qword ptr [0xF99FFA0]
0x53e7241  call qword ptr [0xF99FFA0]
0x53e726d  call qword ptr [0xF99FFA0]
0x53e7283  call qword ptr [0xF99FFA0]
0x53e7299  call 0x3B2020
0x53e7302  call qword ptr [0xF99FFA0]
0x53e73d8  call 0x39A7D40
0x53e7404  call qword ptr [0xF99FFA0]
0x53e742d  call 0x77A2500
0x53e743f  call 0xE938CB0
0x53e74a4  call 0x2FE330
0x53e74b1  call 0xE935740
0x53e74bd  call 0xE938D70
#endif

namespace native {

extern "C" void sub_e943178(void* rcx);
extern "C" void sub_e94319c(void* rcx);

namespace {

// Shared reference-control release used by the variant tag 2/3 paths and by
// the trailing cleanup. Sites: 0x53e6f3c..0x53e6f7a, 0x53e7035..0x53e7073,
// 0x53e7190..0x53e71c8, 0x53e7204..0x53e7288. The weak decrement sits inside
// the strong-zero branch, mirroring the jne skips in the machine code.
void ReleaseRefControl(ShadowRefControl* control) {
    if (control == nullptr) {
        return;
    }
    if (_InterlockedDecrement(&control->uses) == 0) {
        using DisposeFn = void (*)(void*);
        void** vtbl = control->vtbl;
        reinterpret_cast<DisposeFn>(vtbl[0])(control);
        if (_InterlockedDecrement(&control->weaks) == 0) {
            reinterpret_cast<DisposeFn>(vtbl[1])(control);
        }
    }
}

// Variant tag 1 payload release: drop the weak count at [obj+8]+0x0C, destroy
// through vtable slot 1 when it reaches zero, then sized-delete the 0x20-byte
// payload block. Sites: 0x53e6f7b..0x53e6fbf, 0x53e7074..0x53e70af,
// 0x53e71c9..0x53e7203.
void ReleaseVariantObject(void* obj) {
    if (obj == nullptr) {
        return;
    }
    void* rep = *reinterpret_cast<void**>(static_cast<uint8_t*>(obj) + 8);
    if (rep != nullptr) {
        if (_InterlockedDecrement(
                reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rep) + 0xC)) == 0) {
            void** vtbl = *reinterpret_cast<void***>(rep);
            reinterpret_cast<void (*)(void*)>(vtbl[1])(rep);
        }
    }
    ::operator delete(obj, std::size_t(0x20));
}

}  // namespace

void sub_53e6c30(void* rcx) {
    ExtractCtx2Layout* selfExt = static_cast<ExtractCtx2Layout*>(rcx);
    ShadowStateLayout* state = static_cast<ShadowStateLayout*>(selfExt->shadowState);
    void* ctx = selfExt->extractionCtx;
    float camArr[3] = {};
    void* mat638 = nullptr;
    void* mat640 = nullptr;
    void* mat648 = nullptr;
    uint8_t params16[16] = {};
    void* profObj = nullptr;
    void* saved188 = nullptr;
    uint8_t flag190 = 0;
    uint8_t saved198[16] = {};
    void* saved1A8 = nullptr;
    void* rsi = nullptr;
    void* ctrl5040 = nullptr;
    void* r14 = nullptr;
    void* r15obj = nullptr;
    uint8_t* stateAlt = nullptr;
    CtxLayout* ctxL = nullptr;
    MatrixStackLayout* stack = nullptr;
    uint64_t idx = 0;
    void* topElem = nullptr;
    Variant20Layout variant = {};
    int32_t tlsCounter = 0;
    uint32_t tlsIdx = 0;
    uint8_t* tlsEntry = nullptr;
    void* local130 = nullptr;
    uint8_t flag138 = 0;
    uint8_t local140[0x18] = {};
    uint8_t byteAtRbp = 0;
    uint8_t argsBuf[0x148] = {};
    uint8_t vec16[16] = {};
    struct StrPair {
        void* ptr;
        uint64_t len;
    };
    StrPair strPair = {};
    ShadowEntryLayout* entry = nullptr;
    ShadowEntryLayout* entryEnd = nullptr;
    void* ctxField10 = nullptr;
    __m128 signFlip = _mm_setzero_ps();
    float* mat = nullptr;
    void* savedStack = nullptr;
    void* savedMat = nullptr;
    (void)sub_e94319c;
    void* ring = nullptr;
    uint8_t byte168 = 0;
    void* meshCur = nullptr;
    void* paramsObj = nullptr;

    // 0x53e6c30..0x53e6cd7 (frame setup, empty-entry early out, cached locals)
    if (state->entriesEnd == state->entriesBegin) {
        return;
    }
    camArr[0] = state->cam[0];
    camArr[1] = state->cam[1];
    camArr[2] = state->cam[2];
    mat638 = state->mat638;
    mat640 = state->mat640;
    mat648 = state->mat648;
    std::memcpy(params16, state->params, 16);
    profObj = reinterpret_cast<void*>(imageBase() + 0x128C4FD0);

    // 0x53e6cd8..0x53e6d5e (profiler bracket, slow-init branch)
    sub_e943178(profObj);
    _InterlockedIncrement64(
        reinterpret_cast<volatile long long*>(&gameData<uint64_t>(0x128C5030)));  // 0x53e6cdd  lock inc qword ptr [0x128C5030]
    sub_e94319c(profObj);
    rsi = gameData<void*>(0x128C5038);
    if (rsi == nullptr || *static_cast<uint8_t*>(rsi) != 1) {
        saved188 = nullptr;
        flag190 = 0;
        std::memset(saved198, 0, 16);
        saved1A8 = nullptr;
        sub_3b2020(static_cast<sub_3b2020_state*>(profObj));               // 0x53e6d5a  call 0x3B2020
        goto loc_mainLoop;
    }

    // 0x53e72b9..0x53e7310 (fast-path init: strong-ref the 0x128C5040 object,
    // stash the save slots, probe the 0x128C5048 object through slot 1)
    ctrl5040 = gameData<void*>(0x128C5040);
    if (ctrl5040 != nullptr) {
        _InterlockedIncrement(
            reinterpret_cast<volatile long*>(static_cast<uint8_t*>(ctrl5040) + 8));
        rsi = gameData<void*>(0x128C5038);
        r14 = gameData<void*>(0x128C5040);
    }
    r15obj = gameData<void*>(0x128C5048);
    saved188 = profObj;
    flag190 = 1;
    *reinterpret_cast<void**>(saved198 + 0) = rsi;
    *reinterpret_cast<void**>(saved198 + 8) = r14;
    saved1A8 = r15obj;
    if (rsi == nullptr || *static_cast<uint8_t*>(rsi) != 1) {
        goto loc_mainLoop;
    }
    {
        void** vtbl15 = *reinterpret_cast<void***>(r15obj);
        using Slot1Fn = uint8_t (*)(void*);
        uint8_t slotOk = reinterpret_cast<Slot1Fn>(vtbl15[1])(r15obj);     // 0x53e7302  call qword ptr [0xF99FFA0]
        if (slotOk == 0) {
            goto loc_mainLoop;
        }

        // 0x53e7311..0x53e7437 (shape the variant from the shifted state,
        // TLS gate, fast path through slot 108)
        stateAlt = reinterpret_cast<uint8_t*>(state) + 0x5E0;
        ctxL = static_cast<CtxLayout*>(ctx);
        ring = ctxL->ring;
        stack = reinterpret_cast<MatrixStackLayout*>(static_cast<uint8_t*>(ring) + 0x40);
        idx = (stack->count + stack->mask - 1) & (stack->head - 1);
        topElem = stack->elements[idx];
        if (*static_cast<uint8_t*>(rsi) == 0) {
            *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        }
        variant.field0 = stateAlt;
        variant.field8 = topElem;
        variant.field10 = camArr;
        variant.tag = static_cast<uint16_t>(ctxL->byte74);
        tlsCounter = gameData<int32_t>(0x129C6D58);
        tlsIdx = gameData<uint32_t>(0x128767C8);
        {
            uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
            tlsEntry = reinterpret_cast<uint8_t*>(
                *reinterpret_cast<void**>(tlsBase + static_cast<uint64_t>(tlsIdx) * 8));
        }
        if (tlsCounter > *reinterpret_cast<int32_t*>(tlsEntry + 4)) {
            goto loc_slowInit;
        }
        goto loc_fastPath;

    loc_slowInit:
        // 0x53e7438..0x53e74c6 (one-time string-table init, then fast path)
        boundary::sub_e938cb0(&gameData<uint32_t>(0x129C6D58));            // 0x53e743f  call 0xE938CB0
        if (gameData<uint32_t>(0x129C6D58) == 0xFFFFFFFFu) {
            strPair.ptr = reinterpret_cast<void*>(imageBase() + 0xF52E07A);
            strPair.len = 0x15;
            std::memcpy(vec16, reinterpret_cast<const void*>(imageBase() + 0xF0BCBF8), 16);
            sub_2fe330(reinterpret_cast<void*>(imageBase() + 0x129C6C20), vec16, 1, &strPair, 0,
                       reinterpret_cast<void*>(imageBase() + 0xF248FD0));  // 0x53e74a4  call 0x2FE330
            boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + 0x53DED50));  // 0x53e74b1  call 0xE935740
            boundary::sub_e938d70(&gameData<uint32_t>(0x129C6D58));        // 0x53e74bd  call 0xE938D70
        }

    loc_fastPath:
        local130 = reinterpret_cast<void*>(imageBase() + 0x129C6C20);
        flag138 = 0;
        *reinterpret_cast<uint64_t*>(local140 + 8) = 0;
        byteAtRbp = 0;
        (void)byteAtRbp;
        flag138 = sub_39a7d40(tlsEntry, local140, argsBuf);                // 0x53e73d8  call 0x39A7D40
        *reinterpret_cast<void**>(argsBuf) = &variant;
        argsBuf[8] = 4;
        {
            void** vtbl15b = *reinterpret_cast<void***>(r15obj);
            reinterpret_cast<void (*)(void*, uint8_t*)>(vtbl15b[108])(
                r15obj, argsBuf);                                          // 0x53e7404  call qword ptr [0xF99FFA0]
        }
        if (flag138 == 1) {
            sub_77a2500(reinterpret_cast<void*>(imageBase() + 0x1244FD00), local140,
                        static_cast<uint8_t*>(local130) + 0x60);           // 0x53e742d  call 0x77A2500
        }
        goto loc_cleanup;
    }

loc_mainLoop:
    // 0x53e6d5f..0x53e6d97 (loop setup: entry bounds, ctx+0x10 insert context,
    // sign-flip constant loaded once into xmm6)
    entry = static_cast<ShadowEntryLayout*>(state->entriesBegin);
    entryEnd = static_cast<ShadowEntryLayout*>(state->entriesEnd);
    ctxL = static_cast<CtxLayout*>(ctx);
    ctxField10 = static_cast<uint8_t*>(ctx) + 0x10;
    signFlip = _mm_loadu_ps(reinterpret_cast<const float*>(imageBase() + 0xEF3F050));
    while (entry != entryEnd) {
        // 0x53e6d98..0x53e6f14 (push top copy, translate by -camera then by
        // entry position, scale rows 0..2)
        ring = ctxL->ring;
        stack = reinterpret_cast<MatrixStackLayout*>(static_cast<uint8_t*>(ring) + 0x40);
        stack->dirty = 1;
        idx = (stack->count + stack->mask - 1) & (stack->head - 1);
        topElem = stack->elements[idx];
        sub_53d0be0(reinterpret_cast<RingBuffer*>(stack),
                    reinterpret_cast<const ElementData*>(topElem));        // 0x53e6dd3  call 0x53D0BE0
        idx = (stack->count + stack->mask - 1) & (stack->head - 1);
        mat = reinterpret_cast<float*>(stack->elements[idx]);
        savedStack = stack;
        savedMat = mat;
        stack->dirty = 1;
        {
            __m128 row0 = _mm_loadu_ps(mat);
            __m128 row1 = _mm_loadu_ps(mat + 4);
            __m128 row2 = _mm_loadu_ps(mat + 8);
            __m128 row3 = _mm_loadu_ps(mat + 12);
            __m128 acc =
                _mm_mul_ps(row0, _mm_xor_ps(_mm_set1_ps(camArr[0]), signFlip));
            acc = _mm_sub_ps(acc, _mm_mul_ps(row1, _mm_set1_ps(camArr[1])));
            acc = _mm_sub_ps(acc, _mm_mul_ps(row2, _mm_set1_ps(camArr[2])));
            acc = _mm_add_ps(acc, row3);
            _mm_storeu_ps(mat + 12, acc);
        }
        stack->dirty = 1;
        {
            __m128 row0 = _mm_loadu_ps(mat);
            __m128 row1 = _mm_loadu_ps(mat + 4);
            __m128 row2 = _mm_loadu_ps(mat + 8);
            __m128 row3 = _mm_loadu_ps(mat + 12);
            __m128 acc =
                _mm_add_ps(_mm_mul_ps(row0, _mm_set1_ps(entry->pos[0])),
                           _mm_mul_ps(row1, _mm_set1_ps(entry->pos[1])));
            acc = _mm_add_ps(acc, _mm_mul_ps(row2, _mm_set1_ps(entry->pos[2])));
            acc = _mm_add_ps(acc, row3);
            _mm_storeu_ps(mat + 12, acc);
        }
        stack->dirty = 1;
        {
            __m128 scaleVec = _mm_set1_ps(entry->scale);
            _mm_storeu_ps(mat, _mm_mul_ps(_mm_loadu_ps(mat), scaleVec));
            _mm_storeu_ps(mat + 4, _mm_mul_ps(_mm_loadu_ps(mat + 4), scaleVec));
            _mm_storeu_ps(mat + 8, _mm_mul_ps(_mm_loadu_ps(mat + 8), scaleVec));
        }

        // 0x53e6f15..0x53e6fbf (insert with material at state+0x640, tag sweep)
        meshCur = state->mesh;
        variant.tag = 0;
        byte168 = 0;
        std::memset(argsBuf, 0, 0x148);                                     // 0x53e6ee7  call 0xEEC6ED0
        insertMeshFallback(meshCur, ctxField10, mat640, argsBuf, std::uintptr_t(0),
                           std::uintptr_t(0), &variant, std::uintptr_t(0), &local130);  // 0x53e6f15  call 0x4DEF480
        switch (static_cast<uint8_t>(variant.tag)) {
            case 2:
            case 3:
                ReleaseRefControl(static_cast<ShadowRefControl*>(variant.field10));
                break;
            case 1:
                ReleaseVariantObject(variant.field0);                      // 0x53e6fb1  call 0xE935700
                break;
            default:
                break;
        }

        // 0x53e6fc0..0x53e70af (insert with material at state+0x638, tag sweep)
        meshCur = state->mesh;
        variant.tag = 0;
        byte168 = 0;
        std::memset(argsBuf, 0, 0x148);                                     // 0x53e6fe0  call 0xEEC6ED0
        insertMeshFallback(meshCur, ctxField10, mat638, argsBuf, std::uintptr_t(0),
                           std::uintptr_t(0), &variant, std::uintptr_t(0), &local130);  // 0x53e700e  call 0x4DEF480
        switch (static_cast<uint8_t>(variant.tag)) {
            case 2:
            case 3:
                ReleaseRefControl(static_cast<ShadowRefControl*>(variant.field10));
                break;
            case 1:
                ReleaseVariantObject(variant.field0);                      // 0x53e70aa  call 0xE935700
                break;
            default:
                break;
        }

        // 0x53e70b0..0x53e70fd (pop: dirty set, wrap clear when count-1 fits,
        // count decrement, head zero when the count reaches zero)
        if (savedStack != nullptr) {
            MatrixStackLayout* stk = static_cast<MatrixStackLayout*>(savedStack);
            stk->dirty = 1;
            if (stk->wrap != 0) {
                uint64_t cval = stk->count;
                if (cval - 1 <= stk->maxAt28) {
                    stk->wrap = 0;
                }
            }
            uint64_t cnew = stk->count - 1;
            stk->count = cnew;
            if (cnew == 0) {
                stk->head = 0;
            }
        }
        entry = reinterpret_cast<ShadowEntryLayout*>(
            reinterpret_cast<uint8_t*>(entry) + 0x14);
    }

    // 0x53e70fe..0x53e7203 (params store into the ctx+0x30 object, final
    // insert with the state+0x618 mesh and state+0x648 material, tag sweep)
    paramsObj = ctxL->paramsObj;
    std::memcpy(paramsObj, params16, 16);
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(paramsObj) + 0x10) = 1;
    meshCur = state->mesh2;
    variant.tag = 0;
    byte168 = 0;
    std::memset(argsBuf, 0, 0x148);                                         // 0x53e713b  call 0xEEC6ED0
    insertMeshFallback(meshCur, ctxField10, mat648, argsBuf, std::uintptr_t(0),
                       std::uintptr_t(0), &variant, std::uintptr_t(0), &local130);  // 0x53e7169  call 0x4DEF480
    switch (static_cast<uint8_t>(variant.tag)) {
        case 2:
        case 3:
            ReleaseRefControl(static_cast<ShadowRefControl*>(variant.field10));
            break;
        case 1:
            ReleaseVariantObject(variant.field0);                          // 0x53e71ff  call 0xE935700
            break;
        default:
            break;
    }

loc_cleanup:
    // 0x53e7204..0x53e72b8 (release the saved control block loaded before the
    // 16-byte save slot is zeroed, second release then reads the zeroed slot,
    // profiler out-call when the flag byte is 1, epilogue)
    {
        ShadowRefControl* r14c = reinterpret_cast<ShadowRefControl*>(
            *reinterpret_cast<void**>(saved198 + 8));
        std::memset(saved198, 0, 16);
        if (r14c != nullptr) {
            ReleaseRefControl(r14c);
        }
        void* rsiAfter = *reinterpret_cast<void**>(saved198 + 8);
        if (rsiAfter != nullptr) {
            ReleaseRefControl(static_cast<ShadowRefControl*>(rsiAfter));
        }
        if (flag190 == 1) {
            sub_3b2020(static_cast<sub_3b2020_state*>(saved188));          // 0x53e7299  call 0x3B2020
        }
    }
}

}  // namespace native

LIFT_FN(sub_53e6c30, "sub_53e6c30", 0x53e6c30, native::sub_53e6c30, nullptr);

