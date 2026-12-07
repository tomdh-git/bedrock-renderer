// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
#include "client/features/render/native/framebuilder/sub_6646980_c05.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>

namespace native {
namespace framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using uptr = std::uintptr_t;

static inline __m128 ld16(uptr p) { return _mm_loadu_ps(reinterpret_cast<const float*>(p)); }
static inline void   st16(uptr p, __m128 v) { _mm_storeu_ps(reinterpret_cast<float*>(p), v); }
static inline __m128 ld64x(uptr p) { __m128 v = _mm_setzero_ps(); std::memcpy(&v, reinterpret_cast<const void*>(p), 8); return v; }
static inline u64    ld64(uptr p) { return *reinterpret_cast<const u64*>(p); }
static inline u32    ld32(uptr p) { return *reinterpret_cast<const u32*>(p); }
static inline u16    ld16u(uptr p) { return *reinterpret_cast<const u16*>(p); }
static inline u8     ld8(uptr p)  { return *reinterpret_cast<const u8*>(p);  }
static inline void   st8(uptr p, u8 v) { *reinterpret_cast<u8*>(p) = v; }
static inline void   st16u(uptr p, u16 v) { *reinterpret_cast<u16*>(p) = v; }
static inline void   st32(uptr p, u32 v) { *reinterpret_cast<u32*>(p) = v; }
static inline void   st64(uptr p, u64 v) { *reinterpret_cast<u64*>(p) = v; }

// 16-byte frame-image store: [rbp+off] .. [rbp+off+15)
static inline void wr16(ChunkState_6646980_c05& s, u64 off, __m128 v) {
    std::memcpy(&s.stk[off + ChunkState_6646980_c05::kFrameBias], &v, 16);
}

// `call qword ptr [0xF99FFA0]`: the target is the pointer in RAX at the call site
// (hard rule, never sub_eea6040). The guard forwards rcx/rdx.
using GuardFn = uint64_t (*)(void* a0, void* a1);

// Shared-pointer release (the inlined refcount pattern at every cleanup site):
//   lock dec [p+8]; if != 0 done; else rax=[p]; rax=[rax]; call guard(p);
//   lock dec [p+0xC]; if != 0 done; else rax=[p]; rax=[rax+8]; call guard(p).
static inline void release_object(u64 p, u64 rdx) {
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(p + 8)) != 0) return;
    u64 vt = ld64(p);
    GuardFn f0 = reinterpret_cast<GuardFn>(ld64(vt));
    f0(reinterpret_cast<void*>(p), reinterpret_cast<void*>(rdx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(p + 0xC)) != 0) return;
    u64 vt2 = ld64(p);
    GuardFn f8 = reinterpret_cast<GuardFn>(ld64(vt2 + 8));
    f8(reinterpret_cast<void*>(p), reinterpret_cast<void*>(rdx));
}

// TLS guard: mov eax,[guard]; mov ecx,[kTlsIndex]; mov rdx,gs:[0x58];
// mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg <cold>. Returns true iff jg taken.
static inline bool tls_guard_jg(uptr guard_rva) {
    u32 guard = gameData<u32>(static_cast<u32>(guard_rva));
    u32 index = gameData<u32>(kData128767C8);
    u64 tls = __readgsqword(0x58);
    u64 slot = *reinterpret_cast<const u64*>(tls + (u64)index * 8u);
    return static_cast<std::int32_t>(guard) > *reinterpret_cast<const std::int32_t*>(slot + 4);
}

#if 0
// Verbatim call quotes for chunk 0x664e08c..0x664f88b (0x17ff bytes), in address order.
// Lift-set callees are called via native::sub_*; boundary callees via native::boundary::sub_*;
// `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard: the target is the RAX
// pointer at the call site (hard rule, NOT sub_eea6040).
0x664e08c  nop
0x664e0b6  call 0x6760E60
0x664e0d1  call qword ptr [0xF99FFA0]
0x664e0fd  call qword ptr [0xF99FFA0]
0x664e130  call 0x6760E60
0x664e14b  call qword ptr [0xF99FFA0]
0x664e182  call qword ptr [0xF99FFA0]
0x664e1a9  call 0xEEC6EC0
0x664e1c5  call 0x5ABA6D0
0x664e1e0  call qword ptr [0xF99FFA0]
0x664e1ee  call 0x66A9AD0
0x664e217  call qword ptr [0xF99FFA0]
0x664e22d  call qword ptr [0xF99FFA0]
0x664e26f  call qword ptr [0xF99FFA0]
0x664e285  call qword ptr [0xF99FFA0]
0x664e2d1  call 0xE935700
0x664e376  call 0x67E6A70
0x664e383  call 0x66A9AD0
0x664e3db  call 0x67E7400
0x664e3e8  call 0x673CB40
0x664e431  call 0xE935700
0x664e454  call qword ptr [0xF99FFA0]
0x664e46a  call qword ptr [0xF99FFA0]
0x664e4ae  call qword ptr [0xF99FFA0]
0x664e4c4  call qword ptr [0xF99FFA0]
0x664e5d8  call 0x67E6730
0x664e622  call 0xE935700
0x664e63e  call 0x67B5160
0x664e683  call 0xE935700
0x664e6ac  call qword ptr [0xF99FFA0]
0x664e6c2  call qword ptr [0xF99FFA0]
0x664e704  call qword ptr [0xF99FFA0]
0x664e71a  call qword ptr [0xF99FFA0]
0x664e73d  call qword ptr [0xF99FFA0]
0x664e753  call qword ptr [0xF99FFA0]
0x664e774  call qword ptr [0xF99FFA0]
0x664e78a  call qword ptr [0xF99FFA0]
0x664e7ab  call qword ptr [0xF99FFA0]
0x664e7c1  call qword ptr [0xF99FFA0]
0x664e7e2  call qword ptr [0xF99FFA0]
0x664e7f8  call qword ptr [0xF99FFA0]
0x664e819  call qword ptr [0xF99FFA0]
0x664e82f  call qword ptr [0xF99FFA0]
0x664e84d  call qword ptr [0xF99FFA0]
0x664e863  call qword ptr [0xF99FFA0]
0x664e884  call qword ptr [0xF99FFA0]
0x664e89a  call qword ptr [0xF99FFA0]
0x664e8bb  call qword ptr [0xF99FFA0]
0x664e8d1  call qword ptr [0xF99FFA0]
0x664e901  call qword ptr [0xF99FFA0]
0x664e917  call qword ptr [0xF99FFA0]
0x664e953  call qword ptr [0xF99FFA0]
0x664e969  call qword ptr [0xF99FFA0]
0x664e994  call qword ptr [0xF99FFA0]
0x664e9ae  call qword ptr [0xF99FFA0]
0x664ea7e  call 0x66E7170
0x664ea86  call 0x7E6D0
0x664ea8e  call 0x7E6D0
0x664eaa2  call 0x66E6380
0x664eaaf  call 0x6775450
0x664eae5  call qword ptr [0xF99FFA0]
0x664eafb  call qword ptr [0xF99FFA0]
0x664eb3d  call qword ptr [0xF99FFA0]
0x664eb53  call qword ptr [0xF99FFA0]
0x664eb76  call qword ptr [0xF99FFA0]
0x664eb8c  call qword ptr [0xF99FFA0]
0x664ebd2  call 0xE935700
0x664ed13  call 0x66A17C0
0x664ed22  call 0x66A1820
0x664ed3c  call 0x66E6EC0
0x664ed47  call 0x78ED0
0x664ed90  call 0x9BC830
0x664ed9e  call 0x9BC830
0x664edaf  call 0x9BC830
0x664edbf  call 0x9BC830
0x664edd1  call 0x9BC830
0x664ee02  call 0x9BC830
0x664ee41  call 0xE938CB0
0x664ee8d  call 0x5668AC0
0x664ee9a  call 0xE938D70
0x664eeb1  call 0xE938CB0
0x664eee5  call 0x9B020
0x664eef2  call 0xE935740
0x664eefe  call 0xE938D70
0x664ef12  call 0x1166E0
0x664ef1e  call 0xE938CB0
0x664ef37  call 0x567DB00
0x664ef44  call 0xE935740
0x664ef50  call 0xE938D70
0x664ef6d  call qword ptr [0xF9A8C78]
0x664ef7a  call 0xE938CB0
0x664efc6  call 0x5668AC0
0x664efd3  call 0xE938D70
0x664efe4  call 0xE938CB0
0x664f030  call 0x5668AC0
0x664f03d  call 0xE938D70
0x664f047  call 0x75720
0x664f052  call 0xEEC5A00
0x664f05f  call 0xE938CB0
0x664f086  call 0x66E5EB0
0x664f0b3  call 0x7D7890
0x664f0c4  call 0x66E5EB0
0x664f0e3  call 0xF2EA00
0x664f113  call 0x7D7890
0x664f120  call 0x9B250
0x664f12c  call 0x9B250
0x664f138  call 0x9B250
0x664f144  call 0xE935740
0x664f150  call 0xE938D70
0x664f16a  call 0xEEC5A00
0x664f170  call 0x75740
0x664f17d  call 0xE938CB0
0x664f196  call 0x567DB00
0x664f1a3  call 0xE935740
0x664f1af  call 0xE938D70
0x664f1c0  call 0xE938CB0
0x664f1d9  call 0x567DB00
0x664f1e6  call 0xE935740
0x664f1f2  call 0xE938D70
0x664f203  call 0xE938CB0
0x664f21c  call 0x567DB00
0x664f229  call 0xE935740
0x664f235  call 0xE938D70
0x664f246  call 0xE938CB0
0x664f25f  call 0x567DB00
0x664f26c  call 0xE935740
0x664f278  call 0xE938D70
0x664f289  call 0xE938CB0
0x664f2a2  call 0x567DB00
0x664f2af  call 0xE935740
0x664f2bb  call 0xE938D70
0x664f2c5  call 0x75740
0x664f2d2  call 0xE938CB0
0x664f2f5  call 0x79580
0x664f344  call 0xE938CB0
0x664f367  call 0x79580
0x664f3b6  call 0xE938CB0
0x664f3d9  call 0x79580
0x664f428  call 0xE938CB0
0x664f44b  call 0x79580
0x664f49a  call 0xE938CB0
0x664f4bd  call 0x79580
0x664f50c  call 0xE938CB0
0x664f52f  call 0x79580
0x664f57e  call 0xE938CB0
0x664f5a1  call 0x79580
0x664f5f6  call 0xE938CB0
0x664f60f  call 0xE935740
0x664f61b  call 0xE938D70
0x664f62c  call 0xE938CB0
0x664f64f  call 0x79580
0x664f69e  call 0xE938CB0
0x664f6c1  call 0x79580
0x664f714  call 0x1A2800
0x664f7da  call 0x73150
0x664f7e6  call 0xE938D70
0x664f886  call 0x73150
#endif

// CHUNK 0x664e08c..0x664f88b
// First instruction: 0x664e08c  nop
// Last instruction:  0x664f886  call 0x73150 (falls through to 0x664f88b, chunk 6)

#define SAVE_STATE() do { \
    s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; \
    s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; \
    s.r14 = r14; s.r15 = r15; s.entry = 0; } while (0)
#define RET(rva) do { SAVE_STATE(); s.entry = (rva); return (uptr)(rva); } while (0)

static inline uintptr_t sub_6646980_c05_step(ChunkState_6646980_c05& s, XmmState_6646980_c05& x) {
    u64 rax = s.rax, rbx = s.rbx, rcx = s.rcx, rdx = s.rdx, rsi = s.rsi, rdi = s.rdi;
    u64 r8 = s.r8, r9 = s.r9, r10 = s.r10, r11 = s.r11, r12 = s.r12, r13 = s.r13;
    u64 r14 = s.r14, r15 = s.r15;
    (void)r8; (void)r9;
    // Entry dispatch: other chunks resume this chunk at the recorded RVA.
    switch (s.entry) {
    case 0: goto L_664e08c;
    case 0x664e1e7: goto L_664e1e7;
    case 0x664e2d6: goto L_664e2d6;
    case 0x664e2e8: goto L_664e2e8;
    case 0x664e2fc: goto L_664e2fc;
    case 0x664e310: goto L_664e310;
    case 0x664e329: goto L_664e329;
    case 0x664e32c: goto L_664e32c;
    case 0x664e33e: goto L_664e33e;
    case 0x664e344: goto L_664e344;
    case 0x664e38a: goto L_664e38a;
    case 0x664e39e: goto L_664e39e;
    case 0x664e3a4: goto L_664e3a4;
    case 0x664e4cc: goto L_664e4cc;
    case 0x664e4ce: goto L_664e4ce;
    case 0x664e4e3: goto L_664e4e3;
    case 0x664e4e9: goto L_664e4e9;
    case 0x664e8db: goto L_664e8db;
    case 0x664e971: goto L_664e971;
    case 0x664e981: goto L_664e981;
    case 0x664e9b9: goto L_664e9b9;
    case 0x664e9d0: goto L_664e9d0;
    case 0x664e9eb: goto L_664e9eb;
    case 0x664e9ed: goto L_664e9ed;
    case 0x664e9ff: goto L_664e9ff;
    case 0x664ea94: goto L_664ea94;
    case 0x664eaa8: goto L_664eaa8;
    case 0x664eb5b: goto L_664eb5b;
    case 0x664eb99: goto L_664eb99;
    case 0x664ebd2: goto L_664ebd2;
    case 0x664ebd7: goto L_664ebd7;
    case 0x664ed47: goto L_664ed47;
    case 0x664ed8b: goto L_664ed8b;
    case 0x664ed9b: goto L_664ed9b;
    case 0x664eda9: goto L_664eda9;
    case 0x664edbc: goto L_664edbc;
    case 0x664edcc: goto L_664edcc;
    case 0x664edfd: goto L_664edfd;
    case 0x664ee3a: goto L_664ee3a;
    case 0x664eea4: goto L_664eea4;
    case 0x664ef12: goto L_664ef12;
    case 0x664ef17: goto L_664ef17;
    case 0x664ef5a: goto L_664ef5a;
    case 0x664ef73: goto L_664ef73;
    case 0x664efdd: goto L_664efdd;
    case 0x664f047: goto L_664f047;
    case 0x664f04d: goto L_664f04d;
    case 0x664f058: goto L_664f058;
    case 0x664f15a: goto L_664f15a;
    case 0x664f170: goto L_664f170;
    case 0x664f176: goto L_664f176;
    case 0x664f1b9: goto L_664f1b9;
    case 0x664f1fc: goto L_664f1fc;
    case 0x664f23f: goto L_664f23f;
    case 0x664f282: goto L_664f282;
    case 0x664f2c5: goto L_664f2c5;
    case 0x664f2cb: goto L_664f2cb;
    case 0x664f33d: goto L_664f33d;
    case 0x664f3af: goto L_664f3af;
    case 0x664f421: goto L_664f421;
    case 0x664f493: goto L_664f493;
    case 0x664f505: goto L_664f505;
    case 0x664f577: goto L_664f577;
    case 0x664f5ef: goto L_664f5ef;
    case 0x664f625: goto L_664f625;
    case 0x664f697: goto L_664f697;
    case 0x664f714: goto L_664f714;
    default: goto L_664e08c;
    }

    // ---- 0x664e08c..0x664e2d6 : record/scoped buffer teardown, shared_ptr releases ----
L_664e08c:
    // 0x664e08c..0x664e0ad
    s.wr<u8>(0x8A0, (u8)rax);
    rdx = ld64(rsi + 0x6C8);
    if (rdx == ld64(rsi + 0x6D0)) goto L_664e0af;
    ++rdx;
    st64(rsi + 0x6C8, rdx);
    goto L_664e0bc;
L_664e0af:
    // 0x664e0af..0x664e0bb
    rcx = rsi + 0x6C0;
    sub_6760e60(reinterpret_cast<void*>(rcx));
L_664e0bc:
    // 0x664e0bc..0x664e103
    rcx = ld64(kData1233E1B0);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = (u8)s.rd<u16>(0x8A0);
    reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    {
        u32 e = ld32(rsi + 0x6C0);
        e = ~e;
        e += ld32(rsi + 0x6C8);
        s.wr<u16>(0x258, (u16)e);
    }
    rcx = ld64(kData1233E1B0);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = 0x4A;
    reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    s.wr<u8>(0x8A0, (u8)rax);
    // 0x664e10a..0x664e152
    rdx = ld64(rsi + 0x6B0);
    if (rdx == ld64(rsi + 0x6B8)) goto L_664e126;
    ++rdx;
    st64(rsi + 0x6B0, rdx);
    goto L_664e136;
L_664e126:
    // 0x664e126..0x664e135
    rcx = rsi + 0x6A8;
    sub_6760e60(reinterpret_cast<void*>(rcx));
L_664e136:
    // 0x664e136..0x664e18f
    rcx = ld64(kData1233E1B0);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = (u8)s.rd<u16>(0x8A0);
    reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    st64(s.raw(0x220), 0x2307009ull);
    {
        u32 e = ld32(rsi + 0x6A8);
        e = ~e;
        e += ld32(rsi + 0x6B0);
        s.wr<u16>(0x25A, (u16)e);
    }
    rcx = ld64(kData1233E1B0);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = 0x4A;
    reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    s.wr<u8>(0x8A0, (u8)rax);
    // 0x664e18f..0x664e1ca
    rax = ld64(rsi + 8);
    if (rax == ld64(rsi + 0x10)) goto L_664e1b8;
    rdx = s.raw(0x220);
    r8 = 0xC8;
    rcx = rax;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    st64(rsi + 8, ld64(rsi + 8) + 0xC8);
    goto L_664e1cb;
L_664e1b8:
    // 0x664e1b8..0x664e1ca
    r8 = s.raw(0x220);
    rcx = rsi;
    rdx = rax;
    boundary::sub_5aba6d0(reinterpret_cast<void*>(rcx), rdx, reinterpret_cast<void*>(r8));
L_664e1cb:
    // 0x664e1cb..0x664e1e6
    rcx = ld64(kData1233E1B0);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = (u8)s.rd<u16>(0x8A0);
    reinterpret_cast<GuardFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_664e1e7:
    // 0x664e1e7..0x664e232
    rcx = s.raw(0x5A0);
    sub_66a9ad0(reinterpret_cast<void*>(rcx));
    if (s.rd<u8>(0x778) != 3) goto L_664e233;
    rsi = s.rd<u64>(0x770);
    if (rsi == 0) goto L_664e233;
    release_object(rsi, rdx);
L_664e233:
    // 0x664e233..0x664e28c : release array elements [rbp+0x748, rbp+0x750), stride 0x28
    rdi = s.rd<u64>(0x748);
    if (rdi == 0) goto L_664e28d;
    rbx = s.rd<u64>(0x750);
L_664e24c:
    if (rdi == rbx) goto L_664e28d;
    if (ld8(rdi + 0x18) != 2) goto L_664e248;
    rsi = ld64(rdi + 8);
    if (rsi == 0) goto L_664e248;
    release_object(rsi, rdx);
L_664e248:
    // 0x664e248..0x664e28b
    rdi += 0x28;
    goto L_664e24c;
L_664e28d:
    // 0x664e28d..0x664e2d1
    if (s.rd<u8>(0x180) != 1) goto L_664e2d6;
    rcx = s.rd<u64>(0x140);
    if (rcx == 0) goto L_664e2d6;
    rdx = s.rd<u64>(0x150);
    rdx -= rcx;
    if (rdx < 0x1000) goto L_664e2d1;
    rax = ld64(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) goto L_664ef5a;
    rdx |= 0x27;
    rcx = rax;
L_664e2d1:
    // 0x664e2d1..0x664e2d5
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
L_664e2d6:
    // 0x664e2d6..0x664e2e7
    rsi = s.rd<u64>(8);
    if (rsi != 0) goto L_664e981;
    RET(0x664ebd7);

    // ---- 0x664e2e8..0x664e3ec : small late-entry blocks ----
L_664e2e8:
    // 0x664e2e8..0x664e2f7
    if ((u8)rcx != 0) RET(0x664C80A);
    s.wr<u8>(0x321, 1);
    RET(0x664C80A);
L_664e2fc:
    // 0x664e2fc..0x664e327
    s.wr<u8>(0x309, 1);
    if (s.rd<u8>(0x301) != 0) RET(0x664C9FD);
L_664e310:
    s.wr<u8>(0x301, 1);
    if (s.rd<u8>(0x33C) == 0) RET(0x664CA06);
    RET(0x664CA0D);
L_664e329:
    // 0x664e329..0x664e388
    r11 = 0;
L_664e32c:
    rsi = s.rd<u64>(0x38);
    s.wr<u64>(0x380, rsi);
    s.wr<u64>(0x388, r11);
L_664e33e:
    s.wr<u8>(0x390, (u8)rcx);
L_664e344:
    rcx = s.rd<u64>(0x60);
    s.wr<u64>(0x3A8, rcx);
    wr16(s, 0x398, ld16(s.raw(0x50)));
    rcx = 0x9D0;
    r11 = s.rd<u64>(0x8A0);
    rcx += ld64(r11 + 0x10);
    st64(reinterpret_cast<uptr>(&s.stk[0x28]), rax);
    st64(reinterpret_cast<uptr>(&s.stk[0x20]), r10);
    sub_67e6a70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9, r10, rax);
    rcx = s.raw(0x220);
    sub_66a9ad0(reinterpret_cast<void*>(rcx));
    goto L_664e3ed;

    // ---- 0x664e38a..0x664e3ec : second temp-record fill, call 0x67E7400 ----
L_664e38a:
    rsi = 0;
    rdi = s.rd<u64>(0x38);
    st64(s.raw(0x388), rdi);
    st64(s.raw(0x390), rsi);
L_664e39e:
    st8(s.raw(0x398), (u8)rcx);
L_664e3a4:
    rcx = s.rd<u64>(0x60);
    st64(s.raw(0x3B0), rcx);
    wr16(s, 0x3A0, ld16(s.raw(0x50)));
    rcx = 0x9D0;
    rsi = s.rd<u64>(0x8A0);
    rcx += ld64(rsi + 0x10);
    st64(reinterpret_cast<uptr>(&s.stk[0x30]), rax);
    st64(reinterpret_cast<uptr>(&s.stk[0x28]), r10);
    st64(reinterpret_cast<uptr>(&s.stk[0x20]), r11);
    sub_67e7400(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9, r11, r10, rax);
    rcx = s.raw(0x220);
    sub_673cb40(reinterpret_cast<void*>(rcx));

    // ---- 0x664e3ed..0x664e4ca : temporary buffer free, second array teardown ----
L_664e3ed:
    if (s.rd<u8>(0x800) != 1) goto L_664e436;
    rcx = s.rd<u64>(0x7C0);
    if (rcx == 0) goto L_664e436;
    rdx = s.rd<u64>(0x7D0);
    rdx -= rcx;
    if (rdx < 0x1000) goto L_664e431;
    rax = ld64(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) goto L_664ef5a;
    rdx |= 0x27;
    rcx = rax;
L_664e431:
    // 0x664e431..0x664e435
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
L_664e436:
    // 0x664e436..0x664e46f
    if (s.rd<u8>(0x48) != 3) goto L_664e470;
    rsi = s.rd<u64>(0x40);
    if (rsi == 0) goto L_664e470;
    release_object(rsi, rdx);
L_664e470:
    // 0x664e470..0x664e4ca
    rdi = s.rd<u64>(0x18);
    if (rdi == 0) goto L_664e971;
    rbx = s.rd<u64>(0x20);
L_664e487:
    if (rdi == rbx) goto L_664e971;
    if (ld8(rdi + 0x18) != 2) goto L_664e483;
    rsi = ld64(rdi + 8);
    if (rsi == 0) goto L_664e483;
    release_object(rsi, rdx);
L_664e483:
    rdi += 0x28;
    goto L_664e487;

    // ---- 0x664e4cc..0x664e5dc : build temp record, switch on [rbp+0x180] ----
L_664e4cc:
    rcx = 0;
L_664e4ce:
    rdx = s.rd<u64>(0x768);
    st64(s.raw(0x2B0), rdx);
    st64(s.raw(0x2B8), rcx);
L_664e4e3:
    st8(s.raw(0x2C0), (u8)rax);
L_664e4e9:
    r9 = s.raw(0x280);
    r8 = s.raw(0x288);
    rax = s.rd<u64>(0x790);
    st64(s.raw(0x2D8), rax);
    wr16(s, 0x2C8, ld16(s.raw(0x780)));
    rdi = s.raw(0x2E0);
    s.wr<u8>(0x320, 0xFF);
    rbx = s.rd<u8>(0x180);
    rax = (u8)rbx;
    if (static_cast<std::int32_t>((u32)rax) > 1) goto L_664e572;
    if ((u32)rax != 0) goto L_664e587;
    // 0x664e536..0x664e570 : copy the 0x40-byte vector image
    wr16(s, 0x2E0, ld16(s.raw(0x140)));
    wr16(s, 0x2F0, ld16(s.raw(0x150)));
    wr16(s, 0x300, ld16(s.raw(0x160)));
    wr16(s, 0x310, ld16(s.raw(0x170)));
    goto L_664e5ba;
L_664e572:
    // 0x664e572..0x664e585
    if ((u32)rax != 2) goto L_664e5c0;
    rax = s.rd<u64>(0x140);
    st64(s.raw(0x2E0), rax);
    goto L_664e5ba;
L_664e587:
    // 0x664e587..0x664e5b9 : move vector out, leave source empty
    rax = s.rd<u64>(0x150);
    st64(s.raw(0x150), 0);
    wr16(s, 0x2E0, ld16(s.raw(0x140)));
    wr16(s, 0x140, _mm_setzero_ps());
    st64(s.raw(0x2F0), rax);
L_664e5ba:
    s.wr<u8>(0x320, (u8)rbx);
L_664e5c0:
    // 0x664e5c0..0x664e5dc
    rcx = 0x9D0;
    rax = s.rd<u64>(0x8A0);
    rcx += ld64(rax + 0x10);
    st64(reinterpret_cast<uptr>(&s.stk[0x20]), rsi);
    rdx = rdi;
    sub_67e6730(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), rsi);

    // ---- 0x664e5de..0x664e6c7 : free temp vector, second record dtor ----
L_664e5de:
    if (s.rd<u8>(0x320) != 1) goto L_664e637;
    rcx = s.rd<u64>(0x2E0);
    if (rcx == 0) goto L_664e637;
    rdx = s.rd<u64>(0x2F0);
    rdx -= rcx;
    if (rdx < 0x1000) goto L_664e622;
    rax = ld64(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) goto L_664ef5a;
    rdx |= 0x27;
    rcx = rax;
L_664e622:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    st16(rdi, _mm_setzero_ps());
    st64(rdi + 0x10, 0);
L_664e637:
    // 0x664e637..0x664e687
    rcx = s.raw(0x220);
    sub_67b5160(reinterpret_cast<void*>(rcx));
    if ((u8)rbx != 1) goto L_664e688;
    rcx = s.rd<u64>(0x140);
    if (rcx == 0) goto L_664e688;
    rdx = s.rd<u64>(0x150);
    rdx -= rcx;
    if (rdx < 0x1000) goto L_664e683;
    rax = ld64(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) goto L_664ef5a;
    rdx |= 0x27;
    rcx = rax;
L_664e683:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // ---- 0x664e688..0x664e8d6 : release the frame shared_ptrs ----
L_664e688:
    if (s.rd<u8>(0x778) != 3) goto L_664e6c8;
    rsi = s.rd<u64>(0x770);
    if (rsi == 0) goto L_664e6c8;
    release_object(rsi, rdx);
L_664e6c8:
    rdi = s.rd<u64>(0x748);
    if (rdi == 0) goto L_664e722;
    rbx = s.rd<u64>(0x750);
L_664e6e1:
    if (rdi == rbx) goto L_664e722;
    if (ld8(rdi + 0x18) != 2) goto L_664e6dd;
    rsi = ld64(rdi + 8);
    if (rsi == 0) goto L_664e6dd;
    release_object(rsi, rdx);
L_664e6dd:
    rdi += 0x28;
    goto L_664e6e1;
L_664e722:
    rsi = s.rd<u64>(0x810);
    if (rsi == 0) goto L_664e759;
    release_object(rsi, rdx);
L_664e759:
    rsi = s.rd<u64>(0x800);
    if (rsi == 0) goto L_664e790;
    release_object(rsi, rdx);
L_664e790:
    rsi = s.rd<u64>(0x7F0);
    if (rsi == 0) goto L_664e7c7;
    release_object(rsi, rdx);
L_664e7c7:
    rsi = s.rd<u64>(0x7C8);
    if (rsi == 0) goto L_664e7fe;
    release_object(rsi, rdx);
L_664e7fe:
    rsi = s.rd<u64>(0x138);
    if (rsi == 0) goto L_664e835;
    release_object(rsi, rdx);
L_664e835:
    rsi = s.rd<u64>(8);
    if (rsi == 0) goto L_664e869;
    release_object(rsi, rdx);
L_664e869:
    rsi = s.rd<u64>(0x588);
    if (rsi == 0) goto L_664e8a0;
    release_object(rsi, rdx);
L_664e8a0:
    rsi = s.rd<u64>(0x888);
    if (rsi == 0) goto L_664e8d7;
    release_object(rsi, rdx);

    // ---- 0x664e8d7..0x664e9b8 : optional buffer/release and final shared_ptr ----
L_664e8d7:
    rax = (u8)s.rd<u8>(0x68);
L_664e8db:
    if ((u8)rax == 0) goto L_664e971;
    if (s.rd<u8>(0x48) != 3) goto L_664e91d;
    rsi = s.rd<u64>(0x40);
    if (rsi == 0) goto L_664e91d;
    release_object(rsi, rdx);
L_664e91d:
    rdi = s.rd<u64>(0x18);
    if (rdi == 0) goto L_664e971;
    rbx = s.rd<u64>(0x20);
L_664e930:
    if (rdi == rbx) goto L_664e971;
    if (ld8(rdi + 0x18) != 2) goto L_664e92c;
    rsi = ld64(rdi + 8);
    if (rsi == 0) goto L_664e92c;
    release_object(rsi, rdx);
L_664e92c:
    rdi += 0x28;
    goto L_664e930;
L_664e971:
    rsi = s.rd<u64>(0x858);
    if (rsi == 0) goto L_664ebd7;
    if ((u32)rsi == 0) goto L_664ebd7;
L_664e981:
    release_object(rsi, rdx);
    goto L_664ebd7;

    // ---- 0x664e9b9..0x664e9e6 : late condition, flag store ----
L_664e9b9:
    rcx = ((u32)rax != 2) ? 1u : 0u;
    rdx = s.rd<u32>(0x870);
    rdx ^= 1;
    rdx |= rcx;
    if ((u8)rdx != 0) goto L_664ec29;
L_664e9d0:
    rax = (rax & ~0xFFull) | 1u;
    if (s.rd<u8>(0x359) != 0) RET(0x664C771);
    s.wr<u8>(0x359, 1);
    RET(0x664C771);

    // ---- 0x664e9eb..0x664ea93 : visitor call with temporary shared_ptr pair ----
L_664e9eb:
    rax = 0;
L_664e9ed:
    rcx = ld64(rdi + 8);
    st64(s.raw(0x1F0), rcx);
    st64(s.raw(0x1F8), rax);
    st16u(s.raw(0x880), (u16)rsi);
L_664e9ff:
    if (ld8(rdi + 0xDF) == 1) {
        u32 e = (u16)rsi;
        e |= 0x8000;
        st16u(s.raw(0x880), (u16)e);
    }
L_664ea1e:
    rdi += 0x170;
    st16(s.raw(0x850), x.xmm0);
    rax = ld64(rbx + 8);
    if (rax != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        rax = ld64(rbx + 8);
    } else {
        rax = 0;
    }
L_664ea41:
    rcx = ld64(rbx);
    st64(s.raw(0x850), rcx);
    st64(s.raw(0x858), rax);
    rax = s.raw(0x880);
    st64(reinterpret_cast<uptr>(&s.stk[0x28]), rax);
    st64(reinterpret_cast<uptr>(&s.stk[0x20]), r14);
    rcx = s.raw(0x220);
    rbx = s.raw(0x850);
    r8 = s.raw(0x580);
    rdx = rbx;
    r9 = rdi;
    sub_66e7170(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), r14, rax);
    rcx = rbx;
    sub_7e6d0(reinterpret_cast<void*>(rcx));
    rcx = r14;
    sub_7e6d0(reinterpret_cast<void*>(rcx));

    // ---- 0x664ea94..0x664ebd6 : visitor tail, temp buffer free ----
L_664ea94:
    rdx = s.raw(0x220);
    rcx = s.rd<u64>(0x8A0);
    sub_66e6380(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_664eaa8:
    rcx = s.raw(0x220);
    sub_6775450(reinterpret_cast<void*>(rcx));
L_664eab4:
    if (s.rd<u8>(0x818) != 1) goto L_664eb5b;
    if (s.rd<u8>(0x7F8) != 3) goto L_664eb01;
    rsi = s.rd<u64>(0x7F0);
    if (rsi == 0) goto L_664eb01;
    release_object(rsi, rdx);
L_664eb01:
    rdi = s.rd<u64>(0x7C8);
    if (rdi == 0) goto L_664eb5b;
    rbx = s.rd<u64>(0x7D0);
L_664eb1a:
    if (rdi == rbx) goto L_664eb5b;
    if (ld8(rdi + 0x18) != 2) goto L_664eb16;
    rsi = ld64(rdi + 8);
    if (rsi == 0) goto L_664eb16;
    release_object(rsi, rdx);
L_664eb16:
    rdi += 0x28;
    goto L_664eb1a;
L_664eb5b:
    rsi = s.rd<u64>(0x1A8);
    if (rsi == 0) goto L_664eb92;
    release_object(rsi, rdx);
L_664eb92:
    r14 = s.rd<u64>(0x158);
L_664eb99:
    if (r14 < 0x10) goto L_664ebd7;
    rcx = s.rd<u64>(0x140);
    rdx = r14 + 1;
    if (rdx < 0x1000) goto L_664ebd2;
    rax = ld64(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) goto L_664ef5a;
    r14 += 0x28;
    rdx = r14;
    rcx = rax;
L_664ebd2:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // ---- 0x664ebd7..0x664ec28 : epilogue (xmm6..13 restore, wrapper pops, ret) ----
L_664ebd7:
    x.xmm6  = ld16(s.raw(0x8B0));
    x.xmm7  = ld16(s.raw(0x8C0));
    x.xmm8  = ld16(s.raw(0x8D0));
    x.xmm9  = ld16(s.raw(0x8E0));
    x.xmm10 = ld16(s.raw(0x8F0));
    x.xmm11 = ld16(s.raw(0x900));
    x.xmm12 = ld16(s.raw(0x910));
    x.xmm13 = ld16(s.raw(0x920));
    SAVE_STATE();
    s.entry = 0;
    return 0;

    // ---- 0x664ec29..0x664ee35 : cold late-arrival branches ----
L_664ec29:
    rcx = 0x9AE5E2EE11230427ull;
    {
        u8 cl = (rsi != rcx) ? 1 : 0;
        u8 dl = ((u32)rax != 1) ? 1 : 0;
        dl |= cl;
        if (dl != 0) goto L_664ec55;
    }
    if (s.rd<u8>(0x341) != 0) goto L_664ec6e;
    s.wr<u8>(0x341, 1);
    goto L_664ec6e;
L_664ec55:
    // 0x664ec55..0x664ec6d
    if (s.rd<u8>(0x87F) == 0) goto L_664ec7c;
    if (s.rd<u8>(0x2F9) != 0) goto L_664ec6e;
    s.wr<u8>(0x2F9, 1);
L_664ec6e:
    // 0x664ec6e..0x664ec7b
    rax = 0;
    rbx = s.rd<u64>(0x898);
    RET(0x664C771);
L_664ec7c:
    // 0x664ec7c..0x664ed46
    {
        u8 cl = (s.rd<u32>(0x1E8) == 0) ? 1 : 0;
        u8 dl = ((u32)rax != 1) ? 1 : 0;
        dl |= cl;
        dl |= (u8)r13;
        if (dl == 0) goto L_664ed4c;
    }
    if (s.stk[0x64] == 0) goto L_664ed6a;   // [rbp-0x1C]
    if ((u8)r13 != 0) goto L_664ede4;
    if (s.rd<u8>(0x223) == 0) goto L_664ee0d;
    if (s.rd<u8>(0x221) == 0) goto L_664ee21;
L_664ecc4:
    if (s.rd<u8>(0x359) != 0) goto L_664ecd4;
    s.wr<u8>(0x359, 1);
L_664ecd4:
    // 0x664ecd4..0x664ed45
    st64(s.raw(0x850), ld64(rdi + 0xC0));
    st32(s.raw(0x858), ld32(rdi + 0xC8));
    rbx = s.rd<u64>(0x898);
    r14 = rbx + 0x470;
    rdx = rbx + 0x480;
    r15 = s.raw(0x1F0);
    rcx = r15;
    sub_66a17c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rsi = s.raw(0x10);
    rcx = rsi;
    rdx = r15;
    sub_66a1820(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = s.raw(0x220);
    r9 = s.raw(0x850);
    rdx = rsi;
    r8 = r14;
    sub_66e6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    RET(0x664C76F);
L_664ed47:
    // 0x664ed47..0x664ed5c
    boundary::sub_78ed0();
L_664ed4c:
    if (s.rd<u8>(0x279) != 0) goto L_664ed5c;
    s.wr<u8>(0x279, 1);
L_664ed5c:
    rax = 0;
    rbx = s.rd<u64>(0x898);
    RET(0x664C77A);
L_664ed6a:
    // 0x664ed6a..0x664ed86
    rcx = (u32)rax - 1;
    if ((u32)rcx >= 2) goto L_664eddc;
    if (s.rd<u8>(0x279) != 0) goto L_664ec6e;
    s.wr<u8>(0x279, 1);
    goto L_664ec6e;
L_664ed8b:
    // 0x664ed8b..0x664ed96
    rcx = 0x20;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    RET(0x66483DB);
L_664ed9b:
    // 0x664ed9b..0x664eda4
    rcx = rbx;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    RET(0x664759F);
L_664eda9:
    // 0x664eda9..0x664edb7
    rcx = r12;
    r12 = rax;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    rax = r12;
    RET(0x6649F3A);
L_664edbc:
    // 0x664edbc..0x664edc7
    rcx = r13;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    r12 = 0;
    RET(0x6649F65);
L_664edcc:
    // 0x664edcc..0x664edd7
    rcx = 0x30;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    RET(0x664A188);
L_664eddc:
    // 0x664eddc..0x664edf8
    if ((u32)rax != 0) goto L_664ec6e;
L_664ede4:
    if (s.rd<u8>(0x359) != 0) goto L_664ec6e;
    s.wr<u8>(0x359, 1);
    goto L_664ec6e;
L_664edfd:
    // 0x664edfd..0x664ee08
    rcx = 0x20;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    RET(0x6647D8E);
L_664ee0d:
    // 0x664ee0d..0x664ee35
    s.wr<u8>(0x223, 1);
    if (s.rd<u8>(0x221) != 0) goto L_664ecc4;
L_664ee21:
    s.wr<u8>(0x221, 1);
    if (s.rd<u8>(0x359) == 0) goto L_664eccd;
    goto L_664ecd4;
L_664eccd:
    s.wr<u8>(0x359, 1);
    goto L_664ecd4;

    // ---- 0x664ee3a..0x664ef55 : function-local static initialisers ----
L_664ee3a:
    rcx = 0x129F9AE0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9AE0) != 0xFFFFFFFFu) RET(0x6646AB1);
    st16(s.raw(0x880), _mm_setzero_ps());
    st64(s.raw(0x580), 0xF2BE528);
    st64(s.raw(0x588), 0xD);
    rcx = 0x129F9AD0;
    rdx = s.raw(0x580);
    r8 = s.raw(0x880);
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = 0x129F9AE0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x6646AB1);
L_664eea4:
    // 0x664eea4..0x664ef0d
    rax = 0x129FB1B0;
    rsi = rcx;
    rcx = rax;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    rcx = rsi;
    if (gameData<u32>(0x129FB1B0) != 0xFFFFFFFFu) RET(0x6646AE1);
    st32(s.raw(0x220), 0);
    rcx = 0x129FB170;
    rdx = s.raw(0x220);
    r8 = s.raw(0x5A0);
    sub_9b020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = 0x6761090;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = 0x129FB1B0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    rcx = rsi;
    rbx = s.rd<u64>(0x8A0);
    RET(0x6646AE1);
L_664ef12:
    // 0x664ef12..0x664ef55
    boundary::sub_1166e0();
L_664ef17:
    rcx = 0x129CA5E0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129CA5E0) != 0xFFFFFFFFu) RET(0x6646B5A);
    rcx = 0x129CA568;
    sub_567db00(reinterpret_cast<void*>(rcx));
    rcx = 0x567DBA0;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = 0x129CA5E0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x6646B5A);

    // 0x664ef5a..0x664efd8 : allocation-failure path, data-slot indirect call, static init
L_664ef5a:
    st64(reinterpret_cast<uptr>(&s.stk[0x20]), 0);
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    {
        u64 fp = ld64(kSlotF9A8C78);
        reinterpret_cast<void (*)(void*, void*, void*, void*, u64)>(fp)(nullptr, nullptr, nullptr, nullptr, 0);
    }
L_664ef73:
    rcx = 0x129F9CA0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9CA0) != 0xFFFFFFFFu) RET(0x6647216);
    st16(s.raw(0x1A0), _mm_setzero_ps());
    st64(s.raw(0x1F0), 0xF552ED0);
    st64(s.raw(0x1F8), 6);
    rcx = 0x129F9C90;
    rdx = s.raw(0x1F0);
    r8 = s.raw(0x1A0);
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = 0x129F9CA0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x6647216);
L_664efdd:
    // 0x664efdd..0x664f042
    rcx = 0x129F9CC8;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9CC8) != 0xFFFFFFFFu) RET(0x6646E51);
    st16(s.raw(0x140), _mm_setzero_ps());
    st64(s.raw(0x1A0), 0xF515E74);
    st64(s.raw(0x1A8), 0x11);
    rcx = 0x129F9CB8;
    rdx = s.raw(0x1A0);
    r8 = s.raw(0x140);
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = 0x129F9CC8;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x6646E51);

    // 0x664f047..0x664f155 : static-init for a 3-string table
L_664f047:
    boundary::sub_75720();
    rcx = 5;
L_664f04d:
    sub_eec5a00(5);
L_664f058:
    rcx = 0x129F9330;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9330) != 0xFFFFFFFFu) RET(0x6647BD9);
    st64(reinterpret_cast<uptr>(&s.stk[0x50]), 0x129F92B0);   // [rbp-0x30]
    rbx = s.raw(0x5A0);
    rcx = rbx;
    sub_66e5eb0(reinterpret_cast<void*>(rcx));
    st64(s.raw(0x1F0), rbx);
    st64(s.raw(0x1F8), s.raw(0x5E0));
    st64(reinterpret_cast<uptr>(&s.stk[0x68]), 0x129F92B0);   // [rbp-0x18]
    rdx = s.raw(0x1F0);
    sub_7d7890(reinterpret_cast<void*>(0x129F92B0), reinterpret_cast<void*>(rdx));
    rcx = s.raw(0x220);
    st64(reinterpret_cast<uptr>(&s.stk[0x58]), rcx);          // [rbp-0x28]
    sub_66e5eb0(reinterpret_cast<void*>(rcx));
    rcx = s.raw(0x260);
    st64(reinterpret_cast<uptr>(&s.stk[0x58]), rcx);
    rdx = 0xF5B7E07;
    r8 = 0xF598D3A;
    boundary::sub_f2ea00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    st64(s.raw(0x850), s.raw(0x220));
    st64(s.raw(0x858), s.raw(0x2A0));
    rcx = 0x129F92F0;
    rdx = s.raw(0x850);
    sub_7d7890(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    boundary::sub_9b250(reinterpret_cast<void*>(s.raw(0x260)));
    boundary::sub_9b250(reinterpret_cast<void*>(s.raw(0x220)));
    boundary::sub_9b250(reinterpret_cast<void*>(s.raw(0x5A0)));
    rcx = 0x66E5F80;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = 0x129F9330;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x6647BD9);

    // 0x664f15a..0x664f2ca : repeated once-guard static initialisers
L_664f15a:
    st32(r15 + 0xE4, 0x7FFFFFFE);
    rcx = 6;
    sub_eec5a00(6);
L_664f170:
    boundary::sub_75740();
L_664f176:
    rcx = 0x129CA5E0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129CA5E0) != 0xFFFFFFFFu) RET(0x66472AD);
    rcx = 0x129CA568;
    sub_567db00(reinterpret_cast<void*>(rcx));
    rcx = 0x567DBA0;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = 0x129CA5E0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x66472AD);
L_664f1b9:
    // 0x664f1b9..0x664f1f7
    rcx = 0x129CA5E0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129CA5E0) != 0xFFFFFFFFu) RET(0x6646EE8);
    rcx = 0x129CA568;
    sub_567db00(reinterpret_cast<void*>(rcx));
    rcx = 0x567DBA0;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = 0x129CA5E0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x6646EE8);
L_664f1fc:
    // 0x664f1fc..0x664f23a
    rcx = 0x129CA5E0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129CA5E0) != 0xFFFFFFFFu) RET(0x6647CFC);
    rcx = 0x129CA568;
    sub_567db00(reinterpret_cast<void*>(rcx));
    rcx = 0x567DBA0;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = 0x129CA5E0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x6647CFC);
L_664f23f:
    // 0x664f23f..0x664f27d
    rcx = 0x129CA5E0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129CA5E0) != 0xFFFFFFFFu) RET(0x664875C);
    rcx = 0x129CA568;
    sub_567db00(reinterpret_cast<void*>(rcx));
    rcx = 0x567DBA0;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = 0x129CA5E0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x664875C);
L_664f282:
    // 0x664f282..0x664f2c0
    rcx = 0x129CA5E0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129CA5E0) != 0xFFFFFFFFu) RET(0x664836A);
    rcx = 0x129CA568;
    sub_567db00(reinterpret_cast<void*>(rcx));
    rcx = 0x567DBA0;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = 0x129CA5E0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x664836A);
L_664f2c5:
    // 0x664f2c5..0x664f2ca
    boundary::sub_75740();
    goto L_664f2cb;

    // ---- 0x664f2cb..0x664f88b : string registration / FNV-1a hash table (blocks 1-10) ----
L_664f2cb:
    // 0x664f2cb..0x664f2e3
    rcx = 0x129F9CB0;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9CB0) != 0xFFFFFFFFu) RET(0x6648B3A);
    // 0x664f2e4..0x664f312
    rdx = 0xF5C6C6C;
    r15 = s.raw(0x220);                       // lea r15,[rbp+0x220]
    rcx = r15;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    rdx = ld64(s.raw(0x230));
    if (ld64(s.raw(0x238)) < 0x10) goto L_664f313;
    r15 = ld64(s.raw(0x220));
L_664f313:
    // 0x664f313..0x664f32a
    if (rdx == 0) goto L_664f71a;
    rax = (u32)rdx & 3u;
    if (rdx >= 4) goto L_664f747;
    rcx = 0xCBF29CE484222325ull;
    r8 = 0;
    goto L_664f7a3;
L_664f747:
    // 0x664f747..0x664f7a1 : FNV-1a over qwords
    rdx &= 0xFFFFFFFFFFFFFFFCull;
    rcx = 0xCBF29CE484222325ull;
    r8 = 0;
    r9 = 0x100000001B3ull;
L_664f762:
    r10 = ld8(r15 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = ld8(r15 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = ld8(r15 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = ld8(r15 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8) goto L_664f762;
    if (rax == 0) goto L_664f7cc;
L_664f7a3:
    // 0x664f7a3..0x664f7cb : tail bytes
    r15 += r8;
    rdx = 0;
    r8 = 0x100000001B3ull;
    r9 = rcx;
L_664f7b5:
    rcx = ld8(r15 + rdx);
    rcx ^= r9;
    rcx *= r8;
    ++rdx;
    r9 = rcx;
    if (rax != rdx) goto L_664f7b5;
L_664f7cc:
    // 0x664f7cc..0x664f7ee
    st64(kData129F9CA8, rcx);
    rcx = s.raw(0x220);
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    rcx = 0x129F9CB0;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    rbx = r13;
    RET(0x6648B3A);

    // block 2
L_664f33d:
    // 0x664f33d..0x664f356
    rcx = 0x129F9370;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9370) != 0xFFFFFFFFu) RET(0x664A34B);
    // 0x664f356..0x664f384
    rdx = 0xF60CFF6;
    r15 = s.raw(0x220);
    rcx = r15;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    rdx = ld64(s.raw(0x230));
    if (ld64(s.raw(0x238)) < 0x10) goto L_664f385;
    r15 = ld64(s.raw(0x220));
L_664f385:
    // 0x664f385..0x664f39c
    if (rdx == 0) goto L_664f729;
    rax = (u32)rdx & 3u;
    if (rdx >= 4) goto L_664f7f3;
    rcx = 0xCBF29CE484222325ull;
    r8 = 0;
    goto L_664f84f;
L_664f7f3:
    // 0x664f7f3..0x664f84d
    rdx &= 0xFFFFFFFFFFFFFFFCull;
    rcx = 0xCBF29CE484222325ull;
    r8 = 0;
    r9 = 0x100000001B3ull;
L_664f80e:
    r10 = ld8(r15 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = ld8(r15 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = ld8(r15 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = ld8(r15 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8) goto L_664f80e;
    if (rax == 0) goto L_664f878;
L_664f84f:
    // 0x664f84f..0x664f877
    r15 += r8;
    rdx = 0;
    r8 = 0x100000001B3ull;
    r9 = rcx;
L_664f861:
    rcx = ld8(r15 + rdx);
    rcx ^= r9;
    rcx *= r8;
    ++rdx;
    r9 = rcx;
    if (rax != rdx) goto L_664f861;
L_664f878:
    // 0x664f878..0x664f88a (last instruction 0x664f886 call 0x73150, then chunk 6 at 0x664f88b)
    st64(kData129F9368, rcx);
    rcx = s.raw(0x220);
    boundary::sub_73150(reinterpret_cast<void*>(rcx));
    RET(0x664f88b);

    // block 3
L_664f3af:
    // 0x664f3af..0x664f3c8
    rcx = 0x129F9380;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9380) != 0xFFFFFFFFu) RET(0x664A4B6);
    // 0x664f3c8..0x664f3f6
    rdx = 0xF54FCD0;
    r12 = s.raw(0x220);
    rcx = r12;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    rdx = ld64(s.raw(0x230));
    if (ld64(s.raw(0x238)) < 0x10) goto L_664f3f7;
    r12 = ld64(s.raw(0x220));
L_664f3f7:
    // 0x664f3f7..0x664f40e
    if (rdx == 0) goto L_664f738;
    rax = (u32)rdx & 3u;
    if (rdx >= 4) RET(0x664f89c);
    rcx = 0xCBF29CE484222325ull;
    r8 = 0;
    RET(0x664f8f8);

    // block 4
L_664f421:
    // 0x664f421..0x664f43a
    rcx = 0x129F9340;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9340) != 0xFFFFFFFFu) RET(0x6649242);
    // 0x664f43a..0x664f468
    rdx = 0xF56398C;
    r12 = s.raw(0x220);
    rcx = r12;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    rdx = ld64(s.raw(0x230));
    if (ld64(s.raw(0x238)) < 0x10) goto L_664f469;
    r12 = ld64(s.raw(0x220));
L_664f469:
    // 0x664f469..0x664f480
    if (rdx == 0) RET(0x664f94c);
    rax = (u32)rdx & 3u;
    if (rdx >= 4) RET(0x664f979);
    rcx = 0xCBF29CE484222325ull;
    r8 = 0;
    RET(0x664f9d5);

    // block 5
L_664f493:
    // 0x664f493..0x664f4ac
    rcx = 0x129F9350;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9350) != 0xFFFFFFFFu) RET(0x6649A35);
    // 0x664f4ac..0x664f4da
    rdx = 0xF54FCD0;
    r13 = s.raw(0x220);
    rcx = r13;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    rdx = ld64(s.raw(0x230));
    if (ld64(s.raw(0x238)) < 0x10) goto L_664f4db;
    r13 = ld64(s.raw(0x220));
L_664f4db:
    // 0x664f4db..0x664f4f2
    if (rdx == 0) RET(0x664f95b);
    rax = (u32)rdx & 3u;
    if (rdx >= 4) RET(0x664fa29);
    rcx = 0xCBF29CE484222325ull;
    r8 = 0;
    RET(0x664fa86);

    // block 6
L_664f505:
    // 0x664f505..0x664f51e
    rcx = 0x129F9360;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9360) != 0xFFFFFFFFu) RET(0x6649AE5);
    // 0x664f51e..0x664f54c
    rdx = 0xF5DAB0B;
    rbx = s.raw(0x220);
    rcx = rbx;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    rdx = ld64(s.raw(0x230));
    if (ld64(s.raw(0x238)) < 0x10) goto L_664f54d;
    rbx = ld64(s.raw(0x220));
L_664f54d:
    // 0x664f54d..0x664f564
    if (rdx == 0) RET(0x664f96a);
    rax = (u32)rdx & 3u;
    if (rdx >= 4) RET(0x664fadb);
    rcx = 0xCBF29CE484222325ull;
    r8 = 0;
    RET(0x664fb37);

    // block 7
L_664f577:
    // 0x664f577..0x664f590
    rcx = 0x129F9220;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9220) != 0xFFFFFFFFu) RET(0x6649346);
    // 0x664f590..0x664f5be
    rdx = 0xF56398C;
    r15 = s.raw(0x220);
    rcx = r15;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    rcx = ld64(s.raw(0x230));
    if (ld64(s.raw(0x238)) < 0x10) goto L_664f5bf;
    r15 = ld64(s.raw(0x220));
L_664f5bf:
    // 0x664f5bf..0x664f5e9
    if (rcx == 0) RET(0x664fc17);
    rax = (u32)rcx & 3u;
    if (rcx >= 4) RET(0x664fb8a);
    rcx = 0xCBF29CE484222325ull;
    st64(s.raw(0x870), rcx);
    rdx = 0;
    RET(0x664fbed);

    // block 8 : no string, register a static object address
L_664f5ef:
    // 0x664f5ef..0x664f602
    rcx = 0x129FB168;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129FB168) != 0xFFFFFFFFu) RET(0x664A3AD);
    // 0x664f608..0x664f620
    rcx = 0x675DEA0;
    boundary::sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = 0x129FB168;
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    RET(0x664A3AD);

    // block 9
L_664f625:
    // 0x664f625..0x664f63e
    rcx = 0x129F9CD8;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9CD8) != 0xFFFFFFFFu) RET(0x6648F0F);
    // 0x664f63e..0x664f66c
    rdx = 0xF5DE988;
    r15 = s.raw(0x220);
    rcx = r15;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    rdx = ld64(s.raw(0x230));
    if (ld64(s.raw(0x238)) < 0x10) goto L_664f66d;
    r15 = ld64(s.raw(0x220));
L_664f66d:
    // 0x664f66d..0x664f684
    if (rdx == 0) RET(0x664fc42);
    rax = (u32)rdx & 3u;
    if (rdx >= 4) RET(0x664fc60);
    rcx = 0xCBF29CE484222325ull;
    r8 = 0;
    RET(0x664fcbc);

    // block 10
L_664f697:
    // 0x664f697..0x664f6b0
    rcx = 0x129F9CE8;
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (gameData<u32>(0x129F9CE8) != 0xFFFFFFFFu) RET(0x6648F34);
    // 0x664f6b0..0x664f6de
    rdx = 0xF5C6C6C;
    r15 = s.raw(0x220);
    rcx = r15;
    boundary::sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));
    r8 = ld64(s.raw(0x230));
    if (ld64(s.raw(0x238)) < 0x10) goto L_664f6df;
    r15 = ld64(s.raw(0x220));
L_664f6df:
    // 0x664f6df..0x664f713
    if (r8 == 0) RET(0x664fc51);
    rax = (u32)r8 & 3u;
    rcx = 0x100000001B3ull;
    if (r8 >= 4) RET(0x664fd0c);
    rdx = 0xCBF29CE484222325ull;
    r9 = 0;
    RET(0x664fd5e);

    // cold throw path reused by block 1
L_664f714:
    // 0x664f714..0x664f728
    boundary::sub_1a2800();
    rcx = 0xCBF29CE484222325ull;
    goto L_664f7cc;
L_664f71a:
    // 0x664f71a..0x664f723
    rcx = 0xCBF29CE484222325ull;
    goto L_664f7cc;
L_664f729:
    // 0x664f729..0x664f732
    rcx = 0xCBF29CE484222325ull;
    goto L_664f878;
L_664f738:
    // 0x664f738..0x664f741
    rcx = 0xCBF29CE484222325ull;
    RET(0x664f921);
}
} // namespace framebuilder
} // namespace native