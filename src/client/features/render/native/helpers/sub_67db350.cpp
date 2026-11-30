// LIFT 0x67db350 size 0x3e2 1.26.62.01 sub_67db350
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67db350.h"


// Field-copy callee (already lifted): copies 0x78 bytes dst<-src and returns dst.
// Declared here (not via its own header, which redefines LIFT_FN) so the registry
// line below expands with Lift.h's LIFT_FN. extern "C" symbol name is sub_e869ff0.
namespace native::d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

namespace native::helpers {

LIFT_FN(sub_67db350, "sub_67db350", 0x67db350, sub_67db350, nullptr);

// Layout assertions tying the offsets used below to the typed state structs.
static_assert(offsetof(sub_67db350_rcx, f1b8) == 0x1b8, "rcx+0x1b8");
static_assert(offsetof(sub_67db350_rdx, f190) == 0x190, "rdx+0x190");

// Verbatim call instructions from the disassembly of [0x67db350, 0x67db732) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67db605  call 0xE869FF0
#endif

// Copy-construct a0 (rcx) from a1 (rdx): each optional sub-object is copied only
// when its "present" byte in the source equals 1; the source sub-objects that own
// refcounted handles are moved out (zeroed) as they are copied. Returns a0.
void* sub_67db350(void* a0, void* a1) {
    auto* d = reinterpret_cast<std::uint8_t*>(a0);
    auto* s = reinterpret_cast<std::uint8_t*>(a1);

    // 0x67db350..0x67db39f: basic block 0
    // prologue (push rbp/rsi, sub rsp,0x38, lea rbp, [rbp]=-2) is frame setup only.
    std::memcpy(d + 0x00, s + 0x00, 0x0E);   // 5x word + 1x dword = bytes 0x00..0x0D
    d[0x1C] = 0;
    if (s[0x1C] == 1) {
        // 0x67db39f..0x67db3c5: basic block 1
        std::memcpy(d + 0x10, s + 0x10, 4);
        std::memcpy(d + 0x14, s + 0x14, 4);
        std::memcpy(d + 0x18, s + 0x18, 4);
        d[0x1C] = 1;
    }

    // 0x67db3c5..0x67db3d0: basic block 2
    d[0x78] = 0;
    if (s[0x78] == 1) {
        // 0x67db3d0..0x67db434: basic block 3
        std::memcpy(d + 0x30, s + 0x30, 4);
        std::memcpy(d + 0x20, s + 0x20, 0x10);
        d[0x34] = s[0x34];
        std::memcpy(d + 0x38, s + 0x38, 4);
        std::memcpy(d + 0x3C, s + 0x3C, 4);
        std::memcpy(d + 0x40, s + 0x40, 4);
        std::memcpy(d + 0x44, s + 0x44, 4);
        std::memcpy(d + 0x48, s + 0x48, 0x10);
        std::memcpy(d + 0x58, s + 0x58, 0x10);
        std::memcpy(d + 0x67, s + 0x67, 0x10);
        d[0x78] = 1;
    }

    // 0x67db434..0x67db449: basic block 4
    d[0xC8] = 0;
    if (s[0xC8] == 1) {
        // 0x67db449..0x67db464: basic block 5
        d[0xC0] = 0xFF;
        const std::uint8_t tag = s[0xC0];        // movzx eax,byte[rsi+0xC0]; movzx ecx,al
        const std::uint32_t ecx = tag;
        if (ecx > 1) {
            // 0x67db57e..0x67db583: basic block 8
            if (ecx == 2) {
                // 0x67db583..0x67db593: basic block 9
                std::memcpy(d + 0x80, s + 0x80, 8);
                d[0xC0] = tag;                   // 0x67db5c5: mov [r10+0xC0],al
            }
            // 0x67db5cc: basic block 12
            d[0xC8] = 1;
        } else if (ecx != 0) {
            // ecx == 1: 0x67db593..0x67db5c5: basic block 10 (move out handle)
            std::uint64_t v90;
            std::memcpy(&v90, s + 0x90, 8);
            std::memset(s + 0x90, 0, 8);
            std::uint8_t tmp[0x10];
            std::memcpy(tmp, s + 0x80, 0x10);
            std::memset(s + 0x80, 0, 0x10);
            std::memcpy(d + 0x80, tmp, 0x10);
            std::memcpy(d + 0x90, &v90, 8);
            // 0x67db5c5: basic block 11
            d[0xC0] = tag;
            // 0x67db5cc: basic block 12
            d[0xC8] = 1;
        } else {
            // ecx == 0: 0x67db46c..0x67db57e: basic block 7 (16 floats)
            std::memcpy(d + 0x80, s + 0x80, 0x40);
            // 0x67db5c5: basic block 11
            d[0xC0] = tag;
            // 0x67db5cc: basic block 12
            d[0xC8] = 1;
        }
    }

    // 0x67db5d4..0x67db5e5: basic block 13
    d[0x158] = 0;
    if (s[0x158] == 1) {
        // 0x67db5e5..0x67db630: basic block 14
        std::uint64_t vD0;
        std::memcpy(&vD0, s + 0xD0, 8);
        std::memcpy(d + 0xD0, &vD0, 8);
        native::d3d12::sub_e869ff0(
            reinterpret_cast<native::d3d12::MoveStruct*>(d + 0xD8),
            reinterpret_cast<const native::d3d12::MoveStruct*>(s + 0xD8));
        std::uint64_t v150;
        std::memcpy(&v150, s + 0x150, 8);
        std::memcpy(d + 0x150, &v150, 8);
        std::memset(s + 0x150, 0, 8);
        d[0x158] = 1;
    }

    // 0x67db630..0x67db645: basic block 15
    d[0x1B8] = 0;
    if (s[0x1B8] == 1) {
        // 0x67db645..0x67db69b: basic block 16 (load, then move-source out, then store)
        std::uint8_t b0[0x10];
        std::uint8_t b1[0x10];
        std::memcpy(b0, s + 0x160, 0x10);
        std::memcpy(b1, s + 0x170, 0x10);
        std::memset(s + 0x168, 0, 8);
        std::memset(s + 0x170, 0, 0x10);
        std::memcpy(d + 0x160, b0, 0x10);
        std::memcpy(d + 0x170, b1, 0x10);
        std::uint64_t v180;
        std::memcpy(&v180, s + 0x180, 8);
        std::memcpy(d + 0x180, &v180, 8);
        d[0x198] = 0xFF;
        const std::uint8_t idx = s[0x198];
        if (idx <= 3) {
            // 0x67db69b..0x67db6ba: basic block 17 (switch on idx over dst/src+0x188)
            switch (idx) {
                case 1: {  // 0x67db6ba..0x67db6c2: basic block 18
                    std::uint64_t v;
                    std::memcpy(&v, s + 0x188, 8);
                    std::memcpy(d + 0x188, &v, 8);
                } break;
                case 2: {  // 0x67db6c2..0x67db6ca: basic block 19
                    std::memcpy(d + 0x188, s + 0x188, 0x10);
                } break;
                case 3: {  // 0x67db6ca..0x67db6dc: basic block 20 (+21)
                    std::memset(d + 0x188, 0, 0x10);
                    std::uint64_t p;
                    std::memcpy(&p, s + 0x190, 8);
                    if (p != 0) {  // 0x67db6dc: basic block 21
                        _InterlockedIncrement(reinterpret_cast<volatile long*>(p + 8));
                    }
                    // 0x67db6e0..0x67db6fc: basic block 22
                    std::uint64_t a;
                    std::memcpy(&a, s + 0x188, 8);
                    std::memcpy(d + 0x188, &a, 8);
                    std::uint64_t b;
                    std::memcpy(&b, s + 0x190, 8);
                    std::memcpy(d + 0x190, &b, 8);
                } break;
                default:  // idx == 0: 0x67db6fc directly
                    break;
            }
            // 0x67db6fc..0x67db703: basic block 23
            d[0x198] = idx;
        }
        // 0x67db703..0x67db728: basic block 24
        std::uint64_t v1B0;
        std::memcpy(&v1B0, s + 0x1B0, 8);
        std::memcpy(d + 0x1B0, &v1B0, 8);
        std::memcpy(d + 0x1A0, s + 0x1A0, 0x10);
        d[0x1B8] = 1;
    }

    // 0x67db728..0x67db732: basic block 25
    return a0;   // rax = r10 = a0
}

} // namespace native::helpers