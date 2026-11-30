// LIFT 0x66b2310 size 0x84 1.26.62.01 sub_66b2310
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66b2310.h"
#include "client/features/render/native/helpers/sub_9b020.h"


namespace native::helpers {

LIFT_FN(sub_66b2310, "sub_66b2310", 0x66b2310, sub_66b2310, nullptr);

native::Boundary<void, std::uintptr_t> sub_e938cb0("sub_e938cb0");
native::Boundary<void, std::uintptr_t> sub_e935740("sub_e935740");
native::Boundary<void, std::uintptr_t> sub_e938d70("sub_e938d70");

#if 0
0x66b2350  call 0xE938CB0
0x66b2374  call 0x9B020
0x66b2381  call 0xE935740
0x66b238d  call 0xE938D70
#endif

void sub_66b2310() {
    // 0x66b2310..0x66b2343: basic block 0
    // 0x66b2310  push rbp
    // 0x66b2311  sub rsp,0x30
    // 0x66b2315  lea rbp,[rsp+0x30]
    // 0x66b231a  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x66b2322  mov eax,[0x129FB1B0]
    // 0x66b2328  mov ecx,[0x128767C8]
    // 0x66b232e  mov rdx,gs:[0x58]
    // 0x66b2337  mov rcx,[rdx+rcx*8]
    // 0x66b233b  cmp eax,[rcx+4]
    // 0x66b2341  jg short 0x66B2349
    {
        std::uint32_t eax = native::gameData<std::uint32_t>(0x129FB1B0);
        std::uint32_t ecx = native::gameData<std::uint32_t>(0x128767C8);
        void* rdx = reinterpret_cast<void*>(__readgsqword(0x58));
        void* rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdx) + static_cast<std::uintptr_t>(ecx) * 8);
        if (!(static_cast<std::int32_t>(eax) > *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 4))) {
            // 0x66b2343..0x66b2349: basic block 1 (return)
            // 0x66b2343  add rsp,0x30
            // 0x66b2347  pop rbp
            // 0x66b2348  ret
            return;
        }
    }

    // 0x66b2349..0x66b235e: basic block 2
    // 0x66b2349  lea rcx,[0x129FB1B0]
    // 0x66b2350  call 0xE938CB0
    // 0x66b2355  cmp dword ptr [0x129FB1B0],0xFFFFFFFF
    // 0x66b235c  jne short 0x66B2343
    {
        sub_e938cb0(native::imageBase() + 0x129FB1B0); // 0x66b2350  call 0xE938CB0
        if (native::gameData<std::uint32_t>(0x129FB1B0) != 0xFFFFFFFFu) {
            // 0x66b2343 return
            return;
        }
    }

    // 0x66b235e..0x66b2394: basic block 3
    // 0x66b235e  mov dword ptr [rbp-0x10],0
    // 0x66b2365  lea rcx,[0x129FB170]
    // 0x66b236c  lea rdx,[rbp-0x10]
    // 0x66b2370  lea r8,[rbp-9]
    // 0x66b2374  call 0x9B020
    // 0x66b2379  nop
    // 0x66b237a  lea rcx,[0x6761090]
    // 0x66b2381  call 0xE935740
    // 0x66b2386  lea rcx,[0x129FB1B0]
    // 0x66b238d  call 0xE938D70
    // 0x66b2392  jmp short 0x66B2343
    {
        std::int32_t local = 0; // [rbp-0x10]
        (void)sub_9b020(reinterpret_cast<RenderResourceContext*>(native::imageBase() + 0x129FB170),
                        reinterpret_cast<RenderResourceConfig*>(&local)); // 0x66b2374  call 0x9B020
        sub_e935740(native::imageBase() + 0x6761090); // 0x66b2381  call 0xE935740
        sub_e938d70(native::imageBase() + 0x129FB1B0); // 0x66b238d  call 0xE938D70
    }
    // 0x66b2343 return
    return;
}

static_assert(sizeof(std::uint32_t) == 4, "uint32 width");

} // namespace native::helpers