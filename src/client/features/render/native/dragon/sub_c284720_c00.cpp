// LIFT 0xc284720 size 0x2024 1.26.62.01 BgfxFrameBuilder slot 11
// CHUNK 0xc284720..0xc2856e8
//
// Chunk c00 of 2: prologue + arg save + member/list construction + allocations
// + pool init + temp build (see docs/data/native_chunks/c284720.tsv line 1).
// Entry: RCX=a0, RDX=a1, R8=a2, R9=a3; stack args a4=[rsp+0x20], a5=[rsp+0x28],
// a6=[rsp+0x30].  Lives in ChunkState_c284720_c00 (declared in
// sub_c284720_c00.h, section 'Chunk state' of docs/functions/c284720.md).
// Exits the chunk at 0xc2856e8 (fallthrough into chunk c01 at loc_c2856e8).
// The 9 cold allocation-failure stubs in chunk 2 jump back into the 9 in-chunk
// labels loc_c2847e7 / loc_c284950 / loc_c284b1c / loc_c284bb0 / loc_c284d3e /
// loc_c284dca / loc_c284f8a / loc_c28511f / loc_c2852e9, which are defined
// below.  Out-of-chunk jump targets (the cold stubs and chunk-2 entry) are
// declared as null statements at the end of the function.

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c284720_c00.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::dragon {

namespace {
// signed 64x64->128 multiply: *lo_out = low 64 bits, return = high 64 bits
// (via MSVC's unsigned intrinsic + sign adjustment).
std::uint64_t mul128(std::int64_t a, std::int64_t b, std::uint64_t& lo_out) {
    std::uint64_t hi = 0;
    std::uint64_t const lo = _umul128(static_cast<std::uint64_t>(a),
                                      static_cast<std::uint64_t>(b), &hi);
    lo_out = lo;
    if (a < 0) hi -= static_cast<std::uint64_t>(b);
    if (b < 0) hi -= static_cast<std::uint64_t>(a);
    return hi;
}
} // namespace

// Verbatim call instructions from the disassembly of [0xc284720, 0xc2856e8).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc284760  call 0xC29AE80
0xc284774  call 0xC2AB950
0xc284799  call 0xE327A10
0xc2847b4  call 0xE32E200
0xc2847d4  call qword ptr [0xF99FFA0]
0xc28483c  call 0xEEC5870
0xc2848ef  call 0xEEC5870
0xc2848f7  call 0xC28A920
0xc28493d  call qword ptr [0xF99FFA0]
0xc2849b4  call 0xEEC5870
0xc284a68  call 0xEEC5870
0xc284a70  call 0xC28A920
0xc284ab2  call 0xC287400
0xc284ad8  call 0xC28F9C0
0xc284b09  call qword ptr [0xF99FFA0]
0xc284b63  call qword ptr [0xF99FFA0]
0xc284b9d  call qword ptr [0xF99FFA0]
0xc284be4  call 0xC2B0AD0
0xc284c2b  call qword ptr [0xF99FFA0]
0xc284c8e  call 0xEEC5870
0xc284cc5  call qword ptr [0xF99FFA0]
0xc284cfa  call qword ptr [0xF99FFA0]
0xc284d2b  call qword ptr [0xF99FFA0]
0xc284db7  call qword ptr [0xF99FFA0]
0xc284e09  call 0xE935700
0xc284ecc  call 0xEEC5870
0xc284f77  call qword ptr [0xF99FFA0]
0xc284fdd  call 0xEEC5920
0xc284fe5  call 0xEEC5930
0xc28510c  call qword ptr [0xF99FFA0]
0xc285147  call 0xEEC6ED0
0xc2852d6  call qword ptr [0xF99FFA0]
0xc285496  call qword ptr [0xF99FFA0]
0xc2854ad  call qword ptr [0xF99FFA0]
0xc2854e8  call qword ptr [0xF99FFA0]
0xc2854fe  call qword ptr [0xF99FFA0]
0xc285514  call qword ptr [0xF99FFA0]
0xc28552a  call qword ptr [0xF99FFA0]
0xc285562  call 0x1995BE0
0xc285579  call 0x5A4C7C0
0xc28558f  call qword ptr [0xF99FFA0]
0xc2855d6  call qword ptr [0xF99FFA0]
0xc285645  call qword ptr [0xF99FFA0]
0xc28566d  call qword ptr [0xF99FFA0]
0xc2856a9  call qword ptr [0xF99FFA0]
0xc2856bf  call qword ptr [0xF99FFA0]
0xc2856e2  call qword ptr [0xF99FFA0]
#endif

// Layout assertions: every slot(this chunk) offsets a frame byte; at least one
// layout static_assert is required by the gate (rule, 2026-12-03).
static_assert(kRbp_c284720_c00_off == 0x80, "c284720 c00: rbp offset in frame");
static_assert(kFrame_c284720_c00_size == 0x380, "c284720 c00: frame size");
static_assert((kRbp_c284720_c00_off + 0x2F0) % 16 == 0,
              "c284720 c00: a6 slot 16-aligned");
static_assert((kRbp_c284720_c00_off + 0x1E8) % 8 == 0,
              "c284720 c00: a0p20 slot 8-aligned");

// step c00: prologue through the last instruction before 0xc2856e8 (exclusive).
void chunk_c284720_c00(ChunkState_c284720_c00& s) {
    auto slot = [&](std::ptrdiff_t off) { return s.slot(off); };
    std::uint64_t xmm0_scratch[2] = {0, 0};  // local XMM0 scratch (caller-saved)

    // 0xc284720..0xc284733: prologue pushes + frame setup
    //   0xc284720  push rbp
    //   0xc284721  push r15
    //   0xc284723  push r14
    //   0xc284725  push r13
    //   0xc284727  push r12
    //   0xc284729  push rsi
    //   0xc28472a  push rdi
    //   0xc28472b  push rbx
    //   0xc28472c  sub rsp,0x2F8
    //   0xc284733  lea rbp,[rsp+0x80]              ; rbp == frame + kRbpOff
    s.rbp = reinterpret_cast<std::uintptr_t>(slot(0));

    // 0xc28473b  movaps [rbp+0x260],xmm7   ; W [rbp+0x260] = saved xmm7
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_xmm7save)) = s.xmm7[0];
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_xmm7save) + 8) = s.xmm7[1];
    // 0xc284742  movaps [rbp+0x250],xmm6   ; W [rbp+0x250] = saved xmm6
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_xmm6save)) = s.xmm6[0];
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_xmm6save) + 8) = s.xmm6[1];
    // 0xc284749  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE  ; W [rbp+0x248] = -2
    *reinterpret_cast<std::int64_t*>(slot(kSlot_c284720_c00_cookie)) = 0xFFFFFFFFFFFFFFFE;

    // 0xc284754  mov rdi,r9              ; rdi = a3
    s.rdi = s.r9;
    // 0xc284757  mov rbx,r8              ; rbx = a2
    s.rbx = s.r8;
    // 0xc28475a  mov r12,rdx             ; r12 = a1
    s.r12 = s.rdx;
    // 0xc28475d  mov rsi,rcx             ; rsi = a0
    s.rsi = s.rcx;
    // 0xc284760  call 0xC29AE80          ; -> sub_c29ae80  (in-set lift callee)
    sub_c29ae80(reinterpret_cast<void*>(s.rcx));
    // 0xc284765  nop
    // 0xc284766  lea r14,[rsi+0x20]      ; r14 = a0+0x20
    s.r14 = s.rsi + 0x20;
    // 0xc28476a  mov rcx,r14             ; rcx = a0+0x20
    s.rcx = s.r14;
    // 0xc28476d  mov [rbp+0x240],rsi     ; W [rbp+0x240] = a0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0save)) = s.rsi;
    // 0xc284774  call 0xC2AB950          ; -> sub_c2ab950  (stl boundary)
    //   rcx = a0+0x20, rdx = a1
    sub_c2ab950(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.r12));
    // 0xc284779  nop
    // 0xc28477a  mov rax,[rbp+0x240]     ; rax = a0
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0save));
    // 0xc284781  lea rcx,[rax+0x28]      ; rcx = a0+0x28
    s.rcx = s.rax + 0x28;
    // 0xc284785  mov [rbp+0x210],rcx     ; W [rbp+0x210] = a0+0x28
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0p28)) = s.rcx;
    // 0xc28478c  mov rdx,r12             ; rdx = a1
    s.rdx = s.r12;
    // 0xc28478f  mov [rbp+0x1E8],r14     ; W [rbp+0x1E8] = a0+0x20 (live out)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0p20)) = s.r14;
    // 0xc284796  mov r8,r14              ; r8 = a0+0x20
    s.r8 = s.r14;
    // 0xc284799  call 0xE327A10          ; -> sub_e327a10  (stl boundary)
    //   rcx = a0+0x28, rdx = a1, r8 = a0+0x20
    sub_e327a10(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc28479e  nop
    // 0xc28479f  mov rsi,[rbp+0x240]     ; rsi = a0
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0save));
    // 0xc2847a6  lea rcx,[rsi+0x38]      ; rcx = a0+0x38
    s.rcx = s.rsi + 0x38;
    // 0xc2847aa  mov [rbp+0x218],rcx     ; W [rbp+0x218] = a0+0x38
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0p38)) = s.rcx;
    // 0xc2847b1  mov rdx,r12             ; rdx = a1
    s.rdx = s.r12;
    // 0xc2847b4  call 0xE32E200          ; -> sub_e32e200  (stl boundary)
    //   rcx = a0+0x38, rdx = a1
    sub_e32e200(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // 0xc2847b9  nop
    // 0xc2847ba  xorps xmm0,xmm0         ; xmm0 = 0
    // 0xc2847bd  movups [rsi+0x40],xmm0  ; W [a0+0x40] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x48) = 0;

    // 0xc2847c1  mov rcx,[0x1233E1A8]        ; rcx = &data_1233e1a8 (global)
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc2847c8  mov rax,[rcx]               ; rax = *global
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc2847cb  mov rax,[rax+8]             ; rax = vtable[1] = allocator fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc2847cf  mov edx,0x50                ; edx = 0x50 (size)
    s.rdx = 0x50;
    // 0xc2847d4  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 guard; real target = RAX
    //   rcx = allocator, rdx = size, rax = alloc fn
    {
        void* const alloc_fn = reinterpret_cast<void*>(s.rax);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), 0x50, alloc_fn));
    }
    // 0xc2847da  nop
    // 0xc2847db  mov r14,rax                 ; r14 = alloc result (0x50 block)
    s.r14 = s.rax;
    // 0xc2847de  test rax,rax                ; if alloc failed
    // 0xc2847e1  je 0xC28669A                ;   goto cold-resume (out of chunk)
    if (s.rax == 0) goto loc_c28669a;
loc_c2847e7:  // 0xc2847e7  (cold-resume resume target; rax = fresh block)
    // 0xc2847e7  mov rsi,[rbp+0x240]         ; rsi = a0
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0save));
    // 0xc2847ee  lea rax,[rsi+0x40]          ; rax = &a0+0x40
    s.rax = s.rsi + 0x40;
    // 0xc2847f2  mov [rbp+0x1F0],rax         ; W [rbp+0x1F0] = &a0+0x40 (live out)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_list40)) = s.rax;
    // 0xc2847f9  mov [r14],r14               ; W [r14+0x0] = r14 (list self-ptr)
    *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x00) = s.r14;
    // 0xc2847fc  mov [r14+8],r14             ; W [r14+0x8] = r14 (list self-ptr)
    *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x08) = s.r14;
    // 0xc284800  mov [rsi+0x40],r14          ; W [a0+0x40] = r14
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x40) = s.r14;
    // 0xc284804  lea rcx,[rsi+0x68]          ; rcx = &a0+0x68
    s.rcx = s.rsi + 0x68;
    // 0xc284808  xorps xmm6,xmm6             ; xmm6 = 0
    s.xmm6[0] = 0; s.xmm6[1] = 0;
    // 0xc28480b  movups [rsi+0x70],xmm6      ; W [a0+0x70] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x70) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x78) = 0;
    // 0xc28480f  movups [rsi+0x80],xmm6      ; W [a0+0x80] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x80) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x88) = 0;
    // 0xc284816  movups [rsi+0x90],xmm6      ; W [a0+0x90] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x90) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x98) = 0;
    // 0xc28481d  movups [rsi+0xA0],xmm6      ; W [a0+0xA0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xA0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xA8) = 0;
    // 0xc284824  mov qword ptr [rsi+0xB0],0  ; W [a0+0xB0] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0xB0) = 0;
    // 0xc28482f  movups [rsi+0x50],xmm6      ; W [a0+0x50] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x50) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x58) = 0;
    // 0xc284833  movups [rsi+0x5C],xmm6      ; W [a0+0x5C] = 0 (16 bytes, overlaps)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x5C) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x64) = 0;
    // 0xc284837  mov edx,2                   ; edx = 2
    s.rdx = 2;
    // 0xc28483c  call 0xEEC5870              ; IAT thunk -> slot 0xF9A75A0
    //   rcx = &a0+0x68, rdx = 2
    s.rax = reinterpret_cast<std::uintptr_t>(
        slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                  reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx)));
    // 0xc284841  movups [rsi+0xB8],xmm6      ; W [a0+0xB8] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xB8) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xC0) = 0;
    // 0xc284848  mov rax,[rbx]               ; rax = [a2+0x0] (flag word)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x00);
    // 0xc28484b  mov rcx,[rbp+0x210]         ; rcx = a0+0x28
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0p28));
    // 0xc284852  mov [rsi+0xC8],rcx          ; W [a0+0xC8] = a0+0x28
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0xC8) = s.rcx;
    // 0xc284859  bt rax,0x20                 ; CF = bit 0x20 of [a2+0]
    // 0xc28485e  mov ecx,0x400000            ; ecx = 0x400000
    s.rcx = 0x400000;
    // 0xc284863  cmovb ecx,eax               ; if CF, ecx = eax
    if (s.rax & (1ui64 << 0x20)) {
        s.rcx = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(s.rax));
    }
    // 0xc284866  mov dword ptr [rsi+0xD0],0x400000  ; W [a0+0xD0] = 0x400000
    *reinterpret_cast<std::uint32_t*>(s.rsi + 0xD0) = 0x400000;
    // 0xc284870  setae [rsi+0xD4]            ; W [a0+0xD4] = (CF==0) ? 1 : 0
    *reinterpret_cast<std::uint8_t*>(s.rsi + 0xD4) =
        ((s.rax & (1ui64 << 0x20)) == 0) ? 1u : 0u;
    // 0xc284877  mov [rbp+0x1A0],ecx         ; W [rbp+0x1A0] = ecx
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_flagECX)) = s.rcx;
    // 0xc28487d  mov dword ptr [rbp+0x1A4],0x400000  ; W [rbp+0x1A4] = 0x400000
    *reinterpret_cast<std::uint32_t*>(slot(kSlot_c284720_c00_flagDW)) = 0x400000;
    // 0xc284887  lea r14,[rbp+0x1A8]         ; r14 = &[rbp+0x1A8]
    s.r14 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_list1D8));
    // 0xc28488e  mov rax,[rbp+0x1A0]         ; rax = ecx
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_flagECX));
    // 0xc284895  mov [rsi+0xD8],rax          ; W [a0+0xD8] = ecx
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0xD8) = s.rax;
    // 0xc28489c  movups [rbp+0x1A8],xmm6     ; W [rbp+0x1A8] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_list1D8)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_list1D8) + 8) = 0;
    // 0xc2848a3  mov qword ptr [rbp+0x1B8],0 ; W [rbp+0x1B8] = 0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_zero1B8)) = 0;
    // 0xc2848ae  lea rcx,[rsi+0xF8]          ; rcx = &a0+0xF8
    s.rcx = s.rsi + 0xF8;
    // 0xc2848b5  movups [rsi+0x130],xmm6     ; W [a0+0x130] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x130) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x138) = 0;
    // 0xc2848bc  movups [rsi+0x120],xmm6     ; W [a0+0x120] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x120) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x128) = 0;
    // 0xc2848c3  movups [rsi+0x110],xmm6     ; W [a0+0x110] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x110) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x118) = 0;
    // 0xc2848ca  movups [rsi+0x100],xmm6     ; W [a0+0x100] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x100) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x108) = 0;
    // 0xc2848d1  movups [rsi+0xF0],xmm6      ; W [a0+0xF0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xF0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xF8) = 0;
    // 0xc2848d8  movups [rsi+0xE0],xmm6      ; W [a0+0xE0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xE0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xE8) = 0;
    // 0xc2848df  mov qword ptr [rsi+0x140],0 ; W [a0+0x140] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x140) = 0;
    // 0xc2848ea  mov edx,2                   ; edx = 2
    s.rdx = 2;
    // 0xc2848ef  call 0xEEC5870              ; IAT thunk -> slot 0xF9A75A0
    //   rcx = &a0+0xF8, rdx = 2
    s.rax = reinterpret_cast<std::uintptr_t>(
        slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                  reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx)));
    // 0xc2848f4  mov rcx,r14                 ; rcx = &[rbp+0x1A8]
    s.rcx = s.r14;
    // 0xc2848f7  call 0xC28A920              ; -> sub_c28a920  (in-set lift callee)
    sub_c28a920(reinterpret_cast<void*>(s.rcx));
    // 0xc2848fc  mov word ptr [rsi+0x1C8],4  ; W [a0+0x1C8] = 4 (16-bit)
    *reinterpret_cast<std::uint16_t*>(s.rsi + 0x1C8) = 4;
    // 0xc284905  mov dword ptr [rsi+0x148],0x200  ; W [a0+0x148] = 0x200
    *reinterpret_cast<std::uint32_t*>(s.rsi + 0x148) = 0x200;
    // 0xc28490f  mov word ptr [rsi+0x14C],0xFF04  ; W [a0+0x14C] = 0xFF04 (16-bit)
    *reinterpret_cast<std::uint16_t*>(s.rsi + 0x14C) = 0xFF04;
    // 0xc284918  mov qword ptr [rsi+0x1C0],1  ; W [a0+0x1C0] = 1
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x1C0) = 1;
    // 0xc284923  movups [rsi+0x1D0],xmm6     ; W [a0+0x1D0] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1D0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1D8) = 0;
    // 0xc28492a  mov rcx,[0x1233E1A8]        ; rcx = &data_1233e1a8
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc284931  mov rax,[rcx]               ; rax = *global
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284934  mov rax,[rax+8]             ; rax = vtable[1] = allocator fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc284938  mov edx,0x50                ; edx = 0x50 (size)
    s.rdx = 0x50;
    // 0xc28493d  call qword ptr [0xF99FFA0]  ; real target = RAX
    {
        void* const alloc_fn = reinterpret_cast<void*>(s.rax);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), 0x50, alloc_fn));
    }
    // 0xc284943  nop
    // 0xc284944  mov r14,rax                 ; r14 = alloc result (2nd 0x50 block)
    s.r14 = s.rax;
    // 0xc284947  test rax,rax                ; if alloc failed
    // 0xc28494a  je 0xC2866AA                ;   goto cold-resume (out of chunk)
    if (s.rax == 0) goto loc_c2866aa;
loc_c284950:  // 0xc284950  (cold-resume resume target; rax = fresh block)
    // 0xc284950  mov rsi,[rbp+0x240]         ; rsi = a0
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0save));
    // 0xc284957  lea rax,[rsi+0x1D0]         ; rax = &a0+0x1D0
    s.rax = s.rsi + 0x1D0;
    // 0xc28495e  mov [rbp+0x1F8],rax         ; W [rbp+0x1F8] = &a0+0x1D0 (live out)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_list1D0)) = s.rax;
    // 0xc284965  mov [r14],r14               ; W [r14+0x0] = r14 (list self-ptr)
    *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x00) = s.r14;
    // 0xc284968  mov [r14+8],r14             ; W [r14+0x8] = r14 (list self-ptr)
    *reinterpret_cast<std::uintptr_t*>(s.r14 + 0x08) = s.r14;
    // 0xc28496c  mov [rsi+0x1D0],r14         ; W [a0+0x1D0] = r14
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x1D0) = s.r14;
    // 0xc284973  lea rcx,[rsi+0x1F8]         ; rcx = &a0+0x1F8
    s.rcx = s.rsi + 0x1F8;
    // 0xc28497a  movups [rsi+0x200],xmm6     ; W [a0+0x200] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x200) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x208) = 0;
    // 0xc284981  movups [rsi+0x210],xmm6     ; W [a0+0x210] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x210) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x218) = 0;
    // 0xc284988  movups [rsi+0x220],xmm6     ; W [a0+0x220] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x220) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x228) = 0;
    // 0xc28498f  movups [rsi+0x230],xmm6     ; W [a0+0x230] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x230) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x238) = 0;
    // 0xc284996  mov qword ptr [rsi+0x240],0 ; W [a0+0x240] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x240) = 0;
    // 0xc2849a1  movups [rsi+0x1E0],xmm6     ; W [a0+0x1E0] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1E0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1E8) = 0;
    // 0xc2849a8  movups [rsi+0x1EC],xmm6     ; W [a0+0x1EC] = 0 (16 bytes, overlaps)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1EC) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1F4) = 0;
    // 0xc2849af  mov edx,2                   ; edx = 2
    s.rdx = 2;
    // 0xc2849b4  call 0xEEC5870              ; IAT thunk -> slot 0xF9A75A0
    //   rcx = &a0+0x1F8, rdx = 2
    s.rax = reinterpret_cast<std::uintptr_t>(
        slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                  reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx)));
    // 0xc2849b9  movups [rsi+0x248],xmm6     ; W [a0+0x248] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x248) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x250) = 0;
    // 0xc2849c0  mov rax,[rbx+8]             ; rax = [a2+0x8] (flag word)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x08);
    // 0xc2849c4  mov rcx,[rbp+0x218]         ; rcx = a0+0x38
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0p38));
    // 0xc2849cb  mov [rsi+0x258],rcx         ; W [a0+0x258] = a0+0x38
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x258) = s.rcx;
    // 0xc2849d2  bt rax,0x20                 ; CF = bit 0x20 of [a2+8]
    // 0xc2849d7  mov ecx,0x100000            ; ecx = 0x100000
    s.rcx = 0x100000;
    // 0xc2849dc  cmovb ecx,eax               ; if CF, ecx = eax
    if (s.rax & (1ui64 << 0x20)) {
        s.rcx = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(s.rax));
    }
    // 0xc2849df  mov dword ptr [rsi+0x260],0x100000  ; W [a0+0x260] = 0x100000
    *reinterpret_cast<std::uint32_t*>(s.rsi + 0x260) = 0x100000;
    // 0xc2849e9  setae [rsi+0x264]           ; W [a0+0x264] = (CF==0) ? 1 : 0
    *reinterpret_cast<std::uint8_t*>(s.rsi + 0x264) =
        ((s.rax & (1ui64 << 0x20)) == 0) ? 1u : 0u;
    // 0xc2849f0  mov [rbp+0x1A0],ecx         ; W [rbp+0x1A0] = ecx
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_flagECX)) = s.rcx;
    // 0xc2849f6  mov dword ptr [rbp+0x1A4],0x100000  ; W [rbp+0x1A4] = 0x100000
    *reinterpret_cast<std::uint32_t*>(slot(kSlot_c284720_c00_flagDW)) = 0x100000;
    // 0xc284a00  lea rbx,[rbp+0x1A8]         ; rbx = &[rbp+0x1A8]
    s.rbx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_list1D8));
    // 0xc284a07  mov rax,[rbp+0x1A0]         ; rax = ecx
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_flagECX));
    // 0xc284a0e  mov [rsi+0x268],rax         ; W [a0+0x268] = ecx
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x268) = s.rax;
    // 0xc284a15  movups [rbp+0x1A8],xmm6     ; W [rbp+0x1A8] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_list1D8)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_list1D8) + 8) = 0;
    // 0xc284a1c  mov qword ptr [rbp+0x1B8],0 ; W [rbp+0x1B8] = 0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_zero1B8)) = 0;
    // 0xc284a27  lea rcx,[rsi+0x288]         ; rcx = &a0+0x288
    s.rcx = s.rsi + 0x288;
    // 0xc284a2e  movups [rsi+0x2C0],xmm6     ; W [a0+0x2C0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x2C0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x2C8) = 0;
    // 0xc284a35  movups [rsi+0x2B0],xmm6     ; W [a0+0x2B0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x2B0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x2B8) = 0;
    // 0xc284a3c  movups [rsi+0x2A0],xmm6     ; W [a0+0x2A0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x2A0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x2A8) = 0;
    // 0xc284a43  movups [rsi+0x290],xmm6     ; W [a0+0x290] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x290) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x298) = 0;
    // 0xc284a4a  movups [rsi+0x280],xmm6     ; W [a0+0x280] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x280) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x288) = 0;
    // 0xc284a51  movups [rsi+0x270],xmm6     ; W [a0+0x270] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x270) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x278) = 0;
    // 0xc284a58  mov qword ptr [rsi+0x2D0],0 ; W [a0+0x2D0] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x2D0) = 0;
    // 0xc284a63  mov edx,2                   ; edx = 2
    s.rdx = 2;
    // 0xc284a68  call 0xEEC5870              ; IAT thunk -> slot 0xF9A75A0
    //   rcx = &a0+0x288, rdx = 2
    s.rax = reinterpret_cast<std::uintptr_t>(
        slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                  reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx)));
    // 0xc284a6d  mov rcx,rbx                 ; rcx = &[rbp+0x1A8]
    s.rcx = s.rbx;
    // 0xc284a70  call 0xC28A920              ; -> sub_c28a920  (in-set lift callee)
    sub_c28a920(reinterpret_cast<void*>(s.rcx));
    // 0xc284a75  mov qword ptr [rbp+0xC8],0  ; W [rbp+0xC8] = 0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_releaseR)) = 0;
    // 0xc284a80  mov rax,[rbp+0x2F0]         ; rax = a6
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a6));
    // 0xc284a87  mov rcx,[rax+0x38]          ; rcx = [a6+0x38]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x38);
    // 0xc284a8b  test rcx,rcx                ; if rcx != 0
    // 0xc284a8e  je short 0xC284AAB          ;   skip release
    if (s.rcx == 0) goto loc_c284aab;
    // 0xc284a90  mov rax,[rcx]               ; rax = *[rcx] (vtable)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284a93  mov rax,[rax]               ; rax = vtable[0] (release fn ptr)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc284a96  lea rdx,[rbp+0x90]          ; rdx = &[rbp+0x90]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_rdx90));
    // 0xc284a9d  call qword ptr [0xF99FFA0]  ; real target = RAX (vtable[0])
    //   rcx = [a6+0x38], rdx = &[rbp+0x90], rax = release fn
    {
        void* const release_fn = reinterpret_cast<void*>(s.rax);
        vtable_release(reinterpret_cast<void*>(s.rcx), release_fn);
        s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rdx90));
    }
loc_c284aab:  // 0xc284aab  (join point)
    // 0xc284aab  lea rcx,[rbp-0x58]          ; rcx = &[rbp-0x58]
    s.rcx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_local58));
    // 0xc284aaf  mov rdx,rdi                 ; rdx = rdi (=a0+0x20 copy)
    s.rdx = s.rdi;
    // 0xc284ab2  call 0xC287400              ; -> sub_c287400  (in-set lift callee)
    //   rcx = &[rbp-0x58], rdx = a0+0x20
    sub_c287400(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // 0xc284ab7  nop
    // 0xc284ab8  mov rsi,[rbp+0x240]         ; rsi = a0
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0save));
    // 0xc284abf  lea rcx,[rsi+0x2D8]         ; rcx = &a0+0x2D8
    s.rcx = s.rsi + 0x2D8;
    // 0xc284ac6  lea rdx,[rbp-0x58]          ; rdx = &[rbp-0x58]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_local58));
    // 0xc284aca  lea r8,[rbp+0x90]           ; r8 = &[rbp+0x90]
    s.r8 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_rdx90));
    // 0xc284ad1  mov [rbp+0x198],rcx         ; W [rbp+0x198] = &a0+0x2D8 (live out)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_list2D8)) = s.rcx;
    // 0xc284ad8  call 0xC28F9C0              ; -> sub_c28f9c0  (in-set lift callee)
    //   rcx = &a0+0x2D8, rdx = &[rbp-0x58], r8 = &[rbp+0x90]
    sub_c28f9c0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc284add  nop
    // 0xc284ade  lea rax,[rsi+0x490]         ; rax = &a0+0x490
    s.rax = s.rsi + 0x490;
    // 0xc284ae5  mov [rbp+0x118],rax         ; W [rbp+0x118] = &a0+0x490 (live out)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_obj490)) = s.rax;
    // 0xc284aec  xorps xmm0,xmm0             ; xmm0 = 0
    // 0xc284aef  movups [rsi+0x490],xmm0     ; W [a0+0x490] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x490) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x498) = 0;

    // 0xc284af6  mov rcx,[0x1233E1A8]        ; rcx = &data_1233e1a8
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc284afd  mov rax,[rcx]               ; rax = *global
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284b00  mov rax,[rax+8]             ; rax = vtable[1] = allocator fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc284b04  mov edx,0x288               ; edx = 0x288 (size)
    s.rdx = 0x288;
    // 0xc284b09  call qword ptr [0xF99FFA0]  ; real target = RAX (alloc 0x288 block)
    {
        void* const alloc_fn = reinterpret_cast<void*>(s.rax);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), 0x288, alloc_fn));
    }
    // 0xc284b0f  nop
    // 0xc284b10  mov rsi,rax                 ; rsi = 0x288-byte object
    s.rsi = s.rax;
    // 0xc284b13  test rax,rax                ; if alloc failed
    // 0xc284b16  je 0xC2866BA                ;   goto cold-resume (out of chunk)
    if (s.rax == 0) goto loc_c2866ba;
loc_c284b1c:  // 0xc284b1c  (cold-resume resume target; rax = fresh block)
    // 0xc284b1c  mov r14,0x100000001         ; r14 = refcount 0x100000001
    s.r14 = 0x100000001;
    // 0xc284b26  mov [rsi+8],r14             ; W [obj+0x8] = refcount
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 8) = s.r14;
    // 0xc284b2a  lea rax,[0xF478F70]         ; rax = &data_f478f70 (vtable)
    s.rax = RewriteRegistry::imageBase() + 0xF478F70;
    // 0xc284b31  mov [rbp+0x238],rsi         ; W [rbp+0x238] = obj (live out)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_288obj)) = s.rsi;
    // 0xc284b38  mov [rsi],rax               ; W [obj+0x0] = vtable
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x00) = s.rax;
    // 0xc284b3b  mov qword ptr [rbp+0x88],0  ; W [rbp+0x88] = 0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel88)) = 0;
    // 0xc284b46  mov rax,[rbp+0x2E0]         ; rax = a4
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a4));
    // 0xc284b4d  mov rcx,[rax+0xA8]          ; rcx = [a4+0xA8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rax + 0xA8);
    // 0xc284b54  test rcx,rcx                ; if rcx != 0
    // 0xc284b57  je short 0xC284B78          ;   skip release
    if (s.rcx == 0) goto loc_c284b78;
    // 0xc284b59  mov rax,[rcx]               ; rax = *[rcx] (vtable)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284b5c  mov rax,[rax]               ; rax = vtable[0] (release fn)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc284b5f  lea rdx,[rbp+0x50]          ; rdx = &[rbp+0x50]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_releaseP));
    // 0xc284b63  call qword ptr [0xF99FFA0]  ; real target = RAX (release [a4+0xA8])
    //   rcx = [a4+0xA8], rdx = &[rbp+0x50], rax = release fn; rax = return value
    s.rax = vtable_release(reinterpret_cast<void*>(s.rcx),
                           reinterpret_cast<void*>(s.rax));
loc_c284b78:  // 0xc284b78  (join point)
    // 0xc284b78  xorps xmm0,xmm0             ; xmm0 = 0
    // 0xc284b7b  movaps [rbp+0xD0],xmm0      ; W [rbp+0xD0] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_xmm0sv)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_xmm0sv) + 8) = 0;
    // 0xc284b82  mov r15d,[rax+0x58]         ; r15d = [a4+0x58] (rax still = a4)
    s.r15 = static_cast<std::uintptr_t>(
        static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(s.rax + 0x58)));
    // 0xc284b86  movups xmm6,[rax+0x48]      ; xmm6 = [a4+0x48] (16 bytes)
    s.xmm6[0] = *reinterpret_cast<std::uint64_t*>(s.rax + 0x48);
    s.xmm6[1] = *reinterpret_cast<std::uint64_t*>(s.rax + 0x50);
    // 0xc284b8a  mov rcx,[0x1233E1A8]        ; rcx = &data_1233e1a8
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc284b91  mov rax,[rcx]               ; rax = *global
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284b94  mov rax,[rax+8]             ; rax = vtable[1] = allocator fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc284b98  mov edx,0x40                ; edx = 0x40 (size)
    s.rdx = 0x40;
    // 0xc284b9d  call qword ptr [0xF99FFA0]  ; real target = RAX (alloc 0x40 block)
    {
        void* const alloc_fn = reinterpret_cast<void*>(s.rax);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), 0x40, alloc_fn));
    }
    // 0xc284ba3  nop
    // 0xc284ba4  mov rsi,rax                 ; rsi = alloc result (0x40 block)
    s.rsi = s.rax;
    // 0xc284ba7  test rax,rax                ; if alloc failed
    // 0xc284baa  je 0xC2866CA                ;   goto cold-resume (out of chunk)
    if (s.rax == 0) goto loc_c2866ca;
loc_c284bb0:  // 0xc284bb0  (cold-resume resume target; rax = fresh block)
    // 0xc284bb0  xorps xmm0,xmm0             ; xmm0 = 0
    // 0xc284bb3  movaps [rsi+0x30],xmm0      ; W [obj40+0x30] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x38) = 0;
    // 0xc284bb7  movaps [rsi+0x20],xmm0      ; W [obj40+0x20] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x28) = 0;
    // 0xc284bbb  movaps [rsi+0x10],xmm0      ; W [obj40+0x10] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x18) = 0;
    // 0xc284bbf  movaps [rsi],xmm0           ; W [obj40+0x0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x00) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x08) = 0;
    // 0xc284bc2  mov dword ptr [rbp+0x1A0],0 ; W [rbp+0x1A0] = 0
    *reinterpret_cast<std::uint32_t*>(slot(kSlot_c284720_c00_flagECX)) = 0;
    // 0xc284bcc  lea rdx,[rbp+0x1A0]         ; rdx = &[rbp+0x1A0]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_flagECX));
    // 0xc284bd3  lea r8,[rbp+0x160]          ; r8 = &[rbp+0x160]
    s.r8 = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_str160));
    // 0xc284bda  mov rcx,rsi                 ; rcx = obj40
    s.rcx = s.rsi;
    // 0xc284bdd  mov [rbp+0x230],rsi         ; W [rbp+0x230] = obj40
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel230)) = s.rsi;
    // 0xc284be4  call 0xC2B0AD0              ; -> sub_c2b0ad0  (stl boundary)
    //   rcx = obj40, rdx = &[rbp+0x1A0], r8 = &[rbp+0x160]
    sub_c2b0ad0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc284be9  nop
    // 0xc284bea  mov rsi,[rbp+0x238]         ; rsi = obj (0x288-byte object)
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_288obj));
    // 0xc284bf1  lea rax,[rsi+0x10]          ; rax = &obj+0x10
    s.rax = s.rsi + 0x10;
    // 0xc284bf5  mov [rbp+0x220],rax         ; W [rbp+0x220] = &obj+0x10 (live out)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_obj10)) = s.rax;
    // 0xc284bfc  mov rax,[rbp+0x230]         ; rax = obj40
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel230));
    // 0xc284c03  mov [rsi+0x10],rax          ; W [obj+0x10] = obj40
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x10) = s.rax;
    // 0xc284c07  mov qword ptr [rbp+0x1D8],0 ; W [rbp+0x1D8] = 0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel1D8)) = 0;
    // 0xc284c12  mov rcx,[rbp+0x88]          ; rcx = release result
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel88));
    // 0xc284c19  test rcx,rcx                ; if rcx != 0
    // 0xc284c1c  je short 0xC284C40          ;   skip release
    if (s.rcx == 0) goto loc_c284c40;
    // 0xc284c1e  mov rax,[rcx]               ; rax = *[rcx] (vtable)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284c21  mov rax,[rax]               ; rax = vtable[0] (release fn)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc284c24  lea rdx,[rbp+0x1A0]         ; rdx = &[rbp+0x1A0]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_flagECX));
    // 0xc284c2b  call qword ptr [0xF99FFA0]  ; real target = RAX (release rel88 obj)
    {
        void* const release_fn = reinterpret_cast<void*>(s.rax);
        vtable_release(reinterpret_cast<void*>(s.rcx), release_fn);
    }
loc_c284c40:  // 0xc284c40  (join point)
    // 0xc284c40  lea rax,[rsi+0x20]          ; rax = &obj+0x20
    s.rax = s.rsi + 0x20;
    // 0xc284c44  lea rcx,[rsi+0x70]          ; rcx = &obj+0x70
    s.rcx = s.rsi + 0x70;
    // 0xc284c48  xorps xmm7,xmm7             ; xmm7 = 0
    s.xmm7[0] = 0; s.xmm7[1] = 0;
    // 0xc284c4b  movups [rsi+0xA8],xmm7      ; W [obj+0xA8] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xA8) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xB0) = 0;
    // 0xc284c52  movups [rsi+0x98],xmm7      ; W [obj+0x98] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x98) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0xA0) = 0;
    // 0xc284c59  movups [rsi+0x88],xmm7      ; W [obj+0x88] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x88) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x90) = 0;
    // 0xc284c60  movups [rsi+0x78],xmm7      ; W [obj+0x78] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x78) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x80) = 0;
    // 0xc284c64  mov qword ptr [rsi+0xB8],0  ; W [obj+0xB8] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0xB8) = 0;
    // 0xc284c6f  movups [rax+0x40],xmm7      ; W [obj+0x60] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x60) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x68) = 0;
    // 0xc284c73  movups [rax+0x30],xmm7      ; W [obj+0x50] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x50) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x58) = 0;
    // 0xc284c77  movups [rax+0x20],xmm7      ; W [obj+0x40] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x48) = 0;
    // 0xc284c7b  movups [rax+0x10],xmm7      ; W [obj+0x30] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x38) = 0;
    // 0xc284c7f  movups [rax],xmm7           ; W [obj+0x20] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x28) = 0;
    // 0xc284c82  mov dword ptr [rax+0x50],0  ; W [obj+0x70] = 0
    *reinterpret_cast<std::uint32_t*>(s.rsi + 0x70) = 0;
    // 0xc284c89  mov edx,2                   ; edx = 2
    s.rdx = 2;
    // 0xc284c8e  call 0xEEC5870              ; IAT thunk -> slot 0xF9A75A0
    //   rcx = &obj+0x70, rdx = 2
    s.rax = reinterpret_cast<std::uintptr_t>(
        slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                  reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx)));
    // 0xc284c93  lea rax,[rsi+0xC0]          ; rax = &obj+0xC0
    s.rax = s.rsi + 0xC0;
    // 0xc284c9a  mov [rbp+0x228],rax         ; W [rbp+0x228] = &obj+0xC0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_relDQ)) = s.rax;
    // 0xc284ca1  mov qword ptr [rsi+0xF8],0  ; W [obj+0xF8] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0xF8) = 0;
    // 0xc284cac  mov rcx,[rbp+0x1D8]         ; rcx = release result
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel1D8));
    // 0xc284cb3  test rcx,rcx                ; if rcx != 0
    // 0xc284cb6  je short 0xC284D00          ;   skip release
    if (s.rcx == 0) goto loc_c284d00;
    // 0xc284cb8  mov rax,[rcx]               ; rax = *[rcx] (vtable)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284cbb  mov rax,[rax]               ; rax = vtable[0] (release fn)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc284cbe  mov rdx,[rbp+0x228]         ; rdx = &obj+0xC0
    s.rdx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_relDQ));
    // 0xc284cc5  call qword ptr [0xF99FFA0]  ; real target = RAX (release; rax = return)
    s.rax = vtable_release(reinterpret_cast<void*>(s.rcx),
                           reinterpret_cast<void*>(s.rax));
loc_c284d00:  // 0xc284d00  (join point)
    // 0xc284ccc  mov rsi,[rbp+0x238]         ; rsi = obj (0x288-byte object)
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_288obj));
    // 0xc284cd3  mov [rsi+0xF8],rax          ; W [obj+0xF8] = rax
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0xF8) = s.rax;
    // 0xc284cda  mov rcx,[rbp+0x1D8]         ; rcx = release result
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel1D8));
    // 0xc284ce1  test rcx,rcx                ; if rcx != 0
    // 0xc284ce4  lea rax,[rbp+0x1A0]         ; rax = &[rbp+0x1A0]
    s.rax = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_flagECX));
    // 0xc284ceb  je short 0xC284D00          ;   skip
    if (s.rcx == 0) goto loc_c284d00b;
    // 0xc284ced  cmp rcx,rax                 ; rcx == &[rbp+0x1A0] ?
    // 0xc284cf0  setne dl                    ; dl = (rcx != &flagECX)
    s.rdx = (s.rcx != s.rax) ? 1 : 0;
    // 0xc284cf3  mov rax,[rcx]               ; rax = *[rcx] (vtable)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284cf6  mov rax,[rax+0x20]          ; rax = vtable[0x20/8] (release fn)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x20);
    // 0xc284cfa  call qword ptr [0xF99FFA0]  ; real target = RAX (release)
    {
        void* const release_fn = reinterpret_cast<void*>(s.rax);
        vtable_release(reinterpret_cast<void*>(s.rcx), release_fn);
    }
loc_c284d00b: // 0xc284d00  (second join point)
    // 0xc284d00  movups [rsi+0x118],xmm7     ; W [obj+0x118] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x118) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x120) = 0;
    // 0xc284d07  movups [rsi+0x100],xmm7     ; W [obj+0x100] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x100) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x108) = 0;
    // 0xc284d0e  mov dword ptr [rsi+0x110],0 ; W [obj+0x110] = 0
    *reinterpret_cast<std::uint32_t*>(s.rsi + 0x110) = 0;
    // 0xc284d18  mov rcx,[0x1233E1A8]        ; rcx = &data_1233e1a8
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc284d1f  mov rax,[rcx]               ; rax = *global
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284d22  mov rax,[rax+8]             ; rax = vtable[1] = allocator fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc284d26  mov edx,0xD8                ; edx = 0xD8 (size)
    s.rdx = 0xD8;
    // 0xc284d2b  call qword ptr [0xF99FFA0]  ; real target = RAX (alloc 0xD8 block)
    {
        void* const alloc_fn = reinterpret_cast<void*>(s.rax);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), 0xD8, alloc_fn));
    }
    // 0xc284d31  nop
    // 0xc284d32  mov rdi,rax                 ; rdi = alloc result (0xD8 block)
    s.rdi = s.rax;
    // 0xc284d35  test rax,rax                ; if alloc failed
    // 0xc284d38  je 0xC2866DA                ;   goto cold-resume (out of chunk)
    if (s.rax == 0) goto loc_c2866da;
loc_c284d3e:  // 0xc284d3e  (cold-resume resume target; rax = fresh block)
    // 0xc284d3e  mov rax,[rbp+0x238]         ; rax = obj
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_288obj));
    // 0xc284d45  lea rcx,[rax+0x118]         ; rcx = &obj+0x118
    s.rcx = s.rax + 0x118;
    // 0xc284d4c  mov [rbp+0x230],rcx         ; W [rbp+0x230] = &obj+0x118
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel230)) = s.rcx;
    // 0xc284d53  mov [rdi],rdi               ; W [rdi+0x0] = rdi (list self-ptr)
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x00) = s.rdi;
    // 0xc284d56  mov [rdi+8],rdi             ; W [rdi+0x8] = rdi (list self-ptr)
    *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x08) = s.rdi;
    // 0xc284d5a  mov [rax+0x118],rdi         ; W [obj+0x118] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x118) = s.rdi;
    // 0xc284d61  lea rcx,[rax+0x128]         ; rcx = &obj+0x128
    s.rcx = s.rax + 0x128;
    // 0xc284d68  mov [rbp+0x1E0],rcx         ; W [rbp+0x1E0] = &obj+0x128 (live out)
    *reinterpret_cast<std::uintptr_t*>(slot(0x1E0)) = s.rcx;
    // 0xc284d6f  xorps xmm0,xmm0             ; xmm0 = 0
    // 0xc284d72  movups [rax+0x128],xmm0     ; W [obj+0x128] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(s.rax + 0x128) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rax + 0x130) = 0;
    // 0xc284d79  mov qword ptr [rax+0x138],0 ; W [obj+0x138] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x138) = 0;
    // 0xc284d84  mov qword ptr [rax+0x140],7 ; W [obj+0x140] = 7
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x140) = 7;
    // 0xc284d8f  mov qword ptr [rax+0x148],8 ; W [obj+0x148] = 8
    *reinterpret_cast<std::uintptr_t*>(s.rax + 0x148) = 8;
    // 0xc284d9a  mov dword ptr [rax+0x110],0x3F800000  ; W [obj+0x110] = 1.0f
    *reinterpret_cast<std::uint32_t*>(s.rax + 0x110) = 0x3F800000;
    // 0xc284da4  mov rcx,[0x1233E1A8]        ; rcx = &data_1233e1a8
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc284dab  mov rax,[rcx]               ; rax = *global
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284dae  mov rax,[rax+8]             ; rax = vtable[1] = allocator fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc284db2  mov edx,0x80                ; edx = 0x80 (size)
    s.rdx = 0x80;
    // 0xc284db7  call qword ptr [0xF99FFA0]  ; real target = RAX (alloc 0x80 block)
    {
        void* const alloc_fn = reinterpret_cast<void*>(s.rax);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), 0x80, alloc_fn));
    }
    // 0xc284dbd  nop
    // 0xc284dbe  mov rbx,rax                 ; rbx = alloc result (0x80 block)
    s.rbx = s.rax;
    // 0xc284dc1  test rax,rax                ; if alloc failed
    // 0xc284dc4  je 0xC2866EA                ;   goto cold-resume (out of chunk)
    if (s.rax == 0) goto loc_c2866ea;
loc_c284dca:  // 0xc284dca  (cold-resume resume target; rax = fresh block)
    // 0xc284dca  mov rsi,[rbp+0x238]         ; rsi = obj
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_288obj));
    // 0xc284dd1  mov rcx,[rsi+0x128]         ; rcx = [obj+0x128]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x128);
    // 0xc284dd8  mov rdx,[rsi+0x138]         ; rdx = [obj+0x138]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x138);
    // 0xc284ddf  sub rdx,rcx                 ; rdx = len
    s.rdx = s.rdx - s.rcx;
    // 0xc284de2  je short 0xC284E0E          ; if len == 0, skip
    if (s.rdx == 0) goto loc_c284e0e;
    // 0xc284de4  cmp rdx,0x1000              ; if len < 0x1000
    // 0xc284deb  jb short 0xC284E09          ;   goto sub_e935700
    if (s.rdx < 0x1000) goto loc_c284e09;
    // 0xc284ded  mov rax,[rcx-8]             ; rax = [rcx-8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx - 8);
    // 0xc284df1  add rcx,0xFFFFFFFFFFFFFFF8  ; rcx -= 8
    s.rcx = s.rcx - 8;
    // 0xc284df5  sub rcx,rax                 ; rcx -= rax
    s.rcx = s.rcx - s.rax;
    // 0xc284df8  cmp rcx,0x20                ; if rcx >= 0x20
    // 0xc284dfc  jae 0xC28672A               ;   goto bad_array_new_length (out of chunk)
    if (s.rcx >= 0x20) goto loc_c28672a;
    // 0xc284e02  add rdx,0x27                ; rdx += 0x27
    s.rdx = s.rdx + 0x27;
    // 0xc284e06  mov rcx,rax                 ; rcx = rax
    s.rcx = s.rax;
loc_c284e09:  // 0xc284e09  (jump target)
    // 0xc284e09  call 0xE935700              ; -> sub_e935700  (lift, forward-declared)
    //   rcx = pointer
    sub_e935700(reinterpret_cast<void*>(s.rcx));
loc_c284e0e:  // 0xc284e0e  (join point)
    // 0xc284e0e  lea rax,[rsi+0x110]         ; rax = &obj+0x110
    s.rax = s.rsi + 0x110;
    // 0xc284e15  mov [rbp+0x120],rax         ; W [rbp+0x120] = &obj+0x110
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_obj110)) = s.rax;
    // 0xc284e1c  mov [rsi+0x128],rbx         ; W [obj+0x128] = rbx (0x80 block)
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x128) = s.rbx;
    // 0xc284e23  mov rax,rbx                 ; rax = rbx
    s.rax = s.rbx;
    // 0xc284e26  sub rax,0xFFFFFFFFFFFFFF80  ; rax = rbx + 0x80
    s.rax = s.rax + 0x80;
    // 0xc284e2a  mov [rsi+0x130],rax         ; W [obj+0x130] = rbx+0x80
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x130) = s.rax;
    // 0xc284e31  mov [rsi+0x138],rax         ; W [obj+0x138] = rbx+0x80
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x138) = s.rax;
    // 0xc284e38  mov [rbx],rdi               ; W [rbx+0x0] = rdi (0xD8 block)
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x00) = s.rdi;
    // 0xc284e3b  mov [rbx+8],rdi             ; W [rbx+0x8] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x08) = s.rdi;
    // 0xc284e3f  mov [rbx+0x10],rdi          ; W [rbx+0x10] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x10) = s.rdi;
    // 0xc284e43  mov [rbx+0x18],rdi          ; W [rbx+0x18] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x18) = s.rdi;
    // 0xc284e47  mov [rbx+0x20],rdi          ; W [rbx+0x20] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x20) = s.rdi;
    // 0xc284e4b  mov [rbx+0x28],rdi          ; W [rbx+0x28] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x28) = s.rdi;
    // 0xc284e4f  mov [rbx+0x30],rdi          ; W [rbx+0x30] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x30) = s.rdi;
    // 0xc284e53  mov [rbx+0x38],rdi          ; W [rbx+0x38] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x38) = s.rdi;
    // 0xc284e57  mov [rbx+0x40],rdi          ; W [rbx+0x40] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x40) = s.rdi;
    // 0xc284e5b  mov [rbx+0x48],rdi          ; W [rbx+0x48] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x48) = s.rdi;
    // 0xc284e5f  mov [rbx+0x50],rdi          ; W [rbx+0x50] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x50) = s.rdi;
    // 0xc284e63  mov [rbx+0x58],rdi          ; W [rbx+0x58] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x58) = s.rdi;
    // 0xc284e67  mov [rbx+0x60],rdi          ; W [rbx+0x60] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x60) = s.rdi;
    // 0xc284e6b  mov [rbx+0x68],rdi          ; W [rbx+0x68] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x68) = s.rdi;
    // 0xc284e6f  mov [rbx+0x70],rdi          ; W [rbx+0x70] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x70) = s.rdi;
    // 0xc284e73  mov [rbx+0x78],rdi          ; W [rbx+0x78] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x78) = s.rdi;
    // 0xc284e77  movups [rsi+0x150],xmm6     ; W [obj+0x150] = xmm6 (from a4+0x48)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x150) = s.xmm6[0];
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x158) = s.xmm6[1];
    // 0xc284e7e  mov [rsi+0x160],r15d        ; W [obj+0x160] = r15d
    *reinterpret_cast<std::uint32_t*>(s.rsi + 0x160) = static_cast<std::uint32_t>(s.r15);
    // 0xc284e85  mov byte ptr [rsi+0x164],0  ; W [obj+0x164] = 0
    *reinterpret_cast<std::uint8_t*>(s.rsi + 0x164) = 0;
    // 0xc284e8c  lea rcx,[rsi+0x168]         ; rcx = &obj+0x168
    s.rcx = s.rsi + 0x168;
    // 0xc284e93  mov dword ptr [rsi+0x168],0 ; W [obj+0x168] = 0
    *reinterpret_cast<std::uint32_t*>(s.rsi + 0x168) = 0;
    // 0xc284e9d  xorps xmm6,xmm6             ; xmm6 = 0
    s.xmm6[0] = 0; s.xmm6[1] = 0;
    // 0xc284ea0  movups [rsi+0x170],xmm6     ; W [obj+0x170] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x170) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x178) = 0;
    // 0xc284ea7  movups [rsi+0x180],xmm6     ; W [obj+0x180] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x180) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x188) = 0;
    // 0xc284eae  movups [rsi+0x190],xmm6     ; W [obj+0x190] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x190) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x198) = 0;
    // 0xc284eb5  movups [rsi+0x1A0],xmm6     ; W [obj+0x1A0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1A0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1A8) = 0;
    // 0xc284ebc  mov qword ptr [rsi+0x1B0],0 ; W [obj+0x1B0] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x1B0) = 0;
    // 0xc284ec7  mov edx,2                   ; edx = 2
    s.rdx = 2;
    // 0xc284ecc  call 0xEEC5870              ; IAT thunk -> slot 0xF9A75A0
    //   rcx = &obj+0x168, rdx = 2
    s.rax = reinterpret_cast<std::uintptr_t>(
        slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                  reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx)));
    // 0xc284ed1  movaps xmm0,[0xF478ED0]     ; xmm0 = data_f478ed0 (16 bytes)
    xmm0_scratch[0] = *reinterpret_cast<std::uint64_t*>(
        RewriteRegistry::imageBase() + 0xF478ED0);
    xmm0_scratch[1] = *reinterpret_cast<std::uint64_t*>(
        RewriteRegistry::imageBase() + 0xF478ED0 + 8);
    // 0xc284ed8  movups [rsi+0x1B8],xmm0     ; W [obj+0x1B8] = xmm0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1B8) = xmm0_scratch[0];
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1C0) = xmm0_scratch[1];
    // 0xc284edf  lea rax,[rsi+0x1C8]         ; rax = &obj+0x1C8
    s.rax = s.rsi + 0x1C8;
    // 0xc284ee6  mov [rbp+0x200],rax         ; W [rbp+0x200] = &obj+0x1C8
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_str178)) = s.rax;
    // 0xc284eed  movups [rsi+0x1E8],xmm6     ; W [obj+0x1E8] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1E8) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1F0) = 0;
    // 0xc284ef4  lea rax,[0x3C7B10]          ; rax = &sub_3c7b10
    s.rax = RewriteRegistry::imageBase() + 0x3C7B10;
    // 0xc284efb  mov [rsi+0x1C8],rax         ; W [obj+0x1C8] = &sub_3c7b10
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x1C8) = s.rax;
    // 0xc284f02  lea rax,[rsi+0x1D0]         ; rax = &obj+0x1D0
    s.rax = s.rsi + 0x1D0;
    // 0xc284f09  mov [rbp+0x208],rax         ; W [rbp+0x208] = &obj+0x1D0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_str128)) = s.rax;
    // 0xc284f10  movups [rsi+0x1D0],xmm6     ; W [obj+0x1D0] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1D0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1D8) = 0;
    // 0xc284f17  movups [rsi+0x1DF],xmm6     ; W [obj+0x1DF] = 0 (16 bytes, overlaps)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1DF) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1E7) = 0;
    // 0xc284f1e  mov dword ptr [rsi+0x1F0],1 ; W [obj+0x1F0] = 1
    *reinterpret_cast<std::uint32_t*>(s.rsi + 0x1F0) = 1;
    // 0xc284f28  lea rax,[rsi+0x1F8]         ; rax = &obj+0x1F8
    s.rax = s.rsi + 0x1F8;
    // 0xc284f2f  mov [rbp+0x128],rax         ; W [rbp+0x128] = &obj+0x1F8
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_str128)) = s.rax;
    // 0xc284f36  movups [rsi+0x1F8],xmm6     ; W [obj+0x1F8] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x1F8) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x200) = 0;
    // 0xc284f3d  movups [rsi+0x201],xmm6     ; W [obj+0x201] = 0 (16 bytes, overlaps)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x201) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x209) = 0;
    // 0xc284f44  movups xmm0,[0xF0FFAA0]     ; xmm0 = data_f0ffaa0 (16 bytes)
    xmm0_scratch[0] = *reinterpret_cast<std::uint64_t*>(
        RewriteRegistry::imageBase() + 0xF0FFAA0);
    xmm0_scratch[1] = *reinterpret_cast<std::uint64_t*>(
        RewriteRegistry::imageBase() + 0xF0FFAA0 + 8);
    // 0xc284f4b  movaps [rbp+0x160],xmm0     ; W [rbp+0x160] = xmm0
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_str160)) = xmm0_scratch[0];
    *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_str160) + 8) = xmm0_scratch[1];
    // 0xc284f52  movups [rsi+0x218],xmm6     ; W [obj+0x218] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x218) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x220) = 0;
    // 0xc284f59  mov qword ptr [rsi+0x228],0 ; W [obj+0x228] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x228) = 0;
    // 0xc284f64  mov rcx,[0x1233E1A8]        ; rcx = &data_1233e1a8
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc284f6b  mov rax,[rcx]               ; rax = *global
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc284f6e  mov rax,[rax+8]             ; rax = vtable[1] = allocator fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc284f72  mov edx,0x10                ; edx = 0x10 (size)
    s.rdx = 0x10;
    // 0xc284f77  call qword ptr [0xF99FFA0]  ; real target = RAX (alloc 0x10 block)
    {
        void* const alloc_fn = reinterpret_cast<void*>(s.rax);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), 0x10, alloc_fn));
    }
    // 0xc284f7d  nop
    // 0xc284f7e  mov rdi,rax                 ; rdi = alloc result (0x10 block)
    s.rdi = s.rax;
    // 0xc284f81  test rax,rax                ; if alloc failed
    // 0xc284f84  je 0xC2866FA                ;   goto cold-resume (out of chunk)
    if (s.rax == 0) goto loc_c2866fa;
loc_c284f8a:  // 0xc284f8a  (cold-resume resume target; rax = fresh block)
    // 0xc284f8a  mov rsi,[rbp+0x238]         ; rsi = obj
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_288obj));
    // 0xc284f91  mov [rsi+0x218],rdi         ; W [obj+0x218] = rdi (0x10 block)
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x218) = s.rdi;
    // 0xc284f98  mov rax,rdi                 ; rax = rdi
    s.rax = s.rdi;
    // 0xc284f9b  add rax,0x10                ; rax = rdi + 0x10
    s.rax = s.rdi + 0x10;
    // 0xc284f9f  mov [rsi+0x228],rax         ; W [obj+0x228] = rdi+0x10
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x228) = s.rax;
    // 0xc284fa6  movaps xmm0,[rbp+0x160]     ; xmm0 = [rbp+0x160]
    xmm0_scratch[0] = *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_str160));
    xmm0_scratch[1] = *reinterpret_cast<std::uint64_t*>(slot(kSlot_c284720_c00_str160) + 8);
    // 0xc284fad  movups [rdi],xmm0           ; W [rdi+0x0] = xmm0
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x00) = xmm0_scratch[0];
    *reinterpret_cast<std::uint64_t*>(s.rdi + 0x08) = xmm0_scratch[1];
    // 0xc284fb0  mov [rsi+0x220],rax         ; W [obj+0x220] = rax (=rdi+0x10)
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x220) = s.rax;
    // 0xc284fb7  xorps xmm0,xmm0             ; xmm0 = 0
    xmm0_scratch[0] = 0; xmm0_scratch[1] = 0;
    // 0xc284fba  movups [rsi+0x23C],xmm0     ; W [obj+0x23C] = 0 (16 bytes, overlaps)
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x23C) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x244) = 0;
    // 0xc284fc1  movups [rsi+0x230],xmm0     ; W [obj+0x230] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x230) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x238) = 0;
    // 0xc284fc8  movups [rsi+0x250],xmm0     ; W [obj+0x250] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x250) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x258) = 0;
    // 0xc284fcf  movups [rsi+0x260],xmm0     ; W [obj+0x260] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x260) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x268) = 0;
    // 0xc284fd6  movups [rsi+0x270],xmm0     ; W [obj+0x270] = 0
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x270) = 0;
    *reinterpret_cast<std::uint64_t*>(s.rsi + 0x278) = 0;
    // 0xc284fdd  call 0xEEC5920              ; IAT thunk -> slot 0xF9A75C8
    s.rax = reinterpret_cast<std::uintptr_t>(
        slot_call(RewriteRegistry::imageBase(), 0xF9A75C8,
                  reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(s.rsi)));
    // 0xc284fe2  mov rdi,rax                 ; rdi = result
    s.rdi = s.rax;
    // 0xc284fe5  call 0xEEC5930              ; IAT thunk -> slot 0xF9A75C0
    s.rax = reinterpret_cast<std::uintptr_t>(
        slot_call(RewriteRegistry::imageBase(), 0xF9A75C0,
                  reinterpret_cast<void*>(s.rdi), reinterpret_cast<void*>(s.rsi)));
    // 0xc284fea  cmp rdi,0x16E3600           ; compare rdi with 0x16E3600
    // 0xc284ff1  je short 0xC285005          ; if equal
    if (s.rdi == 0x16E3600) goto loc_c285005;
    // 0xc284ff3  cmp rdi,0x989680            ; compare rdi with 0x989680
    // 0xc284ffa  jne short 0xC285060         ; if not equal
    if (s.rdi != 0x989680) goto loc_c285060;
    // 0xc284ffc  imul rax,0x64               ; rax = [EEC5930 result] * 100
    s.rax = s.rax * 100;
    // 0xc285000  jmp 0xC28509F               ; goto loc_c28509f
    goto loc_c28509f;
loc_c285005:  // 0xc285005  (jump target)
    // 0xc285005  mov r9,0xB2F4FC0794908CF3   ; r9 = magic multiplier
    s.r9 = 0xB2F4FC0794908CF3ui64;
    // 0xc28500f  mov rcx,rax                 ; rcx = rax (=rdi from EEC5930)
    s.rcx = s.rax;
    // 0xc285012  imul r9                     ; rdx:rax = r9 * rcx (signed 128-bit)
    {
        std::int64_t const m = static_cast<std::int64_t>(s.r9);
        std::int64_t const c = static_cast<std::int64_t>(s.rcx);
        std::uint64_t lo = 0;
        std::uint64_t const hi = mul128(m, c, lo);
        s.rdx = hi;
        s.rax = lo;
    }
    // 0xc285015  mov r8,rdx                  ; r8 = rdx (high part)
    s.r8 = s.rdx;
    // 0xc285018  add r8,rcx                  ; r8 += rcx
    s.r8 = s.r8 + s.rcx;
    // 0xc28501b  mov rax,r8                  ; rax = r8
    s.rax = s.r8;
    // 0xc28501e  shr rax,0x3F                ; rax >>= 63 (sign bit)
    s.rax = s.rax >> 0x3F;
    // 0xc285022  sar r8,0x18                 ; r8 >>= 24 (arithmetic)
    s.r8 = static_cast<std::uintptr_t>(
        static_cast<__int64>(s.r8) >> 0x18);
    // 0xc285026  add r8,rax                  ; r8 += rax
    s.r8 = s.r8 + s.rax;
    // 0xc285029  imul rax,r8,0x16E3600       ; rax = r8 * 0x16E3600
    s.rax = s.r8 * 0x16E3600ui64;
    // 0xc285030  sub rcx,rax                 ; rcx -= rax (remainder)
    s.rcx = s.rcx - s.rax;
    // 0xc285033  imul rcx,0x3B9ACA00         ; rcx *= 0x3B9ACA00
    s.rcx = s.rcx * 0x3B9ACA00ui64;
    // 0xc28503a  mov rax,rcx                 ; rax = rcx
    s.rax = s.rcx;
    // 0xc28503d  imul r9                     ; rdx:rax = r9 * rcx (signed 128-bit)
    {
        std::int64_t const m = static_cast<std::int64_t>(s.r9);
        std::int64_t const c = static_cast<std::int64_t>(s.rcx);
        std::uint64_t lo = 0;
        std::uint64_t const hi = mul128(m, c, lo);
        s.rdx = hi;
        s.rax = lo;
    }
    // 0xc285040  mov rax,rdx                 ; rax = rdx (high)
    s.rax = s.rdx;
    // 0xc285043  imul rdx,r8,0x3B9ACA00      ; rdx = r8 * 0x3B9ACA00
    s.rdx = s.r8 * 0x3B9ACA00ui64;
    // 0xc28504a  add rax,rcx                 ; rax += rcx
    s.rax = s.rax + s.rcx;
    // 0xc28504d  mov rcx,rax                 ; rcx = rax
    s.rcx = s.rax;
    // 0xc285050  shr rcx,0x3F                ; rcx >>= 63
    s.rcx = s.rcx >> 0x3F;
    // 0xc285054  sar rax,0x18                ; rax >>= 24 (arithmetic)
    s.rax = static_cast<std::uintptr_t>(
        static_cast<__int64>(s.rax) >> 0x18);
    // 0xc285058  add rax,rcx                 ; rax += rcx
    s.rax = s.rax + s.rcx;
    // 0xc28505b  add rax,rdx                 ; rax += rdx
    s.rax = s.rax + s.rdx;
    // 0xc28505e  jmp short 0xC28509F         ; goto loc_c28509f
    goto loc_c28509f;
loc_c285060:  // 0xc285060  (jump target)
    // 0xc285060  mov rcx,rax                 ; rcx = rax (=rdi)
    s.rcx = s.rax;
    // 0xc285063  or rcx,rdi                  ; rcx |= rdi
    s.rcx = s.rcx | s.rdi;
    // 0xc285066  shr rcx,0x20                ; rcx >>= 32
    s.rcx = s.rcx >> 0x20;
    // 0xc28506a  je short 0xC285073          ; if rcx == 0
    if (s.rcx == 0) goto loc_c285073;
    // 0xc28506c  cqo                         ; rdx:rax = rax sign-extended (== 64-bit value in rax)
    // 0xc28506e  idiv rdi                    ; rdx:rax / rdi (signed 64/64)
    {
        std::int64_t const n = static_cast<std::int64_t>(s.rax);
        std::int64_t const d = static_cast<std::int64_t>(s.rdi);
        s.rax = static_cast<std::uintptr_t>(n / d);
        s.rdx = static_cast<std::uintptr_t>(n % d);
    }
    // 0xc285071  jmp short 0xC285077         ; goto loc_c285077
    goto loc_c285077;
loc_c285073:  // 0xc285073  (jump target)
    // 0xc285073  xor edx,edx                 ; edx = 0
    s.rdx = 0;
    // 0xc285075  div edi                     ; rax:rdx / edi (unsigned, rdx == 0)
    {
        std::uint64_t const n = s.rax;  // rdx == 0
        std::uint32_t const d = static_cast<std::uint32_t>(s.rdi);
        s.rax = static_cast<std::uintptr_t>(n / d);
        s.rdx = static_cast<std::uintptr_t>(n % d);
    }
loc_c285077:  // 0xc285077  (join point)
    // 0xc285077  imul rcx,rax,0x3B9ACA00     ; rcx = rax * 0x3B9ACA00
    s.rcx = s.rax * 0x3B9ACA00ui64;
    // 0xc28507e  imul rax,rdx,0x3B9ACA00     ; rax = rdx * 0x3B9ACA00
    s.rax = s.rdx * 0x3B9ACA00ui64;
    // 0xc285085  mov rdx,rax                 ; rdx = rax
    s.rdx = s.rax;
    // 0xc285088  or rdx,rdi                  ; rdx |= rdi
    s.rdx = s.rdx | s.rdi;
    // 0xc28508b  shr rdx,0x20                ; rdx >>= 32
    s.rdx = s.rdx >> 0x20;
    // 0xc28508f  je short 0xC285098          ; if rdx == 0
    if (s.rdx == 0) goto loc_c285098;
    // 0xc285091  cqo                         ; rdx:rax = rax sign-extended (== 64-bit value in rax)
    // 0xc285093  idiv rdi                    ; rdx:rax / rdi (signed 64/64)
    {
        std::int64_t const n = static_cast<std::int64_t>(s.rax);
        std::int64_t const d = static_cast<std::int64_t>(s.rdi);
        s.rax = static_cast<std::uintptr_t>(n / d);
        s.rdx = static_cast<std::uintptr_t>(n % d);
    }
    // 0xc285096  jmp short 0xC28509C         ; goto loc_c28509c
    goto loc_c28509c;
loc_c285098:  // 0xc285098  (jump target)
    // 0xc285098  xor edx,edx                 ; edx = 0
    s.rdx = 0;
    // 0xc28509a  div edi                     ; rax:rdx / edi (unsigned, rdx == 0)
    {
        std::uint64_t const n = s.rax;  // rdx == 0
        std::uint32_t const d = static_cast<std::uint32_t>(s.rdi);
        s.rax = static_cast<std::uintptr_t>(n / d);
        s.rdx = static_cast<std::uintptr_t>(n % d);
    }
loc_c28509c:  // 0xc28509c  (join point)
    // 0xc28509c  add rax,rcx                 ; rax += rcx
    s.rax = s.rax + s.rcx;
loc_c28509f:  // 0xc28509f  (join point)
    // 0xc28509f  lea rcx,[rsi+0x218]         ; rcx = &obj+0x218
    s.rcx = s.rsi + 0x218;
    // 0xc2850a6  mov [rbp+0x130],rcx         ; W [rbp+0x130] = &obj+0x218
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_str130)) = s.rcx;
    // 0xc2850ad  lea rcx,[rsi+0x230]         ; rcx = &obj+0x230
    s.rcx = s.rsi + 0x230;
    // 0xc2850b4  mov [rbp+0x138],rcx         ; W [rbp+0x138] = &obj+0x230
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_str138)) = s.rcx;
    // 0xc2850bb  lea rcx,[rsi+0x250]         ; rcx = &obj+0x250
    s.rcx = s.rsi + 0x250;
    // 0xc2850c2  mov [rbp+0x140],rcx         ; W [rbp+0x140] = &obj+0x250
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_str140)) = s.rcx;
    // 0xc2850c9  lea rcx,[rsi+0x260]         ; rcx = &obj+0x260
    s.rcx = s.rsi + 0x260;
    // 0xc2850d0  mov [rbp+0x148],rcx         ; W [rbp+0x148] = &obj+0x260
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_str148)) = s.rcx;
    // 0xc2850d7  lea rcx,[rsi+0x270]         ; rcx = &obj+0x270
    s.rcx = s.rsi + 0x270;
    // 0xc2850de  mov [rbp+0x150],rcx         ; W [rbp+0x150] = &obj+0x270
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_str150)) = s.rcx;
    // 0xc2850e5  mov rcx,0xDF8475800         ; rcx = 0xDF8475800
    s.rcx = 0xDF8475800ui64;
    // 0xc2850ef  add rcx,rax                 ; rcx += rax
    s.rcx = s.rcx + s.rax;
    // 0xc2850f2  mov [rsi+0x280],rcx         ; W [obj+0x280] = rcx
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x280) = s.rcx;
    // 0xc2850f9  mov rcx,[0x1233E1A8]        ; rcx = &data_1233e1a8
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc285100  mov rax,[rcx]               ; rax = *global
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc285103  mov rax,[rax+8]             ; rax = vtable[1] = allocator fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc285107  mov edx,0x278               ; edx = 0x278 (size)
    s.rdx = 0x278;
    // 0xc28510c  call qword ptr [0xF99FFA0]  ; real target = RAX (alloc 0x278 block)
    {
        void* const alloc_fn = reinterpret_cast<void*>(s.rax);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), 0x278, alloc_fn));
    }
    // 0xc285112  nop
    // 0xc285113  mov rbx,rax                 ; rbx = alloc result (0x278 block)
    s.rbx = s.rax;
    // 0xc285116  test rax,rax                ; if alloc failed
    // 0xc285119  je 0xC28670A                ;   goto cold-resume (out of chunk)
    if (s.rax == 0) goto loc_c28670a;
loc_c28511f:  // 0xc28511f  (cold-resume resume target; rax = fresh block)
    // 0xc28511f  mov [rbp+0x1E0],r12         ; W [rbp+0x1E0] = r12
    *reinterpret_cast<std::uintptr_t*>(slot(0x1E0)) = s.r12;
    // 0xc285126  mov [rbx+8],r14             ; W [rbx+8] = r14 (=0x100000001 refcount)
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 8) = s.r14;
    // 0xc28512a  lea rax,[0xF478F90]         ; rax = &data_f478f90 (vtable)
    s.rax = RewriteRegistry::imageBase() + 0xF478F90;
    // 0xc285131  mov [rbx],rax               ; W [rbx+0x0] = vtable
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x00) = s.rax;
    // 0xc285134  lea rdi,[rbx+0x10]          ; rdi = &rbx+0x10
    s.rdi = s.rbx + 0x10;
    // 0xc285138  lea rsi,[rbx+0x68]          ; rsi = &rbx+0x68
    s.rsi = s.rbx + 0x68;
    // 0xc28513c  mov r8d,0x268               ; r8d = 0x268
    s.r8 = 0x268;
    // 0xc285142  mov rcx,rdi                 ; rcx = &rbx+0x10
    s.rcx = s.rdi;
    // 0xc285145  xor edx,edx                 ; edx = 0
    s.rdx = 0;
    // 0xc285147  call 0xEEC6ED0              ; -> sub_eec6ed0  (crt boundary)
    //   rcx = &rbx+0x10, rdx = 0, r8 = 0x268
    sub_eec6ed0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    // 0xc28514c  mov dword ptr [rbx+0x268],0 ; W [rbx+0x268] = 0
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x268) = 0;
    // 0xc285156  mov qword ptr [rbx+0x48],0  ; W [rbx+0x48] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x48) = 0;
    // 0xc28515e  lea rax,[rbx+0x50]          ; rax = &rbx+0x50
    s.rax = s.rbx + 0x50;
    // 0xc285162  mov qword ptr [rbx+0x50],0x20  ; W [rbx+0x50] = 0x20
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x50) = 0x20;
    // 0xc28516a  mov [rbx+0x58],rsi          ; W [rbx+0x58] = rsi (=&rbx+0x68)
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x58) = s.rsi;
    // 0xc28516e..0xc28529e: dword zero stores at rbx+0x68,0x78,...,0x258 stride 0x10
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x68) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x78) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x88) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x98) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0xA8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0xB8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0xC8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0xD8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0xE8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0xF8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x108) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x118) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x128) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x138) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x148) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x158) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x168) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x178) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x188) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x198) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x1A8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x1B8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x1C8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x1D8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x1E8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x1F8) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x208) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x218) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x228) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x238) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x248) = 0;
    *reinterpret_cast<std::uint32_t*>(s.rbx + 0x258) = 0;
    // 0xc2852a8  mov qword ptr [rbx+0x60],0  ; W [rbx+0x60] = 0
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x60) = 0;
    // 0xc2852b0  mov [rbx+0x40],rax          ; W [rbx+0x40] = rax (=&rbx+0x50)
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x40) = s.rax;
    // 0xc2852b4  mov [rbp+0x230],rbx         ; W [rbp+0x230] = rbx (0x278 block)
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel230)) = s.rbx;
    // 0xc2852bb  mov qword ptr [rbx+0x30],0x20  ; W [rbx+0x30] = 0x20
    *reinterpret_cast<std::uintptr_t*>(s.rbx + 0x30) = 0x20;
    // 0xc2852c3  mov rcx,[0x1233E1A8]        ; rcx = &data_1233e1a8
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
    // 0xc2852ca  mov rax,[rcx]               ; rax = *global
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc2852cd  mov rax,[rax+8]             ; rax = vtable[1] = allocator fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc2852d1  mov edx,0x20900             ; edx = 0x20900 (size)
    s.rdx = 0x20900;
    // 0xc2852d6  call qword ptr [0xF99FFA0]  ; real target = RAX (alloc 0x20900 block)
    {
        void* const alloc_fn = reinterpret_cast<void*>(s.rax);
        s.rax = reinterpret_cast<std::uintptr_t>(
            heap_alloc(reinterpret_cast<void*>(s.rcx), 0x20900, alloc_fn));
    }
    // 0xc2852dc  nop
    // 0xc2852dd  mov r14,rax                 ; r14 = alloc result (0x20900 block)
    s.r14 = s.rax;
    // 0xc2852e0  test rax,rax                ; if alloc failed
    // 0xc2852e3  je 0xC28671A                ;   goto cold-resume (out of chunk)
    if (s.rax == 0) goto loc_c28671a;
loc_c2852e9:  // 0xc2852e9  (cold-resume resume target; rax = fresh block)
    // 0xc2852e9  mov rax,[rbp+0x240]         ; rax = a0
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0save));
    // 0xc2852f0  add rax,0x4A0               ; rax = a0+0x4A0
    s.rax = s.rax + 0x4A0;
    // 0xc2852f6  mov [rbp+0x158],rax         ; W [rbp+0x158] = a0+0x4A0
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0p4a0)) = s.rax;
    // 0xc2852fd  mov rax,[rbp+0x2E0]         ; rax = a4
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a4));
    // 0xc285304  add rax,0x70                ; rax = a4+0x70
    s.rax = s.rax + 0x70;
    // 0xc285308  mov [rbp+0x110],rax         ; W [rbp+0x110] = a4+0x70
    *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_obj110)) = s.rax;
    // 0xc28530f  mov rsi,[rbp+0x238]         ; rsi = obj
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_288obj));
    // 0xc285316  lea rbx,[rsi+0x1B8]         ; rbx = &obj+0x1B8
    s.rbx = s.rsi + 0x1B8;
    // 0xc28531d  mov r13,rsi                 ; r13 = obj
    s.r13 = s.rsi;
    // 0xc285320  add r13,0x1E0               ; r13 = &obj+0x1E0
    s.r13 = s.rsi + 0x1E0;
    // 0xc285327  mov r15,[rbp+0x230]         ; r15 = 0x278 block
    s.r15 = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel230));
    // 0xc28532e  lea r12,[r15+8]             ; r12 = &0x278block+8
    s.r12 = s.r15 + 8;
    // 0xc285332  add r15,0xC                 ; r15 = &0x278block+0xC
    s.r15 = s.r15 + 0xC;
    // 0xc285336  mov eax,0x4118              ; eax = 0x4118
    s.rax = 0x4118;
    // 0xc28533b  xorps xmm0,xmm0             ; xmm0 = 0
    xmm0_scratch[0] = 0; xmm0_scratch[1] = 0;
loc_c285340:  // 0xc285340  (loop head)
    // 0xc285340  mov qword ptr [r14+rax-0x30E0],0  ; W [pool+rax-0x30E0] = 0
    *reinterpret_cast<std::uintptr_t*>(s.r14 + s.rax - 0x30E0) = 0;
    // 0xc28534c  movups [r14+rax-0x3118],xmm0      ; W [pool+rax-0x3118] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x3118) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x3110) = 0;
    // 0xc285355  movups [r14+rax-0x3108],xmm0      ; W [pool+rax-0x3108] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x3108) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x3100) = 0;
    // 0xc28535e  movups [r14+rax-0x30F8],xmm0      ; W [pool+rax-0x30F8] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x30F8) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x30F0) = 0;
    // 0xc285367  mov dword ptr [r14+rax-0x30E8],0  ; W [pool+rax-0x30E8] = 0
    *reinterpret_cast<std::uint32_t*>(s.r14 + s.rax - 0x30E8) = 0;
    // 0xc285373  mov byte ptr [r14+rax-0x30D8],1   ; W [pool+rax-0x30D8] = 1
    *reinterpret_cast<std::uint8_t*>(s.r14 + s.rax - 0x30D8) = 1;
    // 0xc28537c  mov qword ptr [r14+rax-0x2098],0  ; W [pool+rax-0x2098] = 0
    *reinterpret_cast<std::uintptr_t*>(s.r14 + s.rax - 0x2098) = 0;
    // 0xc285388  movups [r14+rax-0x20D0],xmm0      ; W [pool+rax-0x20D0] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x20D0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x20C8) = 0;
    // 0xc285391  movups [r14+rax-0x20C0],xmm0      ; W [pool+rax-0x20C0] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x20C0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x20B8) = 0;
    // 0xc28539a  movups [r14+rax-0x20B0],xmm0      ; W [pool+rax-0x20B0] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x20B0) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x20A8) = 0;
    // 0xc2853a3  mov dword ptr [r14+rax-0x20A0],0  ; W [pool+rax-0x20A0] = 0
    *reinterpret_cast<std::uint32_t*>(s.r14 + s.rax - 0x20A0) = 0;
    // 0xc2853af  mov byte ptr [r14+rax-0x2090],1   ; W [pool+rax-0x2090] = 1
    *reinterpret_cast<std::uint8_t*>(s.r14 + s.rax - 0x2090) = 1;
    // 0xc2853b8  mov qword ptr [r14+rax-0x1050],0  ; W [pool+rax-0x1050] = 0
    *reinterpret_cast<std::uintptr_t*>(s.r14 + s.rax - 0x1050) = 0;
    // 0xc2853c4  movups [r14+rax-0x1088],xmm0      ; W [pool+rax-0x1088] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x1088) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x1080) = 0;
    // 0xc2853cd  movups [r14+rax-0x1078],xmm0      ; W [pool+rax-0x1078] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x1078) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x1070) = 0;
    // 0xc2853d6  movups [r14+rax-0x1068],xmm0      ; W [pool+rax-0x1068] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x1068) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x1060) = 0;
    // 0xc2853df  mov dword ptr [r14+rax-0x1058],0  ; W [pool+rax-0x1058] = 0
    *reinterpret_cast<std::uint32_t*>(s.r14 + s.rax - 0x1058) = 0;
    // 0xc2853eb  mov byte ptr [r14+rax-0x1048],1   ; W [pool+rax-0x1048] = 1
    *reinterpret_cast<std::uint8_t*>(s.r14 + s.rax - 0x1048) = 1;
    // 0xc2853f4  mov qword ptr [r14+rax-8],0       ; W [pool+rax-8] = 0
    *reinterpret_cast<std::uintptr_t*>(s.r14 + s.rax - 8) = 0;
    // 0xc2853fd  movups [r14+rax-0x20],xmm0        ; W [pool+rax-0x20] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x18) = 0;
    // 0xc285403  movups [r14+rax-0x30],xmm0        ; W [pool+rax-0x30] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x30) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x28) = 0;
    // 0xc285409  movups [r14+rax-0x40],xmm0        ; W [pool+rax-0x40] = 0
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(s.r14 + s.rax - 0x38) = 0;
    // 0xc28540f  mov dword ptr [r14+rax-0x10],0    ; W [pool+rax-0x10] = 0
    *reinterpret_cast<std::uint32_t*>(s.r14 + s.rax - 0x10) = 0;
    // 0xc285418  mov byte ptr [r14+rax],1          ; W [pool+rax] = 1
    *reinterpret_cast<std::uint8_t*>(s.r14 + s.rax) = 1;
    // 0xc28541d  add rax,0x4120                    ; rax += 0x4120
    s.rax = s.rax + 0x4120;
    // 0xc285423  cmp rax,0x24A18                   ; if rax != 0x24A18
    // 0xc285429  jne 0xC285340                     ;   loop
    if (s.rax != 0x24A18) goto loc_c285340;
    // 0xc28542f  mov r8,[rbp+0x230]                ; r8 = 0x278 block
    s.r8 = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel230));
    // 0xc285436  mov [r8+0x28],r14                 ; W [0x278block+0x28] = r14 (0x20900 block)
    *reinterpret_cast<std::uintptr_t*>(s.r8 + 0x28) = s.r14;
    // 0xc28543a  cmp qword ptr [r8+0x30],0         ; if [0x278block+0x30] != 0
    // 0xc28543f  je short 0xC285467                ;   skip
    if (*reinterpret_cast<std::uintptr_t*>(s.r8 + 0x30) != 0) goto loc_c285467b;
    // 0xc285441  mov eax,0x1040              ; rax = 0x1040 (first slot)
    s.rax = 0x1040;
    // 0xc285446  xor ecx,ecx                 ; rcx = 0 (index)
    s.rcx = 0;
loc_c285450:  // 0xc285450  (loop)
    // 0xc285450  mov rdx,[r8+0x28]                 ; rdx = [0x278block+0x28] (pool)
    s.rdx = *reinterpret_cast<std::uintptr_t*>(s.r8 + 0x28);
    // 0xc285454  mov byte ptr [rdx+rax],0          ; W [pool+rax] = 0
    *reinterpret_cast<std::uint8_t*>(s.rdx + s.rax) = 0;
    // 0xc285458  inc rcx                           ; rcx += 1
    s.rcx = s.rcx + 1;
    // 0xc28545b  add rax,0x1048                    ; rax += 0x1048
    s.rax = s.rax + 0x1048;
    // 0xc285461  cmp rcx,[r8+0x30]                 ; if rcx < [0x278block+0x30]
    // 0xc285465  jb short 0xC285450                ;   loop
    if (s.rcx < *reinterpret_cast<std::uintptr_t*>(s.r8 + 0x30)) goto loc_c285450;
loc_c285467b: // 0xc285467  (join point)
    // 0xc285467  lock inc dword ptr [r8+8]         ; [0x278block+8] += 1
    {
        auto* const p = reinterpret_cast<std::uint32_t*>(s.r8 + 8);
        *p = *p + 1;
    }
    // 0xc28546c  mov [rsi+0x250],rdi                 ; W [obj+0x250] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x250) = s.rdi;
    // 0xc285473  mov r14,[rsi+0x258]                 ; r14 = [obj+0x258]
    s.r14 = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x258);
    // 0xc28547a  mov [rsi+0x258],r8                  ; W [obj+0x258] = r8 (0x278 block)
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x258) = s.r8;
    // 0xc285481  test r14,r14                        ; if r14 != 0
    // 0xc285484  je short 0xC2854B3                  ;   skip release
    if (s.r14 == 0) goto loc_c2854b3;
    // 0xc285486  lock dec dword ptr [r14+8]          ; [r14+8] -= 1
    {
        auto* const p = reinterpret_cast<std::uint32_t*>(s.r14 + 8);
        *p = *p - 1;
    }
    // 0xc28548b  jne short 0xC2854B3                 ; if != 0, skip
    if (*reinterpret_cast<std::uint32_t*>(s.r14 + 8) != 0) goto loc_c2854b3;
    // 0xc28548d  mov rax,[r14]                       ; rax = vtable ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc285490  mov rax,[rax]                       ; rax = vtable[0]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc285493  mov rcx,r14                         ; rcx = r14 (obj)
    s.rcx = s.r14;
    // 0xc285496  call qword ptr [0xF99FFA0]          ; real target = RAX (vtable[0](obj))
    call_vtable0(reinterpret_cast<void*>(s.r14));
    // 0xc28549c  lock dec dword ptr [r14+0xC]        ; [r14+0xC] -= 1
    {
        auto* const p = reinterpret_cast<std::uint32_t*>(s.r14 + 0xC);
        *p = *p - 1;
    }
    // 0xc2854a1  jne short 0xC2854B3                 ; if != 0, skip
    if (*reinterpret_cast<std::uint32_t*>(s.r14 + 0xC) != 0) goto loc_c2854b3;
    // 0xc2854a3  mov rax,[r14]                       ; rax = vtable ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc2854a6  mov rax,[rax+8]                     ; rax = vtable[8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc2854aa  mov rcx,r14                         ; rcx = r14 (obj)
    s.rcx = s.r14;
    // 0xc2854ad  call qword ptr [0xF99FFA0]          ; real target = RAX (vtable[8](obj))
    call_vtable8(reinterpret_cast<void*>(s.r14));
loc_c2854b3:  // 0xc2854b3  (join point)
    // 0xc2854b3  mov r14,[rbp+0x230]                 ; r14 = 0x278 block
    s.r14 = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel230));
    // 0xc2854ba  lock inc dword ptr [r14+8]          ; [0x278block+8] += 1
    {
        auto* const p = reinterpret_cast<std::uint32_t*>(s.r14 + 8);
        *p = *p + 1;
    }
    // 0xc2854bf  mov [rsi+0x260],rdi                 ; W [obj+0x260] = rdi
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x260) = s.rdi;
    // 0xc2854c6  mov rdi,[rsi+0x268]                 ; rdi = [obj+0x268]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x268);
    // 0xc2854cd  mov [rsi+0x268],r14                 ; W [obj+0x268] = r14 (0x278 block)
    *reinterpret_cast<std::uintptr_t*>(s.rsi + 0x268) = s.r14;
    // 0xc2854d4  test rdi,rdi                        ; if rdi != 0
    // 0xc2854d7  je short 0xC285504                  ;   skip release
    if (s.rdi == 0) goto loc_c285504;
    // 0xc2854d9  lock dec dword ptr [rdi+8]          ; [rdi+8] -= 1
    {
        auto* const p = reinterpret_cast<std::uint32_t*>(s.rdi + 8);
        *p = *p - 1;
    }
    // 0xc2854dd  jne short 0xC285504                 ; if != 0, skip
    if (*reinterpret_cast<std::uint32_t*>(s.rdi + 8) != 0) goto loc_c285504;
    // 0xc2854df  mov rax,[rdi]                       ; rax = vtable ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi);
    // 0xc2854e2  mov rax,[rax]                       ; rax = vtable[0]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc2854e5  mov rcx,rdi                         ; rcx = rdi (obj)
    s.rcx = s.rdi;
    // 0xc2854e8  call qword ptr [0xF99FFA0]          ; real target = RAX (vtable[0](obj))
    call_vtable0(reinterpret_cast<void*>(s.rdi));
    // 0xc2854ee  lock dec dword ptr [rdi+0xC]        ; [rdi+0xC] -= 1
    {
        auto* const p = reinterpret_cast<std::uint32_t*>(s.rdi + 0xC);
        *p = *p - 1;
    }
    // 0xc2854f2  jne short 0xC285504                 ; if != 0, skip
    if (*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC) != 0) goto loc_c285504;
    // 0xc2854f4  mov rax,[rdi]                       ; rax = vtable ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi);
    // 0xc2854f7  mov rax,[rax+8]                     ; rax = vtable[8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc2854fb  mov rcx,rdi                         ; rcx = rdi (obj)
    s.rcx = s.rdi;
    // 0xc2854fe  call qword ptr [0xF99FFA0]          ; real target = RAX (vtable[8](obj))
    call_vtable8(reinterpret_cast<void*>(s.rdi));
loc_c285504:  // 0xc285504  (join point)
    // 0xc285504  lock dec dword ptr [r12]            ; [&0x278block+8] -= 1
    {
        auto* const p = reinterpret_cast<std::uint32_t*>(s.r12);
        *p = *p - 1;
    }
    // 0xc285509  jne short 0xC285530                 ; if != 0, skip
    if (*reinterpret_cast<std::uint32_t*>(s.r12) != 0) goto loc_c285530;
    // 0xc28550b  mov rax,[r14]                       ; rax = vtable ptr (0x278 block)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc28550e  mov rax,[rax]                       ; rax = vtable[0]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc285511  mov rcx,r14                         ; rcx = r14 (obj)
    s.rcx = s.r14;
    // 0xc285514  call qword ptr [0xF99FFA0]          ; real target = RAX (vtable[0](obj))
    call_vtable0(reinterpret_cast<void*>(s.r14));
    // 0xc28551a  lock dec dword ptr [r15]            ; [&0x278block+0xC] -= 1
    {
        auto* const p = reinterpret_cast<std::uint32_t*>(s.r15);
        *p = *p - 1;
    }
    // 0xc28551e  jne short 0xC285530                 ; if != 0, skip
    if (*reinterpret_cast<std::uint32_t*>(s.r15) != 0) goto loc_c285530;
    // 0xc285520  mov rax,[r14]                       ; rax = vtable ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.r14);
    // 0xc285523  mov rax,[rax+8]                     ; rax = vtable[8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc285527  mov rcx,r14                         ; rcx = r14 (obj)
    s.rcx = s.r14;
    // 0xc28552a  call qword ptr [0xF99FFA0]          ; real target = RAX (vtable[8](obj))
    call_vtable8(reinterpret_cast<void*>(s.r14));
loc_c285530:  // 0xc285530  (join point)
    // 0xc285530  xorps xmm0,xmm0             ; xmm0 = 0
    xmm0_scratch[0] = 0; xmm0_scratch[1] = 0;
    // 0xc285533  movaps [rbp+0x160],xmm0     ; W [rbp+0x160] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(slot(0x160)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x160) + 8) = 0;
    // 0xc28553a  mov word ptr [rbp+0x170],0  ; W [rbp+0x170] = 0 (16-bit)
    *reinterpret_cast<std::uint16_t*>(slot(0x170)) = 0;
    // 0xc285543  lea rax,[0x3C7B10]          ; rax = &sub_3c7b10
    s.rax = RewriteRegistry::imageBase() + 0x3C7B10;
    // 0xc28554a  mov [rbp+0x178],rax         ; W [rbp+0x178] = &sub_3c7b10
    *reinterpret_cast<std::uintptr_t*>(slot(0x178)) = s.rax;
    // 0xc285551  movaps [rbp+0x180],xmm0     ; W [rbp+0x180] = 0 (16 bytes)
    *reinterpret_cast<std::uint64_t*>(slot(0x180)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0x180) + 8) = 0;
    // 0xc285558  lea rcx,[rbp+0x160]         ; rcx = &[rbp+0x160]
    s.rcx = reinterpret_cast<std::uintptr_t>(slot(0x160));
    // 0xc28555f  mov rdx,rbx                 ; rdx = rbx (pool cursor)
    s.rdx = s.rbx;
    // 0xc285562  call 0x1995BE0              ; -> sub_1995be0  (stl boundary)
    //   rcx = &[rbp+0x160], rdx = rbx
    sub_1995be0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // 0xc285568  lea rdi,[rbp+0xE0]          ; rdi = &[rbp+0xE0]
    s.rdi = reinterpret_cast<std::uintptr_t>(slot(0xE0));
    // 0xc28556f  lea rdx,[rbp+0x160]         ; rdx = &[rbp+0x160]
    s.rdx = reinterpret_cast<std::uintptr_t>(slot(0x160));
    // 0xc285576  mov rcx,rdi                 ; rcx = &[rbp+0xE0]
    s.rcx = s.rdi;
    // 0xc285579  call 0x5A4C7C0              ; -> sub_5a4c7c0  (stl boundary)
    //   rcx = &[rbp+0xE0], rdx = &[rbp+0x160]
    sub_5a4c7c0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    // 0xc28557f  mov rcx,[0x1233E1B0]        ; rcx = &data_1233e1b0
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1B0);
    // 0xc285586  mov rax,[rcx]               ; rax = object (*global)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc285589  mov rax,[rax+0x10]          ; rax = object->vtable[2] fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x10);
    // 0xc28558d  mov dl,0x53                 ; dl = 0x53
    // 0xc28558f  call qword ptr [0xF99FFA0]  ; obj->vtable[2](obj, dl=0x53) -> eax
    {
        void* const obj = reinterpret_cast<void*>(s.rcx);
        std::uint32_t const ret = call_vcall2(obj, 0x53);
        s.rax = ret;                        // eax = return
        s.rbx = ret;                        // 0xc285596 mov ebx,eax
    }
    // 0xc285598  mov rdx,[rbp+0x200]         ; rdx = [rbp+0x200]
    s.rdx = *reinterpret_cast<std::uintptr_t*>(slot(0x200));
    // 0xc28559f  cmp rdi,rdx
    // 0xc2855a2  mov rsi,[rbp+0x240]         ; rsi = a0
    s.rsi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0save));
    // 0xc2855a9  je 0xC285635                ; if rdi == rdx
    if (s.rdi == s.rdx) goto loc_c285635;
    // 0xc2855af  mov rax,[rbp+0xE8]          ; rax = [rbp+0xE8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0xE8));
    // 0xc2855b6  mov qword ptr [rbp+0xE8],0  ; W [rbp+0xE8] = 0
    *reinterpret_cast<std::uintptr_t*>(slot(0xE8)) = 0;
    // 0xc2855c1  mov r8,[rbp+0x208]          ; r8 = [rbp+0x208]
    s.r8 = *reinterpret_cast<std::uintptr_t*>(slot(0x208));
    // 0xc2855c8  mov rcx,[r8]                ; rcx = *[rbp+0x208]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(s.r8);
    // 0xc2855cb  mov [r8],rax                ; W *[rbp+0x208] = rax
    *reinterpret_cast<std::uintptr_t*>(s.r8) = s.rax;
    // 0xc2855ce  test rcx,rcx
    // 0xc2855d1  je short 0xC2855DD
    if (s.rcx == 0) goto loc_c2855dd;
    // 0xc2855d3  mov rax,[rdx]               ; rax = fn ptr ([rdx] -> vtable[0]-like)
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdx);
    // 0xc2855d6  call qword ptr [0xF99FFA0]  ; fn(rcx) via guard
    call_ptr(reinterpret_cast<void*>(s.rax), reinterpret_cast<void*>(s.rcx));
loc_c2855dd:  // 0xc2855dd  (join point)
    // 0xc2855dd  mov rax,[rbp+0xE0]          ; rax = [rbp+0xE0]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0xE0));
    // 0xc2855e4  mov rcx,[rbp+0x238]         ; rcx = obj (0x288-byte object)
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_288obj));
    // 0xc2855eb  mov [rcx+0x1C8],rax         ; W [obj+0x1C8] = rax
    *reinterpret_cast<std::uintptr_t*>(s.rcx + 0x1C8) = s.rax;
    // 0xc2855f2  mov rax,[rbp+0xF0]          ; rax = [rbp+0xF0]
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0xF0));
    // 0xc2855f9  mov [rcx+0x1D8],rax         ; W [obj+0x1D8] = rax
    *reinterpret_cast<std::uintptr_t*>(s.rcx + 0x1D8) = s.rax;
    // 0xc285600  mov qword ptr [rbp+0xF0],0  ; W [rbp+0xF0] = 0
    *reinterpret_cast<std::uint64_t*>(slot(0xF0)) = 0;
    // 0xc28560b  mov eax,[rbp+0x108]         ; eax = [rbp+0x108]
    // 0xc285611  mov [r13+0x10],eax          ; W [obj+0x10] = eax
    *reinterpret_cast<std::uint32_t*>(s.r13 + 0x10) =
        static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(slot(0x108)));
    // 0xc285615  movups xmm0,[rbp+0xF8]      ; xmm0 = [rbp+0xF8]
    xmm0_scratch[0] = *reinterpret_cast<std::uint64_t*>(slot(0xF8));
    xmm0_scratch[1] = *reinterpret_cast<std::uint64_t*>(slot(0xF8) + 8);
    // 0xc28561c  movups [r13],xmm0           ; W [obj+0x0] = xmm0
    *reinterpret_cast<std::uint64_t*>(s.r13 + 0x00) = xmm0_scratch[0];
    *reinterpret_cast<std::uint64_t*>(s.r13 + 0x08) = xmm0_scratch[1];
    // 0xc285621  xorps xmm0,xmm0             ; xmm0 = 0
    xmm0_scratch[0] = 0; xmm0_scratch[1] = 0;
    // 0xc285624  movups [rbp+0xF8],xmm0      ; W [rbp+0xF8] = 0
    *reinterpret_cast<std::uint64_t*>(slot(0xF8)) = 0;
    *reinterpret_cast<std::uint64_t*>(slot(0xF8) + 8) = 0;
    // 0xc28562b  mov dword ptr [rbp+0x108],1 ; W [rbp+0x108] = 1
    *reinterpret_cast<std::uint32_t*>(slot(0x108)) = 1;
loc_c285635:  // 0xc285635  (je target)
    // 0xc285635  mov rcx,[0x1233E1B0]        ; rcx = &data_1233e1b0
    s.rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1B0);
    // 0xc28563c  mov rax,[rcx]               ; rax = object
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc28563f  mov rax,[rax+0x10]          ; rax = object->vtable[2] fn ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x10);
    // 0xc285643  mov edx,ebx                 ; edx = ebx
    s.rdx = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(s.rbx));
    // 0xc285645  call qword ptr [0xF99FFA0]  ; obj->vtable[2](obj, dl=ebx)
    {
        void* const obj = reinterpret_cast<void*>(s.rcx);
        call_vcall2(obj, static_cast<std::uint8_t>(s.rdx));
    }
    // 0xc28564c  mov rcx,[rbp+0xE8]          ; rcx = [rbp+0xE8]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(0xE8));
    // 0xc285653  test rcx,rcx
    // 0xc285656  mov rbx,[rbp+0x1E8]         ; rbx = [rbp+0x1E8] (live out)
    s.rbx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_a0p20));
    // 0xc28565d  mov r14,[rbp+0x1E0]         ; r14 = [rbp+0x1E0] (live out)
    s.r14 = *reinterpret_cast<std::uintptr_t*>(slot(0x1E0));
    // 0xc285664  je short 0xC285674
    if (s.rcx == 0) goto loc_c285674;
    // 0xc285666  mov rax,[rbp+0xE0]          ; rax = fn ptr ([rbp+0xE0])
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0xE0));
    // 0xc28566d  call qword ptr [0xF99FFA0]  ; fn(rcx) via guard
    call_ptr(reinterpret_cast<void*>(s.rax), reinterpret_cast<void*>(s.rcx));
loc_c285674:  // 0xc285674  (join point)
    // 0xc285674  mov rcx,[rbp+0x180]         ; rcx = [rbp+0x180]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(0x180));
    // 0xc28567b  test rcx,rcx
    // 0xc28567e  je short 0xC28568E
    if (s.rcx == 0) goto loc_c28568e;
    // 0xc285680  mov rax,[rbp+0x178]         ; rax = fn ptr ([rbp+0x178])
    s.rax = *reinterpret_cast<std::uintptr_t*>(slot(0x178));
    // 0xc285687  call qword ptr [0xF99FFA0]  ; fn(rcx) via guard
    call_ptr(reinterpret_cast<void*>(s.rax), reinterpret_cast<void*>(s.rcx));
loc_c28568e:  // 0xc28568e  (join point)
    // 0xc28568e  mov rdi,[rbp+0xD8]          ; rdi = [rbp+0xD8]
    s.rdi = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rdiD8));
    // 0xc285695  test rdi,rdi
    // 0xc285698  je short 0xC2856C5
    if (s.rdi == 0) goto loc_c2856c5;
    // 0xc28569a  lock dec dword ptr [rdi+8]  ; [rdi+8] -= 1
    {
        auto* const p = reinterpret_cast<std::uint32_t*>(s.rdi + 8);
        *p = *p - 1;
    }
    // 0xc28569e  jne short 0xC2856C5
    if (*reinterpret_cast<std::uint32_t*>(s.rdi + 8) != 0) goto loc_c2856c5;
    // 0xc2856a0  mov rax,[rdi]               ; rax = vtable ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi);
    // 0xc2856a3  mov rax,[rax]               ; rax = vtable[0]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax);
    // 0xc2856a6  mov rcx,rdi                 ; rcx = rdi
    s.rcx = s.rdi;
    // 0xc2856a9  call qword ptr [0xF99FFA0]  ; obj->vtable[0](obj)
    (void)call_vtable0(reinterpret_cast<void*>(s.rdi));
    // 0xc2856af  lock dec dword ptr [rdi+0xC]; [rdi+0xC] -= 1
    {
        auto* const p = reinterpret_cast<std::uint32_t*>(s.rdi + 0xC);
        *p = *p - 1;
    }
    // 0xc2856b3  jne short 0xC2856C5
    if (*reinterpret_cast<std::uint32_t*>(s.rdi + 0xC) != 0) goto loc_c2856c5;
    // 0xc2856b5  mov rax,[rdi]               ; rax = vtable ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rdi);
    // 0xc2856b8  mov rax,[rax+8]             ; rax = vtable[8]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 8);
    // 0xc2856bc  mov rcx,rdi                 ; rcx = rdi
    s.rcx = s.rdi;
    // 0xc2856bf  call qword ptr [0xF99FFA0]  ; obj->vtable[8](obj)
    (void)call_vtable8(reinterpret_cast<void*>(s.rdi));
loc_c2856c5:  // 0xc2856c5  (join point)
    // 0xc2856c5  mov rcx,[rbp+0x88]          ; rcx = [rbp+0x88]
    s.rcx = *reinterpret_cast<std::uintptr_t*>(slot(kSlot_c284720_c00_rel88));
    // 0xc2856cc  test rcx,rcx
    // 0xc2856cf  je short 0xC2856E8
    if (s.rcx == 0) goto loc_c2856e8;
    // 0xc2856d1  lea rax,[rbp+0x50]          ; rax = &[rbp+0x50]
    s.rax = reinterpret_cast<std::uintptr_t>(slot(kSlot_c284720_c00_releaseP));
    // 0xc2856d5  cmp rcx,rax
    // 0xc2856d8  setne dl                    ; dl = (rcx != rax)
    s.rdx = (s.rcx != s.rax) ? 1 : 0;
    // 0xc2856db  mov rax,[rcx]               ; rax = vtable ptr
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rcx);
    // 0xc2856de  mov rax,[rax+0x20]          ; rax = vtable[4]
    s.rax = *reinterpret_cast<std::uintptr_t*>(s.rax + 0x20);
    // 0xc2856e2  call qword ptr [0xF99FFA0]  ; obj->vtable[4](obj)
    (void)call_vtable_at(reinterpret_cast<void*>(s.rcx), 0x20);
    // fallthrough into loc_c2856e8 (chunk c01 entry)
loc_c2856e8:  // 0xc2856e8  (chunk c01 entry; out of chunk)
    ;

    // Out-of-chunk jump targets (cold stubs from chunk 2): null statements.
loc_c28669a: ;
loc_c2866aa: ;
loc_c2866ba: ;
loc_c2866ca: ;
loc_c2866da: ;
loc_c2866ea: ;
loc_c2866fa: ;
loc_c28670a: ;
loc_c28671a: ;
loc_c28672a: ;

}  // chunk_c284720_c00

// Registry entry for the assembled function (chunk c00 supplies the lifted
// body; chunk c01+ runs the original).  Native mode runs the lifted entry.
LIFT_FN(sub_c284720, "sub_c284720", 0xc284720, native::dragon::chunk_c284720_c00, nullptr);

} // namespace native::dragon
