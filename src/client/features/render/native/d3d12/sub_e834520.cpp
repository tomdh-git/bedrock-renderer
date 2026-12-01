// LIFT 0xe834520 size 0x13d 1.26.62.01 RendererContextD3D12 base slot 36
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e834520.h"

#include <cstring>

static_assert(sizeof(void*) == 8, "e834520 x64");

// verbatim call quotes (plain lines for verify_oc)
#if 0
0xe8345d6  call qword ptr [0xF99FFA0]
0xe8345f9  call qword ptr [0xF99FFA0]
0xe83461b  call 0xEEC6EC0
0xe834640  call 0x9BC830
0xe83464d  call 0x9BC830
0xe834657  call 0x75720
#endif

namespace native::d3d12 {

extern "C" void* sub_e834520(void* out, std::uint32_t value) {
    // 0xe834520..0xe834540: prologue (push r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x50;
    //   mov rsi,rcx; lea rbx,[rsp+0x4A]; xor edi,edi; mov eax,0xCCCCCCCD; xchg ax,ax)
    void* rsi = out;
    std::uint8_t buf[16];
    std::uint16_t* rbx = reinterpret_cast<std::uint16_t*>(buf + 10); // writes backwards
    std::uint32_t edx = value;
    std::size_t rdi = 0;
    const std::uint32_t eax = 0xCCCCCCCD;

    // 0xe834540..0xe834570: divide-by-10 loop (mov ecx,edx; imul rcx,rax; shr rcx,0x23;
    //   lea r8d,[rcx+rcx]; lea r8d,[r8+r8*4]; mov r9d,edx; sub r9d,r8d; or r9d,0x30;
    //   mov [rbx-2],r9w; add rbx,-2; add rdi,2; cmp edx,9; mov edx,ecx; ja short 0xE834540)
    for (;;) {
        std::uint32_t ecx = edx;
        std::uint64_t rcx = (std::uint64_t)ecx * eax;
        rcx >>= 0x23;
        std::uint32_t r8d = static_cast<std::uint32_t>(rcx);
        r8d = r8d + r8d;
        r8d = r8d + r8d * 4;
        std::uint32_t r9d = edx - r8d;
        r9d |= 0x30;
        rbx[-1] = static_cast<std::uint16_t>(r9d);
        --rbx;
        rdi += 2;
        std::uint32_t prev = edx;
        edx = (std::uint32_t)rcx;
        if (!(prev > 9)) break;
    }

    // 0xe834570..0xe83458f: xorps xmm0; movups [rsi],xmm0 (zero 16 bytes);
    //   mov r12,rdi; sar r12,1; mov rax,0x7FFFFFFFFFFFFFFF; cmp r12,rax; jae short 0xE834657
    std::memset(rsi, 0, 16);
    std::size_t r12 = rdi >> 1;
    // 0xe834657..0xe83465d: call 0x75720; int3
    if (r12 >= 0x7FFFFFFFFFFFFFFFULL) {
        native::Boundary<void>("sub_75720")(); // 0xe834657 call 0x75720 (noreturn)
    }

    // 0xe83458f..0xe83459e: mov r13d,7; mov r15,rsi; cmp r12,8; jb short 0xE83460A
    std::size_t r13 = 7;
    void* r15 = rsi;
    if (r12 >= 8) {
        // 0xe83459e..0xe8345b8: mov rdx,r12; or rdx,7; cmp rdx,0xB; mov r13d,0xA;
        //   cmovae r13,rdx; lea r14,[r13+r13]
        std::size_t rdx = r12 | 7;
        if (rdx >= 0xB) r13 = rdx;
        std::size_t r14 = r13 * 2;

        // 0xe8345b8..0xe8345c6: mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(obj);
        using AllocFn = void* (*)(void*, std::size_t);
        auto alloc = reinterpret_cast<AllocFn>(vtable[1]);

        // 0xe8345c6..0xe8345cf: cmp rdx,0x7FF; jb short 0xE8345F2; add r14,0x29
        if (rdx >= 0x7FF) {
            r14 += 0x29;
            // 0xe8345d3..0xe8345e1: mov rdx,r14; call qword ptr [0xF99FFA0]; test rax,rax;
            //   je short 0xE83463A
            void* rax = alloc(obj, r14);
            if (!rax) {
                // 0xe83463a..0xe834648: mov rcx,r14; mov r14,rax; call 0x9BC830;
                //   mov rax,r14; jmp short 0xE8345E1 (noreturn)
                native::Boundary<void, std::uintptr_t>("sub_9bc830")(r14);
                r15 = nullptr;
            } else {
                // 0xe8345e1..0xe8345f0: mov r15,rax; add r15,0x27;
                //   and r15,0xFFFFFFFFFFFFFFE0; mov [r15-8],rax; jmp short 0xE834607
                r15 = rax;
                r15 = reinterpret_cast<char*>(r15) + 0x27;
                r15 = reinterpret_cast<void*>(
                    reinterpret_cast<std::uintptr_t>(r15) & ~0x1FULL);
                *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) - 8) = rax;
            }
        } else {
            // 0xe8345f2..0xe834607: add r14,2; mov rdx,r14; call qword ptr [0xF99FFA0];
            //   mov r15,rax; test rax,rax; je short 0xE83464A
            r14 += 2;
            void* rax = alloc(obj, r14);
            r15 = rax;
            if (!rax) {
                // 0xe83464a..0xe834655: mov rcx,r14; call 0x9BC830; xor r15d,r15d;
                //   jmp short 0xE834607 (noreturn)
                native::Boundary<void, std::uintptr_t>("sub_9bc830")(r14);
                r15 = nullptr;
            }
        }

        // 0xe834607: mov [rsi],r15
        *reinterpret_cast<void**>(rsi) = r15;
    }

    // 0xe83460a..0xe834612: mov [rsi+0x10],r12; mov [rsi+0x18],r13
    *reinterpret_cast<std::size_t*>(reinterpret_cast<char*>(rsi) + kOutSize) = r12;
    *reinterpret_cast<std::size_t*>(reinterpret_cast<char*>(rsi) + kOutCap) = r13;

    // 0xe834612..0xe834620: mov rcx,r15; mov rdx,rbx; mov r8,rdi; call 0xEEC6EC0
    sub_eec6ec0(r15, rbx, rdi);
    // 0xe834620..0xe834639: mov word ptr [r15+rdi],0; mov rax,rsi; add rsp,0x50;
    //   pop rbx,rdi,rsi,r12,r13,r14,r15; ret
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + rdi) = 0;

    // 0xe834627: mov rax,rsi (return out)
    return rsi;
}

LIFT_FN(sub_e834520, "sub_e834520", 0xe834520, native::d3d12::sub_e834520, nullptr);

} // namespace native::d3d12
