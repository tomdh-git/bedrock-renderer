// LIFT 0x6632bf0 size 0x34b 1.26.62.01 deferred texture/buffer transactions flush
#include "client/features/render/native/framebuilder/sub_6632bf0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_12893d0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native {

using native::helpers::sub_12893d0_rcx;
using native::helpers::sub_12893d0_rdx;

// Verbatim call instructions of [0x6632bf0, 0x6632f3b) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6632c55  call 0x12893D0
0x6632c88  call qword ptr [0xF99FFA0]
0x6632ccc  call qword ptr [0xF99FFA0]
0x6632d10  call 0xE935700
0x6632d1e  call 0x12893D0
0x6632d58  call qword ptr [0xF99FFA0]
0x6632d9c  call qword ptr [0xF99FFA0]
0x6632de0  call 0xE935700
0x6632e1d  call qword ptr [0xF99FFA0]
0x6632e39  call qword ptr [0xF99FFA0]
0x6632e74  call 0xE935700
0x6632ebd  call qword ptr [0xF99FFA0]
0x6632ed9  call qword ptr [0xF99FFA0]
0x6632f10  call 0xE935700
0x6632f34  call qword ptr [0xF9A8C78]
#endif

// Layout assertions (mirrored from sub_6632bf0.h for liftcheck).
static_assert(offsetof(DeferredTransactions, textureBegin) == 0x00, "sub_6632bf0 textureBegin +0x00");
static_assert(offsetof(DeferredTransactions, textureEnd) == 0x08, "sub_6632bf0 textureEnd +0x08");
static_assert(offsetof(DeferredTransactions, textureCap) == 0x10, "sub_6632bf0 textureCap +0x10");
static_assert(offsetof(DeferredTransactions, bufferBegin) == 0x18, "sub_6632bf0 bufferBegin +0x18");
static_assert(offsetof(DeferredTransactions, bufferEnd) == 0x20, "sub_6632bf0 bufferEnd +0x20");
static_assert(offsetof(DeferredTransactions, bufferCap) == 0x28, "sub_6632bf0 bufferCap +0x28");
static_assert(sizeof(DeferredTransactions) == 0x30, "sub_6632bf0 DeferredTransactions size 0x30");
static_assert(sizeof(JobElem) == 0x18, "sub_6632bf0 JobElem size 0x18");
static_assert(offsetof(JobElem, jobObj) == 0x08, "sub_6632bf0 JobElem jobObj +0x08");
static_assert(offsetof(JobElem, refObj) == 0x10, "sub_6632bf0 JobElem refObj +0x10");
static_assert(sizeof(RefCounted) == 0x10, "sub_6632bf0 RefCounted size 0x10");
static_assert(offsetof(RefCounted, vtable) == 0x00, "sub_6632bf0 RefCounted vtable +0x00");
static_assert(offsetof(RefCounted, weak) == 0x08, "sub_6632bf0 RefCounted weak +0x08");
static_assert(offsetof(RefCounted, strong) == 0x0C, "sub_6632bf0 RefCounted strong +0x0C");

void sub_6632bf0(DeferredTransactions* a0) {
    // 0x6632bf0..0x6632c0a: prologue
    //   push rbp ; push rsi ; push rdi ; sub rsp,0xA0 ; lea rbp,[rsp+0x80]
    //   mov qword ptr [rbp+0x18],0xFFFFFFFFFFFFFFFE   ; frame marker
    // stack slots: [rbp-0x50] texBegin [rbp-0x48] texEnd [rbp-0x40] texCap,
    //              [rbp-0x30] bufBegin [rbp-0x28] bufEnd [rbp-0x20] bufCap,
    //              [rbp-8] out (sub_12893d0_rdx)

    // 0x6632c0a  mov rax,[rcx+0x10]                    ; R a0+0x10 (texCap)
    // 0x6632c0e  movups xmm0,[rcx]                     ; R a0+0x0 (texBegin low, texEnd high)
    void* texCap = a0->textureCap;       // 0x6632c0a mov rax,[rcx+0x10]
    void* texBegin = a0->textureBegin;   // 0x6632c0e movups xmm0,[rcx]  (low qword)
    void* texEnd = a0->textureEnd;       // 0x6632c0e movups xmm0,[rcx]  (high qword)

    // 0x6632c24  mov rax,[rcx+0x28]                    ; R a0+0x28 (bufCap)
    // 0x6632c28  movups xmm0,[rcx+0x18]                ; R a0+0x18 (bufBegin low, bufEnd high)
    void* bufCap = a0->bufferCap;        // 0x6632c24 mov rax,[rcx+0x28]
    void* bufBegin = a0->bufferBegin;    // 0x6632c28 movups xmm0,[rcx+0x18] (low qword)
    void* bufEnd = a0->bufferEnd;        // 0x6632c28 movups xmm0,[rcx+0x18] (high qword)

    // stack saves of the two vectors (originals still intact here)
    // 0x6632c11 movaps [rbp-0x50],xmm0   ; stkTexBegin/stkTexEnd
    // 0x6632c15 mov [rbp-0x40],rax       ; stkTexCap
    void* stkTexBegin = texBegin;
    void* stkTexEnd = texEnd;
    void* stkTexCap = texCap;

    // 0x6632c2f  movups [rcx+0x20],xmm1   ; W a0+0x20 = 0  (bufEnd)
    // 0x6632c33  movups [rcx],xmm1        ; W a0+0x0  = 0  (texBegin)
    // 0x6632c36  movups [rcx+0x10],xmm1   ; W a0+0x10 = 0 (texCap)
    a0->bufferEnd = nullptr;     // 0x6632c2f movups [rcx+0x20],xmm1
    a0->textureBegin = nullptr;  // 0x6632c33 movups [rcx],xmm1
    a0->textureCap = nullptr;    // 0x6632c36 movups [rcx+0x10],xmm1

    // 0x6632c3a movaps [rbp-0x30],xmm0   ; stkBufBegin/stkBufEnd
    // 0x6632c3e mov [rbp-0x20],rax       ; stkBufCap
    void* stkBufBegin = bufBegin;
    void* stkBufEnd = bufEnd;
    void* stkBufCap = bufCap;

    // Labels stored on stack (dead stores in this function, mirrored for fidelity):
    // 0x6632c19 lea rax,[0xF54E8AF]  "Deferred Texture Transactions" -> [rbp-0x38]
    // 0x6632c42 lea rax,[0xF54E847]  "Deferred Buffer Transactions"  -> [rbp-0x18]
    const char* texLabel = "Deferred Texture Transactions";   // 0x6632c19
    const char* bufLabel = "Deferred Buffer Transactions";    // 0x6632c42
    (void)texLabel;
    (void)bufLabel;

    sub_12893d0_rdx out{};   // [rbp-8] output of runJobs

    // Process one labelled vector: runJobs -> run continuations -> destroy continuations -> free storage.
    // Buffers first (0x6632c4d), then textures (0x6632d16).
    auto processVector = [&](void* begin, void* end) {
        // 0x6632c4d lea rcx,[rbp-0x30]   ; rcx = &stackVec {begin, end}
        // 0x6632c51 lea rdx,[rbp-8]      ; rdx = &out
        // 0x6632c55 call 0x12893D0       ; sub_12893d0(&stackVec, &out)
        sub_12893d0_rcx self{begin, end};
        native::helpers::sub_12893d0(&self, &out);   // 0x6632c55 call 0x12893D0

        // run loop: 0x6632c70..0x6632c7f
        //   for each job in [out.f8[0], out.f8[1]): if (job) job->vtable[1](job)
        void** data = reinterpret_cast<void**>(out.f8[0]);
        void** cursor = reinterpret_cast<void**>(out.f8[1]);
        for (void** it = data; it != cursor; ++it) {   // 0x6632c70 add rsi,8 / cmp / je
            void* job = *it;                         // 0x6632c79 mov rcx,[rsi]
            if (job != nullptr) {                    // 0x6632c7c test rcx,rcx / je
                void** vt = *reinterpret_cast<void***>(job);   // 0x6632c81 mov rax,[rcx]
                void* runFn = vt[1];                 // 0x6632c84 mov rax,[rax+8]
                // 0x6632c88 call qword ptr [0xF99FFA0]  ; job->vtable[1](job)
                reinterpret_cast<void(__fastcall*)(void*)>(runFn)(job);
            }
        }

        // destroy loop: 0x6632cb0..0x6632cbf
        //   for each job in [out.f8[0], out.f8[1]): if (job) job->vtable[0](job, 1)
        data = reinterpret_cast<void**>(out.f8[0]);
        cursor = reinterpret_cast<void**>(out.f8[1]);
        for (void** it = data; it != cursor; ++it) {   // 0x6632cb0 add rsi,8 / cmp / je
            void* job = *it;                         // 0x6632cb9 mov rcx,[rsi]
            if (job != nullptr) {                    // 0x6632cbc test rcx,rcx / je
                void** vt = *reinterpret_cast<void***>(job);   // 0x6632cc1 mov rax,[rcx]
                void* dtor = vt[0];                  // 0x6632cc4 mov rax,[rax]
                // 0x6632ccc call qword ptr [0xF99FFA0]  ; job->vtable[0](job, 1)
                reinterpret_cast<void(__fastcall*)(void*, std::uint64_t)>(dtor)(job, std::uint64_t{1});
            }
        }

        // free the continuation storage: 0x6632ce1..0x6632d10
        void* data2 = reinterpret_cast<void*>(out.f8[0]);
        void* limit = out.f18;
        if (data2 != nullptr) {                      // 0x6632c9e test rsi,rsi / je
            std::uint64_t size = reinterpret_cast<std::uint8_t*>(limit) - reinterpret_cast<std::uint8_t*>(data2);  // 0x6632ce5 sub rdx,rsi
            if (size < 0x1000) {                     // 0x6632ce8 cmp rdx,0x1000 / jb
                // 0x6632d0d mov rcx,rsi ; 0x6632d10 call 0xE935700   ; sub_e935700(data)
                native::sub_e935700(data2);          // 0x6632d10 call 0xE935700
            } else {
                // 0x6632cf1 mov rax,[rsi-8]          ; blockSize = [data-8]
                std::uint64_t blockSize = *reinterpret_cast<std::uint64_t*>(
                    reinterpret_cast<std::uint8_t*>(data2) - 8);
                // 0x6632cf5 add rsi,0xFFFFFFFFFFFFFFF8 ; 0x6632cf9 sub rsi,rax
                //   adjusted = (data - 8) - blockSize
                std::uint8_t* adjusted = reinterpret_cast<std::uint8_t*>(data2) - 8 - blockSize;
                if (adjusted >= reinterpret_cast<std::uint8_t*>(0x20)) {  // 0x6632cfc cmp rsi,0x20 / jae
                    // 0x6632f21..0x6632f34  slot [0xF9A8C78](0,0,0,0,0)
                    using SlotFreeFn = void(__fastcall*)(void*, void*, void*, void*, void*);
                    SlotFreeFn slotFree = reinterpret_cast<SlotFreeFn>(
                        native::gameData<void*>(0xF9A8C78));
                    slotFree(nullptr, nullptr, nullptr, nullptr, nullptr);  // 0x6632f34 call qword ptr [0xF9A8C78]
                } else {
                    // 0x6632d0a mov rsi,rax ; 0x6632d0d mov rcx,rsi ; 0x6632d10 call 0xE935700
                    //   sub_e935700(blockSize)
                    native::sub_e935700(reinterpret_cast<void*>(blockSize));  // 0x6632d10 call 0xE935700
                }
            }
        }
    };

    // ---- buffers first ----
    processVector(stkBufBegin, stkBufEnd);

    // ---- textures second ----
    processVector(stkTexBegin, stkTexEnd);

    // ---- direct (stride-0x18) walk of the raw buffer job array: 0x6632de5..0x6632e74 ----
    {
        // 0x6632de5 mov rsi,[rbp-0x30]   ; rsi = stkBufBegin
        // 0x6632df2 mov rdi,[rbp-0x28]   ; rdi = stkBufEnd
        JobElem* it = reinterpret_cast<JobElem*>(stkBufBegin);
        JobElem* end = reinterpret_cast<JobElem*>(stkBufEnd);
        for (; it != end; ++it) {        // 0x6632e00 add rsi,0x18 / cmp / je
            // 0x6632e09 mov rcx,[rsi+0x10]   ; rcx = refObj
            // 0x6632e0d test rcx,rcx / je
            void* refObj = it->refObj;
            if (refObj != nullptr) {
                RefCounted* rc = reinterpret_cast<RefCounted*>(refObj);
                // 0x6632e12 mov rax,[rcx]  ; 0x6632e15 mov rax,[rax]   ; vtable[0]
                // 0x6632e18 mov edx,1
                // 0x6632e1d call qword ptr [0xF99FFA0]  ; refObj->vtable[0](refObj, 1)
                reinterpret_cast<void(__fastcall*)(void*, std::uint64_t)>(
                    rc->vtable[0])(refObj, std::uint64_t{1});
            }
            // 0x6632e23 mov rcx,[rsi+8]   ; rcx = jobObj
            // 0x6632e27 test rcx,rcx / je
            void* jobObj = it->jobObj;
            if (jobObj != nullptr) {
                RefCounted* rc = reinterpret_cast<RefCounted*>(jobObj);
                // 0x6632e2c lock dec dword ptr [rcx+0xC]   ; --strong
                // 0x6632e30 jne short                  ; skip if strong != 0
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->strong)) == 0) {
                    // 0x6632e32 mov rax,[rcx]  ; 0x6632e35 mov rax,[rax+8]   ; vtable[1]
                    // 0x6632e39 call qword ptr [0xF99FFA0]  ; jobObj->vtable[1](jobObj)
                    reinterpret_cast<void(__fastcall*)(void*)>(
                        rc->vtable[1])(jobObj);
                }
            }
        }
    }

    // ---- direct (stride-0x18) walk of the raw texture job array: 0x6632e79..0x6632f10 ----
    {
        // 0x6632e79 mov rsi,[rbp-0x50]   ; rsi = stkTexBegin
        // 0x6632e86 mov rdi,[rbp-0x48]   ; rdi = stkTexEnd
        JobElem* it = reinterpret_cast<JobElem*>(stkTexBegin);
        JobElem* end = reinterpret_cast<JobElem*>(stkTexEnd);
        for (; it != end; ++it) {        // 0x6632ea0 add rsi,0x18 / cmp / je
            // 0x6632ea9 mov rcx,[rsi+0x10]   ; rcx = refObj
            // 0x6632ead test rcx,rcx / je
            void* refObj = it->refObj;
            if (refObj != nullptr) {
                RefCounted* rc = reinterpret_cast<RefCounted*>(refObj);
                // 0x6632eb2 mov rax,[rcx]  ; 0x6632eb5 mov rax,[rax]   ; vtable[0]
                // 0x6632eb8 mov edx,1
                // 0x6632ebd call qword ptr [0xF99FFA0]  ; refObj->vtable[0](refObj, 1)
                reinterpret_cast<void(__fastcall*)(void*, std::uint64_t)>(
                    rc->vtable[0])(refObj, std::uint64_t{1});
            }
            // 0x6632ec3 mov rcx,[rsi+8]   ; rcx = jobObj
            // 0x6632ec7 test rcx,rcx / je
            void* jobObj = it->jobObj;
            if (jobObj != nullptr) {
                RefCounted* rc = reinterpret_cast<RefCounted*>(jobObj);
                // 0x6632ecc lock dec dword ptr [rcx+0xC]   ; --strong
                // 0x6632ed0 jne short                  ; skip if strong != 0
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->strong)) == 0) {
                    // 0x6632ed2 mov rax,[rcx]  ; 0x6632ed5 mov rax,[rax+8]   ; vtable[1]
                    // 0x6632ed9 call qword ptr [0xF99FFA0]  ; jobObj->vtable[1](jobObj)
                    reinterpret_cast<void(__fastcall*)(void*)>(
                        rc->vtable[1])(jobObj);
                }
            }
        }
    }

    // 0x6632f16: add rsp,0xA0 ; pop rdi ; pop rsi ; pop rbp ; ret
    return;
}

LIFT_FN(sub_6632bf0, "sub_6632bf0", 0x6632bf0, sub_6632bf0, nullptr);

} // namespace native
