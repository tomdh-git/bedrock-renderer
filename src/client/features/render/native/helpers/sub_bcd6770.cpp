// LIFT 0xbcd6770 size 0xcc 1.26.62.01 sub_bcd6770
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd6770.h"
#include "client/features/render/native/helpers/sub_bcd3f50.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_bcd6770, "sub_bcd6770", 0xbcd6770, sub_bcd6770, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd6770, 0xbcd683c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd67b0  call 0xE935700
0xbcd67d1  call 0xE935700
0xbcd67e5  call 0xBCD3F50
0xbcd6835  call qword ptr [0xF9A8C78]
#endif

// Layout assertions (mirror the header; kept here so the source is self-checking).
static_assert(offsetof(sub_bcd6770_rcx, gate) == 0x8, "sub_bcd6770: rcx gate at +0x8");
static_assert(offsetof(sub_bcd6770_rcx, first) == 0x10, "sub_bcd6770: rcx first at +0x10");
static_assert(offsetof(sub_bcd6770_rcx, chain) == 0x18, "sub_bcd6770: rcx chain at +0x18");
static_assert(offsetof(sub_bcd6770_rsi, link) == 0x0, "sub_bcd6770: rsi link at +0x0");
static_assert(offsetof(sub_bcd6770_rsi, f8) == 0x8, "sub_bcd6770: rsi f8 at +0x8");
static_assert(offsetof(sub_bcd6770_rsi, data) == 0x10, "sub_bcd6770: rsi data at +0x10");
static_assert(offsetof(sub_bcd6770_rsi, size) == 0x20, "sub_bcd6770: rsi size at +0x20");
static_assert(offsetof(sub_bcd6770_rsi, capacity) == 0x28, "sub_bcd6770: rsi capacity at +0x28");

uintptr_t sub_bcd6770(void* self) {
    sub_bcd6770_rcx* a = reinterpret_cast<sub_bcd6770_rcx*>(self);

    // 0xbcd6770..0xbcd677d: block 0
    // 0xbcd6770  push rsi
    // 0xbcd6771  push rdi
    // 0xbcd6772  sub rsp,0x28
    // 0xbcd6776  cmp qword ptr [rcx+8],0
    // 0xbcd677b  je short 0xBCD679D
    // -> if a->gate == 0 goto L_0xbcd679d
    if (a->gate == 0) {
        return 0;   // L_0xbcd679d ret; RAX undefined on this path in the original
    }

    // 0xbcd677d..0xbcd679d: block 1
    // 0xbcd677d  mov rax,[rcx+0x18]
    // 0xbcd6781  mov qword ptr [rax+8],0
    // 0xbcd6789  mov rax,[rcx+0x10]
    // 0xbcd678d  mov qword ptr [rax],0
    // 0xbcd6794  mov rsi,[rcx+0x18]
    // 0xbcd6798  test rsi,rsi
    // 0xbcd679b  jne short 0xBCD67DE
    // -> if a->chain == 0 goto L_0xbcd679d ; else goto L_0xbcd67de
    a->chain->f8 = 0;          // [chain+8] = 0
    *a->first = 0;             // *first = 0
    sub_bcd6770_rsi* rsi = a->chain;   // rsi = chain
    if (rsi == 0) {
        return reinterpret_cast<uintptr_t>(a->first);   // L_0xbcd679d ret; RAX = [rcx+0x10]
    }

    // 0xbcd67de..0xbcd683c: chain-release loop (blocks 6-10)
    for (;;) {
        // 0xbcd67de  mov rdi,[rsi]
        // 0xbcd67e1  lea rcx,[rsi+0x30]
        // 0xbcd67e5  call 0xBCD3F50
        sub_bcd6770_rsi* link = rsi->link;   // rdi = [rsi] (saved before any release)
        sub_bcd3f50(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x30));

        // 0xbcd67ea  mov rax,[rsi+0x28]
        // 0xbcd67ee  cmp rax,0x10
        // 0xbcd67f2  jb short 0xBCD67B5
        // -> if capacity <u 0x10 goto L_0xbcd67b5 ; else goto L_0xbcd67f4
        std::uint64_t capacity = rsi->capacity;
        if (capacity < 0x10) {
            // 0xbcd67b5..0xbcd67de: block 5 (SSO reset + release node)
            // 0xbcd67b5  mov qword ptr [rsi+0x20],0
            // 0xbcd67bd  mov qword ptr [rsi+0x28],0xF
            // 0xbcd67c5  mov byte ptr [rsi+0x10],0
            // 0xbcd67c9  mov edx,0x138; 0xbcd67ce  mov rcx,rsi; 0xbcd67d1  call 0xE935700
            rsi->size = 0;
            rsi->capacity = 0xF;
            *reinterpret_cast<std::uint8_t*>(&rsi->data) = 0;
            native::sub_e935700(rsi);   // rdx=0x138 is ignored by sub_e935700/sub_392960
        } else {
            // 0xbcd67f4..0xbcd6820: block 7/8/9 (heap release)
            // 0xbcd67f4  mov rcx,[rsi+0x10]
            // 0xbcd67f8  lea rdx,[rax+1]
            // 0xbcd67fc  cmp rdx,0x1000
            // 0xbcd6803  jb short 0xBCD67B0
            // -> if size+1 <u 0x1000 goto L_0xbcd67b0
            void* data = rsi->data;
            std::uint64_t rdx = capacity + 1;
            if (rdx < 0x1000) {
                // 0xbcd67b0  call 0xE935700  ; rcx=data, rdx=size+1 (rdx ignored)
                native::sub_e935700(data);
            } else {
                // 0xbcd6805  mov r8,[rcx-8]
                // 0xbcd6809  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbcd680d  sub rcx,r8
                // 0xbcd6810  cmp rcx,0x20
                // 0xbcd6814  jae short 0xBCD6822
                // -> if (data-8) - [data-8] >=u 0x20 goto L_0xbcd6822
                std::uint8_t* d8 = reinterpret_cast<std::uint8_t*>(data) - 8;
                std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(d8);
                std::uintptr_t chk = reinterpret_cast<std::uintptr_t>(d8) - r8;
                if (chk >= 0x20) {
                    // 0xbcd6822..0xbcd683b: block 10 (integrity failure, noreturn)
                    // 0xbcd6822  mov qword ptr [rsp+0x20],0
                    // 0xbcd682b  xor ecx,ecx; 0xbcd682d  xor edx,edx
                    // 0xbcd682f  xor r8d,r8d; 0xbcd6832  xor r9d,r9d
                    // 0xbcd6835  call qword ptr [0xF9A8C78]; 0xbcd683b  int3
                    native::gameData<void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0xF9A8C78)(0, 0, 0, 0);
                    __debugbreak();
                    __assume(false);
                }
                // 0xbcd6816  add rax,0x28
                // 0xbcd681a  mov rdx,rax
                // 0xbcd681d  mov rcx,r8
                // 0xbcd6820  jmp short 0xBCD67B0
                native::sub_e935700(reinterpret_cast<void*>(r8));   // rdx = capacity+0x28 ignored
            }
        }

        // 0xbcd67d6  mov rsi,rdi
        // 0xbcd67d9  test rdi,rdi
        // 0xbcd67dc  je short 0xBCD679D
        // -> if link == 0 goto L_0xbcd679d ; else goto L_0xbcd67de
        rsi = link;
        if (rsi == 0) {
            return reinterpret_cast<uintptr_t>(a->first);   // L_0xbcd679d ret; RAX = [rcx+0x10]
        }
    }

    return reinterpret_cast<uintptr_t>(a->first);   // unreachable
}

} // namespace native::helpers
