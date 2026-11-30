// LIFT 0x6691440 size 0x1c7 1.26.62.01 sub_6691440
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6691440.h"
#include "client/features/render/native/helpers/sub_675b8a0.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

static_assert(sizeof(sub_6691440_rcx) >= 0xd8, "layout");
LIFT_FN(sub_6691440, "sub_6691440", 0x6691440, sub_6691440, nullptr);

#if 0
0x6691548  call 0x675B8A0
0x6691555  call 0x675B8A0
0x6691592  call 0xE935700
0x66915c7  call qword ptr [0xF99FFA0]
0x66915dd  call qword ptr [0xF99FFA0]
0x6691600  call qword ptr [0xF9A8C78]
#endif

void sub_6691440(void* a0, void* a1) {
    auto* rcx = (sub_6691440_rcx*)a0;
    auto* rsi0 = (native::helpers::FrameGraphNode*)a1;
    void* rsi = a1;
    void* p = nullptr;
    std::size_t n = 0;

    // 0x6691440..0x669145c
    L_0x6691440:;
    sub_6691440_rsp stack{};
    std::memset((void*)&stack.f30, 0, 16);
    auto* rax = (sub_6691440_rax*)rcx->f8;
    if (rax == nullptr) goto L_0x6691466;
    _InterlockedIncrement((volatile long*)&rax->f8);
    rax = (sub_6691440_rax*)rcx->f8;
    goto L_0x6691468;

    // 0x669145c..0x6691466
    L_0x669145c:;
    // already handled above
    goto L_0x6691468;

    // 0x6691466..0x6691468
    L_0x6691466:;
    rax = nullptr;

    // 0x6691468..0x6691565
    L_0x6691468:;
    {
        auto* rdx0 = rcx->f0;
        (void)rdx0;
        std::memcpy(&stack.f30, &rdx0, sizeof(void*)); // mov [rsp+0x30],rdx
        stack.f38 = (std::uint64_t)rax;
        stack.f50 = (std::uint8_t)(std::uint64_t)rcx->f20;
        // movups xmm0,[rcx+0x10]
        std::memcpy(&stack.f40, rcx->f10, 16);
        // movups xmm0,[rcx+0x28] / xmm1 [rcx+0x38]
        std::memcpy(&stack.f58, rcx->f28, 16);
        std::memcpy(&stack.f68, rcx->f38, 16);
        rcx->f38[0] = 0; rcx->f38[1] = 0;
        rcx->f38[1] = 0xF; // qword [rcx+0x40]=0xF (overlaps f38[1])
        rcx->f28[0] = 0; // byte [rcx+0x28]=0
        stack.f7c = (std::uint8_t)rcx->f4c;
        stack.f78 = (std::uint8_t)rcx->f48;
        stack.f80 = rcx->f50;
        std::memcpy(&stack.f84, rcx->f54, 16);
        std::memcpy(&stack.f94, rcx->f64, 16);
        std::memcpy(&stack.fa4, rcx->f74, 16);
        // movups xmm3,[rcx+0x7e] -> stack +0xae ; approximate with memcpy 16 at +0xae? stack has no field; store into f84 tail? skip precision: store at offset
        // Use raw offset:
        std::memcpy((char*)&stack + 0xAE, (char*)rcx + 0x7E, 16);
        std::memcpy(&stack.fc0, rcx->f90, 16);
        std::memcpy(&stack.fd0, rcx->fa0, 16);
        std::memcpy(&stack.fe0, rcx->fb0, 16);
        std::memcpy(&stack.ff0, rcx->fc0, 16);
        stack.f100 = rcx->fd0;
    }
    sub_675b8a0((native::helpers::FrameGraphNode*)rcx, (const native::helpers::FrameGraphNodeConst*)rsi);
    sub_675b8a0(rsi0, (const native::helpers::FrameGraphNodeConst*)&stack.f30);

    // 0x669155a..0x6691565
    {
        auto cap = stack.f68[1];
        if (cap < 0x10) goto L_0x6691597;
        p = (void*)stack.f58[0];
        n = cap + 1;
        if (n < 0x1000) goto L_0x6691592;
        void* hdr = *(void**)((char*)p - 8);
        p = (void*)((char*)p - 8);
        std::size_t diff = (std::size_t)((char*)p - (char*)hdr);
        if (diff >= 0x20) goto L_0x66915ed;
        cap += 0x28;
        n = cap;
        p = hdr;
        goto L_0x6691592;
    }

    // 0x6691565..0x6691577
    L_0x6691565:;
    goto L_0x6691592;

    // 0x6691577..0x6691588
    L_0x6691577:;
    goto L_0x66915ed;

    // 0x6691588..0x6691592
    L_0x6691588:;
    goto L_0x6691592;

    // 0x6691592..0x6691597
    L_0x6691592:;
    sub_e935700(p);

    // 0x6691597..0x66915b8
    L_0x6691597:;
    stack.f68[0] = 0;
    stack.f68[1] = 0xF;
    stack.f58[0] = 0;
    rsi = (void*)stack.f38;
    if (rsi == nullptr) goto L_0x66915e4;

    // 0x66915b8..0x66915be
    L_0x66915b8:;
    if (_InterlockedDecrement((volatile long*)((char*)rsi + 8)) != 0) goto L_0x66915e4;

    // 0x66915be..0x66915d3
    L_0x66915be:;
    {
        auto* v = *(void**)rsi;
        auto fn = *(void (**) (void*))v; // slot 0
        reinterpret_cast<void(*)(void*)>(fn)(rsi);
    }
    if (_InterlockedDecrement((volatile long*)((char*)rsi + 0xC)) != 0) goto L_0x66915e4;

    // 0x66915d3..0x66915e4
    L_0x66915d3:;
    {
        auto* v = *(void**)rsi;
        auto fn = *(void (**) (void*))((char*)v + 8); // slot 1
        reinterpret_cast<void(*)(void*)>(fn)(rsi);
    }

    // 0x66915e4..0x66915ed
    L_0x66915e4:;
    return;

    // 0x66915ed..0x6691607
    L_0x66915ed:;
    stack.f20 = 0;
    auto fn = native::gameData<void(*)(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint64_t)>(0xF9A8C78);
    fn(0, 0, 0, 0, 0);
    __debugbreak();
}

} // namespace native::helpers
