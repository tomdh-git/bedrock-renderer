// LIFT 0xe835d00 size 0x1f1 1.26.62.01 sub_e835d00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e835d00.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"
#include "client/features/render/native/d3d12/sub_e835f00.h"


namespace native::helpers {

LIFT_FN(sub_e835d00, "sub_e835d00", 0xe835d00, sub_e835d00, nullptr);

// Verbatim call instructions from the disassembly of [0xe835d00, 0xe835ef1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe835d55  call 0xE835F00
0xe835d9f  call 0xBC5F110
#endif

namespace {
constexpr std::uint64_t kMagic = 0xAAAAAAAAAAAAAAABULL;

// Layout assertions mirroring sub_e835d00.h (liftcheck requires a static_assert in source or dossier).
static_assert(offsetof(sub_e835d00_rcx, heap) == 0xc000, "sub_e835d00 rcx+0xc000 heap field");
static_assert(offsetof(sub_e835d00_rcx, size) == 0xc008, "sub_e835d00 rcx+0xc008 size field");
static_assert(offsetof(sub_e835d00_rcx, paged_flag) == 0xc018, "sub_e835d00 rcx+0xc018 paged_flag field");

// Exact replication of: mov rax,0xAAAAAAAAAAAAAAAB; mul qword ptr [mem]; shr rdx,3
// which computes (x * kMagic >> 64) >> 3, i.e. the magic-division by 12 used by the exe.
inline std::uint64_t magic_div_12(std::uint64_t x) {
    std::uint64_t hi = 0;
    std::uint64_t lo = 0;
    lo = _umul128(kMagic, x, &hi);
    return hi >> 3;
}
} // namespace

uintptr_t sub_e835d00(void* a0, uintptr_t a1) {
    auto* obj = reinterpret_cast<sub_e835d00_rcx*>(a0);

    // Register-sized working values mirroring rdi/rsi/rax/rcx/rdx/r8/r9/rbx.
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t rbx = 0;
    uintptr_t rdi = a1;
    uint8_t cl = 0;
    uint8_t al = 1;

    // 0xe835d00..0xe835d24: block 0
    cl = obj->paged_flag;                                     // 0xe835d0d  movzx ecx,byte [rcx+0xC018]
    // 0xe835d14  cmp rdi,0x1000; 0xe835d1b  setae dl -> dl = (rdi >= 0x1000)
    // 0xe835d20  test dl,cl; 0xe835d22  jne short 0xE835D89
    if (((rdi >= 0x1000ULL) ? 1 : 0) & cl) goto L_0xe835d89;

    // 0xe835d24..0xe835d40: block 1
    // 0xe835d24  mov rax,kMagic; 0xe835d2e  mul [rsi+0xC008]; 0xe835d35  shr rdx,3
    rdx = magic_div_12(obj->size);
    // 0xe835d3b  cmp rdi,rdx; 0xe835d3e  jb short 0xE835D89
    if (rdi < rdx) goto L_0xe835d89;

    // 0xe835d40..0xe835d74: block 2
    // 0xe835d40  mov ebx,edi; 0xe835d42  and ebx,0xF000; 0xe835d48  add rbx,0x1000
    rbx = (rdi & 0xF000ULL) + 0x1000ULL;
    // 0xe835d4f  mov rcx,rsi; 0xe835d52  mov rdx,rbx; 0xe835d55  call 0xE835F00
    native::sub_e835f00(a0, rbx);
    // 0xe835d5a  mov rax,kMagic; 0xe835d64  mul [rsi+0xC008]; 0xe835d6b  shr rdx,3
    rdx = magic_div_12(obj->size);
    // 0xe835d6f  cmp rdx,rbx; 0xe835d72  jb short 0xE835DBF
    if (rdx < rbx) goto L_0xe835dbf;
    goto L_0xe835d74;

L_0xe835d74:                                                // 0xe835d74..0xe835d89: block 3
    // 0xe835d74  shl ebx,2
    rbx = rbx << 2;
    // 0xe835d77  lea rax,[rbx+rbx*2]
    rax = rbx + rbx * 2;
    // 0xe835d7b  mov [rsi+0xC008],rax
    obj->size = rax;
    // 0xe835d82  movzx eax,byte [rsi+0xC018]
    cl = obj->paged_flag;
    goto L_0xe835d89;

L_0xe835d89:                                                // 0xe835d89..0xe835d92: block 4
    // 0xe835d89  cmp rdi,0x1000; 0xe835d90  jb short 0xE835E0A
    if (rdi < 0x1000ULL) goto L_0xe835e0a;
    // 0xe835d92..0xe835d96: block 5
    // 0xe835d92  test al,al; 0xe835d94  je short 0xE835E0A
    if (al == 0) goto L_0xe835e0a;

    // 0xe835d96..0xe835dac: block 6
    // 0xe835d96  lea rdx,[0xF7F68E3]; 0xe835d9d  xor ecx,ecx; 0xe835d9f  call 0xBC5F110
    native::bgfx::sub_bc5f110(0, "FAILED: accessing a guarded paged heap backed array out of bounds.", 0, 0);
    // 0xe835da4  shl rdi,2; 0xe835da8  lea rcx,[rdi+rdi*2]; 0xe835dac  jmp short 0xE835E1F
    rdi = rdi << 2;
    rcx = rdi + rdi * 2;
    goto L_0xe835e1f;

L_0xe835dae:                                                // 0xe835dae..0xe835db0: block 7
    // 0xe835dae  xchg ax,ax (nop)
    goto L_0xe835db0;

L_0xe835db0:                                                // 0xe835db0..0xe835db3: block 8
    // 0xe835db0  add rax,rsi
    rax = rax + reinterpret_cast<uintptr_t>(obj);
    goto L_0xe835db3;

L_0xe835db3:                                                // 0xe835db3..0xe835dbf: block 9
    // 0xe835db3  mov byte ptr [rax+8],0
    *reinterpret_cast<uint8_t*>(rax + 8) = 0;
    // 0xe835db7  inc rdx; 0xe835dba  cmp rdx,rbx; 0xe835dbd  je short 0xE835D74
    rdx += 1;
    if (rdx == rbx) goto L_0xe835d74;
    goto L_0xe835dbf;

L_0xe835dbf:                                                // 0xe835dbf..0xe835dd4: block 10
    // 0xe835dbf  lea rax,[rdx*4]; 0xe835dc7  lea rax,[rax+rax*2]
    rax = rdx * 4;
    rax = rax + rax * 2;
    // 0xe835dcb  cmp rdx,0xFFF; 0xe835dd2  jbe short 0xE835DB0
    if (rdx <= 0xFFFULL) goto L_0xe835db0;
    // 0xe835dd4  add rax,0xFFFFFFFFFFFF4000
    rax = rax + 0xFFFFFFFFFFFF4000ULL;
    // 0xe835dda  mov rcx,[rsi+0xC000]; 0xe835de1  mov rcx,[rcx]
    rcx = reinterpret_cast<uintptr_t>(obj->heap);
    rcx = *reinterpret_cast<uintptr_t*>(rcx);
    // 0xe835de4  cmp rax,0xC000; 0xe835dea  jb short 0xE835E05
    if (rax < 0xC000ULL) goto L_0xe835e05;
    goto L_0xe835dec;

L_0xe835dec:                                                // 0xe835dec..0xe835df0: block 12
    // 0xe835dec  nop [rax]
    goto L_0xe835df0;

L_0xe835df0:                                                // 0xe835df0..0xe835e05: block 13
    // 0xe835df0  add rax,0xFFFFFFFFFFFF4000
    rax = rax + 0xFFFFFFFFFFFF4000ULL;
    // 0xe835df6  mov rcx,[rcx+0xC000]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0xC000);
    // 0xe835dfd  cmp rax,0xBFFF; 0xe835e03  ja short 0xE835DF0
    if (rax > 0xBFFFULL) goto L_0xe835df0;
    goto L_0xe835e05;

L_0xe835e05:                                                // 0xe835e05..0xe835e0a: block 14
    // 0xe835e05  add rax,rcx
    rax = rax + rcx;
    goto L_0xe835db3;

L_0xe835e0a:                                                // 0xe835e0a..0xe835e1f: block 15
    // 0xe835e0a  lea rax,[rdi*4]; 0xe835e12  lea rcx,[rax+rax*2]
    rax = rdi * 4;
    rcx = rax + rax * 2;
    // 0xe835e16  cmp rdi,0xFFF; 0xe835e1d  jbe short 0xE835E67
    if (rdi <= 0xFFFULL) goto L_0xe835e67;
    goto L_0xe835e1f;

L_0xe835e1f:                                                // 0xe835e1f..0xe835e3c: block 16
    // 0xe835e1f  lea rax,[rcx-0xC000]
    rax = rcx - 0xC000ULL;
    // 0xe835e26  mov rdx,[rsi+0xC000]; 0xe835e2d  mov r8,[rdx]
    rdx = reinterpret_cast<uintptr_t>(obj->heap);
    r8 = *reinterpret_cast<uintptr_t*>(rdx);
    // 0xe835e30  cmp rax,0xC000; 0xe835e36  jb 0xE835EE6
    if (rax < 0xC000ULL) goto L_0xe835ee6;
    goto L_0xe835e3c;

L_0xe835e3c:                                                // 0xe835e3c..0xe835e62: block 17
    // 0xe835e3c  mov r9,rax
    r9 = rax;
    // 0xe835e3f  add rcx,0xFFFFFFFFFFFE8000
    rcx = rcx + 0xFFFFFFFFFFFE8000ULL;
    // 0xe835e46  mov rdx,kMagic; 0xe835e50  mov rax,rcx; 0xe835e53  mul rdx; 0xe835e56  shr rdx,0xF
    {
        std::uint64_t hi = 0;
        std::uint64_t lo = 0;
        lo = _umul128(kMagic, rcx, &hi);
        rdx = hi >> 0xF;
    }
    // 0xe835e5a  mov eax,edx; 0xe835e5c  not eax; 0xe835e5e  test al,7
    {
        std::uint32_t eax = static_cast<std::uint32_t>(rdx);
        eax = ~eax;
        // 0xe835e60  jne short 0xE835E6F
        if ((eax & 7u) != 0u) goto L_0xe835e6f;
    }
    // 0xe835e62  mov rax,r9; 0xe835e65  jmp short 0xE835E92
    rax = r9;
    goto L_0xe835e92;

L_0xe835e67:                                                // 0xe835e67..0xe835e6f: block 19
    // 0xe835e67  add rsi,rcx; 0xe835e6a  mov rax,rsi; 0xe835e6d  jmp short 0xE835EE9
    rax = reinterpret_cast<uintptr_t>(obj) + rcx;
    goto L_0xe835ee9;

L_0xe835e6f:                                                // 0xe835e6f..0xe835e80: block 20
    // 0xe835e6f  inc edx; 0xe835e71  and edx,7; 0xe835e74  neg rdx
    {
        std::uint32_t edx32 = static_cast<std::uint32_t>(rdx);
        edx32 += 1;
        edx32 &= 7u;
        rdx = static_cast<uintptr_t>(-(std::int32_t)edx32);
    }
    // 0xe835e77  mov rax,r9
    rax = r9;
    goto L_0xe835e80;

L_0xe835e80:                                                // 0xe835e80..0xe835e92: block 21
    // 0xe835e80  add rax,0xFFFFFFFFFFFF4000; 0xe835e86  mov r8,[r8+0xC000]
    rax = rax + 0xFFFFFFFFFFFF4000ULL;
    r8 = *reinterpret_cast<uintptr_t*>(r8 + 0xC000);
    // 0xe835e8d  inc rdx; 0xe835e90  jne short 0xE835E80
    rdx += 1;
    if (rdx != 0) goto L_0xe835e80;
    goto L_0xe835e92;

L_0xe835e92:                                                // 0xe835e92..0xe835e9b: block 22
    // 0xe835e92  cmp rcx,0x54000; 0xe835e99  jb short 0xE835EE6
    if (rcx < 0x54000ULL) goto L_0xe835ee6;
    goto L_0xe835ea0;

L_0xe835e9b:                                                // 0xe835e9b..0xe835ea0: block 23
    // 0xe835e9b  nop [rax+rax]
    goto L_0xe835ea0;

L_0xe835ea0:                                                // 0xe835ea0..0xe835ee6: block 24
    for (;;) {
        // 0xe835ea0  mov rcx,[r8+0xC000]
        rcx = *reinterpret_cast<uintptr_t*>(r8 + 0xC000);
        // 0xe835ea7..0xe835eca  mov rcx,[rcx+0xC000] x7
        rcx = *reinterpret_cast<uintptr_t*>(rcx + 0xC000);
        rcx = *reinterpret_cast<uintptr_t*>(rcx + 0xC000);
        rcx = *reinterpret_cast<uintptr_t*>(rcx + 0xC000);
        rcx = *reinterpret_cast<uintptr_t*>(rcx + 0xC000);
        rcx = *reinterpret_cast<uintptr_t*>(rcx + 0xC000);
        rcx = *reinterpret_cast<uintptr_t*>(rcx + 0xC000);
        rcx = *reinterpret_cast<uintptr_t*>(rcx + 0xC000);
        // 0xe835ed1  add rax,0xFFFFFFFFFFFA0000
        rax = rax + 0xFFFFFFFFFFFA0000ULL;
        // 0xe835ed7  mov r8,[rcx+0xC000]
        r8 = *reinterpret_cast<uintptr_t*>(rcx + 0xC000);
        // 0xe835ede  cmp rax,0xBFFF; 0xe835ee4  ja short 0xE835EA0
        if (rax > 0xBFFFULL) continue;
        break;
    }
    goto L_0xe835ee6;

L_0xe835ee6:                                                // 0xe835ee6..0xe835ee9: block 25
    // 0xe835ee6  add rax,r8
    rax = rax + r8;
    goto L_0xe835ee9;

L_0xe835ee9:                                                // 0xe835ee9..0xe835ef1: block 26
    // epilogue + ret; return rax
    return rax;
}

} // namespace native::helpers
