// LIFT 0xbcbf110 size 0x180 1.26.62.01 BgfxFrameBuilder slot 11
// CHUNK 0xbcbf110..0xbcbf290
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcbf110.h"

namespace native::bgfx {

namespace {
extern "C" void sub_bcbf640(void* a0); // tail target 0xbcbf640
}

// Layout the listing proves: this function touches a0+0x48/0x58/0x68/0x80/0x88/0x90.
static_assert(kOff_0x48 == 0x48, "a0+0x48 node-list head");
static_assert(kOff_0x58 == 0x58, "a0+0x58 buffer begin");
static_assert(kOff_0x68 == 0x68, "a0+0x68 buffer end");
static_assert(kOff_0x80 == 0x80, "a0+0x80 array begin");
static_assert(kOff_0x88 == 0x88, "a0+0x88 array end");
static_assert(kOff_0x90 == 0x90, "a0+0x90 array capacity");

// 0xbcbf110..0xbcbf28f
extern "C" void sub_bcbf110(void* a0) {
    // 0xbcbf110..0xbcbf117  push r15/r14/rsi/rdi/rbx; sub rsp,0x30
    // 0xbcbf11b  mov rsi,rcx
    void* rsi = a0;
    // 0xbcbf11e  mov rdi,[rcx+0x80]
    void* rdi = *reinterpret_cast<void**>(static_cast<char*>(rsi) + 0x80);
    void* r14 = nullptr; // 0xbcbf12e lea r14,[rsi+0x80]
    void* r15 = nullptr; // 0xbcbf135 mov r15,[rsi+0x88]
    // 0xbcbf125  test rdi,rdi
    // 0xbcbf128  je 0xBCBF1D8
    if (rdi == nullptr) goto loc_bcbf1d8;
    // 0xbcbf12e  lea r14,[rsi+0x80]
    r14 = static_cast<char*>(rsi) + 0x80;
    // 0xbcbf135  mov r15,[rsi+0x88]
    r15 = *reinterpret_cast<void**>(static_cast<char*>(rsi) + 0x88);
    // 0xbcbf13c  cmp rdi,r15
    // 0xbcbf13f  jne short 0xBCBF159
    // 0xbcbf141  jmp short 0xBCBF192
    if (rdi == r15) goto loc_bcbf192;
    goto loc_bcbf159;

loc_bcbf150: // 0xbcbf150
    // 0xbcbf150  add rdi,0x10
    rdi = static_cast<char*>(rdi) + 0x10;
    // 0xbcbf154  cmp rdi,r15
    // 0xbcbf157  je short 0xBCBF18F
    if (rdi == r15) goto loc_bcbf18f;

loc_bcbf159: // 0xbcbf159
    {
        // 0xbcbf159  mov rbx,[rdi+8]
        void* rbx = *reinterpret_cast<void**>(static_cast<char*>(rdi) + 8);
        // 0xbcbf15d  test rbx,rbx
        // 0xbcbf160  je short 0xBCBF150
        if (rbx == nullptr) goto loc_bcbf150;
        // 0xbcbf162  lock dec dword ptr [rbx+8]
        // 0xbcbf166  jne short 0xBCBF150
        if (--*reinterpret_cast<int*>(static_cast<char*>(rbx) + 8) != 0) goto loc_bcbf150;
        // 0xbcbf168  mov rax,[rbx]
        // 0xbcbf16b  mov rax,[rax]
        // 0xbcbf16e  mov rcx,rbx
        void** vtbl = *reinterpret_cast<void***>(rbx);
        void* fn0 = vtbl[0];
        // 0xbcbf171  call qword ptr [0xF99FFA0] (value in rax)
        reinterpret_cast<void (*)(void*)>(fn0)(rbx);
        // 0xbcbf177  lock dec dword ptr [rbx+0xC]
        // 0xbcbf17b  jne short 0xBCBF150
        if (--*reinterpret_cast<int*>(static_cast<char*>(rbx) + 0xC) != 0) goto loc_bcbf150;
        // 0xbcbf17d  mov rax,[rbx]
        // 0xbcbf180  mov rax,[rax+8]
        // 0xbcbf184  mov rcx,rbx
        void* fn1 = vtbl[1];
        // 0xbcbf187  call qword ptr [0xF99FFA0] (value in rax)
        reinterpret_cast<void (*)(void*)>(fn1)(rbx);
        // 0xbcbf18d  jmp short 0xBCBF150
        goto loc_bcbf150;
    }

loc_bcbf18f: // 0xbcbf18f
    // 0xbcbf18f  mov rdi,[r14]
    rdi = *reinterpret_cast<void**>(r14);

loc_bcbf192: // 0xbcbf192
    {
        // 0xbcbf192  mov rdx,[rsi+0x90]
        std::uint64_t rdx = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x90);
        // 0xbcbf199  sub rdx,rdi
        rdx -= reinterpret_cast<std::uint64_t>(rdi);
        // 0xbcbf19c  cmp rdx,0x1000
        // 0xbcbf1a3  jb short 0xBCBF1C1
        if (rdx >= 0x1000) {
            // 0xbcbf1a5  mov rax,[rdi-8]
            std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rdi) - 8);
            // 0xbcbf1a9  add rdi,0xFFFFFFFFFFFFFFF8
            rdi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdi) - 8);
            // 0xbcbf1ad  sub rdi,rax
            rdi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdi) - rax);
            // 0xbcbf1b0  cmp rdi,0x20
            // 0xbcbf1b4  jae 0xBCBF276
            if (reinterpret_cast<std::uint64_t>(rdi) >= 0x20) goto loc_bcbf276;
            // 0xbcbf1ba  add rdx,0x27
            rdx += 0x27;
            // 0xbcbf1be  mov rdi,rax
            rdi = reinterpret_cast<void*>(rax);
        }
        // 0xbcbf1c1  mov rcx,rdi
        // 0xbcbf1c4  call 0xE935700
        sub_e935700(rdi, rdx);
        // 0xbcbf1c9  xorps xmm0,xmm0
        // 0xbcbf1cc  movups [r14],xmm0
        *reinterpret_cast<std::uint64_t*>(r14) = 0;
        *reinterpret_cast<std::uint64_t*>(static_cast<char*>(r14) + 8) = 0;
        // 0xbcbf1d0  mov qword ptr [r14+0x10],0
        *reinterpret_cast<std::uint64_t*>(static_cast<char*>(r14) + 0x10) = 0;
    }

loc_bcbf1d8: // 0xbcbf1d8
    {
        // 0xbcbf1d8  mov rcx,[rsi+0x58]
        void* rcx = *reinterpret_cast<void**>(static_cast<char*>(rsi) + 0x58);
        std::uint64_t rdx = 0;
        // 0xbcbf1dc  test rcx,rcx
        // 0xbcbf1df  je short 0xBCBF220
        if (rcx == nullptr) goto loc_bcbf220;
        // 0xbcbf1e1  mov rdx,[rsi+0x68]
        rdx = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rsi) + 0x68);
        // 0xbcbf1e5  sub rdx,rcx
        rdx -= reinterpret_cast<std::uint64_t>(rcx);
        // 0xbcbf1e8  cmp rdx,0x1000
        // 0xbcbf1ef  jb short 0xBCBF209
        if (rdx >= 0x1000) {
            // 0xbcbf1f1  mov rax,[rcx-8]
            std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rcx) - 8);
            // 0xbcbf1f5  add rcx,0xFFFFFFFFFFFFFFF8
            rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - 8);
            // 0xbcbf1f9  sub rcx,rax
            rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rcx) - rax);
            // 0xbcbf1fc  cmp rcx,0x20
            // 0xbcbf200  jae short 0xBCBF276
            if (reinterpret_cast<std::uint64_t>(rcx) >= 0x20) goto loc_bcbf276;
            // 0xbcbf202  add rdx,0x27
            rdx += 0x27;
            // 0xbcbf206  mov rcx,rax
            rcx = reinterpret_cast<void*>(rax);
        }
        // 0xbcbf209  lea rdi,[rsi+0x58]
        void* rdi2 = static_cast<char*>(rsi) + 0x58;
        // 0xbcbf20d  call 0xE935700
        sub_e935700(rcx, rdx);
        // 0xbcbf212  xorps xmm0,xmm0
        // 0xbcbf215  movups [rdi],xmm0
        *reinterpret_cast<std::uint64_t*>(rdi2) = 0;
        *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rdi2) + 8) = 0;
        // 0xbcbf218  mov qword ptr [rdi+0x10],0
        *reinterpret_cast<std::uint64_t*>(static_cast<char*>(rdi2) + 0x10) = 0;
    }

loc_bcbf220: // 0xbcbf220
    {
        // 0xbcbf220  mov rax,[rsi+0x48]
        void* rax = *reinterpret_cast<void**>(static_cast<char*>(rsi) + 0x48);
        // 0xbcbf224  mov rcx,[rax+8]
        // 0xbcbf228  mov qword ptr [rcx],0
        *reinterpret_cast<void**>(static_cast<char*>(rax) + 8) = nullptr;
        // 0xbcbf22f  mov rcx,[rax]
        void* node = *reinterpret_cast<void**>(rax);
        // 0xbcbf232  test rcx,rcx
        // 0xbcbf235  je short 0xBCBF255
        while (node != nullptr) {
            // 0xbcbf240  mov rdi,[rcx]
            void* rdi = *reinterpret_cast<void**>(node);
            // 0xbcbf243  mov edx,0x20
            // 0xbcbf248  call 0xE935700
            sub_e935700(node, 0x20);
            // 0xbcbf24d  mov rcx,rdi
            // 0xbcbf250  test rdi,rdi
            // 0xbcbf253  jne short 0xBCBF240
            node = rdi;
        }
        // 0xbcbf255  mov rcx,[rsi+0x48]
        // 0xbcbf259  mov edx,0x20
        // 0xbcbf25e  call 0xE935700
        sub_e935700(rax, 0x20);
    }
    // 0xbcbf263  mov rcx,rsi
    // 0xbcbf266..0xbcbf26f  add rsp,0x30; pop rbx/rdi/rsi/r14/r15
    // 0xbcbf271  jmp 0xBCBF640
    sub_bcbf640(rsi);
    return;

loc_bcbf276: // 0xbcbf276
    // 0xbcbf276  mov qword ptr [rsp+0x20],0
    // 0xbcbf27f  xor ecx,ecx
    // 0xbcbf281  xor edx,edx
    // 0xbcbf283  xor r8d,r8d
    // 0xbcbf286  xor r9d,r9d
    // 0xbcbf289  call qword ptr [0xF9A8C78]
    native::gameData<void (*)(void*, void*, void*, void*, void*)>(0xF9A8C78)(
        nullptr, nullptr, nullptr, nullptr, nullptr);
    // 0xbcbf28f  int3
    __debugbreak();
}

} // namespace native::bgfx

// 0xbcbf110..0xbcbf28f
#if 0
0xbcbf171  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcbf187  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbcbf1c4  call 0xE935700                                ; -> sub_e935700
0xbcbf20d  call 0xE935700                                ; -> sub_e935700
0xbcbf248  call 0xE935700                                ; -> sub_e935700
0xbcbf25e  call 0xE935700                                ; -> sub_e935700
0xbcbf271  jmp 0xBCBF640                                 ; -> sub_bcbf640
0xbcbf289  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
#endif

LIFT_FN(sub_bcbf110, "sub_bcbf110", 0xbcbf110, native::bgfx::sub_bcbf110, nullptr);