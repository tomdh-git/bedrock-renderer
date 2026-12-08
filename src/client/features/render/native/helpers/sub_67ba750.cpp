// LIFT 0x67ba750 size 0x2d2 1.26.62.01 sub_67ba750
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67ba750.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"

namespace native::helpers {

static ::native::Footprint sub_67ba750_footprint(void* dst, const void* src) {
    // Writes to *dst (at least 0x198 bytes). Reads from *src (at least 0x198 bytes).
    // The call to sub_e869ff0 may have additional effects.
    ::native::Footprint fp;
    fp.push_back({dst, 0x198ull});
    fp.push_back({const_cast<void*>(src), 0x198ull});
    return fp;
}

// Layout static_assert for 0x67ba750 (source side).
static_assert(offsetof(sub_67ba750_dst, f0) == 0x0, "sub_67ba750: dst f0 at +0x00");
static_assert(offsetof(sub_67ba750_dst, tag48) == 0x48, "sub_67ba750: dst tag48 at +0x48");
static_assert(offsetof(sub_67ba750_dst, f50) == 0x50, "sub_67ba750: dst f50 at +0x50");
static_assert(offsetof(sub_67ba750_dst, f58) == 0x58, "sub_67ba750: dst f58 at +0x58");
static_assert(offsetof(sub_67ba750_dst, data60) == 0x60, "sub_67ba750: dst data60 at +0x60");
static_assert(offsetof(sub_67ba750_dst, f70) == 0x70, "sub_67ba750: dst f70 at +0x70");
static_assert(offsetof(sub_67ba750_dst, f74) == 0x74, "sub_67ba750: dst f74 at +0x74");
static_assert(offsetof(sub_67ba750_dst, f78) == 0x78, "sub_67ba750: dst f78 at +0x78");
static_assert(offsetof(sub_67ba750_dst, f7C) == 0x7C, "sub_67ba750: dst f7C at +0x7C");
static_assert(offsetof(sub_67ba750_dst, f80) == 0x80, "sub_67ba750: dst f80 at +0x80");
static_assert(offsetof(sub_67ba750_dst, f84) == 0x84, "sub_67ba750: dst f84 at +0x84");
static_assert(offsetof(sub_67ba750_dst, data88) == 0x88, "sub_67ba750: dst data88 at +0x88");
static_assert(offsetof(sub_67ba750_dst, data98) == 0x98, "sub_67ba750: dst data98 at +0x98");
static_assert(offsetof(sub_67ba750_dst, dataB8) == 0xB8, "sub_67ba750: dst dataB8 at +0xB8");
static_assert(offsetof(sub_67ba750_dst, dataC8) == 0xC8, "sub_67ba750: dst dataC8 at +0xC8");
static_assert(offsetof(sub_67ba750_dst, fD8) == 0xD8, "sub_67ba750: dst fD8 at +0xD8");
static_assert(offsetof(sub_67ba750_dst, dataE0) == 0xE0, "sub_67ba750: dst dataE0 at +0xE0");
static_assert(offsetof(sub_67ba750_dst, tagF0) == 0xF0, "sub_67ba750: dst tagF0 at +0xF0");
static_assert(offsetof(sub_67ba750_dst, dataF8) == 0xF8, "sub_67ba750: dst dataF8 at +0xF8");
static_assert(offsetof(sub_67ba750_dst, f108) == 0x108, "sub_67ba750: dst f108 at +0x108");
static_assert(offsetof(sub_67ba750_dst, f110) == 0x110, "sub_67ba750: dst f110 at +0x110");
static_assert(offsetof(sub_67ba750_dst, data118) == 0x118, "sub_67ba750: dst data118 at +0x118");
static_assert(offsetof(sub_67ba750_dst, f190) == 0x190, "sub_67ba750: dst f190 at +0x190");
static_assert(sizeof(sub_67ba750_dst) >= 0x198, "sub_67ba750: dst sizeof lower bound");
static_assert(sizeof(sub_67ba750_src) >= 0x198, "sub_67ba750: src sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x67ba750, 0x67baa22) (rdis `fn` output).
// Preprocessor-excluded so the skeleton stays valid C++; parsed by tools/sigs/verify_oc.py.
// All calls resolved:
//   0x67ba9f8  call 0xE869FF0  -> native::sub_e869ff0 (lift set, called directly)
// All calls resolved (no open callee).
#if 0
0x67ba9f8  call 0xE869FF0
#endif

// Ranges: every instruction of [0x67ba750, 0x67baa22) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

namespace {

// Jump table targets for the switch on src->tagF0 (values 0..3).
// The table lives at data_f2bffcc (0xF2BFFCC). Each entry is a relative offset from the table base.
// Cases:
//   0: 0x67ba972  -> copy qword (src+0xE0 -> dst+0xE0)
//   1: 0x67ba97a  -> copy 16 bytes (src+0xE0 -> dst+0xE0)
//   2: 0x67ba982  -> zero 16 bytes at dst+0xE0, then handle refcount at src+0xE8
//   3: fallthrough to 0x67ba9b4 (just store tagF0 to dst+0xF0)

} // namespace

uintptr_t sub_67ba750(void* dst, const void* src) {
    // x64 Microsoft ABI: rcx = dst, rdx = src. Prologue copies rcx->r10, rdx->rsi.
    // Return value: RAX, maintained in local `rax` and returned at the end.
    auto* d = reinterpret_cast<sub_67ba750_dst*>(dst);
    const auto* s = reinterpret_cast<const sub_67ba750_src*>(src);

    // All locals declared up front so that no goto jumps over an initialization.
    // These mirror the original register usage: r10=dst, rsi=src, rax, rcx, rdx, r8, r9, rbp.
    std::uintptr_t rax = 0;

    // 0x67ba750..0x67ba76c: prologue + copy f0 (u16)
    //   push rbp; push rsi; sub rsp,0x38; lea rbp,[rsp+0x30]
    //   mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    //   mov rsi,rdx          ; rsi = src
    //   mov r10,rcx          ; r10 = dst
    //   movzx eax,word ptr [rdx]  ; R src+0x0
    //   mov [rcx],ax         ; W dst+0x0
    d->f0 = s->f0;

    // 0x67ba76f..0x67ba785: set dst+0x48 = 0xFF, load src+0x48, branch on it
    //   mov byte ptr [rcx+0x48],0xFF     ; W dst+0x48 = 0xFF
    //   movzx eax,byte ptr [rdx+0x48]    ; R src+0x48
    //   movzx ecx,al
    //   cmp ecx,1
    //   jg 0x67BA83D        ; if src.tag48 > 1 goto case2 (L_0x67ba83d)
    //   test ecx,ecx
    //   jne 0x67BA84C       ; if src.tag48 == 1 goto case1 (L_0x67ba84c)
    //   ... fallthrough to case0 (L_0x67ba78b)
    d->tag48 = 0xFF;
    std::uint8_t tag48 = s->tag48;
    if (tag48 > 1) goto L_0x67ba83d;
    if (tag48 == 1) goto L_0x67ba84c;
    // fallthrough: tag48 == 0

    // 0x67ba78b..0x67ba83b: case 0 - copy 16 floats from src+0x8..0x44 to dst+0x8..0x44
    //   movss xmm0,[rsi+8]   ; R src+0x08
    //   movss [r10+8],xmm0   ; W dst+0x08
    //   ... repeated for +0xC, +0x10, +0x14, +0x18, +0x1C, +0x20, +0x24, +0x28, +0x2C, +0x30, +0x34, +0x38, +0x3C, +0x40, +0x44
    //   jmp short 0x67BA86C  ; -> L_0x67ba86c
    for (int idx = 0; idx < 16; ++idx) {
        d->floats_08[idx] = s->floats_08[idx];
    }
    goto L_0x67ba86c;

L_0x67ba83d:
    // 0x67ba83d..0x67ba84a: case 2 (tag48 == 2)
    //   cmp ecx,2
    //   jne short 0x67BA870  ; if tag48 != 2 goto L_0x67ba870 (which is after the switch)
    //   mov rcx,[rsi+8]       ; R src+0x08 (qword)
    //   mov [r10+8],rcx       ; W dst+0x08
    //   jmp short 0x67BA86C   ; -> L_0x67ba86c
    // Note: this reads a qword from src+0x08 (where the floats start in case 0)
    // So src+0x08 is a union: either 16 floats (case 0) or a qword (case 2)
    // Fallthrough if tag48 != 2 goes to L_0x67ba870
    if (tag48 != 2) goto L_0x67ba870;
    *reinterpret_cast<std::uint64_t*>(&d->floats_08[0]) =
        *reinterpret_cast<const std::uint64_t*>(&s->floats_08[0]);
    goto L_0x67ba86c;

L_0x67ba84c:
    // 0x67ba84c..0x67ba868: case 1 (tag48 == 1)
    //   mov rcx,[rsi+0x18]          ; R src+0x18 (qword)
    //   mov qword ptr [rsi+0x18],0  ; W src+0x18 = 0 (mutates src)
    //   movups xmm0,[rsi+8]         ; R src+0x08 (16 bytes = first 4 floats)
    //   xorps xmm1,xmm1
    //   movups [rsi+8],xmm1         ; W src+0x08 = 0 (mutates src)
    //   movups [r10+8],xmm0         ; W dst+0x08 = saved 16 bytes
    //   mov [r10+0x18],rcx          ; W dst+0x18 = saved src+0x18
    //   fallthrough to L_0x67ba86c
    {
        // src+0x18 is at offset 0x18 from struct base. In our struct, that's inside floats_08[4] (0x08 + 4*4 = 0x18)
        std::uint64_t saved_src_18 = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(s) + 0x18);
        // Read 16 bytes from src+0x08 (first 4 floats)
        __m128 xmm0 = *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(s) + 0x08);
        // Zero src+0x08 (16 bytes) and src+0x18 (8 bytes)
        *reinterpret_cast<__m128*>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(s) + 0x08)) = _mm_setzero_ps();
        *reinterpret_cast<std::uint64_t*>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(s) + 0x18)) = 0;
        // Write 16 bytes to dst+0x08
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(d) + 0x08) = xmm0;
        // Write saved src+0x18 to dst+0x18
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(d) + 0x18) = saved_src_18;
    }
    goto L_0x67ba86c;

L_0x67ba86c:
    // 0x67ba86c..0x67ba870: store tag48 to dst+0x48
    //   mov [r10+0x48],al
    d->tag48 = tag48;

L_0x67ba870:
    // 0x67ba870..0x67ba951: copy fixed fields from src to dst
    //   mov eax,[rsi+0x50]      -> mov [r10+0x50],eax     (u32)
    //   movzx eax,word ptr [rsi+0x58] -> mov [r10+0x58],ax (u16)
    //   movups xmm0,[rsi+0x60]  -> movups [r10+0x60],xmm0 (16 bytes)
    //   mov eax,[rsi+0x70]      -> mov [r10+0x70],eax     (u32)
    //   movzx eax,byte ptr [rsi+0x74] -> mov [r10+0x74],al (u8)
    //   movss xmm0,[rsi+0x78]   -> movss [r10+0x78],xmm0  (float)
    //   movss xmm0,[rsi+0x7C]   -> movss [r10+0x7C],xmm0  (float)
    //   movss xmm0,[rsi+0x80]   -> movss [r10+0x80],xmm0  (float)
    //   movss xmm0,[rsi+0x84]   -> movss [r10+0x84],xmm0  (float)
    //   movups xmm0,[rsi+0x88]  -> movups [r10+0x88],xmm0 (16 bytes)
    //   movups xmm1,[rsi+0x98]  -> movups [r10+0x98],xmm1 (16 bytes)
    //   movups xmm2,[rsi+0xA7]  -> movups [r10+0xA7],xmm2 (16 bytes, UNALIGNED src+0xA7)
    //   movups xmm0,[rsi+0xB8]  -> movups [r10+0xB8],xmm0 (16 bytes)
    //   movups xmm1,[rsi+0xC8]  -> movups [r10+0xC8],xmm1 (16 bytes)
    //   mov qword ptr [rsi+0xC0],0  (zero src+0xC0 - mutates src)
    //   xorps xmm2,xmm2
    //   movups [rsi+0xC8],xmm2  (zero src+0xC8 - mutates src)
    //   movups [r10+0xB8],xmm0
    //   movups [r10+0xC8],xmm1
    //   mov rax,[rsi+0xD8]      -> mov [r10+0xD8],rax     (u64)
    //   mov byte ptr [r10+0xF0],0xFF  (set dst+0xF0 = 0xFF)
    d->f50 = s->f50;
    d->f58 = s->f58;
    *reinterpret_cast<__m128*>(d->data60) = *reinterpret_cast<const __m128*>(s->data60);
    d->f70 = s->f70;
    d->f74 = s->f74;
    d->f78 = s->f78;
    d->f7C = s->f7C;
    d->f80 = s->f80;
    d->f84 = s->f84;
    *reinterpret_cast<__m128*>(d->data88) = *reinterpret_cast<const __m128*>(s->data88);
    *reinterpret_cast<__m128*>(d->data98) = *reinterpret_cast<const __m128*>(s->data98);
    // UNALIGNED load/store at src+0xA7 / dst+0xA7
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(d) + 0xA7) =
        *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(s) + 0xA7);
    *reinterpret_cast<__m128*>(d->dataB8) = *reinterpret_cast<const __m128*>(s->dataB8);
    *reinterpret_cast<__m128*>(d->dataC8) = *reinterpret_cast<const __m128*>(s->dataC8);
    // Mutate src: zero src+0xC0 (8 bytes) and src+0xC8 (16 bytes)
    // src+0xC0 is at offset 0xC0 - inside dataB8[8..15] (dataB8 at 0xB8..0xC7)
    // src+0xC8 is at dataC8
    *reinterpret_cast<std::uint64_t*>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(s) + 0xC0)) = 0;
    *reinterpret_cast<__m128*>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(s) + 0xC8)) = _mm_setzero_ps();
    d->fD8 = s->fD8;
    d->tagF0 = 0xFF;

    // 0x67ba946..0x67ba96f: load src+0xF0, compare with 3, jump table setup
    //   movzx eax,byte ptr [rsi+0xF0]
    //   cmp rax,3
    //   ja short 0x67BA9BB    ; if > 3 goto L_0x67ba9bb (skip switch)
    //   lea rcx,[r10+0xE0]    ; rcx = &dst+0xE0
    //   lea rdx,[rsi+0xE0]    ; rdx = &src+0xE0
    //   lea r8,[0xF2BFFCC]    ; r8 = &jump_table
    //   movsxd r9,[r8+rax*4]  ; r9 = jump_table[rax] (sign-extended 32-bit offset)
    //   add r9,r8             ; r9 = absolute target
    //   jmp r9                ; jump to case handler
    std::uint8_t tagF0 = s->tagF0;
    if (tagF0 > 3) goto L_0x67ba9bb;

    // Jump table cases (simulated with switch).
    // Jump table at 0xF2BFFCC (per rdis jt):
    //   tag 0 -> 0x67ba9b4  (store tagF0 to dst+0xF0 only)
    //   tag 1 -> 0x67ba972  (copy qword src+0xE0 -> dst+0xE0)
    //   tag 2 -> 0x67ba97a  (copy 16 bytes src+0xE0 -> dst+0xE0)
    //   tag 3 -> 0x67ba982  (zero 16 bytes dst+0xE0, handle refcount at src+0xE8, fall to 0x67ba998)
    switch (tagF0) {
        case 0: goto L_0x67ba9b4;
        case 1: goto L_0x67ba972;
        case 2: goto L_0x67ba97a;
        case 3: goto L_0x67ba982;
    }

L_0x67ba972:
    // 0x67ba972..0x67ba979: tagF0==1 - copy qword from src+0xE0 to dst+0xE0
    //   mov rdx,[rdx]
    //   mov [rcx],rdx
    //   jmp short 0x67BA9B4
    *reinterpret_cast<std::uint64_t*>(d->dataE0) =
        *reinterpret_cast<const std::uint64_t*>(s->dataE0);
    goto L_0x67ba9b4;

L_0x67ba97a:
    // 0x67ba97a..0x67ba981: tagF0==2 - copy 16 bytes from src+0xE0 to dst+0xE0
    //   movups xmm0,[rdx]
    //   movups [rcx],xmm0
    //   jmp short 0x67BA9B4
    *reinterpret_cast<__m128*>(d->dataE0) =
        *reinterpret_cast<const __m128*>(s->dataE0);
    goto L_0x67ba9b4;

L_0x67ba982:
    // 0x67ba982..0x67ba997: tagF0==3 - zero 16 bytes at dst+0xE0, then handle refcount at src+0xE8
    //   xorps xmm0,xmm0
    //   movups [rcx],xmm0
    //   mov rcx,[rsi+0xE8]
    //   test rcx,rcx
    //   je short 0x67BA998
    //   lock inc dword ptr [rcx+8]
    //   jmp short 0x67BA998
    *reinterpret_cast<__m128*>(d->dataE0) = _mm_setzero_ps();
    {
        std::uintptr_t refptr = *reinterpret_cast<const std::uintptr_t*>(reinterpret_cast<const std::uint8_t*>(s) + 0xE8);
        if (refptr != 0) {
            _InterlockedIncrement(reinterpret_cast<volatile LONG*>(refptr + 8));
        }
    }
    goto L_0x67ba998;

L_0x67ba998:
    // 0x67ba998..0x67ba9B4: copy src+0xE0 and src+0xE8 to dst+0xE0 and dst+0xE8
    //   mov rcx,[rsi+0xE0] -> mov [r10+0xE0],rcx
    //   mov rcx,[rsi+0xE8] -> mov [r10+0xE8],rcx
    *reinterpret_cast<std::uint64_t*>(d->dataE0) =
        *reinterpret_cast<const std::uint64_t*>(s->dataE0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(d) + 0xE8) =
        *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(s) + 0xE8);
    goto L_0x67ba9b4;

L_0x67ba9b4:
    // 0x67ba9B4..0x67ba9BB: store tagF0 to dst+0xF0
    //   mov [r10+0xF0],al
    d->tagF0 = tagF0;

L_0x67ba9bb:
    // 0x67ba9BB..0x67ba9F8: copy remaining fields
    //   mov rax,[rsi+0x108] -> mov [r10+0x108],rax
    //   movups xmm0,[rsi+0xF8] -> movups [r10+0xF8],xmm0
    //   mov rax,[rsi+0x110] -> mov [r10+0x110],rax
    //   lea rcx,[r10+0x118]
    //   lea rdx,[rsi+0x118]
    //   call 0xE869FF0
    d->f108 = s->f108;
    *reinterpret_cast<__m128*>(d->dataF8) = *reinterpret_cast<const __m128*>(s->dataF8);
    d->f110 = s->f110;

    // Call sub_e869ff0(dst+0x118, src+0x118)
    ::native::d3d12::sub_e869ff0(
        reinterpret_cast<::native::d3d12::MoveStruct*>(d->data118),
        reinterpret_cast<const ::native::d3d12::MoveStruct*>(s->data118)
    );

    // 0x67ba9FD..0x67ba9FD: nop after call
    //   nop
    // fallthrough

    // 0x67ba9FE..0x67baA21: epilogue
    //   mov rcx,[rsi+0x190]
    //   mov rax,[rbp-8]        ; rax = saved r10 (dst)
    //   mov [rax+0x190],rcx    ; dst+0x190 = src+0x190
    //   mov qword ptr [rsi+0x190],0  ; zero src+0x190
    //   add rsp,0x38; pop rsi; pop rbp; ret
    d->f190 = s->f190;
    *reinterpret_cast<std::uint64_t*>(const_cast<std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(s) + 0x190)) = 0;

    return reinterpret_cast<std::uintptr_t>(dst); // rax = r10 = dst at epilogue
}

LIFT_FN(sub_67ba750, "sub_67ba750", 0x67ba750, sub_67ba750, &sub_67ba750_footprint);

} // namespace native::helpers