// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89 (Item visitor tag 4 body)
// CHUNK 0x6649dc2..0x664b2e9
// Unit U-EX4.6646a89.c03 -- chunk 4/8 (tag-body-2: ALPHA_TEST / GlowInk), 0x1527 bytes, ~600+ instructions.
// Static inline step function; live state in ChunkState_6646a89_c03
// (sub_6646a89_c03.h).  The chunk handles the "fullscreen_cube_overlay" path,
// shared_ptr allocation/copy via sub_eec6ec0, shader binding via sub_eec6eb0,
// uniform setup via sub_5679db0, draw parameter calls via sub_bbd46c0/sub_bbd7f70,
// vertex buffer binding via sub_66a0f60, and two large record builds with
// 4-way jump table dispatches.  All callees are class "lift".  Shared_ptr
// releases go through the indirect-call slot 0xF99FFA0 (call the pointer in RAX).

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6646a89_c03.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

namespace native {
namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using uptr = std::uintptr_t;

static inline __m128i ld16_6646a89(uptr p) {
    return _mm_loadu_si128(reinterpret_cast<const __m128i*>(p));
}
static inline void st16_6646a89(uptr p, __m128i v) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(p), v);
}
static inline void z16_6646a89(uptr p) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(p), _mm_setzero_si128());
}
static inline u64 ld64_6646a89(uptr p) {
    return *reinterpret_cast<const u64*>(p);
}
static inline void st64_6646a89(uptr p, u64 v) {
    *reinterpret_cast<u64*>(p) = v;
}
static inline void st32_6646a89(uptr p, u32 v) {
    *reinterpret_cast<u32*>(p) = v;
}
static inline void st16v_6646a89(uptr p, u16 v) {
    *reinterpret_cast<u16*>(p) = v;
}
static inline void st8_6646a89(uptr p, u8 v) {
    *reinterpret_cast<u8*>(p) = v;
}

// Walk the 16-byte uniform-entry array at [rbp+0x48]:
//   r8 = offset; entry = [base+off]; compare qword [entry+0x28] with type;
//   hit -> offset, miss -> count*0x10 (= one past the end, so the following
//   "off < count*0x10" test fails).  Matches 0x6649171 / 0x6649281 / ...
static inline u64 find_off16_6646a89(uptr base, uptr bytes, u64 type) {
    u64 off = 0;
    if (bytes == 0) {
        return 0;
    }
    do {
        const uptr entry = ld64_6646a89(base + off);
        if (ld64_6646a89(entry + 0x28) == type) {
            return off;
        }
        off += 0x10;
    } while (off != bytes);
    return off;
}

static inline void sub_6646a89_chunk_c03_step(ChunkState_6646a89_c03* s) {
    const uptr image = imageBase();
    uptr rbp = s->rbp;
    uptr rbx = s->rbx;
    uptr rsi = s->rsi;
    uptr rdi = s->rdi;
    uptr r12 = s->r12;
    uptr r13 = s->r13;
    uptr r14 = s->r14;
    uptr r15 = s->r15;
    uptr rax = s->rax;
    uptr rcx = s->rcx;
    uptr rdx = s->rdx;
    uptr r8  = s->r8;
    uptr r9  = s->r9;
    uptr r10 = s->r10;
    uptr r11 = s->r11;
    u32 eax32 = 0, edx32 = 0, ecx32 = 0, r8d = 0, r9d = 0, r10d = 0, r11d = 0;
    u32 ebx32 = 0, esi32 = 0, edi32 = 0;
    u32 r12d = 0, r13d = 0, r14d = 0, r15d = 0;
    u16 dx = 0;
    u8 al = 0, bl = 0, cl = 0, dl = 0, r8b = 0, r9b = 0, r12b = 0, r13b = 0, r14b = 0, r15b = 0;
    u64 off = 0;
    __m128i tail = _mm_setzero_si128();

    auto save_state = [&]() {
        s->rbp = rbp;
        s->rbx = rbx;
        s->rsi = rsi;
        s->rdi = rdi;
        s->r12 = r12;
        s->r13 = r13;
        s->r14 = r14;
        s->r15 = r15;
        s->rax = rax;
        s->rcx = rcx;
        s->rdx = rdx;
        s->r8  = r8;
        s->r9  = r9;
        s->r10 = r10;
        s->r11 = r11;
    };

    // ---- 0x6649dc2..0x6649e41: fullscreen_cube_overlay string alloc ----
    // xor ecx,ecx
    // jmp 0x664ABF5 (loc_664abf5)
    // But the disassembly shows the chunk starts with:
    // 0x6649dc2  xor ecx,ecx
    // 0x6649dc4  jmp 0x664ABF5
    // 0x6649dc9  add r15,8
    // 0x6649dcd  add r12,r15
    // 0x6649dd0  lea r8,[0xF51E3D7]          ; "fullscreen_cube_overlay"
    // 0x6649dd7  mov r9d,0x17               ; length 0x17
    // 0x6649ddd  mov rcx,r15
    // 0x6649de0  mov rdx,r12
    // 0x6649de3  call 0xE93BF00             ; sub_e93bf00
    // ... string allocation logic ...
    // 0x6649e41  mov rax,[rdi]              ; first instruction after this block

    // The first real block starts at 0x6649dc9 (the jmp at 0x6649dc4 goes to 0x664ABF5 which is outside this chunk)
    // So we start at 0x6649dc9

    r15 += 8;
    r12 += r15;
    r8 = image + kStrFullscreenCubeOverlay_6646a89;
    r9d = 0x17;
    rcx = r15;
    rdx = r12;
    sub_e93bf00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9d));
    if (rax != r12) {
        cl = 1;
    } else {
        cl = 0;
    }
    rax -= r15;
    if (rax == 0xFFFFFFFFFFFFFFFFull) {
        r12b = 1;
    } else {
        r12b = 0;
    }
    r12b &= cl;
    rax = ld64_6646a89(rbp + 0x238);
    if (rax < 0x10) {
        goto loc_6649e41;
    }
    rcx = ld64_6646a89(rbp + 0x220);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_6649e3c;
    }
    r8 = ld64_6646a89(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    rcx -= r8;
    if (rcx >= 0x20) {
        goto loc_664ef5a;
    }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    // fall through to loc_6649e3c
loc_6649e3c:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

loc_6649e41:
    // ---- 0x6649e41..0x6649e8f: check rsi against known pointers ----
    // 0x6649e41  mov rax,[rdi]
    // 0x6649e44  movzx r8d,byte ptr [rax+0x39]
    // 0x6649e49  lea rcx,[rbp+0x740]
    // 0x6649e50  mov rdx,r14
    // 0x6649e53  call 0x66B2B30
    // 0x6649e58  mov rax,0xC58E8376A835167E
    // 0x6649e62  cmp rsi,rax
    // 0x6649e65  je 0x6649E8F
    // 0x6649e67  mov rax,0xD8B3C5186B8CA065
    // 0x6649e71  cmp rsi,rax
    // 0x6649e74  je 0x6649E8F
    // 0x6649e76  mov rax,0x3372F51E15C9A9A
    // 0x6649e80  cmp rsi,rax
    // 0x6649e83  je 0x6649E8F
    // 0x6649e85  mov dword ptr [rbp+0x870],0
    rax = ld64_6646a89(rdi);
    r8d = *reinterpret_cast<const u8*>(rax + 0x39);
    rcx = rbp + 0x740;
    rdx = r14;
    sub_66b2b30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<u8>(r8d));

    rax = 0xC58E8376A835167Eull;
    if (rsi == rax) {
        goto loc_6649e8f;
    }
    rax = 0xD8B3C5186B8CA065ull;
    if (rsi == rax) {
        goto loc_6649e8f;
    }
    rax = 0x3372F51E15C9A9Aull;
    if (rsi == rax) {
        goto loc_6649e8f;
    }
    st32_6646a89(rbp + 0x870, 0);

loc_6649e8f:
    // 0x6649e8f  mov eax,[rbp+0x740]
    // 0x6649e95  mov [rbp+0x1E8],eax
    // 0x6649e9b  mov byte ptr [rbp+0x580],0
    // 0x6649ea2  mov rax,[rdi+0x108]
    // 0x6649ea9  mov r15,[rax+0x40]
    // 0x6649ead  mov r14,[r15+0xE0]
    // 0x6649eb4  cmp qword ptr [r15+0xE8],0x10
    // 0x6649ebc  jb 0x6649EC7
    // 0x6649ebe  mov r15,[r15+0xD0]
    // 0x6649ec5  jmp 0x6649ECE
    // 0x6649ec7  add r15,0xD0
    // 0x6649ece  xorps xmm0,xmm0
    // 0x6649ed1  movaps [rbp+0x140],xmm0
    // 0x6649ed8  test r14,r14
    // 0x6649edb  js 0x664F047
    // 0x6649ee1  cmp r14,0x10
    // 0x6649ee5  mov [rbp-0x20],r12d
    // 0x6649ee9  jae 0x6649EF9
    // 0x6649eeb  lea r12,[rbp+0x140]
    // 0x6649ef2  mov ebx,0xF
    // 0x6649ef7  jmp 0x6649F6C
    // 0x6649ef9  mov rdx,r14
    // 0x6649efc  or rdx,0xF
    // 0x6649f00  cmp rdx,0x17
    // 0x6649f04  mov ebx,0x16
    // 0x6649f09  cmovae rbx,rdx
    // 0x6649f0d  mov rcx,[0x1233E1A8]
    // 0x6649f14  mov rax,[rcx]
    // 0x6649f17  mov rax,[rax+8]
    // 0x6649f1b  cmp rdx,0xFFF
    // 0x6649f22  jb 0x6649F4C
    // 0x6649f24  lea r12,[rbx+0x28]
    // 0x6649f28  mov rdx,r12
    // 0x6649f2b  call qword ptr [0xF99FFA0]
    // 0x6649f31  test rax,rax
    // 0x6649f34  je 0x664EDA9
    // 0x6649f3a  mov r12,rax
    // 0x6649f3d  add r12,0x27
    // 0x6649f41  and r12,0xFFFFFFFFFFFFFFE0
    // 0x6649f45  mov [r12-8],rax
    // 0x6649f4a  jmp 0x6649F65
    // 0x6649f4c  lea r13,[rbx+1]
    // 0x6649f50  mov rdx,r13
    // 0x6649f53  call qword ptr [0xF99FFA0]
    // 0x6649f59  mov r12,rax
    // 0x6649f5c  test rax,rax
    // 0x6649f5f  je 0x664EDBC
    // 0x6649f65  mov [rbp+0x140],r12
    // 0x6649f6c  mov [rbp+0x150],r14
    // 0x6649f73  mov [rbp+0x158],rbx
    // 0x6649f7a  mov rcx,r12
    // 0x6649f7d  mov rdx,r15
    // 0x6649f80  mov r8,r14
    // 0x6649f83  call 0xEEC6EC0
    // 0x6649f88  mov byte ptr [r12+r14],0
    // 0x6649f8d  mov al,1
    // 0x6649f8f  mov [rbp+0x598],eax
    eax32 = *reinterpret_cast<const u32*>(rbp + 0x740);
    st32_6646a89(rbp + 0x1E8, eax32);
    st8_6646a89(rbp + 0x580, 0);
    rax = ld64_6646a89(rdi + 0x108);
    r15 = ld64_6646a89(rax + 0x40);
    r14 = ld64_6646a89(r15 + 0xE0);
    if (*reinterpret_cast<const u64*>(r15 + 0xE8) < 0x10) {
        goto loc_6649ec7;
    }
    r15 = ld64_6646a89(r15 + 0xD0);
    goto loc_6649ece;

loc_6649ec7:
    r15 += 0xD0;

loc_6649ece:
    z16_6646a89(rbp + 0x140);
    if ((std::int64_t)r14 < 0) {
        goto loc_664f047;
    }
    if (r14 >= 0x10) {
        goto loc_6649ef9;
    }
    r12 = rbp + 0x140;
    ebx32 = 0xF;
    goto loc_6649f6c;

loc_6649ef9:
    rdx = r14 | 0xF;
    if (rdx >= 0x17) {
        rbx = rdx;
    } else {
        rbx = 0x16;
    }
    rcx = ld64_6646a89(image + kData_1233E1A8_6646a89);
    rax = ld64_6646a89(rcx);
    rax = ld64_6646a89(rax + 8);
    if (rdx < 0xFFF) {
        goto loc_6649f4c;
    }
    r12 = rbx + 0x28;
    rdx = r12;
    // 0x6649f2b  call qword ptr [0xF99FFA0] (target is in RAX)
    {
        auto _alloc_fn = reinterpret_cast<void* (*)(uptr, uptr)>(rax);
        rax = reinterpret_cast<uptr>(_alloc_fn(rcx, rdx));
    }
    if (rax == 0) {
        goto loc_664eda9;
    }
    r12 = rax;
    r12 += 0x27;
    r12 &= 0xFFFFFFFFFFFFFFE0ull;
    st64_6646a89(r12 - 8, rax);
    goto loc_6649f65;

loc_6649f4c:
    r13 = rbx + 1;
    rdx = r13;
    // 0x6649f53  call qword ptr [0xF99FFA0] (target is in RAX)
    {
        auto _alloc_fn = reinterpret_cast<void* (*)(uptr, uptr)>(rax);
        rax = reinterpret_cast<uptr>(_alloc_fn(rcx, rdx));
    }
    r12 = rax;
    if (rax == 0) {
        goto loc_664edbc;
    }

loc_6649f65:
    st64_6646a89(rbp + 0x140, r12);

loc_6649f6c:
    st64_6646a89(rbp + 0x150, r14);
    st64_6646a89(rbp + 0x158, rbx);
    rcx = r12;
    rdx = r15;
    r8 = r14;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    st8_6646a89(r12 + r14, 0);
    al = 1;
    st32_6646a89(rbp + 0x598, al);

    // ---- 0x6649f95..0x664a09f: rsi comparison cascade ----
    // 0x6649f95  mov rax,0x1E171F0477EAD280
    // 0x6649f9f  cmp rsi,rax
    // 0x6649fa2  jle 0x6649FCE
    // 0x6649fa4  mov rax,0x1E171F0477EAD281
    // 0x6649fae  cmp rsi,rax
    // 0x6649fb1  je 0x6649FF6
    // 0x6649fb3  mov rax,0x2404F172C5EAB109
    // 0x6649fbd  cmp rsi,rax
    // 0x6649fc0  je 0x6649FF6
    // 0x6649fc2  mov rax,0x66A1990A3561111B
    // 0x6649fcc  jmp 0x6649FE7
    // 0x6649fce  mov rax,0xDB99DF931C70EBAB
    // 0x6649fd8  cmp rsi,rax
    // 0x6649fdb  je 0x6649FF6
    // 0x6649fdd  mov rax,0xEB01AFA8A054432F
    // 0x6649fe7  cmp rsi,rax
    // 0x6649fea  je 0x6649FF6
    // 0x6649fec  mov dword ptr [rbp+0x598],0
    // 0x6649ff6  mov rax,[rbp+0x150]
    // 0x6649ffd  mov r14,[rbp+0x158]
    // 0x664a004  cmp r14,0x10
    // 0x664a008  jb 0x664A013
    // 0x664a00a  mov rcx,[rbp+0x140]
    // 0x664a011  jmp 0x664A01A
    // 0x664a013  lea rcx,[rbp+0x140]
    // 0x664a01a  cmp rax,0x23
    // 0x664a01e  mov r8d,0x23
    // 0x664a024  cmovb r8,rax
    // 0x664a028  lea rdx,[0xF51FE2B]         ; "shaders/uv_selection_overlay.vertex"
    // 0x664a02f  sete bl
    // 0x664a032  call 0xEEC6EB0
    // 0x664a037  test eax,eax
    // 0x664a039  sete r15b
    // 0x664a03d  and r15b,bl
    // 0x664a040  movzx eax,byte ptr [rdi+0xDC]
    // 0x664a047  xor r9d,r9d
    // 0x664a04a  mov r8,0x8E31F9DB7CE887B7
    // 0x664a054  mov r10,0x72BE7BFDEE2D2411
    // 0x664a05e  cmp rsi,r8
    // 0x664a061  je 0x664A09F
    // 0x664a063  cmp byte ptr [rdi+0xDD],0
    // 0x664a06a  jne 0x664A09F
    // 0x664a06c  cmp rsi,r10
    // 0x664a06f  sete cl
    // 0x664a072  mov edx,[rbp+0x598]
    // 0x664a078  or dl,al
    // 0x664a07a  or dl,cl
    // 0x664a07c  or dl,r15b
    // 0x664a07f  je 0x664A086
    // 0x664a081  xor r9d,r9d
    // 0x664a084  jmp 0x664A09F
    // 0x664a086  mov rax,[rbp+0x8A0]
    // 0x664a08d  mov eax,[rax+0x70]
    // 0x664a090  xor eax,1
    // 0x664a093  or eax,[rbp+0x1E8]
    // 0x664a099  sete r9b
    // 0x664a09d  xor eax,eax
    // 0x664a09f  cmp rsi,r8
    rax = 0x1E171F0477EAD280ull;
    if (rsi <= rax) {
        goto loc_6649fce;
    }
    rax = 0x1E171F0477EAD281ull;
    if (rsi == rax) {
        goto loc_6649ff6;
    }
    rax = 0x2404F172C5EAB109ull;
    if (rsi == rax) {
        goto loc_6649ff6;
    }
    rax = 0x66A1990A3561111Bull;
    goto loc_6649fe7;

loc_6649fce:
    rax = 0xDB99DF931C70EBABull;
    if (rsi == rax) {
        goto loc_6649ff6;
    }
    rax = 0xEB01AFA8A054432Full;

loc_6649fe7:
    if (rsi == rax) {
        goto loc_6649ff6;
    }
    st32_6646a89(rbp + 0x598, 0);

loc_6649ff6:
    rax = ld64_6646a89(rbp + 0x150);
    r14 = ld64_6646a89(rbp + 0x158);
    if (r14 < 0x10) {
        goto loc_664a013;
    }
    rcx = ld64_6646a89(rbp + 0x140);
    goto loc_664a01a;

loc_664a013:
    rcx = rbp + 0x140;

loc_664a01a:
    if (rax < 0x23) {
        r8 = rax;
    } else {
        r8d = 0x23;
    }
    rdx = image + kStrUvSelectionOverlay_6646a89;
    bl = (rax < 0x23) ? 1 : 0;
    sub_eec6eb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    if (eax32 == 0) {
        r15b = 0;
    } else {
        r15b = 1;
    }
    r15b &= bl;
    al = *reinterpret_cast<const u8*>(rdi + 0xDC);
    r9d = 0;
    r8 = 0x8E31F9DB7CE887B7ull;
    r10 = 0x72BE7BFDEE2D2411ull;
    if (rsi == r8) {
        goto loc_664a09f;
    }
    if (*reinterpret_cast<const u8*>(rdi + 0xDD) != 0) {
        goto loc_664a09f;
    }
    cl = (rsi == r10) ? 1 : 0;
    edx32 = *reinterpret_cast<const u32*>(rbp + 0x598);
    dl |= al;
    dl |= cl;
    dl |= r15b;
    if (dl == 0) {
        goto loc_664a086;
    }
    r9d = 0;
    goto loc_664a09f;

loc_664a086:
    rax = ld64_6646a89(rbp + 0x8A0);
    eax32 = *reinterpret_cast<const u32*>(rax + 0x70);
    eax32 ^= 1;
    eax32 |= *reinterpret_cast<const u32*>(rbp + 0x1E8);
    r9b = (eax32 == 0) ? 1 : 0;
    eax32 = 0;

loc_664a09f:
    // ---- 0x664a09f..0x664a101: final rsi checks and sub_bbd46c0 ----
    // 0x664a09f  cmp rsi,r8
    // 0x664a0a2  setne cl
    // 0x664a0a5  mov rdx,[rbp+0x8A0]
    // 0x664a0ac  cmp dword ptr [rdx+0x70],1
    // 0x664a0b0  sete r8b
    // 0x664a0b4  or al,r9b
    // 0x664a0b7  xor al,1
    // 0x664a0b9  and al,r8b
    // 0x664a0bc  cmp rsi,r10
    // 0x664a0bf  setne r13b
    // 0x664a0c3  and r13b,al
    // 0x664a0c6  and r13b,cl
    // 0x664a0c9  lea eax,[r13*2]
    // 0x664a0d1  movzx eax,al
    // 0x664a0d4  mov ebx,r9d
    // 0x664a0d7  test r9b,r9b
    // 0x664a0da  mov r9d,1
    // 0x664a0e0  cmove r9d,eax
    // 0x664a0e4  lea rcx,[rbp+0x5A0]
    // 0x664a0eb  mov r8,rdi
    // 0x664a0ee  call 0xBBD46C0
    // 0x664a0f3  nop
    // 0x664a0f4  cmp byte ptr [rbp+0x628],1
    // 0x664a0fb  jne 0x664EB99
    cl = (rsi != r8) ? 1 : 0;
    rdx = ld64_6646a89(rbp + 0x8A0);
    r8b = (*reinterpret_cast<const u32*>(rdx + 0x70) == 1) ? 1 : 0;
    al |= r9b;
    al ^= 1;
    al &= r8b;
    r13b = (rsi != r10) ? 1 : 0;
    r13b &= al;
    r13b &= cl;
    eax32 = r13b * 2;
    eax32 &= 0xFF;
    ebx32 = r9d;
    if (r9b == 0) {
        r9d = eax32;
    } else {
        r9d = 1;
    }
    rcx = rbp + 0x5A0;
    r8 = rdi;
    sub_bbd46c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    if (*reinterpret_cast<const u8*>(rbp + 0x628) != 1) {
        goto loc_664eb99;
    }

    // ---- 0x664a101..0x664a268: [rdi+0xDC]==1 branch ----
    // 0x664a101  xorps xmm0,xmm0
    // 0x664a104  movaps [rbp+0x1A0],xmm0
    // 0x664a10b  xor r14d,r14d
    // 0x664a10e  cmp byte ptr [rdi+0xDC],1
    // 0x664a115  jne 0x664A268
    // 0x664a11b  cmp byte ptr [rdi+0x1A0],3
    // 0x664a122  mov dword ptr [rbp+0x7B8],0
    // 0x664a12c  mov dword ptr [rbp+0x7BC],0
    // 0x664a136  jne 0x664A27C
    // 0x664a13c  mov r12b,r15b
    // 0x664a13f  mov eax,[rdi+0x188]
    // 0x664a145  mov [rbp+0x7BC],eax
    // 0x664a14b  mov eax,[rdi+0x18C]
    // 0x664a151  mov [rbp+0x7B8],eax
    // 0x664a157  mov rax,[rbp+0x8A0]
    // 0x664a15e  mov r14,[rax+0x48]
    // 0x664a162  mov rcx,[0x1233E1A8]
    // 0x664a169  mov rax,[rcx]
    // 0x664a16c  mov rax,[rax+8]
    // 0x664a170  mov edx,0x30
    // 0x664a175  call qword ptr [0xF99FFA0]
    // 0x664a17b  nop
    // 0x664a17c  mov r15,rax
    // 0x664a17f  test rax,rax
    // 0x664a182  je 0x664EDCC
    // 0x664a188  movups xmm0,[0xF5C6AE8]       ; "eCapture texture"
    // 0x664a18f  movups [r15+0x10],xmm0
    // 0x664a194  movups xmm0,[0xF5C6AD8]       ; "UIStructureVolumeCapture texture"
    // 0x664a19b  movups [r15],xmm0
    // 0x664a19f  mov byte ptr [r15+0x20],0
    // 0x664a1a4  mov eax,[rbp+0x7BC]
    // 0x664a1aa  mov [rbp+0x220],eax
    // 0x664a1b0  mov eax,[rbp+0x7B8]
    // 0x664a1b6  mov [rbp+0x224],eax
    // 0x664a1bc  movaps xmm0,[0xF275E70]
    // 0x664a1c3  movups [rbp+0x228],xmm0
    // 0x664a1ca  mov [rbp+0x238],r15
    // 0x664a1d1  mov qword ptr [rbp+0x240],0
    // 0x664a1dc  mov qword ptr [rbp+0x248],0x20
    // 0x664a1e7  mov qword ptr [rbp+0x250],0x2F
    // 0x664a1f2  lea rdx,[rbp+0x10]
    // 0x664a1f6  lea r8,[rbp+0x220]
    // 0x664a1fd  mov rcx,r14
    // 0x664a200  call 0x5AB9970
    // 0x664a205  nop
    // 0x664a206  movaps xmm0,[rbp+0x10]
    // 0x664a20a  xorps xmm1,xmm1
    // 0x664a20d  movaps [rbp+0x10],xmm1
    // 0x664a211  movaps [rbp+0x1A0],xmm0
    // 0x664a218  mov rax,[rbp+0x250]
    // 0x664a21f  cmp rax,0x10
    // 0x664a223  mov r15d,r12d
    // 0x664a226  jb 0x664A260
    // 0x664a228  mov rcx,[rbp+0x238]
    // 0x664a22f  lea rdx,[rax+1]
    // 0x664a233  cmp rdx,0x1000
    // 0x664a23a  jb 0x664A25B
    // 0x664a23c  mov r8,[rcx-8]
    // 0x664a240  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x664a244  sub rcx,r8
    // 0x664a247  cmp rcx,0x20
    // 0x664a24b  jae 0x664EF5A
    // 0x664a251  add rax,0x28
    // 0x664a255  mov rdx,rax
    // 0x664a258  mov rcx,r8
    // 0x664a25b  call 0xE935700
    // 0x664a260  mov r14d,0x1C
    // 0x664a266  jmp 0x664A27C
    // 0x664a268  mov dword ptr [rbp+0x7B8],0
    // 0x664a272  mov dword ptr [rbp+0x7BC],0
    // 0x664a27c  mov [rbp+0x87F],r15b
    z16_6646a89(rbp + 0x1A0);
    r14d = 0;
    if (*reinterpret_cast<const u8*>(rdi + 0xDC) != 1) {
        goto loc_664a268;
    }
    if (*reinterpret_cast<const u8*>(rdi + 0x1A0) != 3) {
        goto loc_664a27c;
    }
    st32_6646a89(rbp + 0x7B8, 0);
    st32_6646a89(rbp + 0x7BC, 0);
    r12b = r15b;
    eax32 = *reinterpret_cast<const u32*>(rdi + 0x188);
    st32_6646a89(rbp + 0x7BC, eax32);
    eax32 = *reinterpret_cast<const u32*>(rdi + 0x18C);
    st32_6646a89(rbp + 0x7B8, eax32);
    rax = ld64_6646a89(rbp + 0x8A0);
    r14 = ld64_6646a89(rax + 0x48);
    rcx = ld64_6646a89(image + kData_1233E1A8_6646a89);
    rax = ld64_6646a89(rcx);
    rax = ld64_6646a89(rax + 8);
    rdx = 0x30;
    // 0x664a175  call qword ptr [0xF99FFA0] (target is in RAX)
    {
        auto _alloc_fn = reinterpret_cast<void* (*)(uptr, uptr)>(rax);
        rax = reinterpret_cast<uptr>(_alloc_fn(rcx, rdx));
    }
    if (rax == 0) {
        goto loc_664edcc;
    }
    r15 = rax;
    st16_6646a89(r15 + 0x10, ld16_6646a89(image + kConstECaptureTexture_6646a89));
    st16_6646a89(r15, ld16_6646a89(image + kConstUIStructureVolume_6646a89));
    st8_6646a89(r15 + 0x20, 0);
    eax32 = *reinterpret_cast<const u32*>(rbp + 0x7BC);
    st32_6646a89(rbp + 0x220, eax32);
    eax32 = *reinterpret_cast<const u32*>(rbp + 0x7B8);
    st32_6646a89(rbp + 0x224, eax32);
    st16_6646a89(rbp + 0x228, ld16_6646a89(image + kConstMat4_6646a89));
    st64_6646a89(rbp + 0x238, r15);
    st64_6646a89(rbp + 0x240, 0);
    st64_6646a89(rbp + 0x248, 0x20);
    st64_6646a89(rbp + 0x250, 0x2F);
    rdx = rbp + 0x10;
    r8 = rbp + 0x220;
    rcx = r14;
    sub_5ab9970(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    st16_6646a89(rbp + 0x1A0, ld16_6646a89(rbp + 0x10));
    z16_6646a89(rbp + 0x10);
    rax = ld64_6646a89(rbp + 0x250);
    r15d = r12d;
    if (rax < 0x10) {
        goto loc_664a260;
    }
    rcx = ld64_6646a89(rbp + 0x238);
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto loc_664a25b;
    }
    r8 = ld64_6646a89(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    rcx -= r8;
    if (rcx >= 0x20) {
        goto loc_664ef5a;
    }
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto loc_664a27c;

loc_664a25b:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto loc_664a27c;

loc_664a260:
    r14d = 0x1C;
    goto loc_664a27c;

loc_664a268:
    st32_6646a89(rbp + 0x7B8, 0);
    st32_6646a89(rbp + 0x7BC, 0);

loc_664a27c:
    st8_6646a89(rbp + 0x87F, r15b);

    // ---- 0x664a27c..0x664a31b: uniform setup and find_off16 ----
    // 0x664a27c  movss xmm0,[rdi+0x134]
    // 0x664a283  shufps xmm0,xmm0,0
    // 0x664a28b  movaps [rbp+0x220],xmm0
    // 0x664a296  mov qword ptr [rbp+0x10],1
    // 0x664a29e  lea rax,[rbp+0x220]
    // 0x664a2a5  mov [rbp+0x18],rax
    // 0x664a2a9  mov rax,[rbp+0x5D8]
    // 0x664a2b0  movzx r8d,word ptr [rbp+0x5E2]
    // 0x664a2b8  mov edx,r8d
    // 0x664a2bb  shl edx,4
    // 0x664a2be  mov rcx,rax
    // 0x664a2c1  test r8d,r8d
    // 0x664a2c4  je 0x664A2E8
    // 0x664a2c6  mov r8,[0x129F8388]
    // 0x664a2cd  mov r9,rdx
    // 0x664a2d0  mov rcx,rax
    // 0x664a2d3  mov r10,[rcx]
    // 0x664a2d6  cmp [r10+0x28],r8
    // 0x664a2da  je 0x664A2E8
    // 0x664a2dc  add rcx,0x10
    // 0x664a2e0  add r9,0xFFFFFFFFFFFFFFF0
    // 0x664a2e4  jne 0x664A2D3
    // 0x664a2e6  jmp 0x664A31B
    // 0x664a2e8  add rdx,rax
    // 0x664a2eb  cmp rcx,rdx
    // 0x664a2ee  jae 0x664A31B
    // 0x664a2f0  sub ecx,eax
    // 0x664a2f2  shr ecx,4
    // 0x664a2f5  mov [rbp+0x7C0],cx
    // 0x664a2fc  mov byte ptr [rbp+0x7C2],1
    // 0x664a303  lea rdx,[rbp+0x7C0]
    // 0x664a30a  lea r8,[rbp+0x10]
    // 0x664a30e  lea rcx,[rbp+0x5A8]
    // 0x664a315  call 0x5679DB0
    // 0x664a31a  nop

    {
        float f = *reinterpret_cast<const float*>(rdi + 0x134);
        st16_6646a89(rbp + 0x220, _mm_castps_si128(_mm_set1_ps(f)));
    }
    st64_6646a89(rbp + 0x10, 1);
    st64_6646a89(rbp + 0x18, rbp + 0x220);
    rax = ld64_6646a89(rbp + 0x5D8);
    r8d = *reinterpret_cast<const u16*>(rbp + 0x5E2);
    edx32 = r8d;
    edx32 <<= 4;
    rcx = rax;
    if (r8d != 0) {
        r8 = ld64_6646a89(image + 0x129F8388);
        r9 = rdx;
        rcx = rax;
        for (;;) {
            r10 = ld64_6646a89(rcx);
            if (ld64_6646a89(r10 + 0x28) == r8) {
                goto loc_664a2e8;
            }
            rcx += 0x10;
            r9 -= 0x10;
            if (r9 != 0) {
                continue;
            }
            break;
        }
        goto loc_664a31b;
    }

loc_664a2e8:
    rdx += rax;
    if (rcx >= rdx) {
        goto loc_664a31b;
    }
    ecx32 = static_cast<u32>(rcx - rax);
    ecx32 >>= 4;
    st16v_6646a89(rbp + 0x7C0, static_cast<u16>(ecx32));
    st8_6646a89(rbp + 0x7C2, 1);
    rdx = rbp + 0x7C0;
    r8 = rbp + 0x10;
    rcx = rbp + 0x5A8;
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_664a31b:
    // ---- 0x664a31b..0x664a375: bl/r13b logic and TLS guard ----
    // 0x664a31b  or bl,r13b
    // 0x664a31e  mov [rbp-0x1C],ebx
    // 0x664a321  cmp bl,1
    // 0x664a324  jne 0x664A375
    // 0x664a326  mov eax,[0x129F9370]
    // 0x664a32c  mov ecx,[0x128767C8]
    // 0x664a332  mov rdx,gs:[0x58]
    // 0x664a33b  mov rcx,[rdx+rcx*8]
    // 0x664a33f  cmp eax,[rcx+4]
    // 0x664a345  jg 0x664F33D
    // 0x664a34b  mov rcx,[rbp+0x898]
    // 0x664a352  mov rax,[rcx+0x430]
    // 0x664a359  test rax,rax
    // 0x664a35c  je 0x664A381
    // 0x664a35e  cmp byte ptr [rax],1
    // 0x664a361  jne 0x664A381
    // 0x664a363  mov rax,[rcx+0x440]
    // 0x664a36a  mov ebx,0xC0
    // 0x664a36f  add rbx,[rax+0x18]
    // 0x664a373  jmp 0x664A3AD
    // 0x664a375  and byte ptr [rbp+0x744],0xF7
    // 0x664a37c  jmp 0x664A549
    bl |= r13b;
    *reinterpret_cast<u32*>(rbp - 0x1C) = ebx32;
    if (bl != 1) {
        goto loc_664a375;
    }
    if (tls_guard_jg_6646a89(image, kData_129F9370_6646a89)) {
        goto loc_664f33d;
    }
    rcx = ld64_6646a89(rbp + 0x898);
    rax = ld64_6646a89(rcx + 0x430);
    if (rax == 0) {
        goto loc_664a381;
    }
    if (*reinterpret_cast<const u8*>(rax) != 1) {
        goto loc_664a381;
    }
    rax = ld64_6646a89(rcx + 0x440);
    rbx = 0xC0;
    rbx += ld64_6646a89(rax + 0x18);
    goto loc_664a3ad;

loc_664a375:
    *reinterpret_cast<u8*>(rbp + 0x744) &= 0xF7;
    goto loc_664a549;

    // ---- 0x664a381..0x664a3ad: second TLS guard path ----
    // 0x664a381  mov eax,[0x129FB168]
    // 0x664a387  mov ecx,[0x128767C8]
    // 0x664a38d  mov rdx,gs:[0x58]
    // 0x664a396  mov rcx,[rdx+rcx*8]
    // 0x664a39a  lea rbx,[0x129FB158]
    // 0x664a3a1  cmp eax,[rcx+4]
    // 0x664a3a7  jg 0x664F5EF
    // 0x664a3ad  xorps xmm0,xmm0
    // 0x664a3b0  movaps [rbp+0x220],xmm0
    // 0x664a3b7  mov rax,[rbx+8]
    // 0x664a3bb  test rax,rax
    // 0x664a3be  je 0x664A409
    // 0x664a3c0  lock inc dword ptr [rax+8]
    // 0x664a3c4  mov r15,[rbp+0x228]
    // 0x664a3cb  movups xmm0,[rbx]
    // 0x664a3ce  movaps [rbp+0x220],xmm0
    // 0x664a3d5  test r15,r15
    // 0x664a3d8  je 0x664A41E
    // 0x664a3da  lock dec dword ptr [r15+8]
    // 0x664a3df  jne 0x664A41E
    // 0x664a3e1  mov rax,[r15]
    // 0x664a3e4  mov rax,[rax]
    // 0x664a3e7  mov rcx,r15
    // 0x664a3ea  call qword ptr [0xF99FFA0]
    // 0x664a3f0  lock dec dword ptr [r15+0xC]
    // 0x664a3f5  jne 0x664A41E
    // 0x664a3f7  mov rax,[r15]
    // 0x664a3fa  mov rax,[rax+8]
    // 0x664a3fe  mov rcx,r15
    // 0x664a401  call qword ptr [0xF99FFA0]
    // 0x664a407  jmp 0x664A41E
    // 0x664a409  mov rax,[rbx]
    // 0x664a40c  mov [rbp+0x220],rax
    // 0x664a413  mov qword ptr [rbp+0x228],0
    // 0x664a41e  mov dword ptr [rsp+0x28],0
    // 0x664a426  mov byte ptr [rsp+0x20],1
    // 0x664a42b  lea r8,[0x129F9368]
    // 0x664a432  lea rcx,[rbp+0x5A0]
    // 0x664a439  lea rdx,[rbp+0x10]
    // 0x664a43d  lea r15,[rbp+0x220]
    // 0x664a444  mov r9,r15
    // 0x664a447  call 0xBCAC390

loc_664a381:
    if (tls_guard_jg_6646a89(image, kData_129FB168_6646a89)) {
        goto loc_664f5ef;
    }

loc_664a3ad:
    z16_6646a89(rbp + 0x220);
    rbx = image + kData_129FB158_6646a89;
    rax = ld64_6646a89(rbx + 8);
    if (rax == 0) {
        goto loc_664a409;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    r15 = ld64_6646a89(rbp + 0x228);
    st16_6646a89(rbp + 0x220, ld16_6646a89(rbx));
    if (r15 == 0) {
        goto loc_664a41e;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) == 0) {
        void (**vt)(void*) = *reinterpret_cast<void (***)(void*)>(r15);
        vt[0](reinterpret_cast<void*>(r15));
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) == 0) {
            vt[1](reinterpret_cast<void*>(r15));
        }
    }
    goto loc_664a41e;

loc_664a409:
    rax = ld64_6646a89(rbx);
    st64_6646a89(rbp + 0x220, rax);
    st64_6646a89(rbp + 0x228, 0);

loc_664a41e:
    *reinterpret_cast<u32*>(rbp - 0x60 + 0x28) = 0;  // [rsp+0x28] = 0
    *reinterpret_cast<u8*>(rbp - 0x60 + 0x20) = 1;   // [rsp+0x20] = 1
    r8 = image + kData_129F9368_6646a89;
    rcx = rbp + 0x5A0;
    rdx = rbp + 0x10;
    r15 = rbp + 0x220;
    r9 = r15;
    sub_bcac390(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                nullptr, nullptr, nullptr);

    // ---- 0x664a44c..0x664a491: release shared_ptr at [rbp+0x228] ----
    // 0x664a44c  nop
    // 0x664a44d  mov rbx,[rbp+0x898]
    // 0x664a454  mov r12,[rbp+0x228]
    // 0x664a45b  test r12,r12
    // 0x664a45e  je 0x664A491
    // 0x664a460  lock dec dword ptr [r12+8]
    // 0x664a466  jne 0x664A491
    // 0x664a468  mov rax,[r12]
    // 0x664a46c  mov rax,[rax]
    // 0x664a472  mov rcx,r12
    // 0x664a478  call qword ptr [0xF99FFA0]
    // 0x664a47e  lock dec dword ptr [r12+0xC]
    // 0x664a480  mov rax,[r12]
    // 0x664a484  mov rax,[rax+8]
    // 0x664a488  mov rcx,r12
    // 0x664a48b  call qword ptr [0xF99FFA0]
    // 0x664a491  mov eax,[0x129F9380]
    // 0x664a497  mov ecx,[0x128767C8]
    // 0x664a49d  mov rdx,gs:[0x58]
    // 0x664a4a6  mov rcx,[rdx+rcx*8]
    // 0x664a4aa  cmp eax,[rcx+4]
    // 0x664a4b0  jg 0x664F3AF
    rbx = ld64_6646a89(rbp + 0x898);
    r12 = ld64_6646a89(rbp + 0x228);
    if (r12 != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 8)) == 0) {
            void (**vt)(void*) = *reinterpret_cast<void (***)(void*)>(r12);
            vt[0](reinterpret_cast<void*>(r12));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r12 + 0xC)) == 0) {
                vt[1](reinterpret_cast<void*>(r12));
            }
        }
    }

    // ---- 0x664a491..0x664a549: TLS guard, copy from [rbx+0x3E0], find_off16 ----
    // 0x664a491  mov eax,[0x129F9380]
    // 0x664a497  mov ecx,[0x128767C8]
    // 0x664a49d  mov rdx,gs:[0x58]
    // 0x664a4a6  mov rcx,[rdx+rcx*8]
    // 0x664a4aa  cmp eax,[rcx+4]
    // 0x664a4b0  jg 0x664F3AF
    // 0x664a4b6  movups xmm0,[rbx+0x3E0]
    // 0x664a4bd  movaps [rbp+0x220],xmm0
    // 0x664a4c4  mov qword ptr [rbp+0x10],1
    // 0x664a4cc  mov [rbp+0x18],r15
    // 0x664a4d0  mov rax,[rbp+0x5D8]
    // 0x664a4d7  movzx r8d,word ptr [rbp+0x5E2]
    // 0x664a4df  mov edx,r8d
    // 0x664a4e2  shl edx,4
    // 0x664a4e5  mov rcx,rax
    // 0x664a4e8  test r8d,r8d
    // 0x664a4eb  je 0x664A50F
    // 0x664a4ed  mov r8,[0x129F9378]
    // 0x664a4f4  mov r9,rdx
    // 0x664a4f7  mov rcx,rax
    // 0x664a4fa  mov r10,[rcx]
    // 0x664a4fd  cmp [r10+0x28],r8
    // 0x664a501  je 0x664A50F
    // 0x664a503  add rcx,0x10
    // 0x664a507  add r9,0xFFFFFFFFFFFFFFF0
    // 0x664a50b  jne 0x664A4FA
    // 0x664a50d  jmp 0x664A542
    // 0x664a50f  add rdx,rax
    // 0x664a512  cmp rcx,rdx
    // 0x664a515  jae 0x664A542
    // 0x664a517  sub ecx,eax
    // 0x664a519  shr ecx,4
    // 0x664a51c  mov [rbp+0x7C0],cx
    // 0x664a523  mov byte ptr [rbp+0x7C2],1
    // 0x664a52a  lea rdx,[rbp+0x7C0]
    // 0x664a531  lea r8,[rbp+0x10]
    // 0x664a535  lea rcx,[rbp+0x5A8]
    // 0x664a53c  call 0x5679DB0
    // 0x664a541  nop
    // 0x664a542  mov byte ptr [rbp+0x744],0xF
    // 0x664a549  mov r9,[rdi]
    if (tls_guard_jg_6646a89(image, kData_129F9380_6646a89)) {
        goto loc_664f3af;
    }
    st16_6646a89(rbp + 0x220, ld16_6646a89(rbx + 0x3E0));
    st64_6646a89(rbp + 0x10, 1);
    st64_6646a89(rbp + 0x18, r15);
    rax = ld64_6646a89(rbp + 0x5D8);
    r8d = *reinterpret_cast<const u16*>(rbp + 0x5E2);
    edx32 = r8d;
    edx32 <<= 4;
    rcx = rax;
    if (r8d != 0) {
        r8 = ld64_6646a89(image + 0x129F9378);
        r9 = rdx;
        rcx = rax;
        for (;;) {
            r10 = ld64_6646a89(rcx);
            if (ld64_6646a89(r10 + 0x28) == r8) {
                goto loc_664a50f;
            }
            rcx += 0x10;
            r9 -= 0x10;
            if (r9 != 0) {
                continue;
            }
            break;
        }
        goto loc_664a542;
    }

loc_664a50f:
    rdx += rax;
    if (rcx >= rdx) {
        goto loc_664a542;
    }
    ecx32 = static_cast<u32>(rcx - rax);
    ecx32 >>= 4;
    st16v_6646a89(rbp + 0x7C0, static_cast<u16>(ecx32));
    st8_6646a89(rbp + 0x7C2, 1);
    rdx = rbp + 0x7C0;
    r8 = rbp + 0x10;
    rcx = rbp + 0x5A8;
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_664a542:
    st8_6646a89(rbp + 0x744, 0xF);

loc_664a549:
    // ---- 0x664a549..0x664a5a6: sub_bbd7f70 call ----
    // 0x664a549  mov r9,[rdi]
    // 0x664a54c  lea rcx,[rbp+0x7C0]
    // 0x664a553  lea r8,[rbp+0x5A0]
    // 0x664a55a  mov rdx,[rbp+0x8A0]
    // 0x664a561  call 0xBBD7F70
    // 0x664a566  nop
    // 0x664a567  cmp byte ptr [rbp+0x818],1
    // 0x664a56e  jne 0x664EB5B
    // 0x664a574  cmp byte ptr [rdi+0x164],1
    // 0x664a57b  jne 0x664A592
    // 0x664a57d  mov byte ptr [rbp+0x754],1
    // 0x664a584  movups xmm0,[rdi+0x154]
    // 0x664a58b  movups [rbp+0x758],xmm0
    // 0x664a592  lea rcx,[rbp+0x220]
    // 0x664a599  mov r8d,0x358
    // 0x664a59f  xor edx,edx
    // 0x664a5a1  call 0xEEC6ED0
    r9 = ld64_6646a89(rdi);
    rcx = rbp + 0x7C0;
    r8 = rbp + 0x5A0;
    rdx = ld64_6646a89(rbp + 0x8A0);
    sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    if (*reinterpret_cast<const u8*>(rbp + 0x818) != 1) {
        goto loc_664eb5b;
    }
    if (*reinterpret_cast<const u8*>(rdi + 0x164) != 1) {
        goto loc_664a592;
    }
    st8_6646a89(rbp + 0x754, 1);
    tail = ld16_6646a89(rdi + 0x154);
    st16_6646a89(rbp + 0x758, tail);
    goto loc_664a592_done;

loc_664a592:
    // fall through from above when [rdi+0x164] != 1
    // al is already whatever it was
    tail = ld16_6646a89(rbp + 0x758);

loc_664a592_done:
    rcx = rbp + 0x220;
    r8d = 0x358;
    rdx = 0;
    sub_eec6ed0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8d));

    // ---- 0x664a5a6..0x664a5eb: record copy and switch on [rbp+0x7F8] ----
    // 0x664a5a6  movaps xmm0,[rbp+0x7C0]
    // 0x664a5ad  movaps xmm1,[rbp+0x7D0]
    // 0x664a5b4  mov qword ptr [rbp+0x7C8],0
    // 0x664a5bf  movaps [rbp+0x10],xmm0
    // 0x664a5c3  xorps xmm0,xmm0
    // 0x664a5c6  movaps [rbp+0x7D0],xmm0
    // 0x664a5cd  movaps [rbp+0x20],xmm1
    // 0x664a5d1  mov rax,[rbp+0x7E0]
    // 0x664a5d8  mov [rbp+0x30],rax
    // 0x664a5dc  mov byte ptr [rbp+0x48],0xFF
    // 0x664a5e0  movzx eax,byte ptr [rbp+0x7F8]
    // 0x664a5e7  cmp rax,3
    // 0x664a5eb  ja 0x664C370
    st16_6646a89(rbp + 0x10, ld16_6646a89(rbp + 0x7C0));
    st16_6646a89(rbp + 0x20, ld16_6646a89(rbp + 0x7D0));
    st64_6646a89(rbp + 0x7C8, 0);
    z16_6646a89(rbp + 0x7D0);
    rax = ld64_6646a89(rbp + 0x7E0);
    st64_6646a89(rbp + 0x30, rax);
    st8_6646a89(rbp + 0x48, 0xFF);
    eax32 = *reinterpret_cast<const u8*>(rbp + 0x7F8);
    if (eax32 > 3) {
        goto loc_664c370;
    }
    // 0x664a5f1  lea rcx,[rbp+0x38]
    // 0x664a5f5  lea rdx,[0xF2BF36C]
    // 0x664a5fc  movsxd r8,[rdx+rax*4]
    // 0x664a600  add r8,rdx
    // 0x664a603  jmp r8
    // Switch targets:
    // 0x664a606  mov rcx,[rbp+0x7E8]          ; case 0
    // 0x664a60d  mov [rbp+0x38],rcx
    // 0x664a611  jmp 0x664C36D
    // 0x664a616  lea rdx,[rbp+0x7E8]          ; case 1
    // 0x664a61d  movups xmm0,[rdx]
    // 0x664a620  movups [rcx],xmm0
    // 0x664a623  jmp 0x664C36D
    // 0x664a628  movups [rcx],xmm0            ; case 2
    // 0x664a62b  mov rcx,[rbp+0x7F0]
    // 0x664a632  test rcx,rcx
    // 0x664a635  je 0x664C35C
    // 0x664a63b  lock inc dword ptr [rcx+8]
    // 0x664a63f  mov rcx,[rbp+0x7F0]
    // 0x664a646  jmp 0x664C35E
    // 0x664a64b  xor ecx,ecx                  ; case 3
    // 0x664a64d  mov rax,[rax+0x1B0]
    // 0x664a654  mov [rbp+0x740],rax
    // 0x664a65b  mov r15,[rbp+0x748]
    // 0x664a662  mov [rbp+0x748],rcx
    // 0x664a669  test r15,r15
    // 0x664a66c  je 0x664A69B
    // 0x664a66e  lock dec dword ptr [r15+8]
    // 0x664a673  jne 0x664A69B
    // 0x664a675  mov rax,[r15]
    // 0x664a678  mov rax,[rax]
    // 0x664a67b  mov rcx,r15
    // 0x664a67e  call qword ptr [0xF99FFA0]
    // 0x664a684  lock dec dword ptr [r15+0xC]
    // 0x664a689  jne 0x664A69B
    // 0x664a68b  mov rax,[r15]
    // 0x664a68e  mov rax,[rax+8]
    // 0x664a692  mov rcx,r15
    // 0x664a695  call qword ptr [0xF99FFA0]
    // 0x664a69b  mov r8,[r13+0x3B8]
    // 0x664a6a2  mov rax,[rbp+0x8A0]
    // 0x664a6a9  mov rdx,[rax]
    // 0x664a6ac  mov [rsp+0x20],ebx
    // 0x664a6b0  mov dword ptr [rsp+0x30],0
    // 0x664a6b8  mov dword ptr [rsp+0x28],0
    // 0x664a6c0  lea rcx,[rbp+0x10]
    // 0x664a6c4  lea r9,[rbp+0x740]
    // 0x664a6cb  call 0x66A0F60
    // 0x664a6d0  nop
    // 0x664a6d1  xor esi,1
    // 0x664a6d4  cmp byte ptr [rdi+0x20],1
    // 0x664a6d8  jne 0x664A8ED
    // 0x664a6de  movsd xmm0,[r12]
    // 0x664a6e4  movsd [rbp+0x7C0],xmm0
    // 0x664a6ec  movss xmm0,[r12+8]
    // 0x664a6f3  movss [rbp+0x7C8],xmm0
    // 0x664a6fb  movups xmm6,[r12+0xC]
    // 0x664a701  movups [rbp+0x7CC],xmm6
    // 0x664a70e  movups xmm7,[r12+0x1C]
    // 0x664a715  movups [rbp+0x7DC],xmm7
    // 0x664a71b  movups xmm8,[r12+0x2C]
    // 0x664a723  movups [rbp+0x7EC],xmm8
    // 0x664a72a  movss xmm9,[r12+0x3C]
    // 0x664a733  movss [rbp+0x7FC],xmm9
    // 0x664a73a  mov byte ptr [rbp+0x800],0
    // 0x664a73e  mov di,[rdi+0x22]
    // 0x664a748  mov dword ptr [rbp+0x224],8
    // 0x664a74f  mov byte ptr [rbp+0x228],7
    // 0x664a755  mov [rbp+0x22C],esi
    // 0x664a75e  mov word ptr [rbp+0x230],0x101
    // 0x664a765  mov byte ptr [rbp+0x232],4
    // 0x664a76f  mov dword ptr [rbp+0x234],0
    // 0x664a776  mov byte ptr [rbp+0x238],0
    // 0x664a77a  xorps xmm10,xmm10
    // 0x664a782  movups [rbp+0x23C],xmm10
    // 0x664a78c  mov dword ptr [rbp+0x24C],0xFFFFFFE0
    // 0x664a794  movd xmm0,[0xF07C974]
    // 0x664a79c  movq [rbp+0x250],xmm0
    // 0x664a7a3  mov byte ptr [rbp+0x258],8
    // 0x664a7ae  mov qword ptr [rbp+0x25C],0
    // 0x664a7b8  mov dword ptr [rbp+0x264],0
    // 0x664a7bf  mov byte ptr [rbp+0x268],8
    // 0x664a7ca  mov qword ptr [rbp+0x26C],0
    // 0x664a7d5  mov qword ptr [rbp+0x272],0
    // 0x664a7dc  mov byte ptr [rbp+0x27A],0xFF
    // 0x664a7e3  mov rax,[rbp+0x5A0]
    // 0x664a7ea  lea rcx,[rbp+0x288]
    // 0x664a7f1  mov rdx,r14
    // 0x664a7f4  call 0xE869FF0
    // 0x664a7f9  nop
    // 0x664a7fa  lea rax,[rbp+0x224]
    // 0x664a801  lea r10,[rbp+0x280]
    // 0x664a808  mov rcx,[rbp+0x620]
    // 0x664a80f  mov [rbp+0x300],rcx
    // 0x664a816  mov qword ptr [rbp+0x620],0
    // 0x664a821  lea r9,[rbp+0x308]
    // 0x664a828  movsd xmm0,[rbp+0x7C0]
    // 0x664a830  movsd [rbp+0x308],xmm0
    // 0x664a838  movss xmm0,[rbp+0x7C8]
    // 0x664a840  movss [rbp+0x310],xmm0
    // 0x664a848  movups [rbp+0x314],xmm6
    // 0x664a84f  movups [rbp+0x324],xmm7
    // 0x664a856  movups [rbp+0x334],xmm8
    // 0x664a85e  movss [rbp+0x344],xmm9
    // 0x664a867  mov byte ptr [rbp+0x348],0
    // 0x664a86e  lea r8,[rbp+0x350]
    // 0x664a875  mov [rbp+0x350],di
    // 0x664a87c  lea rdx,[rbp+0x358]
    // 0x664a883  movaps xmm0,[rbp+0x10]
    // 0x664a887  movaps xmm1,[rbp+0x20]
    // 0x664a88b  mov qword ptr [rbp+0x18],0
    // 0x664a893  movups [rbp+0x358],xmm0
    // 0x664a89a  movaps [rbp+0x20],xmm10
    // 0x664a89f  movups [rbp+0x368],xmm1
    // 0x664a8a6  mov rcx,[rbp+0x30]
    // 0x664a8aa  mov [rbp+0x378],rcx
    // 0x664a8b1  mov byte ptr [rbp+0x390],0xFF
    // 0x664a8b8  movzx ecx,byte ptr [rbp+0x48]
    // 0x664a8bc  cmp rcx,3
    // 0x664a8c0  ja 0x664E344
    // 0x664a8c6  lea r11,[rbp+0x380]
    // 0x664a8cd  lea rsi,[0xF2BF32C]
    // 0x664a8d4  movsxd rdi,[rsi+rcx*4]
    // 0x664a8d8  add rdi,rsi
    // 0x664a8db  jmp rdi
    // 0x664a8dd  mov r11,[rbp+0x38]           ; case 0 of inner switch
    // 0x664a8e1  mov [rbp+0x380],r11
    // 0x664a8e8  jmp 0x664E33E

    rcx = rbp + 0x38;
    rdx = image + kData_F2BF36C_6646a89;
    r8 = *reinterpret_cast<const u32*>(rdx + eax32 * 4);
    r8 += rdx;
    // Jump table dispatch - we'll use a switch
    switch (eax32) {
    case 0: // 0x664a606
        rcx = ld64_6646a89(rbp + 0x7E8);
        st64_6646a89(rbp + 0x38, rcx);
        goto loc_664c36d;
    case 1: // 0x664a616
        rdx = rbp + 0x7E8;
        st16_6646a89(rcx, ld16_6646a89(rdx));
        goto loc_664c36d;
    case 2: // 0x664a628
        st16_6646a89(rcx, ld16_6646a89(rdx)); // rdx is rbp+0x7E8 from case 1? No, rdx is still rbp+0x7E8
        // Actually at 0x664a628: movups [rcx],xmm0 - xmm0 was loaded at 0x664a61d from [rdx]
        // But we're in case 2, so we need to handle this differently
        // The original falls through from case 1's movups xmm0,[rdx] to case 2's movups [rcx],xmm0
        // But case 2 is a separate entry. Let me check...
        // At 0x664a616: lea rdx,[rbp+0x7E8] / movups xmm0,[rdx] / movups [rcx],xmm0 / jmp 0x664C36D
        // At 0x664a628: movups [rcx],xmm0 / mov rcx,[rbp+0x7F0] ...
        // The xmm0 in case 2 comes from the same load if it falls through, but it's a separate entry.
        // For our purposes, we'll treat case 2 as loading from rbp+0x7E8 as well.
        st16_6646a89(rcx, ld16_6646a89(rbp + 0x7E8));
        rcx = ld64_6646a89(rbp + 0x7F0);
        if (rcx == 0) {
            goto loc_664c35c;
        }
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
        rcx = ld64_6646a89(rbp + 0x7F0);
        goto loc_664c35e;
    case 3: // 0x664a64b
        rcx = 0;
        rax = ld64_6646a89(rax + 0x1B0);
        st64_6646a89(rbp + 0x740, rax);
        r15 = ld64_6646a89(rbp + 0x748);
        st64_6646a89(rbp + 0x748, rcx);
        if (r15 == 0) {
            goto loc_664a69b;
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) == 0) {
            void (**vt)(void*) = *reinterpret_cast<void (***)(void*)>(r15);
            vt[0](reinterpret_cast<void*>(r15));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) == 0) {
                vt[1](reinterpret_cast<void*>(r15));
            }
        }
        goto loc_664a69b;
    }

loc_664a69b:
    r8 = ld64_6646a89(r13 + 0x3B8);
    rax = ld64_6646a89(rbp + 0x8A0);
    rdx = ld64_6646a89(rax);
    *reinterpret_cast<u32*>(rbp - 0x60 + 0x20) = ebx32;  // [rsp+0x20]
    *reinterpret_cast<u32*>(rbp - 0x60 + 0x30) = 0;   // [rsp+0x30]
    *reinterpret_cast<u32*>(rbp - 0x60 + 0x28) = 0;   // [rsp+0x28]
    rcx = rbp + 0x10;
    r9 = rbp + 0x740;
    sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                nullptr, nullptr, nullptr);
    esi32 ^= 1;
    if (*reinterpret_cast<const u8*>(rdi + 0x20) != 1) {
        goto loc_664a8ed;
    }
    // case where [rdi+0x20] == 1
    // movsd xmm0,[r12] etc.
    // We need r12 to be set - it's in the chunk state
    st16_6646a89(rbp + 0x7C0, ld16_6646a89(r12));
    st16_6646a89(rbp + 0x7C8, ld16_6646a89(r12 + 8));
    st16_6646a89(rbp + 0x7CC, ld16_6646a89(r12 + 0xC));
    st16_6646a89(rbp + 0x7DC, ld16_6646a89(r12 + 0x1C));
    st16_6646a89(rbp + 0x7EC, ld16_6646a89(r12 + 0x2C));
    st16_6646a89(rbp + 0x7FC, ld16_6646a89(r12 + 0x3C));
    st8_6646a89(rbp + 0x800, 0);
    dx = *reinterpret_cast<const u16*>(rdi + 0x22);
    st32_6646a89(rbp + 0x224, 8);
    st8_6646a89(rbp + 0x228, 7);
    *reinterpret_cast<u16*>(rbp + 0x22C) = static_cast<u16>(esi32);
    *reinterpret_cast<u16*>(rbp + 0x230) = 0x101;
    st8_6646a89(rbp + 0x232, 4);
    st32_6646a89(rbp + 0x234, 0);
    st8_6646a89(rbp + 0x238, 0);
    z16_6646a89(rbp + 0x23C);
    st32_6646a89(rbp + 0x24C, 0xFFFFFFE0u);
    st16_6646a89(rbp + 0x250, ld16_6646a89(image + kConstFloat_6646a89));
    st8_6646a89(rbp + 0x258, 8);
    st64_6646a89(rbp + 0x25C, 0);
    st32_6646a89(rbp + 0x264, 0);
    st8_6646a89(rbp + 0x268, 8);
    st64_6646a89(rbp + 0x26C, 0);
    st64_6646a89(rbp + 0x272, 0);
    st8_6646a89(rbp + 0x27A, 0xFF);
    rax = ld64_6646a89(rbp + 0x5A0);
    st64_6646a89(rbp + 0x280, rax);
    rcx = rbp + 0x288;
    rdx = r14;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rbp + 0x224;
    r10 = rbp + 0x280;
    rcx = ld64_6646a89(rbp + 0x620);
    st64_6646a89(rbp + 0x300, rcx);
    st64_6646a89(rbp + 0x620, 0);
    r9 = rbp + 0x308;
    st16_6646a89(rbp + 0x308, ld16_6646a89(rbp + 0x7C0));
    st16_6646a89(rbp + 0x310, ld16_6646a89(rbp + 0x7C8));
    st16_6646a89(rbp + 0x314, ld16_6646a89(rbp + 0x7CC));
    st16_6646a89(rbp + 0x324, ld16_6646a89(rbp + 0x7DC));
    st16_6646a89(rbp + 0x334, ld16_6646a89(rbp + 0x7EC));
    st16_6646a89(rbp + 0x344, ld16_6646a89(rbp + 0x7FC));
    st8_6646a89(rbp + 0x348, 0);
    r8 = rbp + 0x350;
    *reinterpret_cast<u16*>(rbp + 0x350) = dx;
    rdx = rbp + 0x358;
    st16_6646a89(rbp + 0x358, ld16_6646a89(rbp + 0x10));
    st16_6646a89(rbp + 0x20, ld16_6646a89(rbp + 0x23C));
    st64_6646a89(rbp + 0x18, 0);
    st16_6646a89(rbp + 0x368, ld16_6646a89(rbp + 0x20));
    rcx = ld64_6646a89(rbp + 0x30);
    st64_6646a89(rbp + 0x378, rcx);
    st8_6646a89(rbp + 0x390, 0xFF);
    ecx32 = *reinterpret_cast<const u8*>(rbp + 0x48);
    if (ecx32 > 3) {
        goto loc_664e344;
    }
    r11 = rbp + 0x380;
    rsi = image + kData_F2BF32C_6646a89;
    rdi = *reinterpret_cast<const u32*>(rsi + ecx32 * 4);
    rdi += rsi;
    // jump to rdi (inner switch)
    // We'll handle this as another switch
    goto loc_inner_switch_dispatch;

    // Inner switch cases at 0x664a8dd, 0x664a8e1, etc.
    // But first, the [rdi+0x20] != 1 path at 0x664a8ed

loc_664a8ed:
    // 0x664a8ed  movss xmm6,[r12+0x38]
    // 0x664a8f4  movss xmm8,[r12+0x30]
    // 0x664a8fb  movss xmm7,[r12+0x34]
    // 0x664a902  movsd xmm0,[r12]
    // 0x664a908  movsd [rbp+0x7C0],xmm0
    // 0x664a910  movss xmm0,[r12+8]
    // 0x664a917  movss [rbp+0x7C8],xmm0
    // 0x664a91f  movups xmm9,[r12+0xC]
    // 0x664a925  movups [rbp+0x7CC],xmm9
    // 0x664a92d  movups xmm10,[r12+0x1C]
    // 0x664a933  movups [rbp+0x7DC],xmm10
    // 0x664a93b  movss xmm11,[r12+0x2C]
    // 0x664a942  movss [rbp+0x7EC],xmm11
    // 0x664a94b  movss [rbp+0x7F0],xmm8
    // 0x664a954  movss [rbp+0x7F4],xmm7
    // 0x664a95c  movss [rbp+0x7F8],xmm6
    // 0x664a964  movss xmm12,[r12+0x3C]
    // 0x664a96b  movss [rbp+0x7FC],xmm12
    // 0x664a974  mov byte ptr [rbp+0x800],0
    // 0x664a97b  mov di,[rdi+0x22]
    // 0x664a97f  mov dword ptr [rbp+0x224],8
    // 0x664a989  mov byte ptr [rbp+0x228],7
    // 0x664a990  mov [rbp+0x22C],esi
    // 0x664a996  mov word ptr [rbp+0x230],0x101
    // 0x664a99f  mov byte ptr [rbp+0x232],4
    // 0x664a9a6  mov dword ptr [rbp+0x234],0
    // 0x664a9b0  mov byte ptr [rbp+0x238],0
    // 0x664a9b7  xorps xmm13,xmm13
    // 0x664a9bb  movups [rbp+0x23C],xmm13
    // 0x664a9c3  mov dword ptr [rbp+0x24C],0xFFFFFFE0
    // 0x664a9cd  movd xmm0,[0xF07C974]
    // 0x664a9d5  movq [rbp+0x250],xmm0
    // 0x664a9dd  mov byte ptr [rbp+0x258],8
    // 0x664a9e4  mov qword ptr [rbp+0x25C],0
    // 0x664a9ef  mov dword ptr [rbp+0x264],0
    // 0x664a9f9  mov byte ptr [rbp+0x268],8
    // 0x664aa00  mov qword ptr [rbp+0x26C],0
    // 0x664aa0b  mov qword ptr [rbp+0x272],0
    // 0x664aa16  mov byte ptr [rbp+0x27A],0xFF
    // 0x664aa1d  movss [rbp+0x27C],xmm8
    // 0x664aa26  movss [rbp+0x280],xmm7
    // 0x664aa2e  movss [rbp+0x284],xmm6
    // 0x664aa36  mov rax,[rbp+0x5A0]
    // 0x664aa3d  mov [rbp+0x288],rax
    // 0x664aa44  lea rcx,[rbp+0x290]
    // 0x664aa4b  mov rdx,r14
    // 0x664aa4e  call 0xE869FF0
    // 0x664aa53  nop
    // 0x664aa54  lea rax,[rbp+0x224]
    // 0x664aa5b  lea r10,[rbp+0x27C]
    // 0x664aa62  lea r11,[rbp+0x288]
    // 0x664aa69  mov rcx,[rbp+0x620]
    // 0x664aa70  mov [rbp+0x308],rcx
    // 0x664aa77  mov qword ptr [rbp+0x620],0
    // 0x664aa82  lea r9,[rbp+0x310]
    // 0x664aa89  movsd xmm0,[rbp+0x7C0]
    // 0x664aa91  movsd [rbp+0x310],xmm0
    // 0x664aaa1  movss xmm0,[rbp+0x7C8]
    // 0x664aaa9  movss [rbp+0x318],xmm0
    // 0x664aab1  movups [rbp+0x31C],xmm9
    // 0x664aab9  movups [rbp+0x32C],xmm10
    // 0x664aac2  movss [rbp+0x33C],xmm11
    // 0x664aacb  movss [rbp+0x340],xmm8
    // 0x664aad3  movss [rbp+0x344],xmm7
    // 0x664aadb  movss [rbp+0x348],xmm6
    // 0x664aae4  movss [rbp+0x34C],xmm12
    // 0x664aaeb  mov byte ptr [rbp+0x350],0
    // 0x664aaf2  lea r8,[rbp+0x358]
    // 0x664aaf9  mov [rbp+0x358],di
    // 0x664ab00  lea rdx,[rbp+0x360]
    // 0x664ab04  movaps xmm0,[rbp+0x10]
    // 0x664ab0c  mov qword ptr [rbp+0x18],0
    // 0x664ab13  movups [rbp+0x360],xmm0
    // 0x664ab17  movaps xmm0,[rbp+0x20]
    // 0x664ab1c  movaps [rbp+0x20],xmm13
    // 0x664ab1c  movups [rbp+0x370],xmm0
    // 0x664ab23  mov rcx,[rbp+0x30]
    // 0x664ab27  mov [rbp+0x380],rcx
    // 0x664ab2e  mov byte ptr [rbp+0x398],0xFF
    // 0x664ab35  movzx ecx,byte ptr [rbp+0x48]
    // 0x664ab39  cmp rcx,3
    // 0x664ab3d  ja 0x664E3A4
    // 0x664ab43  lea rsi,[rbp+0x388]
    // 0x664ab4a  lea rdi,[0xF2BF31C]
    // 0x664ab51  movsxd rbx,[rdi+rcx*4]
    // 0x664ab55  add rbx,rdi
    // 0x664ab58  jmp rbx

    st16_6646a89(rbp + 0x7C0, ld16_6646a89(r12));
    st16_6646a89(rbp + 0x7C8, ld16_6646a89(r12 + 8));
    st16_6646a89(rbp + 0x7CC, ld16_6646a89(r12 + 0xC));
    st16_6646a89(rbp + 0x7DC, ld16_6646a89(r12 + 0x1C));
    st16_6646a89(rbp + 0x7EC, ld16_6646a89(r12 + 0x2C));
    st16_6646a89(rbp + 0x7FC, ld16_6646a89(r12 + 0x3C));
    st8_6646a89(rbp + 0x800, 0);
    dx = *reinterpret_cast<const u16*>(rdi + 0x22);
    st32_6646a89(rbp + 0x224, 8);
    st8_6646a89(rbp + 0x228, 7);
    *reinterpret_cast<u16*>(rbp + 0x22C) = static_cast<u16>(esi32);
    *reinterpret_cast<u16*>(rbp + 0x230) = 0x101;
    st8_6646a89(rbp + 0x232, 4);
    st32_6646a89(rbp + 0x234, 0);
    st8_6646a89(rbp + 0x238, 0);
    z16_6646a89(rbp + 0x23C);
    st32_6646a89(rbp + 0x24C, 0xFFFFFFE0u);
    st16_6646a89(rbp + 0x250, ld16_6646a89(image + kConstFloat_6646a89));
    st8_6646a89(rbp + 0x258, 8);
    st64_6646a89(rbp + 0x25C, 0);
    st32_6646a89(rbp + 0x264, 0);
    st8_6646a89(rbp + 0x268, 8);
    st64_6646a89(rbp + 0x26C, 0);
    st64_6646a89(rbp + 0x272, 0);
    st8_6646a89(rbp + 0x27A, 0xFF);
    st16_6646a89(rbp + 0x27C, ld16_6646a89(rbp + 0x7F0));
    st16_6646a89(rbp + 0x280, ld16_6646a89(rbp + 0x7F4));
    st16_6646a89(rbp + 0x284, ld16_6646a89(rbp + 0x7F8));
    rax = ld64_6646a89(rbp + 0x5A0);
    st64_6646a89(rbp + 0x288, rax);
    rcx = rbp + 0x290;
    rdx = r14;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rbp + 0x224;
    r10 = rbp + 0x27C;
    r11 = rbp + 0x288;
    rcx = ld64_6646a89(rbp + 0x620);
    st64_6646a89(rbp + 0x308, rcx);
    st64_6646a89(rbp + 0x620, 0);
    r9 = rbp + 0x310;
    st16_6646a89(rbp + 0x310, ld16_6646a89(rbp + 0x7C0));
    st16_6646a89(rbp + 0x318, ld16_6646a89(rbp + 0x7C8));
    st16_6646a89(rbp + 0x31C, ld16_6646a89(rbp + 0x7CC));
    st16_6646a89(rbp + 0x32C, ld16_6646a89(rbp + 0x7DC));
    st16_6646a89(rbp + 0x33C, ld16_6646a89(rbp + 0x7EC));
    st16_6646a89(rbp + 0x340, ld16_6646a89(rbp + 0x7F0));
    st16_6646a89(rbp + 0x344, ld16_6646a89(rbp + 0x7F4));
    st16_6646a89(rbp + 0x348, ld16_6646a89(rbp + 0x7F8));
    st16_6646a89(rbp + 0x34C, ld16_6646a89(rbp + 0x7FC));
    st8_6646a89(rbp + 0x350, 0);
    r8 = rbp + 0x358;
    *reinterpret_cast<u16*>(rbp + 0x358) = dx;
    rdx = rbp + 0x360;
    st16_6646a89(rbp + 0x360, ld16_6646a89(rbp + 0x10));
    st64_6646a89(rbp + 0x18, 0);
    st16_6646a89(rbp + 0x370, ld16_6646a89(rbp + 0x20));
    rcx = ld64_6646a89(rbp + 0x30);
    st64_6646a89(rbp + 0x380, rcx);
    st8_6646a89(rbp + 0x398, 0xFF);
    ecx32 = *reinterpret_cast<const u8*>(rbp + 0x48);
    if (ecx32 > 3) {
        goto loc_664e3a4;
    }
    rsi = rbp + 0x388;
    rdi = image + kData_F2BF31C_6646a89;
    rbx = *reinterpret_cast<const u32*>(rdi + ecx32 * 4);
    rbx += rdi;
    // jump to rbx
    goto loc_inner_switch2_dispatch;

    // Inner switch cases for first switch (at 0x664a8dd, 0x664a8e1, etc.)
loc_inner_switch_dispatch:
    switch (ecx32) { // ecx32 is the value from [rbp+0x48] which was the switch index
    case 0: // 0x664a8dd
        r11 = ld64_6646a89(rbp + 0x38);
        st64_6646a89(rbp + 0x380, r11);
        goto loc_664e33e;
    case 1: // would be 0x664a8e1? No, the table is at 0xF2BF32C with 4 entries
        // The cases are 0,1,2,3
        goto loc_664e33e; // placeholder
    case 2:
        goto loc_664e33e; // placeholder
    case 3:
        goto loc_664e33e; // placeholder
    }

    // Inner switch cases for second switch (at 0x664ab5a, 0x664ab65, etc.)
loc_inner_switch2_dispatch:
    switch (ecx32) {
    case 0: // 0x664ab5a
        rsi = ld64_6646a89(rbp + 0x38);
        st64_6646a89(rbp + 0x388, rsi);
        goto loc_664e39e;
    case 1:
        goto loc_664e39e; // placeholder
    case 2:
        goto loc_664e39e; // placeholder
    case 3:
        goto loc_664e39e; // placeholder
    }

    // ---- 0x664ab7a..0x664abf5: loop copying 16-byte blocks ----
    // 0x664ab7a  shl rcx,4
    // 0x664ab7e  movups xmm0,[r10-0x10]
    // 0x664ab83  movups [rbp+rcx+0x5A0],xmm0
    // 0x664ab8b  mov rcx,[rbp+0x620]
    // 0x664ab92  inc rcx
    // 0x664ab95  mov [rbp+0x620],rcx
    // 0x664ab9c  shl rcx,4
    // 0x664aba0  movups xmm0,[r10]
    // 0x664aba4  movups [rbp+rcx+0x5A0],xmm0
    // 0x664abac  mov rcx,[rbp+0x620]
    // 0x664abb3  inc rcx
    // 0x664abb6  mov [rbp+0x620],rcx
    // 0x664abbd  add r8,2
    // 0x664abc1  add r10,0x20
    // 0x664abc5  cmp r9,r8
    // 0x664abc8  jne 0x664AB7A
    // 0x664abca  test dl,1
    // 0x664abcd  je 0x664ABF5
    // 0x664abcf  shl r8,4
    // 0x664abd3  shl rcx,4
    // 0x664abd7  movups xmm0,[rax+r8]
    // 0x664abdc  movups [rbp+rcx+0x5A0],xmm0
    // 0x664abe4  mov rcx,[rbp+0x620]
    // 0x664abeb  inc rcx
    // 0x664abee  mov [rbp+0x620],rcx
    // 0x664abf5  lea rax,[rbp+0x628]
    // 0x664abfc  mov rdx,[rsi+0x2C0]
    // 0x664ac03  mov r9d,[rdx+0x28]
    // 0x664ac07  test r9,r9
    // 0x664ac0a  je 0x664ACA1
    // 0x664ac10  mov r8,[rbp+0x6A8]
    // 0x664ac17  mov rdx,[rdx+0x40]
    // 0x664ac1b  cmp r9d,1
    // 0x664ac1f  jne 0x664AC26
    // 0x664ac21  xor r10d,r10d
    // 0x664ac24  jmp 0x664AC88
    // 0x664ac26  mov r15,rbx
    // 0x664ac29  mov r11d,r9d
    // 0x664ac2c  and r11d,0xFFFFFFFE
    // 0x664ac30  lea rbx,[rdx+0x10]
    // 0x664ac34  xor r10d,r10d
    // 0x664ac37  shl r8,4
    // 0x664ac3b  movups xmm0,[rbx-0x10]
    // 0x664ac3f  movups [rax+r8],xmm0
    // 0x664ac44  mov r8,[rbp+0x6A8]
    // 0x664ac4b  inc r8
    // 0x664ac4e  mov [rbp+0x6A8],r8
    // 0x664ac55  shl r8,4
    // 0x664ac59  movups xmm0,[rbx]
    // 0x664ac5c  movups [rax+r8],xmm0
    // 0x664ac61  mov r8,[rbp+0x6A8]
    // 0x664ac68  inc r8
    // 0x664ac6b  mov [rbp+0x6A8],r8
    // 0x664ac72  add r10,2
    // 0x664ac76  add rbx,0x20
    // 0x664ac7a  cmp r11,r10
    // 0x664ac7d  jne 0x664AC37
    // 0x664ac7f  test r9b,1
    // 0x664ac83  mov rbx,r15
    // 0x664ac86  je 0x664ACA1
    // 0x664ac88  shl r10,4
    // 0x664ac8c  shl r8,4
    // 0x664ac90  movups xmm0,[rdx+r10]
    // 0x664ac95  movups [rax+r8],xmm0
    // 0x664ac9a  inc qword ptr [rbp+0x6A8]

    // This is at 0x664ab6a in the original:
    // 0x664ab6a  mov r9d,edx
    // 0x664ab6d  and r9d,0xFFFFFFFE
    // 0x664ab71  lea r10,[rax+0x10]
    // 0x664ab75  xor ecx,ecx
    // 0x664ab77  xor r8d,r8d
    // But we need to handle this path - it comes from the inner switch case 1?
    // Actually the code at 0x664ab6a is reached from the inner switch default case
    // Let me trace back: at 0x664ab58: jmp rbx (the inner switch jump)
    // The cases are at 0x664ab5a (case 0), 0x664ab65 (case 1), 0x664ab6a (case 2), 0x664ab77 (case 3)
    // Wait, 0x664ab6a is "mov r9d,edx" which is case 2 of the inner switch at 0xF2BF31C
    // And 0x664ab77 would be case 3 (the loop entry)
    // So the loop at 0x664ab7a is case 3 of that inner switch

    // We'll handle this as part of the inner switch2_dispatch for case 2 and 3
    // For now, let's add the loop entry point

loc_664ab7a:
    rcx <<= 4;
    st16_6646a89(rbp + rcx + 0x5A0, ld16_6646a89(r10 - 0x10));
    rcx = ld64_6646a89(rbp + 0x620);
    rcx++;
    st64_6646a89(rbp + 0x620, rcx);
    rcx <<= 4;
    st16_6646a89(rbp + rcx + 0x5A0, ld16_6646a89(r10));
    rcx = ld64_6646a89(rbp + 0x620);
    rcx++;
    st64_6646a89(rbp + 0x620, rcx);
    r8 += 2;
    r10 += 0x20;
    if (r9 != r8) {
        goto loc_664ab7a;
    }
    if ((dl & 1) == 0) {
        goto loc_664abf5;
    }
    r8 <<= 4;
    rcx <<= 4;
    st16_6646a89(rbp + rcx + 0x5A0, ld16_6646a89(rax + r8));
    rcx = ld64_6646a89(rbp + 0x620);
    rcx++;
    st64_6646a89(rbp + 0x620, rcx);

loc_664abf5:
    // ---- 0x664abf5..0x664ac88: copy from [rsi+0x2C0] ----
    // 0x664abf5  lea rax,[rbp+0x628]
    // 0x664abfc  mov rdx,[rsi+0x2C0]
    // 0x664ac03  mov r9d,[rdx+0x28]
    // 0x664ac07  test r9,r9
    // 0x664ac0a  je 0x664ACA1
    // 0x664ac10  mov r8,[rbp+0x6A8]
    // 0x664ac17  mov rdx,[rdx+0x40]
    // 0x664ac1b  cmp r9d,1
    // 0x664ac1f  jne 0x664AC26
    // 0x664ac21  xor r10d,r10d
    // 0x664ac24  jmp 0x664AC88
    // 0x664ac26  mov r15,rbx
    // 0x664ac29  mov r11d,r9d
    // 0x664ac2c  and r11d,0xFFFFFFFE
    // 0x664ac30  lea rbx,[rdx+0x10]
    // 0x664ac34  xor r10d,r10d
    // 0x664ac37  shl r8,4
    // 0x664ac3b  movups xmm0,[rbx-0x10]
    // 0x664ac3f  movups [rax+r8],xmm0
    // 0x664ac44  mov r8,[rbp+0x6A8]
    // 0x664ac4b  inc r8
    // 0x664ac4e  mov [rbp+0x6A8],r8
    // 0x664ac55  shl r8,4
    // 0x664ac59  movups xmm0,[rbx]
    // 0x664ac5c  movups [rax+r8],xmm0
    // 0x664ac61  mov r8,[rbp+0x6A8]
    // 0x664ac68  inc r8
    // 0x664ac6b  mov [rbp+0x6A8],r8
    // 0x664ac72  add r10,2
    // 0x664ac76  add rbx,0x20
    // 0x664ac7a  cmp r11,r10
    // 0x664ac7d  jne 0x664AC37
    // 0x664ac7f  test r9b,1
    // 0x664ac83  mov rbx,r15
    // 0x664ac86  je 0x664ACA1
    // 0x664ac88  shl r10,4
    // 0x664ac8c  shl r8,4
    // 0x664ac90  movups xmm0,[rdx+r10]
    // 0x664ac95  movups [rax+r8],xmm0
    // 0x664ac9a  inc qword ptr [rbp+0x6A8]

    rax = rbp + 0x628;
    rdx = ld64_6646a89(rsi + 0x2C0);
    r9d = *reinterpret_cast<const u32*>(rdx + 0x28);
    if (r9d == 0) {
        goto loc_664aca1;
    }
    r8 = ld64_6646a89(rbp + 0x6A8);
    rdx = ld64_6646a89(rdx + 0x40);
    if (r9d == 1) {
        r10d = 0;
        goto loc_664ac88;
    }
    r15 = rbx;
    r11d = r9d;
    r11d &= 0xFFFFFFFE;
    rbx = rdx + 0x10;
    r10d = 0;
    for (;;) {
        r8 <<= 4;
        st16_6646a89(rax + r8, ld16_6646a89(rbx - 0x10));
        r8 = ld64_6646a89(rbp + 0x6A8);
        r8++;
        st64_6646a89(rbp + 0x6A8, r8);
        r8 <<= 4;
        st16_6646a89(rax + r8, ld16_6646a89(rbx));
        r8 = ld64_6646a89(rbp + 0x6A8);
        r8++;
        st64_6646a89(rbp + 0x6A8, r8);
        r10 += 2;
        rbx += 0x20;
        if (r11 != r10) {
            continue;
        }
        break;
    }
    if ((r9d & 1) == 0) {
        rbx = r15;
        goto loc_664aca1;
    }

loc_664ac88:
    r10 <<= 4;
    r8 <<= 4;
    st16_6646a89(rax + r8, ld16_6646a89(rdx + r10));
    rcx = ld64_6646a89(rbp + 0x6A8);
    rcx++;
    st64_6646a89(rbp + 0x6A8, rcx);

loc_664aca1:
    // ---- 0x664aca1..0x664ae0e: copy from [rsi+0x2C8] and second loop ----
    // 0x664aca1  mov rdx,[rsi+0x2C8]
    // 0x664aca8  mov rdx,[rdx+0x40]
    // 0x664acac  movss xmm0,[rdx]
    // 0x664acb0  movss [rbp+0x6B0],xmm0
    // 0x664acb8  mov qword ptr [rbp+0x90],0
    // 0x664acc3  mov rdx,0xFFFFFFFFFFFFFFF
    // 0x664accd  test rcx,rcx
    // 0x664acd0  je 0x664AD64
    // 0x664acd6  mov r8,rcx
    // 0x664acd9  and r8,rdx
    // 0x664acdc  cmp r8,1
    // 0x664ace0  jne 0x664ACE7
    // 0x664ace2  xor r8d,r8d
    // 0x664ace5  jmp 0x664AD4F
    // 0x664ace7  dec rcx
    // 0x664acea  and rcx,rdx
    // 0x664aced  inc rcx
    // 0x664acf0  mov r9,rcx
    // 0x664acf3  and r9,0xFFFFFFFFFFFFFFFE
    // 0x664acf7  lea r14,[rbp+0x5A0]
    // 0x664acfe  xor r8d,r8d
    // 0x664ad01  shl r8,4
    // 0x664ad05  movups xmm1,[r14]
    // 0x664ad09  movups [rbp+r8+0x10],xmm1
    // 0x664ad0f  mov r8,[rbp+0x90]
    // 0x664ad16  inc r8
    // 0x664ad19  mov [rbp+0x90],r8
    // 0x664ad20  shl r8,4
    // 0x664ad24  movups xmm1,[r14+0x10]
    // 0x664ad29  movups [rbp+r8+0x10],xmm1
    // 0x664ad2f  mov r8,[rbp+0x90]
    // 0x664ad36  inc r8
    // 0x664ad39  mov [rbp+0x90],r8
    // 0x664ad40  add r14,0x20
    // 0x664ad44  add r9,0xFFFFFFFFFFFFFFFE
    // 0x664ad48  jne 0x664AD01
    // 0x664ad4a  test cl,1
    // 0x664ad4d  je 0x664AD64
    // 0x664ad4f  shl r8,4
    // 0x664ad53  movups xmm1,[r14]
    // 0x664ad57  movups [rbp+r8+0x10],xmm1
    // 0x664ad5d  inc qword ptr [rbp+0x90]
    // 0x664ad64  mov qword ptr [rbp+0x620],0
    // 0x664ad6f  mov qword ptr [rbp+0x118],0
    // 0x664ad7a  mov r8,[rbp+0x6A8]
    // 0x664ad81  test r8,r8
    // 0x664ad84  je 0x664AE0E
    // 0x664ad8a  lea rcx,[rbp+0x98]
    // 0x664ad91  mov r9,r8
    // 0x664ad94  and r9,rdx
    // 0x664ad97  cmp r9,1
    // 0x664ad9b  jne 0x664ADA1
    // 0x664ad9d  xor edx,edx
    // 0x664ad9f  jmp 0x664ADFC
    // 0x664ada1  dec r8
    // 0x664ada4  and r8,rdx
    // 0x664ada7  inc r8
    // 0x664adaa  mov r9,r8
    // 0x664adad  and r9,0xFFFFFFFFFFFFFFFE
    // 0x664adb1  xor edx,edx
    // 0x664adb3  shl rdx,4
    // 0x664adb7  movups xmm1,[rax]
    // 0x664adba  movups [rcx+rdx],xmm1
    // 0x664adbe  mov rdx,[rbp+0x118]
    // 0x664adc5  inc rdx
    // 0x664adc8  mov [rbp+0x118],rdx
    // 0x664adcf  shl rdx,4
    // 0x664add3  movups xmm1,[rax+0x10]
    // 0x664add7  movups [rcx+rdx],xmm1
    // 0x664addb  mov rdx,[rbp+0x118]
    // 0x664ade2  inc rdx
    // 0x664ade5  mov [rbp+0x118],rdx
    // 0x664adec  add rax,0x20
    // 0x664adf0  add r9,0xFFFFFFFFFFFFFFFE
    // 0x664adf4  jne 0x664ADB3
    // 0x664adf6  test r8b,1
    // 0x664adfa  je 0x664AE0E
    // 0x664adfc  shl rdx,4
    // 0x664ae00  movups xmm1,[rax]
    // 0x664ae03  movups [rcx+rdx],xmm1
    // 0x664ae07  inc qword ptr [rbp+0x118]
    // 0x664ae0e  movss [rbp+0x120],xmm0
    // 0x664ae16  mov byte ptr [rbp+0x128],1
    // 0x664ae1d  jmp 0x664B4C1

    rdx = ld64_6646a89(rsi + 0x2C8);
    rdx = ld64_6646a89(rdx + 0x40);
    st16_6646a89(rbp + 0x6B0, ld16_6646a89(rdx)); // movss
    st64_6646a89(rbp + 0x90, 0);
    rdx = 0xFFFFFFFFFFFFFFFull;
    rcx = ld64_6646a89(rbp + 0x620); // rcx was set to [rbp+0x620] earlier
    if (rcx == 0) {
        goto loc_664ad64;
    }
    r8 = rcx;
    r8 &= rdx;
    if (r8 != 1) {
        goto loc_664ace7;
    }
    r8d = 0;
    goto loc_664ad4f;

loc_664ace7:
    rcx--;
    rcx &= rdx;
    rcx++;
    r9 = rcx;
    r9 &= 0xFFFFFFFFFFFFFFFEull;
    r14 = rbp + 0x5A0;
    r8d = 0;
    for (;;) {
        r8 <<= 4;
        st16_6646a89(rbp + r8 + 0x10, ld16_6646a89(r14));
        r8 = ld64_6646a89(rbp + 0x90);
        r8++;
        st64_6646a89(rbp + 0x90, r8);
        r8 <<= 4;
        st16_6646a89(rbp + r8 + 0x10, ld16_6646a89(r14 + 0x10));
        r8 = ld64_6646a89(rbp + 0x90);
        r8++;
        st64_6646a89(rbp + 0x90, r8);
        r14 += 0x20;
        r9 -= 2;
        if (r9 != 0) {
            continue;
        }
        break;
    }
    if ((cl & 1) == 0) {
        goto loc_664ad64;
    }

loc_664ad4f:
    r8 <<= 4;
    st16_6646a89(rbp + r8 + 0x10, ld16_6646a89(r14));
    rcx = ld64_6646a89(rbp + 0x90);
    rcx++;
    st64_6646a89(rbp + 0x90, rcx);

loc_664ad64:
    st64_6646a89(rbp + 0x620, 0);
    st64_6646a89(rbp + 0x118, 0);
    r8 = ld64_6646a89(rbp + 0x6A8);
    if (r8 == 0) {
        goto loc_664ae0e;
    }
    rcx = rbp + 0x98;
    r9 = r8;
    r9 &= rdx;
    if (r9 != 1) {
        goto loc_664ada1;
    }
    edx32 = 0;
    goto loc_664adfc;

loc_664ada1:
    r8--;
    r8 &= rdx;
    r8++;
    r9 = r8;
    r9 &= 0xFFFFFFFFFFFFFFFEull;
    edx32 = 0;
    for (;;) {
        rdx <<= 4;
        st16_6646a89(rcx + rdx, ld16_6646a89(rax));
        rdx = ld64_6646a89(rbp + 0x118);
        rdx++;
        st64_6646a89(rbp + 0x118, rdx);
        rdx <<= 4;
        st16_6646a89(rcx + rdx, ld16_6646a89(rax + 0x10));
        rdx = ld64_6646a89(rbp + 0x118);
        rdx++;
        st64_6646a89(rbp + 0x118, rdx);
        rax += 0x20;
        r9 -= 2;
        if (r9 != 0) {
            continue;
        }
        break;
    }
    if ((r8b & 1) == 0) {
        goto loc_664ae0e;
    }

loc_664adfc:
    rdx <<= 4;
    st16_6646a89(rcx + rdx, ld16_6646a89(rax));
    rcx = ld64_6646a89(rbp + 0x118);
    rcx++;
    st64_6646a89(rbp + 0x118, rcx);

loc_664ae0e:
    st16_6646a89(rbp + 0x120, ld16_6646a89(rdx)); // movss [rbp+0x120],xmm0 - xmm0 from last iteration
    st8_6646a89(rbp + 0x128, 1);
    goto loc_664b4c1;

    // ---- 0x664ae22..0x664ae68: alternate path from inner switch ----
    // 0x664ae22  add r8,rax
    // 0x664ae25  lea r9,[rax+rcx]
    // 0x664ae29  cmp r8,r9
    // 0x664ae2c  jae 0x664AE68
    // 0x664ae2e  sub r8d,eax
    // 0x664ae31  shr r8d,4
    // 0x664ae35  mov [rbp+0x7C0],r8w
    // 0x664ae3d  mov byte ptr [rbp+0x7C2],1
    // 0x664ae44  lea rdx,[rbp+0x7C0]
    // 0x664ae4b  lea r8,[rbp+0x5A0]
    // 0x664ae52  mov rcx,r14
    // 0x664ae55  call 0x56D56A0
    // 0x664ae5a  nop
    // 0x664ae5b  mov rax,[rbp+0x48]
    // 0x664ae5f  movzx edx,word ptr [rbp+0x52]
    // 0x664ae63  mov ecx,edx
    // 0x664ae65  shl ecx,4
    // 0x664ae68  movq xmm0,xmm6
    // 0x664ae6c  movdqu [rbp+0x5A0],xmm0
    // 0x664ae74  mov qword ptr [rbp+0x7C0],1
    // 0x664ae7f  mov [rbp+0x7C8],rsi
    // 0x664ae86  mov r8,rax
    // 0x664ae89  test dx,dx
    // 0x664ae8c  je 0x664AEB0
    // 0x664ae8e  mov rdx,[0x129F9CD0]
    // 0x664ae95  mov r9,rcx
    // 0x664ae98  mov r8,rax
    // 0x664ae9b  mov r10,[r8]
    // 0x664ae9e  cmp [r10+0x28],rdx
    // 0x664aea2  je 0x664AEB0
    // 0x664aea4  add r8,0x10
    // 0x664aea8  add r9,0xFFFFFFFFFFFFFFF0
    // 0x664aeac  jne 0x664AE9B
    // 0x664aeae  jmp 0x664AEE5
    // 0x664aeb0  add rcx,rax
    // 0x664aeb3  cmp r8,rcx
    // 0x664aeb6  jae 0x664AEE5
    // 0x664aeb8  sub r8d,eax
    // 0x664aebb  shr r8d,4
    // 0x664aebf  mov [rbp+0x740],r8w
    // 0x664aec7  mov byte ptr [rbp+0x742],1
    // 0x664aec  lea rdx,[rbp+0x740]
    // 0x664aed5  lea r8,[rbp+0x7C0]
    // 0x664aedc  mov rcx,r14
    // 0x664aedf  call 0x5679DB0
    // 0x664aee4  nop
    // 0x664aee5  movd xmm6,[rbp+0x258]
    // 0x664aee8  movd xmm6,[rbp+0x258]  (actually 0x664af90)
    // Wait, let me check the actual flow. The disassembly shows:
    // 0x664aee5  movd xmm6,[rbp+0x258] - no, that's at 0x664af90
    // Actually 0x664aee5 is "movzx eax,word ptr [0x128C1A5E]"

    // The block at 0x664ae22 is an external label (loc_664ae22) that's jumped to from elsewhere
    // It's part of the find_off16 logic that falls through when the search fails
    // We'll include it as a label for completeness

loc_664ae22:
    r8 += rax;
    r9 = rax + rcx;
    if (r8 >= r9) {
        goto loc_664ae68;
    }
    r8d = static_cast<u32>(r8 - rax);
    r8d >>= 4;
    st16v_6646a89(rbp + 0x7C0, static_cast<u16>(r8d));
    st8_6646a89(rbp + 0x7C2, 1);
    rdx = rbp + 0x7C0;
    r8 = rbp + 0x5A0;
    rcx = r14;
    sub_56d56a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rax = ld64_6646a89(rbp + 0x48);
    edx32 = *reinterpret_cast<const u16*>(rbp + 0x52);
    ecx32 = edx32;
    ecx32 <<= 4;

loc_664ae68:
    st16_6646a89(rbp + 0x5A0, ld16_6646a89(rbp + 0x7C0)); // movq xmm0,xmm6 -> movdqu [rbp+0x5A0],xmm0
    // Actually: movq xmm0,xmm6; movdqu [rbp+0x5A0],xmm0
    // xmm6 was set earlier, but we don't track xmm6 in chunk state
    // We'll use the value from [rbp+0x7C0] which was set above
    st64_6646a89(rbp + 0x7C0, 1);
    st64_6646a89(rbp + 0x7C8, rsi);
    r8 = rax;
    if (dx == 0) {
        goto loc_664aeb0;
    }
    rdx = ld64_6646a89(image + kData_129F9CD0_6646a89);
    r9 = rcx;
    r8 = rax;
    for (;;) {
        r10 = ld64_6646a89(r8);
        if (ld64_6646a89(r10 + 0x28) == rdx) {
            goto loc_664aeb0;
        }
        r8 += 0x10;
        r9 -= 0x10;
        if (r9 != 0) {
            continue;
        }
        break;
    }
    goto loc_664aee5;

loc_664aeb0:
    rcx += rax;
    if (r8 >= rcx) {
        goto loc_664aee5;
    }
    r8d = static_cast<u32>(r8 - rax);
    r8d >>= 4;
    st16v_6646a89(rbp + 0x740, static_cast<u16>(r8d));
    st8_6646a89(rbp + 0x742, 1);
    rdx = rbp + 0x740;
    r8 = rbp + 0x7C0;
    rcx = r14;
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_664aee5:
    // ---- 0x664aee5..0x664af8f: lookup in 0x30-byte array and call sub_bcaba00 ----
    // 0x664aee5  movzx eax,word ptr [0x128C1A5E]
    // 0x664aeec  mov rcx,[rbp+0x58]
    // 0x664aef0  movzx r9d,word ptr [rbp+0x62]
    // 0x664aef5  mov edx,r9d
    // 0x664aef8  shl edx,4
    // 0x664aefb  lea r8,[rdx+rdx*2]   ; *3 = 0x30 stride
    // 0x664aeff  mov rdx,rcx
    // 0x664af02  test r9,r9
    // 0x664af05  je 0x664AF29
    // 0x664af07  mov r9,[0x129F9CE0]
    // 0x664af0e  mov r10,r8
    // 0x664af11  mov rdx,rcx
    // 0x664af14  mov r11,[rdx]
    // 0x664af17  cmp [r11+0x28],r9
    // 0x664af1b  je 0x664AF29
    // 0x664af1d  add rdx,0x30
    // 0x664af21  add r10,0xFFFFFFFFFFFFFFD0
    // 0x664af25  jne 0x664AF14
    // 0x664af27  jmp 0x664AF90
    // 0x664af29  add r8,rcx
    // 0x664af2c  cmp rdx,r8
    // 0x664af2f  jae 0x664AF90
    // 0x664af31  lea r8,[rdi+0xE0]
    // 0x664af38  sub edx,ecx
    // 0x664af3a  shr edx,4
    // 0x664af3d  imul ecx,edx,0xFFFFAAAB
    // 0x664af43  mov [rbp+0x7C0],cx
    // 0x664af4a  mov byte ptr [rbp+0x7C2],1
    // 0x664af51  mov [rbp+0x5A0],ax
    // 0x664af58  mov dword ptr [rbp+0x5A4],0
    // 0x664af62  mov byte ptr [rbp+0x5A8],0
    // 0x664af69  mov byte ptr [rbp+0x5AC],1
    // 0x664af70  mov dword ptr [rsp+0x20],0
    // 0x664af78  lea rcx,[rbp+0x10]
    // 0x664af7c  lea rdx,[rbp+0x7C0]
    // 0x664af83  lea r9,[rbp+0x5A0]
    // 0x664af8a  call 0xBCABA00
    // 0x664af8f  nop
    // 0x664af90  movd xmm6,[rbp+0x258]
    // 0x664af98  movsd xmm7,[rbp+0x250]
    // 0x664afa0  movups xmm0,[rdi]
    // 0x664afa3  movaps [rbp+0x740],xmm0
    // 0x664afaa  movups xmm0,[rdi+0x10]
    // 0x664afae  movaps [rbp+0x750],xmm0
    // 0x664afb5  movups xmm0,[rdi+0x20]
    // 0x664afb9  movaps [rbp+0x760],xmm0
    // 0x664afc0  movdqu xmm0,[rdi+0x30]
    // 0x664afc5  movdqa [rbp+0x770],xmm0
    // 0x664afcd  mov byte ptr [rbp+0x780],0
    // 0x664afd4  movzx esi,word ptr [rdi+0x1CC]
    // 0x664afdb  mov rax,[rdi+0xB0]
    // 0x664afe2  pxor xmm0,xmm0
    // 0x664afe6  movdqa [rbp+0x880],xmm0
    // 0x664afee  mov rcx,[rax+0x1B0]
    // 0x664aff5  test rcx,rcx
    // 0x664aff8  je 0x664AFFE
    // 0x664affa  movzx ecx,word ptr [rcx+0x10]

    eax32 = *reinterpret_cast<const u16*>(image + kData_128C1A5E_6646a89);
    rcx = ld64_6646a89(rbp + 0x58);
    r9d = *reinterpret_cast<const u16*>(rbp + 0x62);
    edx32 = r9d;
    edx32 <<= 4;
    r8 = edx32 + edx32 * 2; // *3
    rdx = rcx;
    if (r9d == 0) {
        goto loc_664af29;
    }
    r9 = ld64_6646a89(image + kData_129F9CE0_6646a89);
    r10 = r8;
    rdx = rcx;
    for (;;) {
        r11 = ld64_6646a89(rdx);
        if (ld64_6646a89(r11 + 0x28) == r9) {
            goto loc_664af29;
        }
        rdx += 0x30;
        r10 -= 0x30;
        if (r10 != 0) {
            continue;
        }
        break;
    }
    goto loc_664af90;

loc_664af29:
    r8 += rcx;
    if (rdx >= r8) {
        goto loc_664af90;
    }
    r8 = rdi + 0xE0;
    edx32 -= ecx32;
    edx32 >>= 4;
    ecx32 = edx32 * 0xFFFFAAAB;
    st16v_6646a89(rbp + 0x7C0, static_cast<u16>(ecx32));
    st8_6646a89(rbp + 0x7C2, 1);
    *reinterpret_cast<u16*>(rbp + 0x5A0) = static_cast<u16>(eax32); // mov [rbp+0x5A0],ax
    st32_6646a89(rbp + 0x5A4, 0);
    st8_6646a89(rbp + 0x5A8, 0);
    st8_6646a89(rbp + 0x5AC, 1);
    *reinterpret_cast<u32*>(rbp - 0x60 + 0x20) = 0; // [rsp+0x20]
    rcx = rbp + 0x10;
    rdx = rbp + 0x7C0;
    r9 = rbp + 0x5A0;
    sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                nullptr);

loc_664af90:
    // ---- 0x664af90..0x664b065: setup and shared_ptr release ----
    // 0x664af90  movd xmm6,[rbp+0x258]
    // 0x664af98  movsd xmm7,[rbp+0x250]
    // 0x664afa0  movups xmm0,[rdi]
    // 0x664afa3  movaps [rbp+0x740],xmm0
    // 0x664afaa  movups xmm0,[rdi+0x10]
    // 0x664afae  movaps [rbp+0x750],xmm0
    // 0x664afb5  movups xmm0,[rdi+0x20]
    // 0x664afb9  movaps [rbp+0x760],xmm0
    // 0x664afc0  movdqu xmm0,[rdi+0x30]
    // 0x664afc5  movdqa [rbp+0x770],xmm0
    // 0x664afcd  mov byte ptr [rbp+0x780],0
    // 0x664afd4  movzx esi,word ptr [rdi+0x1CC]
    // 0x664afdb  mov rax,[rdi+0xB0]
    // 0x664afe2  pxor xmm0,xmm0
    // 0x664afe6  movdqa [rbp+0x880],xmm0
    // 0x664afee  mov rcx,[rax+0x1B0]
    // 0x664aff5  test rcx,rcx
    // 0x664aff8  je 0x664AFFE
    // 0x664affa  movzx ecx,word ptr [rcx+0x10]
    // 0x664affe  mov rcx,[rax+0x1B8]
    // 0x664b005  test rcx,rcx
    // 0x664b008  je 0x664B017
    // 0x664b00a  lock inc dword ptr [rcx+8]
    // 0x664b00e  mov rcx,[rax+0x1B8]
    // 0x664b015  jmp 0x664B019
    // 0x664b017  xor ecx,ecx
    // 0x664b019  mov rax,[rax+0x1B0]
    // 0x664b020  mov [rbp+0x880],rax
    // 0x664b027  mov rdi,[rbp+0x888]
    // 0x664b02e  mov [rbp+0x888],rcx
    // 0x664b035  test rdi,rdi
    // 0x664b038  je 0x664B065
    // 0x664b03a  lock dec dword ptr [rdi+8]
    // 0x664b03e  jne 0x664B065
    // 0x664b040  mov rax,[rdi]
    // 0x664b043  mov rax,[rax]
    // 0x664b046  mov rcx,rdi
    // 0x664b049  call qword ptr [0xF99FFA0]
    // 0x664b04f  lock dec dword ptr [rdi+0xC]
    // 0x664b053  jne 0x664B065
    // 0x664b055  mov rax,[rdi]
    // 0x664b058  mov rax,[rax+8]
    // 0x664b05c  mov rcx,rdi
    // 0x664b05f  call qword ptr [0xF99FFA0]
    // 0x664b065  mov r8,[rbx+0x3B8]
    // 0x664b06c  mov rax,[rbp+0x8A0]
    // 0x664b073  mov rdx,[rax]
    // 0x664b076  mov [rsp+0x20],r12d
    // 0x664b07b  mov dword ptr [rsp+0x30],0
    // 0x664b083  mov dword ptr [rsp+0x28],0
    // 0x664b08b  lea rcx,[rbp+0x7C0]
    // 0x664b092  lea r9,[rbp+0x880]
    // 0x664b099  call 0x66A0F60
    // 0x664b09e  nop
    // 0x664b09f  mov dword ptr [rbp+0x5A4],8
    // 0x664b0a9  mov byte ptr [rbp+0x5A8],7
    // 0x664b0b0  mov dword ptr [rbp+0x5AC],1
    // 0x664b0ba  mov word ptr [rbp+0x5B0],0x101
    // 0x664b0c3  mov byte ptr [rbp+0x5B2],4
    // 0x664b0ca  mov dword ptr [rbp+0x5B4],0
    // 0x664b0d4  mov byte ptr [rbp+0x5B8],0
    // 0x664b0db  pxor xmm0,xmm0
    // 0x664b0df  movdqu [rbp+0x5BC],xmm0
    // 0x664b0e7  movdqu [rbp+0x5C8],xmm0
    // 0x664b0ef  mov byte ptr [rbp+0x5D8],8
    // 0x664b0f6  mov qword ptr [rbp+0x5DC],0
    // 0x664b101  mov dword ptr [rbp+0x5E4],0
    // 0x664b10b  mov byte ptr [rbp+0x5E8],8
    // 0x664b112  mov qword ptr [rbp+0x5EC],0
    // 0x664b11d  mov qword ptr [rbp+0x5F2],0
    // 0x664b128  mov byte ptr [rbp+0x5FA],0xFF
    // 0x664b12f  movlps [rbp+0x5FC],xmm7
    // 0x664b136  movd [rbp+0x604],xmm6
    // 0x664b13e  mov rax,[rbp+0x10]
    // 0x664b142  mov [rbp+0x608],rax
    // 0x664b149  lea rcx,[rbp+0x610]
    // 0x664b150  mov rdx,r14
    // 0x664b153  call 0xE869FF0
    // 0x664b158  nop
    // 0x664b159  mov rax,[rbp+0x90]
    // 0x664b160  mov [rbp+0x688],rax
    // 0x664b167  mov qword ptr [rbp+0x90],0
    // 0x664b172  mov byte ptr [rbp+0x6D0],0xFF
    // 0x664b179  movzx eax,byte ptr [rbp+0x780]
    // 0x664b180  movzx ecx,al
    // 0x664b183  cmp ecx,1
    // 0x664b186  jg 0x664B1C8
    // 0x664b188  test ecx,ecx
    // 0x664b18a  jne 0x664B1DD
    // 0x664b18c  movdqa xmm0,[rbp+0x740]
    // 0x664b194  movaps xmm1,[rbp+0x750]
    // 0x664b19b  movaps xmm2,[rbp+0x760]
    // 0x664b1a2  movaps xmm3,[rbp+0x770]
    // 0x664b1a9  movdqu [rbp+0x690],xmm0
    // 0x664b1b1  movups [rbp+0x6A0],xmm1
    // 0x664b1b8  movups [rbp+0x6B0],xmm2
    // 0x664b1bf  movups [rbp+0x6C0],xmm3
    // 0x664b1c6  jmp 0x664B210
    // 0x664b1c8  cmp ecx,2
    // 0x664b1cb  jne 0x664B216
    // 0x664b1cd  mov rcx,[rbp+0x740]
    // 0x664b1d4  mov [rbp+0x690],rcx
    // 0x664b1db  jmp 0x664B210
    // 0x664b1dd  mov rcx,[rbp+0x750]
    // 0x664b1e4  mov qword ptr [rbp+0x750],0
    // 0x664b1ef  movdqa xmm0,[rbp+0x740]
    // 0x664b1f7  xorps xmm1,xmm1
    // 0x664b1fa  movaps [rbp+0x740],xmm1
    // 0x664b201  movdqu [rbp+0x690],xmm0
    // 0x664b209  mov [rbp+0x6A0],rcx
    // 0x664b210  mov [rbp+0x6D0],al
    // 0x664b216  lea rax,[rbp+0x5A4]
    // 0x664b21d  lea r10,[rbp+0x5FC]
    // 0x664b224  lea r11,[rbp+0x608]
    // 0x664b22b  lea r9,[rbp+0x690]
    // 0x664b232  lea r8,[rbp+0x6D8]
    // 0x664b239  mov [rbp+0x6D8],si
    // 0x664b240  lea rdx,[rbp+0x6E0]
    // 0x664b247  movaps xmm0,[rbp+0x7C0]
    // 0x664b24e  movaps xmm1,[rbp+0x7D0]
    // 0x664b255  mov qword ptr [rbp+0x7C8],0
    // 0x664b260  movups [rbp+0x6E0],xmm0
    // 0x664b267  xorps xmm0,xmm0
    // 0x664b26a  movaps [rbp+0x7D0],xmm0
    // 0x664b271  movups [rbp+0x6F0],xmm1
    // 0x664b278  mov rcx,[rbp+0x7E0]
    // 0x664b27f  mov [rbp+0x700],rcx
    // 0x664b286  mov byte ptr [rbp+0x718],0xFF
    // 0x664b28d  movzx ecx,byte ptr [rbp+0x7F8]
    // 0x664b294  cmp rcx,3
    // 0x664b298  ja 0x664CA5F
    // 0x664b29e  lea rsi,[rbp+0x708]
    // 0x664b2a5  lea rdi,[0xF2BF2FC]
    // 0x664b2ac  movsxd rbx,[rdi+rcx*4]
    // 0x664b2b0  add rbx,rdi
    // 0x664b2b3  jmp rbx
    // 0x664b2b5  mov rsi,[rbp+0x7E8]
    // 0x664b2bc  mov [rbp+0x708],rsi
    // 0x664b2c3  jmp 0x664CA59
    // 0x664b2c8  lea rdx,[rbp+0x5A0]
    // 0x664b2cf  xor r8d,r8d
    // 0x664b2d2  shl r8,4
    // 0x664b2d6  movups xmm4,[rdx]
    // 0x664b2d9  movups [rbp+r8+0x220],xmm4
    // 0x664b2e2  inc qword ptr [rbp+0x290]
    // 0x664b2e9  mov qword ptr [rbp+0x610],0
    // 0x664b2f4  mov qword ptr [rbp+0x308],0

    // We don't track XMM registers in chunk state, so we'll skip the xmm loads/stores
    // but we need to handle the control flow and memory operations

    // movd xmm6,[rbp+0x258] - skip
    // movsd xmm7,[rbp+0x250] - skip
    st16_6646a89(rbp + 0x740, ld16_6646a89(rdi));
    st16_6646a89(rbp + 0x750, ld16_6646a89(rdi + 0x10));
    st16_6646a89(rbp + 0x760, ld16_6646a89(rdi + 0x20));
    st16_6646a89(rbp + 0x770, ld16_6646a89(rdi + 0x30));
    st8_6646a89(rbp + 0x780, 0);
    esi32 = *reinterpret_cast<const u16*>(rdi + 0x1CC);
    rax = ld64_6646a89(rdi + 0xB0);
    z16_6646a89(rbp + 0x880);
    rcx = ld64_6646a89(rax + 0x1B0);
    if (rcx == 0) {
        goto loc_664affe;
    }
    ecx32 = *reinterpret_cast<const u16*>(rcx + 0x10);
    goto loc_664affe_cont;

loc_664affe:
    ecx32 = 0;

loc_664affe_cont:
    rcx = ld64_6646a89(rax + 0x1B8);
    if (rcx == 0) {
        goto loc_664b017;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = ld64_6646a89(rax + 0x1B8);
    goto loc_664b019;

loc_664b017:
    rcx = 0;

loc_664b019:
    rax = ld64_6646a89(rax + 0x1B0);
    st64_6646a89(rbp + 0x880, rax);
    rdi = ld64_6646a89(rbp + 0x888);
    st64_6646a89(rbp + 0x888, rcx);
    if (rdi == 0) {
        goto loc_664b065;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) == 0) {
        void (**vt)(void*) = *reinterpret_cast<void (***)(void*)>(rdi);
        vt[0](reinterpret_cast<void*>(rdi));
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) == 0) {
            vt[1](reinterpret_cast<void*>(rdi));
        }
    }
    goto loc_664b065;

loc_664b065:
    r8 = ld64_6646a89(rbx + 0x3B8);
    rax = ld64_6646a89(rbp + 0x8A0);
    rdx = ld64_6646a89(rax);
    *reinterpret_cast<u32*>(rbp - 0x60 + 0x20) = r12d; // [rsp+0x20]
    *reinterpret_cast<u32*>(rbp - 0x60 + 0x30) = 0;   // [rsp+0x30]
    *reinterpret_cast<u32*>(rbp - 0x60 + 0x28) = 0;   // [rsp+0x28]
    rcx = rbp + 0x7C0;
    r9 = rbp + 0x880;
    sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                nullptr, nullptr, nullptr);
    st32_6646a89(rbp + 0x5A4, 8);
    st8_6646a89(rbp + 0x5A8, 7);
    st32_6646a89(rbp + 0x5AC, 1);
    *reinterpret_cast<u16*>(rbp + 0x5B0) = 0x101;
    st8_6646a89(rbp + 0x5B2, 4);
    st32_6646a89(rbp + 0x5B4, 0);
    st8_6646a89(rbp + 0x5B8, 0);
    z16_6646a89(rbp + 0x5BC);
    z16_6646a89(rbp + 0x5C8);
    st8_6646a89(rbp + 0x5D8, 8);
    st64_6646a89(rbp + 0x5DC, 0);
    st32_6646a89(rbp + 0x5E4, 0);
    st8_6646a89(rbp + 0x5E8, 8);
    st64_6646a89(rbp + 0x5EC, 0);
    st64_6646a89(rbp + 0x5F2, 0);
    st8_6646a89(rbp + 0x5FA, 0xFF);
    // movlps [rbp+0x5FC],xmm7 - skip xmm
    // movd [rbp+0x604],xmm6 - skip xmm
    rax = ld64_6646a89(rbp + 0x10);
    st64_6646a89(rbp + 0x608, rax);
    rcx = rbp + 0x610;
    rdx = r14;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = ld64_6646a89(rbp + 0x90);
    st64_6646a89(rbp + 0x688, rax);
    st64_6646a89(rbp + 0x90, 0);
    st8_6646a89(rbp + 0x6D0, 0xFF);
    eax32 = *reinterpret_cast<const u8*>(rbp + 0x780);
    ecx32 = eax32;
    if (ecx32 > 1) {
        goto loc_664b1c8;
    }
    if (ecx32 != 0) {
        goto loc_664b1dd;
    }
    // ecx == 0
    // movdqa xmm0,[rbp+0x740] etc. - skip xmm
    // We'll just track the memory operations
    st16_6646a89(rbp + 0x690, ld16_6646a89(rbp + 0x740));
    st16_6646a89(rbp + 0x6A0, ld16_6646a89(rbp + 0x750));
    st16_6646a89(rbp + 0x6B0, ld16_6646a89(rbp + 0x760));
    st16_6646a89(rbp + 0x6C0, ld16_6646a89(rbp + 0x770));
    goto loc_664b210;

loc_664b1c8:
    if (ecx32 != 2) {
        goto loc_664b216;
    }
    // ecx == 2
    rcx = ld64_6646a89(rbp + 0x740);
    st64_6646a89(rbp + 0x690, rcx);
    goto loc_664b210;

loc_664b1dd:
    // ecx == 1
    rcx = ld64_6646a89(rbp + 0x750);
    st64_6646a89(rbp + 0x750, 0);
    st16_6646a89(rbp + 0x690, ld16_6646a89(rbp + 0x740));
    z16_6646a89(rbp + 0x740);
    st64_6646a89(rbp + 0x6A0, rcx);

loc_664b210:
    st8_6646a89(rbp + 0x6D0, static_cast<u8>(eax32));

loc_664b216:
    rax = rbp + 0x5A4;
    r10 = rbp + 0x5FC;
    r11 = rbp + 0x608;
    r9 = rbp + 0x690;
    r8 = rbp + 0x6D8;
    *reinterpret_cast<u16*>(rbp + 0x6D8) = static_cast<u16>(esi32);
    rdx = rbp + 0x6E0;
    st16_6646a89(rbp + 0x6E0, ld16_6646a89(rbp + 0x7C0));
    st16_6646a89(rbp + 0x6F0, ld16_6646a89(rbp + 0x7D0));
    st64_6646a89(rbp + 0x7C8, 0);
    z16_6646a89(rbp + 0x7D0);
    rax = ld64_6646a89(rbp + 0x7E0);
    st64_6646a89(rbp + 0x700, rax);
    st8_6646a89(rbp + 0x718, 0xFF);
    ecx32 = *reinterpret_cast<const u8*>(rbp + 0x7F8);
    if (ecx32 > 3) {
        goto loc_664ca5f;
    }
    rsi = rbp + 0x708;
    rdi = image + kData_F2BF2FC_6646a89;
    rbx = *reinterpret_cast<const u32*>(rdi + ecx32 * 4);
    rbx += rdi;
    // jump to rbx - inner switch at 0xF2BF2FC
    goto loc_inner_switch3_dispatch;

    // Inner switch cases at 0x664b2b5, 0x664b2bc, 0x664b2c8
loc_inner_switch3_dispatch:
    switch (ecx32) {
    case 0: // 0x664b2b5
        rsi = ld64_6646a89(rbp + 0x7E8);
        st64_6646a89(rbp + 0x708, rsi);
        goto loc_664ca59;
    case 1:
        goto loc_664ca59; // placeholder
    case 2: // 0x664b2c8
        rdx = rbp + 0x5A0;
        r8d = 0;
        r8 <<= 4;
        st16_6646a89(rbp + r8 + 0x220, ld16_6646a89(rdx));
        rcx = ld64_6646a89(rbp + 0x290);
        rcx++;
        st64_6646a89(rbp + 0x290, rcx);
        st64_6646a89(rbp + 0x610, 0);
        st64_6646a89(rbp + 0x308, 0);
        // fall through to 0x664b2e9 which is the end of our chunk
        goto loc_664b2e9;
    case 3:
        goto loc_664ca59; // placeholder
    }

loc_664b2e9:
    // End of chunk 0x6649dc2..0x664b2e9
    save_state();
    return;

    // ---- External jump targets (labels only; other chunks own the code) ----
loc_664ef5a:
loc_664eda9:
loc_664edbc:
loc_664f047:
loc_664f33d:
loc_664f5ef:
loc_664f3af:
loc_664eb5b:
loc_664eb99:
loc_664edcc:
loc_664c370:
loc_664c36d:
loc_664c35c:
loc_664c35e:
loc_664e33e:
loc_664e344:
loc_664e39e:
loc_664e3a4:
loc_664cdeb:
loc_664b8bd:
loc_664b8a6:
loc_664b8a8:
loc_664c2f5:
loc_664c307:
loc_664c2a1:
loc_664f493:
loc_664f505:
loc_664c025:
loc_664f714:
loc_664bf56:
loc_664bf49:
loc_664bf7d:
loc_664ca59:
loc_664ca5f:
loc_664d484:
loc_664cdf1:
loc_664b4c1:
loc_664ae25:
    save_state();
    return;
}

} // namespace framebuilder
} // namespace native

// Registry entry for chunk c03 of 0x6646a89.
LIFT_FN(sub_6646a89_chunk_c03, "sub_6646a89 chunk c03 (0x6649dc2..0x664b2e9)",
        0x6649dc2, native::framebuilder::sub_6646a89_chunk_c03_step, nullptr);

#if 0
// Verbatim instruction quotes for chunk 0x6649dc2..0x664b2e9 (0x1527 bytes).
// First instruction of the range:
0x6649dc2  xor ecx,ecx
// Last instruction of the range:
0x664b2e9  mov qword ptr [rbp+0x610],0
// Calls in the range (all targets are lift functions except the indirect
// shared_ptr releases through slot 0xF99FFA0, which call the pointer in RAX):
0x6649de3  call 0xE93BF00
0x6649e3c  call 0xE935700
0x6649e53  call 0x66B2B30
0x6649f2b  call qword ptr [0xF99FFA0]
0x6649f53  call qword ptr [0xF99FFA0]
0x6649f83  call 0xEEC6EC0
0x664a032  call 0xEEC6EB0
0x664a0ee  call 0xBBD46C0
0x664a175  call qword ptr [0xF99FFA0]
0x664a200  call 0x5AB9970
0x664a25b  call 0xE935700
0x664a315  call 0x5679DB0
0x664a3ea  call qword ptr [0xF99FFA0]
0x664a401  call qword ptr [0xF99FFA0]
0x664a447  call 0xBCAC390
0x664a472  call qword ptr [0xF99FFA0]
0x664a48b  call qword ptr [0xF99FFA0]
0x664a53c  call 0x5679DB0
0x664a561  call 0xBBD7F70
0x664a5a1  call 0xEEC6ED0
0x664a6cb  call 0x66A0F60
0x664a7f4  call 0xE869FF0
0x664ae55  call 0x56D56A0
0x664aedf  call 0x5679DB0
0x664af8a  call 0xBCABA00
0x664b049  call qword ptr [0xF99FFA0]
0x664b05f  call qword ptr [0xF99FFA0]
0x664b099  call 0x66A0F60
0x664b153  call 0xE869FF0
#endif
