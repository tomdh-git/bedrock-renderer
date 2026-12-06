// LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d
#include "client/features/render/native/framebuilder/sub_6646c8d_c02.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native {
namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using uptr = std::uintptr_t;

static inline __m128 ld16(uptr p) { return _mm_loadu_ps(reinterpret_cast<const float*>(p)); }
static inline void   st16(uptr p, __m128 v) { _mm_storeu_ps(reinterpret_cast<float*>(p), v); }
static inline void   z16(uptr p) { _mm_storeu_ps(reinterpret_cast<float*>(p), _mm_setzero_ps()); }
static inline u64    ld64(uptr p) { return *reinterpret_cast<const u64*>(p); }
static inline u32    ld32(uptr p) { return *reinterpret_cast<const u32*>(p); }
static inline u16    ld16u(uptr p) { return *reinterpret_cast<const u16*>(p); }
static inline u8     ld8(uptr p)  { return *reinterpret_cast<const u8*>(p);  }
static inline void   st64(uptr p, u64 v) { *reinterpret_cast<u64*>(p) = v; }
static inline void   st32(uptr p, u32 v) { *reinterpret_cast<u32*>(p) = v; }
static inline void   st16v(uptr p, u16 v) { *reinterpret_cast<u16*>(p) = v; }
static inline void   st8v(uptr p, u8 v)  { *reinterpret_cast<u8*>(p) = v;  }
static inline void   st32f(uptr p, float v) { *reinterpret_cast<float*>(p) = v; }
static inline void   st64f(uptr p, double v) { *reinterpret_cast<double*>(p) = v; }

// 16-byte frame-image store: [rbp+off] .. [rbp+off+15)
static inline void wr16(ChunkState_6646c8d_c02& s, u64 off, __m128 v) {
    std::memcpy(&s.stk[off + ChunkState_6646c8d_c02::kFrameBias], &v, 16);
}

// TLS guard: mov eax,[guard]; mov ecx,[kTlsIndex]; mov rdx,gs:[0x58];
// mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg <cold>. Returns true iff jg taken.
static inline bool tls_guard_jg(uptr guard_rva) {
    u32 guard = gameData<u32>(guard_rva);
    u32 index = gameData<u32>(kData128767C8);
    u64 tls = __readgsqword(0x58);
    u64 slot = *reinterpret_cast<const u64*>(tls + (u64)index * 8u);
    return static_cast<std::int32_t>(guard) > *reinterpret_cast<const std::int32_t*>(slot + 4);
}

#if 0
// Verbatim call quotes for chunk 0x6649573..0x664a9e6 (0x1473 bytes), in address order.
// Lift-set callees are called via native::sub_*; boundary callees via native::boundary::sub_*;
// `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard: the target is the RAX
// pointer at the call site (hard rule, NOT sub_eea6040).
// 0xe93bf00 (called at 0x6649de3) is in neither table -> forward-declared only.
0x664962e  call 0x5679DB0
0x66496bb  call 0x5679DB0
0x6649749  call 0x5679DB0
0x66497d6  call 0x5679DB0
0x6649867  call 0x5679DB0
0x6649a0a  call 0xBCABA00
0x6649aba  call 0x5679DB0
0x6649b7d  call 0x5679DB0
0x6649b98  call 0xBBD7F70
0x6649bbd  call 0x66B2B30
0x6649d1a  call 0xE869FF0
0x6649de3  call 0xE93BF00
0x6649e3c  call 0xE935700
0x6649e53  call 0x66B2B30
0x6649f2b  call qword ptr [0xF99FFA0]
0x6649f53  call qword ptr [0xF99FFA0]
0x6649f83  call 0xEEC6EC0
0x664a032  call 0xEEC6EB0
0x664a175  call qword ptr [0xF99FFA0]
0x664a200  call 0x5AB9970
0x664a25b  call 0xE935700
0x664a315  call 0x5679DB0
0x664a447  call 0xBCAC390
0x664a472  call qword ptr [0xF99FFA0]
0x664a48b  call qword ptr [0xF99FFA0]
0x664a53c  call 0x5679DB0
0x664a561  call 0xBBD7F70
0x664a5a1  call 0xEEC6ED0
0x664a67e  call qword ptr [0xF99FFA0]
0x664a695  call qword ptr [0xF99FFA0]
0x664a6cb  call 0x66A0F60
0x664a7f4  call 0xE869FF0
#endif

// CHUNK 0x6649573..0x664a9e6
// First instruction of the range:
//   0x6649573  mov rax,[rbp+0x760]
// Last instruction of the range:
//   0x664a9e4  mov qword ptr [rbp+0x25C],0
// Out-of-chunk transfers in this range:
//   jmp 0x664CDF1 (0x6649593), jmp 0x664CDEB (0x66495bf), jmp 0x664B8BD (0x66495d2),
//   jmp 0x664B8A6 (0x66495e5), jmp 0x664B8A8 (0x66495f6), jmp 0x664CDF1/0x664C025/0x664C370/0x664E344 (switch defaults),
//   jmp 0x664F493/0x664F505/0x664F33D/0x664F5EF/0x664F3AF (TLS jg), jmp 0x664F714/0x664F047 (0x6649c6f/0x6649edb),
//   jmp 0x664C2A1/0x664EB99/0x664EB5B/0x664A8ED/0x664A268/0x664A27C/0x664A375/0x664A592 (cond exits),
//   tail/shared targets 0x664BF56/0x664ABF5/0x664E41/0x664E3C/0x664EF5A/0x664EDA9/0x664EDBC/0x664EDCC/
//   0x664EFDD/0x664EF73/0x664F1B9/0x664F176/0x664F15A/0x664F2C5/0x664F170/0x664ED9B/0x6648DB9/0x6648DB2/
//   0x6647DEC/0x6647E04/0x6647FF1/0x6647F50/0x6647F5A/0x6647B2E/0x6647B9B/0x6647BB4/0x664799F/0x664791E/
//   0x6647A07/0x6647A42/0x6647A47/0x6648849/0x664884B/0x664894F/0x6648A31/0x6648A6A/0x6648A9E/0x6648AE6/
//   0x6648B4C/0x6648B90/0x6648BC6/0x6648BFA/0x6648C34/0x6648C80/0x6648CB4/0x6648D0C/0x6648D54/0x6648DA0/
//   0x6648DB2/0x664C025/0x664BF56. Tail jumps and error targets are annotated `return`.
// Switch jump tables (indirect, out of chunk): 0xF2BF37C, 0xF2BF38C, 0xF2BF32C, 0xF2BF36C.

static inline void sub_6646c8d_chunk_c02(ChunkState_6646c8d_c02& s, XmmState_6646c8d_c02& x) {
    // Register mirrors (loaded from state at chunk entry).
    u64 rax = s.rax;
    u64 rbx = s.rbx;
    u64 rcx = s.rcx;
    u64 rdx = s.rdx;
    u64 rsi = s.rsi;
    u64 rdi = s.rdi;
    u64 r8  = s.r8;
    u64 r9  = s.r9;
    u64 r10 = s.r10;
    u64 r11 = s.r11;
    u64 r12 = s.r12;
    u64 r13 = s.r13;
    u64 r14 = s.r14;
    u64 r15 = s.r15;
    u64 rbp = s.rbp;
    u32 eax = 0, ecx = 0, edx = 0, ebx = 0, esi = 0, edi = 0;
    u16 si = 0;
    u8  al = 0, bl = 0, cl = 0, dl = 0;

    // ------------------------------------------------------------------
    // 0x6649573  mov rax,[rbp+0x760]
    // 0x664957a  mov [rbp+0x388],rax
    // 0x6649581  mov byte ptr [rbp+0x3A0],0xFF
    // 0x6649588  movzx eax,byte ptr [rbp+0x778]
    // 0x664958f  cmp rax,3
    // 0x6649593  ja 0x664CDF1                    ; -> sub_664cdf1 (out of chunk)
    rax = s.rd<u64>(0x760);
    s.wr<u64>(0x388, rax);
    s.wr<u8>(0x3A0, 0xFF);
    rax = (u64)s.rd<u8>(0x778);
    if (rax > 3) { /* 0x6649593  ja 0x664CDF1 (out of chunk) */ return; }

    // 0x6649599  lea rcx,[rbp+0x390]
    // 0x66495a0  lea rdx,[0xF2BF37C]           ; [data_f2bf37c]
    // 0x66495a7  movsxd r8,[rdx+rax*4]
    // 0x66495ab  add r8,rdx
    // 0x66495ae  jmp r8                        ; indirect switch (out of chunk)
    rcx = s.raw(0x390);
    {
        u32* jt = reinterpret_cast<u32*>(reinterpret_cast<uptr>(gameData<void*>(0)) + kDataF2BF37C);
        r8 = (u64)(std::int32_t)jt[rax] + kDataF2BF37C;
    }
    /* 0x66495ae  jmp r8 (indirect switch, out of chunk) */ return;

    // 0x66495b1  mov rcx,[rbp+0x768]
    // 0x66495b8  mov [rbp+0x390],rcx
    // 0x66495bf  jmp 0x664CDEB                 ; -> sub_664cdeb (out of chunk)
    rcx = s.rd<u64>(0x768);
    s.wr<u64>(0x390, rcx);
    /* 0x66495bf  jmp 0x664CDEB (out of chunk) */ return;

    // 0x66495c4  lea rcx,[rbp+0x768]
    // 0x66495cb  movups xmm0,[rcx]
    // 0x66495ce  movups [r14],xmm0
    // 0x66495d2  jmp 0x664B8BD                 ; -> sub_664b8bd (out of chunk)
    x.xmm0 = ld16(s.raw(0x768));
    st16(r14, x.xmm0);
    /* 0x66495d2  jmp 0x664B8BD (out of chunk) */ return;

    // 0x66495d7  movups [r14],xmm0
    // 0x66495db  mov rcx,[rbp+0x770]
    // 0x66495e2  test rcx,rcx
    // 0x66495e5  je 0x664B8A6                  ; -> sub_664b8a6 (out of chunk)
    st16(r14, x.xmm0);
    rcx = s.rd<u64>(0x770);
    if (rcx == 0) { /* 0x66495e5  je 0x664B8A6 (out of chunk) */ return; }

    // 0x66495eb  lock inc dword ptr [rcx+8]
    // 0x66495ef  mov rcx,[rbp+0x770]
    // 0x66495f6  jmp 0x664B8A8                 ; -> sub_664b8a8 (out of chunk)
    *reinterpret_cast<u32*>(rcx + 8) += 1;
    rcx = s.rd<u64>(0x770);
    /* 0x66495f6  jmp 0x664B8A8 (out of chunk) */ return;

    // 0x66495fb  add r8,rax
    // 0x66495fe  lea r9,[rax+rcx]
    // 0x6649602  cmp r8,r9
    // 0x6649605  jae short 0x6649641           ; -> loc_6649641
    r8 += rax;
    r9 = rax + rcx;
    if (r8 >= r9) { goto loc_6649641; }

    // 0x6649607  sub r8d,eax
    // 0x664960a  shr r8d,4
    // 0x664960e  mov [rbp+0x7C0],r8w
    // 0x6649616  mov byte ptr [rbp+0x7C2],1
    // 0x664961d  lea rdx,[rbp+0x7C0]
    // 0x6649624  lea r8,[rbp+0x5A0]
    // 0x664962b  mov rcx,r15
    // 0x664962e  call 0x5679DB0                ; native::sub_5679db0(r15, &[rbp+0x7C0], &[rbp+0x5A0])
    r8 = (u32)(r8 - (u32)rax) >> 4;
    s.wr<u16>(0x7C0, (u16)r8);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rcx = r15;
    sub_5679db0((void*)rcx, (void*)rdx, (void*)r8);  // 0x664962e  call 0x5679DB0

loc_6649641:
    // 0x6649634  mov rax,[rbp+0x48]
    // 0x6649638  movzx edx,word ptr [rbp+0x52]
    // 0x664963c  mov ecx,edx
    // 0x664963e  shl ecx,4
    rax = s.rd<u64>(0x48);
    rdx = (u64)s.rd<u16>(0x52);
    rcx = rdx << 4;

    // 0x6649641  movups xmm0,[rdi+0x8C]
    // 0x6649648  movaps [rbp+0x220],xmm0
    // 0x664964f  mov qword ptr [rbp+0x5A0],1
    // 0x664965a  mov [rbp+0x5A8],r14
    x.xmm0 = ld16(rdi + 0x8C);
    wr16(s, 0x220, x.xmm0);
    s.wr<u64>(0x228, 0);   // movaps stores 16 bytes
    s.wr<u64>(0x5A0, 1);
    s.wr<u64>(0x5A8, r14);

    // 0x6649661  mov r8,rax
    // 0x6649664  test dx,dx
    // 0x6649667  je short 0x664968B            ; -> loc_664968b
    r8 = rax;
    if ((u16)rdx == 0) { goto loc_664968B; }

    // 0x6649669  mov r9,[0x129F8320]           ; [data_129f8320]
    // 0x6649670  xor r8d,r8d
    // 0x6649673  mov r10,[rax+r8]
    // 0x6649677  cmp [r10+0x28],r9
    // 0x664967b  je short 0x6649688            ; -> loc_6649688
    // 0x664967d  add r8,0x10
    // 0x6649681  cmp rcx,r8
    // 0x6649684  jne short 0x6649673           ; -> loc_6649673
    // 0x6649686  jmp short 0x66496CE           ; -> loc_66496ce
    r9 = gameData<u64>(kData129F8320);
    r8 = 0;
    while (true) {
        r10 = ld64(rax + r8);
        if (ld64(r10 + 0x28) == r9) { goto loc_6649688; }
        r8 += 0x10;
        if (rcx != r8) { continue; }
        break;
    }
    goto loc_66496CE;

loc_6649688:
    // 0x6649688  add r8,rax
    r8 += rax;
loc_664968B:
    // 0x664968b  lea r9,[rax+rcx]
    // 0x664968f  cmp r8,r9
    // 0x6649692  jae short 0x66496CE           ; -> loc_66496ce
    r9 = rax + rcx;
    if (r8 >= r9) { goto loc_66496CE; }

    // 0x6649694  sub r8d,eax
    // 0x6649697  shr r8d,4
    // 0x664969b  mov [rbp+0x7C0],r8w
    // 0x66496a3  mov byte ptr [rbp+0x7C2],1
    // 0x66496aa  lea rdx,[rbp+0x7C0]
    // 0x66496b1  lea r8,[rbp+0x5A0]
    // 0x66496b8  mov rcx,r15
    // 0x66496bb  call 0x5679DB0                ; native::sub_5679db0(r15, &[rbp+0x7C0], &[rbp+0x5A0])
    r8 = (u32)(r8 - (u32)rax) >> 4;
    s.wr<u16>(0x7C0, (u16)r8);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rcx = r15;
    sub_5679db0((void*)rcx, (void*)rdx, (void*)r8);  // 0x66496bb  call 0x5679DB0

loc_66496CE:
    // 0x66496c1  mov rax,[rbp+0x48]
    // 0x66496c5  movzx edx,word ptr [rbp+0x52]
    // 0x66496c9  mov ecx,edx
    // 0x66496cb  shl ecx,4
    // 0x66496ce  movsd xmm0,[rdi+0x9C]
    // 0x66496d6  movups [rbp+0x220],xmm0
    // 0x66496dd  mov qword ptr [rbp+0x5A0],1
    // 0x66496e8  mov [rbp+0x5A8],r14
    rax = s.rd<u64>(0x48);
    rdx = (u64)s.rd<u16>(0x52);
    rcx = rdx << 4;
    {
        __m128d d0 = _mm_load_sd(reinterpret_cast<const double*>(rdi + 0x9C));
        x.xmm0 = _mm_castpd_ps(d0);
        wr16(s, 0x220, x.xmm0);
    }
    s.wr<u64>(0x228, 0);
    s.wr<u64>(0x5A0, 1);
    s.wr<u64>(0x5A8, r14);

    // 0x66496ef  mov r8,rax
    // 0x66496f2  test dx,dx
    // 0x66496f5  je short 0x6649719            ; -> loc_6649719
    r8 = rax;
    if ((u16)rdx == 0) { goto loc_6649719; }

    // 0x66496f7  mov r9,[0x129F8328]           ; [data_129f8328]
    // 0x66496fe  xor r8d,r8d
    // 0x6649701  mov r10,[rax+r8]
    // 0x6649705  cmp [r10+0x28],r9
    // 0x6649709  je short 0x6649716            ; -> loc_6649716
    // 0x664970b  add r8,0x10
    // 0x664970f  cmp rcx,r8
    // 0x6649712  jne short 0x6649701           ; -> loc_6649701
    // 0x6649714  jmp short 0x664975C           ; -> loc_664975c
    r9 = gameData<u64>(kData129F8328);
    r8 = 0;
    while (true) {
        r10 = ld64(rax + r8);
        if (ld64(r10 + 0x28) == r9) { goto loc_6649716; }
        r8 += 0x10;
        if (rcx != r8) { continue; }
        break;
    }
    goto loc_664975C;

loc_6649716:
    // 0x6649716  add r8,rax
    r8 += rax;
loc_6649719:
    // 0x6649719  lea r9,[rax+rcx]
    // 0x664971d  cmp r8,r9
    // 0x6649720  jae short 0x664975C           ; -> loc_664975c
    r9 = rax + rcx;
    if (r8 >= r9) { goto loc_664975C; }

    // 0x6649722  sub r8d,eax
    // 0x6649725  shr r8d,4
    // 0x6649729  mov [rbp+0x7C0],r8w
    // 0x6649731  mov byte ptr [rbp+0x7C2],1
    // 0x6649738  lea rdx,[rbp+0x7C0]
    // 0x664973f  lea r8,[rbp+0x5A0]
    // 0x6649746  mov rcx,r15
    // 0x6649749  call 0x5679DB0                ; native::sub_5679db0(r15, &[rbp+0x7C0], &[rbp+0x5A0])
    r8 = (u32)(r8 - (u32)rax) >> 4;
    s.wr<u16>(0x7C0, (u16)r8);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rcx = r15;
    sub_5679db0((void*)rcx, (void*)rdx, (void*)r8);  // 0x6649749  call 0x5679DB0

loc_664975C:
    // 0x664974f  mov rax,[rbp+0x48]
    // 0x6649753  movzx edx,word ptr [rbp+0x52]
    // 0x6649757  mov ecx,edx
    // 0x6649759  shl ecx,4
    // 0x664975c  movups xmm0,[rdi+0xA4]
    // 0x6649763  movaps [rbp+0x220],xmm0
    // 0x664976a  mov qword ptr [rbp+0x5A0],1
    // 0x6649775  mov [rbp+0x5A8],r14
    rax = s.rd<u64>(0x48);
    rdx = (u64)s.rd<u16>(0x52);
    rcx = rdx << 4;
    x.xmm0 = ld16(rdi + 0xA4);
    wr16(s, 0x220, x.xmm0);
    s.wr<u64>(0x228, 0);
    s.wr<u64>(0x5A0, 1);
    s.wr<u64>(0x5A8, r14);

    // 0x664977c  mov r8,rax
    // 0x664977f  test dx,dx
    // 0x6649782  je short 0x66497A6            ; -> loc_66497a6
    r8 = rax;
    if ((u16)rdx == 0) { goto loc_66497A6; }

    // 0x6649784  mov r9,[0x129F8330]           ; [data_129f8330]
    // 0x664978b  xor r8d,r8d
    // 0x664978e  mov r10,[rax+r8]
    // 0x6649792  cmp [r10+0x28],r9
    // 0x6649796  je short 0x66497A3            ; -> loc_66497a3
    // 0x6649798  add r8,0x10
    // 0x664979c  cmp rcx,r8
    // 0x664979f  jne short 0x664978E           ; -> loc_664978e
    // 0x66497a1  jmp short 0x66497E9           ; -> loc_66497e9
    r9 = gameData<u64>(kData129F8330);
    r8 = 0;
    while (true) {
        r10 = ld64(rax + r8);
        if (ld64(r10 + 0x28) == r9) { goto loc_66497A3; }
        r8 += 0x10;
        if (rcx != r8) { continue; }
        break;
    }
    goto loc_66497E9;

loc_66497A3:
    // 0x66497a3  add r8,rax
    r8 += rax;
loc_66497A6:
    // 0x66497a6  lea r9,[rax+rcx]
    // 0x66497aa  cmp r8,r9
    // 0x66497ad  jae short 0x66497E9           ; -> loc_66497e9
    r9 = rax + rcx;
    if (r8 >= r9) { goto loc_66497E9; }

    // 0x66497af  sub r8d,eax
    // 0x66497b2  shr r8d,4
    // 0x66497b6  mov [rbp+0x7C0],r8w
    // 0x66497be  mov byte ptr [rbp+0x7C2],1
    // 0x66497c5  lea rdx,[rbp+0x7C0]
    // 0x66497cc  lea r8,[rbp+0x5A0]
    // 0x66497d3  mov rcx,r15
    // 0x66497d6  call 0x5679DB0                ; native::sub_5679db0(r15, &[rbp+0x7C0], &[rbp+0x5A0])
    r8 = (u32)(r8 - (u32)rax) >> 4;
    s.wr<u16>(0x7C0, (u16)r8);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rcx = r15;
    sub_5679db0((void*)rcx, (void*)rdx, (void*)r8);  // 0x66497d6  call 0x5679DB0

loc_66497E9:
    // 0x66497dc  mov rax,[rbp+0x48]
    // 0x66497e0  movzx edx,word ptr [rbp+0x52]
    // 0x66497e4  mov ecx,edx
    // 0x66497e6  shl ecx,4
    // 0x66497e9  movups xmm0,[rdi+0xB4]
    // 0x66497f0  movaps [rbp+0x220],xmm0
    // 0x66497f7  mov qword ptr [rbp+0x5A0],1
    // 0x6649802  mov [rbp+0x5A8],r14
    rax = s.rd<u64>(0x48);
    rdx = (u64)s.rd<u16>(0x52);
    rcx = rdx << 4;
    x.xmm0 = ld16(rdi + 0xB4);
    wr16(s, 0x220, x.xmm0);
    s.wr<u64>(0x228, 0);
    s.wr<u64>(0x5A0, 1);
    s.wr<u64>(0x5A8, r14);

    // 0x6649809  mov r8,rax
    // 0x664980c  test dx,dx
    // 0x664980f  je short 0x6649837            ; -> loc_6649837
    r8 = rax;
    if ((u16)rdx == 0) { goto loc_6649837; }

    // 0x6649811  mov r9,[0x129F8348]           ; [data_129f8348]
    // 0x6649818  xor r8d,r8d
    // 0x664981b  mov r10,[rax+r8]
    // 0x664981f  cmp [r10+0x28],r9
    // 0x6649823  je short 0x6649834            ; -> loc_6649834
    // 0x6649825  add r8,0x10
    // 0x6649829  cmp rcx,r8
    // 0x664982c  jne short 0x664981B           ; -> loc_664981b
    // 0x664982e  mov dx,1
    // 0x6649832  jmp short 0x664987A           ; -> loc_664987a
    r9 = gameData<u64>(kData129F8348);
    r8 = 0;
    while (true) {
        r10 = ld64(rax + r8);
        if (ld64(r10 + 0x28) == r9) { goto loc_6649834; }
        r8 += 0x10;
        if (rcx != r8) { continue; }
        break;
    }
    rdx = (rdx & 0xFFFFFFFF0000FFFFULL) | 1;  // mov dx,1
    goto loc_664987A;

loc_6649834:
    // 0x6649834  add r8,rax
    r8 += rax;
loc_6649837:
    // 0x6649837  lea r9,[rax+rcx]
    // 0x664983b  cmp r8,r9
    // 0x664983e  jae short 0x664987A           ; -> loc_664987a
    r9 = rax + rcx;
    if (r8 >= r9) { goto loc_664987A; }

    // 0x6649840  sub r8d,eax
    // 0x6649843  shr r8d,4
    // 0x6649847  mov [rbp+0x7C0],r8w
    // 0x664984f  mov byte ptr [rbp+0x7C2],1
    // 0x6649856  lea rdx,[rbp+0x7C0]
    // 0x664985d  lea r8,[rbp+0x5A0]
    // 0x6649864  mov rcx,r15
    // 0x6649867  call 0x5679DB0                ; native::sub_5679db0(r15, &[rbp+0x7C0], &[rbp+0x5A0])
    r8 = (u32)(r8 - (u32)rax) >> 4;
    s.wr<u16>(0x7C0, (u16)r8);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rcx = r15;
    sub_5679db0((void*)rcx, (void*)rdx, (void*)r8);  // 0x6649867  call 0x5679DB0

loc_664987A:
    // 0x664986d  mov rax,[rbp+0x48]
    // 0x6649871  movzx edx,word ptr [rbp+0x52]
    // 0x6649875  mov ecx,edx
    // 0x6649877  shl ecx,4
    // 0x664987a  movss xmm0,[rdi+0xCC]
    // 0x6649882  movsd xmm1,[rdi+0xC4]
    // 0x664988a  movsd [rbp+0x220],xmm1
    // 0x6649892  movss [rbp+0x228],xmm0
    // 0x664989a  mov dword ptr [rbp+0x22C],0
    rax = s.rd<u64>(0x48);
    rdx = (u64)s.rd<u16>(0x52);
    rcx = rdx << 4;
    x.xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0xCC));
    {
        __m128d d1 = _mm_load_sd(reinterpret_cast<const double*>(rdi + 0xC4));
        x.xmm1 = _mm_castpd_ps(d1);
        st64f(s.raw(0x220), _mm_cvtsd_f64(d1));
    }
    s.wr<float>(0x228, _mm_cvtss_f32(x.xmm0));    // movss stores low 4 bytes
    s.wr<u32>(0x22C, 0);

    // 0x66498a2  mov qword ptr [rbp+0x5A0],1
    // 0x66498a9  mov [rbp+0x5A8],r14
    // 0x66498b0  mov r8,rax
    // 0x66498b3  test dx,dx
    // 0x66498b6  je short 0x66498DA           ; -> loc_66498da
    // 0x66498b8  mov rdx,[0x129F8350]        ; [data_129f8350]
    // 0x66498bf  mov r9,rcx
    // 0x66498c2  mov r8,rax
    // 0x66498c5  mov r10,[r8]
    // 0x66498c8  cmp [r10+0x28],rdx
    // 0x66498cc  je short 0x66498DA           ; -> loc_66498da
    // 0x66498ce  add r8,0x10
    // 0x66498d2  add r9,0xFFFFFFFFFFFFFFF0   ; r9 -= 0x10
    // 0x66498d6  jne short 0x66498CB           ; -> loc_66498cb
    // 0x66498d8  jmp short 0x6649915           ; -> loc_6649915
    s.wr<u64>(0x5A0, 1);
    s.wr<u64>(0x5A8, r14);
    r8 = rax;
    if ((u16)rdx == 0) { goto loc_66498DA; }
    rdx = gameData<u64>(kData129F8350);
    r9 = rcx;
    r8 = rax;
    while (true) {
        r10 = ld64(r8);
        if (ld64(r10 + 0x28) == rdx) { goto loc_66498DA; }
        r8 += 0x10;
        r9 -= 0x10;
        if (rcx != r8) { goto loc_66498CB; }
        break;
    }
    goto loc_6649915;

loc_66498CB:
    // 0x66498d2  add r9,0xFFFFFFFFFFFFFFF0   (fall-through target, r9 already -= 0x10 above)
    // 0x66498cb  (loop head)
    // 0x66498ce  add r8,0x10
    // 0x66498d2  add r9,0xFFFFFFFFFFFFFFF0
    // 0x66498d6  jne short 0x66498CB
    // (handled inside the loop above)
    goto loc_6649915;

loc_66498DA:
    // 0x66498da  add rcx,rax
    // 0x66498dd  cmp r8,rcx
    // 0x66498e0  jae short 0x6649915           ; -> loc_6649915
    rcx += rax;
    if (r8 >= rcx) { goto loc_6649915; }

    // 0x66498e2  sub r8d,eax
    // 0x66498e5  shr r8d,4
    // 0x66498e9  mov [rbp+0x7C0],r8w
    // 0x66498f1  mov byte ptr [rbp+0x7C2],1
    // 0x66498f8  lea rdx,[rbp+0x7C0]
    // 0x66498ff  lea r8,[rbp+0x5A0]
    // 0x6649906  mov rcx,r15
    // 0x664990d  call 0x5679DB0                ; native::sub_5679db0(r15, &[rbp+0x7C0], &[rbp+0x5A0])
    r8 = (u32)(r8 - (u32)rax) >> 4;
    s.wr<u16>(0x7C0, (u16)r8);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rcx = r15;
    sub_5679db0((void*)rcx, (void*)rdx, (void*)r8);  // 0x664990d  call 0x5679DB0

loc_6649915:
    // 0x664990f  call 0x5679DB0  (already emitted above as the fall-through target of the loops)
    // 0x6649914  nop
    // 0x6649915  lea r12,[rdi+0x78]
    // 0x664991c  mov rax,[r12]
    // 0x6649923  mov rcx,[rax+0x40]
    // 0x6649927  xor eax,eax
    // 0x6649929  cmp byte ptr [rcx+0x1AD],0
    // 0x6649930  sete al
    // 0x6649933  cmp byte ptr [rcx+0x1AE],0
    // 0x664993a  lea edx,[rax+4]
    // 0x664993d  movzx edx,dl
    // 0x6649940  cmovne edx,eax
    // 0x6649943  lea eax,[rdx+0x10]
    // 0x6649946  cmp byte ptr [rcx+0x1AF],0
    // 0x664994d  movzx eax,al
    // 0x6649950  cmovne eax,edx
    // 0x6649953  movzx ecx,byte ptr [rcx+0x1AC]
    // 0x664995a  test cl,0xFB
    // 0x664995d  jne short 0x6649961           ; -> loc_6649961
    // 0x664995f  or al,0x40
    // 0x6649961  mov cx,0x500
    // 0x6649967  jmp short 0x6649963           ; -> loc_6649963
    // 0x6649963  (fall through)
    // 0x6649964  xor ecx,ecx
    r12 = rdi + 0x78;
    rax = ld64(r12);
    rcx = ld64(rax + 0x40);
    eax = 0;
    if (ld8(rcx + 0x1AD) == 0) eax = 1;
    edx = eax + 4;
    if (ld8(rcx + 0x1AE) != 0) edx = eax;  // cmovne edx,eax
    eax = edx + 0x10;
    if (ld8(rcx + 0x1AF) != 0) eax = edx;  // cmovne eax,edx
    ecx = (u64)(u8)ld8(rcx + 0x1AC);
    if ((ecx & 0xFB) != 0) { goto loc_6649961; }
    eax |= 0x40;
loc_6649961:
    ecx = 0x500;
loc_6649963:
    ecx = 0;

    // 0x6649963  xor ecx,ecx   (merged above)
    // 0x6649968  mov rdx,[rbp+0x58]
    // 0x664996f  movzx r10d,word ptr [rbp+0x62]
    // 0x6649974  mov r8d,r10d
    // 0x6649977  shl r8d,4
    // 0x664997a  lea r8,[r8+r8*2]            ; r8 = r10 * 0x30
    // 0x664997d  mov r9,rdx
    // 0x6649980  test r10,r10
    // 0x6649983  je short 0x66499A1           ; -> loc_66499a1
    rdx = s.rd<u64>(0x58);
    r10 = (u64)s.rd<u16>(0x62);
    r8 = r10 << 4;
    r8 = r8 + r8 * 2;                        // r10 * 0x30
    r9 = rdx;
    if (r10 == 0) { goto loc_66499A1; }

    // 0x6649985  mov r10,[0x129F8318]        ; [data_129f8318]
    // 0x664998c  mov r11,r8
    // 0x664998f  mov r9,rdx
    // 0x6649992  mov rsi,[r9]
    // 0x6649995  cmp [rsi+0x28],r10
    // 0x6649999  je short 0x66499A1           ; -> loc_66499a1
    // 0x664999b  add r9,0x30
    // 0x664999f  add r11,0xFFFFFFFFFFFFFFD0  ; r11 -= 0x30
    // 0x66499a3  jne short 0x664998C           ; -> loc_664998c
    // 0x66499a5  jmp short 0x6649A10           ; -> loc_6649a10
    r10 = gameData<u64>(kData129F8318);
    r11 = r8;
    r9 = rdx;
    while (true) {
        rsi = ld64(r9);
        if (ld64(rsi + 0x28) == r10) { goto loc_66499A1; }
        r9 += 0x30;
        r11 -= 0x30;
        if (r9 != rdx + r11) { continue; }   // r9 vs end; r11 tracks remaining
        break;
    }
    goto loc_6649A10;

loc_664998C:
    // loop head (handled above)
    goto loc_6649A10;

loc_66499A1:
    // 0x66499a1  add r8,rdx
    // 0x66499a4  cmp r9,r8
    // 0x66499a7  jae short 0x6649A10           ; -> loc_6649a10
    r8 += rdx;
    if (r9 >= r8) { goto loc_6649A10; }

    // 0x66499a9  lea r8,[rdi+8]
    // 0x66499b0  sub r9d,edx
    // 0x66499b3  shr r9d,4
    // 0x66499b6  imul edx,r9d,0xFFFFAAAB
    // 0x66499bc  mov [rbp+0x5A0],dx
    // 0x66499c2  mov byte ptr [rbp+0x5A2],1
    r8 = rdi + 8;
    r9 = (u32)((u32)r9 - (u32)edx) >> 4;
    edx = (u32)(r9 * 0xFFFFAAAB);
    s.wr<u16>(0x5A0, (u16)edx);
    s.wr<u8>(0x5A2, 1);

    // 0x66499c5  movzx eax,al
    // 0x66499c8  movzx ecx,cx
    // 0x66499cb  or ecx,eax
    // 0x66499ce  mov [rbp+0x220],cx
    // 0x66499d5  mov dword ptr [rbp+0x224],0
    // 0x66499dc  mov byte ptr [rbp+0x228],0
    // 0x66499e3  mov byte ptr [rbp+0x22C],1
    // 0x66499ea  mov dword ptr [rsp+0x20],0           ; [rsp+0x20] == stk[0x20]
    eax = eax & 0xFF;                                // movzx eax,al
    ecx = (ecx & 0xFFFF) | eax;                      // movzx ecx,cx; or ecx,eax
    s.wr<u16>(0x220, (u16)ecx);
    s.wr<u32>(0x224, 0);
    s.wr<u8>(0x228, 0);
    s.wr<u8>(0x22C, 1);
    s.wr<u32>(0x20, 0);

    // 0x66499f3  lea rcx,[rbp+0x10]
    // 0x66499fa  lea rdx,[rbp+0x5A0]
    // 0x6649a01  lea r9,[rbp+0x220]
    // 0x6649a08  call 0xBCABA00                ; native::sub_bcaba00(rcx=&[rbp+0x10], rdx=&[rbp+0x5A0], r8=rdi+8, r9=&[rbp+0x220])
    rcx = s.raw(0x10);
    rdx = s.raw(0x5A0);
    r9 = s.raw(0x220);
    // r8 = rdi + 8 (set above)
    sub_bcaba00((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6649a0a  call 0xBCABA00

    // 0x6649a0d  nop
    // 0x6649a0e  mov eax,[0x129F9350]          ; [data_129f9350]
    // 0x6649a14  mov ecx,[0x128767C8]
    // 0x6649a1a  mov rdx,gs:[0x58]
    // 0x6649a1e  mov rcx,[rdx+rcx*8]
    // 0x6649a22  cmp eax,[rcx+4]
    // 0x6649a25  jg 0x664F493                  ; -> sub_664f493 (out of chunk)
loc_6649A10:
    /* nop */
    if (tls_guard_jg(kData129F9350)) { /* 0x6649a25  jg 0x664F493 (out of chunk) */ return; }

    // 0x6649a2b  movups xmm0,[rbx+0x3E0]
    // 0x6649a32  movaps [rbp+0x220],xmm0
    // 0x6649a39  mov qword ptr [rbp+0x5A0],1
    // 0x6649a40  mov [rbp+0x5A8],r14
    x.xmm0 = ld16(rbx + 0x3E0);
    wr16(s, 0x220, x.xmm0);
    s.wr<u64>(0x228, 0);
    s.wr<u64>(0x5A0, 1);
    s.wr<u64>(0x5A8, r14);

    // 0x6649a47  mov rax,[rbp+0x48]
    // 0x6649a4e  movzx r8d,word ptr [rbp+0x52]
    // 0x6649a55  mov edx,r8d
    // 0x6649a58  shl edx,4
    // 0x6649a5b  mov rcx,rax
    // 0x6649a5e  test r8d,r8d
    // 0x6649a61  je short 0x6649A8E            ; -> loc_6649a8e
    rax = s.rd<u64>(0x48);
    r8 = (u64)s.rd<u16>(0x52);
    rdx = r8 << 4;
    rcx = rax;
    if (r8 == 0) { goto loc_6649A8E; }

    // 0x6649a63  mov r8,[0x129F9348]           ; [data_129f9348]
    // 0x6649a6a  mov r9,rdx
    // 0x6649a6d  mov rcx,rax
    // 0x6649a70  mov r10,[rcx]
    // 0x6649a73  cmp [r10+0x28],r8
    // 0x6649a77  je short 0x6649A8E            ; -> loc_6649a8e
    // 0x6649a79  add rcx,0x10
    // 0x6649a7d  add r9,0xFFFFFFFFFFFFFFF0    ; r9 -= 0x10
    // 0x6649a81  jne short 0x6649A70           ; -> loc_6649a70
    // 0x6649a83  jmp short 0x6649AC0           ; -> loc_6649ac0
    r8 = gameData<u64>(kData129F9348);
    r9 = rdx;
    rcx = rax;
    while (true) {
        r10 = ld64(rcx);
        if (ld64(r10 + 0x28) == r8) { goto loc_6649A8E; }
        rcx += 0x10;
        r9 -= 0x10;
        if (rax + rdx != rcx) { continue; }  // cmp rcx, rdx(end)
        break;
    }
    goto loc_6649AC0;

loc_6649a70:
    // loop head (handled above)
    goto loc_6649AC0;

loc_6649A8E:
    // 0x6649a8e  add rdx,rax        ; rdx = end (rax + count*0x10)
    // 0x6649a91  cmp rcx,rdx
    // 0x6649a94  jae short 0x6649AC0   ; -> loc_6649ac0
    rdx = rax + rdx;
    if (rcx >= rdx) { goto loc_6649AC0; }

    // 0x6649a96  sub ecx,eax
    // 0x6649a99  shr ecx,4
    // 0x6649a9c  mov [rbp+0x7C0],cx
    // 0x6649aa3  mov byte ptr [rbp+0x7C2],1
    // 0x6649aaa  lea rdx,[rbp+0x7C0]
    // 0x6649ab1  lea r8,[rbp+0x5A0]
    // 0x6649ab8  mov rcx,r15
    // 0x6649abf  call 0x5679DB0                ; native::sub_5679db0(r15, &[rbp+0x7C0], &[rbp+0x5A0])
    rcx = (rcx - rax) >> 4;
    s.wr<u16>(0x7C0, (u16)rcx);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rcx = r15;
    sub_5679db0((void*)rcx, (void*)rdx, (void*)r8);  // 0x6649abf  call 0x5679DB0

loc_6649AC0:
    // 0x6649a4c  mov eax,[0x129F9360]          ; [data_129f9360]
    // 0x6649a52  mov ecx,[0x128767C8]
    // 0x6649a58  mov rdx,gs:[0x58]
    // 0x6649a5c  mov rcx,[rdx+rcx*8]
    // 0x6649a60  cmp eax,[rcx+4]
    // 0x6649a63  jg 0x664F505                  ; -> sub_664f505 (out of chunk)
    if (tls_guard_jg(kData129F9360)) { /* 0x6649a63  jg 0x664F505 (out of chunk) */ return; }

    // 0x6649a69  cmp byte ptr [rdi+0x88],0
    // 0x6649a70  jne short 0x6649AF3           ; -> loc_6649af3
    // 0x6649a72  xorps xmm0,xmm0
    // 0x6649a75  jmp short 0x6649AFB           ; -> loc_6649afb
    if (ld8(rdi + 0x88) != 0) { goto loc_6649AF3; }
    x.xmm0 = _mm_setzero_ps();
    goto loc_6649AFB;

loc_6649AF3:
    // 0x6649a77  movss xmm0,[0xEEC8060]        ; [data_eec8060]
    // 0x6649a7d  shufps xmm0,xmm0,0
    x.xmm0 = _mm_set1_ps(*reinterpret_cast<const float*>(reinterpret_cast<uptr>(gameData<void*>(0)) + 0xEEC8060));
    // fall through
loc_6649AFB:
    // 0x6649a85  movaps [rbp+0x220],xmm0
    // 0x6649a8c  mov qword ptr [rbp+0x5A0],1
    // 0x6649a93  mov [rbp+0x5A8],r14
    wr16(s, 0x220, x.xmm0);
    s.wr<u64>(0x228, 0);
    s.wr<u64>(0x5A0, 1);
    s.wr<u64>(0x5A8, r14);

    // 0x6649a9a  mov rax,[rbp+0x48]
    // 0x6649aa1  movzx r8d,word ptr [rbp+0x52]
    // 0x6649aa8  mov edx,r8d
    // 0x6649aab  shl edx,4
    // 0x6649aae  mov rcx,rax
    // 0x6649ab1  test r8d,r8d
    // 0x6649ab4  je short 0x6649B51            ; -> loc_6649b51
    rax = s.rd<u64>(0x48);
    r8 = (u64)s.rd<u16>(0x52);
    rdx = r8 << 4;
    rcx = rax;
    if (r8 == 0) { goto loc_6649B51; }

    // 0x6649ab6  mov r8,[0x129F9358]           ; [data_129f9358]
    // 0x6649abd  mov r9,rdx
    // 0x6649ac0  mov rcx,rax
    // 0x6649ac3  mov r10,[rcx]
    // 0x6649ac6  cmp [r10+0x28],r8
    // 0x6649aca  je short 0x6649B51            ; -> loc_6649b51
    // 0x6649acc  add rcx,0x10
    // 0x6649ad0  add r9,0xFFFFFFFFFFFFFFF0    ; r9 -= 0x10
    // 0x6649ad4  jne short 0x6649AC0           ; -> loc_6649ac0
    // 0x6649ada  jmp short 0x6649B83           ; -> loc_6649b83
    r8 = gameData<u64>(kData129F9358);
    r9 = rdx;
    rcx = rax;
    while (true) {
        r10 = ld64(rcx);
        if (ld64(r10 + 0x28) == r8) { goto loc_6649B51; }
        rcx += 0x10;
        r9 -= 0x10;
        if (rax + rdx != rcx) { continue; }
        break;
    }
    goto loc_6649B83;

loc_6649ac0:
    // loop head (handled above)
    goto loc_6649B83;

loc_6649B51:
    // 0x6649b51  add rdx,rax
    // 0x6649b54  cmp rcx,rdx
    // 0x6649b57  jae short 0x6649B83           ; -> loc_6649b83
    rdx = rax + rdx;
    if (rcx >= rdx) { goto loc_6649B83; }

    // 0x6649b59  sub ecx,eax
    // 0x6649b5c  shr ecx,4
    // 0x6649b5f  mov [rbp+0x7C0],cx
    // 0x6649b66  mov byte ptr [rbp+0x7C2],1
    // 0x6649b6d  lea rdx,[rbp+0x7C0]
    // 0x6649b74  lea r8,[rbp+0x5A0]
    // 0x6649b7b  mov rcx,r15
    // 0x6649b82  call 0x5679DB0                ; native::sub_5679db0(r15, &[rbp+0x7C0], &[rbp+0x5A0])
    rcx = (rcx - rax) >> 4;
    s.wr<u16>(0x7C0, (u16)rcx);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rcx = r15;
    sub_5679db0((void*)rcx, (void*)rdx, (void*)r8);  // 0x6649b82  call 0x5679DB0

loc_6649B83:
    // 0x6649b7d  call 0x5679DB0 (already emitted above)
    // 0x6649b82  nop
    // 0x6649b83  mov r9,[rdi]
    // 0x6649b86  lea rcx,[rbp+0x7C0]
    // 0x6649b8d  lea r8,[rbp+0x10]
    // 0x6649b94  mov rdx,[rbp+0x8A0]
    // 0x6649b9b  call 0xBBD7F70                ; native::sub_bbd7f70(rcx=&[rbp+0x7C0], rdx=[rbp+0x8A0], r8=&[rbp+0x10], r9=[rdi])
    /* nop */
    r9 = ld64(rdi);
    rcx = s.raw(0x7C0);
    r8 = s.raw(0x10);
    rdx = s.rd<u64>(0x8A0);
    sub_bbd7f70((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6649b98  call 0xBBD7F70

    // 0x6649ba0  nop
    // 0x6649ba1  cmp byte ptr [rbp+0x818],0
    // 0x6649ba8  je 0x664C2A1                  ; -> sub_664c2a1 (out of chunk)
    /* nop */
    if (s.rd<u8>(0x818) == 0) { /* 0x6649ba8  je 0x664C2A1 (out of chunk) */ return; }

    // 0x6649bae  mov rax,[rdi]
    // 0x6649bb1  movzx r8d,byte ptr [rax+0x39]
    // 0x6649bb8  lea rcx,[rbp+0x740]
    // 0x6649bbf  mov rdx,r12
    // 0x6649bc6  call 0x66B2B30                ; native::sub_66b2b30(rcx=&[rbp+0x740], rdx=r12, r8b=[rdi][0x39], r9)
    rax = ld64(rdi);
    r8 = (u64)ld8(rax + 0x39);
    rcx = s.raw(0x740);
    rdx = r12;
    sub_66b2b30((void*)rcx, (void*)rdx, (u8)r8, (void*)r9);  // 0x6649bbd  call 0x66B2B30

    // 0x6649bc8  nop
    // 0x6649bc9  mov byte ptr [rbp+0x744],0xF
    // 0x6649bd0  cmp byte ptr [rdi+0xE0],0
    // 0x6649bd7  je short 0x6649BEC            ; -> loc_6649bec
    /* nop */
    s.wr<u8>(0x744, 0xF);
    if (ld8(rdi + 0xE0) == 0) { goto loc_6649BEC; }

    // 0x6649bd9  mov byte ptr [rbp+0x754],1
    // 0x6649be0  movups xmm0,[rdi+0xD0]
    // 0x6649be7  movups [rbp+0x758],xmm0
    // 0x6649bee  al=1
    // 0x6649bf0  jmp short 0x6649BFA           ; -> loc_6649bfa
    s.wr<u8>(0x754, 1);
    x.xmm0 = ld16(rdi + 0xD0);
    wr16(s, 0x758, x.xmm0);
    s.wr<u64>(0x760, 0);
    eax = 1;
    goto loc_6649BFA;

loc_6649BEC:
    // 0x6649bec  movzx eax,byte ptr [rbp+0x754]
    // 0x6649bf3  movups xmm0,[rbp+0x758]
    // fall through to 0x6649bfa
    eax = (u64)s.rd<u8>(0x754);
    x.xmm0 = ld16(s.raw(0x758));
loc_6649BFA:
    // 0x6649bfa  mov dword ptr [rbp+0x768],0xFFFFFFE0
    // 0x6649c04  mov qword ptr [rbp+0x76C],0
    // 0x6649c0f  movss xmm2,[rdi+0x58]
    // 0x6649c14  movsd xmm1,[rdi+0x5C]
    // 0x6649c19  movsd xmm3,[rdi+0x18]
    // 0x6649c1e movss xmm4,[rdi+0x1C]
    // 0x6649c23 movss [rbp+0x5A0],xmm3
    // 0x6649c2b movss [rbp+0x5A4],xmm4
    // 0x6649c33 movups xmm4,[rdi+0x20]
    // 0x6649c37 movups [rbp+0x5A8],xmm4
    // 0x6649c3e movups xmm5,[rdi+0x30]
    // 0x6649c42 movups [rbp+0x5B8],xmm5
    // 0x6649c49 movups xmm6,[rdi+0x40]
    // 0x6649c4d movups [rbp+0x5C8],xmm6
    // 0x6649c54 movsd xmm7,[rdi+0x50]
    // 0x6649c59 movsd [rbp+0x5D8],xmm7
    // 0x6649c61 mov byte ptr [rbp+0x5E0],0
    s.wr<u32>(0x768, 0xFFFFFFE0);
    s.wr<u64>(0x76C, 0);
    x.xmm2 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x58));
    {
        __m128d d1 = _mm_load_sd(reinterpret_cast<const double*>(rdi + 0x5C));
        x.xmm1 = _mm_castpd_ps(d1);
    }
    x.xmm3 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x18));
    x.xmm4 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x1C));
    s.wr<float>(0x5A0, _mm_cvtss_f32(x.xmm3));
    s.wr<float>(0x5A4, _mm_cvtss_f32(x.xmm4));
    x.xmm4 = ld16(rdi + 0x20);
    wr16(s, 0x5A8, x.xmm4);                  // movups [rbp+0x5A8] (16 bytes: 0x5A8..0x5B8)
    x.xmm5 = ld16(rdi + 0x30);
    wr16(s, 0x5B8, x.xmm5);                  // movups [rbp+0x5B8] (16 bytes: 0x5B8..0x5C8)
    x.xmm6 = ld16(rdi + 0x40);
    wr16(s, 0x5C8, x.xmm6);                    // movups [rbp+0x5C8] (16 bytes: 0x5C8..0x5D8)
    {
        __m128d d7 = _mm_load_sd(reinterpret_cast<const double*>(rdi + 0x50));
        x.xmm7 = _mm_castpd_ps(d7);
        st64f(s.raw(0x5D8), _mm_cvtsd_f64(d7));
    }
    s.wr<u8>(0x5E0, 0);

    // 0x6649c68 cmp byte ptr [rbp+0x818],0
    // 0x6649c6f je 0x664F714                    ; -> sub_664f714 (out of chunk)
    if (s.rd<u8>(0x818) == 0) { /* 0x6649c6f  je 0x664F714 (out of chunk) */ return; }

    // 0x6649c75 lea rcx,[rbp+0x768]
    // 0x6649c7c mov si,[rdi+0xE4]
    // 0x6649c83 mov edx,[rbp+0x750]
    // 0x6649c89 mov [rbp+0x234],edx
    // 0x6649c8f movups xmm8,[rbp+0x740]
    // 0x6649c97 movups [rbp+0x224],xmm8
    // 0x6649c9f mov [rbp+0x238],al
    // 0x6649ca5 movups [rbp+0x23C],xmm0
    // 0x6649cac movups xmm0,[rcx]
    // 0x6649caf movups xmm8,[rcx+0x10]
    // 0x6649cb4 movups xmm9,[rcx+0x1F]
    // 0x6649cb9 movups [rbp+0x24C],xmm0
    // 0x6649cc0 movups [rbp+0x25C],xmm8
    // 0x6649cc8 movups [rbp+0x26B],xmm9
    // 0x6649cd0 movss [rbp+0x27C],xmm2
    // 0x6649cd8 movlhps xmm1,xmm3
    // 0x6649cdb movups [rbp+0x280],xmm1
    // 0x6649ce2 movups [rbp+0x290],xmm4
    // 0x6649ce9 movups [rbp+0x2A0],xmm5
    // 0x6649cf0 movups [rbp+0x2B0],xmm6
    // 0x6649cf7 movlps [rbp+0x2C0],xmm7
    // 0x6649cfe mov byte ptr [rbp+0x2C8],0
    rcx = s.raw(0x768);
    si = ld16u(rdi + 0xE4);  // mov si,[rdi+0xE4]
    edx = s.rd<u32>(0x750);
    s.wr<u32>(0x234, edx);
    x.xmm8 = ld16(s.raw(0x740));
    wr16(s, 0x224, x.xmm8);
    s.wr<u64>(0x22C, 0);
    s.wr<u8>(0x238, (u8)eax);
    wr16(s, 0x23C, x.xmm0);
    s.wr<u64>(0x244, 0);
    x.xmm0 = ld16(rcx);
    x.xmm8 = ld16(rcx + 0x10);
    x.xmm9 = ld16(rcx + 0x1F);
    wr16(s, 0x24C, x.xmm0);
    wr16(s, 0x25C, x.xmm8);
    s.wr<u64>(0x26C, 0);
    wr16(s, 0x26B, x.xmm9);   // note: overlaps 0x26B..0x27B
    s.wr<float>(0x27C, _mm_cvtss_f32(x.xmm2));
    {
        // movlhps xmm1,xmm3: xmm1 = {xmm1.low32, xmm3.high32}
        __m128 tmp = x.xmm1;
        tmp = _mm_shuffle_ps(tmp, x.xmm3, 0x00 | (2 << 4) | (3 << 6)); // pseudo
        x.xmm1 = _mm_set_ps(0, 0, _mm_cvtss_f32(x.xmm3), _mm_cvtss_f32(x.xmm1));
    }
    wr16(s, 0x280, x.xmm1);
    s.wr<u64>(0x288, 0);
    x.xmm4 = ld16(rdi + 0x20);
    wr16(s, 0x290, x.xmm4);
    s.wr<u64>(0x298, 0);
    x.xmm5 = ld16(rdi + 0x30);
    wr16(s, 0x2A0, x.xmm5);
    s.wr<u64>(0x2A8, 0);
    x.xmm6 = ld16(rdi + 0x40);
    wr16(s, 0x2B0, x.xmm6);
    s.wr<u64>(0x2B8, 0);
    {
        __m128d d7 = _mm_castps_pd(x.xmm7);
        st64f(s.raw(0x2C0), _mm_cvtsd_f64(d7));
    }
    s.wr<u8>(0x2C8, 0);

    // 0x6649d05 mov rax,[rbp+0x10]
    // 0x6649d09 mov [rbp+0x2D0],rax
    // 0x6649d10 lea rcx,[rbp+0x2D8]
    // 0x6649d17 mov rdx,r15
    // 0x6649d1a call 0xE869FF0                ; native::sub_e869ff0(rcx=&[rbp+0x2D8], rdx=r15)
    // 0x6649d1f nop
    rax = s.rd<u64>(0x10);
    s.wr<u64>(0x2D0, rax);
    rcx = s.raw(0x2D8);
    rdx = r15;
    sub_e869ff0((void*)rcx, (void*)rdx);  // 0x6649d1a  call 0xE869FF0
    /* nop */

    // 0x6649d20 mov rax,[rbp+0x90]
    // 0x6649d27 mov [rbp+0x350],rax
    // 0x6649d2e mov qword ptr [rbp+0x90],0
    // 0x6649d39 mov [rbp+0x358],si
    rax = s.rd<u64>(0x90);
    s.wr<u64>(0x350, rax);
    s.wr<u64>(0x90, 0);
    s.wr<u16>(0x358, (u16)si);

    // 0x6649d40 movaps xmm0,[rbp+0x7C0]
    // 0x6649d47 movaps xmm1,[rbp+0x7D0]
    // 0x6649d4e mov qword ptr [rbp+0x7C8],0
    // 0x6649d59 movups [rbp+0x360],xmm0
    // 0x6649d60 xorps xmm0,xmm0
    // 0x6649d63 movaps [rbp+0x7D0],xmm0
    // 0x6649d6a movups [rbp+0x370],xmm1
    // 0x6649d71 mov rax,[rbp+0x7E0]
    // 0x6649d78 mov [rbp+0x380],rax
    // 0x6649d7f mov byte ptr [rbp+0x398],0xFF
    x.xmm0 = ld16(s.raw(0x7C0));
    x.xmm1 = ld16(s.raw(0x7D0));
    s.wr<u64>(0x7C8, 0);
    wr16(s, 0x360, x.xmm0);
    s.wr<u64>(0x368, 0);
    x.xmm0 = _mm_setzero_ps();
    wr16(s, 0x7D0, x.xmm0);
    s.wr<u64>(0x7D8, 0);
    wr16(s, 0x370, x.xmm1);
    s.wr<u64>(0x378, 0);
    rax = s.rd<u64>(0x7E0);
    s.wr<u64>(0x380, rax);
    s.wr<u8>(0x398, 0xFF);

    // 0x6649d86 movzx eax,byte ptr [rbp+0x7F8]
    // 0x6649d8d cmp rax,3
    // 0x6649d91 ja 0x664C025                    ; -> sub_664c025 (out of chunk)
    rax = (u64)s.rd<u8>(0x7F8);
    if (rax > 3) { /* 0x6649d91  ja 0x664C025 (out of chunk) */ return; }

    // 0x6649d97 lea rcx,[rbp+0x388]
    // 0x6649d9e lea rdx,[0xF2BF38C]           ; [data_f2bf38c]
    // 0x6649da5 movsxd r8,[rdx+rax*4]
    // 0x6649da9 add r8,rdx
    // 0x6649dac jmp r8                        ; indirect switch (out of chunk)
    rcx = s.raw(0x388);
    {
        u32* jt = reinterpret_cast<u32*>(reinterpret_cast<uptr>(gameData<void*>(0)) + kDataF2BF38C);
        r8 = (u64)(std::int32_t)jt[rax] + kDataF2BF38C;
    }
    /* 0x6649dac  jmp r8 (indirect switch, out of chunk) */ return;

    // 0x6649daf mov rcx,[rbp+0x7E8]
    // 0x6649db6 mov [rbp+0x388],rcx
    // 0x6649dbd jmp 0x664BF56                 ; -> sub_664bf56 (out of chunk)
    rcx = s.rd<u64>(0x7E8);
    s.wr<u64>(0x388, rcx);
    /* 0x6649dbd  jmp 0x664BF56 (out of chunk) */ return;

    // 0x6649dc2 xor ecx,ecx
    // 0x6649dc4 jmp 0x664ABF5                 ; -> loc_664abf5 (out of chunk)
    ecx = 0;
    /* 0x6649dc4  jmp 0x664ABF5 (out of chunk) */ return;

    // 0x6649dc9 add r15,8
    // 0x6649dcd add r12,r15
    // 0x6649dd0 lea r8,[0xF51E3D7]            ; [data_f51e3d7] "fullscreen_cube_overlay"
    // 0x6649dd7 mov r9d,0x17
    // 0x6649ddd mov rcx,r15
    // 0x6649de0 mov rdx,r12
    // 0x6649de3 call 0xE93BF00                ; callee not in either table: native::sub_e93bf00(r15, r12)
    r15 += 8;
    r12 += r15;
    r8 = kDataF51E3D7;
    r9 = 0x17;
    rcx = r15;
    rdx = r12;
    sub_e93bf00((void*)rcx, (void*)rdx);  // 0x6649de3  call 0xE93BF00

    // 0x6649de8 cmp rax,r12
    // 0x6649deb setne cl
    // 0x6649dee sub rax,r15
    // 0x6649df1 cmp rax,0xFFFFFFFFFFFFFFFF
    // 0x6649df5 setne r12b
    // 0x6649df9 and r12b,cl
    cl = (u8)((rax != r12) ? 1 : 0);
    rax = rax - r15;
    r12 = (u64)(((rax != 0xFFFFFFFFFFFFFFFFULL) ? 1 : 0) & cl);

    // 0x6649dfc mov rax,[rbp+0x238]
    // 0x6649e03 cmp rax,0x10
    // 0x6649e07 jb short 0x6649E41            ; -> loc_6649e41
    rax = s.rd<u64>(0x238);
    if (rax < 0x10) { goto loc_6649E41; }

    // 0x6649e09 mov rcx,[rbp+0x220]
    // 0x6649e10 lea rdx,[rax+1]
    // 0x6649e14 cmp rdx,0x1000
    // 0x6649e1b jb short 0x6649E3C            ; -> loc_6649e3c
    rcx = s.rd<u64>(0x220);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_6649E3C; }

    // 0x6649e1d mov r8,[rcx-8]
    // 0x6649e21 add rcx,0xFFFFFFFFFFFFFFF8   ; rcx -= 8
    // 0x6649e25 sub rcx,r8
    // 0x6649e28 cmp rcx,0x20
    // 0x6649e2c jae 0x664EF5A                 ; -> sub_664ef5a (out of chunk)
    r8 = ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) { /* 0x6649e2c  jae 0x664EF5A (out of chunk) */ return; }

    // 0x6649e32 add rax,0x28
    // 0x6649e36 mov rdx,rax
    // 0x6649e39 mov rcx,r8
    // 0x6649e3c call 0xE935700                ; native::sub_e935700(rcx=r8)
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    sub_e935700((void*)rcx);  // 0x6649e3c  call 0xE935700

loc_6649E3C:
    // 0x6649e3c call 0xE935700 (already emitted above)
    // 0x6649e41 mov rax,[rdi]
    // 0x6649e44 movzx r8d,byte ptr [rax+0x39]
    // 0x6649e49 lea rcx,[rbp+0x740]
    // 0x6649e50 mov rdx,r14
    // 0x6649e53 call 0x66B2B30                ; native::sub_66b2b30(rcx=&[rbp+0x740], rdx=r14, r8b=[rdi][0x39], r9)
loc_6649E41:
    rax = ld64(rdi);
    r8 = (u64)ld8(rax + 0x39);
    rcx = s.raw(0x740);
    rdx = r14;
    sub_66b2b30((void*)rcx, (void*)rdx, (u8)r8, (void*)r9);  // 0x6649e53  call 0x66B2B30

    // 0x6649e58 mov rax,0xC58E8376A835167E
    // 0x6649e62 cmp rsi,rax
    // 0x6649e65 je short 0x6649E8F            ; -> loc_6649e8f
    // 0x6649e67 mov rax,0xD8B3C5186B8CA065
    // 0x6649e71 cmp rsi,rax
    // 0x6649e74 je short 0x6649E8F            ; -> loc_6649e8f
    // 0x6649e76 mov rax,0x3372F51E15C9A9A
    // 0x6649e80 cmp rsi,rax
    // 0x6649e83 je short 0x6649E8F            ; -> loc_6649e8f
    // 0x6649e85 mov dword ptr [rbp+0x870],0
    // 0x6649e8f mov eax,[rbp+0x740]
    // 0x6649e95 mov [rbp+0x1E8],eax
    rax = 0xC58E8376A835167EULL;
    if (rsi == rax) { goto loc_6649E8F; }
    rax = 0xD8B3C5186B8CA065ULL;
    if (rsi == rax) { goto loc_6649E8F; }
    rax = 0x3372F51E15C9A9AULL;
    if (rsi == rax) { goto loc_6649E8F; }
    s.wr<u32>(0x870, 0);
loc_6649E8F:
    eax = s.rd<u32>(0x740);
    s.wr<u32>(0x1E8, eax);

    // 0x6649e9b mov byte ptr [rbp+0x580],0
    // 0x6649ea2 mov rax,[rdi+0x108]
    // 0x6649ea9 mov r15,[rax+0x40]
    // 0x6649ead mov r14,[r15+0xE0]
    // 0x6649eb4 cmp qword ptr [r15+0xE8],0x10
    // 0x6649ebc jb short 0x6649EC7            ; -> loc_6649ec7
    // 0x6649ebe mov r15,[r15+0xD0]
    // 0x6649ec5 jmp short 0x6649ECE           ; -> loc_6649ece
    // 0x6649ec7 add r15,0xD0
    s.wr<u8>(0x580, 0);
    rax = ld64(rdi + 0x108);
    r15 = ld64(rax + 0x40);
    r14 = ld64(r15 + 0xE0);
    if (ld64(r15 + 0xE8) < 0x10) { goto loc_6649EC7; }
    r15 = ld64(r15 + 0xD0);
    goto loc_6649ECE;

loc_6649EC7:
    // 0x6649ec7 add r15,0xD0
    r15 += 0xD0;
loc_6649ECE:
    // 0x6649ece xorps xmm0,xmm0
    // 0x6649ed1 movaps [rbp+0x140],xmm0
    // 0x6649ed8 test r14,r14
    // 0x6649edb js 0x664F047                  ; -> sub_664f047 (out of chunk)
    x.xmm0 = _mm_setzero_ps();
    wr16(s, 0x140, x.xmm0);
    s.wr<u64>(0x148, 0);
    if ((int64_t)r14 < 0) { /* 0x6649edb  js 0x664F047 (out of chunk) */ return; }

    // 0x6649ee1 cmp r14,0x10
    // 0x6649ee5 mov [rbp-0x20],r12d            ; [rbp-0x20] == stk[0x60]
    // 0x6649ee9 jae short 0x6649EF9           ; -> loc_6649ef9
    // 0x6649eeb lea r12,[rbp+0x140]
    // 0x6649ef2 mov ebx,0xF
    // 0x6649ef7 jmp short 0x6649F6C           ; -> loc_6649f6c
    if (r14 < 0x10) {
        s.wr<u32>(0x60, (u32)r12);
        r12 = s.raw(0x140);
        ebx = 0xF;
        goto loc_6649F6C;
    }

    // 0x6649ef9 mov rdx,r14
    // 0x6649efc or rdx,0xF
    // 0x6649f00 cmp rdx,0x17
    // 0x6649f04 mov ebx,0x16
    // 0x6649f09 cmovae rbx,rdx
    rdx = r14;
    rdx |= 0xF;
    if (rdx >= 0x17) rbx = 0x16; else rbx = rdx;

    // 0x6649f0d mov rcx,[0x1233E1A8]          ; R allocator/global
    // 0x6649f14 mov rax,[rcx]
    // 0x6649f17 mov rax,[rax+8]
    // 0x6649f1b cmp rdx,0xFFF
    // 0x6649f22 jb short 0x6649F4C            ; -> loc_6649f4c
    // 0x6649f24 lea r12,[rbx+0x28]
    // 0x6649f28 mov rdx,r12
    // 0x6649f2b call qword ptr [0xF99FFA0]    ; guard: call RAX pointer (alloc)
    rcx = gameData<u64>(kData1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    if (rdx < 0xFFF) { goto loc_6649F4C; }
    r12 = rbx + 0x28;
    rdx = r12;
    {
        u64 guardTarget = rax;  // RAX = allocator vtable[8]
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6649f2b  call qword ptr [0xF99FFA0]
    }

    // 0x6649f31 test rax,rax
    // 0x6649f34 je 0x664EDA9                  ; -> sub_664eda9 (out of chunk)
    // 0x6649f3a mov r12,rax
    // 0x6649f3d add r12,0x27
    // 0x6649f41 and r12,0xFFFFFFFFFFFFFFE0
    // 0x6649f45 mov [r12-8],rax
    // 0x6649f4a jmp short 0x6649F65           ; -> loc_6649f65
    if (rax == 0) { /* 0x6649f34  je 0x664EDA9 (out of chunk) */ return; }
    r12 = rax;
    r12 += 0x27;
    r12 &= 0xFFFFFFFFFFFFFFE0ULL;
    st64(r12 - 8, rax);                          // mov [r12-8],rax
    goto loc_6649F65;

loc_6649F4C:
    // 0x6649f4c lea r13,[rbx+1]
    // 0x6649f50 mov rdx,r13
    // 0x6649f53 call qword ptr [0xF99FFA0]    ; guard: call RAX pointer (alloc)
    // 0x6649f59 mov r12,rax
    // 0x6649f5c test rax,rax
    // 0x6649f5f je 0x664EDBC                  ; -> sub_664edbc (out of chunk)
    r13 = rbx + 1;
    rdx = r13;
    {
        u64 guardTarget = rax;  // RAX = allocator vtable[8]
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x6649f53  call qword ptr [0xF99FFA0]
    }
    r12 = rax;
    if (rax == 0) { /* 0x6649f5f  je 0x664EDBC (out of chunk) */ return; }

loc_6649F65:
    // 0x6649f65 mov [rbp+0x140],r12
    // 0x6649f6c mov [rbp+0x150],r14
    // 0x6649f73 mov [rbp+0x158],rbx
    // 0x6649f7a mov rcx,r12
    // 0x6649f7d mov rdx,r15
    // 0x6649f80 mov r8,r14
    // 0x6649f83 call 0xEEC6EC0                ; native::sub_eec6ec0(rcx=r12, rdx=r15, r8=r14)
    // 0x6649f88 mov byte ptr [r12+r14],0
    // 0x6649f8d mov al,1
    // 0x6649f8f mov [rbp+0x598],eax
loc_6649F6C:
    s.wr<u64>(0x140, r12);
    s.wr<u64>(0x150, r14);
    s.wr<u64>(0x158, rbx);
    rcx = r12;
    rdx = r15;
    r8 = r14;
    sub_eec6ec0((void*)rcx, (void*)rdx, (void*)r8);  // 0x6649f83  call 0xEEC6EC0
    st8v(r12 + r14, 0);
    eax = 1;
    s.wr<u32>(0x598, eax);

    // 0x6649f95 mov rax,0x1E171F0477EAD280
    // 0x6649f9f cmp rsi,rax
    // 0x6649fa2 jle short 0x6649FCE            ; -> loc_6649fce
    // 0x6649fa4 mov rax,0x1E171F0477EAD281
    // 0x6649fae cmp rsi,rax
    // 0x6649fb1 je short 0x6649FF6            ; -> loc_6649ff6
    // 0x6649fb3 mov rax,0x2404F172C5EAB109
    // 0x6649fbd cmp rsi,rax
    // 0x6649fc0 je short 0x6649FF6            ; -> loc_6649ff6
    // 0x6649fc2 mov rax,0x66A1990A3561111B
    // 0x6649fcc jmp short 0x6649FE7            ; -> loc_6649fe7
    // 0x6649fce mov rax,0xDB99DF931C70EBAB
    // 0x6649fd8 cmp rsi,rax
    // 0x6649fdb je short 0x6649FF6            ; -> loc_6649ff6
    // 0x6649fdd mov rax,0xEB01AFA8A054432F
    // 0x6649fe7 cmp rsi,rax
    // 0x6649fea je short 0x6649FF6            ; -> loc_6649ff6
    // 0x6649fec mov dword ptr [rbp+0x598],0
    // 0x6649ff6 mov rax,[rbp+0x150]
    // 0x6649ffd mov r14,[rbp+0x158]
    rax = 0x1E171F0477EAD280ULL;
    if (rsi <= rax) { goto loc_6649FCE; }
    rax = 0x1E171F0477EAD281ULL;
    if (rsi == rax) { goto loc_6649FF6; }
    rax = 0x2404F172C5EAB109ULL;
    if (rsi == rax) { goto loc_6649FF6; }
    rax = 0x66A1990A3561111BULL;
    goto loc_6649FE7;

loc_6649FCE:
    // 0x6649fce mov rax,0xDB99DF931C70EBAB
    rax = 0xDB99DF931C70EBABULL;
loc_6649FD8:
    // 0x6649fd8 cmp rsi,rax
    // 0x6649fdb je short 0x6649FF6
    if (rsi == rax) { goto loc_6649FF6; }
    rax = 0xEB01AFA8A054432FULL;
loc_6649FE7:
    // 0x6649fe7 cmp rsi,rax
    // 0x6649fea je short 0x6649FF6
    if (rsi == rax) { goto loc_6649FF6; }
    s.wr<u32>(0x598, 0);
loc_6649FF6:
    rax = s.rd<u64>(0x150);
    r14 = s.rd<u64>(0x158);

    // 0x664a004 cmp rax,0x23
    // 0x664a01e mov r8d,0x23
    // 0x664a024 cmovb r8,rax
    // 0x664a028 lea rdx,[0xF51FE2B]            ; [data_f51fe2b] "shaders/uv_selection_overlay.vertex"
    // 0x664a02f sete bl
    // 0x664a032 call 0xEEC6EB0                ; native::sub_eec6eb0(rcx, rdx="shaders/uv_selection_overlay.vertex", r8, r9)
    // 0x664a037 test eax,eax
    // 0x664a039 sete r15b
    // 0x664a03d and r15b,bl
    if (rax < 0x23) r8 = rax; else r8 = 0x23;  // cmovb r8,rax
    rdx = kStrUVSel;
    bl = (u8)(rax == 0x23 ? 1 : 0);            // sete bl  (flags from cmp rax,0x23)
    sub_eec6eb0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a032  call 0xEEC6EB0
    r15 = (u64)(u8)(eax == 0 ? 1 : 0);         // sete r15b
    r15 = r15 & bl;

    // 0x664a040 movzx eax,byte ptr [rdi+0xDC]
    // 0x664a047 xor r9d,r9d
    // 0x664a04a mov r8,0x8E31F9DB7CE887B7
    // 0x664a054 mov r10,0x72BE7BFDEE2D2411
    // 0x664a05e cmp rsi,r8
    // 0x664a061 je short 0x664A09F            ; -> loc_664a09f
    // 0x664a063 cmp byte ptr [rdi+0xDD],0
    // 0x664a06a jne short 0x664A09F            ; -> loc_664a09f
    // 0x664a06c cmp rsi,r10
    // 0x664a06f sete cl
    // 0x664a072 mov edx,[rbp+0x598]
    // 0x664a078 or dl,al
    // 0x664a07a or dl,cl
    // 0x664a07c or dl,r15b
    // 0x664a07f je short 0x664A086            ; -> loc_664a086
    // 0x664a081 xor r9d,r9d
    // 0x664a084 jmp short 0x664A09F            ; -> loc_664a09f
    eax = (u64)ld8(rdi + 0xDC);
    r9 = 0;
    r8 = 0x8E31F9DB7CE887B7ULL;
    r10 = 0x72BE7BFDEE2D2411ULL;
    if (rsi == r8) { goto loc_664A09F; }
    if (ld8(rdi + 0xDD) != 0) { goto loc_664A09F; }
    cl = (u8)(rsi == r10 ? 1 : 0);             // sete cl
    edx = s.rd<u32>(0x598);
    dl = (u8)(dl | (u8)eax | cl | (u8)r15);
    if (dl == 0) { goto loc_664A086; }
    r9 = 0;
    goto loc_664A09F;

loc_664A086:
    // 0x664a086 mov rax,[rbp+0x8A0]
    // 0x664a08d mov eax,[rax+0x70]
    // 0x664a090 xor eax,1
    // 0x664a093 or eax,[rbp+0x1E8]
    // 0x664a099 sete r9b
    // 0x664a09d xor eax,eax
    rax = s.rd<u64>(0x8A0);
    eax = ld32(rax + 0x70);
    eax = eax ^ 1;
    eax = eax | s.rd<u32>(0x1E8);
    r9 = (u64)(u8)(eax != 0 ? 1 : 0);          // sete r9b
    eax = 0;
loc_664A09F:
    // 0x664a09f cmp rsi,r8
    // 0x664a0a2 setne cl
    // 0x664a0a5 mov rdx,[rbp+0x8A0]
    // 0x664a0ac cmp dword ptr [rdx+0x70],1
    // 0x664a0b0 sete r8b
    // 0x664a0b4 or al,r9b
    // 0x664a0b7 xor al,1
    // 0x664a0b9 and al,r8b
    // 0x664a0bc cmp rsi,r10
    // 0x664a0bf setne r13b
    // 0x664a0c3 and r13b,al
    // 0x664a0c6 and r13b,cl
    // 0x664a0c9 lea eax,[r13*2]
    // 0x664a0d1 movzx eax,al
    // 0x664a0d4 mov ebx,r9d
    // 0x664a0d7 test r9b,r9b
    // 0x664a0da mov r9d,1
    // 0x664a0e0 cmove r9d,eax
    cl = (u8)(rsi != r8 ? 1 : 0);              // setne cl
    rdx = s.rd<u64>(0x8A0);
    r8 = (u64)(u8)(ld32(rdx + 0x70) == 1 ? 1 : 0);  // sete r8b
    al = (u8)((u8)al | (u8)r9);                // or al,r9b
    al = (u8)(al ^ 1);                         // xor al,1
    al = (u8)(al & (u8)r8);                    // and al,r8b
    r13 = (u64)(u8)(rsi != r10 ? 1 : 0);       // setne r13b
    r13 = r13 & al & cl;
    eax = (u64)(u16)r13 * 2;                   // lea eax,[r13*2]
    eax = eax & 0xFF;                          // movzx eax,al
    ebx = (u32)r9;                             // mov ebx,r9d
    if ((u8)r9 == 0) r9 = eax; else r9 = 1;    // mov r9d,1; cmove r9d,eax

    // 0x664a0e4 lea rcx,[rbp+0x5A0]
    // 0x664a0eb mov r8,rdi
    // 0x664a0ee call 0xBBD46C0                ; native::sub_bbd46c0(rcx=&[rbp+0x5A0], rdx, r8=rdi, r9)
    // 0x664a0f3 nop
    rcx = s.raw(0x5A0);
    r8 = rdi;
    sub_bbd46c0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a0ee  call 0xBBD46C0
    /* nop */

    // 0x664a0f4 cmp byte ptr [rbp+0x628],1
    // 0x664a0fb jne 0x664EB99                 ; -> sub_664eb99 (out of chunk)
    if (s.rd<u8>(0x628) != 1) { /* 0x664a0fb  jne 0x664EB99 (out of chunk) */ return; }

    // 0x664a101 xorps xmm0,xmm0
    // 0x664a104 movaps [rbp+0x1A0],xmm0
    // 0x664a10b xor r14d,r14d
    x.xmm0 = _mm_setzero_ps();
    wr16(s, 0x1A0, x.xmm0);
    s.wr<u64>(0x1A8, 0);
    r14 = 0;

    // 0x664a10e cmp byte ptr [rdi+0xDC],1
    // 0x664a115 jne 0x664A268                 ; -> loc_664a268 (out of chunk)
    if (ld8(rdi + 0xDC) != 1) { goto loc_664A268; }

    // 0x664a11b cmp byte ptr [rdi+0x1A0],3
    // 0x664a122 mov dword ptr [rbp+0x7B8],0
    // 0x664a12c mov dword ptr [rbp+0x7BC],0
    // 0x664a136 jne 0x664A27C                 ; -> loc_664a27c (out of chunk)
    if (ld8(rdi + 0x1A0) != 3) { goto loc_664A27C; }

    // 0x664a13c mov r12b,r15b
    // 0x664a13f mov eax,[rdi+0x188]
    // 0x664a145 mov [rbp+0x7BC],eax
    // 0x664a14b mov eax,[rdi+0x18C]
    // 0x664a151 mov [rbp+0x7B8],eax
    r12 = (u64)(u8)r15;
    eax = ld32(rdi + 0x188);
    s.wr<u32>(0x7BC, eax);
    eax = ld32(rdi + 0x18C);
    s.wr<u32>(0x7B8, eax);

    // 0x664a157 mov rax,[rbp+0x8A0]
    // 0x664a15e mov r14,[rax+0x48]
    // 0x664a162 mov rcx,[0x1233E1A8]
    // 0x664a169 mov rax,[rcx]
    // 0x664a16c mov rax,[rax+8]
    // 0x664a170 mov edx,0x30
    // 0x664a175 call qword ptr [0xF99FFA0]    ; guard: call RAX pointer (alloc)
    rax = s.rd<u64>(0x8A0);
    r14 = ld64(rax + 0x48);
    rcx = gameData<u64>(kData1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    edx = 0x30;
    {
        u64 guardTarget = rax;  // RAX = allocator vtable[8]
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a175  call qword ptr [0xF99FFA0]
    }
    /* nop */
    r15 = rax;

    // 0x664a17c mov r15,rax
    // 0x664a17f test rax,rax
    // 0x664a182 je 0x664EDCC                  ; -> sub_664edcc (out of chunk)
    if (rax == 0) { /* 0x664a182  je 0x664EDCC (out of chunk) */ return; }

    // 0x664a188 movups xmm0,[0xF5C6AE8]       ; "eCapture texture"
    // 0x664a18f movups [r15+0x10],xmm0
    // 0x664a194 movups xmm0,[0xF5C6AD8]       ; "UIStructureVolumeCapture texture"
    // 0x664a19b movups [r15],xmm0
    // 0x664a19f mov byte ptr [r15+0x20],0
    x.xmm0 = ld16(kDataF5C6AE8);
    st16(r15 + 0x10, x.xmm0);
    x.xmm0 = ld16(kDataF5C6AD8);
    st16(r15, x.xmm0);
    st8v(r15 + 0x20, 0);

    // 0x664a1a4 mov eax,[rbp+0x7BC]
    // 0x664a1aa mov [rbp+0x220],eax
    // 0x664a1b0 mov eax,[rbp+0x7B8]
    // 0x664a1b6 mov [rbp+0x224],eax
    eax = s.rd<u32>(0x7BC);
    s.wr<u32>(0x220, eax);
    eax = s.rd<u32>(0x7B8);
    s.wr<u32>(0x224, eax);

    // 0x664a1bc movaps xmm0,[0xF275E70]
    // 0x664a1c3 movups [rbp+0x228],xmm0
    x.xmm0 = ld16(kDataF275E70);
    wr16(s, 0x228, x.xmm0);
    s.wr<u64>(0x230, 0);

    // 0x664a1ca mov [rbp+0x238],r15
    // 0x664a1d1 mov qword ptr [rbp+0x240],0
    // 0x664a1dc mov qword ptr [rbp+0x248],0x20
    // 0x664a1e7 mov qword ptr [rbp+0x250],0x2F
    s.wr<u64>(0x238, r15);
    s.wr<u64>(0x240, 0);
    s.wr<u64>(0x248, 0x20);
    s.wr<u64>(0x250, 0x2F);

    // 0x664a1f2 lea rdx,[rbp+0x10]
    // 0x664a1f6 lea r8,[rbp+0x220]
    // 0x664a1fd mov rcx,r14
    // 0x664a200 call 0x5AB9970                ; native::sub_5ab9970(rcx=r14, rdx=&[rbp+0x10], r8=&[rbp+0x220])
    rdx = s.raw(0x10);
    r8 = s.raw(0x220);
    rcx = r14;
    sub_5ab9970((void*)rcx, (void*)rdx, (void*)r8);  // 0x664a200  call 0x5AB9970
    /* nop */

    // 0x664a206 movaps xmm0,[rbp+0x10]
    // 0x664a20a xorps xmm1,xmm1
    // 0x664a20d movaps [rbp+0x10],xmm1
    // 0x664a211 movaps [rbp+0x1A0],xmm0
    x.xmm0 = ld16(s.raw(0x10));
    x.xmm1 = _mm_setzero_ps();
    wr16(s, 0x10, x.xmm1);
    s.wr<u64>(0x18, 0);
    wr16(s, 0x1A0, x.xmm0);
    s.wr<u64>(0x1A8, 0);

    // 0x664a218 mov rax,[rbp+0x250]
    // 0x664a21f cmp rax,0x10
    // 0x664a223 mov r15d,r12d
    // 0x664a226 jb short 0x664A260            ; -> loc_664a260
    rax = s.rd<u64>(0x250);
    r15 = (u64)(u32)r12;
    if (rax < 0x10) { goto loc_664A260; }

    // 0x664a228 mov rcx,[rbp+0x238]
    // 0x664a22f lea rdx,[rax+1]
    // 0x664a233 cmp rdx,0x1000
    // 0x664a23a jb short 0x664A25B            ; -> loc_664a25b
    rcx = s.rd<u64>(0x238);
    rdx = rax + 1;
    if (rdx < 0x1000) { goto loc_664A25B; }

    // 0x664a23c mov r8,[rcx-8]
    // 0x664a240 add rcx,0xFFFFFFFFFFFFFFF8   ; rcx -= 8
    // 0x664a244 sub rcx,r8
    // 0x664a247 cmp rcx,0x20
    // 0x664a24b jae 0x664EF5A                 ; -> sub_664ef5a (out of chunk)
    r8 = ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) { /* 0x664a24b  jae 0x664EF5A (out of chunk) */ return; }

    // 0x664a251 add rax,0x28
    // 0x664a255 mov rdx,rax
    // 0x664a258 mov rcx,r8
    // 0x664a25b call 0xE935700                ; native::sub_e935700(rcx=r8)
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    sub_e935700((void*)rcx);  // 0x664a25b  call 0xE935700

loc_664A25B:
    // (loop/free target)
    goto loc_664A260;

loc_664A260:
    // 0x664a260 mov r14d,0x1C
    // 0x664a266 jmp short 0x664A27C           ; -> loc_664a27c (out of chunk)
    r14 = 0x1C;
    /* 0x664a266  jmp 0x664A27C (out of chunk) */ return;

loc_664A268:
    // 0x664a268 mov dword ptr [rbp+0x7B8],0
    // 0x664a272 mov dword ptr [rbp+0x7BC],0
    s.wr<u32>(0x7B8, 0);
    s.wr<u32>(0x7BC, 0);
loc_664A27C:
    // 0x664a27c mov [rbp+0x87F],r15b
    s.wr<u8>(0x87F, (u8)r15);

    // 0x664a283 movss xmm0,[rdi+0x134]
    // 0x664a28b shufps xmm0,xmm0,0
    // 0x664a28f movaps [rbp+0x220],xmm0
    x.xmm0 = _mm_set1_ps(_mm_cvtss_f32(_mm_load_ss(reinterpret_cast<const float*>(rdi + 0x134))));
    wr16(s, 0x220, x.xmm0);
    s.wr<u64>(0x228, 0);

    // 0x664a296 mov qword ptr [rbp+0x10],1
    // 0x664a29e lea rax,[rbp+0x220]
    // 0x664a2a5 mov [rbp+0x18],rax
    s.wr<u64>(0x10, 1);
    rax = s.raw(0x220);
    s.wr<u64>(0x18, rax);

    // 0x664a2a9 mov rax,[rbp+0x5D8]
    // 0x664a2b0 movzx r8d,word ptr [rbp+0x5E2]
    // 0x664a2b8 mov edx,r8d
    // 0x664a2bb shl edx,4
    // 0x664a2be mov rcx,rax
    // 0x664a2c1 test r8d,r8d
    // 0x664a2c4 je short 0x664A2E8            ; -> loc_664a2e8
    rax = ld64(s.raw(0x5D8));
    r8 = (u64)s.rd<u16>(0x5E2);
    rdx = r8 << 4;
    rcx = rax;
    if (r8 == 0) { goto loc_664A2E8; }

    // 0x664a2c6 mov r8,[0x129F8388]           ; [data_129f8388]
    // 0x664a2cd mov r9,rdx
    // 0x664a2d0 mov rcx,rax
    // 0x664a2d3 mov r10,[rcx]
    // 0x664a2d6 cmp [r10+0x28],r8
    // 0x664a2da je short 0x664A2E8            ; -> loc_664a2e8
    // 0x664a2dc add rcx,0x10
    // 0x664a2e0 add r9,0xFFFFFFFFFFFFFFF0    ; r9 -= 0x10
    // 0x664a2e4 jne short 0x664A2D3           ; -> loc_664a2d3
    // 0x664a2e6 jmp short 0x664A31B           ; -> loc_664a31b
    r8 = gameData<u64>(kData129F8388);
    r9 = rdx;
    rcx = rax;
    while (true) {
        r10 = ld64(rcx);
        if (ld64(r10 + 0x28) == r8) { goto loc_664A2E8; }
        rcx += 0x10;
        r9 -= 0x10;
        if (rax + rdx != rcx) { continue; }
        break;
    }
    goto loc_664A31B;

loc_664A2D3:
    // loop head (handled above)
    goto loc_664A31B;

loc_664A2E8:
    // 0x664a2e8 add rdx,rax
    // 0x664a2eb cmp rcx,rdx
    // 0x664a2ee jae short 0x664A31B           ; -> loc_664a31b
    rdx = rax + rdx;
    if (rcx >= rdx) { goto loc_664A31B; }

    // 0x664a2f0 sub ecx,eax
    // 0x664a2f2 shr ecx,4
    // 0x664a2f5 mov [rbp+0x7C0],cx
    // 0x664a2fc mov byte ptr [rbp+0x7C2],1
    // 0x664a303 lea rdx,[rbp+0x7C0]
    // 0x664a30a lea r8,[rbp+0x10]
    // 0x664a30e lea rcx,[rbp+0x5A8]
    // 0x664a315 call 0x5679DB0                ; native::sub_5679db0(rcx=&[rbp+0x5A8], rdx=&[rbp+0x7C0], r8=&[rbp+0x10])
    rcx = (rcx - rax) >> 4;
    s.wr<u16>(0x7C0, (u16)rcx);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x10);
    rcx = s.raw(0x5A8);
    sub_5679db0((void*)rcx, (void*)rdx, (void*)r8);  // 0x664a315  call 0x5679DB0

loc_664A31B:
    // 0x664a31a nop
    // 0x664a31b or bl,r13b
    // 0x664a31e mov [rbp-0x1C],ebx            ; [rbp-0x1C] == stk[0x64]
    // 0x664a321 cmp bl,1
    // 0x664a324 jne short 0x664A375           ; -> loc_664a375
    /* nop */
    bl = (u8)(bl | (u8)r13);
    s.wr<u32>(0x64, ebx);
    if ((u8)bl != 1) { goto loc_664A375; }

    // 0x664a326 mov eax,[0x129F9370]          ; [data_129f9370]
    // 0x664a32c mov ecx,[0x128767C8]
    // 0x664a332 mov rdx,gs:[0x58]
    // 0x664a33b mov rcx,[rdx+rcx*8]
    // 0x664a33f cmp eax,[rcx+4]
    // 0x664a345 jg 0x664F33D                  ; -> sub_664f33d (out of chunk)
    if (tls_guard_jg(kData129F9370)) { /* 0x664a345  jg 0x664F33D (out of chunk) */ return; }

    // 0x664a34b mov rcx,[rbp+0x898]           ; visitor this
    // 0x664a352 mov rax,[rcx+0x430]
    // 0x664a359 test rax,rax
    // 0x664a35c je short 0x664A381            ; -> loc_664a381
    // 0x664a35e cmp byte ptr [rax],1
    // 0x664a361 jne short 0x664A381           ; -> loc_664a381
    rcx = s.rd<u64>(0x898);
    rax = ld64(rcx + 0x430);
    if (rax == 0) { goto loc_664A381; }
    if (ld8(rax) != 1) { goto loc_664A381; }

    // 0x664a363 mov rax,[rcx+0x440]
    // 0x664a36a mov ebx,0xC0
    // 0x664a36f add rbx,[rax+0x18]
    // 0x664a373 jmp short 0x664A3AD           ; -> loc_664a3ad
    rax = ld64(rcx + 0x440);
    rbx = 0xC0;
    rbx = rbx + ld64(rax + 0x18);
    goto loc_664A3AD;

loc_664A375:
    // 0x664a375 and byte ptr [rbp+0x744],0xF7
    // 0x664a37c jmp 0x664A549                 ; -> loc_664a549 (out of chunk)
    s.wr<u8>(0x744, (u8)(s.rd<u8>(0x744) & 0xF7));
    /* 0x664a37c  jmp 0x664A549 (out of chunk) */ return;

loc_664A381:
    // 0x664a381 mov eax,[0x129FB168]          ; [data_129fb168]
    // 0x664a387 mov ecx,[0x128767C8]
    // 0x664a38d mov rdx,gs:[0x58]
    // 0x664a396 mov rcx,[rdx+rcx*8]
    // 0x664a39a lea rbx,[0x129FB158]          ; [data_129fb158]
    // 0x664a3a1 cmp eax,[rcx+4]
    // 0x664a3a7 jg 0x664F5EF                  ; -> sub_664f5ef (out of chunk)
    if (tls_guard_jg(kData129FB168)) { /* 0x664a3a7  jg 0x664F5EF (out of chunk) */ return; }
    rbx = kData129FB158;
loc_664A3AD:
    // 0x664a3ad xorps xmm0,xmm0
    // 0x664a3b0 movaps [rbp+0x220],xmm0
    x.xmm0 = _mm_setzero_ps();
    wr16(s, 0x220, x.xmm0);
    s.wr<u64>(0x228, 0);

    // 0x664a3b7 mov rax,[rbx+8]
    // 0x664a3bb test rax,rax
    // 0x664a3be je short 0x664A409            ; -> loc_664a409
    // 0x664a3c0 lock inc dword ptr [rax+8]
    rax = ld64(rbx + 8);
    if (rax == 0) { goto loc_664A409; }
    *reinterpret_cast<u32*>(rax + 8) += 1;

    // 0x664a3c4 mov r15,[rbp+0x228]
    // 0x664a3cb movups xmm0,[rbx]
    // 0x664a3ce movaps [rbp+0x220],xmm0
    r15 = s.rd<u64>(0x228);
    x.xmm0 = ld16(rbx);
    wr16(s, 0x220, x.xmm0);
    s.wr<u64>(0x228, 0);

    // 0x664a3d5 test r15,r15
    // 0x664a3d8 je short 0x664A41E            ; -> loc_664a41e
    // 0x664a3da lock dec dword ptr [r15+8]
    // 0x664a3df jne short 0x664A41E           ; -> loc_664a41e
    if (r15 == 0) { goto loc_664A41E; }
    *reinterpret_cast<u32*>(r15 + 8) -= 1;
    if (*reinterpret_cast<u32*>(r15 + 8) != 0) { goto loc_664A41E; }

    // 0x664a3e1 mov rax,[r15]
    // 0x664a3e4 mov rax,[rax]
    // 0x664a3e7 mov rcx,r15
    // 0x664a3ea call qword ptr [0xF99FFA0]    ; guard: call RAX pointer (dtor)
    // 0x664a3f0 lock dec dword ptr [r15+0xC]
    // 0x664a3f5 jne short 0x664A41E
    // 0x664a3f7 mov rax,[r15]
    // 0x664a3fa mov rax,[rax+8]
    // 0x664a3fe mov rcx,r15
    // 0x664a401 call qword ptr [0xF99FFA0]    ; guard: call RAX pointer (release)
    // 0x664a407 jmp short 0x664A41E           ; -> loc_664a41e
    rax = ld64(r15);
    rax = ld64(rax);
    rcx = r15;
    {
        u64 guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a3ea  call qword ptr [0xF99FFA0]
    }
    *reinterpret_cast<u32*>(r15 + 0xC) -= 1;
    if (*reinterpret_cast<u32*>(r15 + 0xC) != 0) { goto loc_664A41E; }
    rax = ld64(r15);
    rax = ld64(rax + 8);
    rcx = r15;
    {
        u64 guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a401  call qword ptr [0xF99FFA0]
    }
    goto loc_664A41E;

loc_664A409:
    // 0x664a409 mov rax,[rbx]
    // 0x664a40c mov [rbp+0x220],rax
    // 0x664a413 mov qword ptr [rbp+0x228],0
    rax = ld64(rbx);
    s.wr<u64>(0x220, rax);
    s.wr<u64>(0x228, 0);
loc_664A41E:
    // 0x664a41e mov dword ptr [rsp+0x28],0          ; [rsp+0x28] == stk[0x28]
    // 0x664a426 mov byte ptr [rsp+0x20],1           ; [rsp+0x20] == stk[0x20]
    s.wr<u32>(0x28, 0);
    s.wr<u8>(0x20, 1);

    // 0x664a42b lea r8,[0x129F9368]               ; [data_129f9368]
    // 0x664a432 lea rcx,[rbp+0x5A0]
    // 0x664a439 lea rdx,[rbp+0x10]
    // 0x664a43d lea r15,[rbp+0x220]
    // 0x664a444 mov r9,r15
    // 0x664a447 call 0xBCAC390                    ; native::sub_bcac390(rcx=&[rbp+0x5A0], rdx=&[rbp+0x10], r8=[0x129f9368], r9=&[rbp+0x220])
    // 0x664a44c nop
    r8 = kData129F9368;
    rcx = s.raw(0x5A0);
    rdx = s.raw(0x10);
    r15 = s.raw(0x220);
    r9 = r15;
    sub_bcac390((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a447  call 0xBCAC390
    /* nop */

    // 0x664a44d mov rbx,[rbp+0x898]           ; visitor this
    // 0x664a454 mov r12,[rbp+0x228]
    // 0x664a45b test r12,r12
    // 0x664a45e je short 0x664A491            ; -> loc_664a491
    rbx = s.rd<u64>(0x898);
    r12 = s.rd<u64>(0x228);
    if (r12 == 0) { goto loc_664A491; }

    // 0x664a460 lock dec dword ptr [r12+8]
    // 0x664a466 jne short 0x664A491
    *reinterpret_cast<u32*>(r12 + 8) -= 1;
    if (*reinterpret_cast<u32*>(r12 + 8) != 0) { goto loc_664A491; }

    // 0x664a468 mov rax,[r12]
    // 0x664a46c mov rax,[rax]
    // 0x664a46f mov rcx,r12
    // 0x664a472 call qword ptr [0xF99FFA0]    ; guard: call RAX pointer (dtor)
    // 0x664a478 lock dec dword ptr [r12+0xC]
    // 0x664a47e jne short 0x664A491
    // 0x664a480 mov rax,[r12]
    // 0x664a484 mov rax,[rax+8]
    // 0x664a488 mov rcx,r12
    // 0x664a48b call qword ptr [0xF99FFA0]    ; guard: call RAX pointer (release)
    // 0x664a491 (fall-through target loc_664A491)
    rax = ld64(r12);
    rax = ld64(rax);
    rcx = r12;
    {
        u64 guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a472  call qword ptr [0xF99FFA0]
    }
    *reinterpret_cast<u32*>(r12 + 0xC) -= 1;
    if (*reinterpret_cast<u32*>(r12 + 0xC) != 0) { goto loc_664A491; }
    rax = ld64(r12);
    rax = ld64(rax + 8);
    rcx = r12;
    {
        u64 guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a48b  call qword ptr [0xF99FFA0]
    }
loc_664A491:
    // 0x664a491 mov eax,[0x129F9380]          ; [data_129f9380]
    // 0x664a497 mov ecx,[0x128767C8]
    // 0x664a49d mov rdx,gs:[0x58]
    // 0x664a4a6 mov rcx,[rdx+rcx*8]
    // 0x664a4aa cmp eax,[rcx+4]
    // 0x664a4b0 jg 0x664F3AF                  ; -> sub_664f3af (out of chunk)
    if (tls_guard_jg(kData129F9380)) { /* 0x664a4b0  jg 0x664F3AF (out of chunk) */ return; }

    // 0x664a4b6 movups xmm0,[rbx+0x3E0]
    // 0x664a4bd movaps [rbp+0x220],xmm0
    // 0x664a4c4 mov qword ptr [rbp+0x10],1
    // 0x664a4cc mov [rbp+0x18],r15
    x.xmm0 = ld16(rbx + 0x3E0);
    wr16(s, 0x220, x.xmm0);
    s.wr<u64>(0x228, 0);
    s.wr<u64>(0x10, 1);
    s.wr<u64>(0x18, r15);

    // 0x664a4d0 mov rax,[rbp+0x5D8]
    // 0x664a4d7 movzx r8d,word ptr [rbp+0x5E2]
    // 0x664a4df mov edx,r8d
    // 0x664a4e2 shl edx,4
    // 0x664a4e5 mov rcx,rax
    // 0x664a4e8 test r8d,r8d
    // 0x664a4eb je short 0x664A50F            ; -> loc_664a50f
    rax = ld64(s.raw(0x5D8));
    r8 = (u64)s.rd<u16>(0x5E2);
    rdx = r8 << 4;
    rcx = rax;
    if (r8 == 0) { goto loc_664A50F; }

    // 0x664a4ed mov r8,[0x129F9378]           ; [data_129f9378]
    // 0x664a4f4 mov r9,rdx
    // 0x664a4f7 mov rcx,rax
    // 0x664a4fa mov r10,[rcx]
    // 0x664a4fd cmp [r10+0x28],r8
    // 0x664a501 je short 0x664A50F            ; -> loc_664a50f
    // 0x664a503 add rcx,0x10
    // 0x664a507 add r9,0xFFFFFFFFFFFFFFF0    ; r9 -= 0x10
    // 0x664a50b jne short 0x664A4FA           ; -> loc_664a4fa
    // 0x664a50d jmp short 0x664A542           ; -> loc_664a542
    r8 = gameData<u64>(kData129F9378);
    r9 = rdx;
    rcx = rax;
    while (true) {
        r10 = ld64(rcx);
        if (ld64(r10 + 0x28) == r8) { goto loc_664A50F; }
        rcx += 0x10;
        r9 -= 0x10;
        if (rax + rdx != rcx) { continue; }
        break;
    }
    goto loc_664A542;

loc_664A4FA:
    // loop head (handled above)
    goto loc_664A542;

loc_664A50F:
    // 0x664a50f add rdx,rax
    // 0x664a512 cmp rcx,rdx
    // 0x664a515 jae short 0x664A542           ; -> loc_664a542
    rdx = rax + rdx;
    if (rcx >= rdx) { goto loc_664A542; }

    // 0x664a517 sub ecx,eax
    // 0x664a519 shr ecx,4
    // 0x664a51c mov [rbp+0x7C0],cx
    // 0x664a523 mov byte ptr [rbp+0x7C2],1
    // 0x664a52a lea rdx,[rbp+0x7C0]
    // 0x664a531 lea r8,[rbp+0x10]
    // 0x664a535 lea rcx,[rbp+0x5A8]
    // 0x664a53c call 0x5679DB0                ; native::sub_5679db0(rcx=&[rbp+0x5A8], rdx=&[rbp+0x7C0], r8=&[rbp+0x10])
    rcx = (rcx - rax) >> 4;
    s.wr<u16>(0x7C0, (u16)rcx);
    s.wr<u8>(0x7C2, 1);
    rdx = s.raw(0x7C0);
    r8 = s.raw(0x10);
    rcx = s.raw(0x5A8);
    sub_5679db0((void*)rcx, (void*)rdx, (void*)r8);  // 0x664a53c  call 0x5679DB0

loc_664A542:
    // 0x664a541 nop
    // 0x664a542 mov byte ptr [rbp+0x744],0xF
    /* nop */
    s.wr<u8>(0x744, 0xF);

    // 0x664a549 mov r9,[rdi]
    // 0x664a54c lea rcx,[rbp+0x7C0]
    // 0x664a553 lea r8,[rbp+0x5A0]
    // 0x664a55a mov rdx,[rbp+0x8A0]
    // 0x664a561 call 0xBBD7F70                ; native::sub_bbd7f70(rcx=&[rbp+0x7C0], rdx=[rbp+0x8A0], r8=&[rbp+0x5A0], r9=[rdi])
    r9 = ld64(rdi);
    rcx = s.raw(0x7C0);
    r8 = s.raw(0x5A0);
    rdx = s.rd<u64>(0x8A0);
    sub_bbd7f70((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a561  call 0xBBD7F70

    // 0x664a566 nop
    // 0x664a567 cmp byte ptr [rbp+0x818],1
    // 0x664a56e jne 0x664EB5B                 ; -> sub_664eb5b (out of chunk)
    /* nop */
    if (s.rd<u8>(0x818) != 1) { /* 0x664a56e  jne 0x664EB5B (out of chunk) */ return; }

    // 0x664a574 cmp byte ptr [rdi+0x164],1
    // 0x664a57b jne short 0x664A592           ; -> loc_664a592
    // 0x664a57d mov byte ptr [rbp+0x754],1
    // 0x664a584 movups xmm0,[rdi+0x154]
    // 0x664a58b movups [rbp+0x758],xmm0
    if (ld8(rdi + 0x164) != 1) { goto loc_664A592; }
    s.wr<u8>(0x754, 1);
    x.xmm0 = ld16(rdi + 0x154);
    wr16(s, 0x758, x.xmm0);
    s.wr<u64>(0x760, 0);

loc_664A592:
    // 0x664a592 lea rcx,[rbp+0x220]
    // 0x664a599 mov r8d,0x358
    // 0x664a59f xor edx,edx
    // 0x664a5a1 call 0xEEC6ED0                ; native::boundary::sub_eec6ed0(rcx=&[rbp+0x220], rdx=0, r8=0x358, r9)
    // 0x664a5a6 movaps xmm0,[rbp+0x7C0]
    // 0x664a5ad movaps xmm1,[rbp+0x7D0]
    // 0x664a5b4 mov qword ptr [rbp+0x7C8],0
    // 0x664a5bf movaps [rbp+0x10],xmm0
    // 0x664a5c3 xorps xmm0,xmm0
    // 0x664a5c6 movaps [rbp+0x7D0],xmm0
    // 0x664a5cd movaps [rbp+0x20],xmm1
    // 0x664a5d1 mov rax,[rbp+0x7E0]
    // 0x664a5d8 mov [rbp+0x30],rax
    // 0x664a5dc mov byte ptr [rbp+0x48],0xFF
    rcx = s.raw(0x220);
    rdx = 0;
    r8 = 0x358;
    boundary::sub_eec6ed0((void*)rcx, (uint64_t)rdx, (void*)r8, (void*)r9);  // 0x664a5a1  call 0xEEC6ED0
    x.xmm0 = ld16(s.raw(0x7C0));
    x.xmm1 = ld16(s.raw(0x7D0));
    s.wr<u64>(0x7C8, 0);
    wr16(s, 0x10, x.xmm0);
    s.wr<u64>(0x18, 0);
    x.xmm0 = _mm_setzero_ps();
    wr16(s, 0x7D0, x.xmm0);
    s.wr<u64>(0x7D8, 0);
    wr16(s, 0x20, x.xmm1);
    s.wr<u64>(0x28, 0);
    rax = s.rd<u64>(0x7E0);
    s.wr<u64>(0x30, rax);
    s.wr<u8>(0x48, 0xFF);

    // 0x664a5e0 movzx eax,byte ptr [rbp+0x7F8]
    // 0x664a5e7 cmp rax,3
    // 0x664a5eb ja 0x664C370                  ; -> sub_664c370 (out of chunk)
    rax = (u64)s.rd<u8>(0x7F8);
    if (rax > 3) { /* 0x664a5eb  ja 0x664C370 (out of chunk) */ return; }

    // 0x664a5f1 lea rcx,[rbp+0x38]
    // 0x664a5f5 lea rdx,[0xF2BF36C]           ; [data_f2bf36c]
    // 0x664a5fc movsxd r8,[rdx+rax*4]
    // 0x664a600 add r8,rdx
    // 0x664a603 jmp r8                        ; indirect switch (out of chunk)
    rcx = s.raw(0x38);
    {
        u32* jt = reinterpret_cast<u32*>(reinterpret_cast<uptr>(gameData<void*>(0)) + kDataF2BF36C);
        r8 = (u64)(std::int32_t)jt[rax] + kDataF2BF36C;
    }
    /* 0x664a603  jmp r8 (indirect switch, out of chunk) */ return;

    // 0x664a606 mov rcx,[rbp+0x7E8]
    // 0x664a60d mov [rbp+0x38],rcx
    // 0x664a611 jmp 0x664C36D                 ; -> sub_664c36d (out of chunk)
    rcx = s.rd<u64>(0x7E8);
    s.wr<u64>(0x38, rcx);
    /* 0x664a611  jmp 0x664C36D (out of chunk) */ return;

    // 0x664a616 lea rdx,[rbp+0x7E8]
    // 0x664a61d movups xmm0,[rdx]
    // 0x664a620 movups [rcx],xmm0
    // 0x664a623 jmp 0x664C36D                 ; -> sub_664c36d (out of chunk)
    rdx = s.raw(0x7E8);
    x.xmm0 = ld16(rdx);
    st16(s.raw(0x38), x.xmm0);   // rcx = &[rbp+0x38]
    /* 0x664a623  jmp 0x664C36D (out of chunk) */ return;

    // 0x664a628 movups [rcx],xmm0
    // 0x664a62b mov rcx,[rbp+0x7F0]
    // 0x664a632 test rcx,rcx
    // 0x664a635 je 0x664C35C                  ; -> sub_664c35c (out of chunk)
    st16(s.raw(0x38), x.xmm0);
    rcx = s.rd<u64>(0x7F0);
    if (rcx == 0) { /* 0x664a635  je 0x664C35C (out of chunk) */ return; }

    // 0x664a63b lock inc dword ptr [rcx+8]
    // 0x664a63f mov rcx,[rbp+0x7F0]
    // 0x664a646 jmp 0x664C35E                 ; -> sub_664c35e (out of chunk)
    *reinterpret_cast<u32*>(rcx + 8) += 1;
    rcx = s.rd<u64>(0x7F0);
    /* 0x664a646  jmp 0x664C35E (out of chunk) */ return;

    // 0x664a64b xor ecx,ecx
    // 0x664a64d mov rax,[rax+0x1B0]
    // 0x664a654 mov [rbp+0x740],rax
    // 0x664a65b mov r15,[rbp+0x748]
    // 0x664a662 mov [rbp+0x748],rcx
    // 0x664a669 test r15,r15
    // 0x664a66c je short 0x664A69B            ; -> loc_664a69b
    ecx = 0;
    rax = ld64(rax + 0x1B0);
    s.wr<u64>(0x740, rax);
    r15 = s.rd<u64>(0x748);
    s.wr<u64>(0x748, (u64)ecx);
    if (r15 == 0) { goto loc_664A69B; }

    // 0x664a66e lock dec dword ptr [r15+8]
    // 0x664a673 jne short 0x664A69B
    *reinterpret_cast<u32*>(r15 + 8) -= 1;
    if (*reinterpret_cast<u32*>(r15 + 8) != 0) { goto loc_664A69B; }

    // 0x664a675 mov rax,[r15]
    // 0x664a678 mov rax,[rax]
    // 0x664a67b mov rcx,r15
    // 0x664a67e call qword ptr [0xF99FFA0]    ; guard: call RAX pointer (dtor)
    // 0x664a684 lock dec dword ptr [r15+0xC]
    // 0x664a689 jne short 0x664A69B
    // 0x664a68b mov rax,[r15]
    // 0x664a68e mov rax,[rax+8]
    // 0x664a692 mov rcx,r15
    // 0x664a695 call qword ptr [0xF99FFA0]    ; guard: call RAX pointer (release)
    // 0x664a69b (fall-through target loc_664A69B)
    rax = ld64(r15);
    rax = ld64(rax);
    rcx = r15;
    {
        u64 guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a67e  call qword ptr [0xF99FFA0]
    }
    *reinterpret_cast<u32*>(r15 + 0xC) -= 1;
    if (*reinterpret_cast<u32*>(r15 + 0xC) != 0) { goto loc_664A69B; }
    rax = ld64(r15);
    rax = ld64(rax + 8);
    rcx = r15;
    {
        u64 guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a695  call qword ptr [0xF99FFA0]
    }
loc_664A69B:
    // 0x664a69b mov r8,[r13+0x3B8]
    // 0x664a6a2 mov rax,[rbp+0x8A0]
    // 0x664a6a9 mov rdx,[rax]
    // 0x664a6ac mov [rsp+0x20],ebx            ; [rsp+0x20] == stk[0x20]
    // 0x664a6b0 mov dword ptr [rsp+0x30],0    ; [rsp+0x30] == stk[0x30]
    // 0x664a6b8 mov dword ptr [rsp+0x28],0    ; [rsp+0x28] == stk[0x28]
    // 0x664a6c0 lea rcx,[rbp+0x10]
    // 0x664a6c4 lea r9,[rbp+0x740]
    // 0x664a6cb call 0x66A0F60                ; native::sub_66a0f60(rcx=&[rbp+0x10], rdx=[[rbp+0x8A0]], r8=[r13+0x3B8], r9=&[rbp+0x740])
    r8 = ld64(r13 + 0x3B8);
    rax = s.rd<u64>(0x8A0);
    rdx = ld64(rax);
    s.wr<u32>(0x20, ebx);
    s.wr<u32>(0x30, 0);
    s.wr<u32>(0x28, 0);
    rcx = s.raw(0x10);
    r9 = s.raw(0x740);
    sub_66a0f60((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x664a6cb  call 0x66A0F60

    // 0x664a6d0 nop
    // 0x664a6d1 xor esi,1
    // 0x664a6d4 cmp byte ptr [rdi+0x20],1
    // 0x664a6d8 jne 0x664A8ED                 ; -> loc_664a8ed (out of chunk)
    /* nop */
    esi = esi ^ 1;
    if (ld8(rdi + 0x20) != 1) { /* 0x664a6d8  jne 0x664A8ED (out of chunk) */ return; }

    // 0x664a6de movsd xmm0,[r12]
    // 0x664a6e4 movsd [rbp+0x7C0],xmm0
    // 0x664a6ec movss xmm0,[r12+8]
    // 0x664a6f3 movss [rbp+0x7C8],xmm0
    // 0x664a6fb movups xmm6,[r12+0xC]
    // 0x664a701 movups [rbp+0x7CC],xmm6
    // 0x664a708 movups xmm7,[r12+0x1C]
    // 0x664a70e movups [rbp+0x7DC],xmm7
    // 0x664a715 movups xmm8,[r12+0x2C]
    // 0x664a71b movups [rbp+0x7EC],xmm8
    // 0x664a723 movss xmm9,[r12+0x3C]
    // 0x664a72a movss [rbp+0x7FC],xmm9
    st64f(s.raw(0x7C0), *(const double*)(r12));
    st32f(s.raw(0x7C8), *(const float*)(r12 + 8));
    x.xmm6 = ld16(r12 + 0xC);
    wr16(s, 0x7CC, x.xmm6);
    s.wr<u64>(0x7D4, 0);
    x.xmm7 = ld16(r12 + 0x1C);
    wr16(s, 0x7DC, x.xmm7);
    s.wr<u64>(0x7E4, 0);
    x.xmm8 = ld16(r12 + 0x2C);
    wr16(s, 0x7EC, x.xmm8);
    s.wr<u64>(0x7F4, 0);
    st32f(s.raw(0x7FC), *(const float*)(r12 + 0x3C));

    // 0x664a733 mov byte ptr [rbp+0x800],0
    // 0x664a73a mov di,[rdi+0x22]
    // 0x664a73e mov dword ptr [rbp+0x224],8
    // 0x664a748 mov byte ptr [rbp+0x228],7
    // 0x664a74f mov [rbp+0x22C],esi
    // 0x664a755 mov word ptr [rbp+0x230],0x101
    // 0x664a75e mov byte ptr [rbp+0x232],4
    // 0x664a765 mov dword ptr [rbp+0x234],0
    // 0x664a76f mov byte ptr [rbp+0x238],0
    s.wr<u8>(0x800, 0);
    si = ld16u(rdi + 0x22);
    s.wr<u32>(0x224, 8);
    s.wr<u8>(0x228, 7);
    s.wr<u32>(0x22C, (u32)esi);
    s.wr<u16>(0x230, 0x101);
    s.wr<u8>(0x232, 4);
    s.wr<u32>(0x234, 0);
    s.wr<u8>(0x238, 0);

    // 0x664a776 xorps xmm10,xmm10
    // 0x664a77a movups [rbp+0x23C],xmm10
    // 0x664a782 mov dword ptr [rbp+0x24C],0xFFFFFFE0
    x.xmm10 = _mm_setzero_ps();
    wr16(s, 0x23C, x.xmm10);
    s.wr<u64>(0x244, 0);
    s.wr<u32>(0x24C, 0xFFFFFFE0);

    // 0x664a78c movd xmm0,[0xF07C974]
    // 0x664a794 movq [rbp+0x250],xmm0
    // 0x664a79c mov byte ptr [rbp+0x258],8
    // 0x664a7a3 mov qword ptr [rbp+0x25C],0
    x.xmm0 = _mm_castsi128_ps(_mm_set_epi32(0,0,0,ld32(kDataF07C974)));  // movd xmm0,[imm32]
    wr16(s, 0x250, x.xmm0);
    s.wr<u64>(0x258, 0);
    s.wr<u64>(0x25C, 0);

    // 0x664a7ae mov dword ptr [rbp+0x264],0
    // 0x664a7b8 mov byte ptr [rbp+0x268],8
    // 0x664a7bf mov qword ptr [rbp+0x26C],0
    // 0x664a7ca mov qword ptr [rbp+0x272],0
    s.wr<u32>(0x264, 0);
    s.wr<u8>(0x268, 8);
    s.wr<u64>(0x26C, 0);
    s.wr<u64>(0x272, 0);

    // 0x664a7d5 mov byte ptr [rbp+0x27A],0xFF
    // 0x664a7dc mov rax,[rbp+0x5A0]
    // 0x664a7e3 mov [rbp+0x280],rax
    // 0x664a7ea lea rcx,[rbp+0x288]
    s.wr<u8>(0x27A, 0xFF);
    rax = s.rd<u64>(0x5A0);
    s.wr<u64>(0x280, rax);
    rcx = s.raw(0x288);

    // 0x664a7f1 mov rdx,r14
    // 0x664a7f4 call 0xE869FF0                ; native::sub_e869ff0(rcx=&[rbp+0x288], rdx=r14)
    rdx = r14;
    sub_e869ff0((void*)rcx, (void*)rdx);  // 0x664a7f4  call 0xE869FF0
    /* nop */

    // 0x664a7fa lea rax,[rbp+0x224]
    // 0x664a801 lea r10,[rbp+0x280]
    // 0x664a808 mov rcx,[rbp+0x620]
    // 0x664a80f mov [rbp+0x300],rcx
    // 0x664a816 mov qword ptr [rbp+0x620],0
    // 0x664a821 lea r9,[rbp+0x308]
    // 0x664a828 movsd xmm0,[rbp+0x7C0]
    // 0x664a830 movsd [rbp+0x308],xmm0
    // 0x664a838 movss xmm0,[rbp+0x7C8]
    // 0x664a840 movss [rbp+0x310],xmm0
    // 0x664a848 movups [rbp+0x314],xmm6
    // 0x664a84f movups [rbp+0x324],xmm7
    // 0x664a856 movups [rbp+0x334],xmm8
    // 0x664a85e movss [rbp+0x344],xmm9
    // 0x664a867 mov byte ptr [rbp+0x348],0
    rax = s.raw(0x224);
    r10 = s.raw(0x280);
    rcx = s.rd<u64>(0x620);
    s.wr<u64>(0x300, rcx);
    s.wr<u64>(0x620, 0);
    r9 = s.raw(0x308);
    {
        __m128d d0 = _mm_load_sd(reinterpret_cast<const double*>(s.raw(0x7C0)));
        x.xmm0 = _mm_castpd_ps(d0);
        st64f(s.raw(0x308), _mm_cvtsd_f64(d0));
    }
    x.xmm0 = _mm_load_ss(reinterpret_cast<const float*>(s.raw(0x7C8)));
    st32f(s.raw(0x310), _mm_cvtss_f32(x.xmm0));
    wr16(s, 0x314, x.xmm6);
    s.wr<u64>(0x31C, 0);
    wr16(s, 0x324, x.xmm7);
    s.wr<u64>(0x32C, 0);
    wr16(s, 0x334, x.xmm8);
    s.wr<u64>(0x33C, 0);
    st32f(s.raw(0x344), _mm_cvtss_f32(x.xmm9));
    s.wr<u8>(0x348, 0);

    // 0x664a86e lea r8,[rbp+0x350]
    // 0x664a875 mov [rbp+0x350],di
    // 0x664a87c lea rdx,[rbp+0x358]
    // 0x664a883 movaps xmm0,[rbp+0x10]
    // 0x664a887 movaps xmm1,[rbp+0x20]
    // 0x664a88b mov qword ptr [rbp+0x18],0
    // 0x664a893 movups [rbp+0x358],xmm0
    // 0x664a89a movaps [rbp+0x20],xmm10
    // 0x664a89f movups [rbp+0x368],xmm1
    // 0x664a8a6 mov rcx,[rbp+0x30]
    // 0x664a8aa mov [rbp+0x378],rcx
    // 0x664a8b1 mov byte ptr [rbp+0x390],0xFF
    // 0x664a8b8 movzx ecx,byte ptr [rbp+0x48]
    // 0x664a8bc cmp rcx,3
    // 0x664a8c0 ja 0x664E344                  ; -> sub_664e344 (out of chunk)
    r8 = s.raw(0x350);
    s.wr<u16>(0x350, (u16)si);
    rdx = s.raw(0x358);
    x.xmm0 = ld16(s.raw(0x10));
    x.xmm1 = ld16(s.raw(0x20));
    s.wr<u64>(0x18, 0);
    wr16(s, 0x358, x.xmm0);
    s.wr<u64>(0x360, 0);
    wr16(s, 0x20, x.xmm10);
    s.wr<u64>(0x28, 0);
    wr16(s, 0x368, x.xmm1);
    s.wr<u64>(0x370, 0);
    rcx = s.rd<u64>(0x30);
    s.wr<u64>(0x378, rcx);
    s.wr<u8>(0x390, 0xFF);
    ecx = (u32)s.rd<u8>(0x48);
    if (ecx > 3) { /* 0x664a8c0  ja 0x664E344 (out of chunk) */ return; }

    // 0x664a8c6 lea r11,[rbp+0x380]
    // 0x664a8cd lea rsi,[0xF2BF32C]           ; [data_f2bf32c]
    // 0x664a8d4 movsxd rdi,[rsi+rcx*4]
    // 0x664a8d8 add rdi,rsi
    // 0x664a8db jmp rdi                       ; indirect switch (out of chunk)
    r11 = s.raw(0x380);
    rsi = kDataF2BF32C;
    {
        u32* jt = reinterpret_cast<u32*>(reinterpret_cast<uptr>(gameData<void*>(0)) + kDataF2BF32C);
        rdi = (u64)(std::int32_t)jt[ecx] + kDataF2BF32C;
    }
    /* 0x664a8db  jmp rdi (indirect switch, out of chunk) */ return;

    // 0x664a8dd mov r11,[rbp+0x38]
    // 0x664a8e1 mov [rbp+0x380],r11
    // 0x664a8e8 jmp 0x664E33E                 ; -> sub_664e33e (out of chunk)
    r11 = s.rd<u64>(0x38);
    s.wr<u64>(0x380, r11);
    /* 0x664a8e8  jmp 0x664E33E (out of chunk) */ return;

    // 0x664a8ed movss xmm6,[r12+0x38]
    // 0x664a8f4 movss xmm8,[r12+0x30]
    // 0x664a8fb movss xmm7,[r12+0x34]
    // 0x664a902 movsd xmm0,[r12]
    // 0x664a908 movsd [rbp+0x7C0],xmm0
    // 0x664a910 movss xmm0,[r12+8]
    // 0x664a917 movss [rbp+0x7C8],xmm0
    // 0x664a91f movups xmm9,[r12+0xC]
    // 0x664a925 movups [rbp+0x7CC],xmm9
    // 0x664a92d movups xmm10,[r12+0x1C]
    // 0x664a933 movups [rbp+0x7DC],xmm10
    // 0x664a93b movss xmm11,[r12+0x2C]
    // 0x664a942 movss [rbp+0x7EC],xmm11
    // 0x664a94b movss [rbp+0x7F0],xmm8
    // 0x664a954 movss [rbp+0x7F4],xmm7
    // 0x664a95c movss [rbp+0x7F8],xmm6
    // 0x664a964 movss xmm12,[r12+0x3C]
    // 0x664a96b movss [rbp+0x7FC],xmm12
    x.xmm6 = _mm_load_ss(reinterpret_cast<const float*>(r12 + 0x38));
    x.xmm8 = _mm_load_ss(reinterpret_cast<const float*>(r12 + 0x30));
    x.xmm7 = _mm_load_ss(reinterpret_cast<const float*>(r12 + 0x34));
    st64f(s.raw(0x7C0), *(const double*)(r12));
    st32f(s.raw(0x7C8), *(const float*)(r12 + 8));
    x.xmm9 = ld16(r12 + 0xC);
    wr16(s, 0x7CC, x.xmm9);
    s.wr<u64>(0x7D4, 0);
    x.xmm10 = ld16(r12 + 0x1C);
    wr16(s, 0x7DC, x.xmm10);
    s.wr<u64>(0x7E4, 0);
    st32f(s.raw(0x7EC), *(const float*)(r12 + 0x2C));
    s.wr<float>(0x7F0, _mm_cvtss_f32(x.xmm8));
    s.wr<float>(0x7F4, _mm_cvtss_f32(x.xmm7));
    s.wr<float>(0x7F8, _mm_cvtss_f32(x.xmm6));
    st32f(s.raw(0x7FC), *(const float*)(r12 + 0x3C));

    // 0x664a974 mov byte ptr [rbp+0x800],0
    // 0x664a97b mov di,[rdi+0x22]
    // 0x664a97f mov dword ptr [rbp+0x224],8
    // 0x664a989 mov byte ptr [rbp+0x228],7
    // 0x664a990 mov [rbp+0x22C],esi
    // 0x664a996 mov word ptr [rbp+0x230],0x101
    // 0x664a99f mov byte ptr [rbp+0x232],4
    // 0x664a9a6 mov dword ptr [rbp+0x234],0
    // 0x664a9b0 mov byte ptr [rbp+0x238],0
    s.wr<u8>(0x800, 0);
    si = ld16u(rdi + 0x22);
    s.wr<u32>(0x224, 8);
    s.wr<u8>(0x228, 7);
    s.wr<u32>(0x22C, (u32)esi);
    s.wr<u16>(0x230, 0x101);
    s.wr<u8>(0x232, 4);
    s.wr<u32>(0x234, 0);
    s.wr<u8>(0x238, 0);

    // 0x664a9b7 xorps xmm13,xmm13
    // 0x664a9bb movups [rbp+0x23C],xmm13
    // 0x664a9c3 mov dword ptr [rbp+0x24C],0xFFFFFFE0
    x.xmm13 = _mm_setzero_ps();
    wr16(s, 0x23C, x.xmm13);
    s.wr<u64>(0x244, 0);
    s.wr<u32>(0x24C, 0xFFFFFFE0);

    // 0x664a9cd movd xmm0,[0xF07C974]
    // 0x664a9d5 movq [rbp+0x250],xmm0
    // 0x664a9dd mov byte ptr [rbp+0x258],8
    // 0x664a9e4 mov qword ptr [rbp+0x25C],0      <-- LAST instruction of the chunk
    x.xmm0 = _mm_castsi128_ps(_mm_set_epi32(0,0,0,ld32(kDataF07C974)));
    wr16(s, 0x250, x.xmm0);
    s.wr<u64>(0x258, 0);
    s.wr<u64>(0x25C, 0);
    // falls through to next chunk at 0x664a9e6
}

} // namespace framebuilder
} // namespace native

// Registry entry for chunk c02 of 0x6646c8d.
LIFT_FN(sub_6646c8d_chunk_c02, "sub_6646c8d chunk c02 (0x6649573..0x664a9e6)",
        0x6649573, native::framebuilder::sub_6646c8d_chunk_c02, nullptr);

#if 0
// Verbatim instruction quotes for chunk 0x6649573..0x664a9e6 (0x1473 bytes).
// First instruction of the range:
//   0x6649573  mov rax,[rbp+0x760]
// Last instruction of the range:
//   0x664a9e4  mov qword ptr [rbp+0x25C],0
// Calls in the range:
0x664962e  call 0x5679DB0
0x66496bb  call 0x5679DB0
0x6649749  call 0x5679DB0
0x66497d6  call 0x5679DB0
0x6649867  call 0x5679DB0
0x6649a0a  call 0xBCABA00
0x6649aba  call 0x5679DB0
0x6649b7d  call 0x5679DB0
0x6649b98  call 0xBBD7F70
0x6649bbd  call 0x66B2B30
0x6649d1a  call 0xE869FF0
0x6649de3  call 0xE93BF00
0x6649e3c  call 0xE935700
0x6649e53  call 0x66B2B30
0x6649f2b  call qword ptr [0xF99FFA0]
0x6649f53  call qword ptr [0xF99FFA0]
0x6649f83  call 0xEEC6EC0
0x664a032  call 0xEEC6EB0
0x664a175  call qword ptr [0xF99FFA0]
0x664a200  call 0x5AB9970
0x664a25b  call 0xE935700
0x664a315  call 0x5679DB0
0x664a447  call 0xBCAC390
0x664a472  call qword ptr [0xF99FFA0]
0x664a48b  call qword ptr [0xF99FFA0]
0x664a53c  call 0x5679DB0
0x664a561  call 0xBBD7F70
0x664a5a1  call 0xEEC6ED0
0x664a67e  call qword ptr [0xF99FFA0]
0x664a695  call qword ptr [0xF99FFA0]
0x664a6cb  call 0x66A0F60
0x664a7f4  call 0xE869FF0
#endif

