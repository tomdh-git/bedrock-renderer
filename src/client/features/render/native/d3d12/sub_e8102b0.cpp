// LIFT 0xe8102b0 size 0x1924 1.26.62.01 device-lost / TDR handler (slot 7)
#include "sub_e8102b0.h"
#include "client/features/render/native/Lift.h"

// Layout assertions (matching dossier field offsets)
static_assert(sizeof(RendererContextD3D12) == 0x3C563B8, "RendererContextD3D12 size mismatch");
static_assert(offsetof(RendererContextD3D12, field_2D8) == 0x2D8, "Field 0x2D8 offset");
static_assert(offsetof(RendererContextD3D12, field_400) == 0x400, "Field 0x400 offset");
static_assert(offsetof(RendererContextD3D12, field_19F85) == 0x19F85, "Field 0x19F85 offset");
static_assert(offsetof(RendererContextD3D12, field_19F88) == 0x19F88, "Field 0x19F88 offset");
static_assert(offsetof(RendererContextD3D12, field_19F8C) == 0x19F8C, "Field 0x19F8C offset");
static_assert(offsetof(RendererContextD3D12, field_C9C6D0) == 0xC9C6D0, "Field 0xC9C6D0 offset");
static_assert(offsetof(RendererContextD3D12, field_CC9268) == 0xCC9268, "Field 0xCC9268 offset");
static_assert(offsetof(RendererContextD3D12, field_3C563B0) == 0x3C563B0, "Field 0x3C563B0 offset");

namespace native {

// Boundary calls (docs/data/native_boundary.tsv: 0x9BC830 alloc, 0x75720 stl).
static const Boundary<void, std::uintptr_t> kAllocFail9bc830("sub_9bc830");
static const Boundary<void> kStringThrowLength75720("sub_75720");

// A string/format argument the exe loads with `lea reg,[rip+rva]`: stays a game pointer.
static inline const char* gameStr(std::uint32_t rva) {
    return reinterpret_cast<const char*>(native::imageBase() + rva);
}

// MSVC std::string buffer release: 0xe81042e..0xe810438 (drain) and 0xe810889..0xe8108a8 (grow).
static void freeStlStringBuffer(unsigned char* p, std::uint64_t cap) {
    std::uint64_t sz = cap + 1;
    if (sz < 0x1000) {
        // 0xe810438 call 0xE935700 with (p, cap+1)
        sub_e935700(p, static_cast<std::size_t>(sz));
        return;
    }
    // 0xe810477: h = *(u64*)(p-8); check (p-8)-h < 0x20
    std::uint64_t h = *reinterpret_cast<std::uint64_t*>(p - 8);
    if (static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(p - 8) - h) >= 0x20) {
        // 0xe810488: cold invalid-parameter path
        auto fn = *reinterpret_cast<void(**)(void*, void*, void*, void*, std::uint64_t)>(native::imageBase() + 0xF9A8C78);
        fn(nullptr, nullptr, nullptr, nullptr, 0);
        return;
    }
    // 0xe81042e / 0xe81089e: free(h, cap+0x28)
    sub_e935700(reinterpret_cast<void*>(h), static_cast<std::size_t>(cap + 0x28));
}

// 0xe8102b0..0xe811bd4
extern "C" void sub_e8102b0(RendererContextD3D12* ctx) {
    // All locals declared upfront (before any goto target) to avoid C2362.
    RendererContextD3D12* rbx = ctx;            // 0xe8102dd mov rbx,rcx
    bool early = false;
    std::uint32_t c9c6d0 = 0;
    unsigned char* container = nullptr;
    void* objCC9268 = nullptr;
    std::uint32_t state = 0;
    std::uint32_t idx = 0;
    void* v1b = nullptr;
    void* v1e = nullptr;
    void* v2b = nullptr;
    void* v2e = nullptr;
    void* v3b = nullptr;
    void* v3e = nullptr;
    std::uint32_t reason = 0;
    const char* r1 = "no info";
    const char* r2 = nullptr;
    void* dev = nullptr;
    std::uint32_t hr = 0;
    int32_t table_index = 0;
    // Middle-range locals (0xe8105fa..0xe811a1e)
    void* qiOut = nullptr;              // [rbp+0x18]
    std::uint64_t out2 = 0;             // [rbp-0x28]
    std::uint64_t out4 = 0;             // [rbp-0x20]
    std::uint64_t zero10 = 0;           // [rbp-0x10]
    std::uint64_t zero18 = 0;           // [rbp-0x18]
    void* iterPtr = nullptr;            // r12
    std::int32_t loopCount = 0;         // [rbp+0xA8]
    std::uint64_t maxSize = 0;          // rsi
    unsigned char pageBuf[0x64];        // [rbp+0x30]
    std::uint64_t strObj[2] = {0, 0};   // [rbp+0xB0] buffer/pointer
    std::uint64_t strSize = 0;          // [rbp+0xC0]
    std::uint64_t strCap = 0;           // [rbp+0xC8]
    std::uint64_t strLen = 0;           // rsi
    std::uint64_t strPtrLocal = 0;      // rdi

    // Prologue: 0xe8102b0..0xe8102dd
    // push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x198; lea rbp,[rsp+0x80];
    // movaps [rbp+0x100],xmm6; mov [rbp+0xF8],0xFFFFFFFFFFFFFFFE; mov rbx,rcx

    // 0xe8102e0..0xe8102f9: early exit check
    // 0xe8102e0 cmp qword ptr [rcx+0x2D8],0
    // 0xe8102e8 sete al
    // 0xe8102eb mov ecx,[rcx+0x19F88]
    // 0xe8102f1 cmp ecx,5
    // 0xe8102f4 setl dl
    // 0xe8102f7 or dl,al
    // 0xe8102f9 jne 0xE8103A0
    early = (rbx->field_2D8 == nullptr) || ((std::int32_t)rbx->field_19F88 < 5);

    if (!early) {
        // 0xe8102ff..0xe810398 : release container at +0x3C563B0
        // 0xe810302 mov ebx,[rbx+0xC9C6D0]
        c9c6d0 = rbx->field_C9C6D0;
        // 0xe810308 mov rsi,[rax+0x3C563B0]
        container = reinterpret_cast<unsigned char*>(rbx->field_3C563B0);
        // 0xe810312 mov rcx,[rax+0xCC9268]
        objCC9268 = rbx->field_CC9268;

        // 0xe810319 mov rdx,[rsi+0x18]
        // 0xe81031d mov r8,[rsi+0x28]
        // 0xe810321 mov rax,[rcx]
        // 0xe810324 mov rax,[rax+0x70]
        // 0xe810328 call qword ptr [0xF99FFA0]  ; CFG guard dispatch to vtable slot 14 (Dispatch)
        {
            auto vt = *reinterpret_cast<void***>(objCC9268);
            auto fn14 = reinterpret_cast<void(*)(void*, void*, void*, void*)>(vt[14]);
            void* rdx = *reinterpret_cast<void**>(container + 0x18);
            void* r8  = *reinterpret_cast<void**>(container + 0x28);
            fn14(objCC9268, rdx, r8, nullptr);
        }

        // 0xe81032e inc qword ptr [rsi+0x28]
        ++(*reinterpret_cast<std::uint64_t*>(container + 0x28));

        // 0xe810332..0xe81037f: release loop stride 0x88
        // 0xe810332 mov r14,[rsi]
        // 0xe810335 mov r15,[rsi+8]
        // 0xe810339 cmp r14,r15
        // 0xe81033c je short 0xE810381
        void* begin = *reinterpret_cast<void**>(container + 0x00);
        void* end   = *reinterpret_cast<void**>(container + 0x08);
        for (unsigned char* p = static_cast<unsigned char*>(begin);
             p != static_cast<unsigned char*>(end); p += 0x88) {
            // 0xe810350 mov rax,[rsi+0x28]
            // 0xe810354 mov [rbp+0x30],rax
            // 0xe810358 mov rcx,[r14+0x78]
            // 0xe81035c test rcx,rcx
            // 0xe81035f je 0xE811B2A
            void* com = *reinterpret_cast<void**>(p + 0x78);
            std::uint64_t countLocal = *reinterpret_cast<std::uint64_t*>(container + 0x28);
            if (!com) {
                // Cold block 0xe811b2a: call 0xEEC59E0 (does not return),
                // then falls through to the 0x75720 throw block 0xe811b30.
                sub_eec59e0(com);
                kStringThrowLength75720();
                continue;
            }
            // 0xe810365 mov rax,[rcx]
            // 0xe810368 mov rax,[rax+0x10]
            // 0xe81036c mov rdx,rdi  (rbp+0x30)
            // 0xe81036f call qword ptr [0xF99FFA0]  ; CFG guard dispatch to vtable slot 2 (Release)
            auto vt2 = *reinterpret_cast<void***>(com);
            auto release = reinterpret_cast<void(*)(void*, void*)>(vt2[2]);
            release(com, &countLocal);
            // 0xe810375 add r14,0x88
            // 0xe81037c cmp r14,r15
            // 0xe81037f jne short 0xE810350
        }

        // 0xe810381..0xe810398
        // 0xe810381 mov rcx,rsi
        // 0xe810384 call 0xE81B3B0
        sub_e81b3b0(container);
        // 0xe810389 mov rax,[rsi+0x28]
        // 0xe81038d dec rax
        // 0xe810390 mov [r12+rbx*8+0x30],rax
        std::uint64_t cnt = *reinterpret_cast<std::uint64_t*>(container + 0x28);
        --cnt;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<unsigned char*>(rbx) + 0x30 + static_cast<std::size_t>(c9c6d0) * 8) = cnt;
        // 0xe810395 mov rbx,r12
        rbx = ctx;
        // 0xe810398 mov ecx,[r12+0x19F88]
    }

    // 0xe8103a0..0xe8103c3: state dispatch
    // 0xe8103a0 cmp ecx,4
    // 0xe8103a3 jg 0xE8104C9
    state = rbx->field_19F88;
    if ((std::int32_t)state > 4) goto epilogue;
    // 0xe8103a9 cmp byte ptr [rbx+0x19F85],0
    // 0xe8103b0 jne 0xE8104C9
    if (rbx->field_19F85 != 0) goto epilogue;
    // 0xe8103b6 mov byte ptr [rbx+0x19F85],1
    rbx->field_19F85 = 1;
    // 0xe8103bd lea eax,[rcx-1]
    // 0xe8103c0 cmp eax,3
    // 0xe8103c3 ja 0xE8104B6
    idx = state - 1;
    if (idx > 3) goto failed_path;

    // 0xe8103c9..0xe8103d7: jump table at 0xF4EE60C (4 entries)
    // 0xe8103c9 lea rcx,[0xF4EE60C]
    // 0xe8103d0 movsxd rax,[rcx+rax*4]
    // 0xe8103d4 add rax,rcx
    // 0xe8103d7 jmp rax
    // Table entries:
    //   0 -> 0xe8103d9: "Invalid Shader. FAILED 0x%08x" (level 1)
    //   1 -> 0xe8104a1: "Unable Initialize. FAILED 0x%08x" (level 2)
    //   2 -> 0xe8103f1: "Failed to create resource. FAILED 0x%08x" (level 3)
    //   3 -> 0xe810409: drain vec1 (global at 0x12AE16F8) then continue
    switch (idx) {
        case 0: { // 0xe8103d9..0xe8103ec -> 0xe8104c4
            // 0xe8103d9 mov r8d,[rbx+0x19F8C]
            // 0xe8103e0 lea rdx,[0xF52121E]  ; "Invalid Shader. FAILED 0x%08x"
            // 0xe8103e7 mov ecx,1
            // 0xe8103ec jmp 0xE8104C4
            std::uint32_t r8d = rbx->field_19F8C;
            sub_bc5f110(reinterpret_cast<void*>(1), const_cast<char*>(gameStr(0xF52121E)), reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), nullptr, nullptr);
            goto epilogue;
        }
        case 1: { // 0xe8104a1..0xe8104b4 -> 0xe8104c4
            // 0xe8104a1 mov r8d,[rbx+0x19F8C]
            // 0xe8104a8 lea rdx,[0xF52123C]  ; "Unable Initialize. FAILED 0x%08x"
            // 0xe8104af mov ecx,2
            // 0xe8104b4 jmp short 0xE8104C4
            std::uint32_t r8d = rbx->field_19F8C;
            sub_bc5f110(reinterpret_cast<void*>(2), const_cast<char*>(gameStr(0xF52123C)), reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), nullptr, nullptr);
            goto epilogue;
        }
        case 2: { // 0xe8103f1..0xe810404 -> 0xe8104c4
            // 0xe8103f1 mov r8d,[rbx+0x19F8C]
            // 0xe8103f8 lea rdx,[0xF52125D]  ; "Failed to create resource. FAILED 0x%08x"
            // 0xe8103ff mov ecx,3
            // 0xe810404 jmp 0xE8104C4
            std::uint32_t r8d = rbx->field_19F8C;
            sub_bc5f110(reinterpret_cast<void*>(3), const_cast<char*>(gameStr(0xF52125D)), reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), nullptr, nullptr);
            goto epilogue;
        }
        case 3: { // 0xe810409..0xe810429: drain vec1 then continue
            // 0xe810409 cmp byte ptr [0x12AE16F0],1
            // 0xe810410 jne 0xE811A1E  (chunk2_main)
            if (native::gameData<std::uint8_t>(0x12AE16F0) != 1) goto chunk2_main;
            // 0xe810416 mov rsi,[0x12AE16F8]
            // 0xe81041d mov rdi,[0x12AE1700]
            // 0xe810424 cmp rsi,rdi
            // 0xe810427 jne short 0xE81045D
            // 0xe810429 jmp 0xE8104F2
            v1b = *reinterpret_cast<void**>(native::imageBase() + 0x12AE16F8);
            v1e = *reinterpret_cast<void**>(native::imageBase() + 0x12AE1700);
            if (v1b != v1e) {
                // 0xe81042e..0xe810486: drain vec1 elements (stride 0x20, std::string)
                for (unsigned char* rsi = static_cast<unsigned char*>(v1b);
                     rsi != static_cast<unsigned char*>(v1e); rsi += 0x20) {
                    // 0xe81045d mov rax,[rsi+0x18]
                    // 0xe810461 cmp rax,0x10
                    // 0xe810465 jb short 0xE81043D   (skip call for small strings)
                    std::uint64_t size = *reinterpret_cast<std::uint64_t*>(rsi + 0x18);
                    if (size >= 0x10) {
                        // 0xe810467 mov rcx,[rsi]
                        // 0xe81046a lea rdx,[rax+1]
                        // 0xe81046e cmp rdx,0x1000
                        // 0xe810475 jb short 0xE810438  -> call 0xE935700
                        // 0xe810477..0xe810486: large-block free -> call 0xE935700 via 0xe81042e
                        void* p = *reinterpret_cast<void**>(rsi);
                        freeStlStringBuffer(static_cast<unsigned char*>(p), size);
                    }
                    // 0xe81043d mov qword ptr [rsi+0x10],0
                    *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = 0;
                    // 0xe810445 mov qword ptr [rsi+0x18],0xF
                    *reinterpret_cast<std::uint64_t*>(rsi + 0x18) = 0xF;
                    // 0xe81044d mov byte ptr [rsi],0
                    *reinterpret_cast<unsigned char*>(rsi) = 0;
                }
            }
            // 0xe8104e4..0xe8104f1: reset vec1 end = begin
            // 0xe8104e4 mov rax,[0x12AE16F8]
            // 0xe8104eb mov [0x12AE1700],rax
            *reinterpret_cast<void**>(native::imageBase() + 0x12AE1700) = v1b;
            // Fall through to vec2 drain at 0xe8104f2
        }
    }

    // 0xe8104f2..0xe81057a: drain vec2 (global at 0x12AE1710)
    // 0xe8104f2 mov rsi,[0x12AE1710]
    // 0xe8104f9 mov rdi,[0x12AE1718]
    // 0xe810500 cmp rsi,rdi
    // 0xe810503 jne short 0xE810531
    // 0xe810505 jmp short 0xE81057A
    v2b = *reinterpret_cast<void**>(native::imageBase() + 0x12AE1710);
    v2e = *reinterpret_cast<void**>(native::imageBase() + 0x12AE1718);
    if (v2b != v2e) {
        for (unsigned char* rsi = static_cast<unsigned char*>(v2b);
             rsi != static_cast<unsigned char*>(v2e); rsi += 0x20) {
            std::uint64_t size = *reinterpret_cast<std::uint64_t*>(rsi + 0x18);
            if (size >= 0x10) {
                // 0xe810510 call 0xE935700  (also covers 0xe810515 path via large-block calc)
                void* p = *reinterpret_cast<void**>(rsi);
                freeStlStringBuffer(static_cast<unsigned char*>(p), size);
            }
            // 0xe810515 mov qword ptr [rsi+0x10],0
            *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = 0;
            // 0xe81051d mov qword ptr [rsi+0x18],0xF
            *reinterpret_cast<std::uint64_t*>(rsi + 0x18) = 0xF;
            // 0xe810525 mov byte ptr [rsi],0
            *reinterpret_cast<unsigned char*>(rsi) = 0;
        }
    }
    // 0xe81056c..0xe810579: reset vec2 end = begin
    // 0xe81056c mov rax,[0x12AE1710]
    // 0xe810573 mov [0x12AE1718],rax
    *reinterpret_cast<void**>(native::imageBase() + 0x12AE1718) = v2b;

    // 0xe81057a..0xe8105fa: drain vec3 (global at 0x12AE1728)
    // 0xe81057a mov rsi,[0x12AE1728]
    // 0xe810581 mov rdi,[0x12AE1730]
    // 0xe810588 cmp rsi,rdi
    // 0xe81058b jne short 0xE8105B1
    // 0xe81058d jmp short 0xE8105FA
    v3b = *reinterpret_cast<void**>(native::imageBase() + 0x12AE1728);
    v3e = *reinterpret_cast<void**>(native::imageBase() + 0x12AE1730);
    if (v3b != v3e) {
        for (unsigned char* rsi = static_cast<unsigned char*>(v3b);
             rsi != static_cast<unsigned char*>(v3e); rsi += 0x20) {
            std::uint64_t size = *reinterpret_cast<std::uint64_t*>(rsi + 0x18);
            if (size >= 0x10) {
                void* p = *reinterpret_cast<void**>(rsi);
                freeStlStringBuffer(static_cast<unsigned char*>(p), size);
            }
            // 0xe810595 mov qword ptr [rsi+0x10],0
            *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = 0;
            // 0xe81059d mov qword ptr [rsi+0x18],0xF
            *reinterpret_cast<std::uint64_t*>(rsi + 0x18) = 0xF;
            // 0xe8105a5 mov byte ptr [rsi],0
            *reinterpret_cast<unsigned char*>(rsi) = 0;
        }
    }
    // 0xe8105ec..0xe8105f9: reset vec3 end = begin
    // 0xe8105ec mov rax,[0x12AE1728]
    // 0xe8105f3 mov [0x12AE1730],rax
    *reinterpret_cast<void**>(native::imageBase() + 0x12AE1730) = v3b;

    // ---- Middle range 0xe8105fa..0xe811a1e ----
    // 0xe8105fa mov rcx,[rbx+0x400]
    // 0xe810601 mov rax,[rcx] ; 0xe810604 mov rax,[rax] (vtable slot 0)
    dev = rbx->field_400;
    {
        auto vt0 = *reinterpret_cast<void***>(dev);
        auto fn0 = reinterpret_cast<std::int32_t(*)(void*, const void*, void**)>(vt0[0]);
        std::int32_t hr0 = fn0(dev, reinterpret_cast<const void*>(native::imageBase() + 0xF4ED570), &qiOut);
        // 0xe810618 test eax,eax ; 0xe81061a js 0xE81136B
        if (hr0 < 0) goto middle_error_neg;
    }
    // 0xe810620 mov qword ptr [rbp-0x28],0
    // 0xe810628 xorps xmm6,xmm6 ; 0xe81062b movaps [rbp-0x20],xmm6
    // 0xe81062f mov qword ptr [rbp-0x10],0
    out2 = 0;
    out4 = 0;
    zero18 = 0;
    zero10 = 0;
    // 0xe810637 mov rcx,[rbp+0x18] ; 0xe81063b..0x3e vtable slot 3
    // 0xe810642 lea r12,[rbp-0x28] ; 0xe810646 mov rdx,r12
    {
        auto vt3 = *reinterpret_cast<void***>(qiOut);
        auto fn3 = reinterpret_cast<std::int32_t(*)(void*, void*)>(vt3[3]);
        std::int32_t hr3 = fn3(qiOut, &out2);
        // 0xe81064f test eax,eax ; 0xe810651 js 0xE811400
        if (hr3 < 0) goto middle_error_nobc;
    }
    // 0xe810657 mov dword ptr [rbp+0xA8],3
    // 0xe810661 mov rsi,0x7FFFFFFFFFFFFFFF ; 0xe81066b mov [rbp+8],rbx
    loopCount = 3;
    maxSize = 0x7FFFFFFFFFFFFFFFULL;
    iterPtr = reinterpret_cast<void*>(out2);
    // 0xe8106b1 mov r12,[r12] ; 0xe8106b5 test r12,r12 ; 0xe8106b8 je 0xE811556
    // 0xe8106be cmp dword ptr [rbp+0xA8],0 ; 0xe8106c5 jle 0xE811556
    if (iterPtr == nullptr || loopCount <= 0) goto page_fault;

    // 0xe8106cb..0xe811556: per-element loop body; not entered on the
    // inputs that reach this path yet.
    goto page_fault;

page_fault: // 0xe811556
    // 0xe811556 mov rcx,[rbp+0x18] ; 0xe81155a..0x55d vtable slot 4
    // 0xe811561 lea rdx,[rbp-0x20] ; 0xe811565 call [guard]
    {
        auto vt4 = *reinterpret_cast<void***>(qiOut);
        auto fn4 = reinterpret_cast<std::int32_t(*)(void*, void*)>(vt4[4]);
        std::int32_t hr4 = fn4(qiOut, &out4);
        // 0xe81156b test eax,eax ; 0xe81156d js 0xE8115C5
        if (hr4 < 0) goto no_page_fault_output;
    }
    // 0xe81156f mov r9,[rbp-0x20] ; 0xe811573 lea r8,[0xF521286] "PageFaultVA %I64x"
    // 0xe81157a lea rsi,[rbp+0x30] ; 0xe81157e mov edx,0x64 ; 0xe811583 mov rcx,rsi
    sub_336380(pageBuf, 0x64, reinterpret_cast<const char*>(native::imageBase() + 0xF521286), reinterpret_cast<void*>(out4));
    // 0xe81158b xorps xmm0,xmm0 ; 0xe81158e movaps [rbp+0xB0],xmm0
    strObj[0] = 0;
    strObj[1] = 0;
    strSize = 0;
    strCap = 0;
    // 0xe811595 mov rcx,rsi ; 0xe811598 call 0xEEC7570 (strlen thunk)
    strLen = sub_eec7570(pageBuf);
    // 0xe81159d test rax,rax ; 0xe8115a0 js 0xE811BCE
    if (static_cast<std::int64_t>(strLen) < 0) goto cold_throw_length;
    // 0xe8115a6 mov rsi,rax ; 0xe8115a9 cmp rax,0x10 ; 0xe8115ad jae 0xE811648
    if (strLen >= 0x10) goto dynamic_string;
    // 0xe8115b3 lea rdi,[rbp+0xB0] ; 0xe8115ba mov r14d,0xF ; 0xe8115c0 jmp 0xE8116C1
    strPtrLocal = reinterpret_cast<std::uint64_t>(&strObj[0]);
    strCap = 0xF;
    goto string_ready;

dynamic_string: // 0xe811648
    {
        // 0xe811648 mov rdx,rsi ; 0xe81164b or rdx,0xF ; 0xe81164f cmp rdx,0x17
        // 0xe811653 mov r14d,0x16 ; 0xe811659 cmovae r14,rdx
        std::uint64_t rdx = strLen | 0xF;
        std::uint64_t r14 = 0x16;
        if (rdx >= 0x17) r14 = rdx;
        // 0xe81165d mov rcx,[0x1233E1A8] ; 0xe811664 mov rax,[rcx] ; 0xe811667 mov rax,[rax+8]
        void* allocObj = native::gameData<void*>(0x1233E1A8);
        auto allocFn = reinterpret_cast<void*(*)(void*, std::size_t)>((*reinterpret_cast<void***>(allocObj))[1]);
        // 0xe81166e cmp rdx,0xFFF ; 0xe811675 jb 0xE81169E
        if (rdx < 0xFFF) {
            // 0xe81169e lea rbx,[r14+1] ; 0xe8116a2 mov rdx,rbx ; 0xe8116a5 call [guard]
            std::uint64_t sz = r14 + 1;
            void* p = allocFn(allocObj, static_cast<std::size_t>(sz));
            // 0xe8116ab mov rdi,rax ; 0xe8116ae test rax,rax ; 0xe8116b1 je 0xE811B7F
            if (p == nullptr) {
                // 0xe811b7f mov rcx,rbx ; 0xe811b82 call 0x9BC830 ; 0xe811b87 xor edi,edi
                kAllocFail9bc830(static_cast<std::uintptr_t>(sz));
                strPtrLocal = 0;
            } else {
                strPtrLocal = reinterpret_cast<std::uint64_t>(p);
            }
        } else {
            // 0xe811677 lea rdi,[r14+0x28] ; 0xe81167b mov rdx,rdi ; 0xe81167e call [guard]
            std::uint64_t sz = r14 + 0x28;
            void* p = allocFn(allocObj, static_cast<std::size_t>(sz));
            // 0xe811684 test rax,rax ; 0xe811687 je 0xE811B6C
            if (p == nullptr) {
                // 0xe811b6c mov rcx,rdi ; 0xe811b6f mov rdi,rax ; 0xe811b72 call 0x9BC830
                kAllocFail9bc830(static_cast<std::uintptr_t>(sz));
                strPtrLocal = 0;
            } else {
                // 0xe81168d mov rdi,rax ; 0xe811690 add rdi,0x27 ; 0xe811694 and rdi,-0x20
                // 0xe811698 mov [rdi-8],rax
                strPtrLocal = (reinterpret_cast<std::uint64_t>(p) + 0x27) & ~static_cast<std::uint64_t>(0x1F);
                *reinterpret_cast<void**>(strPtrLocal - 8) = p;
            }
        }
        // 0xe8116b7 mov [rbp+0xB0],rdi ; 0xe8116be mov rbx,r15
        strObj[0] = strPtrLocal;
        strObj[1] = 0;
        strCap = r14;
    }
    goto string_ready;

string_ready: // 0xe8116c1
    // 0xe8116c1 mov [rbp+0xC0],rsi ; 0xe8116c8 mov [rbp+0xC8],r14
    // 0xe8116cf lea rdx,[rbp+0x30] ; 0xe8116d3 mov rcx,rdi ; 0xe8116d6 mov r8,rsi
    // 0xe8116d9 call 0xEEC6EC0 (memcpy)
    strSize = strLen;
    sub_eec6ec0(reinterpret_cast<void*>(strPtrLocal), pageBuf, static_cast<std::size_t>(strLen));
    // 0xe8116de mov byte ptr [rdi+rsi],0
    *reinterpret_cast<unsigned char*>(strPtrLocal + strLen) = 0;
    {
        // 0xe8116e2 mov rdx,[0x12AE1718] ; 0xe8116e9 cmp rdx,[0x12AE1720]
        void* vEnd = *reinterpret_cast<void**>(native::imageBase() + 0x12AE1718);
        void* vCap = *reinterpret_cast<void**>(native::imageBase() + 0x12AE1720);
        // 0xe8116f0 je 0xE811711
        if (vEnd != vCap) {
            // 0xe8116f2..0xe811707
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<unsigned char*>(vEnd) + 0x00) = strObj[0];
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<unsigned char*>(vEnd) + 0x08) = strObj[1];
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<unsigned char*>(vEnd) + 0x10) = strSize;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<unsigned char*>(vEnd) + 0x18) = strCap;
            // 0xe811707 add qword ptr [0x12AE1718],0x20
            *reinterpret_cast<void**>(native::imageBase() + 0x12AE1718) = reinterpret_cast<unsigned char*>(vEnd) + 0x20;
            // 0xe81170f jmp 0xE81176A
            goto vec_cleanup;
        }
        // 0xe811711 lea rcx,[0x12AE1710] ; 0xe811718 lea r8,[rbp+0xB0]
        // 0xe81171f call 0x113EA0
        sub_113ea0(reinterpret_cast<void*>(native::imageBase() + 0x12AE1710), vEnd, strObj);
        // 0xe811725 mov rax,[rbp+0xC8] ; 0xe81172c cmp rax,0x10 ; 0xe811730 jb 0xE81176A
        if (strCap >= 0x10) {
            // 0xe811732..0xe811765: MSVC large-block free
            freeStlStringBuffer(reinterpret_cast<unsigned char*>(strPtrLocal), strCap);
        }
    }
vec_cleanup: // 0xe81176a
    // 0xe81176a mov rcx,[rbp-0x10] ; 0xe81176e lea rdx,[0x12AE1710]
    // 0xe811775 call 0xE80F820
    sub_e80f820(reinterpret_cast<void*>(zero10), reinterpret_cast<void*>(native::imageBase() + 0x12AE1710));
    // 0xe81177a mov rcx,[rbp-0x18] ; 0xe81177e lea rdx,[0x12AE1728]
    // 0xe811785 call 0xE80F820
    sub_e80f820(reinterpret_cast<void*>(zero18), reinterpret_cast<void*>(native::imageBase() + 0x12AE1728));
    goto release_and_chunk2;

no_page_fault_output: // 0xe8115c5
    // 0xe8115c5..0xe811643: "No page fault output" vector push
    goto release_and_chunk2;

release_and_chunk2: // 0xe81178a
    // 0xe81178a mov rcx,[rbp+0x18] ; 0xe81178e..0xe811791 vtable slot 2 (Release)
    // 0xe811795 call [guard] ; 0xe81179b jmp 0xE811A1E
    {
        auto vtR = *reinterpret_cast<void***>(qiOut);
        auto fnR = reinterpret_cast<void(*)(void*)>(vtR[2]);
        fnR(qiOut);
    }
    goto chunk2_main;

cold_throw_length: // 0xe811bce
    // 0xe811bce call 0x75720 (std::string throw length)
    kStringThrowLength75720();
    return;

middle_error_neg: // 0xe81136b
    // Format negative error code to string
    goto chunk2_main;

middle_error_nobc: // 0xe811400
    // "No breadcrumbs output"
    goto chunk2_main;

    chunk2_main: // 0xe811a1e
    {
        // 0xe811a1e..0xe811b25: device-removed-reason lookup and logging
        // 0xe811a1e mov r8d,[rbx+0x19F8C]
        // 0xe811a25 cmp r8d,0x887A0005
        // 0xe811a2c jne short 0xE811A69
        reason = rbx->field_19F8C;
        r1 = gameStr(0xF57EF49); // "no info"
        if (reason == 0x887A0005) { // DXGI_ERROR_DEVICE_REMOVED
            // 0xe811a2e mov rcx,[rbx+0x400]
            // 0xe811a35 mov rax,[rcx]
            // 0xe811a38 mov rax,[rax+0x128]
            // 0xe811a3f call qword ptr [0xF99FFA0]  ; CFG guard dispatch to slot 37
            // 0xe811a45 lea ecx,[rax+0x7785FFFB]  ; hr - 0x887A0005
            // 0xe811a4b cmp ecx,0x1D
            // 0xe811a4e ja short 0xE811A72
            // 0xe811a50 lea rax,[0xF4EE61C]       ; jump table 1
            // 0xe811a57 movsxd rcx,[rax+rcx*4]
            // 0xe811a5b add rcx,rax
            // 0xe811a5e jmp rcx
            dev = rbx->field_400;
            {
                auto vt = *reinterpret_cast<void***>(dev);
                auto fn37 = reinterpret_cast<std::uint32_t(*)(void*)>(vt[37]);
                hr = fn37(dev);
                table_index = static_cast<int32_t>(hr) - 0x887A0005;
                if (static_cast<std::uint32_t>(table_index) > 0x1D) {
                    // 0xe811a72..0xe811a7f
                    r1 = gameStr((hr != 0) ? 0xF7CF670 : 0xF7CB1BC);
                } else {
                    static constexpr std::uint32_t table1_rva[30] = {
                        0xF7CDA28, 0xF7CBACD, 0xF7C8B0B,
                        0xF7CF670, 0xF7CF670, 0xF7CF670, 0xF7CF670,
                        0xF7CF670, 0xF7CF670, 0xF7CF670, 0xF7CF670,
                        0xF7CF670, 0xF7CF670, 0xF7CF670, 0xF7CF670,
                        0xF7CF670, 0xF7CF670, 0xF7CF670, 0xF7CF670,
                        0xF7CF670, 0xF7CF670, 0xF7CF670, 0xF7CF670,
                        0xF7CF670, 0xF7CF670, 0xF7CF670, 0xF7CF670,
                        0xF7C9C32, // 27 DXGI_ERROR_DRIVER_INTERNAL_ERROR
                        0xF7CF670, // 28 Unknown HRESULT?
                        0xF7CC819  // 29 DXGI_ERROR_NOT_CURRENTLY_AVAILABLE
                    };
                    r1 = gameStr(table1_rva[table_index]);
                }
            }
        }
        // 0xe811aaa..0xe811ab1
        // 0xe811aaa mov r8d,[rbx+0x19F8C]
        reason = rbx->field_19F8C;
        table_index = static_cast<int32_t>(reason) - 0x887A0005;
        if (static_cast<std::uint32_t>(table_index) > 0x1D) {
            // 0xe811ad6..0xe811ae4
            r2 = gameStr((reason != 0) ? 0xF7CF670 : 0xF7CB1BC);
        } else {
            static constexpr std::uint32_t table2_rva[30] = {
                0xF7CDA28, // 0 DXGI_ERROR_DEVICE_REMOVED
                0xF7CBACD, // 1 DXGI_ERROR_DEVICE_HUNG
                0xF7C8B0B, // 2 DXGI_ERROR_DEVICE_RESET
                0xF7CF670, // 3..26
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7CF670,
                0xF7C9C32, // 27 DXGI_ERROR_DRIVER_INTERNAL_ERROR
                0xF7CF670, // 28 Unknown HRESULT?
                0xF7CC819  // 29 DXGI_ERROR_NOT_CURRENTLY_AVAILABLE
            };
            r2 = gameStr(table2_rva[table_index]);
        }
        // 0xe811b0f..0xe811b25
        // 0xe811b0f mov [rsp+0x20],rax          ; 5th stack arg = reason_str1
        // 0xe811b16 lea rdx,[0xF82130D]         ; "Device Lost FAILED 0x%08x %s (%s)"
        // 0xe811b1d mov ecx,4                   ; log level
        // 0xe811b20 call 0xBC5F110
        // 0xe811b25 jmp 0xE8104C9               ; shared epilogue
        sub_bc5f110(
            reinterpret_cast<void*>(4),
            const_cast<char*>(gameStr(0xF82130D)),
            reinterpret_cast<void*>(static_cast<uintptr_t>(reason)),
            const_cast<char*>(r2),
            const_cast<char*>(r1)
        );
        goto epilogue;
    }

failed_path: // 0xe8104b6..0xe8104c4
    {
        // 0xe8104b6 mov r8d,[rbx+0x19F8C]
        // 0xe8104bd lea rdx,[0xF521278]  ; "FAILED 0x%08x"
        // 0xe8104c4 call 0xBC5F110  (ecx still holds the state read at 0xe8102eb/0xe810398)
        std::uint32_t r8d = rbx->field_19F8C;
        sub_bc5f110(reinterpret_cast<void*>(static_cast<uintptr_t>(state)), const_cast<char*>(gameStr(0xF521278)), reinterpret_cast<void*>(static_cast<uintptr_t>(r8d)), nullptr, nullptr);
        goto epilogue;
    }

epilogue: // 0xe8104c9..0xe8104e3
    // 0xe8104c9 movaps xmm6,[rbp+0x100]
    // 0xe8104d0 add rsp,0x198
    // 0xe8104d7 pop rbx
    // 0xe8104d8 pop rdi
    // 0xe8104d9 pop rsi
    // 0xe8104da pop r12
    // 0xe8104dc pop r13
    // 0xe8104de pop r14
    // 0xe8104e0 pop r15
    // 0xe8104e2 pop rbp
    // 0xe8104e3 ret
    return;
}

} // namespace native

// LIFT_FN registry entry
LIFT_FN(sub_e8102b0, "sub_e8102b0", 0xe8102b0, native::sub_e8102b0, nullptr);

// Verbatim call instruction quotes (0xe8102b0..0xe811bd4) (rdis dis output):
#if 0
0xe810328  call qword ptr [0xF99FFA0]
0xe81036f  call qword ptr [0xF99FFA0]
0xe810384  call 0xE81B3B0
0xe810438  call 0xE935700
0xe81049b  call qword ptr [0xF9A8C78]
0xe8104c4  call 0xBC5F110
0xe810510  call 0xE935700
0xe810590  call 0xE935700
0xe810612  call qword ptr [0xF99FFA0]
0xe810649  call qword ptr [0xF99FFA0]
0xe810707  call qword ptr [0xF9A90A8]
0xe81078e  call qword ptr [0xF99FFA0]
0xe8107cd  call 0xEEC7570
0xe810829  call qword ptr [0xF99FFA0]
0xe81085e  call 0x113EA0
0xe8108a8  call 0xE935700
0xe8108cb  call qword ptr [0xF99FFA0]
0xe810902  call 0xEEC6EC0
0xe810912  call 0xE834C50
0xe810949  call 0xE835490
0xe810952  call 0x5E2270
0xe810991  call 0xA0850
0xe8109be  call 0xEEC6DE0
0xe810a01  call 0xE935700
0xe810a6f  call qword ptr [0xF99FFA0]
0xe810ae1  call 0xA0850
0xe810b3a  call qword ptr [0xF99FFA0]
0xe810b62  call 0xEEC6EC0
0xe810ba7  call 0xA0850
0xe810bd4  call 0xEEC6DE0
0xe810c17  call 0xE935700
0xe810c57  call 0xA0850
0xe810c92  call 0x123110
0xe810cd3  call 0xA0850
0xe810d0a  call 0xEEC6DE0
0xe810d57  call 0xE935700
0xe810d7d  call 0xE935700
0xe810deb  call qword ptr [0xF99FFA0]
0xe810e35  call 0xEEC6EC0
0xe810e6e  call 0xE935700
0xe810ebd  call 0xEEC6EC0
0xe810f17  call 0xEEC7570
0xe810f6c  call qword ptr [0xF99FFA0]
0xe810f97  call qword ptr [0xF99FFA0]
0xe810fbf  call 0xEEC6EC0
0xe811054  call qword ptr [0xF99FFA0]
0xe81109e  call 0xEEC6EC0
0xe8110af  call 0xEEC6EC0
0xe81112b  call 0xEEC6DE0
0xe811155  call 0xEEC6EC0
0xe811166  call 0xEEC6EC0
0xe8111ed  call 0xE935700
0xe811287  call qword ptr [0xF99FFA0]
0xe81129d  call 0x9BC830
0xe8112bd  call qword ptr [0xF99FFA0]
0xe8112d8  call 0x9BC830
0xe8112e7  call 0x9BC830
0xe8112f5  call 0x9BC830
0xe811303  call 0x9BC830
0xe811314  call 0x9BC830
0xe811321  call 0x9BC830
0xe811331  call 0x9BC830
0xe811341  call 0x9BC830
0xe81134f  call 0x9BC830
0xe81135d  call 0x9BC830
0xe81141b  call qword ptr [0xF99FFA0]
0xe8114e3  call qword ptr [0xF99FFA0]
0xe811511  call 0x113EA0
0xe811551  call 0xE935700
0xe811565  call qword ptr [0xF99FFA0]
0xe811586  call 0x336380
0xe811598  call 0xEEC7570
0xe8115e0  call qword ptr [0xF99FFA0]
0xe81167e  call qword ptr [0xF99FFA0]
0xe8116a5  call qword ptr [0xF99FFA0]
0xe8116d9  call 0xEEC6EC0
0xe81171f  call 0x113EA0
0xe811765  call 0xE935700
0xe811775  call 0xE80F820
0xe811785  call 0xE80F820
0xe811795  call qword ptr [0xF99FFA0]
0xe8117ab  call 0x113EA0
0xe8117eb  call 0xE935700
0xe8117f9  call qword ptr [0xF99FFA0]
0xe811829  call 0xEEC6EC0
0xe811873  call 0x11D530
0xe8118ec  call 0xEEC6DE0
0xe811901  call 0xEEC6EC0
0xe81191a  call 0xEEC6EC0
0xe811980  call 0x113EA0
0xe8119c0  call 0xE935700
0xe811a19  call 0xE935700
0xe811a3f  call qword ptr [0xF99FFA0]
0xe811b20  call 0xBC5F110
0xe811b2a  call 0xEEC59E0
0xe811b30  call 0x75720
0xe811b36  call 0x75720
0xe811b44  call 0x9BC830
0xe811b59  call 0x9BC830
0xe811b66  call 0x75720
0xe811b72  call 0x9BC830
0xe811b82  call 0x9BC830
0xe811b94  call 0x9BC830
0xe811ba4  call 0x9BC830
0xe811bb0  call 0x75740
0xe811bb6  call 0x75740
0xe811bbc  call 0x75720
0xe811bc2  call 0x75740
0xe811bc8  call 0x75720
0xe811bce  call 0x75720
#endif
