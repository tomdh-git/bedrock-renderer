// LIFT 0x66a0760 size 0x87 1.26.62.01 sub_66a0760
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a0760.h"
#include "client/features/render/native/helpers/sub_567db00.h"


namespace native::helpers {

LIFT_FN(sub_66a0760, "sub_66a0760", 0x66a0760, sub_66a0760, nullptr);

// Verbatim call instructions from the disassembly of [0x66a0760, 0x66a07e7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66a07b2  call 0xE938CB0
0x66a07c7  call 0x567DB00
0x66a07d4  call 0xE935740
0x66a07e0  call 0xE938D70
#endif

// Ranges: every instruction of [0x66a0760, 0x66a07e7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_66a0760(void* self) {
    // 0x66a0760..0x66a077b: basic block 0
    // 0x66a0760  push rbp
    // 0x66a0761  push rsi
    // 0x66a0762  sub rsp,0x28
    // 0x66a0766  lea rbp,[rsp+0x20]
    // 0x66a076b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x66a0773  mov rsi,[rcx]
    // 0x66a0776  test rsi,rsi
    // 0x66a0779  je short 0x66A07A2
    // -> if *(a0) == 0 goto L_0x66a07a2
    // -> if *(a0) != 0 goto L_0x66a077b
    auto* rcx_obj = reinterpret_cast<sub_66a0760_rcx*>(self);
    void* rsi = rcx_obj->f0;
    if (rsi == nullptr) {
        return 0;
    }

    // 0x66a077b..0x66a079c: basic block 1
    // 0x66a077b  mov eax,[0x129CA5E0]
    // 0x66a0781  mov ecx,[0x128767C8]
    // 0x66a0787  mov rdx,gs:[0x58]
    // 0x66a0790  mov rcx,[rdx+rcx*8]
    // 0x66a0794  cmp eax,[rcx+4]
    // 0x66a079a  jg short 0x66A07AB
    // -> if *u32(&data_129ca5e0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66a07ab
    // -> if *u32(&data_129ca5e0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66a079c
    {
        std::uint32_t init_state = native::gameData<std::uint32_t>(g_data_129ca5e0);
        std::uint32_t tls_index = native::gameData<std::uint32_t>(g_data_128767c8);
        
        // Read TLS array base from gs:[0x58] (TEB->ThreadLocalStoragePointer)
        void* tls_array = *reinterpret_cast<void**>(__readgsqword(0x58));
        void* tls_slot = *reinterpret_cast<void**>(static_cast<char*>(tls_array) + tls_index * 8);
        std::uint32_t tls_value = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(tls_slot) + 4);
        
        if (static_cast<std::int32_t>(init_state) > static_cast<std::int32_t>(tls_value)) {
            goto L_0x66a07ab;
        }
    }

    // 0x66a079c..0x66a07a2: basic block 2
    // 0x66a079c  movzx eax,byte ptr [rsi+0x10]
    // 0x66a07a0  jmp short 0x66A07A4
    // -> if jmp goto L_0x66a07a4
    L_0x66a079c:;
    {
        auto* rsi_obj = reinterpret_cast<sub_66a0760_rsi*>(rsi);
        return static_cast<std::uintptr_t>(rsi_obj->f10);
    }

    // 0x66a07a2..0x66a07a4: basic block 3
    // 0x66a07a2  xor eax,eax
    // -> if fallthrough goto L_0x66a07a4
    // (This block is unreachable because null check at block 0 returns early)

    // 0x66a07a4..0x66a07ab: basic block 4 (return path)
    // 0x66a07a4  add rsp,0x28
    // 0x66a07a8  pop rsi
    // 0x66a07a9  pop rbp
    // 0x66a07aa  ret
    // -> (fall-through / ret / end)
    // Handled by returns above

    // 0x66a07ab..0x66a07c0: basic block 5
    // 0x66a07ab  lea rcx,[0x129CA5E0]
    // 0x66a07b2  call 0xE938CB0
    // 0x66a07b7  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    // 0x66a07be  jne short 0x66A079C
    // -> if *u32(&data_129ca5e0) != -0x1 goto L_0x66a079c
    // -> if *u32(&data_129ca5e0) == -0x1 goto L_0x66a07c0
    L_0x66a07ab:;
    {
        native::Boundary<void, std::uint32_t*> init_check("sub_e938cb0");
        init_check(native::gameData<std::uint32_t*>(g_data_129ca5e0));
        
        if (native::gameData<std::uint32_t>(g_data_129ca5e0) != 0xFFFFFFFF) {
            goto L_0x66a079c;
        }
    }

    // 0x66a07c0..0x66a07e7: basic block 6
    // 0x66a07c0  lea rcx,[0x129CA568]
    // 0x66a07c7  call 0x567DB00
    // 0x66a07cc  nop
    // 0x66a07cd  lea rcx,[0x567DBA0]
    // 0x66a07d4  call 0xE935740
    // 0x66a07d9  lea rcx,[0x129CA5E0]
    // 0x66a07e0  call 0xE938D70
    // 0x66a07e5  jmp short 0x66A079C
    // -> if jmp goto L_0x66a079c
    {
        sub_567db00(reinterpret_cast<sub_567db00_rcx*>(native::gameData<void*>(g_data_129ca568)));
        
        native::Boundary<void, void*> register_fn("sub_e935740");
        register_fn(reinterpret_cast<void*>(native::imageBase() + g_func_567dba0));
        
        native::Boundary<void, std::uint32_t*> finalize_fn("sub_e938d70");
        finalize_fn(native::gameData<std::uint32_t*>(g_data_129ca5e0));
        
        goto L_0x66a079c;
    }
}

} // namespace native::helpers