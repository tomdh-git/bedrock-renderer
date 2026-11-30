// LIFT 0x67bb680 size 0x2a5 1.26.62.01 sub_67bb680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bb680.h"


namespace native::helpers {

LIFT_FN(sub_67bb680, "sub_67bb680", 0x67bb680, sub_67bb680, nullptr);

// Verbatim call instructions from the disassembly of [0x67bb680, 0x67bb925) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67bb8fa  call 0xE869FF0
#endif

// sub_e869ff0 is not present in the CALLEES IN THE LIFT SET list for this unit and is not
// boundary-classified, so its exact ABI is not available from the static data. It is called
// here through a forward declaration; the call site is recorded in the unit result file.
// [open] callee signature.
static_assert(sizeof(sub_67bb680_rcx) >= 0x119, "sub_67bb680 layout lower bound");
namespace {
uintptr_t sub_e869ff0(void* a, void* b, void* c, void* d, void* e, void* f);
}

uintptr_t sub_67bb680(void* self) {
    // rcx/rdi = destination object (self). rdx/rsi/r8/r9/r10 are incoming arguments and frame
    // home slots. The exact signature is [open]; state is accessed through the typed structs.
    sub_67bb680_rcx* dst = reinterpret_cast<sub_67bb680_rcx*>(self);
    sub_67bb680_rbp* rbp = reinterpret_cast<sub_67bb680_rbp*>(self);
    sub_67bb680_rdx* rdxState = reinterpret_cast<sub_67bb680_rdx*>(self);
    sub_67bb680_r10* r10State = reinterpret_cast<sub_67bb680_r10*>(rbp->f50);
    sub_67bb680_r9* r9State = reinterpret_cast<sub_67bb680_r9*>(self);
    sub_67bb680_r8* r8State = reinterpret_cast<sub_67bb680_r8*>(self);
    void* rsi = rbp->f58;

    // ---- block 0: 0x67bb680..0x67bb6c7 ----
    // mov rsi,rdx ; mov rdi,rcx   (done above via casts)
    // mov r10,[rbp+0x50] ; mov rcx,[rbp+0x48] ; mov rax,[rbp+0x40] ; mov rdx,[rbp+0x58]
    std::uint16_t dx = rdxState->f0;                 // movzx edx,word ptr [rdx]
    dst->f0 = dx;                                     // mov [rdi],dx
    dst->f48 = 0xFFu;                                 // mov byte ptr [rdi+0x48],0xFF
    std::uint8_t r11 = r10State->f40;                 // movzx edx,byte ptr [r10+0x40] ; movzx r11d,dl

    // ---- block 1: 0x67bb6c7..0x67bb6d0 ----
    if (r11 != 0) {
        // ---- block 5: 0x67bb790..0x67bb7af ----
        std::uint64_t r11b = *reinterpret_cast<std::uint64_t*>(&r10State->f10);  // mov r11,[r10+0x10]
        r10State->f10 = 0.0f;                          // mov qword ptr [r10+0x10],0  (as float bits)
        *reinterpret_cast<std::uint64_t*>(&r10State->f0[0]) = 0;                 // movups [r10],xmm1 (xmm1=0)
        *reinterpret_cast<std::uint64_t*>(&r10State->f0[1]) = 0;
        // movups [rdi+8],xmm0   where xmm0 = old [r10] (16 bytes raw copy)
        std::memcpy(reinterpret_cast<uint8_t*>(dst) + 8,
                    reinterpret_cast<const uint8_t*>(r10State), 16);
        dst->f18 = *reinterpret_cast<float*>(&r11b);   // mov [rdi+0x18],r11
    } else {
        // ---- block 2: 0x67bb6d0..0x67bb77f ----
        dst->f8  = *reinterpret_cast<const float*>(&r10State->f0[0]);                // [rdi+8]
        dst->f0c = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 4);  // [rdi+0xC]
        dst->f10 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 8);  // [rdi+0x10]
        dst->f14 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 12); // [rdi+0x14]
        dst->f18 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 16); // [rdi+0x18]
        dst->f1c = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 20); // [rdi+0x1C]
        dst->f20 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 24); // [rdi+0x20]
        dst->f24 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 28); // [rdi+0x24]
        dst->f28 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 32); // [rdi+0x28]
        dst->f2c = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 36); // [rdi+0x2C]
        dst->f30 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 40); // [rdi+0x30]
        dst->f34 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 44); // [rdi+0x34]
        dst->f38 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 48); // [rdi+0x38]
        dst->f3c = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 52); // [rdi+0x3C]
        dst->f40 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 56); // [rdi+0x40]
        dst->f44 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&r10State->f0[0]) + 60); // [rdi+0x44]
    }
    // ---- block 6: 0x67bb7af ----
    dst->f48 = static_cast<std::uint8_t>(dx);   // mov [rdi+0x48],dl

    // ---- block 7: 0x67bb7b2..0x67bb86f ----
    dst->f50 = static_cast<std::uint32_t>(dst->f0);   // mov ecx,[rcx] ; mov [rdi+0x50],ecx
    std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(rbp->f40);   // movzx eax,word ptr [rax]
    dst->f58 = ax;                                // mov [rdi+0x58],ax
    // movups xmm0,[r9] ; movups [rdi+0x60],xmm0
    *reinterpret_cast<std::uint64_t*>(&dst->f60[0]) = *reinterpret_cast<std::uint64_t*>(&r9State->f0[0]);
    *reinterpret_cast<std::uint64_t*>(&dst->f60[1]) = *reinterpret_cast<std::uint64_t*>(&r9State->f0[1]);
    dst->f70 = r9State->f10;                              // mov eax,[r9+0x10] ; mov [rdi+0x70],eax
    dst->f74 = r9State->f14;                              // movzx eax,byte ptr [r9+0x14] ; mov [rdi+0x74],al
    dst->f78 = r9State->f18;                              // movss [rdi+0x78]
    dst->f7c = r9State->f1c;                              // movss [rdi+0x7C]
    dst->f80 = r9State->f20;                              // movss [rdi+0x80]
    dst->f84 = r9State->f24;                              // movss [rdi+0x84]
    *reinterpret_cast<std::uint64_t*>(&dst->f88[0]) = *reinterpret_cast<std::uint64_t*>(&r9State->f28[0]); // movups [rdi+0x88]
    *reinterpret_cast<std::uint64_t*>(&dst->f88[1]) = *reinterpret_cast<std::uint64_t*>(&r9State->f28[1]);
    // movups [rdi+0x98],xmm1  xmm1=[r9+0x38]
    *reinterpret_cast<std::uint64_t*>(&dst->f98[0]) = *reinterpret_cast<std::uint64_t*>(&r9State->f38[0]);
    *reinterpret_cast<std::uint64_t*>(&dst->f98[1]) = *reinterpret_cast<std::uint64_t*>(&r9State->f38[1]);
    // movups [rdi+0xA7],xmm2  xmm2=[r9+0x47] -> overlaps f98[1]; write raw 16 bytes at 0xA7
    {
        const uint8_t* src = reinterpret_cast<const uint8_t*>(r9State) + 0x47;
        uint8_t* d = reinterpret_cast<uint8_t*>(dst) + 0xA7;
        std::memcpy(d, src, 16);
    }
    // movups xmm0,[r8] ; xmm1,[r8+0x10] ; [r8+8]=0 ; [r8+0x10]=0
    *reinterpret_cast<std::uint64_t*>(&dst->fb8[0]) = *reinterpret_cast<std::uint64_t*>(&r8State->f0[0]);
    *reinterpret_cast<std::uint64_t*>(&dst->fb8[1]) = *reinterpret_cast<std::uint64_t*>(&r8State->f0[1]);
    *reinterpret_cast<std::uint64_t*>(&dst->fc8[0]) = *reinterpret_cast<std::uint64_t*>(&r8State->f10[0]);
    *reinterpret_cast<std::uint64_t*>(&dst->fc8[1]) = *reinterpret_cast<std::uint64_t*>(&r8State->f10[1]);
    *reinterpret_cast<std::uint64_t*>(&r8State->f0[1]) = 0;                       // mov qword ptr [r8+8],0
    *reinterpret_cast<std::uint64_t*>(&r8State->f10[0]) = 0;                    // xorps xmm2 ; movups [r8+0x10],xmm2
    *reinterpret_cast<std::uint64_t*>(&r8State->f10[1]) = 0;
    dst->fd8 = r8State->f20;                            // mov rax,[r8+0x20] ; mov [rdi+0xD8],rax
    dst->ff0 = 0xFFu;                                   // mov byte ptr [rdi+0xF0],0xFF

    // ---- block 8: switch on r8+0x38 ----
    std::uint8_t idx = r8State->f38;                    // movzx eax,byte ptr [r8+0x38]
    if (idx <= 3) {
        if (idx == 1) {
            // ---- block 9: 0x67bb88b ----
            void* rdxV = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8State) + 0x28); // lea rdx,[r8+0x28] ; mov rdx,[rdx]
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(dst) + 0xE0) = rdxV; // mov [rcx],rdx  rcx=&dst+0xE0
        } else if (idx == 2) {
            // ---- block 10: 0x67bb893 ----
            std::memcpy(reinterpret_cast<uint8_t*>(dst) + 0xE0,
                        reinterpret_cast<const uint8_t*>(r8State) + 0x28, 16); // movups [rcx],[rdx]
        } else if (idx == 3) {
            // ---- block 11: 0x67bb89b ----
            std::memset(reinterpret_cast<uint8_t*>(dst) + 0xE0, 0, 16); // xorps ; movups [rcx],xmm0
            void* rcxV = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8State) + 0x30); // mov rcx,[r8+0x30]
            if (rcxV != nullptr) {
                // ---- block 12: lock inc dword ptr [rcx+8] ----
                *reinterpret_cast<volatile std::uint32_t*>(
                    reinterpret_cast<uint8_t*>(rcxV) + 8) += 1;
            }
        }
        // (idx == 0 falls through to block 13 directly)
        // ---- block 13: 0x67bb8ae ----
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(dst) + 0xE0) = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8State) + 0x28); // mov [rdi+0xE0],[r8+0x28]
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(dst) + 0xE8) = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8State) + 0x30); // mov [rdi+0xE8],[r8+0x30]
        // ---- block 14: 0x67bb8c4 ----
        dst->ff0 = static_cast<std::uint8_t>(idx);  // mov [rdi+0xF0],al
    }
    // (idx > 3 falls through to block 15 with ff0 already 0xFF from block 7)

    // ---- block 15: 0x67bb8ca..0x67bb925 ----
    dst->f108 = r8State->f50;                       // mov rax,[r8+0x50] ; mov [rdi+0x108],rax
    *reinterpret_cast<std::uint64_t*>(&dst->ff8[0]) = *reinterpret_cast<std::uint64_t*>(&r8State->f40[0]); // movups [rdi+0xF8],[r8+0x40]
    *reinterpret_cast<std::uint64_t*>(&dst->ff8[1]) = *reinterpret_cast<std::uint64_t*>(&r8State->f40[1]);
    dst->f110 = *reinterpret_cast<float*>(rsi);     // mov rax,[rsi] ; mov [rdi+0x110],rax
    // call 0xE869FF0  rcx=&dst+0x118, rdx=&rsi+8
    {
        uint8_t* dst118 = reinterpret_cast<uint8_t*>(dst) + 0x118;
        uint8_t* rsi8 = reinterpret_cast<uint8_t*>(rsi) + 8;
        sub_e869ff0(dst118, rsi8, nullptr, nullptr, nullptr, nullptr);
    }
    // mov [rbp-0x10],rdi done (dst saved)
    // mov rcx,[rsi+0x80] ; mov rax,[rbp-0x10] ; mov [rax+0x190],rcx
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(dst) + 0x190)
        = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x80);
    // mov qword ptr [rsi+0x80],0
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x80) = nullptr;

    return reinterpret_cast<uintptr_t>(dst);   // rax = rdi
}

} // namespace native::helpers
