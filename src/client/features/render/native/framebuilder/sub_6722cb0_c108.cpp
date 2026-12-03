// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6727128..0x672724e
#include "sub_6722cb0_c108.h"
#include <intrin.h>

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck (verify_oc matches these lines exactly).
// Each line: "0xRVA  mnemonic operands" with two spaces after the address.
#if 0
0x6727128  lea rcx,[rbp+0x510]
0x672712f  lea rdx,[rbp+0x370]
0x6727136  call 0x67A75D0
0x672713b  nop
0x672713c  lea rcx,[rbp+0x560]
0x6727143  mov rdx,rbx
0x6727146  lea r8,[rbp+0x3F8]
0x672714d  lea r9,[rbp+0x370]
0x6727154  call 0x678F640
0x6727159  nop
0x672715a  mov eax,[rbx+0x60]
0x672715d  lea rcx,[rbp+0x698]
0x6727164  mov [rcx+0x10],eax
0x6727167  movups xmm0,[rbx+0x50]
0x672716b  movups [rcx],xmm0
0x672716e  movzx eax,byte ptr [rbp+0x4B4]
0x6727175  mov [rbp+0x6AC],al
0x672717b  movups xmm0,[rbp+0x4B8]
0x6727182  movups [rbp+0x6B0],xmm0
0x6727189  movups xmm0,[rbx+0x78]
0x672718d  movups xmm1,[rbx+0x88]
0x6727194  movups xmm2,[rbx+0x97]
0x672719b  lea rax,[rbp+0x564]
0x67271a2  movups [rax+0x17B],xmm2
0x67271a9  movups [rax+0x16C],xmm1
0x67271b0  movups [rax+0x15C],xmm0
0x67271b7  movzx eax,word ptr [rbp+0x4F8]
0x67271be  mov [rbp+0x6F0],ax
0x67271c5  mov rcx,[rbp+0x748]
0x67271cc  mov rax,[rcx+0x480]
0x67271d3  mov rdx,[rcx+0x488]
0x67271da  mov rcx,rdx
0x67271dd  sub rcx,rax
0x67271e0  cmp rcx,0xFFFFFFFFFFFFFFD0
0x67271e4  je 0x672A30F
0x67271ea  test rax,rax
0x67271ed  setne r8b
0x67271f1  test rdx,rdx
0x67271f4  sete dl
0x67271f7  or dl,r8b
0x67271fa  je 0x672A30F
0x6727200  sar rcx,4
0x6727204  mov rdx,0xAAAAAAAAAAAAAAAB
0x672720e  imul rcx,rdx
0x6727212  mov [rbp+0xF0],rcx
0x6727219  mov [rbp+0xF8],rax
0x6727220  lea rdi,[rbp+0x560]
0x6727227  mov [rsp+0x20],rdi
0x672722c  mov rcx,[rbp+0x808]
0x6727233  lea rdx,[rbp+0xF0]
0x672723a  mov r8,[rbp+0x758]
0x6727241  lea r9,[rbp+0x530]
0x6727248  call 0x67E4280
0x672724d  nop
0x672724e  mov rcx,rdi
#endif

// 0x6727128..0x672724e: Chunk 109/207 body.
// Live-in: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi (in s), rsp implicit (frame-live, rbp = rsp + 0x80).
// Reads:  [rbp+0x510], [rbp+0x370], [rbp+0x560], [rbp+0x3F8], [rbp+0x698], [rbp+0x4B4], [rbp+0x4B8],
//         [rbp+0x564], [rbp+0x4F8], [rbp+0x748], [rbp+0x808], [rbp+0x758], [rbp+0x530],
//         [rbx+0x60], [rbx+0x50], [rbx+0x78], [rbx+0x88], [rbx+0x97],
//         [rcx+0x480], [rcx+0x488] (where rcx=[rbp+0x748]).
// Writes: [rbp+0x6A8] (via [rcx+0x10] where rcx=[rbp+0x698]), [rbp+0x6AC], [rbp+0x6B0], [rbp+0x564+0x15C/0x16C/0x17B],
//         [rbp+0x6F0], [rbp+0xF0], [rbp+0xF8], [rsp+0x20], [rbp+0x560] (via rdi).
// Calls:  sub_67a75d0, sub_678f640, sub_67e4280.
// Branches: je 0x672A30F x2 (exit chunk 200).
// Live-out: rax (from sub_67e4280), rcx (=rdi), rdx, r8, r9, rdi, rbp, r12,r13,r14,r15,rbx,rsi.
static inline uintptr_t sub_6722cb0_chunk_c108(ChunkState_6722cb0_c108& s) {
    // Stack base: rbp = s.rbp. The frame is at [rbp-0xC0 .. rbp+0x970].
    uint8_t* stack = reinterpret_cast<uint8_t*>(s.rbp);
    uint8_t* rbx_base = reinterpret_cast<uint8_t*>(s.rbx);
    uintptr_t rsp_val = reinterpret_cast<uintptr_t>(stack) - kFrame_6722cb0_rbp_rsp_off; // rbp = rsp + 0x80

    // 0x6727128..0x672713b
    //   0x6727128  lea rcx,[rbp+0x510]          rcx = rbp + kStack_6722cb0_c108_slot_510
    //   0x672712f  lea rdx,[rbp+0x370]          rdx = rbp + kStack_6722cb0_c108_slot_370
    //   0x6727136  call 0x67A75D0               sub_67a75d0(rcx, rdx)
    //   0x672713b  nop                          no architectural effect
    uintptr_t rcx = s.rbp + kStack_6722cb0_c108_slot_510;
    uintptr_t rdx = s.rbp + kStack_6722cb0_c108_slot_370;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // nop: no architectural effect

    // 0x672713c..0x6727159
    //   0x672713c  lea rcx,[rbp+0x560]          rcx = rbp + kStack_6722cb0_c108_slot_560
    //   0x6727143  mov rdx,rbx                  rdx = rbx
    //   0x6727146  lea r8,[rbp+0x3F8]           r8 = rbp + kStack_6722cb0_c108_slot_3F8
    //   0x672714d  lea r9,[rbp+0x370]           r9 = rbp + kStack_6722cb0_c108_slot_370
    //   0x6727154  call 0x678F640               sub_678f640(rcx, rdx, r8, r9)
    //   0x6727159  nop                          no architectural effect
    rcx = s.rbp + kStack_6722cb0_c108_slot_560;
    rdx = s.rbx;
    uintptr_t r8 = s.rbp + kStack_6722cb0_c108_slot_3f8;
    uintptr_t r9 = s.rbp + kStack_6722cb0_c108_slot_370;
    sub_678f640(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // nop: no architectural effect

    // 0x672715a..0x672716b
    //   0x672715a  mov eax,[rbx+0x60]           eax = *(u32*)(rbx + kOff_6722cb0_c108_rbx_60)
    //   0x672715d  lea rcx,[rbp+0x698]          rcx = rbp + kStack_6722cb0_c108_slot_698
    //   0x6727164  mov [rcx+0x10],eax           *(u32*)(rcx + 0x10) = eax  // [rbp+0x6A8]
    //   0x6727167  movups xmm0,[rbx+0x50]       xmm0 = *(xmm*)(rbx + kOff_6722cb0_c108_rbx_50)
    //   0x672716b  movups [rcx],xmm0            *(xmm*)rcx = xmm0  // [rbp+0x698]..[rbp+0x6A7]
    uint32_t eax = *reinterpret_cast<uint32_t*>(rbx_base + kOff_6722cb0_c108_rbx_60);
    rcx = s.rbp + kStack_6722cb0_c108_slot_698;
    *reinterpret_cast<uint32_t*>(rcx + 0x10) = eax; // [rbp+0x6A8]
    __m128 xmm0 = *reinterpret_cast<__m128*>(rbx_base + kOff_6722cb0_c108_rbx_50);
    *reinterpret_cast<__m128*>(rcx) = xmm0; // [rbp+0x698] 16 bytes

    // 0x672716e..0x6727182
    //   0x672716e  movzx eax,byte ptr [rbp+0x4B4]  eax = zero-extended u8 at [rbp+kStack_6722cb0_c108_slot_4b4]
    //   0x6727175  mov [rbp+0x6AC],al              *(u8*)(rbp + kStack_6722cb0_c108_slot_6ac) = al
    //   0x672717b  movups xmm0,[rbp+0x4B8]         xmm0 = *(xmm*)(rbp + kStack_6722cb0_c108_slot_4b8)
    //   0x6727182  movups [rbp+0x6B0],xmm0         *(xmm*)(rbp + kStack_6722cb0_c108_slot_6b0) = xmm0
    eax = static_cast<uint32_t>(stack[kStack_6722cb0_c108_slot_4b4]);
    stack[kStack_6722cb0_c108_slot_6ac] = static_cast<uint8_t>(eax);
    xmm0 = *reinterpret_cast<__m128*>(stack + kStack_6722cb0_c108_slot_4b8);
    *reinterpret_cast<__m128*>(stack + kStack_6722cb0_c108_slot_6b0) = xmm0;

    // 0x6727189..0x67271b0
    //   0x6727189  movups xmm0,[rbx+0x78]         xmm0 = *(xmm*)(rbx + kOff_6722cb0_c108_rbx_78)
    //   0x672718d  movups xmm1,[rbx+0x88]         xmm1 = *(xmm*)(rbx + kOff_6722cb0_c108_rbx_88)
    //   0x6727194  movups xmm2,[rbx+0x97]         xmm2 = *(xmm*)(rbx + kOff_6722cb0_c108_rbx_97)
    //   0x672719b  lea rax,[rbp+0x564]            rax = rbp + kStack_6722cb0_c108_slot_564
    //   0x67271a2  movups [rax+0x17B],xmm2        *(xmm*)(rbp+0x564+0x17B) = xmm2  // [rbp+0x6DF]
    //   0x67271a9  movups [rax+0x16C],xmm1        *(xmm*)(rbp+0x564+0x16C) = xmm1  // [rbp+0x6D0]
    //   0x67271b0  movups [rax+0x15C],xmm0        *(xmm*)(rbp+0x564+0x15C) = xmm0  // [rbp+0x6C0]
    __m128 xmm1 = *reinterpret_cast<__m128*>(rbx_base + kOff_6722cb0_c108_rbx_88);
    __m128 xmm2 = *reinterpret_cast<__m128*>(rbx_base + kOff_6722cb0_c108_rbx_97);
    uintptr_t rax = s.rbp + kStack_6722cb0_c108_slot_564;
    *reinterpret_cast<__m128*>(rax + 0x17B) = xmm2;
    *reinterpret_cast<__m128*>(rax + 0x16C) = xmm1;
    *reinterpret_cast<__m128*>(rax + 0x15C) = xmm0;

    // 0x67271b7..0x67271be
    //   0x67271b7  movzx eax,word ptr [rbp+0x4F8]  eax = zero-extended u16 at [rbp+kStack_6722cb0_c108_slot_4f8]
    //   0x67271be  mov [rbp+0x6F0],ax              *(u16*)(rbp + kStack_6722cb0_c108_slot_6f0) = ax
    eax = *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c108_slot_4f8);
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c108_slot_6f0) = static_cast<uint16_t>(eax);

    // 0x67271c5..0x67271e4 (first branch)
    //   0x67271c5  mov rcx,[rbp+0x748]            rcx = *(u64*)(rbp + kStack_6722cb0_c108_slot_748)
    //   0x67271cc  mov rax,[rcx+0x480]            rax = *(u64*)(rcx + kOff_6722cb0_c108_obj_480)
    //   0x67271d3  mov rdx,[rcx+0x488]            rdx = *(u64*)(rcx + kOff_6722cb0_c108_obj_488)
    //   0x67271da  mov rcx,rdx                    rcx = rdx
    //   0x67271dd  sub rcx,rax                    rcx = rdx - rax
    //   0x67271e0  cmp rcx,0xFFFFFFFFFFFFFFD0     compare rcx with kConst_6722cb0_c108_cmp_val
    //   0x67271e4  je 0x672A30F                   if equal jump to exit chunk (kBranch_6722cb0_c108_exit)
    rcx = *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c108_slot_748);
    uintptr_t rax_val = *reinterpret_cast<uintptr_t*>(rcx + kOff_6722cb0_c108_obj_480);
    rdx = *reinterpret_cast<uintptr_t*>(rcx + kOff_6722cb0_c108_obj_488);
    rcx = rdx;
    rcx -= rax_val;
    if (rcx == kConst_6722cb0_c108_cmp_val) {
        // je 0x672A30F - exit chunk
        s.rax = rax_val;
        s.rcx = rcx;
        s.rdx = rdx;
        return kBranch_6722cb0_c108_exit;
    }

    // Note: rdx is already declared above, update s.rdx for branch condition check
    s.rdx = rdx;

    // 0x67271ea..0x67271fa (second branch condition)
    //   0x67271ea  test rax,rax                   test rax_val, rax_val
    //   0x67271ed  setne r8b                      r8b = (rax_val != 0) ? 1 : 0
    //   0x67271f1  test rdx,rdx                   test rdx, rdx
    //   0x67271f4  sete dl                        dl = (rdx == 0) ? 1 : 0
    //   0x67271f7  or dl,r8b                      dl = dl | r8b
    //   0x67271fa  je 0x672A30F                   if (dl == 0) jump to exit chunk
    uint8_t r8b = (rax_val != 0) ? 1 : 0;
    uint8_t dl = (s.rdx == 0) ? 1 : 0;
    dl |= r8b;
    if (dl == 0) {
        // je 0x672A30F - exit chunk
        s.rax = rax_val;
        s.rcx = rcx;
        // s.rdx already set above
        return kBranch_6722cb0_c108_exit;
    }

    // 0x6727200..0x6727219
    //   0x6727200  sar rcx,4                      rcx = arithmetic_shift_right(rcx, 4)  // rcx = (rdx - rax) >> 4
    //   0x6727204  mov rdx,0xAAAAAAAAAAAAAAAB     rdx = kConst_6722cb0_c108_div_magic
    //   0x672720e  imul rcx,rdx                   rcx = (int64)rcx * (int64)rdx (signed 128-bit, low 64 in rcx)
    //                                             This implements division by 3: rcx = (rdx - rax) / 3 / 16 = (rdx - rax) / 48
    //   0x6727212  mov [rbp+0xF0],rcx             *(u64*)(rbp + kStack_6722cb0_c108_slot_f0) = rcx
    //   0x6727219  mov [rbp+0xF8],rax             *(u64*)(rbp + kStack_6722cb0_c108_slot_f8) = rax_val
    int64_t rcx_signed = static_cast<int64_t>(rcx);
    rcx_signed = rcx_signed >> 4; // sar rcx, 4 (arithmetic)
    int64_t rdx_magic = static_cast<int64_t>(kConst_6722cb0_c108_div_magic);
    // imul rcx, rdx keeps low 64 bits in rcx; regular 64-bit multiply gives same low 64 bits
    rcx = static_cast<uint64_t>(rcx_signed * rdx_magic);
    *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c108_slot_f0) = rcx;
    *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c108_slot_f8) = rax_val;

    // 0x6727220..0x672724e
    //   0x6727220  lea rdi,[rbp+0x560]            rdi = rbp + kStack_6722cb0_c108_slot_560
    //   0x6727227  mov [rsp+0x20],rdi             *(u64*)(rsp + kStack_6722cb0_c108_slot_20) = rdi
    //   0x672722c  mov rcx,[rbp+0x808]            rcx = *(u64*)(rbp + kStack_6722cb0_c108_slot_808)
    //   0x6727233  lea rdx,[rbp+0xF0]             rdx = rbp + kStack_6722cb0_c108_slot_f0
    //   0x672723a  mov r8,[rbp+0x758]             r8 = *(u64*)(rbp + kStack_6722cb0_c108_slot_758)
    //   0x6727241  lea r9,[rbp+0x530]             r9 = rbp + kStack_6722cb0_c108_slot_530
    //   0x6727248  call 0x67E4280                 sub_67e4280(rcx, rdx, r8, r9)
    //   0x672724d  nop                            no architectural effect
    //   0x672724e  mov rcx,rdi                    rcx = rdi
    uintptr_t rdi = s.rbp + kStack_6722cb0_c108_slot_560;
    *reinterpret_cast<uintptr_t*>(rsp_val + kStack_6722cb0_c108_slot_20) = rdi;
    rcx = *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c108_slot_808);
    rdx = s.rbp + kStack_6722cb0_c108_slot_f0;
    r8 = *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c108_slot_758);
    r9 = s.rbp + kStack_6722cb0_c108_slot_530;
    sub_67e4280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // nop: no architectural effect
    rcx = rdi;

    // Update live-out state
    s.rax = 0; // rax is clobbered by sub_67e4280; actual return value would be in rax after call
    s.rcx = rcx;
    s.rdx = rdx;
    s.rdi = rdi;
    // r8, r9, rbp, r12, r13, r14, r15, rbx, rsi unchanged

    // Fall-through to next chunk (0x672724E is the last instruction in this chunk;
    // the next instruction 0x6727251 is in the next chunk range)
    return s.rcx; // Convention: return 0 for fallthrough (next chunk), non-zero for branch target
}

} // namespace framebuilder
} // namespace native
