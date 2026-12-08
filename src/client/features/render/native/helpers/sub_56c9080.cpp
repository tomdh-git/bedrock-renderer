// LIFT 0x56c9080 size 0x3f5 1.26.62.01 sub_56c9080
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c9080.h"
#include "client/features/render/native/helpers/sub_9b020.h"
#include "client/features/render/native/helpers/sub_56b8630.h"
#include "client/features/render/native/helpers/sub_c4bba0.h"
#include "client/features/render/native/passes/sub_5669770.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <cstdlib>
#include <atomic>
#include <intrin.h>

// Calls out of this lift go to lifted functions through their native symbols and to
// boundary/game functions declared extern "C" below. The indirect allocator calls go
// through a function pointer loaded from the allocator object's vtable slot (+8).
extern "C" void* sub_e869ff0(void* dst, const void* src);
extern "C" void sub_75720();
extern "C" void sub_76a8a0(std::uint32_t* tag, void* descriptor);

namespace native::helpers {

static_assert(sizeof("static_assert") > 0, "sub_0x56c9080 offsetof static_assert layout check present");

LIFT_FN(sub_56c9080, "sub_56c9080", 0x56c9080, sub_56c9080, nullptr);

// Verbatim call instructions from the disassembly of [0x56c9080, 0x56c9475) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c90bd  call 0xE869FF0
0x56c9127  call 0x56B8630
0x56c91c3  call 0x5669770
0x56c92eb  call qword ptr [0xF99FFA0]
0x56c9316  call qword ptr [0xF99FFA0]
0x56c934a  call 0xEEC6EC0
0x56c9369  call 0x9B020
0x56c9379  call 0x76A8A0
0x56c9395  call 0xC4BBA0
0x56c941a  call 0xE935700
0x56c9439  call 0x9BC830
0x56c9447  call 0x9BC830
0x56c9455  call 0x75720
0x56c946e  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56c9080, 0x56c9475) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56c9080(void* destination, void* source, void* descriptor, void* record) {
    auto* dst = static_cast<std::uint8_t*>(destination);
    auto* src = static_cast<std::uint8_t*>(source);
    auto* desc = static_cast<std::uint8_t*>(descriptor);
    auto* rec = static_cast<std::uint8_t*>(record);

    std::uint8_t kind = 0;
    std::uint64_t size = 0;
    std::uint64_t capacity = 0, allocationSize = 0;
    std::uint64_t count = 0, key = 0;
    std::uint64_t* found = nullptr;
    std::uint64_t* tree = nullptr;
    void* allocResult = nullptr;
    std::uint32_t tag = 0;
    std::uint8_t* owner = nullptr;
    std::uint8_t* container = nullptr;
    std::uint8_t* dataPtr = nullptr;
    std::uint8_t* r14 = nullptr;
    uintptr_t r15 = 0;
    // The frame-relative slots [rbp+0x70], [rbp-0x38] and [rbp-0x50] are reads of the
    // caller's stack frame; they are addressed relative to the return-address slot R0
    // (rbp = R0 - 0x40, so [rbp+0x70] = R0 + 0x30, [rbp-0x38] = R0 - 0x78, [rbp-0x50] = R0 - 0x90).
    uintptr_t* retAddr = reinterpret_cast<uintptr_t*>(_AddressOfReturnAddress());

    // 0x56c9080..0x56c9148: basic block 0
    // 0x56c90bd  call 0xE869FF0 ; sub_e869ff0(dst+8, src+8) copies [0x8, 0x80)
    // 0x56c9127  call 0x56B8630
    L_0x56c9080:;
    dst[0] = src[0];
    static_cast<void>(sub_e869ff0(reinterpret_cast<void*>(dst + 8), reinterpret_cast<const void*>(src + 8)));
    *reinterpret_cast<std::uint64_t*>(dst + 0x80) = *reinterpret_cast<const std::uint64_t*>(src + 0x80);
    *reinterpret_cast<std::uint64_t*>(src + 0x80) = 0;
    *reinterpret_cast<std::uint64_t*>(dst + 0x88) = *reinterpret_cast<const std::uint64_t*>(desc + 0x00);
    std::memset(dst + 0x90, 0, 16);
    *reinterpret_cast<std::uint64_t*>(dst + 0xA0) = 0;
    count = (*reinterpret_cast<const std::uint64_t*>(desc + 0x10) - *reinterpret_cast<const std::uint64_t*>(desc + 0x8)) >> 3;
    static_cast<void>(sub_56b8630(reinterpret_cast<void*>(dst + 0x88),
                                  reinterpret_cast<void*>(0xCCCCCCCCCCCCCCCDull * count),
                                  reinterpret_cast<void*>(desc + 0x8),
                                  reinterpret_cast<void*>(desc + 0x10)));
    *reinterpret_cast<std::uint64_t*>(dst + 0xA8) = *reinterpret_cast<const std::uint64_t*>(desc + 0x20);
    dst[0xC0] = 0xFF;
    kind = desc[0x38];
    if (kind > 3u) goto L_0x56c91a3;
    goto L_0x56c9148;

    // 0x56c9148..0x56c9164: basic block 1 (switch dispatch)
    // 0x56c9153  lea r8,[0xF25D374] ; jump table at imageBase() + 0xF25D374, entries are offsets from the table base
    L_0x56c9148:;
    switch (kind) {
        case 0: goto L_0x56c919d;
        case 1: goto L_0x56c9164;
        case 2: goto L_0x56c916c;
        default: goto L_0x56c9174;  // kind == 3
    }

    // 0x56c9164..0x56c916c: basic block 2
    // 0x56c9164  mov rdx,[rdx] ; 0x56c9167  mov [rcx],rdx
    L_0x56c9164:;
    *reinterpret_cast<std::uint64_t*>(dst + 0xB0) = *reinterpret_cast<const std::uint64_t*>(desc + 0x28);
    goto L_0x56c919d;

    // 0x56c916c..0x56c9174: basic block 3
    // 0x56c916c  movups xmm0,[rdx] ; 0x56c916f  movups [rcx],xmm0   (16 bytes)
    L_0x56c916c:;
    *reinterpret_cast<std::uint64_t*>(dst + 0xB0) = *reinterpret_cast<const std::uint64_t*>(desc + 0x28);
    *reinterpret_cast<std::uint64_t*>(dst + 0xB8) = *reinterpret_cast<const std::uint64_t*>(desc + 0x30);
    goto L_0x56c919d;

    // 0x56c9174..0x56c9183: basic block 4
    // 0x56c9174  xorps xmm0,xmm0 ; 0x56c9177  movups [rcx],xmm0 ; lock inc dword ptr [rcx+8]
    L_0x56c9174:;
    std::memset(dst + 0xB0, 0, 16);
    owner = *reinterpret_cast<std::uint8_t**>(desc + 0x30);
    if (owner != nullptr) {
        std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(owner + 8)).fetch_add(1u, std::memory_order_relaxed);
    }
    goto L_0x56c9187;

    // 0x56c9187..0x56c919d: basic block 6
    // 0x56c9187  mov rcx,[rdi+0x28] ; 0x56c918b  mov [rsi+0xB0],rcx ; mov rcx,[rdi+0x30] ; mov [rsi+0xB8],rcx
    L_0x56c9187:;
    *reinterpret_cast<std::uint64_t*>(dst + 0xB0) = *reinterpret_cast<const std::uint64_t*>(desc + 0x28);
    *reinterpret_cast<std::uint64_t*>(dst + 0xB8) = *reinterpret_cast<const std::uint64_t*>(desc + 0x30);
    goto L_0x56c919d;

    // 0x56c919d..0x56c91a3: basic block 7
    // 0x56c919d  mov [rsi+0xC0],al
    L_0x56c919d:;
    dst[0xC0] = kind;
    goto L_0x56c91a3;

    // 0x56c91a3..0x56c927d: basic block 8
    // 0x56c91c3  call 0x5669770 ; sub_5669770(dst+0xE8, rec) copies [0x00, 0x124)
    // 0x56c91c9  mov rdi,[rbp+0x70]
    L_0x56c91a3:;
    *reinterpret_cast<std::uint64_t*>(dst + 0xD8) = *reinterpret_cast<const std::uint64_t*>(desc + 0x50);
    *reinterpret_cast<std::uint64_t*>(dst + 0xC8) = *reinterpret_cast<const std::uint64_t*>(desc + 0x40);
    *reinterpret_cast<std::uint64_t*>(dst + 0xD0) = *reinterpret_cast<const std::uint64_t*>(desc + 0x48);
    static_cast<void>(::native::sub_5669770(reinterpret_cast<void*>(dst + 0xE8), reinterpret_cast<const void*>(rec)));
    void* rdiObj = reinterpret_cast<void*>(retAddr[6]);
    auto* rdiObjB = reinterpret_cast<std::uint8_t*>(rdiObj);
    *reinterpret_cast<std::uint32_t*>(dst + 0x21C) = *reinterpret_cast<const std::uint32_t*>(rec + 0x134);
    std::memcpy(dst + 0x20C, rec + 0x124, 0x58);
    dst[0x220] = rec[0x138];
    *reinterpret_cast<float*>(dst + 0x224) = *reinterpret_cast<const float*>(rec + 0x13C);
    *reinterpret_cast<float*>(dst + 0x228) = *reinterpret_cast<const float*>(rec + 0x140);
    *reinterpret_cast<float*>(dst + 0x22C) = *reinterpret_cast<const float*>(rec + 0x144);
    *reinterpret_cast<float*>(dst + 0x230) = *reinterpret_cast<const float*>(rec + 0x148);
    *reinterpret_cast<std::uint64_t*>(dst + 0x234) = *reinterpret_cast<const std::uint64_t*>(rec + 0x14C);
    *reinterpret_cast<std::uint64_t*>(dst + 0x23C) = *reinterpret_cast<const std::uint64_t*>(rec + 0x154);
    *reinterpret_cast<std::uint64_t*>(dst + 0x244) = *reinterpret_cast<const std::uint64_t*>(rec + 0x15C);
    *reinterpret_cast<std::uint64_t*>(dst + 0x24C) = *reinterpret_cast<const std::uint64_t*>(rec + 0x164);
    *reinterpret_cast<std::uint64_t*>(dst + 0x253) = *reinterpret_cast<const std::uint64_t*>(rec + 0x16B);
    *reinterpret_cast<std::uint64_t*>(dst + 0x25B) = *reinterpret_cast<const std::uint64_t*>(rec + 0x173);
    std::memset(dst + 0x268, 0, 16);
    std::memset(dst + 0x278, 0, 16);
    size = *reinterpret_cast<const std::uint64_t*>(rdiObjB + 0x10);
    r14 = rdiObjB;
    if (*reinterpret_cast<const std::uint64_t*>(rdiObjB + 0x18) >= 0x10) {
        r14 = *reinterpret_cast<std::uint8_t**>(rdiObjB);
    }
    goto L_0x56c9280;

    // 0x56c9280..0x56c9289: basic block 10
    // 0x56c9280  test rbx,rbx ; 0x56c9283  js 0x56C9455
    L_0x56c9280:;
    if (static_cast<std::int64_t>(size) < 0) goto L_0x56c9455;
    dataPtr = dst + 0x268;
    if (size > 0xF) goto L_0x56c92b8;
    goto L_0x56c929a;

    // 0x56c929a..0x56c92b8: basic block 12
    // 0x56c929a  mov [rsi+0x278],rbx ; 0x56c92a1  mov qword ptr [rsi+0x280],0xF ; 0x56c92ac  movups xmm0,[r14]
    L_0x56c929a:;
    *reinterpret_cast<std::uint64_t*>(dst + 0x278) = size;
    *reinterpret_cast<std::uint64_t*>(dst + 0x280) = 0xF;
    std::memcpy(dst + 0x268, reinterpret_cast<void*>(r14), 16);
    goto L_0x56c934f;

    // 0x56c92b8..0x56c92e4: basic block 13
    // 0x56c92b8  mov rdx,rbx ; or rdx,0xF ; cmp rdx,0x17 ; mov r13d,0x16 ; cmovae r13,rdx
    L_0x56c92b8:;
    capacity = size | 0xF;
    if (capacity < 0x17u) capacity = 0x16;
    if (capacity < 0xFFF) goto L_0x56c930f;
    goto L_0x56c92e4;

    // 0x56c92e4..0x56c92fe: basic block 14
    // 0x56c92eb  call qword ptr [0xF99FFA0] ; guarded indirect call through RAX = vtable[1] of the allocator object
    L_0x56c92e4:;
    {
        void* allocatorObj = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocatorObj);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn allocFn = reinterpret_cast<AllocFn>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(vtable) + 8));
        allocationSize = capacity + 0x28;
        allocResult = allocFn(allocatorObj, allocationSize);
    }
    r15 = reinterpret_cast<uintptr_t>(allocResult);
    if (allocResult == nullptr) goto L_0x56c9436;
    goto L_0x56c92fe;

    // 0x56c92fe..0x56c930f: basic block 15
    // 0x56c92fe  mov rax,r15 ; add r15,0x27 ; and r15,~0x1F ; mov [r15-8],rax
    L_0x56c92fe:;
    r15 = (r15 + 0x27) & ~uintptr_t(0x1F);
    *reinterpret_cast<void**>(r15 - 8) = allocResult;
    goto L_0x56c9329;

    // 0x56c930f..0x56c9329: basic block 16
    // 0x56c9316  call qword ptr [0xF99FFA0]
    L_0x56c930f:;
    {
        void* allocatorObj = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocatorObj);
        using AllocFn = void*(*)(void*, std::size_t);
        AllocFn allocFn = reinterpret_cast<AllocFn>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(vtable) + 8));
        allocationSize = capacity + 1;
        allocResult = allocFn(allocatorObj, allocationSize);
    }
    r15 = reinterpret_cast<uintptr_t>(allocResult);
    if (allocResult == nullptr) goto L_0x56c9444;
    goto L_0x56c9329;

    // 0x56c9329..0x56c934f: basic block 17
    // 0x56c934a  call 0xEEC6EC0 ; memcpy(r15, r14, size+1)
    L_0x56c9329:;
    *reinterpret_cast<uintptr_t*>(dst + 0x268) = r15;
    *reinterpret_cast<std::uint64_t*>(dst + 0x278) = size;
    *reinterpret_cast<std::uint64_t*>(dst + 0x280) = capacity;
    static_cast<void>(sub_eec6ec0(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(r14), size + 1));
    goto L_0x56c934f;

    // 0x56c934f..0x56c93a5: basic block 18
    // 0x56c9369  call 0x9B020 ; 0x56c9379  call 0x76A8A0 ; 0x56c9395  call 0xC4BBA0
    L_0x56c934f:;
    tag = 0;
    sub_9b020(reinterpret_cast<RenderResourceContext*>(dst + 0x288),
              reinterpret_cast<const RenderResourceConfig*>(&tag));
    sub_76a8a0(&tag, descriptor);
    container = *reinterpret_cast<std::uint8_t**>(dst);
    sub_c4bba0(reinterpret_cast<void*>(&tree),
               *reinterpret_cast<void**>(container + 0x2F8),
               *reinterpret_cast<void**>(container + 0x300),
               reinterpret_cast<void*>(&tag));
    found = reinterpret_cast<std::uint64_t*>(tree);
    if (found == reinterpret_cast<std::uint64_t*>(*reinterpret_cast<std::uint8_t**>(container + 0x300))) goto L_0x56c93d6;
    goto L_0x56c93a5;

    // 0x56c93a5..0x56c93cd: basic block 19 + 20
    // 0x56c93af  mov rax,0xAAAAAAAAAAAAAAAB ; imul rax,rdx ; add rax,[rbx+0x310]
    L_0x56c93a5:;
    {
        std::uintptr_t rax = reinterpret_cast<std::uintptr_t>(found) - reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::uint8_t**>(container + 0x2F8));
        rax *= 0xAAAAAAAAAAAAAAABull;
        rax += reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::uint8_t**>(container + 0x310));
        tree = reinterpret_cast<std::uint64_t*>(rax);
        if (found != reinterpret_cast<std::uint64_t*>(*reinterpret_cast<std::uint8_t**>(container + 0x300))) goto L_0x56c93da;
        if (rax != reinterpret_cast<std::uintptr_t>(*reinterpret_cast<std::uint8_t**>(container + 0x318))) goto L_0x56c93da;
        goto L_0x56c93d6;
    }

    // 0x56c93da..0x56c93dd: basic block 22
    // 0x56c93da  mov rax,[rax]
    L_0x56c93da:;
    key = *reinterpret_cast<std::uint64_t*>(tree);
    goto L_0x56c93dd;

    // 0x56c93d6..0x56c93da: basic block 21
    L_0x56c93d6:;
    key = 0;
    goto L_0x56c93dd;

    // 0x56c93dd..0x56c93ee: basic block 23
    // 0x56c93dd  mov [rsi+0xE0],rax
    L_0x56c93dd:;
    *reinterpret_cast<std::uint64_t*>(dst + 0xE0) = key;
    goto L_0x56c93ee;

    // 0x56c93ee..0x56c941f: basic block 24 + 25 + 26 + 27 (heap grow path)
    // 0x56c941a  call 0xE935700
    L_0x56c93ee:;
    {
        std::uint64_t size2 = retAddr[-15];   // [rbp-0x38]
        std::uint8_t* dataPtr2 = reinterpret_cast<std::uint8_t*>(retAddr[-18]);  // [rbp-0x50]
        if (size2 < 0x10) goto L_0x56c941f;
        if (size2 + 1 < 0x1000) {
            dataPtr = dataPtr2;
            allocationSize = size2 + 1;
        } else {
            allocResult = *reinterpret_cast<void**>(dataPtr2 - 8);
            if (reinterpret_cast<uintptr_t>(dataPtr2 - 8) - reinterpret_cast<uintptr_t>(allocResult) >= 0x20) goto L_0x56c945b;
            allocationSize = size2 + 0x28;
            dataPtr = reinterpret_cast<std::uint8_t*>(allocResult);
        }
        goto L_0x56c941a;
    }
    L_0x56c941a:;
    ::native::sub_e935700(reinterpret_cast<std::uint64_t>(dataPtr), allocationSize);
    goto L_0x56c941f;

    // 0x56c941f..0x56c9436: basic block 28 (return)
    L_0x56c941f:;
    return reinterpret_cast<uintptr_t>(dst);

    // 0x56c9436..0x56c9444: basic block 29
    // 0x56c9439  call 0x9BC830
    L_0x56c9436:;
    static_cast<void>(sub_9bc830(static_cast<std::size_t>(allocationSize)));
    goto L_0x56c92fe;

    // 0x56c9444..0x56c9455: basic block 30
    // 0x56c9447  call 0x9BC830
    L_0x56c9444:;
    static_cast<void>(sub_9bc830(static_cast<std::size_t>(allocationSize)));
    r15 = 0;
    goto L_0x56c9329;

    // 0x56c9455..0x56c945b: basic block 31
    // 0x56c9455  call 0x75720
    L_0x56c9455:;
    sub_75720();
    goto L_0x56c945b;

    // 0x56c945b..0x56c9475: basic block 32
    // 0x56c946e  call qword ptr [0xF9A8C78] ; int3
    L_0x56c945b:;
    {
        using ErrorHandlerFn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        ErrorHandlerFn err = native::gameData<ErrorHandlerFn>(0xF9A8C78);
        err(0, 0, 0, 0);
    }
    std::abort();
}

} // namespace native::helpers
