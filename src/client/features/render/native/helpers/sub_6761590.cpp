// LIFT 0x6761590 size 0x37a 1.26.62.01 sub_6761590
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6761590.h"


// sub_e869ff0 (0xE869FF0, lift set, d3d12): field-copy of the 0x78-byte MoveStruct.
// Forward-declared here (signature identical to sub_e869ff0.h) so this translation unit
// does not pull in that header's LIFT_FN macro redefinition.
namespace native::d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} // namespace native::d3d12

namespace native::helpers {

LIFT_FN(sub_6761590, "sub_6761590", 0x6761590, sub_6761590, nullptr);

// Verbatim call instructions from the disassembly of [0x6761590, 0x676190a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676184f  call 0xE869FF0
#endif

// Ranges: every instruction of [0x6761590, 0x676190a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions (mirror the header; liftcheck scans this translation unit).
static_assert(offsetof(sub_6761590_rcx, f00) == 0x00, "sub_6761590: dst+0x00 block");
static_assert(offsetof(sub_6761590_rcx, f38) == 0x38, "sub_6761590: dst+0x38 discriminator");
static_assert(offsetof(sub_6761590_rcx, f58) == 0x58, "sub_6761590: dst+0x58 block");
static_assert(offsetof(sub_6761590_rcx, f98) == 0x98, "sub_6761590: dst+0x98 discriminator");
static_assert(offsetof(sub_6761590_rcx, fb8) == 0xb8, "sub_6761590: dst+0xb8 presence");
static_assert(offsetof(sub_6761590_rcx, fd8) == 0xd8, "sub_6761590: dst+0xd8 MoveStruct");
static_assert(offsetof(sub_6761590_rcx, f150) == 0x150, "sub_6761590: dst+0x150 qword");
static_assert(offsetof(sub_6761590_rcx, f190) == 0x190, "sub_6761590: dst+0x190 block");
static_assert(offsetof(sub_6761590_rdx, f00) == 0x00, "sub_6761590: src+0x00 block");
static_assert(offsetof(sub_6761590_rdx, f38) == 0x38, "sub_6761590: src+0x38 discriminator");
static_assert(offsetof(sub_6761590_rdx, f58q) == 0x58, "sub_6761590: src+0x58 block");
static_assert(offsetof(sub_6761590_rdx, f68q) == 0x68, "sub_6761590: src+0x68 qword");
static_assert(offsetof(sub_6761590_rdx, f98) == 0x98, "sub_6761590: src+0x98 discriminator");
static_assert(offsetof(sub_6761590_rdx, fb8) == 0xb8, "sub_6761590: src+0xb8 presence");
static_assert(offsetof(sub_6761590_rdx, fd8) == 0xd8, "sub_6761590: src+0xd8 MoveStruct");
static_assert(offsetof(sub_6761590_rdx, f150) == 0x150, "sub_6761590: src+0x150 qword");
static_assert(offsetof(sub_6761590_rdx, f190) == 0x190, "sub_6761590: src+0x190 block");

void sub_6761590(void* dst, void* src) {
    sub_6761590_rcx* a0 = reinterpret_cast<sub_6761590_rcx*>(dst);
    sub_6761590_rdx* a1 = reinterpret_cast<sub_6761590_rdx*>(src);
    std::uint8_t* d = reinterpret_cast<std::uint8_t*>(a0);
    const std::uint8_t* s = reinterpret_cast<const std::uint8_t*>(a1);

    // 0x6761590..0x67615dc: basic block 0
    // 0x6761590  push rbp
    // 0x6761591  push rsi
    // 0x6761592  sub rsp,0x38
    // 0x6761596  lea rbp,[rsp+0x30]
    // 0x676159b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67615a3  mov rsi,rdx
    // 0x67615a6  mov r10,rcx
    // 0x67615a9  movups xmm0,[rdx]
    // 0x67615ac  movups xmm1,[rdx+0x10]
    // 0x67615b0  mov qword ptr [rdx+8],0
    // 0x67615b8  xorps xmm2,xmm2
    // 0x67615bb  movups [rdx+0x10],xmm2
    // 0x67615bf  movups [rcx],xmm0
    // 0x67615c2  movups [rcx+0x10],xmm1
    // 0x67615c6  mov rax,[rdx+0x20]
    // 0x67615ca  mov [rcx+0x20],rax
    // 0x67615ce  mov byte ptr [rcx+0x38],0xFF
    // 0x67615d2  movzx eax,byte ptr [rdx+0x38]
    // 0x67615d6  cmp rax,3
    // 0x67615da  ja short 0x676162C
    std::uint64_t m0a = a1->f00[0];
    std::uint64_t m0b = a1->f00[1];
    std::uint64_t m1a = a1->f10[0];
    std::uint64_t m1b = a1->f10[1];
    a1->f00[1] = 0;
    a1->f10[0] = 0;
    a1->f10[1] = 0;
    a0->f00[0] = m0a;
    a0->f00[1] = m0b;
    a0->f10[0] = m1a;
    a0->f10[1] = m1b;
    a0->f20 = a1->f20;
    a0->f38 = 0xFF;
    std::uint8_t al = a1->f38;

    // 0x67615dc..0x67615f5: basic block 1 (jump-table dispatch on al, index 0..3)
    // 0x67615dc  lea rcx,[r10+0x28]
    // 0x67615e0  lea rdx,[rsi+0x28]
    // 0x67615e4  lea r8,[0xF2BFDE4]
    // 0x67615eb  movsxd r9,[r8+rax*4]
    // 0x67615ef  add r9,r8
    // 0x67615f2  jmp r9
    if (al <= 3) {
        switch (al) {
            case 1: {
                // 0x67615f5..0x67615fd: basic block 2
                // 0x67615f5  mov rdx,[rdx]
                // 0x67615f8  mov [rcx],rdx
                // 0x67615fb  jmp short 0x6761628
                a0->f28 = a1->f28;
                break;
            }
            case 2: {
                // 0x67615fd..0x6761605: basic block 3
                // 0x67615fd  movups xmm0,[rdx]
                // 0x6761600  movups [rcx],xmm0
                // 0x6761603  jmp short 0x6761628
                std::memcpy(&a0->f28, &a1->f28, 16);
                break;
            }
            case 3: {
                // 0x6761605..0x6761614: basic block 4
                // 0x6761605  xorps xmm0,xmm0
                // 0x6761608  movups [rcx],xmm0
                // 0x676160b  mov rcx,[rsi+0x30]
                // 0x676160f  test rcx,rcx
                // 0x6761612  je short 0x6761618
                a0->f28 = 0;
                a0->f30 = 0;
                if (a1->f30 != 0) {
                    // 0x6761614..0x6761618: basic block 5
                    // 0x6761614  lock inc dword ptr [rcx+8]
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(a1->f30) + 8));
                }
                // 0x6761618..0x6761628: basic block 6
                // 0x6761618  mov rcx,[rsi+0x28]
                // 0x676161c  mov [r10+0x28],rcx
                // 0x6761620  mov rcx,[rsi+0x30]
                // 0x6761624  mov [r10+0x30],rcx
                a0->f28 = a1->f28;
                a0->f30 = a1->f30;
                break;
            }
            default: {
                // index 0: no per-case work, falls to block 7
                break;
            }
        }
        // 0x6761628..0x676162c: basic block 7
        // 0x6761628  mov [r10+0x38],al
        a0->f38 = al;
    }

    // 0x676162c..0x6761658: basic block 8
    // 0x676162c  mov rax,[rsi+0x50]
    // 0x6761630  mov [r10+0x50],rax
    // 0x6761634  movups xmm0,[rsi+0x40]
    // 0x6761638  movups [r10+0x40],xmm0
    // 0x676163d  mov byte ptr [r10+0x98],0xFF
    // 0x6761645  movzx eax,byte ptr [rsi+0x98]
    // 0x676164c  movzx ecx,al
    // 0x676164f  cmp ecx,1
    // 0x6761652  jg 0x6761736
    a0->f50 = a1->f50;
    std::memcpy(&a0->f40, &a1->f40, 16);
    a0->f98 = 0xFF;
    std::uint8_t al2 = a1->f98;
    std::uint32_t ecx = static_cast<std::uint32_t>(al2);

    // 0x6761658..0x6761660: basic block 9
    // 0x6761658  test ecx,ecx
    // 0x676165a  jne 0x6761745
    if (ecx <= 1) {
        if (ecx == 0) {
            // 0x6761660..0x6761736: basic block 10
            // 0x6761660  movss xmm0,[rsi+0x58] ... 0x676172b movss [r10+0x94],xmm0 (16 floats)
            // 0x6761734  jmp short 0x6761765
            std::memcpy(d + 0x58, s + 0x58, 0x40);
        } else {
            // 0x6761745..0x6761765: basic block 13
            // 0x6761745  mov rcx,[rsi+0x68]
            // 0x6761749  mov qword ptr [rsi+0x68],0
            // 0x6761751  movups xmm0,[rsi+0x58]
            // 0x6761755  xorps xmm1,xmm1
            // 0x6761758  movups [rsi+0x58],xmm1
            // 0x676175c  movups [r10+0x58],xmm0
            // 0x6761761  mov [r10+0x68],rcx
            std::uint64_t rc;
            std::memcpy(&rc, s + 0x68, 8);
            a1->f68q = 0;
            std::uint8_t tmp[16];
            std::memcpy(tmp, s + 0x58, 16);
            a1->f58q[0] = 0;
            a1->f58q[1] = 0;
            std::memcpy(d + 0x58, tmp, 16);
            std::memcpy(d + 0x68, &rc, 8);
        }
        // 0x6761765..0x676176c: basic block 14
        // 0x6761765  mov [r10+0x98],al
        a0->f98 = al2;
    } else {
        // 0x6761736..0x676173b: basic block 11
        // 0x6761736  cmp ecx,2
        // 0x6761739  jne short 0x676176C
        if (ecx == 2) {
            // 0x676173b..0x6761745: basic block 12
            // 0x676173b  mov rcx,[rsi+0x58]
            // 0x676173f  mov [r10+0x58],rcx
            // 0x6761743  jmp short 0x6761765
            std::memcpy(d + 0x58, s + 0x58, 8);
            // 0x6761765..0x676176c: basic block 14
            // 0x6761765  mov [r10+0x98],al
            a0->f98 = al2;
        }
        // ecx > 2: block 11 jumps to block 15, block 14 is skipped
    }

    // 0x676176c..0x676177d: basic block 15
    // 0x676176c  mov byte ptr [r10+0xB8],0xFF
    // 0x6761774  cmp byte ptr [rsi+0xB8],0xFF
    // 0x676177b  je short 0x67617EB
    a0->fb8 = 0xFF;
    if (a1->fb8 != 0xFF) {
        // 0x676177d..0x67617eb: basic block 16
        // 0x676177d  movss xmm0,[rsi+0xA0] ... 0x67617da movss [r10+0xB4],xmm0 (6 floats)
        // 0x67617e3  mov byte ptr [r10+0xB8],0
        a0->fa0 = a1->fa0;
        a0->fa4 = a1->fa4;
        a0->fa8 = a1->fa8;
        a0->fac = a1->fac;
        a0->fb0 = a1->fb0;
        a0->fb4 = a1->fb4;
        a0->fb8 = 0;
    }

    // 0x67617eb..0x676190a: basic block 17
    // 0x67617eb  movss xmm0,[rsi+0xBC]
    // 0x67617f3  movss [r10+0xBC],xmm0
    // 0x67617fc  movss xmm0,[rsi+0xC0]
    // 0x6761804  movss [r10+0xC0],xmm0
    // 0x676180d  movss xmm0,[rsi+0xC4]
    // 0x6761815  movss [r10+0xC4],xmm0
    // 0x676181e  movss xmm0,[rsi+0xC8]
    // 0x6761826  movss [r10+0xC8],xmm0
    // 0x676182f  mov rax,[rsi+0xD0]
    // 0x6761836  mov [r10+0xD0],rax
    // 0x676183d  lea rcx,[r10+0xD8]
    // 0x6761844  lea rdx,[rsi+0xD8]
    // 0x676184b  mov [rbp-8],r10
    // 0x676184f  call 0xE869FF0
    // 0x6761854  nop
    // 0x6761855  mov rcx,[rsi+0x150]
    // 0x676185c  mov rax,[rbp-8]
    // 0x6761860  mov [rax+0x150],rcx
    // 0x6761867  mov qword ptr [rsi+0x150],0
    // 0x6761872  mov ecx,[rsi+0x168]
    // 0x6761878  mov [rax+0x168],ecx
    // 0x676187e  movups xmm0,[rsi+0x158]
    // 0x6761885  movups [rax+0x158],xmm0
    // 0x676188c  movzx ecx,byte ptr [rsi+0x16C]
    // 0x6761893  mov [rax+0x16C],cl
    // 0x6761899  movss xmm0,[rsi+0x170]
    // 0x67618a1  movss [rax+0x170],xmm0
    // 0x67618a9  movss xmm0,[rsi+0x174]
    // 0x67618b1  movss [rax+0x174],xmm0
    // 0x67618b9  movss xmm0,[rsi+0x178]
    // 0x67618c1  movss [rax+0x178],xmm0
    // 0x67618c9  movss xmm0,[rsi+0x17C]
    // 0x67618d1  movss [rax+0x17C],xmm0
    // 0x67618d9  movups xmm0,[rsi+0x180]
    // 0x67618e0  movups xmm1,[rsi+0x190]
    // 0x67618e7  movups xmm2,[rsi+0x19F]
    // 0x67618ee  movups [rax+0x180],xmm0
    // 0x67618f5  movups [rax+0x190],xmm1
    // 0x67618fc  movups [rax+0x19F],xmm2
    // 0x6761903  add rsp,0x38
    // 0x6761907  pop rsi
    // 0x6761908  pop rbp
    // 0x6761909  ret
    a0->fbc = a1->fbc;
    a0->fc0 = a1->fc0;
    a0->fc4 = a1->fc4;
    a0->fc8 = a1->fc8;
    a0->fd0 = a1->fd0;
    native::d3d12::MoveStruct* moved = native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(&a0->fd8),
        reinterpret_cast<const native::d3d12::MoveStruct*>(&a1->fd8));
    (void)moved;
    std::uint64_t t150;
    std::memcpy(&t150, s + 0x150, 8);
    a0->f150 = t150;
    a1->f150 = 0;
    a0->f168 = a1->f168;
    std::memcpy(d + 0x158, s + 0x158, 16);
    a0->f16c = a1->f16c;
    a0->f170 = a1->f170;
    a0->f174 = a1->f174;
    a0->f178 = a1->f178;
    a0->f17c = a1->f17c;
    std::memcpy(d + 0x180, s + 0x180, 16);
    std::memcpy(d + 0x190, s + 0x190, 16);
    std::memcpy(d + 0x19f, s + 0x19f, 16);
}

} // namespace native::helpers