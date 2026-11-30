// LIFT 0x66e9dc0 size 0x224 1.26.62.01 sub_66e9dc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e9dc0.h"


// sub_e869ff0 is lifted by its own unit (native::d3d12). Forward-declare only:
// including sub_e869ff0.h redefines LIFT_FN and breaks this unit's registration.
namespace native { namespace d3d12 {
struct MoveStruct;
MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
} } // namespace native::d3d12

namespace native::helpers {

LIFT_FN(sub_66e9dc0, "sub_66e9dc0", 0x66e9dc0, sub_66e9dc0, nullptr);

// Verbatim call instructions from the disassembly of [0x66e9dc0, 0x66e9fe4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e9e73  call 0xE869FF0
#endif

namespace {
    // Refcount increment matching `lock inc dword ptr [ptr+8]` (ptr is a refcounted object).
    inline void addref(void* ptr) {
        if (ptr != nullptr) {
            ++*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ptr) + 8);
        }
    }

    // Little-endian u64 load from a byte array.
    inline std::uint64_t load_u64(const std::uint8_t* p) {
        std::uint64_t v;
        std::memcpy(&v, p, 8);
        return v;
    }
} // namespace

sub_66e9dc0_r9* sub_66e9dc0(sub_66e9dc0_r9* dest,
                            sub_66e9dc0_rsi* b,
                            sub_66e9dc0_rdi* c,
                            sub_66e9dc0_rbx* d,
                            sub_66e9dc0_rax* a,
                            sub_66e9dc0_dblsrc* ds,
                            sub_66e9dc0_r14* r14) {
    // 0x66e9dc0..0x66e9df6: basic block 0
    // 0x66e9dc0  push rbp
    // 0x66e9dc1  push r14
    // 0x66e9dc3  push rsi
    // 0x66e9dc4  push rdi
    // 0x66e9dc5  push rbx
    // 0x66e9dc6  sub rsp,0x30
    // 0x66e9dca  lea rbp,[rsp+0x30]
    // 0x66e9dcf  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x66e9dd7  mov rbx,r9
    // 0x66e9dda  mov rdi,r8
    // 0x66e9ddd  mov rsi,rdx
    // 0x66e9de0  mov r9,rcx
    // 0x66e9de3  mov rax,[rbp+0x60]   -> a
    // 0x66e9de7  xorps xmm0,xmm0
    // 0x66e9dea  movups [rcx],xmm0    -> dest+0x00..0x0F zeroed (dead, overwritten below)
    // 0x66e9ded  mov rcx,[rax+8]      -> rcx = a->f08
    // 0x66e9df1  test rcx,rcx
    // 0x66e9df4  je short 0x66E9E00   -> if a->f08 == 0 goto block2
    // 0x66e9df6  lock inc dword ptr [rcx+8]   -> addref(a->f08)
    // 0x66e9dfa  mov rdx,[rax+8]      -> rdx = a->f08
    // 0x66e9dfe  jmp short 0x66E9E02  -> goto block3
    // 0x66e9e00  xor edx,edx          -> block2: rdx = 0
    addref(a->f08);

    // 0x66e9e02..0x66e9e22: basic block 3
    // 0x66e9e02  mov rcx,[rbp+0x58]   -> rcx = ds
    // 0x66e9e06  mov r14,[rbp+0x50]   -> r14 = r14
    // 0x66e9e0a  mov r8,[rax]         -> r8 = a->f00
    // 0x66e9e0d  mov [r9],r8          -> dest->f00 = a->f00
    // 0x66e9e10  mov [r9+8],rdx       -> dest->f08 = a->f08
    // 0x66e9e14  movups [r9+0x10],xmm0 -> dest+0x10..0x1F zeroed (dead, overwritten)
    // 0x66e9e19  mov rdx,[rax+0x18]   -> rdx = a->f18
    // 0x66e9e1d  test rdx,rdx
    // 0x66e9e20  je short 0x66E9E2C   -> if a->f18 == 0 goto block5
    // 0x66e9e22  lock inc dword ptr [rdx+8]  -> addref(a->f18)
    // 0x66e9e26  mov rdx,[rax+0x18]   -> rdx = a->f18
    // 0x66e9e2a  jmp short 0x66E9E2E  -> goto block6
    // 0x66e9e2c  xor edx,edx          -> block5: rdx = 0
    addref(a->f18);

    // 0x66e9e2e..0x66e9eb8: basic block 6
    // 0x66e9e2e  mov r8,[rax+0x10]
    // 0x66e9e32  mov [r9+0x10],r8     -> dest->f10 = a->f10
    // 0x66e9e36  mov [r9+0x18],rdx    -> dest->f18 = a->f18
    // 0x66e9e3a  movups xmm0,[rax+0x20]
    // 0x66e9e3e  movups [r9+0x20],xmm0 -> dest->f20 = a->f20
    // 0x66e9e43  mov rax,[rax+0x30]
    // 0x66e9e47  mov [r9+0x30],rax    -> dest->f30 = a->f30
    // 0x66e9e4b  movsd xmm0,[rcx]     -> xmm0 = ds->f00 (double)
    // 0x66e9e4f  movsd [r9+0x38],xmm0 -> dest->f38 = ds->f00
    // 0x66e9e55  movss xmm0,[rcx+8]   -> xmm0 = ds->f08 (float)
    // 0x66e9e5a  movss [r9+0x40],xmm0 -> dest->f40 = ds->f08
    // 0x66e9e60  mov rax,[r14]
    // 0x66e9e63  mov [r9+0x48],rax    -> dest->f48 = r14->f00
    // 0x66e9e67  lea rcx,[r9+0x50]
    // 0x66e9e6b  lea rdx,[r14+8]
    // 0x66e9e6f  mov [rbp-0x10],r9    -> save dest
    // 0x66e9e73  call 0xE869FF0       -> sub_e869ff0(&dest->f50, &r14->f08)
    // 0x66e9e78  nop
    // 0x66e9e79  mov rax,[r14+0x80]   -> rax = r14->f80
    // 0x66e9e80  mov r8,[rbp-0x10]    -> r8 = dest
    // 0x66e9e84  mov [r8+0xC8],rax    -> dest->fC8 = r14->f80
    // 0x66e9e8b  mov qword ptr [r14+0x80],0   -> r14->f80 = 0
    // 0x66e9e96  movzx eax,word ptr [rbx]   -> eax = d->f00 (u16)
    // 0x66e9e99  mov [r8+0xD0],ax     -> dest->fD0 = d->f00
    // 0x66e9ea1  mov byte ptr [r8+0x118],0xFF   -> dest->f118 = 0xFF
    // 0x66e9ea9  movzx edx,byte ptr [rdi+0x40]  -> edx = c->f40
    // 0x66e9ead  movzx ecx,dl         -> ecx = c->f40
    // 0x66e9eb0  cmp ecx,1
    // 0x66e9eb3  mov rax,r8           -> rax = dest
    // 0x66e9eb6  jg short 0x66E9EE9   -> if ecx > 1 goto block9
    dest->f00 = a->f00;
    dest->f08 = a->f08;
    dest->f10 = a->f10;
    dest->f18 = a->f18;
    dest->f20[0] = a->f20[0];
    dest->f20[1] = a->f20[1];
    dest->f30 = a->f30;
    dest->f38 = ds->f00;
    dest->f40 = ds->f08;
    dest->f48 = r14->f00;
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(&dest->f50),
                               reinterpret_cast<native::d3d12::MoveStruct*>(&r14->f08));
    dest->fC8 = r14->f80;
    r14->f80 = nullptr;
    dest->fD0 = d->f00;
    dest->f118 = 0xFF;
    const std::uint8_t dl = c->f40;
    const std::uint32_t ecx = dl;

    if (ecx > 1u) {
        // 0x66e9ee9..0x66e9eee: basic block 9
        // 0x66e9ee9  cmp ecx,2
        // 0x66e9eec  jne short 0x66E9F23   -> if ecx != 2 goto block13
        if (ecx == 2u) {
            // 0x66e9eee..0x66e9efa: basic block 10
            // 0x66e9eee  mov rcx,[rdi]
            // 0x66e9ef1  mov [rax+0xD8],rcx   -> dest->fD8[0] = c->f00 (u64)
            // 0x66e9ef8  jmp short 0x66E9F1D   -> goto block12
            dest->fD8[0] = load_u64(c->f00);
            dest->f118 = dl;   // 0x66e9f1d: mov [rax+0x118],dl
        }
        // ecx > 2: block13 reached directly, dest->f118 stays 0xFF
    } else {
        // 0x66e9eb8..0x66e9ebc: basic block 7
        // 0x66e9eb8  test ecx,ecx
        // 0x66e9eba  jne short 0x66E9EFA   -> if ecx != 0 goto block11
        if (ecx == 0u) {
            // 0x66e9ebc..0x66e9ee9: basic block 8
            // 0x66e9ebc  movups xmm0,[rdi]
            // 0x66e9ebf  movups [rax+0xD8],xmm0   -> dest->fD8 = c->f00 (16 bytes)
            // 0x66e9ec6  movups xmm0,[rdi+0x10]
            // 0x66e9eca  movups [rax+0xE8],xmm0   -> dest->fE8 = c->f10 (16 bytes)
            // 0x66e9ed1  movups xmm0,[rdi+0x20]
            // 0x66e9ed5  movups [rax+0xF8],xmm0   -> dest->fF8 = c->f20 (16 bytes)
            // 0x66e9edc  movups xmm0,[rdi+0x30]
            // 0x66e9ee0  movups [rax+0x108],xmm0  -> dest->f108 = c->f30 (16 bytes)
            // 0x66e9ee7  jmp short 0x66E9F1D   -> goto block12
            std::memcpy(dest->fD8, c->f00, 16);
            std::memcpy(dest->fE8, c->f10, 16);
            std::memcpy(dest->fF8, c->f20, 16);
            std::memcpy(dest->f108, c->f30, 16);
        } else {
            // 0x66e9efa..0x66e9f1d: basic block 11
            // 0x66e9efa  mov rcx,[rdi+0x10]
            // 0x66e9efe  mov qword ptr [rdi+0x10],0
            // 0x66e9f06  movups xmm0,[rdi]
            // 0x66e9f09  xorps xmm1,xmm1
            // 0x66e9f0c  movups [rdi],xmm1        -> c->f00 zeroed
            // 0x66e9f0f  movups [rax+0xD8],xmm0   -> dest->fD8 = c->f00 (16 bytes)
            // 0x66e9f16  mov [rax+0xE8],rcx       -> dest->fE8[0] = c->f10 (u64)
            // fallthrough -> block12
            std::uint8_t savedF00[16];
            std::memcpy(savedF00, c->f00, 16);
            const std::uint64_t savedF10 = load_u64(c->f10);
            *reinterpret_cast<std::uint64_t*>(c->f10) = 0;
            std::memset(c->f00, 0, 16);
            std::memcpy(dest->fD8, savedF00, 16);
            dest->fE8[0] = savedF10;
        }
        // 0x66e9f1d  mov [rax+0x118],dl   -> dest->f118 = dl
        dest->f118 = dl;
    }

    // 0x66e9f23..0x66e9f64: basic block 13
    // 0x66e9f23  movups xmm0,[rsi]
    // 0x66e9f26  mov qword ptr [rsi+8],0        -> b->f00[8..15] = 0
    // 0x66e9f2e  movups [rax+0x120],xmm0        -> dest->f120 = b->f00 (16 bytes)
    // 0x66e9f35  movups xmm0,[rsi+0x10]
    // 0x66e9f39  xorps xmm1,xmm1
    // 0x66e9f3c  movups [rsi+0x10],xmm1         -> b->f10 = 0 (16 bytes)
    // 0x66e9f40  movups [rax+0x130],xmm0        -> dest->f130 = b->f10 (16 bytes)
    // 0x66e9f47  mov rcx,[rsi+0x20]
    // 0x66e9f4b  mov [rax+0x140],rcx            -> dest->f140 = b->f20
    // 0x66e9f52  mov byte ptr [rax+0x158],0xFF  -> dest->f158 = 0xFF
    // 0x66e9f59  movzx r10d,byte ptr [rsi+0x38] -> r10 = b->f38
    // 0x66e9f5e  cmp r10,3
    // 0x66e9f62  ja short 0x66E9FC3   -> if r10 > 3 goto block22
    std::memcpy(dest->f120, b->f00, 16);
    *reinterpret_cast<std::uint64_t*>(&b->f00[8]) = 0;
    std::memcpy(dest->f130, b->f10, 16);
    std::memset(b->f10, 0, 16);
    dest->f140 = b->f20;
    dest->f158 = 0xFF;
    const std::uint32_t r10 = b->f38;

    if (r10 <= 3u) {
        // 0x66e9f64..0x66e9f80: basic block 14 (switch on r10)
        // 0x66e9f64  lea rdx,[rax+0x148]      -> rdx = &dest->f148
        // 0x66e9f6b  lea rcx,[rsi+0x28]       -> rcx = &b->f28
        // 0x66e9f6f  lea r8,[0xF2BFBA0]       -> jump table base
        // 0x66e9f76  movsxd r9,[r8+r10*4]
        // 0x66e9f7a  add r9,r8
        // 0x66e9f7d  jmp r9
        switch (r10) {
        case 0: {
            // 0x66e9fbc (default/table entry 0): f148/f150 untouched
            break;
        }
        case 1: {
            // 0x66e9f80  mov rcx,[rcx]        -> rcx = *(u64*)&b->f28
            // 0x66e9f83  mov [rdx],rcx        -> dest->f148 = *(u64*)&b->f28
            // 0x66e9f86  jmp short 0x66E9FBC
            // 0x66e9fbc  mov [rax+0x158],r10b
            dest->f148 = load_u64(b->f28);
            dest->f150 = b->f30;
            break;
        }
        case 2: {
            // 0x66e9f88  movups xmm0,[rcx]    -> 16 bytes from &b->f28
            // 0x66e9f8b  movups [rdx],xmm0    -> dest->f148 + dest->f150 (16 bytes)
            // 0x66e9f8e  jmp short 0x66E9FBC
            dest->f148 = load_u64(b->f28);
            dest->f150 = b->f30;
            break;
        }
        case 3: {
            // 0x66e9f90  xorps xmm0,xmm0
            // 0x66e9f93  movups [rdx],xmm0    -> dest->f148 + dest->f150 = 0 (16 bytes)
            // 0x66e9f96  mov rdx,[rsi+0x30]   -> rdx = b->f30
            // 0x66e9f9a  test rdx,rdx
            // 0x66e9f9d  je short 0x66E9FA9   -> if b->f30 == 0 goto block19
            // 0x66e9f9f  lock inc dword ptr [rdx+8]  -> addref(b->f30)
            // 0x66e9fa3  mov rdx,[rsi+0x30]   -> rdx = b->f30
            // 0x66e9fa7  jmp short 0x66E9FAB
            // 0x66e9fa9  xor edx,edx          -> block19: rdx = 0
            // 0x66e9fab  mov rcx,[rcx]        -> rcx = *(u64*)&b->f28
            // 0x66e9fae  mov [rax+0x148],rcx  -> dest->f148 = *(u64*)&b->f28
            // 0x66e9fb5  mov [rax+0x150],rdx  -> dest->f150 = b->f30
            addref(b->f30);
            dest->f148 = load_u64(b->f28);
            dest->f150 = b->f30;
            break;
        }
        }
        // 0x66e9fbc  mov [rax+0x158],r10b   -> dest->f158 = (u8)r10
        dest->f158 = static_cast<std::uint8_t>(r10);
    }
    // r10 > 3: block22 reached directly, dest->f158 stays 0xFF

    // 0x66e9fc3..0x66e9fe4: basic block 22
    // 0x66e9fc3  mov rcx,[rsi+0x50]
    // 0x66e9fc7  mov [rax+0x170],rcx          -> dest->f170 = b->f50
    // 0x66e9fce  movups xmm0,[rsi+0x40]
    // 0x66e9fd2  movups [rax+0x160],xmm0      -> dest->f160 = b->f40 (16 bytes)
    // 0x66e9fd9  add rsp,0x30
    // 0x66e9fdd  pop rbx
    // 0x66e9fde  pop rdi
    // 0x66e9fdf  pop rsi
    // 0x66e9fe0  pop r14
    // 0x66e9fe2  pop rbp
    // 0x66e9fe3  ret   -> return dest (rax == dest)
    dest->f170 = b->f50;
    dest->f160[0] = load_u64(b->f40);
    dest->f160[1] = load_u64(b->f40 + 8);
    return dest;
}

static_assert(offsetof(sub_66e9dc0_r9, f00) == 0x00, "sub_66e9dc0 r9+0x00");
static_assert(offsetof(sub_66e9dc0_r9, f08) == 0x08, "sub_66e9dc0 r9+0x08");
static_assert(offsetof(sub_66e9dc0_r9, f10) == 0x10, "sub_66e9dc0 r9+0x10");
static_assert(offsetof(sub_66e9dc0_r9, f18) == 0x18, "sub_66e9dc0 r9+0x18");
static_assert(offsetof(sub_66e9dc0_r9, f20) == 0x20, "sub_66e9dc0 r9+0x20");
static_assert(offsetof(sub_66e9dc0_r9, f30) == 0x30, "sub_66e9dc0 r9+0x30");
static_assert(offsetof(sub_66e9dc0_r9, f38) == 0x38, "sub_66e9dc0 r9+0x38");
static_assert(offsetof(sub_66e9dc0_r9, f40) == 0x40, "sub_66e9dc0 r9+0x40");
static_assert(offsetof(sub_66e9dc0_r9, f48) == 0x48, "sub_66e9dc0 r9+0x48");
static_assert(offsetof(sub_66e9dc0_r9, f50) == 0x50, "sub_66e9dc0 r9+0x50");
static_assert(offsetof(sub_66e9dc0_r9, fC8) == 0xc8, "sub_66e9dc0 r9+0xc8");
static_assert(offsetof(sub_66e9dc0_r9, fD0) == 0xd0, "sub_66e9dc0 r9+0xd0");
static_assert(offsetof(sub_66e9dc0_r9, fD8) == 0xd8, "sub_66e9dc0 r9+0xd8");
static_assert(offsetof(sub_66e9dc0_r9, fE8) == 0xe8, "sub_66e9dc0 r9+0xe8");
static_assert(offsetof(sub_66e9dc0_r9, fF8) == 0xf8, "sub_66e9dc0 r9+0xf8");
static_assert(offsetof(sub_66e9dc0_r9, f108) == 0x108, "sub_66e9dc0 r9+0x108");
static_assert(offsetof(sub_66e9dc0_r9, f118) == 0x118, "sub_66e9dc0 r9+0x118");
static_assert(offsetof(sub_66e9dc0_r9, f120) == 0x120, "sub_66e9dc0 r9+0x120");
static_assert(offsetof(sub_66e9dc0_r9, f130) == 0x130, "sub_66e9dc0 r9+0x130");
static_assert(offsetof(sub_66e9dc0_r9, f140) == 0x140, "sub_66e9dc0 r9+0x140");
static_assert(offsetof(sub_66e9dc0_r9, f148) == 0x148, "sub_66e9dc0 r9+0x148");
static_assert(offsetof(sub_66e9dc0_r9, f150) == 0x150, "sub_66e9dc0 r9+0x150");
static_assert(offsetof(sub_66e9dc0_r9, f158) == 0x158, "sub_66e9dc0 r9+0x158");
static_assert(offsetof(sub_66e9dc0_r9, f160) == 0x160, "sub_66e9dc0 r9+0x160");
static_assert(offsetof(sub_66e9dc0_r9, f170) == 0x170, "sub_66e9dc0 r9+0x170");
static_assert(sizeof(sub_66e9dc0_r9) >= 0x178, "sub_66e9dc0 r9 sizeof lower bound");

} // namespace native::helpers
