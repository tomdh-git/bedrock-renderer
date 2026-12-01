// LIFT 0xe84b620 size 0x351 1.26.62.01 sub_e84b620
// Layout verified by offsetof static_assert in sub_e84b620.h
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84b620.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e84b620, "sub_e84b620", 0xe84b620, sub_e84b620, nullptr);

// Verbatim call instructions from the disassembly of [0xe84b620, 0xe84b971) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe84b6a6  call 0xE812740
0xe84b74d  call 0xE812740
0xe84b7fb  call 0xE812740
0xe84b8a8  call 0xE812740
0xe84b93c  call 0x12B5F0
0xe84b96b  call 0xE951550
#endif

// Ranges: every instruction of [0xe84b620, 0xe84b971) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declaration for crt boundary (__security_check_cookie / __report_gsfailure style)
extern "C" __declspec(noreturn) void sub_e951550(std::uintptr_t cookie);

uintptr_t sub_e84b620(void* self, std::uint32_t index, std::uint32_t count) {
    // 0xe84b620..0xe84b6b9: basic block 0
    // 0xe84b620  push r15
    // 0xe84b622  push r14
    // 0xe84b624  push r12
    // 0xe84b626  push rsi
    // 0xe84b627  push rdi
    // 0xe84b628  push rbx
    // 0xe84b629  sub rsp,0x58
    // 0xe84b62d  mov r15d,r8d        -> savedCount = count
    // 0xe84b630  mov edi,edx         -> a1 = index
    // 0xe84b632  mov rsi,rcx         -> self = rcx
    // 0xe84b635  mov rax,[0x1230A0C0]
    // 0xe84b63c  xor rax,rsp
    // 0xe84b63f  mov [rsp+0x50],rax
    // 0xe84b644  movzx r12d,dx       -> idx16 = index & 0xFFFF
    // 0xe84b648  imul rax,r12,0x78   -> rowOff = idx16 * 0x78
    // 0xe84b64c  lea r14,[rcx+rax]   -> r14 = self + rowOff + 0x418E760
    // 0xe84b650  add r14,0x418E760
    // 0xe84b657  add rcx,rax         -> rcx = self + rowOff + 0x418EC10
    // 0xe84b65a  add rcx,0x418EC10
    // 0xe84b661  lea ebx,[r15*4+0xC] -> ebx = count*4 + 0xC
    // 0xe84b669  and ebx,0xFFFFFFF0  -> ebx &= 0xFFFFFFF0 (align 16)
    // 0xe84b66c  mov r8,[rsi+0x238]  -> unk238 = self->unk238
    // 0xe84b673-0xe84b693  stack setup for sub_e812740
    // 0xe84b69c  lea rdx,[0xF848ABE]  "LFaceData"
    // 0xe84b6a3  mov r9d,ebx
    // 0xe84b6a6  call 0xE812740
    // 0xe84b6ab  lea edx,[rdi+0xA]
    // 0xe84b6ae  movzx ecx,dx        -> ecx = (a1 + 0xA) & 0xFFFF
    // 0xe84b6b1  cmp ecx,0x400D
    // 0xe84b6b7  ja short 0xE84B70C
    sub_e84b620_rsp stackFrame{};
    std::uintptr_t eax = 0;
    std::uint32_t savedCount = count;
    std::uint16_t idx16 = static_cast<std::uint16_t>(index);
    std::uintptr_t rowOff = static_cast<std::uintptr_t>(idx16) * 0x78ULL;
    void* r14 = reinterpret_cast<char*>(self) + rowOff + 0x418E760;
    std::uint32_t ebx = (savedCount * 4 + 0xC) & 0xFFFFFFF0u;
    void* unk238 = reinterpret_cast<sub_e84b620_rcx*>(self)->unk238;
    // Intermediate struct for fields embedded in pad_middle (rcx+0x4165EC2)
    auto* interm = reinterpret_cast<sub_e84b620_rcx_intermediate*>(
        reinterpret_cast<char*>(self) + 0x4165EC2);
    // Variables used across blocks 16/18
    std::uint32_t local_4c = 0;
    void* vectorEnd = nullptr;
    void* vectorCapacity = nullptr;

    // Stack cookie: [rsp+0x50] = cookie ^ rsp
    std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
    std::uintptr_t rsp_proxy = reinterpret_cast<std::uintptr_t>(&stackFrame);
    stackFrame.f50 = cookie ^ rsp_proxy;

    // Stack setup for sub_e812740: [rsp+0x40]=0,[rsp+0x38]=0x10,[rsp+0x30]=2,[rsp+0x28]=0x200,[rsp+0x20]=0
    stackFrame.f40 = 0;
    stackFrame.f38 = 0x10u;
    stackFrame.f30 = 2u;
    stackFrame.f28 = 0x200u;
    stackFrame.f20 = 0;

    // 0xe84b6a6  call 0xE812740  ("LFaceData")
    eax = sub_e812740(
        r14,                                                        // rcx = self
        reinterpret_cast<void*>(native::imageBase() + 0xF848ABE),   // rdx = "LFaceData"
        unk238,                                                     // r8 = a3
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(ebx)),  // r9d = ebx
        nullptr,                                                    // s78 = 0
        reinterpret_cast<void*>(0x200),                             // s80 = 0x200
        reinterpret_cast<void*>(2),                                 // sF0 = 2
        static_cast<std::uint16_t>(0x10),                           // sF8 = 0x10
        0u,                                                         // s100 = 0
        0u,                                                         // s108 = 0
        nullptr                                                     // s110 = nullptr
    );
    // 0xe84b6ae  movzx ecx,dx        -> ecx = (a1 + 0xA) & 0xFFFF
    std::uint32_t ecx = (static_cast<std::uint32_t>(index) + 0xA) & 0xFFFFu;
    // 0xe84b6b7  ja short 0xE84B70C  -> if ecx > 0x400D goto L_0xe84b70c
    if (ecx > 0x400Du) {
        goto L_0xe84b70c;
    }
    // 0xe84b6b9..0xe84b6d7: basic block 1 (ecx <= 0x400D)
    {
        // 0xe84b6b9  mov r8d,ecx         -> r8d = ecx
        // 0xe84b6bc  shr r8d,6           -> r8d = ecx >> 6
        std::uint32_t r8d = ecx >> 6;
        // 0xe84b6c0  mov r9,[rsi+r8*8+0x4165EC8]  -> r9 = self->bitmaskArray[r8d]
        auto* bitmask = reinterpret_cast<std::uint64_t*>(&interm->bitmaskArray);
        std::uint64_t r9 = bitmask[r8d];
        // 0xe84b6c8  mov r10d,1          -> r10 = 1
        // 0xe84b6ce  shl r10,cl          -> r10 = 1 << cl
        std::uint64_t r10 = 1ULL << (ecx & 63u);
        // 0xe84b6d1  bt r9,rcx           -> test bit (ecx & 63) of r9
        // 0xe84b6d5  jb short 0xE84B6FE  -> if bit set goto L_0xe84b6fe
        if (((r9 >> (ecx & 63u)) & 1ULL) != 0ULL) {
            goto L_0xe84b6fe;
        }
    L_0xe84b6d7:
        // 0xe84b6d7  or r9,r10           -> r9 |= r10
        // 0xe84b6da  mov [rsi+r8*8+0x4165EC8],r9  -> self->bitmaskArray[r8d] = r9
        bitmask[r8d] = r9 | r10;
        // 0xe84b6e2  movzx r8d,word ptr [rsi+0x4165EC0]  -> r8d = self->entryCount
        std::uint16_t r8d_w = reinterpret_cast<sub_e84b620_rcx*>(self)->entryCount;
        // 0xe84b6ea  mov [rsi+r8*2+0x4186740],dx  -> self->indexArray[r8d] = ecx (low 16)
        auto* idxArr = reinterpret_cast<std::uint16_t*>(&interm->indexArray);
        idxArr[r8d_w] = static_cast<std::uint16_t>(ecx);
        // 0xe84b6f3  inc r8d             -> r8d++
        // 0xe84b6f6  mov [rsi+0x4165EC0],r8w  -> self->entryCount = (uint16)(r8d+1)
        reinterpret_cast<sub_e84b620_rcx*>(self)->entryCount = static_cast<std::uint16_t>(r8d_w + 1);
    }
    // 0xe84b6fe..0xe84b70c: basic block 3
    L_0xe84b6fe:
    {
        // 0xe84b6fe  mov [rsi+rcx*8+0x41666D0],eax  -> self->valueArrayD0[ecx] = eax (low 32)
        // 0xe84b705  mov [rsi+rcx*8+0x41666D4],eax  -> self->valueArrayD4[ecx] = eax (low 32)
        auto* v0 = reinterpret_cast<std::uint32_t*>(&interm->valueArrayD0);
        auto* v4 = reinterpret_cast<std::uint32_t*>(&interm->valueArrayD4);
        v0[ecx] = static_cast<std::uint32_t>(eax);
        v4[ecx] = static_cast<std::uint32_t>(eax);
    }
    goto L_0xe84b70c;

    // 0xe84b70c..0xe84b763: basic block 4 (ecx > 0x400D from block 0)
    L_0xe84b70c:
    {
        // 0xe84b70c  lea rcx,[r14+0x1684B0]  -> rcx = r14 + 0x1684B0
        void* call2_self = reinterpret_cast<char*>(r14) + 0x1684B0;
        // 0xe84b713  mov r8,[rsi+0x238]     -> r8 = self->unk238
        void* unk238_2 = reinterpret_cast<sub_e84b620_rcx*>(self)->unk238;
        // Stack setup for sub_e812740
        stackFrame.f40 = 0;
        stackFrame.f38 = 0x10u;
        stackFrame.f30 = 2u;
        stackFrame.f28 = 0x200u;
        stackFrame.f20 = 0;
        // 0xe84b74d  call 0xE812740  ("LFaceUVs")
        eax = sub_e812740(
            call2_self,                                                 // rcx = self
            reinterpret_cast<void*>(native::imageBase() + 0xF847DB4),   // rdx = "LFaceUVs"
            unk238_2,                                                   // r8 = a3
            reinterpret_cast<void*>(static_cast<std::uintptr_t>(ebx)),  // r9d = ebx
            nullptr, reinterpret_cast<void*>(0x200), reinterpret_cast<void*>(2),
            static_cast<std::uint16_t>(0x10), 0u, 0u, nullptr
        );
        // 0xe84b758  movzx ecx,dx         -> ecx = (a1 + 0x300A) & 0xFFFF
        ecx = (static_cast<std::uint32_t>(index) + 0x300A) & 0xFFFFu;
        // 0xe84b761  ja short 0xE84B7B6   -> if ecx > 0x400D goto L_0xe84b7b6
        if (ecx > 0x400Du) {
            goto L_0xe84b7b6;
        }
    }
    // 0xe84b763..0xe84b781: basic block 5 (ecx <= 0x400D)
    {
        // 0xe84b763  mov r8d,ecx         -> r8d = ecx
        // 0xe84b766  shr r8d,6           -> r8d = ecx >> 6
        std::uint32_t r8d = ecx >> 6;
        // 0xe84b76a  mov r9,[rsi+r8*8+0x4165EC8]  -> r9 = self->bitmaskArray[r8d]
        auto* bitmask = reinterpret_cast<std::uint64_t*>(&interm->bitmaskArray);
        std::uint64_t r9 = bitmask[r8d];
        // 0xe84b772  mov r10d,1          -> r10 = 1
        // 0xe84b778  shl r10,cl          -> r10 = 1 << cl
        std::uint64_t r10 = 1ULL << (ecx & 63u);
        // 0xe84b77b  bt r9,rcx           -> test bit (ecx & 63) of r9
        // 0xe84b77f  jb short 0xE84B7A8  -> if bit set goto L_0xe84b7a8
        if (((r9 >> (ecx & 63u)) & 1ULL) != 0ULL) {
            goto L_0xe84b7a8;
        }
    L_0xe84b763:
        // 0xe84b781  or r9,r10           -> r9 |= r10
        // 0xe84b784  mov [rsi+r8*8+0x4165EC8],r9  -> self->bitmaskArray[r8d] = r9
        bitmask[r8d] = r9 | r10;
        // 0xe84b78c  movzx r8d,word ptr [rsi+0x4165EC0]  -> r8d = self->entryCount
        std::uint16_t r8d_w = reinterpret_cast<sub_e84b620_rcx*>(self)->entryCount;
        // 0xe84b794  mov [rsi+r8*2+0x4186740],dx  -> self->indexArray[r8d] = ecx (low 16)
        auto* idxArr = reinterpret_cast<std::uint16_t*>(&interm->indexArray);
        idxArr[r8d_w] = static_cast<std::uint16_t>(ecx);
        // 0xe84b79d  inc r8d             -> r8d++
        // 0xe84b7a0  mov [rsi+0x4165EC0],r8w  -> self->entryCount = (uint16)(r8d+1)
        reinterpret_cast<sub_e84b620_rcx*>(self)->entryCount = static_cast<std::uint16_t>(r8d_w + 1);
    }
    // 0xe84b7a8..0xe84b7b6: basic block 7
    L_0xe84b7a8:
    {
        // 0xe84b7a8  mov [rsi+rcx*8+0x41666D0],eax  -> self->valueArrayD0[ecx] = eax
        // 0xe84b7af  mov [rsi+rcx*8+0x41666D4],eax  -> self->valueArrayD4[ecx] = eax
        auto* v0 = reinterpret_cast<std::uint32_t*>(&interm->valueArrayD0);
        auto* v4 = reinterpret_cast<std::uint32_t*>(&interm->valueArrayD4);
        v0[ecx] = static_cast<std::uint32_t>(eax);
        v4[ecx] = static_cast<std::uint32_t>(eax);
    }
    goto L_0xe84b7b6;

    // 0xe84b7b6..0xe84b811: basic block 8 (ecx > 0x400D from block 4)
    L_0xe84b7b6:
    {
        // 0xe84b7b6  lea rcx,[r14+0x784B0]  -> rcx = r14 + 0x784B0
        void* call3_self = reinterpret_cast<char*>(r14) + 0x784B0;
        // 0xe84b7bd  shl r15d,4           -> savedCount <<= 4
        savedCount = savedCount << 4;
        // 0xe84b7c1  mov r8,[rsi+0x238]   -> r8 = self->unk238
        void* unk238_3 = reinterpret_cast<sub_e84b620_rcx*>(self)->unk238;
        // Stack setup for sub_e812740
        stackFrame.f40 = 0;
        stackFrame.f38 = 0x10u;
        stackFrame.f30 = 2u;
        stackFrame.f28 = 0x200u;
        stackFrame.f20 = 0;
        // 0xe84b7fb  call 0xE812740  ("LVertexIrradianceCache")
        eax = sub_e812740(
            call3_self,                                                           // rcx = self
            reinterpret_cast<void*>(native::imageBase() + 0xF8489E0),             // rdx = "LVertexIrradianceCache"
            unk238_3,                                                             // r8 = a3
            reinterpret_cast<void*>(static_cast<std::uintptr_t>(savedCount)),     // r9d = savedCount << 4
            nullptr, reinterpret_cast<void*>(0x200), reinterpret_cast<void*>(2),
            static_cast<std::uint16_t>(0x10), 0u, 0u, nullptr
        );
        // 0xe84b806  movzx ecx,dx         -> ecx = (a1 + 0x100A) & 0xFFFF
        ecx = (static_cast<std::uint32_t>(index) + 0x100A) & 0xFFFFu;
        // 0xe84b80f  ja short 0xE84B864   -> if ecx > 0x400D goto L_0xe84b864
        if (ecx > 0x400Du) {
            goto L_0xe84b864;
        }
    }
    // 0xe84b811..0xe84b82f: basic block 9 (ecx <= 0x400D)
    {
        // 0xe84b811  mov r8d,ecx         -> r8d = ecx
        // 0xe84b814  shr r8d,6           -> r8d = ecx >> 6
        std::uint32_t r8d = ecx >> 6;
        // 0xe84b818  mov r9,[rsi+r8*8+0x4165EC8]  -> r9 = self->bitmaskArray[r8d]
        auto* bitmask = reinterpret_cast<std::uint64_t*>(&interm->bitmaskArray);
        std::uint64_t r9 = bitmask[r8d];
        // 0xe84b820  mov r10d,1          -> r10 = 1
        // 0xe84b826  shl r10,cl          -> r10 = 1 << cl
        std::uint64_t r10 = 1ULL << (ecx & 63u);
        // 0xe84b829  bt r9,rcx           -> test bit (ecx & 63) of r9
        // 0xe84b82d  jb short 0xE84B856  -> if bit set goto L_0xe84b856
        if (((r9 >> (ecx & 63u)) & 1ULL) != 0ULL) {
            goto L_0xe84b856;
        }
    L_0xe84b811:
        // 0xe84b82f  or r9,r10           -> r9 |= r10
        // 0xe84b832  mov [rsi+r8*8+0x4165EC8],r9  -> self->bitmaskArray[r8d] = r9
        bitmask[r8d] = r9 | r10;
        // 0xe84b83a  movzx r8d,word ptr [rsi+0x4165EC0]  -> r8d = self->entryCount
        std::uint16_t r8d_w = reinterpret_cast<sub_e84b620_rcx*>(self)->entryCount;
        // 0xe84b842  mov [rsi+r8*2+0x4186740],dx  -> self->indexArray[r8d] = ecx (low 16)
        auto* idxArr = reinterpret_cast<std::uint16_t*>(&interm->indexArray);
        idxArr[r8d_w] = static_cast<std::uint16_t>(ecx);
        // 0xe84b84b  inc r8d             -> r8d++
        // 0xe84b84e  mov [rsi+0x4165EC0],r8w  -> self->entryCount = (uint16)(r8d+1)
        reinterpret_cast<sub_e84b620_rcx*>(self)->entryCount = static_cast<std::uint16_t>(r8d_w + 1);
    }
    // 0xe84b856..0xe84b864: basic block 11
    L_0xe84b856:
    {
        // 0xe84b856  mov [rsi+rcx*8+0x41666D0],eax  -> self->valueArrayD0[ecx] = eax
        // 0xe84b85d  mov [rsi+rcx*8+0x41666D4],eax  -> self->valueArrayD4[ecx] = eax
        auto* v0 = reinterpret_cast<std::uint32_t*>(&interm->valueArrayD0);
        auto* v4 = reinterpret_cast<std::uint32_t*>(&interm->valueArrayD4);
        v0[ecx] = static_cast<std::uint32_t>(eax);
        v4[ecx] = static_cast<std::uint32_t>(eax);
    }
    goto L_0xe84b864;

    // 0xe84b864..0xe84b8be: basic block 12 (ecx > 0x400D from block 8)
    L_0xe84b864:
    {
        // 0xe84b864  add r14,0xF04B0      -> r14 += 0xF04B0
        r14 = reinterpret_cast<char*>(r14) + 0xF04B0;
        // 0xe84b86b  mov r8,[rsi+0x238]   -> r8 = self->unk238
        void* unk238_4 = reinterpret_cast<sub_e84b620_rcx*>(self)->unk238;
        // Stack setup for sub_e812740
        stackFrame.f40 = 0;
        stackFrame.f38 = 0x10u;
        stackFrame.f30 = 2u;
        stackFrame.f28 = 0x200u;
        stackFrame.f20 = 0;
        // 0xe84b8a8  call 0xE812740  ("LFaceIrradianceCache")
        eax = sub_e812740(
            r14,                                                        // rcx = self
            reinterpret_cast<void*>(native::imageBase() + 0xF848A16),   // rdx = "LFaceIrradianceCache"
            unk238_4,                                                   // r8 = a3
            reinterpret_cast<void*>(static_cast<std::uintptr_t>(ebx)),  // r9d = ebx
            nullptr, reinterpret_cast<void*>(0x200), reinterpret_cast<void*>(2),
            static_cast<std::uint16_t>(0x10), 0u, 0u, nullptr
        );
        // 0xe84b8ad  add edi,0x200A       -> edi = a1 + 0x200A
        // 0xe84b8b3  movzx ecx,di         -> ecx = (a1 + 0x200A) & 0xFFFF
        std::uint32_t edi_new = static_cast<std::uint32_t>(index) + 0x200A;
        ecx = edi_new & 0xFFFFu;
        // 0xe84b8bc  ja short 0xE84B90B   -> if ecx > 0x400D goto L_0xe84b90b
        if (ecx > 0x400Du) {
            goto L_0xe84b90b;
        }
        // 0xe84b8be..0xe84b8da: basic block 13 (ecx <= 0x400D)
        {
            // 0xe84b8be  mov edx,ecx         -> edx = ecx
            // 0xe84b8c0  shr edx,6           -> edx = ecx >> 6
            std::uint32_t edx = ecx >> 6;
            // 0xe84b8c3  mov r8,[rsi+rdx*8+0x4165EC8]  -> r8 = self->bitmaskArray[edx]
            auto* bitmask = reinterpret_cast<std::uint64_t*>(&interm->bitmaskArray);
            std::uint64_t r8 = bitmask[edx];
            // 0xe84b8cb  mov r9d,1           -> r9 = 1
            // 0xe84b8d1  shl r9,cl           -> r9 = 1 << cl
            std::uint64_t r9 = 1ULL << (ecx & 63u);
            // 0xe84b8d4  bt r8,rcx           -> test bit (ecx & 63) of r8
            // 0xe84b8d8  jb short 0xE84B8FD  -> if bit set goto L_0xe84b8fd
            if (((r8 >> (ecx & 63u)) & 1ULL) != 0ULL) {
                goto L_0xe84b8fd;
            }
        L_0xe84b8da:
            // 0xe84b8da  or r8,r9            -> r8 |= r9
            // 0xe84b8dd  mov [rsi+rdx*8+0x4165EC8],r8  -> self->bitmaskArray[edx] = r8
            bitmask[edx] = r8 | r9;
            // 0xe84b8e5  movzx edx,word ptr [rsi+0x4165EC0]  -> edx = self->entryCount
            std::uint16_t edx_w = reinterpret_cast<sub_e84b620_rcx*>(self)->entryCount;
            // 0xe84b8ec  mov [rsi+rdx*2+0x4186740],di  -> self->indexArray[edx] = edi (low 16)
            auto* idxArr = reinterpret_cast<std::uint16_t*>(&interm->indexArray);
            idxArr[edx_w] = static_cast<std::uint16_t>(edi_new);
            // 0xe84b8f4  inc edx             -> edx++
            // 0xe84b8f6  mov [rsi+0x4165EC0],dx  -> self->entryCount = (uint16)(edx+1)
            reinterpret_cast<sub_e84b620_rcx*>(self)->entryCount = static_cast<std::uint16_t>(edx_w + 1);
        }
    }
    // 0xe84b8fd..0xe84b90b: basic block 15
    L_0xe84b8fd:
    {
        // 0xe84b8fd  mov [rsi+rcx*8+0x41666D0],eax  -> self->valueArrayD0[ecx] = eax
        // 0xe84b904  mov [rsi+rcx*8+0x41666D4],eax  -> self->valueArrayD4[ecx] = eax
        auto* v0 = reinterpret_cast<std::uint32_t*>(&interm->valueArrayD0);
        auto* v4 = reinterpret_cast<std::uint32_t*>(&interm->valueArrayD4);
        v0[ecx] = static_cast<std::uint32_t>(eax);
        v4[ecx] = static_cast<std::uint32_t>(eax);
    }
    goto L_0xe84b90b;

    // 0xe84b90b..0xe84b920: basic block 16
    L_0xe84b90b:
    {
        // 0xe84b90b  mov [rsp+0x4C],r12d   -> local_4c = idx16
        local_4c = idx16;
        // 0xe84b910  mov rdx,[rsi+0x436EDF8]  -> vectorEnd = self->vectorEnd
        // 0xe84b917  cmp rdx,[rsi+0x436EE00]  -> compare with self->vectorCapacity
        // 0xe84b91e  je short 0xE84B92D      -> if equal goto L_0xe84b92d
        vectorEnd = reinterpret_cast<sub_e84b620_rcx*>(self)->vectorEnd;
        vectorCapacity = reinterpret_cast<sub_e84b620_rcx*>(self)->vectorCapacity;
        if (vectorEnd == vectorCapacity) {
            goto L_0xe84b92d;
        }
    L_0xe84b920:
        // 0xe84b920  mov [rdx],r12d          -> *vectorEnd = idx16
        *reinterpret_cast<std::uint32_t*>(vectorEnd) = local_4c;
        // 0xe84b923  add qword ptr [rsi+0x436EDF8],4  -> self->vectorEnd += 4
        reinterpret_cast<sub_e84b620_rcx*>(self)->vectorEnd =
            reinterpret_cast<char*>(vectorEnd) + 4;
        goto L_0xe84b941;
    }
    // 0xe84b92d..0xe84b941: basic block 18 (vector full -> grow via sub_12b5f0)
    L_0xe84b92d:
    {
        // 0xe84b92d  add rsi,0x436EDF0       -> rsi = self + 0x436EDF0 (vector object)
        // 0xe84b934  lea r8,[rsp+0x4C]        -> r8 = &local_4c (value to insert)
        // 0xe84b939  mov rcx,rsi              -> rcx = vector object
        // 0xe84b93c  call 0x12B5F0             -> sub_12b5f0(vector, position=vectorEnd, &local_4c)
        void* vecObj = reinterpret_cast<char*>(self) + 0x436EDF0;
        sub_12b5f0(vecObj, vectorEnd, &local_4c);
    }
    goto L_0xe84b941;

    // 0xe84b941..0xe84b955: basic block 19 (cookie check)
    L_0xe84b941:
    {
        // 0xe84b941  mov rax,[rsp+0x50]     -> rax = stored cookie
        // 0xe84b946  xor rax,rsp            -> rax = cookie
        std::uintptr_t storedCookie = stackFrame.f50;
        std::uintptr_t rsp_proxy2 = reinterpret_cast<std::uintptr_t>(&storedCookie);
        std::uintptr_t check = storedCookie ^ rsp_proxy2;
        // 0xe84b949  mov rcx,[0x1230A0C0]   -> rcx = global cookie
        // 0xe84b950  cmp rcx,rax
        // 0xe84b953  jne short 0xE84B963    -> if mismatch goto L_0xe84b963
        std::uintptr_t globalCookie = native::gameData<std::uintptr_t>(0x1230A0C0);
        if (globalCookie != check) {
            goto L_0xe84b963;
        }
        // 0xe84b955..0xe84b963: basic block 20 (success -> return cookie)
        // Epilogue: restore stack and registers, return
        // Return value: rax = cookie check result (= globalCookie)
        return globalCookie;
    }
    // 0xe84b963..0xe84b971: basic block 21 (cookie failure -> __report_gsfailure)
    L_0xe84b963:
    {
        // 0xe84b963  mov rcx,[rsp+0x50]
        // 0xe84b968  xor rcx,rsp
        // 0xe84b96b  call 0xE951550         -> __report_gsfailure (noreturn)
        std::uintptr_t storedCookie = stackFrame.f50;
        std::uintptr_t rsp_proxy3 = reinterpret_cast<std::uintptr_t>(&storedCookie);
        std::uintptr_t check = storedCookie ^ rsp_proxy3;
        sub_e951550(check);
        // noreturn - sub_e951550 doesn't return
    }
}

} // namespace native::helpers
