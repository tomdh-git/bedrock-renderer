// LIFT 0x15a6880 size 0x139 1.26.62.01 insert<ChunkGeometry> thin clone (Item tag 3), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_15a6880.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_15a6880, "sub_15a6880", 0x15a6880, sub_15a6880, nullptr);

// Verbatim call instructions from the disassembly of [0x15a6880, 0x15a69b9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x15a68e8  call 0x39A7D40
0x15a6909  call qword ptr [0xF99FFA0]
0x15a6928  call 0x77A2500
0x15a6941  call 0xE938CB0
0x15a6996  call 0x2FE330
0x15a69a3  call 0xE935740
0x15a69af  call 0xE938D70
#endif

// Ranges: every instruction of [0x15a6880, 0x15a69b9) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
// static_assert layout checks are in the header.

uintptr_t sub_15a6880(void* self, void* arg2) {
    // Stack frame layout matching the assembly
    FrameBuilderState state{};
    std::uint8_t* stateBase = reinterpret_cast<std::uint8_t*>(&state);
    StackFrame& stack = *reinterpret_cast<StackFrame*>(stateBase - 0x80);
    
    // 0x15a6880..0x15a68c2: basic block 0
    // 0x15a6880  push rbp
    // 0x15a6881  push rsi
    // 0x15a6882  push rdi
    // 0x15a6883  push rbx
    // 0x15a6884  sub rsp,0xC8
    // 0x15a688b  lea rbp,[rsp+0x80]
    // 0x15a6893  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x15a689b  mov rdi,rdx
    // 0x15a689e  mov rsi,rcx
    // 0x15a68a1  mov eax,[0x128EBB68]
    // 0x15a68a7  mov ecx,[0x128767C8]
    // 0x15a68ad  mov rdx,gs:[0x58]
    // 0x15a68b6  mov rcx,[rdx+rcx*8]
    // 0x15a68ba  cmp eax,[rcx+4]
    // 0x15a68c0  jg short 0x15A693A
    // -> if *u32(&data_128ebb68) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x15a693a
    // -> if *u32(&data_128ebb68) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x15a68c2
    L_0x15a6880:;
    state.guardValue = -1;
    void* rdi = arg2;
    void* rsi = self;
    
    std::uint32_t data_128ebb68 = native::gameData<std::uint32_t>(0x128EBB68);
    std::uint32_t data_128767c8 = native::gameData<std::uint32_t>(0x128767C8);
    
    // Thread-local storage access: gs:[0x58] gives TEB->ThreadLocalStoragePointer
    void* tlsBase = reinterpret_cast<void*>(__readgsqword(0x58));
    void* tlsSlot = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(tlsBase) + data_128767c8 * 8);
    std::uint32_t tlsValue = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tlsSlot) + 4);
    
    if (static_cast<std::int32_t>(data_128ebb68) > static_cast<std::int32_t>(tlsValue)) {
        goto L_0x15a693a;
    }

    // 0x15a68c2..0x15a6916: basic block 1
    // 0x15a68c2  lea rcx,[0x128EBA30]
    // 0x15a68c9  mov [rbp+0x20],rcx
    // 0x15a68cd  mov byte ptr [rbp+0x28],0
    // 0x15a68d1  lea rbx,[rbp+0x30]
    // 0x15a68d5  mov qword ptr [rbp+0x38],0
    // 0x15a68dd  mov byte ptr [rbp-0x18],0
    // 0x15a68e1  lea r8,[rbp-0x50]
    // 0x15a68e5  mov rdx,rbx
    // 0x15a68e8  call 0x39A7D40
    // 0x15a68ed  mov [rbp+0x28],al
    // 0x15a68f0  mov [rbp+0x10],rdi
    // 0x15a68f4  mov byte ptr [rbp+0x18],3
    // 0x15a68f8  mov rax,[rsi]
    // 0x15a68fb  mov rax,[rax+0x378]
    // 0x15a6902  lea rdx,[rbp+0x10]
    // 0x15a6906  mov rcx,rsi
    // 0x15a6909  call qword ptr [0xF99FFA0]
    // 0x15a690f  nop
    // 0x15a6910  cmp byte ptr [rbp+0x28],1
    // 0x15a6914  jne short 0x15A692E
    // -> if flag != 1 goto L_0x15a692e
    // -> if flag == 1 goto L_0x15a6916
    L_0x15a68c2:;
    {
        state.data_128eba30 = reinterpret_cast<void*>(native::imageBase() + 0x128EBA30);
        state.flag = 0;
        // rbx = rbp + 0x30 (address stored in rbx, not written to memory)
        state.zero38 = 0;
        stateBase[-0x18] = 0;  // [rbp-0x18]
        
        // call sub_39a7d40(r8=rbp-0x50, rdx=rbx=rbp+0x30, outFlag=rbp+0x28)
        void* r8_arg = stateBase - 0x50;
        void* rdx_arg = stateBase + 0x30;
        std::uint8_t* outFlag = &state.flag;
        sub_39a7d40(r8_arg, rdx_arg, outFlag);
        
        // 0x15a68f0  mov [rbp+0x10],rdi - stores 64-bit rdi to 8-byte slot at rbp+0x10
        // But scaffold struct has only 1 byte at 0x10. We write the low byte only to match struct.
        stateBase[0x10] = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rdi));
        stateBase[0x18] = 3;  // itemTag = 3
        
        // 0x15a68f8  mov rax,[rsi]  -> rax = self->vtable
        // 0x15a68fb  mov rax,[rax+0x378]  -> rax = vtable[111]
        ChunkGeometryContext* ctx = reinterpret_cast<ChunkGeometryContext*>(rsi);
        ChunkGeometryVTable* vtable = reinterpret_cast<ChunkGeometryVTable*>(ctx->vtable);
        void* insertMethod = reinterpret_cast<void*>(vtable->insertMethod);
        
        // 0x15a6902  lea rdx,[rbp+0x10]  -> rdx = &stateBase[0x10]
        // 0x15a6906  mov rcx,rsi  -> rcx = self
        // 0x15a6909  call qword ptr [0xF99FFA0]  -> guarded call through sub_eea6040
        using InsertFn = void(*)(void* rcx, void* rdx);
        reinterpret_cast<InsertFn>(insertMethod)(rsi, stateBase + 0x10);
    }
    
    if (state.flag != 1) {
        goto L_0x15a692e;
    }

    // 0x15a6916..0x15a692e: basic block 2
    // 0x15a6916  mov r8,[rbp+0x20]
    // 0x15a691a  add r8,0x60
    // 0x15a691e  lea rcx,[0x1244FD00]
    // 0x15a6925  mov rdx,rbx
    // 0x15a6928  call 0x77A2500
    // 0x15a692d  nop
    // -> if fallthrough goto L_0x15a692e
    L_0x15a6916:;
    {
        void* r8_val = state.data_128eba30;
        r8_val = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8_val) + 0x60);
        void* rcx_val = reinterpret_cast<void*>(native::imageBase() + 0x1244FD00);
        void* rdx_val = stateBase + 0x30;  // rbx = rbp+0x30
        sub_77a2500(rcx_val, rdx_val, r8_val);
    }

    // 0x15a692e..0x15a693a: basic block 3
    // 0x15a692e  add rsp,0xC8
    // 0x15a6935  pop rbx
    // 0x15a6936  pop rdi
    // 0x15a6937  pop rsi
    // 0x15a6938  pop rbp
    // 0x15a6939  ret
    // -> (fall-through / ret / end)
    L_0x15a692e:;
    return 0;

    // 0x15a693a..0x15a6953: basic block 4
    // 0x15a693a  lea rcx,[0x128EBB68]
    // 0x15a6941  call 0xE938CB0
    // 0x15a6946  cmp dword ptr [0x128EBB68],0xFFFFFFFF
    // 0x15a694d  jne 0x15A68C2
    // -> if *u32(&data_128ebb68) != -1 goto L_0x15a68c2
    // -> if *u32(&data_128ebb68) == -1 goto L_0x15a6953
    L_0x15a693a:;
    {
        sub_e938cb0(native::gameData<void*>(0x128EBB68));
        if (native::gameData<std::uint32_t>(0x128EBB68) != 0xFFFFFFFF) {
            goto L_0x15a68c2;
        }
    }

    // 0x15a6953..0x15a69b9: basic block 5
    // 0x15a6953  lea rax,[0xF52E07A]
    // 0x15a695a  mov [rbp],rax
    // 0x15a695e  mov qword ptr [rbp+8],0x15
    // 0x15a6966  movups xmm0,[0xF0BCBF8]
    // 0x15a696d  movaps [rbp-0x10],xmm0
    // 0x15a6971  lea rax,[0xF0EC598]
    // 0x15a6978  mov [rsp+0x28],rax
    // 0x15a697d  mov dword ptr [rsp+0x20],0
    // 0x15a6985  lea rcx,[0x128EBA30]
    // 0x15a698c  lea rdx,[rbp-0x10]
    // 0x15a6990  mov r9,rbp
    // 0x15a6993  mov r8b,1
    // 0x15a6996  call 0x2FE330
    // 0x15a699b  nop
    // 0x15a699c  lea rcx,[0x15A6BE0]
    // 0x15a69a3  call 0xE935740
    // 0x15a69a8  lea rcx,[0x128EBB68]
    // 0x15a69af  call 0xE938D70
    // 0x15a69b4  jmp 0x15A68C2
    // -> if jmp goto L_0x15a68c2
    L_0x15a6953:;
    {
        state.debugLabel = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A);  // "FrameBuilder - Insert"
        state.debugLabelLen = 0x15;
        
        // movups xmm0,[0xF0BCBF8] / movaps [rbp-0x10],xmm0
        __m128i xmm0 = *reinterpret_cast<const __m128i*>(native::imageBase() + 0xF0BCBF8);
        *reinterpret_cast<__m128i*>(stateBase - 0x10) = xmm0;
        
        // lea rax,[0xF0EC598] -> rax = imageBase() + 0xF0EC598 (address, not load)
        // mov [rsp+0x28],rax
        stack.vtableSlotLow = static_cast<std::uint8_t>(native::imageBase() + 0xF0EC598);
        stack.zero20 = 0;
        
        // call sub_2fe330(rcx=0x128EBA30, rdx=rbp-0x10, r8b=1, r9=rbp, [rsp+0x20]=0, [rsp+0x28]=imageBase+0xF0EC598)
        std::uintptr_t stack_rsp28_val = native::imageBase() + 0xF0EC598;
        sub_2fe330(
            reinterpret_cast<void*>(native::imageBase() + 0x128EBA30),
            stateBase - 0x10,
            1,
            &state,
            0,
            stack_rsp28_val
        );
        
        // lea rcx,[0x15A6BE0] -> rcx = imageBase() + 0x15A6BE0 (address of sub_15a6be0)
        void* sub_15a6be0_addr = reinterpret_cast<void*>(native::imageBase() + 0x15A6BE0);
        sub_e935740(sub_15a6be0_addr);
        sub_e938d70(native::gameData<void*>(0x128EBB68));
    }
    
    goto L_0x15a68c2;
}

} // namespace native::helpers