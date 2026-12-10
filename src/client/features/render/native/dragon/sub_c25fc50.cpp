// LIFT 0xc25fc50 size 0x14a 1.26.62.01 GraphicsTasks_Execute
#include "sub_c25fc50.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c25fe20.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"


// 0xbc65800 is lifted in the bgfx unit (Context_handoff.cpp, native::bgfx::sub_bc65800).
namespace native {
namespace bgfx {
std::uint32_t sub_bc65800(void* ctx, std::uint32_t flags); // 0xbc65800
} // namespace bgfx
} // namespace native

// Layout assertions (also in sub_c25fc50.h)
static_assert(offsetof(native::dragon::GraphicsTasks, flag) == 0x5, "c25fc50: flag offset");
static_assert(offsetof(native::dragon::GraphicsTasks, queue1) == 0x68, "c25fc50: queue1 offset");
static_assert(offsetof(native::dragon::GraphicsTasks, queue2) == 0x78, "c25fc50: queue2 offset");
static_assert(offsetof(native::dragon::GraphicsTasks, bgfxContext) == 0x140, "c25fc50: bgfxContext offset");
static_assert(sizeof(native::dragon::GraphicsTasks) >= 0x144, "c25fc50: sizeof lower bound");

namespace native::dragon {

void sub_c25fc50(GraphicsTasks* thisPtr) {
    // All locals are declared here, before the first label, so no goto jumps
    // past an initialization (C2362). Both goto targets are labels in this
    // function (no C2094/C2086).

    // 0xC25FC50..0xC25FC8C: prologue and TLS guard
    std::uint32_t globalCounter = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x12AEB928);
    std::uint32_t tlsIndex = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x128767C8);
    void* teb = reinterpret_cast<void*>(__readgsqword(0x58));
    void* tlsSlot = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(teb) + static_cast<std::uintptr_t>(tlsIndex) * 8);
    std::uint32_t tlsValue = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(tlsSlot) + 4);

    // Stack frame image: rbp = rsp + 0x80, frame at index n == [rsp + n].
    //   [rbp+0x18]=frame[0x98]  [rbp+0x20]=frame[0xa0]  [rbp+0x28]=frame[0xa8] (rdi)
    //   [rbp+0x30]=frame[0xb0]  [rbp+0x38]=frame[0xb8]  [rbp-0x18]=frame[0x68]
    //   [rbp-0x50]=frame[0x30]   [rbp-0x10]=frame[0x70]  [rbp+8]=frame[0x88]  [rbp+0x10]=frame[0x90]
    std::uint8_t frame[0xC0];
    void* data_12AEB7F0 = reinterpret_cast<void*>(imageBase() + 0x12AEB7F0);

    // Init/loop temporaries declared up front (no C2362 on goto).
    std::uint32_t flags = 0;
    std::uint32_t handoffResult = 0;
    void* bgfxCtxGlobal = nullptr;
    std::uint32_t oldBgfxContext = 0;
    std::uint8_t xmm0_data[16];

    // 0xC25FC86  cmp eax,[rcx+4]  ; 0xC25FC8C  jg 0xC25FD1A (jg is signed)
    if (static_cast<std::int32_t>(globalCounter) > static_cast<std::int32_t>(tlsValue)) {
        goto init_path;
    }

loop_start: // 0xC25FC92
    // 0xC25FC99  mov [rbp+0x18],rcx
    *reinterpret_cast<void**>(&frame[0x98]) = data_12AEB7F0;
    // 0xC25FC9D  mov byte ptr [rbp+0x20],0
    frame[0xa0] = 0;
    // 0xC25FC62  mov qword ptr [rbp+0x38],0xFFFFFFFFFFFFFFFE  (prologue sentinel)
    *reinterpret_cast<std::uint64_t*>(&frame[0xb8]) = 0xFFFFFFFFFFFFFFFEu;
    // 0xC25FCA5  mov qword ptr [rbp+0x30],0
    *reinterpret_cast<std::uint64_t*>(&frame[0xb0]) = 0;
    // 0xC25FCAD  mov byte ptr [rbp-0x18],0
    frame[0x68] = 0;

    // 0xC25FCB8  call 0x39A7D40   rcx=data, rdx=&frame[0xa8] (rdi), r8=&frame[0x30] (rbp-0x50) -> al
    frame[0xa0] = static_cast<std::uint8_t>(
        ::native::helpers::sub_39a7d40(
            data_12AEB7F0,
            reinterpret_cast<void*>(&frame[0xa8]),
            reinterpret_cast<void*>(&frame[0x30])));

    // 0xC25FCC4  call 0xC25FE20   rcx = thisPtr->queue1
    ::native::sub_c25fe20(thisPtr->queue1);

    // 0xC25FCD7  call 0xBC65800   rcx = *0x12AE1748, rdx = (u8)thisPtr->flag * 2  -> eax
    flags = static_cast<std::uint32_t>(thisPtr->flag) * 2;
    bgfxCtxGlobal = *reinterpret_cast<void**>(imageBase() + 0x12AE1748);
    handoffResult = ::native::bgfx::sub_bc65800(bgfxCtxGlobal, flags);

    // 0xC25FCDD  xchg [rsi+0x140],eax   32-bit read + 32-bit write at +0x140 (NOT 8 bytes)
    oldBgfxContext = *reinterpret_cast<std::uint32_t*>(&thisPtr->bgfxContext);
    *reinterpret_cast<std::uint32_t*>(&thisPtr->bgfxContext) = handoffResult;
    (void)oldBgfxContext;

    // 0xC25FCE3  mov byte ptr [rsi+5],0
    thisPtr->flag = 0;

    // 0xC25FCEB  call 0xC25FE20   rcx = thisPtr->queue2
    ::native::sub_c25fe20(thisPtr->queue2);

    // 0xC25FCF5  jne short 0xC25FD0F  -> skip sub_77a2500
    if (frame[0xa0] == 1) {
        // 0xC25FCF7  mov r8,[rbp+0x18] ; add r8,0x60   => data + 0x60
        // 0xC25FCFF  lea rcx,[0x1244FD00]
        // 0xC25FD06  mov rdx,rdi   => &frame[0xa8]
        // 0xC25FD09  call 0x77A2500
        ::native::helpers::sub_77a2500(
            reinterpret_cast<void*>(imageBase() + 0x1244FD00),
            reinterpret_cast<::native::helpers::sub_77a2500_rdx*>(&frame[0xa8]),
            reinterpret_cast<::native::helpers::sub_77a2500_r8*>(
                reinterpret_cast<std::uint8_t*>(data_12AEB7F0) + 0x60));
    }

    // 0xC25FD0F..0xC25FD19  add rsp,0xC0 / pop rdi,rsi,rbp / ret
    return;

init_path: // 0xC25FD1A
    // 0xC25FD21  call 0xE938CB0   rcx = &0x12AEB928
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + 0x12AEB928));
    globalCounter = *reinterpret_cast<std::uint32_t*>(imageBase() + 0x12AEB928);
    if (globalCounter != 0xFFFFFFFFu) {
        goto loop_start;
    }

    // 0xC25FD33..0xC25FD77: trace setup; 0xC25FD77  call 0x2FE330
    const char* traceString = reinterpret_cast<const char*>(imageBase() + 0xF5D1019);
    // 0xC25FD46  movups xmm0,[0xF2BEFB0]
    *reinterpret_cast<std::uint64_t*>(&xmm0_data[0]) = *reinterpret_cast<std::uint64_t*>(imageBase() + 0xF2BEFB0);
    *reinterpret_cast<std::uint64_t*>(&xmm0_data[8]) = *reinterpret_cast<std::uint64_t*>(imageBase() + 0xF2BEFB0 + 8);
    // 0xC25FD4D  movaps [rbp-0x10],xmm0   ; 0xC25FD3A  mov [rbp+8],rax ; 0xC25FD3E  mov [rbp+0x10],0x31
    *reinterpret_cast<std::uint64_t*>(&frame[0x70]) = *reinterpret_cast<std::uint64_t*>(&xmm0_data[0]);
    *reinterpret_cast<std::uint64_t*>(&frame[0x78]) = *reinterpret_cast<std::uint64_t*>(&xmm0_data[8]);
    *reinterpret_cast<void**>(&frame[0x88]) = const_cast<char*>(traceString);
    *reinterpret_cast<std::uint64_t*>(&frame[0x90]) = 0x31;
    // 0xC25FD58  mov [rsp+0x28],rax   ; 0xC25FD5D  mov dword ptr [rsp+0x20],0x228B22
    *reinterpret_cast<void**>(&frame[0x28]) = reinterpret_cast<void*>(imageBase() + 0xF478308);
    *reinterpret_cast<std::uint32_t*>(&frame[0x20]) = 0x228B22u;

    // 0xC25FD77  call 0x2FE330   rcx=data, rdx=&frame[0x70], r8b=1, r9=&frame[0x88]
    //                stack: [rsp+0x20]=0x228B22, [rsp+0x28]=0xF478308
    ::native::helpers::sub_2fe330(
        reinterpret_cast<::native::helpers::sub_2fe330_rcx*>(data_12AEB7F0),
        reinterpret_cast<const ::native::helpers::sub_2fe330_rdx*>(&frame[0x70]),
        1u,
        reinterpret_cast<::native::helpers::sub_2fe330_r9*>(&frame[0x88]),
        0x228B22u,
        reinterpret_cast<void*>(imageBase() + 0xF478308));

    // 0xC25FD84  call 0xE935740   rcx = 0xC262390
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + 0xC262390));
    // 0xC25FD90  call 0xE938D70   rcx = &0x12AEB928
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x12AEB928));
    // 0xC25FD95  jmp 0xC25FC92
    goto loop_start;
}

} // namespace native::dragon

// Registry entry
LIFT_FN(sub_c25fc50, "sub_c25fc50", 0xC25FC50, native::dragon::sub_c25fc50, nullptr);

#if 0
0xC25FC50  push rbp
0xC25FC51  push rsi
0xC25FC52  push rdi
0xC25FC53  sub rsp,0xC0
0xC25FC5A  lea rbp,[rsp+0x80]
0xC25FC62  mov qword ptr [rbp+0x38],0xFFFFFFFFFFFFFFFE
0xC25FC6A  mov rsi,rcx
0xC25FC6D  mov eax,[0x12AEB928]
0xC25FC73  mov ecx,[0x128767C8]
0xC25FC79  mov rdx,gs:[0x58]
0xC25FC82  mov rcx,[rdx+rcx*8]
0xC25FC86  cmp eax,[rcx+4]
0xC25FC8C  jg 0xC25FD1A
0xC25FC92  lea rcx,[0x12AEB7F0]
0xC25FC99  mov [rbp+0x18],rcx
0xC25FC9D  mov byte ptr [rbp+0x20],0
0xC25FCA1  lea rdi,[rbp+0x28]
0xC25FCA5  mov qword ptr [rbp+0x30],0
0xC25FCAD  mov byte ptr [rbp-0x18],0
0xC25FCB1  lea r8,[rbp-0x50]
0xC25FCB5  mov rdx,rdi
0xC25FCB8  call 0x39A7D40
0xC25FCBD  mov [rbp+0x20],al
0xC25FCC0  mov rcx,[rsi+0x68]
0xC25FCC4  call 0xC25FE20
0xC25FCC9  nop
0xC25FCCA  movzx edx,byte ptr [rsi+5]
0xC25FCCE  add edx,edx
0xC25FCD0  mov rcx,[0x12AE1748]
0xC25FCD7  call 0xBC65800
0xC25FCDC  nop
0xC25FCDD  xchg [rsi+0x140],eax
0xC25FCE3  mov byte ptr [rsi+5],0
0xC25FCE7  mov rcx,[rsi+0x78]
0xC25FCEB  call 0xC25FE20
0xC25FCF0  nop
0xC25FCF1  cmp byte ptr [rbp+0x20],1
0xC25FCF5  jne short 0xC25FD0F
0xC25FCF7  mov r8,[rbp+0x18]
0xC25FCFB  add r8,0x60
0xC25FCFF  lea rcx,[0x1244FD00]
0xC25FD06  mov rdx,rdi
0xC25FD09  call 0x77A2500
0xC25FD0E  nop
0xC25FD0F  add rsp,0xC0
0xC25FD16  pop rdi
0xC25FD17  pop rsi
0xC25FD18  pop rbp
0xC25FD19  ret
0xC25FD1A  lea rcx,[0x12AEB928]
0xC25FD21  call 0xE938CB0
0xC25FD26  cmp dword ptr [0x12AEB928],0xFFFFFFFF
0xC25FD2D  jne 0xC25FC92
0xC25FD33  lea rax,[0xF5D1019]
0xC25FD3A  mov [rbp+8],rax
0xC25FD3E  mov qword ptr [rbp+0x10],0x31
0xC25FD46  movups xmm0,[0xF2BEFB0]
0xC25FD4D  movaps [rbp-0x10],xmm0
0xC25FD51  lea rax,[0xF478308]
0xC25FD58  mov [rsp+0x28],rax
0xC25FD5D  mov dword ptr [rsp+0x20],0x228B22
0xC25FD65  lea rcx,[0x12AEB7F0]
0xC25FD6C  lea rdx,[rbp-0x10]
0xC25FD70  lea r9,[rbp+8]
0xC25FD74  mov r8b,1
0xC25FD77  call 0x2FE330
0xC25FD7C  nop
0xC25FD7D  lea rcx,[0xC262390]
0xC25FD84  call 0xE935740
0xC25FD89  lea rcx,[0x12AEB928]
0xC25FD90  call 0xE938D70
0xC25FD95  jmp 0xC25FC92
#endif
