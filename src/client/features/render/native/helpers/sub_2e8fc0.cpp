// LIFT 0x2e8fc0 size 0x178 1.26.62.01 sub_2e8fc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_2e8fc0.h"


namespace native::helpers {

static_assert(offsetof(sub_2e8fc0_rcx, f10) == 0x10, "sub_0x2e8fc0 layout");

LIFT_FN(sub_2e8fc0, "sub_2e8fc0", 0x2e8fc0, sub_2e8fc0, nullptr);

// Verbatim call instructions from the disassembly of [0x2e8fc0, 0x2e9138) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// [none: this function has no direct calls]

uintptr_t sub_2e8fc0(void* self, std::uint8_t flag) {
    void* finalv = nullptr;

    // 0x2e8fc0..0x2e9000: basic block 0
    auto rcx = static_cast<sub_2e8fc0_rcx*>(self);
    auto r10 = static_cast<sub_2e8fc0_r10*>(rcx->f8);
    std::uint32_t ecx = rcx->f10;
    auto r9arr = reinterpret_cast<std::uint64_t*>(r10->f48);
    auto raxarr = reinterpret_cast<std::uint64_t*>(r10->f50);
    std::uint64_t r11 =
        0xFFFFFFFFULL + (reinterpret_cast<std::uintptr_t>(raxarr) - reinterpret_cast<std::uintptr_t>(r9arr)) / 8;
    std::uint32_t eax = static_cast<std::uint32_t>(r11) & 0xF95D258Fu;
    auto rdi = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r9arr) +
                                                static_cast<std::uintptr_t>(eax) * 8);
    auto r8 = static_cast<std::uint8_t*>(r10->f68);
    auto rdiObj = reinterpret_cast<sub_2e8fc0_rsi*>(r10->f70);
    eax = 0;

    // 0x2e9000..0x2e900d: basic block 1 / 0x2e900d..0x2e9020: basic block 2
    for (;;) {
        auto rsi64 = *rdi;
        // 0x2e9000  mov rsi,[rdi]; 0x2e9003  cmp rsi,-1; 0x2e9007  je L_0x2e9134
        if (rsi64 == 0xFFFFFFFFFFFFFFFFULL) return 0;
        // 0x2e900d  shl rsi,5; 0x2e9011  lea rdi,[r8+rsi]; 0x2e9015  cmp [r8+rsi+8],0xF95D258F; 0x2e901e  jne L_0x2e9000
        rsi64 <<= 5;
        rdi = reinterpret_cast<std::uint64_t*>(r8 + rsi64);
        if (*reinterpret_cast<std::uint32_t*>(r8 + rsi64 + 8) != 0xF95D258Fu) continue;

        // 0x2e9020..0x2e9030: basic block 3
        // 0x2e9020  add rsi,r8; 0x2e9023  mov rdi,[r10+0x70]; 0x2e9027  cmp rdi,rsi; 0x2e902a  je L_0x2e9132
        rsi64 += reinterpret_cast<std::uintptr_t>(r8);
        if (reinterpret_cast<std::uintptr_t>(rdiObj) == rsi64) return 0;

        // 0x2e9030..0x2e903d: basic block 4
        // 0x2e9030  mov rax,[rsi+0x10]; 0x2e9034  test rax,rax; 0x2e9037  je L_0x2e9132
        auto raxObj = reinterpret_cast<sub_2e8fc0_rax*>(
            *reinterpret_cast<std::uintptr_t*>(rsi64 + 0x10));
        if (raxObj == nullptr) return 0;

        // 0x2e903d..0x2e9065: basic block 5
        // 0x2e903d  mov r10d,ecx; 0x2e9040  and r10d,0x3FFFF; 0x2e9047  mov esi,r10d; 0x2e904a  shr esi,0xB
        // 0x2e904d  mov rbx,[rax+8]; 0x2e9051  mov rax,[rax+0x10]; 0x2e9055  sub rax,rbx; 0x2e9058  sar rax,3
        // 0x2e905c  cmp rsi,rax; 0x2e905f  jae L_0x2e9132
        std::uint32_t r10d = ecx & 0x3FFFFu;
        std::uint32_t esi = r10d >> 11;
        auto rbxArr = reinterpret_cast<std::uint64_t**>(raxObj->f8);
        auto rend = reinterpret_cast<std::uint64_t**>(raxObj->f10);
        std::uint64_t cnt = (reinterpret_cast<std::uintptr_t>(rend) - reinterpret_cast<std::uintptr_t>(rbxArr)) / 8;
        if (esi >= cnt) return 0;

        // 0x2e9065..0x2e9072: basic block 6
        // 0x2e9065  mov rax,[rbx+rsi*8]; 0x2e9069  test rax,rax; 0x2e906c  je L_0x2e9132
        auto raxPtr = rbxArr[esi];
        if (raxPtr == nullptr) return 0;

        // 0x2e9072..0x2e9092: basic block 7
        // 0x2e9072  and r10d,0x7FF; 0x2e9079  mov ebx,r10d; 0x2e907c  and ecx,0xFFFC0000
        // 0x2e9082  mov eax,[rax+rbx*4]; 0x2e9085  xor eax,ecx; 0x2e9087  cmp eax,0x3FFFE; 0x2e908c  ja L_0x2e9132
        r10d &= 0x7FFu;
        std::uint32_t ebx = r10d;
        ecx &= 0xFFFC0000u;
        std::uint32_t eax2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(raxPtr) + ebx * 4);
        eax2 ^= ecx;
        if (eax2 > 0x3FFFEu) return 0;

        // 0x2e9092..0x2e90a0: basic block 8
        // 0x2e9092  and r11d,0x85B93800; 0x2e9099  lea r11,[r9+r11*8]; 0x2e909d  xor eax,eax
        std::uint32_t r11d2 = static_cast<std::uint32_t>(r11) & 0x85B93800u;
        auto r11p = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r9arr) +
                                                      static_cast<std::uintptr_t>(r11d2) * 8);
        eax = 0;

        // 0x2e90a0..0x2e90ad: basic block 9 / 0x2e90ad..0x2e90c0: basic block 10
        for (;;) {
            auto r9v = *r11p;
            // 0x2e90a0  mov r9,[r11]; 0x2e90a3  cmp r9,-1; 0x2e90a7  je L_0x2e9134
            if (r9v == 0xFFFFFFFFFFFFFFFFULL) return 0;
            // 0x2e90ad  shl r9,5; 0x2e90b1  lea r11,[r8+r9]; 0x2e90b5  cmp [r8+r9+8],0x85B93800; 0x2e90be  jne L_0x2e90a0
            r9v <<= 5;
            r11p = reinterpret_cast<std::uint64_t*>(r8 + r9v);
            if (*reinterpret_cast<std::uint32_t*>(r8 + r9v + 8) != 0x85B93800u) continue;

            // 0x2e90c0..0x2e90c8: basic block 11
            // 0x2e90c0  add r8,r9; 0x2e90c3  cmp rdi,r8; 0x2e90c6  je L_0x2e9132
            r8 += r9v;
            if (reinterpret_cast<std::uintptr_t>(rdiObj) == reinterpret_cast<std::uintptr_t>(r8)) return 0;

            // 0x2e90c8..0x2e90d1: basic block 12
            // 0x2e90c8  mov rax,[r8+0x10]; 0x2e90cc  test rax,rax; 0x2e90cf  je L_0x2e9132
            auto rax2 = reinterpret_cast<sub_2e8fc0_rax*>(
                *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r8) + 0x10));
            if (rax2 == nullptr) return 0;

            // 0x2e90d1..0x2e90e5: basic block 13
            // 0x2e90d1  mov r8,[rax+8]; 0x2e90d5  mov r9,[rax+0x10]; 0x2e90d9  sub r9,r8; 0x2e90dc  sar r9,3
            // 0x2e90e0  cmp rsi,r9; 0x2e90e3  jae L_0x2e9132
            auto r8arr = reinterpret_cast<std::uint64_t**>(rax2->f8);
            auto r9end = reinterpret_cast<std::uint64_t**>(rax2->f10);
            std::uint64_t r9cnt = (reinterpret_cast<std::uintptr_t>(r9end) - reinterpret_cast<std::uintptr_t>(r8arr)) / 8;
            if (esi >= r9cnt) return 0;

            // 0x2e90e5..0x2e90ee: basic block 14
            // 0x2e90e5  mov r8,[r8+rsi*8]; 0x2e90e9  test r8,r8; 0x2e90ec  je L_0x2e9132
            auto r8p = r8arr[esi];
            if (r8p == nullptr) return 0;

            // 0x2e90ee..0x2e90fd: basic block 15
            // 0x2e90ee  mov r8d,[r8+r10*4]; 0x2e90f2  xor ecx,r8d; 0x2e90f5  cmp ecx,0x3FFFE; 0x2e90fb  ja L_0x2e9132
            std::uint32_t r8d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r8p) + r10d * 4);
            ecx ^= r8d;
            if (ecx > 0x3FFFEu) return 0;

            // 0x2e90fd..0x2e9116: basic block 16
            // 0x2e90fd  mov rax,[rax+0x50]; 0x2e9101  mov ecx,r8d; 0x2e9104  shr ecx,4; 0x2e9107  and ecx,0x3FF8
            // 0x2e910d  mov rax,[rax+rcx]; 0x2e9111  test rax,rax; 0x2e9114  je L_0x2e9132
            auto rax50 = reinterpret_cast<std::uint64_t**>(rax2->f50);
            std::uint32_t ecx2 = (r8d >> 4) & 0x3FF8u;
            auto raxp = rax50[ecx2 / 8];
            if (raxp == nullptr) return 0;

            // 0x2e9116..0x2e9129: basic block 17
            // 0x2e9116  and r8d,0x3FFFF; 0x2e911d  and r8d,0x7F; 0x2e9121  mov rax,[rax+r8*8]
            // 0x2e9125  test dl,dl; 0x2e9127  jne L_0x2e9134
            r8d &= 0x3FFFFu;
            r8d &= 0x7Fu;
            finalv = reinterpret_cast<void*>(
                *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(raxp) +
                                                   static_cast<std::uintptr_t>(r8d) * 8));
            if (flag != 0) return reinterpret_cast<uintptr_t>(finalv);

            // 0x2e9129..0x2e9132: basic block 18
            // 0x2e9129  cmp byte ptr [rax+0x289],0; 0x2e9130  je L_0x2e9134; else L_0x2e9132
            if (reinterpret_cast<std::uint8_t*>(finalv)[0x289] == 0) return reinterpret_cast<uintptr_t>(finalv);
            return 0;
        }
    }
}

} // namespace native::helpers
