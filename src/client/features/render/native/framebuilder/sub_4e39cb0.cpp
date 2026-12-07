// LIFT 0x4e39cb0 size 0x139 1.26.62.01 insert<BatchActor> thin clone (Item tag 10)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_4e39cb0.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// Verbatim instructions of [0x4e39cb0, 0x4e39de9) (tools/rdis ... dis 0x4e39cb0 80).
// Plain lines, two spaces after the address: machine-checked by tools/sigs/verify_oc.py.
// Every call is quoted here: the three `os` boundary calls (0xe938cb0, 0xe935740, 0xe938d70)
// and the three lift-set calls (0x39a7d40, 0x77a2500, 0x2fe330, plus the indirect insert
// through the vtable slot at self+0x378 reached via the compiler guard slot 0xF99FFA0).
#if 0
0x4e39cb0  push rbp
0x4e39cb1  push rsi
0x4e39cb2  push rdi
0x4e39cb3  push rbx
0x4e39cb4  sub rsp,0xC8
0x4e39cbb  lea rbp,[rsp+0x80]
0x4e39cc3  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
0x4e39ccb  mov rdi,rdx
0x4e39cce  mov rsi,rcx
0x4e39cd1  mov eax,[0x129C1E78]
0x4e39cd7  mov ecx,[0x128767C8]
0x4e39cdd  mov rdx,gs:[0x58]
0x4e39ce6  mov rcx,[rdx+rcx*8]
0x4e39cea  cmp eax,[rcx+4]
0x4e39cf0  jg short 0x4E39D6A
0x4e39cf2  lea rcx,[0x129C1D40]
0x4e39cf9  mov [rbp+0x20],rcx
0x4e39cfd  mov byte ptr [rbp+0x28],0
0x4e39d01  lea rbx,[rbp+0x30]
0x4e39d05  mov qword ptr [rbp+0x38],0
0x4e39d0d  mov byte ptr [rbp-0x18],0
0x4e39d11  lea r8,[rbp-0x50]
0x4e39d15  mov rdx,rbx
0x4e39d18  call 0x39A7D40
0x4e39d1d  mov [rbp+0x28],al
0x4e39d20  mov [rbp+0x10],rdi
0x4e39d24  mov byte ptr [rbp+0x18],0xA
0x4e39d28  mov rax,[rsi]
0x4e39d2b  mov rax,[rax+0x378]
0x4e39d32  lea rdx,[rbp+0x10]
0x4e39d36  mov rcx,rsi
0x4e39d39  call qword ptr [0xF99FFA0]
0x4e39d3f  nop
0x4e39d40  cmp byte ptr [rbp+0x28],1
0x4e39d44  jne short 0x4E39D5E
0x4e39d46  mov r8,[rbp+0x20]
0x4e39d4a  add r8,0x60
0x4e39d4e  lea rcx,[0x1244FD00]
0x4e39d55  mov rdx,rbx
0x4e39d58  call 0x77A2500
0x4e39d5d  nop
0x4e39d5e  add rsp,0xC8
0x4e39d65  pop rbx
0x4e39d66  pop rdi
0x4e39d67  pop rsi
0x4e39d68  pop rbp
0x4e39d69  ret
0x4e39d6a  lea rcx,[0x129C1E78]
0x4e39d71  call 0xE938CB0
0x4e39d76  cmp dword ptr [0x129C1E78],0xFFFFFFFF
0x4e39d7d  jne 0x4E39CF2
0x4e39d83  lea rax,[0xF52E07A]
0x4e39d8a  mov [rbp],rax
0x4e39d8e  mov qword ptr [rbp+8],0x15
0x4e39d96  movups xmm0,[0xF0BCBF8]
0x4e39d9d  movaps [rbp-0x10],xmm0
0x4e39da1  lea rax,[0xF217490]
0x4e39da8  mov [rsp+0x28],rax
0x4e39dad  mov dword ptr [rsp+0x20],0
0x4e39db5  lea rcx,[0x129C1D40]
0x4e39dbc  lea rdx,[rbp-0x10]
0x4e39dc0  mov r9,rbp
0x4e39dc3  mov r8b,1
0x4e39dc6  call 0x2FE330
0x4e39dcb  nop
0x4e39dcc  lea rcx,[0x4E8ECD0]
0x4e39dd3  call 0xE935740
0x4e39dd8  lea rcx,[0x129C1E78]
0x4e39ddf  call 0xE938D70
0x4e39de4  jmp 0x4E39CF2
#endif

namespace native {

// Layout assertions (definitions live in sub_4e39cb0.h; repeated here so liftcheck sees
// them in the source file).
static_assert(offsetof(BatchActorGroupVTable, insert) == 0x378,
              "sub_4e39cb0: self->vtable+0x378 is the BatchActor group insert slot (R, 0x4e39d2b)");
static_assert(offsetof(FrameInsertState4e39cb0, descriptionTag) == 0x18,
              "sub_4e39cb0: variant tag byte at rbp+0x18 is written 0xA (W, 0x4e39d24)");
static_assert(sizeof(FrameInsertState4e39cb0) >= 0x48,
              "sub_4e39cb0: rbp frame reaches the SEH cookie at rbp+0x40");

LIFT_FN(sub_4e39cb0, "sub_4e39cb0", 0x4e39cb0, sub_4e39cb0, nullptr);

void sub_4e39cb0(void* self, void* description) {
    FrameInsertState4e39cb0 state;
    StackFrame4e39cb0 frame;

    // 0x4e39cb0..0x4e39cbb: prologue, then the SEH cookie.
    state.guardValue = -2;                                  // 0x4e39cc3  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE

    // 0x4e39cd1..0x4e39cf0: scope-sequence global vs TLS slot +4; jg enters the scope failure path.
    const std::uint32_t scopeSeq = native::gameData<std::uint32_t>(0x129C1E78);   // 0x4e39cd1  mov eax,[0x129C1E78]
    const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);   // 0x4e39cd7  mov ecx,[0x128767C8]
    const std::uintptr_t teb = __readgsqword(0x58);                               // 0x4e39cdd  mov rdx,gs:[0x58]
    const std::uintptr_t tlsData = *reinterpret_cast<const std::uintptr_t*>(      // 0x4e39ce6  mov rcx,[rdx+rcx*8]
        teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
    if (static_cast<std::int32_t>(scopeSeq) >                                      // 0x4e39cea  cmp eax,[rcx+4]
        static_cast<std::int32_t>(*reinterpret_cast<const std::uint32_t*>(tlsData + 4))) {
        goto L_0x4e39d6a;                                                          // 0x4e39cf0  jg short 0x4E39D6A
    }

    // 0x4e39cf2..0x4e39d1d: enter the profile zone and begin the "FrameBuilder - Insert" scope.
L_0x4e39cf2:;
    state.group_129c1d40 = reinterpret_cast<void*>(native::imageBase() + 0x129C1D40);  // 0x4e39cf2  lea rcx,[0x129C1D40] ; 0x4e39cf9  mov [rbp+0x20],rcx
    state.profilerFlag = 0;                                                            // 0x4e39cfd  mov byte ptr [rbp+0x28],0
    std::memset(state.outTarget + 8, 0, 8);                                            // 0x4e39d05  mov qword ptr [rbp+0x38],0
    frame.srcFlag = 0;                                                                 // 0x4e39d0d  mov byte ptr [rbp-0x18],0
    state.profilerFlag = static_cast<std::uint8_t>(                                    // 0x4e39d1d  mov [rbp+0x28],al
        helpers::sub_39a7d40(state.group_129c1d40, state.outTarget, &frame));          // 0x4e39d18  call 0x39A7D40

    // 0x4e39d20..0x4e39d3f: build the variant (description + tag 0xA) and call the BatchActor insert slot.
    state.description = description;   // 0x4e39d20  mov [rbp+0x10],rdi
    state.descriptionTag = 0xA;        // 0x4e39d24  mov byte ptr [rbp+0x18],0xA
    {
        BatchActorGroupContext* context = reinterpret_cast<BatchActorGroupContext*>(self);   // 0x4e39d28  mov rax,[rsi]
        BatchActorGroupVTable* vtable = reinterpret_cast<BatchActorGroupVTable*>(context->vtable);  // 0x4e39d2b  mov rax,[rax+0x378]
        using InsertFn = void (*)(void*, void*);
        reinterpret_cast<InsertFn>(vtable->insert)(self, &state.description); // 0x4e39d32  lea rdx,[rbp+0x10] ; 0x4e39d36  mov rcx,rsi ; 0x4e39d39  call qword ptr [0xF99FFA0]
    }

    // 0x4e39d40..0x4e39d5e: if the scope began (flag 1), close it through 0x77a2500.
    if (state.profilerFlag == 1) {                                     // 0x4e39d40  cmp byte ptr [rbp+0x28],1 ; 0x4e39d44  jne short 0x4E39D5E
        helpers::sub_77a2500(
            reinterpret_cast<void*>(native::imageBase() + 0x1244FD00), // 0x4e39d4e  lea rcx,[0x1244FD00]
            reinterpret_cast<helpers::sub_77a2500_rdx*>(state.outTarget), // 0x4e39d55  mov rdx,rbx
            reinterpret_cast<helpers::sub_77a2500_r8*>(                   // 0x4e39d46  mov r8,[rbp+0x20] ; 0x4e39d4a  add r8,0x60
                reinterpret_cast<std::uintptr_t>(state.group_129c1d40) + 0x60)); // 0x4e39d58  call 0x77A2500
    }

    // 0x4e39d5e..0x4e39d69: epilogue.
    return;                                                            // 0x4e39d69  ret

    // 0x4e39d6a..0x4e39d7d: scope begin failed; retry the body unless the sequence is -1.
L_0x4e39d6a:;
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129C1E78));  // 0x4e39d6a  lea rcx,[0x129C1E78] ; 0x4e39d71  call 0xE938CB0
    if (native::gameData<std::uint32_t>(0x129C1E78) != 0xFFFFFFFFu) {                  // 0x4e39d76  cmp dword ptr [0x129C1E78],0xFFFFFFFF
        goto L_0x4e39cf2;                                                              // 0x4e39d7d  jne 0x4E39CF2
    }

    // 0x4e39d83..0x4e39de4: emit the scope-begin failure and re-enter the body.
    state.debugLabel = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A); // 0x4e39d83  lea rax,[0xF52E07A] ; 0x4e39d8a  mov [rbp],rax
    state.debugLabelLen = 0x15;                                                        // 0x4e39d8e  mov qword ptr [rbp+8],0x15
    std::memcpy(frame.zoneParams,                                                      // 0x4e39d96  movups xmm0,[0xF0BCBF8]
                reinterpret_cast<const void*>(native::imageBase() + 0xF0BCBF8),        // 0x4e39d9d  movaps [rbp-0x10],xmm0
                0x10);
    helpers::sub_2fe330(                                                               // 0x4e39dc6  call 0x2FE330
        reinterpret_cast<helpers::sub_2fe330_rcx*>(native::imageBase() + 0x129C1D40), // 0x4e39db5  lea rcx,[0x129C1D40]
        reinterpret_cast<const helpers::sub_2fe330_rdx*>(frame.zoneParams),           // 0x4e39dbc  lea rdx,[rbp-0x10]
        1u,                                                                           // 0x4e39dc3  mov r8b,1
        reinterpret_cast<helpers::sub_2fe330_r9*>(&state),                            // 0x4e39dc0  mov r9,rbp
        0u,                                                                           // 0x4e39dad  mov dword ptr [rsp+0x20],0
        reinterpret_cast<void*>(native::imageBase() + 0xF217490));                    // 0x4e39da1  lea rax,[0xF217490] ; 0x4e39da8  mov [rsp+0x28],rax
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E8ECD0));  // 0x4e39dcc  lea rcx,[0x4E8ECD0] ; 0x4e39dd3  call 0xE935740
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129C1E78)); // 0x4e39dd8  lea rcx,[0x129C1E78] ; 0x4e39ddf  call 0xE938D70
    goto L_0x4e39cf2;                                                                 // 0x4e39de4  jmp 0x4E39CF2
}

} // namespace native
