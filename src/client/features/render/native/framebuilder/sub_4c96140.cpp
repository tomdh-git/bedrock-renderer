// LIFT 0x4c96140 size 0x139 1.26.62.01 insert<UIMesh> thin clone (UI tag 2)

#include "sub_4c96140.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/rewrite/RewriteRegistry.h"
#include "sdk/SigManager.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification (plain lines, two spaces after address)
#if 0
0x4c96140  push rbp
0x4c96141  push rsi
0x4c96142  push rdi
0x4c96143  push rbx
0x4c96144  sub rsp,0xC8
0x4c9614b  lea rbp,[rsp+0x80]
0x4c96153  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
0x4c9615b  mov rdi,rdx
0x4c9615e  mov rsi,rcx
0x4c96161  mov eax,[0x129C0D90]
0x4c96167  mov ecx,[0x128767C8]
0x4c9616d  mov rdx,gs:[0x58]
0x4c96176  mov rcx,[rdx+rcx*8]
0x4c9617a  cmp eax,[rcx+4]
0x4c96180  jg short 0x4C961FA
0x4c96182  lea rcx,[0x129C0C58]
0x4c96189  mov [rbp+0x20],rcx
0x4c9618d  mov byte ptr [rbp+0x28],0
0x4c96191  lea rbx,[rbp+0x30]
0x4c96195  mov qword ptr [rbp+0x38],0
0x4c9619d  mov byte ptr [rbp-0x18],0
0x4c961a1  lea r8,[rbp-0x50]
0x4c961a5  mov rdx,rbx
0x4c961a8  call 0x39A7D40
0x4c961ad  mov [rbp+0x28],al
0x4c961b0  mov [rbp+0x10],rdi
0x4c961b4  mov byte ptr [rbp+0x18],2
0x4c961b8  mov rax,[rsi]
0x4c961bb  mov rax,[rax+0x368]
0x4c961c2  lea rdx,[rbp+0x10]
0x4c961c6  mov rcx,rsi
0x4c961c9  call qword ptr [0xF99FFA0]
0x4c961cf  nop
0x4c961d0  cmp byte ptr [rbp+0x28],1
0x4c961d4  jne short 0x4C961EE
0x4c961d6  mov r8,[rbp+0x20]
0x4c961da  add r8,0x60
0x4c961de  lea rcx,[0x1244FD00]
0x4c961e5  mov rdx,rbx
0x4c961e8  call 0x77A2500
0x4c961ed  nop
0x4c961ee  add rsp,0xC8
0x4c961f5  pop rbx
0x4c961f6  pop rdi
0x4c961f7  pop rsi
0x4c961f8  pop rbp
0x4c961f9  ret
0x4c961fa  lea rcx,[0x129C0D90]
0x4c96201  call 0xE938CB0
0x4c96206  cmp dword ptr [0x129C0D90],0xFFFFFFFF
0x4c9620d  jne 0x4C96182
0x4c96213  lea rax,[0xF52E07A]
0x4c9621a  mov [rbp],rax
0x4c9621e  mov qword ptr [rbp+8],0x15
0x4c96226  movups xmm0,[0xF0BCBF8]
0x4c9622d  movaps [rbp-0x10],xmm0
0x4c96231  lea rax,[0xF20B4A0]
0x4c96238  mov [rsp+0x28],rax
0x4c9623d  mov dword ptr [rsp+0x20],0
0x4c96245  lea rcx,[0x129C0C58]
0x4c9624c  lea rdx,[rbp-0x10]
0x4c96250  mov r9,rbp
0x4c96253  mov r8b,1
0x4c96256  call 0x2FE330
0x4c9625b  nop
0x4c9625c  lea rcx,[0x4CA4180]
0x4c96263  call 0xE935740
0x4c96268  lea rcx,[0x129C0D90]
0x4c9626f  call 0xE938D70
0x4c96274  jmp 0x4C96182
#endif

void sub_4c96140(void* self, const void* desc) {
    // 0x4c96140..0x4c9615e: Prologue, save registers, establish stack frame
    // 0x4c96140  push rbp
    // 0x4c96141  push rsi
    // 0x4c96142  push rdi
    // 0x4c96143  push rbx
    // 0x4c96144  sub rsp,0xC8
    // 0x4c9614b  lea rbp,[rsp+0x80]
    // 0x4c96153  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x4c9615b  mov rdi,rdx
    // 0x4c9615e  mov rsi,rcx
    FrameBuilderStackFrame* frame = reinterpret_cast<FrameBuilderStackFrame*>(reinterpret_cast<uintptr_t>(_AddressOfReturnAddress()) - 0x80 + 0xC8);
    // Note: frame pointer established via RBP = RSP+0x80 after sub rsp,0xC8
    // The guard value at rbp+0x40 is not used in this function's logic

    // 0x4c96161..0x4c96180: Profiler init gate
    // 0x4c96161  mov eax,[0x129C0D90]
    // 0x4c96167  mov ecx,[0x128767C8]
    // 0x4c9616d  mov rdx,gs:[0x58]
    // 0x4c96176  mov rcx,[rdx+rcx*8]
    // 0x4c9617a  cmp eax,[rcx+4]
    // 0x4c96180  jg short 0x4C961FA
    uint32_t& profilerCounter = *reinterpret_cast<uint32_t*>(native::imageBase() + DATA_129C0D90);
    uint32_t tlsIndex = *reinterpret_cast<uint32_t*>(native::imageBase() + DATA_128767C8);
    uintptr_t tlsBase = __readgsqword(0x58);
    uintptr_t tlsSlot = *reinterpret_cast<uintptr_t*>(tlsBase + tlsIndex * 8);

    if (profilerCounter > *reinterpret_cast<uint32_t*>(tlsSlot + 4)) {
        // 0x4c961fa..0x4c96274: Profiler initialization path
        // 0x4c961fa  lea rcx,[0x129C0D90]
        // 0x4c96201  call 0xE938CB0
        native::boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + DATA_129C0D90));

        // 0x4c96206  cmp dword ptr [0x129C0D90],0xFFFFFFFF
        // 0x4c9620d  jne 0x4C96182
        if (profilerCounter != 0xFFFFFFFF) {
            goto main_path;
        }

        // 0x4c96213  lea rax,[0xF52E07A]
        // 0x4c9621a  mov [rbp],rax
        frame->debugLabel = reinterpret_cast<const char*>(native::imageBase() + DATA_F52E07A);

        // 0x4c9621e  mov qword ptr [rbp+8],0x15
        frame->debugLabelLen = 0x15;

        // 0x4c96226  movups xmm0,[0xF0BCBF8]
        // 0x4c9622d  movaps [rbp-0x10],xmm0
        *reinterpret_cast<__m128*>(&frame->xmmSave[0]) = *reinterpret_cast<const __m128*>(native::imageBase() + DATA_F0BCBF8);

        // 0x4c96231  lea rax,[0xF20B4A0]
        // 0x4c96238  mov [rsp+0x28],rax
        // 0x4c9623d  mov dword ptr [rsp+0x20],0
        // 0x4c96245  lea rcx,[0x129C0C58]
        // 0x4c9624c  lea rdx,[rbp-0x10]
        // 0x4c96250  mov r9,rbp
        // 0x4c96253  mov r8b,1
        // 0x4c96256  call 0x2FE330
        // sub_2fe330 signature: uintptr_t sub_2fe330(void* a0, const void* a1, uint32_t a2, void* a3, uint32_t a4, void* a5)
        helpers::sub_2fe330(
            reinterpret_cast<void*>(native::imageBase() + DATA_129C0C58),
            &frame->xmmSave[0],
            1,
            frame,
            0,
            reinterpret_cast<void*>(native::imageBase() + DATA_F20B4A0)
        );

        // 0x4c9625c  lea rcx,[0x4CA4180]
        // 0x4c96263  call 0xE935740
        native::boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + SUB_4CA4180));

        // 0x4c96268  lea rcx,[0x129C0D90]
        // 0x4c9626f  call 0xE938D70
        native::boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + DATA_129C0D90));

        // 0x4c96274  jmp 0x4C96182
    }

main_path:
    // 0x4c96182..0x4c961ad: Setup and call sub_39a7d40
    // 0x4c96182  lea rcx,[0x129C0C58]
    // 0x4c96189  mov [rbp+0x20],rcx
    frame->data_129c0c58_ptr = reinterpret_cast<void*>(native::imageBase() + DATA_129C0C58);

    // 0x4c9618d  mov byte ptr [rbp+0x28],0
    frame->flag = 0;

    // 0x4c96191  lea rbx,[rbp+0x30]
    // 0x4c96195  mov qword ptr [rbp+0x38],0
    // 0x4c9619d  mov byte ptr [rbp-0x18],0
    frame->rbxTarget = nullptr;
    frame->byte_m18 = 0;

    // 0x4c961a1  lea r8,[rbp-0x50]
    // 0x4c961a5  mov rdx,rbx
    // 0x4c961a8  call 0x39A7D40
    // 0x4c961ad  mov [rbp+0x28],al
    // sub_39a7d40 signature: uintptr_t sub_39a7d40(void* self, void* out, void* src)
    // Here: rcx = r8 = &frame->scratch (rbp-0x50), rdx = rbx = &frame->rbxTarget (rbp+0x30), r8 = &frame->flag (rbp+0x28) - but signature shows 3 args
    // Actually from sub_39a7d40.h: uintptr_t sub_39a7d40(void* self, void* out, void* src)
    // The call at 0x4c961a8 passes r8=rbp-0x50 (scratch), rdx=rbx (rbp+0x30), and the return goes to [rbp+0x28]
    frame->flag = static_cast<uint8_t>(helpers::sub_39a7d40(frame->data_129c0c58_ptr, &frame->rbxTarget, &frame->scratch[0]));

    // 0x4c961b0  mov [rbp+0x10],rdi
    frame->pairDesc = desc;

    // 0x4c961b4  mov byte ptr [rbp+0x18],2
    frame->pairTag = 2;  // UIMesh tag

    // 0x4c961b8..0x4c961c9: Load UI group visitor and call it
    // 0x4c961b8  mov rax,[rsi]
    // 0x4c961bb  mov rax,[rax+0x368]
    // 0x4c961c2  lea rdx,[rbp+0x10]
    // 0x4c961c6  mov rcx,rsi
    // 0x4c961c9  call qword ptr [0xF99FFA0]
    // The call through sub_eea6040 (at data slot 0xF99FFA0) is an indirect call guard.
    // Its net effect is: call the function pointer in RAX (vtable+0x368) with RCX=self, RDX=&pair
    FrameBuilder* fb = static_cast<FrameBuilder*>(self);
    using VisitorFn = void(*)(void*, void*);
    void** vtable = reinterpret_cast<void**>(fb->vtable);
    VisitorFn visitor = reinterpret_cast<VisitorFn>(vtable[0x368 / 8]);
    visitor(self, &frame->pairDesc);

    // 0x4c961cf  nop
    // 0x4c961d0  cmp byte ptr [rbp+0x28],1
    // 0x4c961d4  jne short 0x4C961EE
    if (frame->flag == 1) {
        // 0x4c961d6  mov r8,[rbp+0x20]
        // 0x4c961da  add r8,0x60
        // 0x4c961de  lea rcx,[0x1244FD00]
        // 0x4c961e5  mov rdx,rbx
        // 0x4c961e8  call 0x77A2500
        // sub_77a2500 signature: void sub_77a2500(void* a1, void* a2, void* a3)
        // rcx = data_1244fd00 + 0x60, rdx = rbx (rbp+0x30), r8 = r8 (data_129c0c58 + 0x60)
        helpers::sub_77a2500(
            reinterpret_cast<void*>(native::imageBase() + DATA_1244FD00 + 0x60),
            &frame->rbxTarget,
            reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frame->data_129c0c58_ptr) + 0x60)
        );
        // 0x4c961ed  nop
    }

    // 0x4c961ee..0x4c961f9: Epilogue and return
    // 0x4c961ee  add rsp,0xC8
    // 0x4c961f5  pop rbx
    // 0x4c961f6  pop rdi
    // 0x4c961f7  pop rsi
    // 0x4c961f8  pop rbp
    // 0x4c961f9  ret
    return;
}

// Registry entry
LIFT_FN(sub_4c96140, "sub_4c96140", 0x4C96140, native::sub_4c96140, nullptr);

} // namespace native
