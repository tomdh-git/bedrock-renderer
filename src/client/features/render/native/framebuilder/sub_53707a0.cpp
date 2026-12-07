// LIFT 0x53707a0 size 0x139 1.26.62.01 insert<EndSky> thin clone (Sky tag 3), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_53707a0.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// Verbatim instructions of [0x53707a0, 0x53708d9) (tools/rdis ... dis 0x53707a0 80).
// Plain lines, two spaces after the address: machine-checked by tools/sigs/verify_oc.py.
// Every call is quoted here: the three `os` boundary calls (0xe938cb0, 0xe935740, 0xe938d70)
// and the four lift-set calls (0x39a7d40, 0x77a2500, 0x2fe330, plus the indirect insert
// through the vtable slot at self+0x370 reached via the compiler guard slot).
#if 0
0x53707a0  push rbp
0x53707a1  push rsi
0x53707a2  push rdi
0x53707a3  push rbx
0x53707a4  sub rsp,0xC8
0x53707ab  lea rbp,[rsp+0x80]
0x53707b3  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
0x53707bb  mov rdi,rdx
0x53707be  mov rsi,rcx
0x53707c1  mov eax,[0x129C65D8]
0x53707c7  mov ecx,[0x128767C8]
0x53707cd  mov rdx,gs:[0x58]
0x53707d6  mov rcx,[rdx+rcx*8]
0x53707da  cmp eax,[rcx+4]
0x53707e0  jg short 0x537085A
0x53707e2  lea rcx,[0x129C64A0]
0x53707e9  mov [rbp+0x20],rcx
0x53707ed  mov byte ptr [rbp+0x28],0
0x53707f1  lea rbx,[rbp+0x30]
0x53707f5  mov qword ptr [rbp+0x38],0
0x53707fd  mov byte ptr [rbp-0x18],0
0x5370801  lea r8,[rbp-0x50]
0x5370805  mov rdx,rbx
0x5370808  call 0x39A7D40
0x537080d  mov [rbp+0x28],al
0x5370810  mov [rbp+0x10],rdi
0x5370814  mov byte ptr [rbp+0x18],3
0x5370818  mov rax,[rsi]
0x537081b  mov rax,[rax+0x370]
0x5370822  lea rdx,[rbp+0x10]
0x5370826  mov rcx,rsi
0x5370829  call qword ptr [0xF99FFA0]
0x537082f  nop
0x5370830  cmp byte ptr [rbp+0x28],1
0x5370834  jne short 0x537084E
0x5370836  mov r8,[rbp+0x20]
0x537083a  add r8,0x60
0x537083e  lea rcx,[0x1244FD00]
0x5370845  mov rdx,rbx
0x5370848  call 0x77A2500
0x537084d  nop
0x537084e  add rsp,0xC8
0x5370855  pop rbx
0x5370856  pop rdi
0x5370857  pop rsi
0x5370858  pop rbp
0x5370859  ret
0x537085a  lea rcx,[0x129C65D8]
0x5370861  call 0xE938CB0
0x5370866  cmp dword ptr [0x129C65D8],0xFFFFFFFF
0x537086d  jne 0x53707E2
0x5370873  lea rax,[0xF52E07A]
0x537087a  mov [rbp],rax
0x537087e  mov qword ptr [rbp+8],0x15
0x5370886  movups xmm0,[0xF0BCBF8]
0x537088d  movaps [rbp-0x10],xmm0
0x5370891  lea rax,[0xF248F10]
0x5370898  mov [rsp+0x28],rax
0x537089d  mov dword ptr [rsp+0x20],0
0x53708a5  lea rcx,[0x129C64A0]
0x53708ac  lea rdx,[rbp-0x10]
0x53708b0  mov r9,rbp
0x53708b3  mov r8b,1
0x53708b6  call 0x2FE330
0x53708bb  nop
0x53708bc  lea rcx,[0x53DECF0]
0x53708c3  call 0xE935740
0x53708c8  lea rcx,[0x129C65D8]
0x53708cf  call 0xE938D70
0x53708d4  jmp 0x53707E2
#endif

namespace native {

// Layout assertions (definitions live in sub_53707a0.h; repeated here so liftcheck sees
// them in the source file).
static_assert(offsetof(SkyGroupVTable, insert) == 0x370,
              "sub_53707a0: self->vtable+0x370 is the Sky group insert slot (R, 0x537081b)");
static_assert(offsetof(FrameBuilderState, descriptionTag) == 0x18,
              "sub_53707a0: variant tag byte at rbp+0x18 is written 3 (W, 0x5370814)");
static_assert(sizeof(FrameBuilderState) >= 0x48,
              "sub_53707a0: rbp frame reaches the SEH cookie at rbp+0x40");

LIFT_FN(sub_53707a0, "sub_53707a0", 0x53707a0, sub_53707a0, nullptr);

void sub_53707a0(void* self, void* description) {
    FrameBuilderState state;
    StackFrame53707a0 frame;

    // 0x53707a0..0x53707b3: prologue, then the SEH cookie.
    state.guardValue = -2;                                  // 0x53707b3  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE

    // 0x53707c1..0x53707e0: scope-sequence global vs TLS slot +4; jg enters the scope failure path.
    const std::uint32_t scopeSeq = native::gameData<std::uint32_t>(0x129C65D8);   // 0x53707c1  mov eax,[0x129C65D8]
    const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);   // 0x53707c7  mov ecx,[0x128767C8]
    const std::uintptr_t teb = __readgsqword(0x58);                               // 0x53707cd  mov rdx,gs:[0x58]
    const std::uintptr_t tlsData = *reinterpret_cast<const std::uintptr_t*>(      // 0x53707d6  mov rcx,[rdx+rcx*8]
        teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
    if (static_cast<std::int32_t>(scopeSeq) >                                      // 0x53707da  cmp eax,[rcx+4]
        static_cast<std::int32_t>(*reinterpret_cast<const std::uint32_t*>(tlsData + 4))) {
        goto L_0x537085a;                                                          // 0x53707e0  jg short 0x537085A
    }

    // 0x53707e2..0x537080d: enter the profile zone and begin the "FrameBuilder - Insert" scope.
L_0x53707e2:;
    state.group_129c64a0 = reinterpret_cast<void*>(native::imageBase() + 0x129C64A0);  // 0x53707e2  lea rcx,[0x129C64A0] ; 0x53707e9  mov [rbp+0x20],rcx
    state.profilerFlag = 0;                                                            // 0x53707ed  mov byte ptr [rbp+0x28],0
    std::memset(state.outTarget + 8, 0, 8);                                            // 0x53707f5  mov qword ptr [rbp+0x38],0
    frame.srcFlag = 0;                                                                 // 0x53707fd  mov byte ptr [rbp-0x18],0
    state.profilerFlag = static_cast<std::uint8_t>(                                    // 0x537080d  mov [rbp+0x28],al
        helpers::sub_39a7d40(state.group_129c64a0, state.outTarget, &frame));          // 0x5370808  call 0x39A7D40

    // 0x5370810..0x537082f: build the variant (description + tag 3) and call the Sky insert slot.
    state.description = description;   // 0x5370810  mov [rbp+0x10],rdi
    state.descriptionTag = 3;          // 0x5370814  mov byte ptr [rbp+0x18],3
    {
        SkyGroupContext* context = reinterpret_cast<SkyGroupContext*>(self);   // 0x5370818  mov rax,[rsi]
        SkyGroupVTable* vtable = reinterpret_cast<SkyGroupVTable*>(context->vtable);  // 0x537081b  mov rax,[rax+0x370]
        using InsertFn = void (*)(void*, void*);
        reinterpret_cast<InsertFn>(vtable->insert)(self, &state.description); // 0x5370822  lea rdx,[rbp+0x10] ; 0x5370826  mov rcx,rsi ; 0x5370829  call qword ptr [0xF99FFA0]
    }

    // 0x5370830..0x537084e: if the scope began (flag 1), close it through 0x77a2500.
    if (state.profilerFlag == 1) {                                     // 0x5370830  cmp byte ptr [rbp+0x28],1 ; 0x5370834  jne short 0x537084E
        helpers::sub_77a2500(
            reinterpret_cast<void*>(native::imageBase() + 0x1244FD00), // 0x537083e  lea rcx,[0x1244FD00]
            reinterpret_cast<helpers::sub_77a2500_rdx*>(state.outTarget), // 0x5370845  mov rdx,rbx
            reinterpret_cast<helpers::sub_77a2500_r8*>(                   // 0x5370836  mov r8,[rbp+0x20] ; 0x537083a  add r8,0x60
                reinterpret_cast<std::uintptr_t>(state.group_129c64a0) + 0x60)); // 0x5370848  call 0x77A2500
    }

    // 0x537084e..0x5370859: epilogue.
    return;                                                            // 0x5370859  ret

    // 0x537085a..0x537086d: scope begin failed; retry the body unless the sequence is -1.
L_0x537085a:;
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129C65D8));  // 0x537085a  lea rcx,[0x129C65D8] ; 0x5370861  call 0xE938CB0
    if (native::gameData<std::uint32_t>(0x129C65D8) != 0xFFFFFFFFu) {                  // 0x5370866  cmp dword ptr [0x129C65D8],0xFFFFFFFF
        goto L_0x53707e2;                                                              // 0x537086d  jne 0x53707E2
    }

    // 0x5370873..0x53708d4: emit the scope-begin failure and re-enter the body.
    state.debugLabel = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A); // 0x5370873  lea rax,[0xF52E07A] ; 0x537087a  mov [rbp],rax
    state.debugLabelLen = 0x15;                                                        // 0x537087e  mov qword ptr [rbp+8],0x15
    std::memcpy(frame.zoneParams,                                                      // 0x5370886  movups xmm0,[0xF0BCBF8]
                reinterpret_cast<const void*>(native::imageBase() + 0xF0BCBF8),        // 0x537088d  movaps [rbp-0x10],xmm0
                0x10);
    helpers::sub_2fe330(                                                               // 0x53708b6  call 0x2FE330
        reinterpret_cast<helpers::sub_2fe330_rcx*>(native::imageBase() + 0x129C64A0), // 0x53708a5  lea rcx,[0x129C64A0]
        reinterpret_cast<const helpers::sub_2fe330_rdx*>(frame.zoneParams),           // 0x53708ac  lea rdx,[rbp-0x10]
        1u,                                                                           // 0x53708b3  mov r8b,1
        reinterpret_cast<helpers::sub_2fe330_r9*>(&state),                            // 0x53708b0  mov r9,rbp
        0u,                                                                           // 0x537089d  mov dword ptr [rsp+0x20],0
        reinterpret_cast<void*>(native::imageBase() + 0xF248F10));                    // 0x5370891  lea rax,[0xF248F10] ; 0x5370898  mov [rsp+0x28],rax
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x53DECF0));  // 0x53708bc  lea rcx,[0x53DECF0] ; 0x53708c3  call 0xE935740
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C65D8)); // 0x53708c8  lea rcx,[0x129C65D8] ; 0x53708cf  call 0xE938D70
    goto L_0x53707e2;                                                                 // 0x53708d4  jmp 0x53707E2
}

} // namespace native
