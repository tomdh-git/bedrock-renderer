// LIFT 0xbc65720 size 0xdb 1.26.62.01 bgfx render thread proc
#include "sub_bc65720.h"


#include "native/Lift.h"

namespace native {

static_assert(kCtxShuttingDown == 0x1EBF2F1, "layout");

// 0xbc65720..0xbc65722
// 0xbc65720  push rsi
// 0xbc65721  push rdi
// 0xbc65722  sub rsp, 0x28
std::uint32_t sub_bc65720(void* arg) {
    // 0xbc65726..0xbc65739
    // 0xbc65726  mov eax, [0x128767C8]
    // 0xbc6572c  mov rcx, gs:[0x58]
    // 0xbc65735  mov rax, [rcx+rax*8]
    // 0xbc65739  lea rsi, [rax+0x2D4C]
    void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
    // simplified: load slot
    std::uint32_t slot = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kTlsCookieSlot);
    void* base = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(tls) + slot * 8);
    int* rsiPtr = reinterpret_cast<int*>(reinterpret_cast<std::uintptr_t>(base) + kTlsOffset);
    int& rsi = *rsiPtr;

    // 0xbc65740..0xbc65747
    // 0xbc65740  mov rcx, [0x12AE1748]
    // 0xbc65747  jmp 0xBC6575F
    void** ctxGlobal = reinterpret_cast<void**>(native::imageBase() + kCtxGlobal);
    void* rcx = *ctxGlobal;

    // 0xbc6575f..0xbc65762
    // 0xbc6575f  test rcx, rcx
    // 0xbc65762  je 0xBC65750
    while (true) {
        if (rcx == nullptr) {
            // 0xbc65750..0xbc6575d
            // 0xbc65750  mov byte ptr [0x12AE1751], 1
            // 0xbc65757  mov dword ptr [rsi], 0x8799989D
            // 0xbc6575d  xor ecx, ecx
            *reinterpret_cast<std::uint8_t*>(native::imageBase() + kFlagByte) = 1;
            rsi = kMarkValue;
            rcx = nullptr;
            continue;
        }
        // 0xbc65764..0xbc65778
        // 0xbc65764  mov edx, 0x1388
        // 0xbc65769  call 0xBC63150
        // 0xbc6576e  mov rcx, [0x12AE1748]
        // 0xbc65775  cmp eax, 3
        // 0xbc65778  jne 0xBC6575F
        std::uint32_t r = sub_bc63150(rcx, kRenderTimeout);
        rcx = *ctxGlobal;
        if (r == kExiting) break;
    }

    // 0xbc6577a..0xbc65781
    // 0xbc6577a  cmp byte ptr [rcx+0x1EBF2F1], 0
    // 0xbc65781  jne 0xBC657D4
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rcx) + kCtxShuttingDown) == 0) {
        // 0xbc65783..0xbc6578b
        // 0xbc65783  mov rdi, rcx
        // 0xbc65786  call 0xEBDB740
        // 0xbc6578b  mov rsi, rax
        void* rdi = rcx;
        void* qpc0 = sub_ebdb740();
        void* rsi2 = qpc0;
        // 0xbc6578e..0xbc6579a
        // 0xbc6578e  lea rcx, [rdi+0x80]
        // 0xbc65795  mov edx, 0xFFFFFFFF
        // 0xbc6579a  call 0xEBDBC60
        int ok = sub_ebdbc60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + kCtx80), -1);
        // 0xbc6579f..0xbc657a4
        // 0xbc6579f  mov rcx, rdi
        // 0xbc657a2  test al, al
        // 0xbc657a4  je 0xBC657D4
        if (ok) {
            // 0xbc657a6..0xbc657cd
            // 0xbc657a6  call 0xEBDB740
            // 0xbc657ab  mov rcx, rdi
            // 0xbc657ae  sub rax, rsi
            // 0xbc657b1  mov rdx, [rdi+0x1CFD0C0]
            // 0xbc657b8  mov [rdx+0xE746C8], rax
            // 0xbc657bf  mov rax, [rdi+0x1CFD0C8]
            // 0xbc657c6  mov rdx, [rax+0xE746C8]
            // 0xbc657cd  mov [rax+0xE60E40], rdx
            void* qpc1 = sub_ebdb740();
            std::uint64_t delta = reinterpret_cast<std::uintptr_t>(qpc1) - reinterpret_cast<std::uintptr_t>(rsi2);
            void* gfx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + kCtxGfxBase);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(gfx) + kGfxElapsed) = delta;
            void* gfx2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + kCtxGfxBase2);
            std::uint64_t v = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(gfx2) + kGfxElapsed);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(gfx2) + kGfxAccum) = v;
        }
    }

    // 0xbc657d4..0xbc657fa
    // 0xbc657d4  mov qword ptr [0x12AE1748], 0
    *ctxGlobal = nullptr;
    // 0xbc657df  cmp byte ptr [rcx+0x1EBF2F1], 0
    // 0xbc657e6  jne 0xBC657F2
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rcx) + kCtxShuttingDown) == 0) {
        // 0xbc657e8  mov edx, 1
        // 0xbc657ed  call 0xEBDBC50
        sub_ebdbc50(rcx, 1);
    }
    // 0xbc657f2  xor eax, eax
    // 0xbc657f4  add rsp, 0x28
    // 0xbc657f8  pop rdi
    // 0xbc657f9  pop rsi
    // 0xbc657fa  ret
    return 0;

    // call quotes
#if 0
0xbc65769  call 0xBC63150
0xbc65786  call 0xEBDB740
0xbc6579a  call 0xEBDBC60
0xbc657a6  call 0xEBDB740
0xbc657ed  call 0xEBDBC50
#endif
}

LIFT_FN(sub_bc65720, "sub_bc65720", 0xBC65720, native::sub_bc65720, nullptr);

} // namespace native