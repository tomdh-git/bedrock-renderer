// LIFT 0xe815ea0 size 0x11f 1.26.62.01 sub_e815ea0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e815ea0.h"
#include "client/features/render/native/helpers/sub_e83abb0.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"


namespace native::helpers {

LIFT_FN(sub_e815ea0, "sub_e815ea0", 0xe815ea0, sub_e815ea0, nullptr);

// High half (bits 64..127) of a 64x64->128 unsigned multiply, used to reproduce
// the `mul rdx; mov eax,edx` magic-division sequence exactly.
static inline std::uint64_t mulhi_u64(std::uint64_t a, std::uint64_t b) {
    std::uint64_t a_lo = a & 0xFFFFFFFFull, a_hi = a >> 32;
    std::uint64_t b_lo = b & 0xFFFFFFFFull, b_hi = b >> 32;
    std::uint64_t p0 = a_lo * b_lo;
    std::uint64_t p1 = a_lo * b_hi;
    std::uint64_t p2 = a_hi * b_lo;
    std::uint64_t p3 = a_hi * b_hi;
    std::uint64_t mid = p1 + p2;
    std::uint64_t carry = (mid < p1) ? 1ull : 0ull;
    std::uint64_t low = p0 + (mid << 32);
    if (low < p0) carry += 1ull;
    std::uint64_t high = p3 + (mid >> 32) + carry;
    return high;
}

// Layout assertions for every struct field read or written by the lift.
static_assert(offsetof(sub_e815ea0_ctx, fBDE178) == 0xBDE178, "sub_e815ea0 ctx fBDE178 offset");
static_assert(offsetof(sub_e815ea0_ctx, fC96178) == 0xC96178, "sub_e815ea0 ctx fC96178 offset");
static_assert(offsetof(sub_e815ea0_ctx, fC96190) == 0xC96190, "sub_e815ea0 ctx fC96190 offset");
static_assert(sizeof(sub_e815ea0_ctx) >= 0xC96191, "sub_e815ea0 ctx sizeof lower bound");
static_assert(offsetof(sub_e815ea0_heap, f0) == 0x00, "sub_e815ea0 heap f0 offset");
static_assert(sizeof(sub_e815ea0_heap) >= 0x08, "sub_e815ea0 heap sizeof lower bound");
static_assert(offsetof(sub_e815ea0_page, fB8000) == 0xB8000, "sub_e815ea0 page fB8000 offset");
static_assert(sizeof(sub_e815ea0_page) >= 0xB8008, "sub_e815ea0 page sizeof lower bound");

// Verbatim call instructions from the disassembly of [0xe815ea0, 0xe815fbf)
// (rdis `fn` output). Plain lines, two spaces after the address: parseable by
// tools/sigs/verify_oc.py. Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe815eba  call 0xE83ABB0
0xe815ed9  call 0xBC5F110
#endif

// Tail-call target of the final `jmp 0xE80F290` at 0xe815fba: a native symbol
// of the exe outside this lift set. Takes the computed pointer in RCX and
// forwards the original index (RDX), scaled index*0xB8 (R8), and the 4th arg (R9).
extern "C" uintptr_t sub_e80f290(void* ptr, std::uintptr_t index, std::uintptr_t scaled_index, std::uintptr_t r9_in);

uintptr_t sub_e815ea0(void* self, std::uint16_t index, std::uintptr_t r8_in, std::uintptr_t r9_in) {
    std::uintptr_t rdi = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx2 = 0;
    std::uintptr_t rax2 = 0;
    std::uintptr_t high64 = 0;
    std::uint32_t eax = 0;

    // 0xe815ea0..0xe815ec7: basic block 0
    // 0xe815ea0  push rsi
    // 0xe815ea1  push rdi
    // 0xe815ea2  push rbx
    // 0xe815ea3  sub rsp,0x20
    // 0xe815ea7  mov rdi,rcx
    // 0xe815eaa  lea rsi,[rcx+0xBDE178]                        ; R a0+0xBDE178
    // 0xe815eb1  movzx ebx,dx
    // 0xe815eb4  mov rcx,rsi
    // 0xe815eb7  mov rdx,rbx
    // 0xe815eba  call 0xE83ABB0                                ; -> sub_e83abb0
    // 0xe815ebf  cmp ebx,0x1000
    // 0xe815ec5  jb short 0xE815EE7                            ; -> loc_e815ee7
    // -> if u32(u32(u16(a1))) <u 0x1000 goto L_0xe815ee7
    // -> if u32(u32(u16(a1))) >=u 0x1000 goto L_0xe815ec7
    rdi = reinterpret_cast<std::uintptr_t>(self);
    rsi = rdi + 0xBDE178;
    rbx = static_cast<std::uintptr_t>(index);
    (void)sub_e83abb0(reinterpret_cast<void*>(rsi), rbx);
    if (rbx < 0x1000ull) goto L_0xe815ee7;
    goto L_0xe815ec7;

    // 0xe815ec7..0xe815ed0: basic block 1
    // 0xe815ec7  cmp byte ptr [rdi+0xC96190],0                 ; R a0+0xC96190
    // 0xe815ece  je short 0xE815EE7                            ; -> loc_e815ee7
    // -> if *u8(a0+0xC96190) == 0x0 goto L_0xe815ee7
    // -> if *u8(a0+0xC96190) != 0x0 goto L_0xe815ed0
L_0xe815ec7:
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0xC96190) == 0u) goto L_0xe815ee7;
    goto L_0xe815ed0;

    // 0xe815ed0..0xe815ee7: basic block 2
    // 0xe815ed0  lea rdx,[0xF7F68E3]                           ; [data_f7f68e3] "FAILED: accessing a guarded paged heap backed array out of bounds."
    // 0xe815ed7  xor ecx,ecx
    // 0xe815ed9  call 0xBC5F110                                ; -> sub_bc5f110
    // 0xe815ede  imul r8,rbx,0xB8
    // 0xe815ee5  jmp short 0xE815EFA                           ; -> loc_e815efa
    // -> if jmp goto L_0xe815efa
L_0xe815ed0:
    native::bgfx::sub_bc5f110(0, reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3), r8_in, r9_in);
    r8 = rbx * 0xB8ull;
    goto L_0xe815efa;

L_0xe815ee7:
    // 0xe815ee7..0xe815efa: basic block 3
    // 0xe815ee7  imul r8,rbx,0xB8
    // 0xe815eee  cmp ebx,0xFFF
    // 0xe815ef4  jbe 0xE815FAD                                 ; -> loc_e815fad
    // -> if u32(u32(u16(a1))) <=u 0xFFF goto L_0xe815fad
    // -> if u32(u32(u16(a1))) >u 0xFFF goto L_0xe815efa
    r8 = rbx * 0xB8ull;
    if (rbx <= 0xFFFull) goto L_0xe815fad;
    goto L_0xe815efa;

L_0xe815efa:
    // 0xe815efa..0xe815f18: basic block 4
    // 0xe815efa  lea rsi,[r8-0xB8000]
    // 0xe815f01  mov rax,[rdi+0xC96178]
    // 0xe815f08  mov rcx,[rax]
    // 0xe815f0b  cmp rsi,0xB8000
    // 0xe815f12  jb 0xE815FA8                                  ; -> loc_e815fa8
    // -> if (u32(u16(a1)) * 0xB8)-0xB8000 <u 0xB8000 goto L_0xe815fa8
    // -> if (u32(u16(a1)) * 0xB8)-0xB8000 >=u 0xB8000 goto L_0xe815f18
    rsi = r8 - 0xB8000ull;
    rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e815ea0_ctx*>(rdi)->fC96178);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rsi < 0xB8000ull) goto L_0xe815fa8;
    goto L_0xe815f18;

L_0xe815f18:
    // 0xe815f18..0xe815f3b: basic block 5
    // 0xe815f18  add r8,0xFFFFFFFFFFE90000
    // 0xe815f1f  mov rax,r8
    // 0xe815f22  shr rax,0xF
    // 0xe815f26  mov rdx,0xB21642C8590B217
    // 0xe815f30  mul rdx
    // 0xe815f33  mov eax,edx
    // 0xe815f35  not eax
    // 0xe815f37  test al,7
    // 0xe815f39  je short 0xE815F53                            ; -> loc_e815f53
    // -> if (? & 0x7) == 0 goto L_0xe815f53
    // -> if (? & 0x7) != 0 goto L_0xe815f3b
    r8 += 0xFFFFFFFFFFE90000ull;
    rax2 = r8;
    rax2 >>= 0xF;
    high64 = mulhi_u64(rax2, 0xB21642C8590B217ull);
    rdx2 = high64 & 0xFFFFFFFFull;
    eax = static_cast<std::uint32_t>(high64);
    eax = ~eax;
    if ((eax & 7u) == 0u) goto L_0xe815f53;
    goto L_0xe815f3b;

L_0xe815f3b:
    // 0xe815f3b..0xe815f40: basic block 6
    // 0xe815f3b  inc edx
    // 0xe815f3d  and edx,7
    // -> if fallthrough goto L_0xe815f40
    // 32-bit inc/and on the low half of rdx; the upper 32 bits of rdx are preserved.
    rdx2 = (rdx2 + 1ull) & 7ull;
    goto L_0xe815f40;

L_0xe815f40:
    // 0xe815f40..0xe815f53: basic block 7
    // 0xe815f40  add rsi,0xFFFFFFFFFFF48000
    // 0xe815f47  mov rcx,[rcx+0xB8000]
    // 0xe815f4e  dec rdx
    // 0xe815f51  jne short 0xE815F40                           ; -> loc_e815f40
    // -> if (Dec rdx) != 0 goto L_0xe815f40
    // -> if (Dec rdx) == 0 goto L_0xe815f53
    rsi += 0xFFFFFFFFFFF48000ull;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx + 0xB8000ull);
    rdx2 -= 1ull;
    if (rdx2 != 0ull) goto L_0xe815f40;
    goto L_0xe815f53;

L_0xe815f53:
    // 0xe815f53..0xe815f5c: basic block 8
    // 0xe815f53  cmp r8d,0x508000
    // 0xe815f5a  jb short 0xE815FA8                            ; -> loc_e815fa8
    // -> if u32((u32(u16(a1)) * 0xB8)-0x170000) <u 0x508000 goto L_0xe815fa8
    // -> if u32((u32(u16(a1)) * 0xB8)-0x170000) >=u 0x508000 goto L_0xe815f5c
    if (static_cast<std::uint32_t>(r8) < 0x508000ull) goto L_0xe815fa8;
    goto L_0xe815f60;

    // 0xe815f5c..0xe815f60: basic block 9
    // 0xe815f5c  nop [rax]
    // -> if fallthrough goto L_0xe815f60
L_0xe815f5c:
    goto L_0xe815f60;

L_0xe815f60:
    // 0xe815f60..0xe815fa8: basic block 10
    // 0xe815f60  mov rax,[rcx+0xB8000]
    // 0xe815f67  mov rax,[rax+0xB8000]
    // 0xe815f6e  mov rax,[rax+0xB8000]
    // 0xe815f75  mov rax,[rax+0xB8000]
    // 0xe815f7c  mov rax,[rax+0xB8000]
    // 0xe815f83  mov rax,[rax+0xB8000]
    // 0xe815f8a  mov rax,[rax+0xB8000]
    // 0xe815f91  add rsi,0xFFFFFFFFFFA40000
    // 0xe815f98  mov rcx,[rax+0xB8000]
    // 0xe815f9f  cmp rsi,0xB7FFF
    // 0xe815fa6  ja short 0xE815F60                            ; -> loc_e815f60
    // -> if ? >u 0xB7FFF goto L_0xe815f60
    // -> if ? <=u 0xB7FFF goto L_0xe815fa8
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0xB8000ull);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000ull);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000ull);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000ull);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000ull);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000ull);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000ull);
    rsi += 0xFFFFFFFFFFA40000ull;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0xB8000ull);
    if (rsi > 0xB7FFFull) goto L_0xe815f60;
    goto L_0xe815fa8;

L_0xe815fa8:
    // 0xe815fa8..0xe815fad: basic block 11
    // 0xe815fa8  add rsi,rcx
    // 0xe815fab  jmp short 0xE815FB0                           ; -> loc_e815fb0
    // -> if jmp goto L_0xe815fb0
    rsi += rcx;
    goto L_0xe815fb0;

L_0xe815fad:
    // 0xe815fad..0xe815fb0: basic block 12
    // 0xe815fad  add rsi,r8
    // -> if fallthrough goto L_0xe815fb0
    rsi += r8;
    goto L_0xe815fb0;

L_0xe815fb0:
    // 0xe815fb0..0xe815fbf: basic block 13
    // 0xe815fb0  mov rcx,rsi
    // 0xe815fb3  add rsp,0x20
    // 0xe815fb7  pop rbx
    // 0xe815fb8  pop rdi
    // 0xe815fb9  pop rsi
    // 0xe815fba  jmp 0xE80F290                                 ; -> sub_e80f290
    // -> (fall-through / ret / end)
    return sub_e80f290(reinterpret_cast<void*>(rsi), rbx, r8, r9_in);
}

} // namespace native::helpers
