// LIFT 0x6632bf0 size 0x34b 1.26.62.01 deferred texture/buffer transactions flush
#include "client/features/render/native/framebuilder/sub_6632bf0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_12893d0.h"


namespace native {

using native::helpers::sub_12893d0_rcx;
using native::helpers::sub_12893d0_rdx;

// Verbatim call instructions of [0x6632bf0, 0x6632f3b) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// The indirect calls through qword ptr [0xF99FFA0] are the compiler's indirect-call
// guard (rule 74): the real target is the vtable slot loaded into RAX just before,
// which the lifted body calls directly. Quoted here only for coverage.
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
static_assert(sizeof(JobVector) == 0x18, "sub_6632bf0 JobVector size 0x18");
static_assert(offsetof(JobVector, begin) == 0x00, "sub_6632bf0 JobVector begin +0x00");
static_assert(offsetof(JobVector, end) == 0x08, "sub_6632bf0 JobVector end +0x08");
static_assert(offsetof(JobVector, cap) == 0x10, "sub_6632bf0 JobVector cap +0x10");
static_assert(sizeof(JobElem) == 0x18, "sub_6632bf0 JobElem size 0x18");
static_assert(offsetof(JobElem, jobObj) == 0x08, "sub_6632bf0 JobElem jobObj +0x08");
static_assert(offsetof(JobElem, refObj) == 0x10, "sub_6632bf0 JobElem refObj +0x10");
static_assert(sizeof(RefCounted) == 0x10, "sub_6632bf0 RefCounted size 0x10");
static_assert(offsetof(RefCounted, vtable) == 0x00, "sub_6632bf0 RefCounted vtable +0x00");
static_assert(offsetof(RefCounted, weak) == 0x08, "sub_6632bf0 RefCounted weak +0x08");
static_assert(offsetof(RefCounted, strong) == 0x0C, "sub_6632bf0 RefCounted strong +0x0C");

namespace {

// Free one raw job-array storage block. Four copies of this shape appear in the
// original, all identical apart from the frame slot they read the bounds from:
//   0x6632ce1..0x6632d10  (continuation storage, buffers)
//   0x6632db1..0x6632de0  (continuation storage, textures)
//   0x6632e45..0x6632e74  (raw buffer job array)
//   0x6632ee5..0x6632f10  (raw texture job array)
// size = cap - begin; size < 0x1000 calls the free with (begin); the large path
// reads h = [begin-8] (a value, never dereferenced), checks (begin-8)-h < 0x20,
// then calls the free with (h, size+0x27), else the data-slot free with 5 nulls.
void freeRawStorage(void* begin, void* cap) {
    // 0x6632ce5 / 0x6632db5 / 0x6632e49 / 0x6632ee9: mov rdx,[cap] ; sub rdx,rsi
    std::uint64_t size = reinterpret_cast<std::uint8_t*>(cap) - reinterpret_cast<std::uint8_t*>(begin);
    if (size < 0x1000) {
        // 0x6632d0d / 0x6632ddd / 0x6632e71 / 0x6632f0d: mov rcx,rsi ; call 0xE935700
        native::sub_e935700(begin);
        return;
    }
    // 0x6632cf1 / 0x6632dc1 / 0x6632e55 / 0x6632ef5: mov rax,[rsi-8]
    std::uint64_t blockSize = *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(begin) - 8);
    // 0x6632cf5 / 0x6632dc5 / 0x6632e59 / 0x6632ef9: add rsi,0xFFFFFFFFFFFFFFF8
    // 0x6632cf9 / 0x6632dc9 / 0x6632e5d / 0x6632efd: sub rsi,rax
    std::uint8_t* adjusted = reinterpret_cast<std::uint8_t*>(begin) - 8 - blockSize;
    if (adjusted >= reinterpret_cast<std::uint8_t*>(0x20)) {   // 0x6632cfc cmp rsi,0x20 / jae
        // 0x6632f21..0x6632f34: slot [0xF9A8C78](0,0,0,0,0)
        using SlotFreeFn = void(__fastcall*)(void*, void*, void*, void*, void*);
        SlotFreeFn slotFree = reinterpret_cast<SlotFreeFn>(native::gameData<void*>(0xF9A8C78));
        slotFree(nullptr, nullptr, nullptr, nullptr, nullptr);
    } else {
        // 0x6632d06 / 0x6632dd6 / 0x6632e6a / 0x6632f06: add rdx,0x27 ; mov rsi,rax
        // 0x6632d0a / 0x6632dda / 0x6632e6e / 0x6632f0a: mov rsi,rax
        // 0x6632d0d / 0x6632ddd / 0x6632e71 / 0x6632f0d: mov rcx,rsi ; call 0xE935700
        native::sub_e935700(reinterpret_cast<void*>(blockSize));
    }
}

} // namespace

void sub_6632bf0(DeferredTransactions* a0) {
    // 0x6632bf0..0x6632c0a: prologue (push rbp/rsi/rdi, sub rsp,0xA0, lea rbp,[rsp+0x80],
    // mov [rbp+0x18],0xFFFFFFFFFFFFFFFE).

    // 0x6632c0a  mov rax,[rcx+0x10]   ; R a0+0x10 textureCap
    // 0x6632c0e  movups xmm0,[rcx]    ; R a0+0x0 {textureBegin, textureEnd}
    void* texCap = a0->textureCap;
    void* texBegin = a0->textureBegin;
    void* texEnd = a0->textureEnd;

    // 0x6632c11  movaps [rbp-0x50],xmm0   ; W stack texture {begin,end}
    // 0x6632c15  mov [rbp-0x40],rax       ; W stack textureCap
    JobVector texVec{texBegin, texEnd, texCap};    // [rbp-0x50]

    // 0x6632c24  mov rax,[rcx+0x28]   ; R a0+0x28 bufferCap
    // 0x6632c28  movups xmm0,[rcx+0x18]; R a0+0x18 {bufferBegin, bufferEnd}
    void* bufCap = a0->bufferCap;
    void* bufBegin = a0->bufferBegin;
    void* bufEnd = a0->bufferEnd;

    // 0x6632c2f  movups [rcx+0x20],xmm1   ; W a0+0x20 bufferEnd = 0
    // 0x6632c33  movups [rcx],xmm1        ; W a0+0x0  textureBegin = 0
    // 0x6632c36  movups [rcx+0x10],xmm1   ; W a0+0x10 textureCap = 0
    // The zero stores are observable in the caller's object, so they go through a
    // volatile view (the original cannot drop them, and neither may the lift).
    {
        volatile std::uint64_t* z = reinterpret_cast<volatile std::uint64_t*>(a0);
        z[4] = 0;                      // 0x6632c2f a0+0x20
        z[5] = 0;                      // 0x6632c2f a0+0x28
        z[0] = 0;                      // 0x6632c33 a0+0x00
        z[1] = 0;                      // 0x6632c33 a0+0x08
        z[2] = 0;                      // 0x6632c36 a0+0x10
        z[3] = 0;                      // 0x6632c36 a0+0x18
    }

    // 0x6632c3a  movaps [rbp-0x30],xmm0   ; W stack buffer {begin,end}
    // 0x6632c3e  mov [rbp-0x20],rax       ; W stack bufferCap
    JobVector bufVec{bufBegin, bufEnd, bufCap};    // [rbp-0x30]

    // 0x6632c19  lea rax,[0xF54E8AF]  "Deferred Texture Transactions" -> [rbp-0x38]
    // 0x6632c42  lea rax,[0xF54E847]  "Deferred Buffer Transactions"  -> [rbp-0x18]
    // Dead stores in this function; kept for fidelity.
    const char* texLabel = "Deferred Texture Transactions";   // 0x6632c19
    const char* bufLabel = "Deferred Buffer Transactions";    // 0x6632c42
    (void)texLabel;
    (void)bufLabel;

    // out at [rbp-8]: f0=count, f8[0]=data, f8[1]=cursor, f18=limit
    // 0x6632c51  lea rdx,[rbp-8]
    sub_12893d0_rdx out{};

    // One labelled vector: runJobs -> run continuations -> destroy continuations
    // -> free the continuation storage. The vector is passed BY ADDRESS; the same
    // stack storage is read again later by the direct stride-0x18 walk, so a
    // callee write through RCX is visible there (as in the original frame).
    auto process = [&](JobVector* vec) {
        // 0x6632c4d lea rcx,[rbp-0x30] / 0x6632d16 lea rcx,[rbp-0x50]
        // 0x6632c55 / 0x6632d1e  call 0x12893D0   ; sub_12893d0(&vec, &out)
        native::helpers::sub_12893d0(reinterpret_cast<sub_12893d0_rcx*>(vec), &out);

        // run loop: 0x6632c70..0x6632c7f / 0x6632d40..0x6632d4f
        //   for each job in [out.f8[0], out.f8[1]): if (job) job->vtable[1](job)
        void** data = reinterpret_cast<void**>(out.f8[0]);      // 0x6632c5b mov rsi,[rbp]
        void** cursor = reinterpret_cast<void**>(out.f8[1]);    // 0x6632c5f mov rdi,[rbp+8]
        for (void** it = data; it != cursor; ++it) {            // 0x6632c70 add rsi,8 / cmp / je
            void* job = *it;                                    // 0x6632c79 mov rcx,[rsi]
            if (job != nullptr) {                               // 0x6632c7c test rcx,rcx / je
                void** vt = *reinterpret_cast<void***>(job);    // 0x6632c81 mov rax,[rcx]
                void* runFn = vt[1];                            // 0x6632c84 mov rax,[rax+8]
                // 0x6632c88 call qword ptr [0xF99FFA0]  ; job->vtable[1](job)
                reinterpret_cast<void(__fastcall*)(void*)>(runFn)(job);
            }
        }

        // destroy loop: 0x6632cb0..0x6632cbf / 0x6632d80..0x6632d8f
        //   for each job in [out.f8[0], out.f8[1]): if (job) job->vtable[0](job, 1)
        data = reinterpret_cast<void**>(out.f8[0]);            // 0x6632c91 mov rsi,[rbp]
        cursor = reinterpret_cast<void**>(out.f8[1]);          // 0x6632c95 mov rdi,[rbp+8]
        for (void** it = data; it != cursor; ++it) {            // 0x6632cb0 add rsi,8 / cmp / je
            void* job = *it;                                    // 0x6632cb9 mov rcx,[rsi]
            if (job != nullptr) {                               // 0x6632cbc test rcx,rcx / je
                void** vt = *reinterpret_cast<void***>(job);    // 0x6632cc1 mov rax,[rcx]
                void* dtor = vt[0];                             // 0x6632cc4 mov rax,[rax]
                // 0x6632ccc call qword ptr [0xF99FFA0]  ; job->vtable[0](job, 1)
                reinterpret_cast<void(__fastcall*)(void*, std::uint64_t)>(dtor)(job, std::uint64_t{1});
            }
        }

        // free the continuation storage: 0x6632ce1..0x6632d10 / 0x6632db1..0x6632de0
        void* data2 = reinterpret_cast<void*>(out.f8[0]);      // 0x6632c9e mov rsi,[rbp]
        if (data2 != nullptr) {                                // 0x6632ca1 / 0x6632d71 test rsi,rsi / jne
            void* limit = out.f18;                             // 0x6632ce1 mov rdx,[rbp+0x10]
            freeRawStorage(data2, limit);                      // 0x6632ce5..0x6632d10
        }
    };

    // ---- buffers first (0x6632c4d..0x6632d15) ----
    process(&bufVec);

    // ---- textures second (0x6632d16..0x6632de5) ----
    process(&texVec);

    // ---- direct (stride-0x18) walk of the raw buffer job array: 0x6632de5..0x6632e74 ----
    // 0x6632de5  mov rsi,[rbp-0x30]   ; rsi = bufVec.begin (the value the callee left)
    // 0x6632de9  test rsi,rsi
    // 0x6632dec  je 0x6632E79         ; begin == 0: skip the walk and the free
    if (bufVec.begin != nullptr) {
        // 0x6632df2  mov rdi,[rbp-0x28]   ; rdi = bufVec.end
        JobElem* it = reinterpret_cast<JobElem*>(bufVec.begin);
        JobElem* end = reinterpret_cast<JobElem*>(bufVec.end);
        for (; it != end; ++it) {        // 0x6632e00 add rsi,0x18 / cmp / je
            // 0x6632e09  mov rcx,[rsi+0x10]   ; rcx = refObj
            // 0x6632e0d  test rcx,rcx / je
            void* refObj = it->refObj;
            if (refObj != nullptr) {
                // 0x6632e12 mov rax,[rcx]  ; 0x6632e15 mov rax,[rax]   ; vtable[0]
                // 0x6632e18 mov edx,1
                // 0x6632e1d call qword ptr [0xF99FFA0]  ; refObj->vtable[0](refObj, 1)
                void** vt = *reinterpret_cast<void***>(refObj);
                reinterpret_cast<void(__fastcall*)(void*, std::uint64_t)>(
                    vt[0])(refObj, std::uint64_t{1});
            }
            // 0x6632e23  mov rcx,[rsi+8]    ; rcx = jobObj
            // 0x6632e27  test rcx,rcx / je
            void* jobObj = it->jobObj;
            if (jobObj != nullptr) {
                RefCounted* rc = reinterpret_cast<RefCounted*>(jobObj);
                // 0x6632e2c lock dec dword ptr [rcx+0xC]   ; --strong
                // 0x6632e30 jne short                  ; skip if strong != 0
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->strong)) == 0) {
                    // 0x6632e32 mov rax,[rcx]  ; 0x6632e35 mov rax,[rax+8]   ; vtable[1]
                    // 0x6632e39 call qword ptr [0xF99FFA0]  ; jobObj->vtable[1](jobObj)
                    void** vt = *reinterpret_cast<void***>(jobObj);
                    reinterpret_cast<void(__fastcall*)(void*)>(
                        vt[1])(jobObj);
                }
            }
        }
        // free the raw buffer job-array storage: 0x6632e45..0x6632e74
        // 0x6632e45 rdx = [rbp-0x20] (bufVec.cap); 0x6632e4c..0x6632e74 free
        freeRawStorage(bufVec.begin, bufVec.cap);
    }

    // ---- direct (stride-0x18) walk of the raw texture job array: 0x6632e79..0x6632f10 ----
    // 0x6632e79  mov rsi,[rbp-0x50]   ; rsi = texVec.begin
    // 0x6632e7d  test rsi,rsi
    // 0x6632e80  je 0x6632F16         ; begin == 0: skip the walk and the free
    if (texVec.begin != nullptr) {
        // 0x6632e86  mov rdi,[rbp-0x48]   ; rdi = texVec.end
        JobElem* it = reinterpret_cast<JobElem*>(texVec.begin);
        JobElem* end = reinterpret_cast<JobElem*>(texVec.end);
        for (; it != end; ++it) {        // 0x6632ea0 add rsi,0x18 / cmp / je
            // 0x6632ea9  mov rcx,[rsi+0x10]   ; rcx = refObj
            // 0x6632ead  test rcx,rcx / je
            void* refObj = it->refObj;
            if (refObj != nullptr) {
                // 0x6632eb2 mov rax,[rcx]  ; 0x6632eb5 mov rax,[rax]   ; vtable[0]
                // 0x6632eb8 mov edx,1
                // 0x6632ebd call qword ptr [0xF99FFA0]  ; refObj->vtable[0](refObj, 1)
                void** vt = *reinterpret_cast<void***>(refObj);
                reinterpret_cast<void(__fastcall*)(void*, std::uint64_t)>(
                    vt[0])(refObj, std::uint64_t{1});
            }
            // 0x6632ec3  mov rcx,[rsi+8]    ; rcx = jobObj
            // 0x6632ec7  test rcx,rcx / je
            void* jobObj = it->jobObj;
            if (jobObj != nullptr) {
                RefCounted* rc = reinterpret_cast<RefCounted*>(jobObj);
                // 0x6632ecc lock dec dword ptr [rcx+0xC]   ; --strong
                // 0x6632ed0 jne short                  ; skip if strong != 0
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rc->strong)) == 0) {
                    // 0x6632ed2 mov rax,[rcx]  ; 0x6632ed5 mov rax,[rax+8]   ; vtable[1]
                    // 0x6632ed9 call qword ptr [0xF99FFA0]  ; jobObj->vtable[1](jobObj)
                    void** vt = *reinterpret_cast<void***>(jobObj);
                    reinterpret_cast<void(__fastcall*)(void*)>(
                        vt[1])(jobObj);
                }
            }
        }
        // free the raw texture job-array storage: 0x6632ee5..0x6632f10
        // 0x6632ee5 rdx = [rbp-0x40] (texVec.cap); 0x6632eec..0x6632f10 free
        freeRawStorage(texVec.begin, texVec.cap);
    }

    // 0x6632f16: add rsp,0xA0 ; pop rdi ; pop rsi ; pop rbp ; ret
    return;
}

LIFT_FN(sub_6632bf0, "sub_6632bf0", 0x6632bf0, sub_6632bf0, nullptr);

} // namespace native
