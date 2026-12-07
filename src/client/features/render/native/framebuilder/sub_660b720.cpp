// LIFT 0x660b720 size 0x139 1.26.62.01 insert<Cubemap> thin clone (Sky tag 2), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_660b720.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// Verbatim instructions of [0x660b720, 0x660b859) (tools/rdis ... dis 0x660b720 80).
// Plain lines, two spaces after the address: machine-checked by tools/sigs/verify_oc.py.
// Every call is quoted here: the three `os` boundary calls (0xe938cb0, 0xe935740, 0xe938d70)
// and the four lift-set calls (0x39a7d40, 0x77a2500, 0x2fe330, plus the indirect insert
// through the vtable slot at self+0x370 reached via the compiler guard slot).
#if 0
0x660b720  push rbp
0x660b721  push rsi
0x660b722  push rdi
0x660b723  push rbx
0x660b724  sub rsp,0xC8
0x660b72b  lea rbp,[rsp+0x80]
0x660b733  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
0x660b73b  mov rdi,rdx
0x660b73e  mov rsi,rcx
0x660b741  mov eax,[0x129F8308]
0x660b747  mov ecx,[0x128767C8]
0x660b74d  mov rdx,gs:[0x58]
0x660b756  mov rcx,[rdx+rcx*8]
0x660b75a  cmp eax,[rcx+4]
0x660b760  jg short 0x660B7DA
0x660b762  lea rcx,[0x129F81D0]
0x660b769  mov [rbp+0x20],rcx
0x660b76d  mov byte ptr [rbp+0x28],0
0x660b771  lea rbx,[rbp+0x30]
0x660b775  mov qword ptr [rbp+0x38],0
0x660b77d  mov byte ptr [rbp-0x18],0
0x660b781  lea r8,[rbp-0x50]
0x660b785  mov rdx,rbx
0x660b788  call 0x39A7D40
0x660b78d  mov [rbp+0x28],al
0x660b790  mov [rbp+0x10],rdi
0x660b794  mov byte ptr [rbp+0x18],2
0x660b798  mov rax,[rsi]
0x660b79b  mov rax,[rax+0x370]
0x660b7a2  lea rdx,[rbp+0x10]
0x660b7a6  mov rcx,rsi
0x660b7a9  call qword ptr [0xF99FFA0]
0x660b7af  nop
0x660b7b0  cmp byte ptr [rbp+0x28],1
0x660b7b4  jne short 0x660B7CE
0x660b7b6  mov r8,[rbp+0x20]
0x660b7ba  add r8,0x60
0x660b7be  lea rcx,[0x1244FD00]
0x660b7c5  mov rdx,rbx
0x660b7c8  call 0x77A2500
0x660b7cd  nop
0x660b7ce  add rsp,0xC8
0x660b7d5  pop rbx
0x660b7d6  pop rdi
0x660b7d7  pop rsi
0x660b7d8  pop rbp
0x660b7d9  ret
0x660b7da  lea rcx,[0x129F8308]
0x660b7e1  call 0xE938CB0
0x660b7e6  cmp dword ptr [0x129F8308],0xFFFFFFFF
0x660b7ed  jne 0x660B762
0x660b7f3  lea rax,[0xF52E07A]
0x660b7fa  mov [rbp],rax
0x660b7fe  mov qword ptr [rbp+8],0x15
0x660b806  movups xmm0,[0xF0BCBF8]
0x660b80d  movaps [rbp-0x10],xmm0
0x660b811  lea rax,[0xF2BDAF0]
0x660b818  mov [rsp+0x28],rax
0x660b81d  mov dword ptr [rsp+0x20],0
0x660b825  lea rcx,[0x129F81D0]
0x660b82c  lea rdx,[rbp-0x10]
0x660b830  mov r9,rbp
0x660b833  mov r8b,1
0x660b836  call 0x2FE330
0x660b83b  nop
0x660b83c  lea rcx,[0x660B8E0]
0x660b843  call 0xE935740
0x660b848  lea rcx,[0x129F8308]
0x660b84f  call 0xE938D70
0x660b854  jmp 0x660B762
#endif

namespace native {

// Layout assertions (definitions live in sub_660b720.h; repeated here so liftcheck sees
// them in the source file).
static_assert(offsetof(SkyGroupVTable, insert) == 0x370,
              "sub_660b720: self->vtable+0x370 is the Sky group insert slot (R, 0x660b79b)");
static_assert(offsetof(FrameBuilderState, descriptionTag) == 0x18,
              "sub_660b720: variant tag byte at rbp+0x18 is written 2 (W, 0x660b794)");
static_assert(sizeof(FrameBuilderState) >= 0x48,
              "sub_660b720: rbp frame reaches the SEH cookie at rbp+0x40");

LIFT_FN(sub_660b720, "sub_660b720", 0x660b720, sub_660b720, nullptr);

void sub_660b720(void* self, void* description) {
    FrameBuilderState state;
    StackFrame660b720 frame;

    // 0x660b720..0x660b72b: prologue, then the SEH cookie.
    state.guardValue = -2;                                  // 0x660b733  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE

    // 0x660b741..0x660b760: scope-sequence global vs TLS slot +4; jg enters the scope failure path.
    const std::uint32_t scopeSeq = native::gameData<std::uint32_t>(0x129F8308);   // 0x660b741  mov eax,[0x129F8308]
    const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);   // 0x660b747  mov ecx,[0x128767C8]
    const std::uintptr_t teb = __readgsqword(0x58);                               // 0x660b74d  mov rdx,gs:[0x58]
    const std::uintptr_t tlsData = *reinterpret_cast<const std::uintptr_t*>(      // 0x660b756  mov rcx,[rdx+rcx*8]
        teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
    if (static_cast<std::int32_t>(scopeSeq) >                                      // 0x660b75a  cmp eax,[rcx+4]
        static_cast<std::int32_t>(*reinterpret_cast<const std::uint32_t*>(tlsData + 4))) {
        goto L_0x660b7da;                                                          // 0x660b760  jg short 0x660B7DA
    }

    // 0x660b762..0x660b78d: enter the profile zone and begin the "FrameBuilder - Insert" scope.
L_0x660b762:;
    state.group_129f81d0 = reinterpret_cast<void*>(native::imageBase() + 0x129F81D0);  // 0x660b762  lea rcx,[0x129F81D0] ; 0x660b769  mov [rbp+0x20],rcx
    state.profilerFlag = 0;                                                            // 0x660b76d  mov byte ptr [rbp+0x28],0
    std::memset(state.outTarget + 8, 0, 8);                                            // 0x660b775  mov qword ptr [rbp+0x38],0
    frame.srcFlag = 0;                                                                 // 0x660b77d  mov byte ptr [rbp-0x18],0
    state.profilerFlag = static_cast<std::uint8_t>(                                    // 0x660b78d  mov [rbp+0x28],al
        helpers::sub_39a7d40(state.group_129f81d0, state.outTarget, &frame));          // 0x660b788  call 0x39A7D40

    // 0x660b790..0x660b7af: build the variant (description + tag 2) and call the Sky insert slot.
    state.description = description;   // 0x660b790  mov [rbp+0x10],rdi
    state.descriptionTag = 2;          // 0x660b794  mov byte ptr [rbp+0x18],2
    {
        SkyGroupContext* context = reinterpret_cast<SkyGroupContext*>(self);   // 0x660b798  mov rax,[rsi]
        SkyGroupVTable* vtable = reinterpret_cast<SkyGroupVTable*>(context->vtable);  // 0x660b79b  mov rax,[rax+0x370]
        using InsertFn = void (*)(void*, void*);
        reinterpret_cast<InsertFn>(vtable->insert)(self, &state.description); // 0x660b7a2  lea rdx,[rbp+0x10] ; 0x660b7a6  mov rcx,rsi ; 0x660b7a9  call qword ptr [0xF99FFA0]
    }

    // 0x660b7b0..0x660b7ce: if the scope began (flag 1), close it through 0x77a2500.
    if (state.profilerFlag == 1) {                                     // 0x660b7b0  cmp byte ptr [rbp+0x28],1 ; 0x660b7b4  jne short 0x660B7CE
        helpers::sub_77a2500(
            reinterpret_cast<void*>(native::imageBase() + 0x1244FD00), // 0x660b7be  lea rcx,[0x1244FD00]
            reinterpret_cast<helpers::sub_77a2500_rdx*>(state.outTarget), // 0x660b7c5  mov rdx,rbx
            reinterpret_cast<helpers::sub_77a2500_r8*>(                   // 0x660b7b6  mov r8,[rbp+0x20] ; 0x660b7ba  add r8,0x60
                reinterpret_cast<std::uintptr_t>(state.group_129f81d0) + 0x60)); // 0x660b7c8  call 0x77A2500
    }

    // 0x660b7ce..0x660b7d9: epilogue.
    return;                                                            // 0x660b7d9  ret

    // 0x660b7da..0x660b7ed: scope begin failed; retry the body unless the sequence is -1.
L_0x660b7da:;
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129F8308));  // 0x660b7da  lea rcx,[0x129F8308] ; 0x660b7e1  call 0xE938CB0
    if (native::gameData<std::uint32_t>(0x129F8308) != 0xFFFFFFFFu) {                  // 0x660b7e6  cmp dword ptr [0x129F8308],0xFFFFFFFF
        goto L_0x660b762;                                                              // 0x660b7ed  jne 0x660B762
    }

    // 0x660b7f3..0x660b854: emit the scope-begin failure and re-enter the body.
    state.debugLabel = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A); // 0x660b7f3  lea rax,[0xF52E07A] ; 0x660b7fa  mov [rbp],rax
    state.debugLabelLen = 0x15;                                                        // 0x660b7fe  mov qword ptr [rbp+8],0x15
    std::memcpy(frame.zoneParams,                                                      // 0x660b806  movups xmm0,[0xF0BCBF8]
                reinterpret_cast<const void*>(native::imageBase() + 0xF0BCBF8),        // 0x660b80d  movaps [rbp-0x10],xmm0
                0x10);
    helpers::sub_2fe330(                                                               // 0x660b836  call 0x2FE330
        reinterpret_cast<helpers::sub_2fe330_rcx*>(native::imageBase() + 0x129F81D0), // 0x660b825  lea rcx,[0x129F81D0]
        reinterpret_cast<const helpers::sub_2fe330_rdx*>(frame.zoneParams),           // 0x660b82c  lea rdx,[rbp-0x10]
        1u,                                                                           // 0x660b833  mov r8b,1
        reinterpret_cast<helpers::sub_2fe330_r9*>(&state),                            // 0x660b830  mov r9,rbp
        0u,                                                                           // 0x660b81d  mov dword ptr [rsp+0x20],0
        reinterpret_cast<void*>(native::imageBase() + 0xF2BDAF0));                    // 0x660b811  lea rax,[0xF2BDAF0] ; 0x660b818  mov [rsp+0x28],rax
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x660B8E0));  // 0x660b83c  lea rcx,[0x660B8E0] ; 0x660b843  call 0xE935740
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129F8308)); // 0x660b848  lea rcx,[0x129F8308] ; 0x660b84f  call 0xE938D70
    goto L_0x660b762;                                                                 // 0x660b854  jmp 0x660B762
}

} // namespace native
