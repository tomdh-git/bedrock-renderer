// LIFT 0xe80b310 size 0x464 1.26.62.01 sub_e80b310
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80b310.h"
#include "client/features/render/native/helpers/sub_ebce5e0.h"
#include "client/features/render/native/helpers/sub_ebce650.h"


namespace native::helpers {
static_assert(sizeof(void*)==8, "x64");

LIFT_FN(sub_e80b310, "sub_e80b310", 0xe80b310, sub_e80b310, nullptr);

#if 0
0xe80b3ec  call 0xEBD1560
0xe80b424  call qword ptr [0xF99FFA0]
0xe80b4bd  call qword ptr [0xF99FFA0]
0xe80b51b  call qword ptr [0xF99FFA0]
0xe80b715  call 0xEBCE5E0
0xe80b73e  call 0xEBCE650
0xe80b76e  call 0xE951550
#endif

uintptr_t sub_e80b310(void* self) {
    // 0xe80b310..0xe80b3ce: basic block 0
    auto* rcx = reinterpret_cast<sub_e80b310_rcx*>(self);
    std::uint64_t cookie = native::gameData<std::uint64_t>(0x1230A0C0);
    // stack frame
    char stack[0x40];
    auto* rsp = reinterpret_cast<sub_e80b310_rsp*>(stack);
    std::uint64_t savedCookie = cookie ^ reinterpret_cast<std::uint64_t>(stack);
    rsp->f38 = savedCookie;

    std::uint32_t al = (rcx->f2b0 != 0) ? 1u : 0u;
    al = (al << 6);
    std::uint32_t cl = rcx->fc9c6d4;
    cl = (cl << 21);
    cl |= al;
    std::uint64_t raxGlobal = native::gameData<std::uint64_t>(0x12ADFA50);
    std::uint64_t rcx64 = cl | raxGlobal;
    raxGlobal = 0x7E3BDFD837ULL;
    raxGlobal |= rcx64;
    native::gameData<std::uint64_t>(0x12ADFA50) = raxGlobal;
    native::gameData<std::uint64_t>(0x12AE0D60) = 0x80000004000ULL;
    native::gameData<std::uint32_t>(0x12AE0D70) = 8;
    native::gameData<std::uint32_t>(0x12AE0D8C) = 4;

    std::uint32_t eax = rcx->f2a4;
    std::uint32_t ecx2 = 0;
    if (eax == 2) ecx2 = 1;
    ecx2 ^= 0x41;
    std::uint32_t out = 0x10;
    if (eax != 1) out = ecx2;
    native::gameData<std::uint32_t>(0x12AE0D80) = out;
    native::gameData<std::uint32_t>(0x12AE0DC0) = 0x400;

    std::uint8_t* r14 = reinterpret_cast<std::uint8_t*>(native::imageBase() + 0xF4ED700);
    std::uint32_t rdi = 0;
    std::uint16_t* r15 = reinterpret_cast<std::uint16_t*>(native::imageBase() + 0x12ADF818);

    // 0xe80b3ea loop
    for (;;) {
        if (rdi >= 0x5D) break; // handled after body; actually loop condition checked at end
        // block 3
        std::uint8_t idx = reinterpret_cast<std::uint8_t(*)(std::uint32_t)>(native::imageBase() + 0xEBD1560)(rdi);
        std::uint32_t eax2 = *reinterpret_cast<std::uint32_t*>(r14 + idx * 8);
        std::uint32_t ebp = *reinterpret_cast<std::uint32_t*>(r14 + 0xC);
        std::uint32_t r12d = 0;
        if (eax2 == 0) {
            r12d = 0;
            // block 11/15 path: test ebp
            if (ebp == 0) {
                // -> 0xe80b3d0 store
            } else {
                goto store_path;
            }
        } else {
            // block 4
            rsp->f28 = static_cast<std::uint8_t>(eax2); // mov [rsp+0x28],eax (low byte)
            // actually eax is uint32 stored to [rsp+0x28] (dword? mov [rsp+0x28],eax). rsp f28 is byte field but storage is dword at 0x28. Use rsp as uint32* via stack.
            *reinterpret_cast<std::uint32_t*>(stack + 0x28) = eax2;
            auto* rcx2 = rcx->f400;
            auto* raxv = reinterpret_cast<sub_e80b310_rax*>(rcx2);
            auto fn = reinterpret_cast<int(*)(void*, int, void*, int)>(raxv->f68);
            int ret = fn(rcx2, 3, stack + 0x28, 0xC);
            if (ret < 0) {
                r12d = 0;
                if (ebp != 0) goto store_path;
                // else fall to store
            } else {
                std::uint32_t v = *reinterpret_cast<std::uint32_t*>(stack + 0x2C);
                std::uint32_t ecxv = (v >> 5) & 1;
                std::uint32_t edxv = (v >> 3) & 8;
                edxv |= ecxv;
                ecxv = (v >> 1) & 0x40;
                ecxv |= edxv;
                std::uint32_t edx2 = (v & 7) ? 1 : 0;
                edx2 <<= 9;
                std::uint32_t r8d = v & 0x100;
                std::uint32_t r9d = (v & 0x14000) ? 1 : 0;
                r9d <<= 11;
                std::uint32_t eaxv = (v >> 9) & 0x3000;
                r12d = ecxv + r8d * 4;
                r12d |= eaxv;
                r12d |= edx2;
                r12d |= r9d;
                if (r12d & 0x400) {
                    r12d &= 0x7BFF;
                    std::uint32_t aval = *reinterpret_cast<std::uint32_t*>(r14); // [r14]
                    *reinterpret_cast<std::uint32_t*>(stack + 0x28) = aval;
                    auto* rcx3 = rcx->f400;
                    auto* raxv2 = reinterpret_cast<sub_e80b310_rax*>(rcx3);
                    auto fn2 = reinterpret_cast<int(*)(void*, int, void*, int)>(raxv2->f68);
                    int ret2 = fn2(rcx3, 3, stack + 0x28, 0xC);
                    if (ret2 >= 0) {
                        std::uint32_t b = (*reinterpret_cast<std::uint32_t*>(stack + 0x30)) & 0xC0;
                        std::uint32_t add = (b != 0) ? (1u << 10) : 0u;
                        r12d = (r12d & 0xFFFF) | add; // movzx r12d,r12w then or
                        // actually r12d already 32-bit; movzx r12d,r12w truncates to 16 then or eax. Do:
                        r12d = (r12d & 0xFFFF) | add;
                    }
                    if (ebp == 0) {
                        // store and continue
                    } else {
                        goto store_path;
                    }
                } else {
                    if (ebp == 0) {
                        // store
                    } else {
                        goto store_path;
                    }
                }
            }
        }
        // store path for r12w into r15
        store_label:
        r15[rdi] = static_cast<std::uint16_t>(r12d & 0xFFFF);
        rdi++;
        r14 += 0x10;
        if (rdi == 0x5D) goto after_loop;
        continue;

        store_path: {
            *reinterpret_cast<std::uint32_t*>(stack + 0x28) = ebp;
            auto* rcx4 = rcx->f400;
            auto* raxv3 = reinterpret_cast<sub_e80b310_rax*>(rcx4);
            auto fn3 = reinterpret_cast<int(*)(void*, int, void*, int)>(raxv3->f68);
            int ret3 = fn3(rcx4, 3, stack + 0x28, 0xC);
            if (ret3 >= 0) {
                std::uint16_t w = *reinterpret_cast<std::uint16_t*>(stack + 0x2C);
                std::uint32_t a = (w >> 4) & 2;
                std::uint32_t b = (w >> 2) & 0x10;
                std::uint32_t c = w & 0x80;
                c |= b;
                c |= a;
                r12d |= c;
            }
            goto store_label;
        }
    }

    after_loop:
    // 0xe80b55c switch on rcx->f278
    std::uint32_t sw = rcx->f278;
    std::uint64_t rsp28 = native::imageBase() + 0xF847A07;
    std::uint32_t rsp30 = 0;
    const char* rsiStr = nullptr;
    if (sw <= 0xA0FF) {
        if (sw > 0x92FF) {
            if (sw == 0x9300) {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7D952A);
            } else if (sw == 0xA000) {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7E5CDE);
            } else {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7C7C0E);
            }
        } else {
            if (sw == 0x9100) {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7E3F3D);
            } else if (sw == 0x9200) {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7DDABA);
            } else {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7C7C0E);
            }
        }
    } else {
        if (sw <= 0xB0FF) {
            if (sw == 0xA100) {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7E3F8B);
            } else if (sw == 0xB000) {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7E3983);
            } else {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7C7C0E);
            }
        } else {
            if (sw == 0xB100) {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7E3F7E);
            } else if (sw == 0xC000) {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7DD5EF);
            } else if (sw == 0xC100) {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7E3F4F);
            } else {
                rsiStr = reinterpret_cast<const char*>(native::imageBase() + 0xF7C7C0E);
            }
        }
    }
    // set rsp28/rsp30 defaults already; override for C100 path sets rsi only, rsp28/rsp30 stay default
    // For all paths rsp28 = imageBase+0xF847A07, rsp30=0 initially; rsiStr set. But for default fallback paths rsp28 still default.
    *reinterpret_cast<std::uint64_t*>(stack + 0x28) = rsp28;
    *reinterpret_cast<std::uint32_t*>(stack + 0x30) = rsp30;

    // 0xe80b70d
    std::int32_t len = native::sub_ebce5e0(rsiStr, 0x7FFFFFFF);
    if (len != 0) {
        *reinterpret_cast<std::uint32_t*>(stack + 0x30) = static_cast<std::uint32_t>(len);
        *reinterpret_cast<const char**>(stack + 0x28) = rsiStr;
    }
    // call sub_ebce650
    native::SrcDesc sd;
    sd.ptr = const_cast<char*>(reinterpret_cast<const char*>(*reinterpret_cast<std::uint64_t*>(stack + 0x28)));
    sd.maxlen = *reinterpret_cast<std::int32_t*>(stack + 0x30);
    native::sub_ebce650(reinterpret_cast<char*>(native::imageBase() + 0x12ADF81C), 0x20, &sd, 0x7FFFFFFF);

    // cookie check
    std::uint64_t check = rsp->f38 ^ reinterpret_cast<std::uint64_t>(stack);
    if (native::gameData<std::uint64_t>(0x1230A0C0) != check) {
        reinterpret_cast<void(*)(std::uint64_t)>(native::imageBase() + 0xE951550)(rsp->f38);
    }

    return 0;
}

} // namespace native::helpers
