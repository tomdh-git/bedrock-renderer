// LIFT 0x67bb680 size 0x2a5 1.26.62.01 sub_67bb680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bb680.h"
#include <cstring>
#include <intrin.h>

namespace native::helpers {

static ::native::Footprint sub_67bb680_footprint(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8) {
    ::native::Footprint fp;
    fp.push_back({self, 0x191ull});
    fp.push_back({a2, 0x88ull});
    fp.push_back({a3, 0x58ull});
    fp.push_back({a4, 0x41ull});
    fp.push_back({a5, 2ull});
    fp.push_back({a6, 4ull});
    fp.push_back({a7, 0x41ull});
    fp.push_back({a8, 2ull});
    return fp;
}

// Layout static_asserts for 0x67bb680 (source side).
static_assert(offsetof(sub_67bb680_dst, f0) == 0x0, "sub_67bb680: dst f0 at +0x00");
static_assert(offsetof(sub_67bb680_dst, tag48) == 0x48, "sub_67bb680: dst tag48 at +0x48");
static_assert(offsetof(sub_67bb680_dst, f50) == 0x50, "sub_67bb680: dst f50 at +0x50");
static_assert(offsetof(sub_67bb680_dst, f58) == 0x58, "sub_67bb680: dst f58 at +0x58");
static_assert(offsetof(sub_67bb680_dst, data60) == 0x60, "sub_67bb680: dst data60 at +0x60");
static_assert(offsetof(sub_67bb680_dst, f70) == 0x70, "sub_67bb680: dst f70 at +0x70");
static_assert(offsetof(sub_67bb680_dst, f74) == 0x74, "sub_67bb680: dst f74 at +0x74");
static_assert(offsetof(sub_67bb680_dst, f78) == 0x78, "sub_67bb680: dst f78 at +0x78");
static_assert(offsetof(sub_67bb680_dst, f7c) == 0x7C, "sub_67bb680: dst f7c at +0x7C");
static_assert(offsetof(sub_67bb680_dst, f80) == 0x80, "sub_67bb680: dst f80 at +0x80");
static_assert(offsetof(sub_67bb680_dst, f84) == 0x84, "sub_67bb680: dst f84 at +0x84");
static_assert(offsetof(sub_67bb680_dst, data88) == 0x88, "sub_67bb680: dst data88 at +0x88");
static_assert(offsetof(sub_67bb680_dst, data98) == 0x98, "sub_67bb680: dst data98 at +0x98");
static_assert(offsetof(sub_67bb680_dst, dataB8) == 0xB8, "sub_67bb680: dst dataB8 at +0xB8");
static_assert(offsetof(sub_67bb680_dst, dataC8) == 0xC8, "sub_67bb680: dst dataC8 at +0xC8");
static_assert(offsetof(sub_67bb680_dst, fD8) == 0xD8, "sub_67bb680: dst fD8 at +0xD8");
static_assert(offsetof(sub_67bb680_dst, dataE0) == 0xE0, "sub_67bb680: dst dataE0 at +0xE0");
static_assert(offsetof(sub_67bb680_dst, tagF0) == 0xF0, "sub_67bb680: dst tagF0 at +0xF0");
static_assert(offsetof(sub_67bb680_dst, dataF8) == 0xF8, "sub_67bb680: dst dataF8 at +0xF8");
static_assert(offsetof(sub_67bb680_dst, f108) == 0x108, "sub_67bb680: dst f108 at +0x108");
static_assert(offsetof(sub_67bb680_dst, f110) == 0x110, "sub_67bb680: dst f110 at +0x110");
static_assert(offsetof(sub_67bb680_dst, data118) == 0x118, "sub_67bb680: dst data118 at +0x118");
static_assert(offsetof(sub_67bb680_dst, f190) == 0x190, "sub_67bb680: dst f190 at +0x190");
static_assert(sizeof(sub_67bb680_dst) >= 0x191, "sub_67bb680: dst sizeof lower bound");
static_assert(offsetof(sub_67bb680_rdx, f0) == 0x0, "sub_67bb680: rdx f0 at +0x00");
static_assert(offsetof(sub_67bb680_rdx, f80) == 0x80, "sub_67bb680: rdx f80 at +0x80");
static_assert(offsetof(sub_67bb680_r8, data00) == 0x0, "sub_67bb680: r8 data00 at +0x00");
static_assert(offsetof(sub_67bb680_r8, data10) == 0x10, "sub_67bb680: r8 data10 at +0x10");
static_assert(offsetof(sub_67bb680_r8, f20) == 0x20, "sub_67bb680: r8 f20 at +0x20");
static_assert(offsetof(sub_67bb680_r8, f28) == 0x28, "sub_67bb680: r8 f28 at +0x28");
static_assert(offsetof(sub_67bb680_r8, f30) == 0x30, "sub_67bb680: r8 f30 at +0x30");
static_assert(offsetof(sub_67bb680_r8, f38) == 0x38, "sub_67bb680: r8 f38 at +0x38");
static_assert(offsetof(sub_67bb680_r8, data40) == 0x40, "sub_67bb680: r8 data40 at +0x40");
static_assert(offsetof(sub_67bb680_r8, f50) == 0x50, "sub_67bb680: r8 f50 at +0x50");
static_assert(offsetof(sub_67bb680_r10, data00) == 0x0, "sub_67bb680: r10 data00 at +0x00");
static_assert(offsetof(sub_67bb680_r10, f10) == 0x10, "sub_67bb680: r10 f10 at +0x10");
static_assert(offsetof(sub_67bb680_r10, f18) == 0x18, "sub_67bb680: r10 f18 at +0x18");
static_assert(offsetof(sub_67bb680_r10, f40) == 0x40, "sub_67bb680: r10 f40 at +0x40");

// Verbatim call instructions from the disassembly of [0x67bb680, 0x67bb925) (rdis `fn` output).
// Preprocessor-excluded so the skeleton stays valid C++; parsed by tools/sigs/verify_oc.py.
// All calls resolved:
//   0x67bb8fa  call 0xE869FF0  -> native::sub_e869ff0 (lift set, called directly)
// All calls resolved (no open callee).
#if 0
0x67bb8fa  call 0xE869FF0
#endif

uintptr_t sub_67bb680(void* self, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8) {
    // x64 Microsoft ABI: rcx=self=dst, rdx=a2=s2-state, r8=a3=s8-state, r9=a4=r10-state,
    // stack args: a5=[rbp+0x40]->f58 source (u16), a6=[rbp+0x48]->f50 source (u32),
    //             a7=[rbp+0x50]->r10s object, a8=[rbp+0x58]->dx source (u16)
    auto* d = reinterpret_cast<sub_67bb680_dst*>(self);
    auto* s2 = reinterpret_cast<sub_67bb680_rdx*>(a2);
    auto* s8 = reinterpret_cast<sub_67bb680_r8*>(a3);
    auto* s9 = reinterpret_cast<sub_67bb680_r10*>(a4);
    auto* r10s = reinterpret_cast<sub_67bb680_r10*>(a7);

    std::uintptr_t rax = reinterpret_cast<std::uintptr_t>(self);
    std::uint8_t r11 = 0;

    // 0x67bb680..0x67bb6c7: block 0 - prologue + copy f0, set tag48=0xFF, load r11=r10s.f40
    //   mov rsi,rdx          ; rsi = a2 (s2)
    //   mov rdi,rcx          ; rdi = self (d)
    //   mov r10,[rbp+0x50]   ; r10 = a7 (r10s object)
    //   mov rcx,[rbp+0x48]   ; rcx = a6
    //   mov rax,[rbp+0x40]   ; rax = a5
    //   mov rdx,[rbp+0x58]   ; rdx = a8
    //   movzx edx,word ptr [rdx]       ; R a8+0x0 -> dx
    //   mov [rdi],dx                   ; W dst+0x0 = dx
    //   mov byte ptr [rdi+0x48],0xFF   ; W dst+0x48 = 0xFF
    //   movzx edx,byte ptr [r10+0x40]  ; R r10s+0x40 (OVERWRITES dl -> dl == r11)
    //   movzx r11d,dl
    std::uint16_t dx = *reinterpret_cast<std::uint16_t*>(a8);   // R a8+0x0 -> dx
    d->f0 = dx;                                                 // W dst+0x0
    d->tag48 = 0xFF;                                            // W dst+0x48 = 0xFF
    r11 = r10s->f40;                                            // R r10s+0x40; also becomes dl for block6

    // 0x67bb6c7..0x67bb6d0: block 1 - branch on r11
    //   cmp r11d,1 ; jg 0x67BB781   ; if r11 > 1 goto case2 (L_0x67bb781)
    //   test r11d,r11d ; jne 0x67BB790 ; if r11 == 1 goto case1 (L_0x67bb790)
    //   fallthrough: r11 == 0 -> case0 (L_0x67bb6d0)
    if (r11 > 1) goto L_0x67bb781;
    if (r11 != 0) goto L_0x67bb790;
    // fallthrough: r11 == 0

    // 0x67bb6d0..0x67bb77f: case 0 - copy 16 floats from r10s+0x0..0x3C to dst+0x8..0x44
    //   movss xmm0,[r10]   ; movss [rdi+8],xmm0   ... repeated for +4..+0x3C
    //   jmp short 0x67BB7AF  ; -> L_0x67bb7af
    {
        const std::uint8_t* src = r10s->data00;
        d->f8  = *reinterpret_cast<const float*>(src + 0x00);
        d->f0c = *reinterpret_cast<const float*>(src + 0x04);
        d->f10 = *reinterpret_cast<const float*>(src + 0x08);
        d->f14 = *reinterpret_cast<const float*>(src + 0x0C);
        d->f18 = *reinterpret_cast<const float*>(src + 0x10);
        d->f1c = *reinterpret_cast<const float*>(src + 0x14);
        d->f20 = *reinterpret_cast<const float*>(src + 0x18);
        d->f24 = *reinterpret_cast<const float*>(src + 0x1C);
        d->f28 = *reinterpret_cast<const float*>(src + 0x20);
        d->f2c = *reinterpret_cast<const float*>(src + 0x24);
        d->f30 = *reinterpret_cast<const float*>(src + 0x28);
        d->f34 = *reinterpret_cast<const float*>(src + 0x2C);
        d->f38 = *reinterpret_cast<const float*>(src + 0x30);
        d->f3c = *reinterpret_cast<const float*>(src + 0x34);
        d->f40 = *reinterpret_cast<const float*>(src + 0x38);
        d->f44 = *reinterpret_cast<const float*>(src + 0x3C);
    }
    goto L_0x67bb7af;

L_0x67bb781:
    // 0x67bb781..0x67bb78e: case 2 - r11 == 2: mov r10,[r10] ; mov [rdi+8],r10 ; jmp block6
    //   cmp r11d,2 ; jne short 0x67BB7B2   ; if r11 != 2 goto block7 (L_0x67bb7b2)
    //   mov r10,[r10]       ; R r10+0x0 (qword)
    //   mov [rdi+8],r10     ; W dst+0x08
    //   jmp short 0x67BB7AF
    if (r11 != 2) goto L_0x67bb7b2;
    *reinterpret_cast<std::uint64_t*>(&d->f8) =
        *reinterpret_cast<const std::uint64_t*>(r10s->data00);
    goto L_0x67bb7af;

L_0x67bb790:
    // 0x67bb790..0x67bb7ab: case 1 - r11 == 1
    //   mov r11,[r10+0x10]            ; R r10+0x10 (qword)
    //   mov qword ptr [r10+0x10],0    ; W r10+0x10 = 0
    //   movups xmm0,[r10]             ; R r10+0x0 (16 bytes, OLD value)
    //   xorps xmm1,xmm1
    //   movups [r10],xmm1             ; W r10+0x0 = 0 (16 bytes)
    //   movups [rdi+8],xmm0           ; W dst+0x08 = saved 16 bytes
    //   mov [rdi+0x18],r11            ; W dst+0x18 = saved r10+0x10
    //   fallthrough to L_0x67bb7af
    {
        // Read OLD r10+0x0..0xF and r10+0x10 BEFORE zeroing (original order).
        __m128 xmm0 = *reinterpret_cast<const __m128*>(r10s->data00);
        std::uint64_t saved_r10_10 = *reinterpret_cast<const std::uint64_t*>(&r10s->f10);
        *reinterpret_cast<__m128*>(r10s->data00) = _mm_setzero_ps();   // W r10+0x0..0xF = 0
        *reinterpret_cast<std::uint64_t*>(&r10s->f10) = 0;             // W r10+0x10 = 0 (qword)
        *reinterpret_cast<__m128*>(&d->f8) = xmm0;                     // W dst+0x08..0x17 = OLD r10+0x0..0xF
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(d) + 0x18) = saved_r10_10;  // W dst+0x18
    }
    goto L_0x67bb7af;

L_0x67bb7af:
    // 0x67bb7af..0x67bb7b2: store tag48 to dst+0x48
    //   mov [rdi+0x48],dl   ; dl == r11 == [r10+0x40] (edx overwritten at 0x67bb6b4)
    d->tag48 = r11;

L_0x67bb7b2:
    // 0x67bb7b2..0x67bb86f: block 7 - copy fixed fields from stack args and r9-state
    //   mov ecx,[rcx]        ; rcx=a6 -> dword at a6+0
    //   mov [rdi+0x50],ecx   ; W dst+0x50
    //   movzx eax,word ptr [rax] ; rax=a5 -> word at a5+0
    //   mov [rdi+0x58],ax    ; W dst+0x58
    //   movups xmm0,[r9]     ; R r9+0x0 (16 bytes) = s9->data00
    //   movups [rdi+0x60],xmm0 ; W dst+0x60
    //   mov eax,[r9+0x10]    ; R r9+0x10 (u32)
    //   mov [rdi+0x70],eax   ; W dst+0x70
    //   movzx eax,byte ptr [r9+0x14] ; R r9+0x14
    //   mov [rdi+0x74],al    ; W dst+0x74
    //   movss xmm0,[r9+0x18] ... movss [rdi+0x78] ... through +0x24 -> dst+0x84
    //   movups xmm0,[r9+0x28] ; movups [rdi+0x88]
    //   movups xmm1,[r9+0x38] ; movups [rdi+0x98]
    //   movups xmm2,[r9+0x47] ; movups [rdi+0xA7]  (unaligned)
    //   movups xmm0,[r8]     ; R r8+0x0
    //   movups xmm1,[r8+0x10] ; R r8+0x10
    //   mov qword ptr [r8+8],0   ; W r8+8 = 0
    //   xorps xmm2,xmm2
    //   movups [r8+0x10],xmm2 ; W r8+0x10 = 0 (16 bytes)
    //   movups [rdi+0xB8],xmm0 ; W dst+0xB8
    //   movups [rdi+0xC8],xmm1 ; W dst+0xC8
    //   mov rax,[r8+0x20]   ; R r8+0x20
    //   mov [rdi+0xD8],rax  ; W dst+0xD8
    //   mov byte ptr [rdi+0xF0],0xFF ; W dst+0xF0 = 0xFF
    d->f50 = *reinterpret_cast<std::uint32_t*>(a6);     // mov ecx,[rcx] (rcx=a6) -> dword at a6+0 ; W dst+0x50
    d->f58 = *reinterpret_cast<std::uint16_t*>(a5);     // movzx eax,word ptr [rax] (rax=a5) -> word at a5+0 ; W dst+0x58
    *reinterpret_cast<__m128*>(d->data60) = *reinterpret_cast<const __m128*>(s9->data00);
    d->f70 = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(s9) + 0x10);  // u32 bit copy
    d->f74 = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(s9) + 0x14);
    d->f78 = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(s9) + 0x18);
    d->f7c = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(s9) + 0x1C);
    d->f80 = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(s9) + 0x20);
    d->f84 = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(s9) + 0x24);
    *reinterpret_cast<__m128*>(d->data88) = *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(s9) + 0x28);
    *reinterpret_cast<__m128*>(d->data98) = *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(s9) + 0x38);
    *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(d) + 0xA7) =
        *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(s9) + 0x47);
    *reinterpret_cast<__m128*>(d->dataB8) = *reinterpret_cast<const __m128*>(s8->data00);
    *reinterpret_cast<__m128*>(d->dataC8) = *reinterpret_cast<const __m128*>(s8->data10);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(s8) + 0x08) = 0;
    *reinterpret_cast<__m128*>(s8->data10) = _mm_setzero_ps();
    d->fD8 = s8->f20;
    d->tagF0 = 0xFF;

    // 0x67bb86f..0x67bb8ca: block 8 - jump table on r8.f38 (values 0..3)
    //   movzx eax,byte ptr [r8+0x38]
    //   cmp rax,3
    //   ja short 0x67BB8CA   ; if > 3 goto block15 (L_0x67bb8ca)
    //   lea rcx,[rdi+0xE0]
    //   lea rdx,[r8+0x28]
    //   lea r9,[0xF2BFFDC]   ; jump table base
    //   movsxd r10,[r9+rax*4] ; r10 = jump_table[rax]
    //   add r10,r9
    //   jmp r10
    {
        std::uint8_t idx = s8->f38;
        if (idx <= 3) {
            // Jump table at 0xF2BFFDC: each entry is a signed int32 offset from the table base.
            // Resolve the indirect jmp target at runtime and dispatch to the matching handler.
            const std::uint8_t* jt = reinterpret_cast<const std::uint8_t*>(imageBase() + 0xF2BFFDC);
            std::int32_t off = *reinterpret_cast<const std::int32_t*>(jt + idx * 4);
            const void* target = reinterpret_cast<const void*>(jt + off);
            const void* h0 = reinterpret_cast<const void*>(imageBase() + 0x67bb88b);  // copy qword [r8+0x28]->dst+0xE0
            const void* h1 = reinterpret_cast<const void*>(imageBase() + 0x67bb893);  // copy 16 bytes [r8+0x28]->dst+0xE0
            const void* h2 = reinterpret_cast<const void*>(imageBase() + 0x67bb89b);  // zero dst+0xE0, refcount, then copy [r8+0x28]/[r8+0x30]
            if (target == h0) {
                *reinterpret_cast<std::uint64_t*>(d->dataE0) =
                    *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(s8) + 0x28);
            } else if (target == h1) {
                *reinterpret_cast<__m128*>(d->dataE0) =
                    *reinterpret_cast<const __m128*>(reinterpret_cast<const std::uint8_t*>(s8) + 0x28);
            } else if (target == h2) {
                *reinterpret_cast<__m128*>(d->dataE0) = _mm_setzero_ps();
                std::uintptr_t refptr = *reinterpret_cast<const std::uintptr_t*>(reinterpret_cast<const std::uint8_t*>(s8) + 0x30);
                if (refptr != 0) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(refptr + 8));
                }
                *reinterpret_cast<std::uint64_t*>(d->dataE0) =
                    *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(s8) + 0x28);
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(d) + 0xE8) =
                    *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(s8) + 0x30);
            }
            // 0x67bb8c4: mov [rdi+0xF0],al   (al == idx)
            d->tagF0 = idx;
        }
        // else: tagF0 stays 0xFF (set above), jump to L_0x67bb8ca skips the store
    }

L_0x67bb8ca:
    // 0x67bb8ca..0x67bb8fa: block 15 - remaining fields + call
    //   mov rax,[r8+0x50] ; mov [rdi+0x108],rax
    //   movups xmm0,[r8+0x40] ; movups [rdi+0xF8],xmm0
    //   mov rax,[rsi] ; mov [rdi+0x110],rax
    //   lea rcx,[rdi+0x118]
    //   lea rdx,[rsi+8]
    //   mov [rbp-0x10],rdi
    //   call 0xE869FF0
    d->f108 = s8->f50;
    *reinterpret_cast<__m128*>(d->dataF8) = *reinterpret_cast<const __m128*>(s8->data40);
    d->f110 = *reinterpret_cast<const std::uint64_t*>(s2);  // mov rax,[rsi]  -> u64 at s2+0x0
    // Call sub_e869ff0(dst+0x118, s2+8)
    native::sub_e869ff0(
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(d) + 0x118),
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(s2) + 8)
    );
    // 0x67bb8ff..0x67bb900: nop after call

    // 0x67bb900..0x67bb924: epilogue
    //   mov rcx,[rsi+0x80]
    //   mov rax,[rbp-0x10]   ; rax = saved rdi = dst
    //   mov [rax+0x190],rcx  ; dst+0x190 = rsi+0x80
    //   mov qword ptr [rsi+0x80],0
    //   add rsp,0x30 ; pop rdi ; pop rsi ; pop rbp ; ret
    d->f190 = s2->f80;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(s2) + 0x80) = 0;

    return rax;  // rax = dst
}

LIFT_FN(sub_67bb680, "sub_67bb680", 0x67bb680, sub_67bb680, &sub_67bb680_footprint);

} // namespace native::helpers
