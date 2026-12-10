// LIFT 0xc25f960 size 0x256 1.26.62.01 Wait for previous frame

#include "sub_c25f960.h"
#include "client/features/render/native/Lift.h"

#ifdef BS2_TESTBED
namespace {
    uintptr_t gTestbedImageBase = 0x140000000;
}
extern "C" uintptr_t RewriteRegistry_imageBase_override() {
    return gTestbedImageBase;
}
uintptr_t RewriteRegistry::imageBase() {
    return RewriteRegistry_imageBase_override();
}
static_assert(sizeof(RewriteRegistry) > 0, "RewriteRegistry used");
#endif

namespace native::dragon {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xc25f960  push rbp
0xc25f961  push rsi
0xc25f962  push rdi
0xc25f963  push rbx
0xc25f964  sub rsp,0xF8
0xc25f96b  lea rbp,[rsp+0x80]
0xc25f973  movaps [rbp+0x60],xmm6
0xc25f977  mov qword ptr [rbp+0x58],0xFFFFFFFFFFFFFFFE
0xc25f97f  mov rsi,rcx
0xc25f982  mov eax,[0x12AEB7E8]
0xc25f988  mov ecx,[0x128767C8]
0xc25f98e  mov rdx,gs:[0x58]
0xc25f997  mov rcx,[rdx+rcx*8]
0xc25f99b  cmp eax,[rcx+4]
0xc25f9a1  jg 0xC25FB37
0xc25f9a7  lea rcx,[0x12AEB6B0]
0xc25f9ae  mov [rbp+0x10],rcx
0xc25f9b2  mov byte ptr [rbp+0x18],0
0xc25f9b6  lea rdi,[rbp+0x20]
0xc25f9ba  mov qword ptr [rbp+0x28],0
0xc25f9c2  mov byte ptr [rbp-0x18],0
0xc25f9c6  lea r8,[rbp-0x50]
0xc25f9ca  mov rdx,rdi
0xc25f9cd  call 0x39A7D40
0xc25f9d2  mov [rbp+0x18],al
0xc25f9d5  mov rbx,[rsi+0x88]
0xc25f9dc  test rbx,rbx
0xc25f9df  je short 0xC25FA2C
0xc25f9e1  mov rcx,rbx
0xc25f9e4  call 0x76EE90
0xc25f9e9  nop
0xc25f9ea  test al,al
0xc25f9ec  jne short 0xC25FA2C
0xc25f9ee  xorps xmm0,xmm0
0xc25f9f1  movaps [rbp+0x30],xmm0
0xc25f9f5  mov rax,[rsi+0x90]
0xc25f9fc  test rax,rax
0xc25f9ff  je short 0xC25FA0E
0xc25fa01  lock inc dword ptr [rax+8]
0xc25fa05  mov rax,[rsi+0x90]
0xc25fa0c  jmp short 0xC25FA10
0xc25fa0e  xor eax,eax
0xc25fa10  mov rcx,[rsi+0x88]
0xc25fa17  mov [rbp+0x30],rcx
0xc25fa1b  mov [rbp+0x38],rax
0xc25fa1f  lea rdx,[rbp+0x30]
0xc25fa23  mov rcx,rsi
0xc25fa26  call 0xC25F700
0xc25fa2b  nop
0xc25fa2c  mov rax,[rsi+0x98]
0xc25fa33  test rax,rax
0xc25fa36  je short 0xC25FA76
0xc25fa38  xorps xmm0,xmm0
0xc25fa3b  movaps [rbp+0x40],xmm0
0xc25fa3f  mov rcx,[rsi+0xA0]
0xc25fa46  test rcx,rcx
0xc25fa49  je short 0xC25FA5F
0xc25fa4b  lock inc dword ptr [rcx+8]
0xc25fa4f  mov rax,[rsi+0x98]
0xc25fa56  mov rcx,[rsi+0xA0]
0xc25fa5d  jmp short 0xC25FA61
0xc25fa5f  xor ecx,ecx
0xc25fa61  mov [rbp+0x40],rax
0xc25fa65  mov [rbp+0x48],rcx
0xc25fa69  lea rdx,[rbp+0x40]
0xc25fa6d  mov rcx,rsi
0xc25fa70  call 0xC25F700
0xc25fa75  nop
0xc25fa76  test rbx,rbx
0xc25fa79  je short 0xC25FA8A
0xc25fa7b  cmp dword ptr [rsi+8],1
0xc25fa7f  jne short 0xC25FA8A
0xc25fa81  mov rcx,rsi
0xc25fa84  call 0xC25FC50
0xc25fa89  nop
0xc25fa8a  xorps xmm6,xmm6
0xc25fa8d  mov rbx,[rsi+0x90]
0xc25fa94  movups [rsi+0x88],xmm6
0xc25fa9b  test rbx,rbx
0xc25fa9e  je short 0xC25FACB
0xc25faa0  lock dec dword ptr [rbx+8]
0xc25faa4  jne short 0xC25FACB
0xc25faa6  mov rax,[rbx]
0xc25faa9  mov rax,[rax]
0xc25faac  mov rcx,rbx
0xc25faaf  call qword ptr [0xF99FFA0]
0xc25fab5  lock dec dword ptr [rbx+0xC]
0xc25fab9  jne short 0xC25FACB
0xc25fabb  mov rax,[rbx]
0xc25fabe  mov rax,[rax+8]
0xc25fac2  mov rcx,rbx
0xc25fac5  call qword ptr [0xF99FFA0]
0xc25facb  mov rbx,[rsi+0xA0]
0xc25fad2  movups [rsi+0x98],xmm6
0xc25fad9  test rbx,rbx
0xc25fadc  je short 0xC25FB09
0xc25fade  lock dec dword ptr [rbx+8]
0xc25fae2  jne short 0xC25FB09
0xc25fae4  mov rax,[rbx]
0xc25fae7  mov rax,[rax]
0xc25faea  mov rcx,rbx
0xc25faed  call qword ptr [0xF99FFA0]
0xc25faf3  lock dec dword ptr [rbx+0xC]
0xc25faf7  jne short 0xC25FB09
0xc25faf9  mov rax,[rbx]
0xc25fafc  mov rax,[rax+8]
0xc25fb00  mov rcx,rbx
0xc25fb03  call qword ptr [0xF99FFA0]
0xc25fb09  cmp byte ptr [rbp+0x18],1
0xc25fb0d  jne short 0xC25FB27
0xc25fb0f  mov r8,[rbp+0x10]
0xc25fb13  add r8,0x60
0xc25fb17  lea rcx,[0x1244FD00]
0xc25fb1e  mov rdx,rdi
0xc25fb21  call 0x77A2500
0xc25fb26  nop
0xc25fb27  movaps xmm6,[rbp+0x60]
0xc25fb2b  add rsp,0xF8
0xc25fb32  pop rbx
0xc25fb33  pop rdi
0xc25fb34  pop rsi
0xc25fb35  pop rbp
0xc25fb36  ret
0xc25fb37  lea rcx,[0x12AEB7E8]
0xc25fb3e  call 0xE938CB0
0xc25fb43  cmp dword ptr [0x12AEB7E8],0xFFFFFFFF
0xc25fb4a  jne 0xC25F9A7
0xc25fb50  lea rax,[0xF5D0FAD]
0xc25fb57  mov [rbp],rax
0xc25fb5b  mov qword ptr [rbp+8],0x17
0xc25fb63  movups xmm0,[0xF2BEFB0]
0xc25fb6a  movaps [rbp-0x10],xmm0
0xc25fb6e  lea rax,[0xF4782E8]
0xc25fb75  mov [rsp+0x28],rax
0xc25fb7a  mov dword ptr [rsp+0x20],0xFF0000
0xc25fb82  lea rcx,[0x12AEB6B0]
0xc25fb89  lea rdx,[rbp-0x10]
0xc25fb8d  mov r9,rbp
0xc25fb90  mov r8b,1
0xc25fb93  call 0x2FE330
0xc25fb98  nop
0xc25fb99  lea rcx,[0xC262380]
0xc25fba0  call 0xE935740
0xc25fba5  lea rcx,[0x12AEB7E8]
0xc25fbac  call 0xE938D70
0xc25fbb1  jmp 0xC25F9A7
#endif

// Global data addresses (RVAs relative to image base)
static constexpr std::uintptr_t kTlsGuardFlag = 0x12AEB7E8;
static constexpr std::uintptr_t kTlsIndex = 0x128767C8;
static constexpr std::uintptr_t kTraceScopeName = 0x12AEB6B0;
static constexpr std::uintptr_t kTraceString = 0xF5D0FAD;
static constexpr std::uintptr_t kTraceData1 = 0xF2BEFB0;
static constexpr std::uintptr_t kTraceData2 = 0xF4782E8;
static constexpr std::uintptr_t kTraceData3 = 0x1244FD00;
static constexpr std::uintptr_t kSubC262380 = 0xC262380;

// Layout assertions required by gate rule (2026-12-03)
static_assert(offsetof(GraphicsTasks_WaitForPreviousFrame, mode) == 0x8, "sub_c25f960 layout: mode offset");
static_assert(offsetof(GraphicsTasks_WaitForPreviousFrame, futureA_ptr) == 0x88, "sub_c25f960 layout: futureA_ptr offset");
static_assert(offsetof(GraphicsTasks_WaitForPreviousFrame, futureA_ctrl) == 0x90, "sub_c25f960 layout: futureA_ctrl offset");
static_assert(offsetof(GraphicsTasks_WaitForPreviousFrame, futureB_ptr) == 0x98, "sub_c25f960 layout: futureB_ptr offset");
static_assert(offsetof(GraphicsTasks_WaitForPreviousFrame, futureB_ctrl) == 0xa0, "sub_c25f960 layout: futureB_ctrl offset");

// All locals declared before the first goto target (C2362 avoidance)
inline void sub_c25f960_body(GraphicsTasks_WaitForPreviousFrame* thisPtr) {
    GraphicsTasks_WaitForPreviousFrame* rsi = thisPtr;

    // TLS check locals
    std::uint32_t tlsGuardFlag = 0;
    std::uint32_t tlsIndex = 0;
    void* tebTls = nullptr;
    void* tlsSlot = nullptr;
    std::uint32_t tlsValue = 0;

    // Main loop locals (declared before loc_c25f9a7 label)
    void* traceScopeNamePtr = nullptr;
    std::uint8_t traceActive = 0;
    __m128i traceCtx[2] = {_mm_setzero_si128(), _mm_setzero_si128()};
    void* rdi = nullptr;
    std::uint8_t traceFlag = 0;
    __m128i traceScratchArr[10];

    for (int idx = 0; idx < 10; ++idx) traceScratchArr[idx] = _mm_setzero_si128();

    // FutureA locals
    void* futureA_ptr = nullptr;
    bool isComplete = false;
    __m128i futureACopy;
    void* futureA_ctrl = nullptr;

    // FutureB locals
    void* futureB_ptr = nullptr;
    __m128i futureBCopy;
    void* futureB_ctrl = nullptr;

    // Release locals
    __m128i zero128 = _mm_setzero_si128();
    void* futureA_ctrl_saved = nullptr;
    long refCount = 0;
    void** vtable = nullptr;
    void (*disposeFn)(void*) = nullptr;
    long weakCount = 0;
    void (*deallocFn)(void*) = nullptr;
    void* futureB_ctrl_saved = nullptr;

    // Trace exit locals
    void* r8_val = nullptr;
    void* rcx_val = nullptr;

    // TLS guard path locals
    __m128i traceData1;
    struct TraceHeader { void* str; std::uint64_t len; };
    TraceHeader traceHeader;
    void* a0 = nullptr;
    void* a1 = nullptr;
    std::uint32_t a2 = 0;
    void* a3 = nullptr;
    std::uint32_t a4 = 0;
    void* a5 = nullptr;

    // 0xc25f982..0xc25f9a1: TLS check
    tlsGuardFlag = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kTlsGuardFlag);
    tlsIndex = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kTlsIndex);
    tebTls = reinterpret_cast<void*>(__readgsqword(0x58));
    tlsSlot = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(tebTls) + tlsIndex * 8);
    tlsValue = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tlsSlot) + 4);

    if (static_cast<std::int32_t>(tlsGuardFlag) > static_cast<std::int32_t>(tlsValue)) {
        goto loc_c25fb37;
    }

loc_c25f9a7: // Main loop entry
    // 0xc25f9a7..0xc25f9cd: Setup trace scope
    traceScopeNamePtr = reinterpret_cast<void*>(native::imageBase() + kTraceScopeName);
    traceActive = 0;

    rdi = &traceCtx[0];
    traceCtx[1] = _mm_setzero_si128();

    traceFlag = 0;

    // call sub_39a7d40(rcx=traceScopeNamePtr, rdx=rdi, r8=&traceScratchArr[0])
    traceActive = helpers::sub_39a7d40(traceScopeNamePtr, rdi, &traceScratchArr[0]);

    // 0xc25f9d5..0xc25fa2b: Process futureA
    futureA_ptr = rsi->futureA_ptr;
    if (futureA_ptr != nullptr) {
        isComplete = (sub_76ee90(futureA_ptr) != 0);
        if (!isComplete) {
            futureACopy = _mm_setzero_si128();
            futureA_ctrl = rsi->futureA_ctrl;
            if (futureA_ctrl != nullptr) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(futureA_ctrl) + 8));
                futureA_ctrl = rsi->futureA_ctrl;
                *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&futureACopy) + 8) = futureA_ctrl;
            } else {
                *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&futureACopy) + 8) = nullptr;
            }
            *reinterpret_cast<void**>(&futureACopy) = rsi->futureA_ptr;

            helpers::sub_c25f700(rsi, &futureACopy);
        }
    }

    // 0xc25fa2c..0xc25fa75: Process futureB
    futureB_ptr = rsi->futureB_ptr;
    if (futureB_ptr != nullptr) {
        futureBCopy = _mm_setzero_si128();
        futureB_ctrl = rsi->futureB_ctrl;
        if (futureB_ctrl != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(futureB_ctrl) + 8));
            futureB_ctrl = rsi->futureB_ctrl;
            *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&futureBCopy) + 8) = futureB_ctrl;
        } else {
            *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&futureBCopy) + 8) = nullptr;
        }
        *reinterpret_cast<void**>(&futureBCopy) = rsi->futureB_ptr;

        helpers::sub_c25f700(rsi, &futureBCopy);
    }

    // 0xc25fa76..0xc25fa89: Conditional Execute
    if (futureA_ptr != nullptr && rsi->mode == 1) {
        helpers::sub_c25fc50(rsi);
    }

    // 0xc25fa8a..0xc25facb: Release futureA
    futureA_ctrl_saved = rsi->futureA_ctrl;
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x88) = zero128;

    if (futureA_ctrl_saved != nullptr) {
        refCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(futureA_ctrl_saved) + 8));
        if (refCount == 0) {
            vtable = *reinterpret_cast<void***>(futureA_ctrl_saved);
            disposeFn = reinterpret_cast<void(*)(void*)>(vtable[0]);
            disposeFn(futureA_ctrl_saved);

            weakCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(futureA_ctrl_saved) + 0xC));
            if (weakCount == 0) {
                deallocFn = reinterpret_cast<void(*)(void*)>(vtable[1]);
                deallocFn(futureA_ctrl_saved);
            }
        }
    }

    // 0xc25facb..0xc25fb08: Release futureB
    futureB_ctrl_saved = rsi->futureB_ctrl;
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x98) = zero128;

    if (futureB_ctrl_saved != nullptr) {
        refCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(futureB_ctrl_saved) + 8));
        if (refCount == 0) {
            vtable = *reinterpret_cast<void***>(futureB_ctrl_saved);
            disposeFn = reinterpret_cast<void(*)(void*)>(vtable[0]);
            disposeFn(futureB_ctrl_saved);

            weakCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uintptr_t>(futureB_ctrl_saved) + 0xC));
            if (weakCount == 0) {
                deallocFn = reinterpret_cast<void(*)(void*)>(vtable[1]);
                deallocFn(futureB_ctrl_saved);
            }
        }
    }

    // 0xc25fb09..0xc25fb26: Trace scope exit if active
    if (traceActive == 1) {
        r8_val = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(traceScopeNamePtr) + 0x60);
        rcx_val = reinterpret_cast<void*>(native::imageBase() + kTraceData3);
        helpers::sub_77a2500(rcx_val, rdi, r8_val);
    }

    return;

loc_c25fb37: // TLS guard path
    // 0xc25fb37..0xc25fb4a: Enter TLS guard
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kTlsGuardFlag));
    // cmp dword ptr [0x12AEB7E8],0xFFFFFFFF; jne 0xC25F9A7
    if (*reinterpret_cast<std::uint32_t*>(native::imageBase() + kTlsGuardFlag) != 0xFFFFFFFF) {
        goto loc_c25f9a7;
    }

    // 0xc25fb50..0xc25fb98: Trace scope enter for "Wait for previous frame"
    traceData1 = *reinterpret_cast<__m128i*>(native::imageBase() + kTraceData1);
    traceHeader = { reinterpret_cast<void*>(native::imageBase() + kTraceString), 0x17 };

    a0 = reinterpret_cast<void*>(native::imageBase() + kTraceScopeName);
    a1 = &traceData1;
    a2 = 1;
    a3 = &traceHeader;
    a4 = 0xFF0000;
    a5 = reinterpret_cast<void*>(native::imageBase() + kTraceData2);

    helpers::sub_2fe330(a0, a1, a2, a3, a4, a5);

    // 0xc25fb99..0xc25fbb1: TLS guard mark and leave
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + kSubC262380));
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kTlsGuardFlag));

    // jmp 0xC25F9A7
    goto loc_c25f9a7;
}

void sub_c25f960(GraphicsTasks_WaitForPreviousFrame* thisPtr) {
    sub_c25f960_body(thisPtr);
}

// Registry entry for lifted function
LIFT_FN(sub_c25f960, "sub_c25f960", 0xc25f960, native::dragon::sub_c25f960, nullptr);

} // namespace native::dragon