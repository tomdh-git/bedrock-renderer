// LIFT 0xebcf430 size 0x150 1.26.62.01 sub_ebcf430
#include "sub_ebcf430.h"

#include "client/features/render/native/Lift.h"

#if 0
// Verbatim instructions of sub_ebcf430 [0xebcf430, 0xebcf4e0), as printed by
// `rdis ... dis 0xebcf430 0xb0`:
0xebcf430  mov [rsp+0x10],rbp
0xebcf435  mov [rsp+0x18],rsi
0xebcf43a  mov [rsp+0x20],rdi
0xebcf43f  push r14
0xebcf441  sub rsp,0x40
0xebcf445  mov rsi,r9
0xebcf448  mov rbp,r8
0xebcf44b  mov rdi,rcx
0xebcf44e  mov r14,0xFFFFFFFFFFFFFFFF
0xebcf455  test rcx,rcx
0xebcf458  je short 0xEBCF49C
0xebcf45a  mov [rsp+0x50],rbx
0xebcf45f  movsxd rbx,edx
0xebcf462  call 0xAA3C0                                  ; -> sub_aa3c0
0xebcf467  mov [rsp+0x30],rsi
0xebcf46c  mov r9,r14
0xebcf46f  mov qword ptr [rsp+0x28],0
0xebcf478  mov r8,rbx
0xebcf47b  mov rdx,rdi
0xebcf47e  mov [rsp+0x20],rbp
0xebcf483  mov rcx,[rax]                                 ; R ret@aa3c0+0x0
0xebcf486  call qword ptr [0xF9A8B10]                    ; [data_f9a8b10]
0xebcf48c  mov rbx,[rsp+0x50]
0xebcf491  test eax,eax
0xebcf493  cmovs eax,r14d
0xebcf497  cmp eax,r14d
0xebcf49a  jne short 0xEBCF4CA

loc_ebcf49c:
0xebcf49c  call 0xAA3C0                                  ; -> sub_aa3c0
0xebcf4a1  mov [rsp+0x28],rsi
0xebcf4a6  mov r9,rbp
0xebcf4a9  xor r8d,r8d
0xebcf4ac  mov qword ptr [rsp+0x20],0
0xebcf4b5  xor edx,edx
0xebcf4b7  mov rcx,[rax]                                 ; R ret@aa3c0+0x0
0xebcf4ba  or rcx,2
0xebcf4be  call qword ptr [0xF9A8B20]                    ; [data_f9a8b20]
0xebcf4c4  test eax,eax
0xebcf4c6  cmovs eax,r14d

loc_ebcf4ca:
0xebcf4ca  mov rbp,[rsp+0x58]
0xebcf4cf  mov rsi,[rsp+0x60]
0xebcf4d4  mov rdi,[rsp+0x68]
0xebcf4d9 add rsp,0x40
0xebcf4dd pop r14
0xebcf4df ret
0xebcf4e0  mov rax,rsp
0xebcf4e3  mov [rax+0x18],r8
0xebcf4e7  mov [rax+0x20],r9
0xebcf4eb  push rbp
0xebcf4ec  push rsi
0xebcf4ed  push rdi
0xebcf4ee  push r14
0xebcf4f0  sub rsp,0x48
0xebcf4f4  lea r14,[rax+0x20]
0xebcf4f8  mov rdi,r8
0xebcf4fb  mov rsi,rcx
0xebcf4fe  mov rbp,0xFFFFFFFFFFFFFFFF
0xebcf505  test rcx,rcx
0xebcf508  je short 0xEBCF549
0xebcf50a  mov [rax-0x28],rbx
0xebcf50e  movsxd rbx,edx
0xebcf511  call 0xAA3C0                                  ; -> sub_aa3c0
0xebcf516  mov [rsp+0x30],r14
0xebcf51b  mov r9,rbp
0xebcf51e  mov qword ptr [rsp+0x28],0
0xebcf527  mov r8,rbx
0xebcf52a  mov rdx,rsi
0xebcf52d  mov [rsp+0x20],rdi
0xebcf532  mov rcx,[rax]                                 ; R ret@aa3c0+0x0
0xebcf535  call qword ptr [0xF9A8B10]                    ; [data_f9a8b10]
0xebcf53b  mov rbx,[rsp+0x40]
0xebcf540  test eax,eax
0xebcf542  cmovs eax,ebp
0xebcf545  cmp eax,ebp
0xebcf547  jne short 0xEBCF576

loc_ebcf549:
0xebcf549  call 0xAA3C0                                  ; -> sub_aa3c0
0xebcf54e  mov [rsp+0x28],r14
0xebcf553  mov r9,rdi
0xebcf556  xor r8d,r8d
0xebcf559  mov qword ptr [rsp+0x20],0
0xebcf562  xor edx,edx
0xebcf564  mov rcx,[rax]                                 ; R ret@aa3c0+0x0
0xebcf567  or rcx,2
0xebcf56b  call qword ptr [0xF9A8B20]                    ; [data_f9a8b20]
0xebcf571  test eax,eax
0xebcf573  cmovs eax,ebp

loc_ebcf576:
0xebcf576 add rsp,0x48
0xebcf57a pop r14
0xebcf57c pop rdi
0xebcf57d pop rsi
0xebcf57e pop rbp
0xebcf57f ret
#endif

namespace native {

// Declaration of the game helper called by this lift. sub_aa3c0 (0xAA3C0) is
// `lea rax,[data_128c1588] / ret`: it ignores every argument and reads no
// register, so the RCX value clobbered by the preceding indirect call at its
// second call site (0xebcf49c) cannot affect behavior and is passed as zero.
extern "C" void* sub_aa3c0(void* a1, std::int32_t a2, void* a3, void* a4);

// Function-pointer type of the game data slots 0xF9A8B10 / 0xF9A8B20.
// Both return int32 in EAX; the argument layout follows the listing exactly
// (RCX, RDX, R8, R9, then the two stack slots at [RSP+0x20] and [RSP+0x28]).
using DataSlotFn = std::int32_t (*)(std::uintptr_t a1, std::uintptr_t a2,
                                    std::uintptr_t a3, std::uintptr_t a4,
                                    std::uintptr_t a5, std::uintptr_t a6);

std::int32_t sub_ebcf430_lifted(void* a1, std::int32_t a2, void* a3,
                                void* a4) {
    // 0xebcf430..0xebcf45a  prologue: spill callee-saved registers, then
    //   RSI <- R9 (a4), RBP <- R8 (a3), RDI <- RCX (a1), R14 <- -1,
    //   test rcx,rcx / je short 0xEBCF49C  (taken when a1 == nullptr)
    void* rdi = a1;
    void* rbp = a3;
    void* rsi = a4;
    const std::uintptr_t r14 = static_cast<std::uintptr_t>(-1);

    std::int32_t eax = 0;

    if (rdi != nullptr) {
        // 0xebcf45a..0xebcf49c
        //   mov [rsp+0x50],rbx   (callee-saved spill; not observable)
        //   movsxd rbx,edx       RBX <- sign-extend(a2)
        const std::uintptr_t rbx =
            static_cast<std::uintptr_t>(static_cast<std::int64_t>(a2));

        //   call 0xAA3C0         ; sub_aa3c0 (RCX=a1, RDX=a2, R8=a3, R9=a4)
        void* rax = sub_aa3c0(rdi, a2, rbp, rsi);

        //   mov [rsp+0x30],rsi   (spill; not observable)
        //   mov r9,r14           R9 <- -1
        //   mov [rsp+0x28],0
        //   mov r8,rbx           R8 <- sign-extend(a2)
        //   mov rdx,rdi          RDX <- a1
        //   mov [rsp+0x20],rbp   [RSP+0x20] <- a3
        //   mov rcx,[rax]        ; game read at the pointer sub_aa3c0 returns
        void* rcx = *reinterpret_cast<void**>(rax);

        //   call qword ptr [0xF9A8B10]
        //     RCX=[rax], RDX=a1, R8=sign-extend(a2), R9=-1,
        //     [RSP+0x20]=a3, [RSP+0x28]=0
        eax = native::gameData<DataSlotFn>(0xF9A8B10)(
            reinterpret_cast<std::uintptr_t>(rcx),
            reinterpret_cast<std::uintptr_t>(rdi), rbx, r14,
            reinterpret_cast<std::uintptr_t>(rbp),
            static_cast<std::uintptr_t>(0));

        //   mov rbx,[rsp+0x50]   (restore; not observable)
        //   test eax,eax / cmovs eax,r14d   (r14d == -1)
        if (eax < 0) {
            eax = -1;
        }
        //   cmp eax,r14d / jne short 0xEBCF4CA
        if (eax != -1) {
            // 0xebcf4ca..0xebcf4e0  epilogue returns EAX
            return eax;
        }
    }

    // 0xebcf49c..0xebcf4ca
    //   (reached from 0xebcf458 when a1 == nullptr, and from 0xebcf49a when
    //    the first data-slot call returned -1)
    //   call 0xAA3C0         ; sub_aa3c0 (RDX=0, R8=0, R9=a3; RCX is clobbered
    //                        by the preceding indirect call and unread by
    //                        sub_aa3c0)
    void* rax2 = sub_aa3c0(nullptr, 0, nullptr, rbp);

    //   mov rcx,[rax2] / or rcx,2
    void* rcx2 = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rax2)) | 2);

    //   call qword ptr [0xF9A8B20]
    //     RCX=[rax2]|2, RDX=0, R8=0, R9=a3, [RSP+0x20]=0, [RSP+0x28]=a4
    eax = native::gameData<DataSlotFn>(0xF9A8B20)(
        reinterpret_cast<std::uintptr_t>(rcx2),
        static_cast<std::uintptr_t>(0), static_cast<std::uintptr_t>(0),
        reinterpret_cast<std::uintptr_t>(rbp), static_cast<std::uintptr_t>(0),
        reinterpret_cast<std::uintptr_t>(rsi));

    //   test eax,eax / cmovs eax,r14d   (r14d == -1)
    if (eax < 0) {
        eax = -1;
    }

    // 0xebcf4ca..0xebcf4e0  epilogue: restore callee-saved registers,
    //   add rsp,0x40 / pop r14 / ret  -> return EAX
    return eax;
}

static_assert(sizeof(DataSlotFn) == sizeof(void*),
              "sub_ebcf430: data-slot function-pointer type is 8 bytes");

LIFT_FN(sub_ebcf430, "sub_ebcf430", 0xEBCF430, sub_ebcf430_lifted, nullptr);

} // namespace native
