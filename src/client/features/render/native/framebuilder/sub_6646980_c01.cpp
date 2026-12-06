// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
#include "client/features/render/native/framebuilder/sub_6646980_c01.h"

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
static inline void   st16p(uptr p, __m128 v) { _mm_storeu_ps(reinterpret_cast<float*>(p), v); }
static inline u64    ld64(uptr p) { return *reinterpret_cast<const u64*>(p); }
static inline u32    ld32(uptr p) { return *reinterpret_cast<const u32*>(p); }
static inline u8     ld8(uptr p)  { return *reinterpret_cast<const u8*>(p);  }
static inline u16    ld16u(uptr p) { return *reinterpret_cast<const u16*>(p); }
static inline void   st8(uptr p, u8 v) { *reinterpret_cast<u8*>(p) = v; }
static inline void   st32(uptr p, u32 v) { *reinterpret_cast<u32*>(p) = v; }
static inline void   st64(uptr p, u64 v) { *reinterpret_cast<u64*>(p) = v; }

// 16-byte frame-image access: [rbp+off] .. [rbp+off+15)
static inline __m128 ld16f(const ChunkState_6646980_c01& s, u64 off) { return s.rd<__m128>(off); }
static inline void   st16f(ChunkState_6646980_c01& s, u64 off, __m128 v) { s.wr<__m128>(off, v); }

// `call qword ptr [0xF99FFA0]`: compiler indirect-call guard, target is the RAX pointer.
static inline u64 call_guard1(u64 target, u64 rcx) {
    return reinterpret_cast<GuardFn1>(target)(reinterpret_cast<void*>(rcx));
}
static inline u64 call_guard2(u64 target, u64 rcx, u64 rdx) {
    return reinterpret_cast<GuardFn2>(target)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
}

// Eager shared_ptr release as inlined by the compiler at every refcount drop:
//   test p / je skip; lock dec [p+8] / jne skip; call [[p]] (p);
//   lock dec [p+0xC] / jne skip; call [[p]+8] (p).
static inline void release_shared(u64 p) {
    if (p == 0) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(p + 8)) != 0) return;
    u64 vt = ld64(p);
    u64 fn = ld64(vt);
    call_guard1(fn, p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(p + 0xC)) != 0) return;
    vt = ld64(p);
    fn = ld64(vt + 8);
    call_guard1(fn, p);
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

static inline u64 elem_search(void* base_ptr, u32 count, u64 key_rva) {
    // mov ... ; for (elem = base; elem != base + 16*count; elem += 16)
    //     if ([elem]->[+0x28] == imageBase()+key_rva) return elem;
    u8* base = reinterpret_cast<u8*>(base_ptr);
    const u64 key = imageBase() + key_rva;
    for (u32 i = 0; i < count; ++i) {
        u8* elem = base + (u64)i * 16u;
        u64 obj = ld64(reinterpret_cast<u64>(elem));
        if (ld64(obj + 0x28) == key) return reinterpret_cast<u64>(elem);
    }
    return 0;
}

// CHUNK 0x6648107..0x66498e8
// First instruction: 0x6648107  nop
// Last instruction:  0x66498e6  jae short 0x6649915
#if 0
0x6648107  nop
0x66498e6  jae short 0x6649915
0x66481b3  call 0xE869FF0
0x66482bb  call qword ptr [0xF99FFA0]
0x66482d6  call qword ptr [0xF99FFA0]
0x66482ec  call 0x58F330
0x66482fc  call 0x567CF50
0x664830c  call 0x567D9F0
0x6648323  call 0x567D280
0x66483c8  call qword ptr [0xF99FFA0]
0x6648428  call qword ptr [0xF99FFA0]
0x6648441  call qword ptr [0xF99FFA0]
0x6648568  call 0x9B020
0x66485d2  call 0x567DBB0
0x66485e8  call 0x567E2B0
0x66485fc  call 0x567E2B0
0x664861e  call 0xBCBF730
0x664862b  call 0x82BE0
0x6648637  call 0x82BE0
0x664866d  call qword ptr [0xF99FFA0]
0x6648684  call qword ptr [0xF99FFA0]
0x66486a6  call qword ptr [0xF99FFA0]
0x66486bd  call qword ptr [0xF99FFA0]
0x66486ca  call 0x82BE0
0x664870e  call 0xEEC5A10
0x6648724  call qword ptr [0xF99FFA0]
0x6648797  call qword ptr [0xF99FFA0]
0x66487ae  call qword ptr [0xF99FFA0]
0x6648823  call qword ptr [0xF99FFA0]
0x664883e  call qword ptr [0xF99FFA0]
0x6648a87  call 0xE86B370
0x6648ab0  call qword ptr [0xF99FFA0]
0x6648ac7  call qword ptr [0xF99FFA0]
0x6648aff  call 0xBBD7C70
0x6648b0f  call 0x4DEDD00
0x6648bc0  call 0xBCABA00
0x6648be5  call 0xBBD7F70
0x6648c38  call 0x6693320
0x6648dca  call 0x66E75F0
0x6648dd7  call 0x539DD40
0x6648e19  call 0xE86B370
0x6648e42  call qword ptr [0xF99FFA0]
0x6648e59  call qword ptr [0xF99FFA0]
0x6648e92  call 0xBBD7C70
0x6648ea2  call 0x4DEDD00
0x6649137  call 0x6698060
0x66491cc  call 0xE86B370
0x66491fe  call qword ptr [0xF99FFA0]
0x6649217  call qword ptr [0xF99FFA0]
0x66492db  call 0xE86B370
0x6649304  call qword ptr [0xF99FFA0]
0x664931b  call qword ptr [0xF99FFA0]
0x66493d5  call 0x5679DB0
0x66493fa  call 0xBBD7F70
0x664951c  call 0xE869FF0
0x664962e  call 0x5679DB0
0x66496bb  call 0x5679DB0
0x6649749  call 0x5679DB0
0x66497d6  call 0x5679DB0
0x6649867  call 0x5679DB0
#endif

static inline uintptr_t sub_6646980_c01_step(ChunkState_6646980_c01& s, XmmState_6646980_c01& x) {
    u64 rax = s.rax, rbx = s.rbx, rcx = s.rcx, rdx = s.rdx, rsi = s.rsi, rdi = s.rdi, rbp = s.rbp;
    u64 r8 = s.r8, r9 = s.r9, r10 = s.r10, r11 = s.r11, r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    __m128 xmm0 = x.xmm0, xmm1 = x.xmm1, xmm2 = x.xmm2, xmm3 = x.xmm3, xmm4 = x.xmm4;
    __m128 xmm5 = x.xmm5, xmm6 = x.xmm6, xmm7 = x.xmm7, xmm8 = x.xmm8;
    (void)rbp; (void)r9; (void)r10; (void)r11; (void)xmm5; (void)xmm6; (void)xmm7; (void)xmm8;
    u32 eax = 0, ecx = 0, edx = 0;        // 32-bit halves named as in the listing
    __m128 xmm9 = x.xmm9, xmm10 = x.xmm10, xmm11 = x.xmm11, xmm12 = x.xmm12;
    __m128 xmm13 = x.xmm13, xmm14 = x.xmm14, xmm15 = x.xmm15;
    (void)eax; (void)ecx; (void)edx;
    (void)xmm9; (void)xmm11; (void)xmm12; (void)xmm13; (void)xmm14; (void)xmm15;

    // Entries into this chunk from other chunks / the dispatcher.
    if (s.entry != 0) {
        switch (s.entry) {
        case ChunkState_6646980_c01::kEntry824B: goto L_664824B;
        case ChunkState_6646980_c01::kEntry8255: goto L_6648255;
        case ChunkState_6646980_c01::kEntry82E1: goto L_66482E1;
        case ChunkState_6646980_c01::kEntry82F2: goto L_66482F2;
        case ChunkState_6646980_c01::kEntry8312: goto L_6648312;
        case ChunkState_6646980_c01::kEntry836A: goto L_664836A;
        case ChunkState_6646980_c01::kEntry83DB: goto L_66483DB;
        case ChunkState_6646980_c01::kEntry875C: goto L_664875C;
        case ChunkState_6646980_c01::kEntry8849: goto L_6648849;
        case ChunkState_6646980_c01::kEntry884B: goto L_664884B;
        case ChunkState_6646980_c01::kEntry8A35: goto L_6648A35;
        case ChunkState_6646980_c01::kEntry8A49: goto L_6648A49;
        case ChunkState_6646980_c01::kEntry8A5E: goto L_6648A5E;
        case ChunkState_6646980_c01::kEntry8B3A: goto L_6648B3A;
        case ChunkState_6646980_c01::kEntry8DA1: goto L_6648DA1;
        case ChunkState_6646980_c01::kEntry8DA9: goto L_6648DA9;
        case ChunkState_6646980_c01::kEntry8DB2: goto L_6648DB2;
        case ChunkState_6646980_c01::kEntry8DB9: goto L_6648DB9;
        case ChunkState_6646980_c01::kEntry8DE1: goto L_6648DE1;
        case ChunkState_6646980_c01::kEntry8DF6: goto L_6648DF6;
        case ChunkState_6646980_c01::kEntry8F0F: goto L_6648F0F;
        case ChunkState_6646980_c01::kEntry8F34: goto L_6648F34;
        case ChunkState_6646980_c01::kEntry9242: goto L_6649242;
        case ChunkState_6646980_c01::kEntry9346: goto L_6649346;
        default: break;
        }
    }

L_6648107:
    // 0x6648107..0x66481b8 : parameter block at [rbp+0x5A0], then 0xE869FF0(&blk[0x68], r15)
    s.wr<u32>(0x5A4, 0u);                 // 0x6648108  mov dword ptr [rbp+0x5A4],0
    s.wr<u8>(0x5A8, 7u);                  // 0x6648112  mov byte ptr [rbp+0x5A8],7
    s.wr<u32>(0x5AC, 1u);                 // 0x6648119  mov dword ptr [rbp+0x5AC],1
    s.wr<u16>(0x5B0, 0x0101u);            // 0x6648123  mov word ptr [rbp+0x5B0],0x101
    s.wr<u8>(0x5B2, 2u);                  // 0x664812c  mov byte ptr [rbp+0x5B2],2
    s.wr<u32>(0x5B4, 0u);                 // 0x6648133  mov dword ptr [rbp+0x5B4],0
    s.wr<u8>(0x5B8, 0u);                  // 0x664813d  mov byte ptr [rbp+0x5B8],0
    xmm0 = _mm_setzero_ps();              // 0x6648144  pxor xmm0,xmm0
    st16f(s, 0x5BC, xmm0);                // 0x6648148  movdqu [rbp+0x5BC],xmm0
    st16f(s, 0x5C8, xmm0);                // 0x6648150  movdqu [rbp+0x5C8],xmm0
    s.wr<u8>(0x5D8, 8u);                  // 0x6648158  mov byte ptr [rbp+0x5D8],8
    s.wr<u64>(0x5DC, 0ull);               // 0x664815f  mov qword ptr [rbp+0x5DC],0
    s.wr<u32>(0x5E4, 0u);                 // 0x664816a  mov dword ptr [rbp+0x5E4],0
    s.wr<u8>(0x5E8, 8u);                  // 0x6648174  mov byte ptr [rbp+0x5E8],8
    s.wr<u64>(0x5EC, 0ull);               // 0x664817b  mov qword ptr [rbp+0x5EC],0
    s.wr<u64>(0x5F2, 0ull);               // 0x6648186  mov qword ptr [rbp+0x5F2],0
    s.wr<u8>(0x5FA, 0xFFu);               // 0x6648191  mov byte ptr [rbp+0x5FA],0xFF
    rax = s.rd<u64>(0x7C0);               // 0x6648198  mov rax,[rbp+0x7C0]
    s.wr<u64>(0x600, rax);                // 0x664819f  mov [rbp+0x600],rax
    r12 = s.raw(0x608);                   // 0x66481a6  lea r12,[rbp+0x608]
    rcx = r12;                            // 0x66481ad  mov rcx,r12
    rdx = r15;                            // 0x66481b0  mov rdx,r15
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66481b3  call 0xE869FF0
    // 0x66481b8  nop

    // 0x66481b9..0x66481e6 : move temp, classify byte [rbp+0x180]
    rax = s.rd<u64>(0x840);               // 0x66481b9  mov rax,[rbp+0x840]
    s.wr<u64>(0x680, rax);                // 0x66481c0  mov [rbp+0x680],rax
    s.wr<u64>(0x840, 0ull);               // 0x66481c7  mov qword ptr [rbp+0x840],0
    s.wr<u8>(0x6C8, 0xFFu);               // 0x66481d2  mov byte ptr [rbp+0x6C8],0xFF
    rax = s.rd<u8>(0x180);                // 0x66481d9  movzx eax,byte ptr [rbp+0x180]
    ecx = static_cast<u32>(static_cast<u8>(rax)); // 0x66481e0  movzx ecx,al
    if (static_cast<std::int32_t>(ecx) > 1) goto L_664822F; // 0x66481e3  cmp ecx,1
                                                           // 0x66481e6  jg short 0x664822F
    if (ecx != 0) goto L_6648CE0;         // 0x66481e8  test ecx,ecx
                                          // 0x66481ea  jne 0x6648CE0
    xmm0 = s.rd<__m128>(0x140);           // 0x66481f0  movdqa xmm0,[rbp+0x140]
    xmm1 = s.rd<__m128>(0x150);           // 0x66481f8  movaps xmm1,[rbp+0x150]
    xmm2 = s.rd<__m128>(0x160);           // 0x66481ff  movaps xmm2,[rbp+0x160]
    xmm3 = s.rd<__m128>(0x170);           // 0x6648206  movaps xmm3,[rbp+0x170]
    st16f(s, 0x688, xmm0);                // 0x664820d  movdqu [rbp+0x688],xmm0
    st16f(s, 0x698, xmm1);                // 0x6648215  movups [rbp+0x698],xmm1
    st16f(s, 0x6A8, xmm2);                // 0x664821c  movups [rbp+0x6A8],xmm2
    st16f(s, 0x6B8, xmm3);                // 0x6648223  movups [rbp+0x6B8],xmm3
    goto L_6648D13;                       // 0x664822a  jmp 0x6648D13

L_664822F:
    // 0x664822f..0x6648246 : mode 2 copies one qword
    if (ecx != 2) goto L_6648D19;         // 0x664822f  cmp ecx,2
                                          // 0x6648232  jne 0x6648D19
    rcx = s.rd<u64>(0x140);               // 0x6648238  mov rcx,[rbp+0x140]
    s.wr<u64>(0x688, rcx);                // 0x664823f  mov [rbp+0x688],rcx
    goto L_6648D13;                       // 0x6648246  jmp 0x6648D13

L_664824B:
    // 0x664824b..0x664825e : follow [rsi]->[+0x18]->[0]
    rax = ld64(rsi);                      // 0x664824b  mov rax,[rsi]
    rax = ld64(rax + 0x18);               // 0x664824e  mov rax,[rax+0x18]
    rsi = ld64(rax);                      // 0x6648252  mov rsi,[rax]
L_6648255:
    // 0x6648255..0x66482dc : temp shared_ptr at [rbp+0x220], copies into [rbp+0x850] later
    if (rsi == 0) return 0x664C2A1;       // 0x6648255  test rsi,rsi
                                          // 0x6648258  je 0x664C2A1
    rax = s.rd<u64>(0x8A0);               // 0x664825e  mov rax,[rbp+0x8A0]
    rsi = ld64(rax);                      // 0x6648265  mov rsi,[rax]
    rax = s.rd<u64>(0x880);               // 0x6648268  mov rax,[rbp+0x880]
    xmm0 = _mm_setzero_ps();              // 0x664826f  xorps xmm0,xmm0
    st16f(s, 0x220, xmm0);                // 0x6648272  movaps [rbp+0x220],xmm0
    rcx = ld64(rax + 8);                  // 0x6648279  mov rcx,[rax+8]
    if (rcx == 0) goto L_6649191;         // 0x664827d  test rcx,rcx
                                          // 0x6648280  je 0x6649191
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8)); // 0x6648286  lock inc dword ptr [rcx+8]
    r15 = s.rd<u64>(0x228);               // 0x664828a  mov r15,[rbp+0x228]
    xmm0 = ld16(rax);                     // 0x6648291  movups xmm0,[rax]
    st16f(s, 0x220, xmm0);                // 0x6648294  movaps [rbp+0x220],xmm0
    rbx = r14;                            // 0x664829e  mov rbx,r14
    if (r15 == 0) goto L_66491A9;         // 0x664829b  test r15,r15
                                          // 0x66482a1  je 0x66491A9
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_66491A9; // 0x66482a7  lock dec dword ptr [r15+8]
                                          // 0x66482ac  jne 0x66491A9
    rax = ld64(r15);                      // 0x66482b2  mov rax,[r15]
    rax = ld64(rax);                      // 0x66482b5  mov rax,[rax]
    rcx = r15;                            // 0x66482b8  mov rcx,r15
    call_guard1(rax, rcx);                // 0x66482bb  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_66491A9; // 0x66482c1  lock dec dword ptr [r15+0xC]
                                          // 0x66482c6  jne 0x66491A9
    rax = ld64(r15);                      // 0x66482cc  mov rax,[r15]
    rax = ld64(rax + 8);                  // 0x66482cf  mov rax,[rax+8]
    rcx = r15;                            // 0x66482d3  mov rcx,r15
    call_guard1(rax, rcx);                // 0x66482d6  call qword ptr [0xF99FFA0]
    goto L_66491A9;                       // 0x66482dc  jmp 0x66491A9

L_66482E1:
    // 0x66482e1..0x6648328 : field setup on r15 object
    r8 += 0x20;                           // 0x66482e1  add r8,0x20
    rcx = r15 + 0x80;                     // 0x66482e5  lea rcx,[r15+0x80]
    boundary::sub_58f330(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66482ec  call 0x58F330
    // 0x66482f1  nop
L_66482F2:
    rdx = s.raw(0x880);                   // 0x66482f2  lea rdx,[rbp+0x880]
    rcx = r15;                            // 0x66482f9  mov rcx,r15
    sub_567cf50(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66482fc  call 0x567CF50
    // 0x6648301  nop
    rcx = r15 + 0x40;                     // 0x6648302  lea rcx,[r15+0x40]
    r13 = 1;                              // 0x6648306  mov r13b,1
    rdx = rbx;                            // 0x6648309  mov rdx,rbx
    sub_567d9f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x664830c  call 0x567D9F0
    // 0x6648311  nop
L_6648312:
    rdx = s.raw(0x220);                   // 0x6648312  lea rdx,[rbp+0x220]
    r8 = s.raw(0x880);                    // 0x6648319  lea r8,[rbp+0x880]
    rcx = r15;                            // 0x6648320  mov rcx,r15
    sub_567d280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6648323  call 0x567D280
    // 0x6648328  nop

    // 0x6648329..0x6648375 : rbx = new object, refcount swap
    rbx = s.rd<u64>(0x220);               // 0x6648329  mov rbx,[rbp+0x220]
    r15 = ld64(rbx + 0x20);               // 0x6648330  mov r15,[rbx+0x20]
    if (r15 == 0) goto L_66483B5;         // 0x6648334  test r15,r15
                                          // 0x6648337  je short 0x66483B5
L_6648339:
    st8(rbx + 0x30, 1);                   // 0x6648339  mov byte ptr [rbx+0x30],1
L_664833D:
    r15 = ld64(r15);                      // 0x664833d  mov r15,[r15]
    if (r15 == 0) goto L_6648375;         // 0x6648340  test r15,r15
                                          // 0x6648343  je short 0x6648375
    rax = gameData<u32>(kData129CA5E0);   // 0x6648345  mov eax,[0x129CA5E0]
    ecx = gameData<u32>(kData128767C8);   // 0x664834b  mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);            // 0x6648351  mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);            // 0x664835a  mov rcx,[rdx+rcx*8]
    if (static_cast<std::int32_t>(rax) > ld32(rcx + 4)) return 0x664F282; // 0x664835e  cmp eax,[rcx+4]
                                          // 0x6648364  jg 0x664F282
L_664836A:
    if (ld8(r15 + 0x10) != 0) goto L_66486CF; // 0x664836a  cmp byte ptr [r15+0x10],0
                                          // 0x664836f  jne 0x66486CF
L_6648375:
    // 0x6648375..0x66483a4 : grow record array at [rbp+0x220]
    s.wr<u64>(0x2A0, 0ull);               // 0x6648375  mov qword ptr [rbp+0x2A0],0
    rax = s.rd<u64>(0x90);                // 0x6648380  mov rax,[rbp+0x90]
    if (rax == 0) goto L_6648509;         // 0x6648387  test rax,rax
                                          // 0x664838a  je 0x6648509
    rcx = 0x07FFFFFFFFFFFFFFull;          // 0x6648390  mov rcx,0x7FFFFFFFFFFFFFF
    rdx = rax;                            // 0x664839a  mov rdx,rax
    rdx &= rcx;                           // 0x664839d  and rdx,rcx
    if (rdx != 1) goto L_664845D;         // 0x66483a0  cmp rdx,1
                                          // 0x66483a4  jne 0x664845D
    rcx = s.raw(0x10);                    // 0x66483aa  lea rcx,[rbp+0x10]
    rdx = 0;                              // 0x66483ae  xor edx,edx
    goto L_66484E7;                       // 0x66483b0  jmp 0x66484E7
L_66483B5:
    // 0x66483b5..0x664845d : allocate 0x20-byte node (vtable 0xF09AA70, refcounts 0x100000001)
    rcx = gameData<u64>(kData1233E1A8);   // 0x66483b5  mov rcx,[0x1233E1A8]
    rax = ld64(rcx);                      // 0x66483bc  mov rax,[rcx]
    rax = ld64(rax + 8);                  // 0x66483bf  mov rax,[rax+8]
    rdx = 0x20;                           // 0x66483c3  mov edx,0x20
    rax = call_guard2(rax, rcx, rdx);     // 0x66483c8  call qword ptr [0xF99FFA0]
    // 0x66483ce  nop
    r15 = rax;                            // 0x66483cf  mov r15,rax
    if (rax == 0) return 0x664ED8B;       // 0x66483d2  test rax,rax
                                          // 0x66483d5  je 0x664ED8B
L_66483DB:
    rax = r15;                            // 0x66483db  mov rax,r15
    rcx = 0x100000001ull;                 // 0x66483de  mov rcx,0x100000001
    st64(r15 + 8, rcx);                   // 0x66483e8  mov [r15+8],rcx
    rcx = imageBase() + kDataF09AA70;     // 0x66483ec  lea rcx,[0xF09AA70]
    st64(r15, rcx);                       // 0x66483f3  mov [r15],rcx
    r15 += 0x10;                          // 0x66483f6  add r15,0x10
    xmm0 = _mm_setzero_ps();              // 0x66483fa  xorps xmm0,xmm0
    st16p(rax + 0x10, xmm0);              // 0x66483fd  movups [rax+0x10],xmm0
    st64(rbx + 0x20, r15);                // 0x6648401  mov [rbx+0x20],r15
    r12 = ld64(rbx + 0x28);               // 0x6648405  mov r12,[rbx+0x28]
    st64(rbx + 0x28, rax);                // 0x6648409  mov [rbx+0x28],rax
    if (r12 == 0) goto L_6648339;         // 0x664840d  test r12,r12
                                          // 0x6648410  je 0x6648339
    release_shared(r12);                  // 0x6648416..0x6648441 (lock dec / two virtual calls)
    // 0x664841c  jne short 0x6648447 ; 0x6648434  jne short 0x6648447
L_6648447:
    r15 = ld64(rbx + 0x20);               // 0x6648447  mov r15,[rbx+0x20]
    st8(rbx + 0x30, 1);                   // 0x664844b  mov byte ptr [rbx+0x30],1
    if (r15 != 0) goto L_664833D;         // 0x664844f  test r15,r15
                                          // 0x6648452  jne 0x664833D
    goto L_66486CF;                       // 0x6648458  jmp 0x66486CF

L_664845D:
    // 0x664845d..0x66484e5 : copy (rax & 0x7FFF..) elements of 16 bytes, two per iteration
    rax -= 1;                             // 0x664845d  dec rax
    rax &= rcx;                           // 0x6648460  and rax,rcx
    rax += 1;                             // 0x6648463  inc rax
    r8 = rax;                             // 0x6648466  mov r8,rax
    r8 &= 0xFFFFFFFFFFFFFFFEull;          // 0x6648469  and r8,0xFFFFFFFFFFFFFFFE
    rcx = s.raw(0x10);                    // 0x664846d  lea rcx,[rbp+0x10]
    rdx = 0;                              // 0x6648471  xor edx,edx
    // 0x6648473  nop [rax+rax]
    do {
        rdx <<= 5;                        // 0x6648480  shl rdx,5
        xmm0 = ld16(rcx);                 // 0x6648484  movups xmm0,[rcx]
        xmm1 = ld16(rcx + 0x10);          // 0x6648487  movups xmm1,[rcx+0x10]
        st16f(s, rdx + 0x230, xmm1);      // 0x664848b  movups [rbp+rdx+0x230],xmm1
        st16f(s, rdx + 0x220, xmm0);      // 0x6648493  movups [rbp+rdx+0x220],xmm0
        rdx = s.rd<u64>(0x2A0);           // 0x664849b  mov rdx,[rbp+0x2A0]
        rdx += 1;                         // 0x66484a2  inc rdx
        s.wr<u64>(0x2A0, rdx);            // 0x66484a5  mov [rbp+0x2A0],rdx
        rdx <<= 5;                        // 0x66484ac  shl rdx,5
        xmm0 = ld16(rcx + 0x20);          // 0x66484b0  movups xmm0,[rcx+0x20]
        xmm1 = ld16(rcx + 0x30);          // 0x66484b4  movups xmm1,[rcx+0x30]
        st16f(s, rdx + 0x230, xmm1);      // 0x66484b8  movups [rbp+rdx+0x230],xmm1
        st16f(s, rdx + 0x220, xmm0);      // 0x66484c0  movups [rbp+rdx+0x220],xmm0
        rdx = s.rd<u64>(0x2A0);           // 0x66484c8  mov rdx,[rbp+0x2A0]
        rdx += 1;                         // 0x66484cf  inc rdx
        s.wr<u64>(0x2A0, rdx);            // 0x66484d2  mov [rbp+0x2A0],rdx
        rcx += 0x40;                      // 0x66484d9  add rcx,0x40
        r8 -= 2;                          // 0x66484dd  add r8,0xFFFFFFFFFFFFFFFE
    } while (r8 != 0);                    // 0x66484e1  jne short 0x6648480
    if ((rax & 1) == 0) goto L_6648509;   // 0x66484e3  test al,1
                                          // 0x66484e5  je short 0x6648509
L_66484E7:
    // 0x66484e7..0x6648502 : odd tail element
    rdx <<= 5;                            // 0x66484e7  shl rdx,5
    xmm0 = ld16(rcx);                     // 0x66484eb  movups xmm0,[rcx]
    xmm1 = ld16(rcx + 0x10);              // 0x66484ee  movups xmm1,[rcx+0x10]
    st16f(s, rdx + 0x230, xmm1);          // 0x66484f2  movups [rbp+rdx+0x230],xmm1
    st16f(s, rdx + 0x220, xmm0);          // 0x66484fa  movups [rbp+rdx+0x220],xmm0
    s.wr<u64>(0x2A0, s.rd<u64>(0x2A0) + 1); // 0x6648502  inc qword ptr [rbp+0x2A0]

L_6648509:
    // 0x6648509..0x6648568 : 0x20-byte key at [rbp+0x740], call 0x9B020(&[rbp+0x760], &param, &[rbp+0x7C0])
    s.wr<u64>(0x748, 0ull);               // 0x6648509  mov qword ptr [rbp+0x748],0
    s.wr<u64>(0x750, 7ull);               // 0x6648514  mov qword ptr [rbp+0x750],7
    s.wr<u64>(0x758, 0xFull);             // 0x664851f  mov qword ptr [rbp+0x758],0xF
    rax = s.rd<u32>(0x1F0);               // 0x664852a  mov eax,[rbp+0x1F0]
    ecx = s.rd<u32>(0x1F3);               // 0x6648530  mov ecx,[rbp+0x1F3]
    s.wr<u32>(0x740, static_cast<u32>(rax)); // 0x6648536  mov [rbp+0x740],eax
    s.wr<u32>(0x743, static_cast<u32>(ecx)); // 0x664853c  mov [rbp+0x743],ecx
    s.wr<u8>(0x747, 0u);                  // 0x6648542  mov byte ptr [rbp+0x747],0
    rcx = s.raw(0x760);                   // 0x6648549  lea rcx,[rbp+0x760]
    s.wr<u32>(0x5A0, 0u);                 // 0x6648550  mov dword ptr [rbp+0x5A0],0
    rdx = s.raw(0x5A0);                   // 0x664855a  lea rdx,[rbp+0x5A0]
    r8 = s.raw(0x7C0);                    // 0x6648561  lea r8,[rbp+0x7C0]
    sub_9b020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6648568  call 0x9B020
    // 0x664856d  nop

    // 0x664856e..0x6648601 : fill [rbp+0x7A0], then per-element 0x567DBB0 over [rbp+0x230]
    xmm0 = _mm_setzero_ps();              // 0x664856e  xorps xmm0,xmm0
    st16f(s, 0x7A0, xmm0);                // 0x6648571  movups [rbp+0x7A0],xmm0
    s.wr<u64>(0x7B0, 0ull);               // 0x6648578  mov qword ptr [rbp+0x7B0],0
    r14 = s.rd<u64>(0x2A0);               // 0x6648583  mov r14,[rbp+0x2A0]
    if (r14 == 0) goto L_66485DA;         // 0x664858a  test r14,r14
                                          // 0x664858d  je short 0x66485DA
    r14 <<= 5;                            // 0x664858f  shl r14,5
    r15 = s.raw(0x230);                   // 0x6648593  lea r15,[rbp+0x230]
    r12 = s.raw(0x5A0);                   // 0x664859a  lea r12,[rbp+0x5A0]
    goto L_66485BA;                       // 0x66485a1  jmp short 0x66485BA
L_66485B0:
    // 0x66485b0  add r15,0x20
    r15 += 0x20;                          // 0x66485b0  add r15,0x20
    r14 -= 0x20;                          // 0x66485b4  add r14,0xFFFFFFFFFFFFFFE0
    if (r14 == 0) goto L_66485DA;         // 0x66485b8  je short 0x66485DA
L_66485BA:
    if (ld64(r15 - 8) == 0) goto L_66485B0; // 0x66485ba  cmp qword ptr [r15-8],0
                                          // 0x66485bf  je short 0x66485B0
    r8 = r15 - 0x10;                      // 0x66485c1  lea r8,[r15-0x10]
    rcx = s.raw(0x760);                   // 0x66485c5  lea rcx,[rbp+0x760]
    rdx = r12;                            // 0x66485cc  mov rdx,r12
    r9 = r15;                             // 0x66485cf  mov r9,r15
    sub_567dbb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x66485d2  call 0x567DBB0
    // 0x66485d7  nop
    goto L_66485B0;                       // 0x66485d8  jmp short 0x66485B0

L_66485DA:
    // 0x66485da..0x66486c3 : two 0x567E2B0 destroys, 0xBCBF730, boundary destroys, refcount drop
    rcx = s.raw(0x7C0);                   // 0x66485da  lea rcx,[rbp+0x7C0]
    rdx = s.raw(0x740);                   // 0x66485e1  lea rdx,[rbp+0x740]
    sub_567e2b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66485e8  call 0x567E2B0
    // 0x66485ed  nop
    rcx = s.raw(0x5A0);                   // 0x66485ee  lea rcx,[rbp+0x5A0]
    rdx = s.raw(0x7C0);                   // 0x66485f5  lea rdx,[rbp+0x7C0]
    sub_567e2b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66485fc  call 0x567E2B0
    // 0x6648601  nop
    s.wr<u8>(0x618, static_cast<u8>(r13)); // 0x6648602  mov [rbp+0x618],r13b
    rdx = s.raw(0x1A0);                   // 0x6648609  lea rdx,[rbp+0x1A0]
    r8 = s.raw(0x5A0);                    // 0x6648610  lea r8,[rbp+0x5A0]
    rcx = s.rd<u64>(0x1E8);               // 0x6648617  mov rcx,[rbp+0x1E8]
    sub_bcbf730(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x664861e  call 0xBCBF730
    // 0x6648623  nop
    rcx = s.raw(0x5A0);                   // 0x6648624  lea rcx,[rbp+0x5A0]
    boundary::sub_82be0(reinterpret_cast<void*>(rcx)); // 0x664862b  call 0x82BE0
    rcx = s.raw(0x7C0);                   // 0x6648630  lea rcx,[rbp+0x7C0]
    boundary::sub_82be0(reinterpret_cast<void*>(rcx)); // 0x6648637  call 0x82BE0
    rax = ld64(rbx + 0x20);               // 0x664863c  mov rax,[rbx+0x20]
    xmm0 = s.rd<__m128>(0x1A0);           // 0x6648640  movaps xmm0,[rbp+0x1A0]
    xmm1 = _mm_setzero_ps();              // 0x6648647  xorps xmm1,xmm1
    st16f(s, 0x1A0, xmm1);                // 0x664864a  movaps [rbp+0x1A0],xmm1
    r14 = ld64(rax + 8);                  // 0x6648651  mov r14,[rax+8]
    st16p(rax, xmm0);                     // 0x6648655  movups [rax],xmm0
    release_shared(r14);                  // 0x6648658..0x6648684 (test/je 0x664868A)
    r14 = s.rd<u64>(0x1A8);               // 0x664868a  mov r14,[rbp+0x1A8]
    release_shared(r14);                  // 0x6648691..0x66486bd (test/je 0x66486C3)
    // 0x66486c3  lea rcx,[rbp+0x740]
    rcx = s.raw(0x740);                   // 0x66486c3  lea rcx,[rbp+0x740]
    boundary::sub_82be0(reinterpret_cast<void*>(rcx)); // 0x66486ca  call 0x82BE0
L_66486CF:
    // 0x66486cf..0x6648756 : shared_ptr temp -> [rbp+0x850], 0xEEC5A10([rbp+0x598]), guard call
    xmm0 = _mm_setzero_ps();              // 0x66486cf  xorps xmm0,xmm0
    st16f(s, 0x850, xmm0);                // 0x66486d2  movaps [rbp+0x850],xmm0
    rax = ld64(rbx + 0x28);               // 0x66486d9  mov rax,[rbx+0x28]
    if (rax == 0) {                       // 0x66486dd  test rax,rax
        rax = 0;                          // 0x66486ec  xor eax,eax
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x66486e2  lock inc dword ptr [rax+8]
        rax = ld64(rbx + 0x28);           // 0x66486e6  mov rax,[rbx+0x28]
    }
    r14 = s.rd<u8>(0x898);                // 0x66486ee  mov r14b,[rbp+0x898]
    rcx = s.rd<u64>(0x598);               // 0x66486f5  mov rcx,[rbp+0x598]
    rbx = ld64(rbx + 0x20);               // 0x66486fc  mov rbx,[rbx+0x20]
    st64(s.raw(0x850), rbx);              // 0x6648700  mov [rbp+0x850],rbx
    st64(s.raw(0x858), rax);              // 0x6648707  mov [rbp+0x858],rax
    sub_eec5a10(reinterpret_cast<void*>(rcx)); // 0x664870e  call 0xEEC5A10
    rcx = ld64(imageBase() + kData1233E1B0); // 0x6648713  mov rcx,[0x1233E1B0]
    rax = ld64(rcx);                      // 0x664871a  mov rax,[rcx]
    rax = ld64(rax + 0x10);               // 0x664871d  mov rax,[rax+0x10]
    rdx = static_cast<u32>(r14);          // 0x6648721  mov edx,r14d
    call_guard2(rax, rcx, rdx);           // 0x6648724  call qword ptr [0xF99FFA0]
    // 0x664872a  nop

    // 0x664872b..0x66487c3 : follow [rbx] tagged pointer, TLS guard, rbx = [rbx]->[+0x18]->[0]
    r14 = ld64(rbx);                      // 0x664872b  mov r14,[rbx]
    if (r14 == 0) return 0x664D484;       // 0x664872e  test r14,r14
                                          // 0x6648731  je 0x664D484
    rax = gameData<u32>(kData129CA5E0);   // 0x6648737  mov eax,[0x129CA5E0]
    ecx = gameData<u32>(kData128767C8);   // 0x664873d  mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);            // 0x6648743  mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);            // 0x664874c  mov rcx,[rdx+rcx*8]
    if (static_cast<std::int32_t>(rax) > ld32(rcx + 4)) return 0x664F23F; // 0x6648750  cmp eax,[rcx+4]
                                          // 0x6648756  jg 0x664F23F
L_664875C:
    if (ld8(r14 + 0x10) != 1) return 0x664D484; // 0x664875c  cmp byte ptr [r14+0x10],1
                                          // 0x6648761  jne 0x664D484
    rax = ld64(rbx + 8);                  // 0x6648767  mov rax,[rbx+8]
    if (rax != 0) {                       // 0x664876b  test rax,rax
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x6648770  lock inc dword ptr [rax+8]
        rax = ld64(rbx);                  // 0x6648774  mov rax,[rbx]
        r14 = ld64(rbx + 8);              // 0x6648777  mov r14,[rbx+8]
        rax = ld64(rax + 0x18);           // 0x664877b  mov rax,[rax+0x18]
        rbx = ld64(rax);                  // 0x664877f  mov rbx,[rax]
        release_shared(r14);              // 0x6648782..0x66487ae (test/je 0x66487C0)
        goto L_66487C0;
    }
    rax = ld64(rbx);                      // 0x66487b6  mov rax,[rbx]
    rax = ld64(rax + 0x18);               // 0x66487b9  mov rax,[rax+0x18]
    rbx = ld64(rax);                      // 0x66487bd  mov rbx,[rax]
L_66487C0:
    if (rbx == 0) return 0x664D484;       // 0x66487c0  test rbx,rbx
                                          // 0x66487c3  je 0x664D484
    rax = s.rd<u64>(0x8A0);               // 0x66487c9  mov rax,[rbp+0x8A0]
    rbx = ld64(rax);                      // 0x66487d0  mov rbx,[rax]
    rax = s.rd<u64>(0x850);               // 0x66487d3  mov rax,[rbp+0x850]
    xmm0 = _mm_setzero_ps();              // 0x66487da  xorps xmm0,xmm0
    st16f(s, 0x220, xmm0);                // 0x66487dd  movaps [rbp+0x220],xmm0
    rcx = ld64(rax + 8);                  // 0x66487e4  mov rcx,[rax+8]
    if (rcx == 0) goto L_664929D;         // 0x66487e8  test rcx,rcx
                                          // 0x66487eb  je 0x664929D
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8)); // 0x66487f1  lock inc dword ptr [rcx+8]
    r14 = s.rd<u64>(0x228);               // 0x66487f5  mov r14,[rbp+0x228]
    xmm0 = ld16(rax);                     // 0x66487fc  movups xmm0,[rax]
    st16f(s, 0x220, xmm0);                // 0x66487ff  movaps [rbp+0x220],xmm0
    if (r14 == 0) goto L_66492B2;         // 0x6648806  test r14,r14
                                          // 0x6648809  je 0x66492B2
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_66492B2; // 0x664880f  lock dec dword ptr [r14+8]
                                          // 0x6648814  jne 0x66492B2
    rax = ld64(r14);                      // 0x664881a  mov rax,[r14]
    rax = ld64(rax);                      // 0x664881d  mov rax,[rax]
    rcx = r14;                            // 0x6648820  mov rcx,r14
    call_guard1(rax, rcx);                // 0x6648823  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_66492B2; // 0x6648829  lock dec dword ptr [r14+0xC]
                                          // 0x664882e  jne 0x66492B2
    rax = ld64(r14);                      // 0x6648834  mov rax,[r14]
    rax = ld64(rax + 8);                  // 0x6648837  mov rax,[rax+8]
    rcx = r14;                            // 0x664883b  mov rcx,r14
    call_guard1(rax, rcx);                // 0x664883e  call qword ptr [0xF99FFA0]
    goto L_66492B2;                       // 0x6648844  jmp 0x66492B2

L_6648849:
    rdx = 0;                              // 0x6648849  xor edx,edx
L_664884B:
    // 0x664884b..0x66488cc : append scaled vertices from [rsi+0x268] into [rbp+0x618]
    rax = s.raw(0x618);                   // 0x664884b  lea rax,[rbp+0x618]
    rcx = ld64(rsi + 0x268);              // 0x6648852  mov rcx,[rsi+0x268]
    ecx = ld32(rcx + 0x28);               // 0x6648859  mov ecx,[rcx+0x28]
    if (rcx == 0) goto L_66488CE;         // 0x664885c  test rcx,rcx
                                          // 0x664885f  je short 0x66488CE
    r8 = s.rd<u64>(0x688);                // 0x6648861  mov r8,[rbp+0x688]
    r9 = ld64(rsi + 0x268);               // 0x6648868  mov r9,[rsi+0x268]
    r9 = ld64(r9 + 0x40);                 // 0x664886f  mov r9,[r9+0x40]
    rcx <<= 4;                            // 0x6648873  shl rcx,4
    r10 = 0;                              // 0x6648877  xor r10d,r10d
    r8 <<= 4;                             // 0x664887a  shl r8,4
    do {
        xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r9 + r10));        // 0x664887e  movss xmm0,[r9+r10]
        _mm_store_ss(reinterpret_cast<float*>(rax + r8), xmm0);             // 0x6648884  movss [rax+r8],xmm0
        xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r9 + r10 + 4));    // 0x664888a  movss xmm0,[r9+r10+4]
        _mm_store_ss(reinterpret_cast<float*>(rax + r8 + 4), xmm0);         // 0x6648891  movss [rax+r8+4],xmm0
        xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r9 + r10 + 8));    // 0x6648898  movss xmm0,[r9+r10+8]
        _mm_store_ss(reinterpret_cast<float*>(rax + r8 + 8), xmm0);         // 0x664889f  movss [rax+r8+8],xmm0
        xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r9 + r10 + 0xC));  // 0x66488a6  movss xmm0,[r9+r10+0xC]
        _mm_store_ss(reinterpret_cast<float*>(rax + r8 + 0xC), xmm0);       // 0x66488ad  movss [rax+r8+0xC],xmm0
        r8 = s.rd<u64>(0x688);            // 0x66488b4  mov r8,[rbp+0x688]
        r8 += 1;                          // 0x66488bb  inc r8
        s.wr<u64>(0x688, r8);             // 0x66488be  mov [rbp+0x688],r8
        r10 += 0x10;                      // 0x66488c5  add r10,0x10
    } while (rcx != r10);                 // 0x66488c9  cmp rcx,r10
                                          // 0x66488cc  jne short 0x664887A
L_66488CE:
    xmm0 = ld16(rsi + 0x278);             // 0x66488ce  movups xmm0,[rsi+0x278]
    st16f(s, 0x690, xmm0);                // 0x66488d5  movups [rbp+0x690],xmm0
    xmm1 = ld16(rsi + 0x288);             // 0x66488dc  movups xmm1,[rsi+0x288]
    st16f(s, 0x6A0, xmm1);                // 0x66488e3  movups [rbp+0x6A0],xmm1
    xmm2 = ld16(rsi + 0x298);             // 0x66488ea  movups xmm2,[rsi+0x298]
    st16f(s, 0x6B0, xmm2);                // 0x66488f1  movups [rbp+0x6B0],xmm2
    xmm3 = ld16(rsi + 0x2A8);             // 0x66488f8  movups xmm3,[rsi+0x2A8]
    st16f(s, 0x6C0, xmm3);                // 0x66488ff  movups [rbp+0x6C0],xmm3
    r8 = s.rd<u8>(0x350);                 // 0x6648906  movzx r8d,byte ptr [rbp+0x350]
    s.wr<u64>(0x290, 0ull);               // 0x664890e  mov qword ptr [rbp+0x290],0
    rcx = rdx;                            // 0x6648919  mov rcx,rdx
    rcx <<= 4;                            // 0x664891c  shl rcx,4
    if (static_cast<u8>(r8) != 1) goto L_66489B0; // 0x6648920  cmp r8b,1
                                          // 0x6648924  jne 0x66489B0
    if (rdx == 0) return 0x664B2E9;       // 0x664892a  test rdx,rdx
                                          // 0x664892d  je 0x664B2E9
    rcx -= 0x10;                          // 0x6648933  add rcx,0xFFFFFFFFFFFFFFF0
    if (rcx == 0) return 0x664B2C8;       // 0x6648937  je 0x664B2C8
    rcx >>= 4;                            // 0x664893d  shr rcx,4
    rcx += 1;                             // 0x6648941  inc rcx
    r9 = rcx;                             // 0x6648944  mov r9,rcx
    r9 &= 0xFFFFFFFFFFFFFFFEull;          // 0x6648947  and r9,0xFFFFFFFFFFFFFFFE
    rdx = s.raw(0x5A0);                   // 0x664894b  lea rdx,[rbp+0x5A0]
    r8 = 0;                               // 0x6648952  xor r8d,r8d
    do {
        r8 <<= 4;                         // 0x6648955  shl r8,4
        xmm4 = ld16(rdx);                 // 0x6648959  movups xmm4,[rdx]
        st16f(s, r8 + 0x220, xmm4);       // 0x664895c  movups [rbp+r8+0x220],xmm4
        r8 = s.rd<u64>(0x290);            // 0x6648965  mov r8,[rbp+0x290]
        r8 += 1;                          // 0x664896c  inc r8
        s.wr<u64>(0x290, r8);             // 0x664896f  mov [rbp+0x290],r8
        r8 <<= 4;                         // 0x6648976  shl r8,4
        xmm4 = ld16(rdx + 0x10);          // 0x664897a  movups xmm4,[rdx+0x10]
        st16f(s, r8 + 0x220, xmm4);       // 0x664897e  movups [rbp+r8+0x220],xmm4
        r8 = s.rd<u64>(0x290);            // 0x6648987  mov r8,[rbp+0x290]
        r8 += 1;                          // 0x664898e  inc r8
        s.wr<u64>(0x290, r8);             // 0x6648991  mov [rbp+0x290],r8
        rdx += 0x20;                      // 0x6648998  add rdx,0x20
        r9 -= 2;                          // 0x664899c  add r9,0xFFFFFFFFFFFFFFFE
    } while (r9 != 0);                    // 0x66489a0  jne short 0x6648955
    if ((rcx & 1) != 0) return 0x664B2D2; // 0x66489a2  test cl,1
                                          // 0x66489a5  jne 0x664B2D2
    return 0x664B2E9;                     // 0x66489ab  jmp 0x664B2E9

L_66489B0:
    // 0x66489b0..0x6648a30 : same copy loop for the other branch
    if (rdx == 0) return 0x664B3DB;       // 0x66489b0  test rdx,rdx
                                          // 0x66489b3  je 0x664B3DB
    rcx -= 0x10;                          // 0x66489b9  add rcx,0xFFFFFFFFFFFFFFF0
    if (rcx == 0) return 0x664B3C2;       // 0x66489bd  je 0x664B3C2
    rcx >>= 4;                            // 0x66489c3  shr rcx,4
    rcx += 1;                             // 0x66489c7  inc rcx
    r8 = rcx;                             // 0x66489ca  mov r8,rcx
    r8 &= 0xFFFFFFFFFFFFFFFEull;          // 0x66489cd  and r8,0xFFFFFFFFFFFFFFFE
    r14 = s.raw(0x5A0);                   // 0x66489d1  lea r14,[rbp+0x5A0]
    rdx = 0;                              // 0x66489d8  xor edx,edx
    do {
        rdx <<= 4;                        // 0x66489da  shl rdx,4
        xmm4 = ld16(r14);                 // 0x66489de  movups xmm4,[r14]
        st16f(s, rdx + 0x220, xmm4);      // 0x66489e2  movups [rbp+rdx+0x220],xmm4
        rdx = s.rd<u64>(0x290);           // 0x66489ea  mov rdx,[rbp+0x290]
        rdx += 1;                         // 0x66489f1  inc rdx
        s.wr<u64>(0x290, rdx);            // 0x66489f4  mov [rbp+0x290],rdx
        rdx <<= 4;                        // 0x66489fb  shl rdx,4
        xmm4 = ld16(r14 + 0x10);          // 0x66489ff  movups xmm4,[r14+0x10]
        st16f(s, rdx + 0x220, xmm4);      // 0x6648a04  movups [rbp+rdx+0x220],xmm4
        rdx = s.rd<u64>(0x290);           // 0x6648a0c  mov rdx,[rbp+0x290]
        rdx += 1;                         // 0x6648a13  inc rdx
        s.wr<u64>(0x290, rdx);            // 0x6648a16  mov [rbp+0x290],rdx
        r14 += 0x20;                      // 0x6648a1d  add r14,0x20
        r8 -= 2;                          // 0x6648a21  add r8,0xFFFFFFFFFFFFFFFE
    } while (r8 != 0);                    // 0x6648a25  jne short 0x66489DA
    if ((rcx & 1) != 0) return 0x664B3C4; // 0x6648a27  test cl,1
                                          // 0x6648a2a  jne 0x664B3C4
    return 0x664B3DB;                     // 0x6648a30  jmp 0x664B3DB

L_6648A35:
    // 0x6648a35..0x6648a44 : vector size check
    if (ld64(r15 + 0x20) < 0x10) return 0x6649DC9; // 0x6648a35  cmp qword ptr [r15+0x20],0x10
                                          // 0x6648a3a  jb 0x6649DC9
    r15 = ld64(r15 + 8);                  // 0x6648a40  mov r15,[r15+8]
    return 0x6649DCD;                     // 0x6648a44  jmp 0x6649DCD

L_6648A49:
    rax = ld64(rax);                      // 0x6648a49  mov rax,[rax]
    s.wr<u64>(0x220, rax);                // 0x6648a4c  mov [rbp+0x220],rax
    s.wr<u64>(0x228, 0ull);               // 0x6648a53  mov qword ptr [rbp+0x228],0
L_6648A5E:
    // 0x6648a5e..0x6648acd : object init from [rbp+0x220], 0xE86B370(&[rbp+0x5A8], [rbx], [rax+0x170])
    rax = s.rd<u64>(0x220);               // 0x6648a5e  mov rax,[rbp+0x220]
    rax = ld64(rax + 0x18);               // 0x6648a65  mov rax,[rax+0x18]
    rax = ld64(rax);                      // 0x6648a69  mov rax,[rax]
    s.wr<u64>(0x5A0, rax);                // 0x6648a6c  mov [rbp+0x5A0],rax
    r14 = s.raw(0x5A8);                   // 0x6648a73  lea r14,[rbp+0x5A8]
    r8 = ld64(rbx);                       // 0x6648a7a  mov r8,[rbx]
    rdx = ld64(rax + 0x170);              // 0x6648a7d  mov rdx,[rax+0x170]
    rcx = r14;                            // 0x6648a84  mov rcx,r14
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6648a87  call 0xE86B370
    // 0x6648a8c  nop
    st64(s.raw(0x620), rbx);              // 0x6648a8d  mov [rbp+0x620],rbx
    r15 = s.rd<u64>(0x228);               // 0x6648a94  mov r15,[rbp+0x228]
    release_shared(r15);                  // 0x6648a9b..0x6648ac7 (test/je 0x6648ACD)
L_6648ACD:
    // 0x6648acd..0x6648b34 : 0x250-byte record append when the vector at [r15+0x58] is non-empty
    r15 = ld64(rdi);                      // 0x6648acd  mov r15,[rdi]
    rax = ld64(r15 + 0x60);               // 0x6648ad0  mov rax,[r15+0x60]
    rax -= ld64(r15 + 0x58);              // 0x6648ad4  sub rax,[r15+0x58]
    rax >>= 2;                            // 0x6648ad8  shr rax,2
    eax = static_cast<u32>(static_cast<u32>(rax) * 0xAAAAAAABu); // 0x6648adc  imul eax,eax,0xAAAAAAAB
    rbx = r13;                            // 0x6648ae4  mov rbx,r13
    if (eax == 0) goto L_6648B15;         // 0x6648ae2  test eax,eax
                                          // 0x6648ae7  je short 0x6648B15
    rdx = 0x250;                          // 0x6648ae9  mov edx,0x250
    rdx += s.rd<u64>(0x5A0);              // 0x6648aee  add rdx,[rbp+0x5A0]
    rcx = s.raw(0x220);                   // 0x6648af5  lea rcx,[rbp+0x220]
    r8 = 1;                               // 0x6648afc  mov r8b,1
    sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6648aff  call 0xBBD7C70
    // 0x6648b04  nop
    rdx = s.raw(0x220);                   // 0x6648b05  lea rdx,[rbp+0x220]
    rcx = r15;                            // 0x6648b0c  mov rcx,r15
    sub_4dedd00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6648b0f  call 0x4DEDD00
    // 0x6648b14  nop
L_6648B15:
    // 0x6648b15..0x6648b34 : TLS guard [0x129F9CB0]
    rax = gameData<u32>(0x129F9CB0);      // 0x6648b15  mov eax,[0x129F9CB0]
    ecx = gameData<u32>(kData128767C8);   // 0x6648b1b  mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);            // 0x6648b21  mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);            // 0x6648b2a  mov rcx,[rdx+rcx*8]
    if (static_cast<std::int32_t>(rax) > ld32(rcx + 4)) return 0x664F2CB; // 0x6648b2e  cmp eax,[rcx+4]
                                          // 0x6648b34  jg 0x664F2CB
L_6648B3A:
    // 0x6648b3a..0x6648bc0 : linear search of 0x30-stride array with key [0x129F9CA8]
    r15 = rdi + 8;                        // 0x6648b3a  lea r15,[rdi+8]
    rax = s.rd<u64>(0x5E8);               // 0x6648b3e  mov rax,[rbp+0x5E8]
    r8 = s.rd<u16>(0x5F2);                // 0x6648b45  movzx r8d,word ptr [rbp+0x5F2]
    ecx = static_cast<u32>(r8);           // 0x6648b4d  mov ecx,r8d
    ecx <<= 4;                            // 0x6648b50  shl ecx,4
    rdx = static_cast<u64>(ecx) * 3u;     // 0x6648b53  lea rdx,[rcx+rcx*2]
    rcx = rax;                            // 0x6648b57  mov rcx,rax
    if (r8 == 0) goto L_6648B81;          // 0x6648b5a  test r8,r8
                                          // 0x6648b5d  je short 0x6648B81
    r8 = ld64(imageBase() + 0x129F9CA8);  // 0x6648b5f  mov r8,[0x129F9CA8]
    r9 = rdx;                             // 0x6648b66  mov r9,rdx
    rcx = rax;                            // 0x6648b69  mov rcx,rax
    do {
        r10 = ld64(rcx);                  // 0x6648b6c  mov r10,[rcx]
        if (ld64(r10 + 0x28) == r8) break; // 0x6648b6f  cmp [r10+0x28],r8
                                          // 0x6648b73  je short 0x6648B81
        rcx += 0x30;                      // 0x6648b75  add rcx,0x30
        r9 -= 0x30;                       // 0x6648b79  add r9,0xFFFFFFFFFFFFFFD0
    } while (r9 != 0);                    // 0x6648b7d  jne short 0x6648B6C
    goto L_6648BC6;                       // 0x6648b7f  jmp short 0x6648BC6
L_6648B81:
    rdx += rax;                           // 0x6648b81  add rdx,rax
    if (rcx >= rdx) goto L_6648BC6;       // 0x6648b84  cmp rcx,rdx
                                          // 0x6648b87  jae short 0x6648BC6
    ecx = static_cast<u32>(rcx - rax);    // 0x6648b89  sub ecx,eax
    ecx >>= 4;                            // 0x6648b8b  shr ecx,4
    eax = static_cast<u32>(ecx * 0xFFFFAAABu); // 0x6648b8e  imul eax,ecx,0xFFFFAAAB
    s.wr<u16>(0x10, static_cast<u16>(eax)); // 0x6648b94  mov [rbp+0x10],ax
    s.wr<u8>(0x12, 1u);                   // 0x6648b98  mov byte ptr [rbp+0x12],1
    s.wr<u8>(0x22C, 0u);                  // 0x6648b9c  mov byte ptr [rbp+0x22C],0
    { u32 zero = 0; std::memcpy(&s.stk[0x20], &zero, 4); } // 0x6648ba3  mov dword ptr [rsp+0x20],0 (stack arg 5)
    rcx = s.raw(0x5A0);                   // 0x6648bab  lea rcx,[rbp+0x5A0]
    rdx = s.raw(0x10);                    // 0x6648bb2  lea rdx,[rbp+0x10]
    r9 = s.raw(0x220);                    // 0x6648bb6  lea r9,[rbp+0x220]
    r8 = r15;                             // 0x6648bbd  mov r8,r15
    sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), 0ull); // 0x6648bc0  call 0xBCABA00
    // 0x6648bc5  nop

L_6648BC6:
    // 0x6648bc6..0x6648c88 : context mode check, 0xBBD7F70, 0x6693320
    rdx = s.rd<u64>(0x8A0);               // 0x6648bc6  mov rdx,[rbp+0x8A0]
    if (ld32(rdx + 0x70) != 2) goto L_6648C88; // 0x6648bcd  cmp dword ptr [rdx+0x70],2
                                          // 0x6648bd1  jne 0x6648C88
    r9 = ld64(rdi);                       // 0x6648bd7  mov r9,[rdi]
    rcx = s.raw(0x10);                    // 0x6648bda  lea rcx,[rbp+0x10]
    r8 = s.raw(0x5A0);                    // 0x6648bde  lea r8,[rbp+0x5A0]
    sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x6648be5  call 0xBBD7F70
    // 0x6648bea  nop
    r8 = ld64(rdi);                       // 0x6648beb  mov r8,[rdi]
    rax = ld32(r8 + 0x1D0);               // 0x6648bee  mov eax,[r8+0x1D0]
    r14 = 0;                              // 0x6648bf5  xor r14d,r14d
    if (ld8(r8 + 0x1D4) != 0) r14 = rax;  // 0x6648bf8  cmp byte ptr [r8+0x1D4],0
                                          // 0x6648c00  cmovne r14,rax
    rax = s.rd<u8>(0x68);                 // 0x6648c04  movzx eax,byte ptr [rbp+0x68]
    ecx = static_cast<u32>(rax);          // 0x6648c08  mov ecx,eax
    ecx ^= 1;                             // 0x6648c0a  xor cl,1
    rdx = (r14 == 0) ? 1 : 0;             // 0x6648c0d  test r14,r14
                                          // 0x6648c10  sete dl
    rdx |= ecx;                           // 0x6648c13  or dl,cl
    if (rdx != 0) return 0x664E8DB;       // 0x6648c15  jne 0x664E8DB
    xmm10 = _mm_setzero_ps();             // 0x6648c1b  xorps xmm10,xmm10
    st16f(s, 0x880, xmm10);               // 0x6648c1f  movaps [rbp+0x880],xmm10
    rcx = s.raw(0x880);                   // 0x6648c27  lea rcx,[rbp+0x880]
    rdx = s.rd<u64>(0x8A0);               // 0x6648c2e  mov rdx,[rbp+0x8A0]
    r9 = static_cast<u32>(r14);           // 0x6648c35  mov r9d,r14d
    sub_6693320(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x6648c38  call 0x6693320
    // 0x6648c3d  nop
    rax = ld64(rdi + 0x18);               // 0x6648c3e  mov rax,[rdi+0x18]
    xmm6 = ld16(rax);                     // 0x6648c42  movups xmm6,[rax]
    xmm7 = ld16(rax + 0x10);              // 0x6648c45  movups xmm7,[rax+0x10]
    xmm8 = ld16(rax + 0x20);              // 0x6648c49  movups xmm8,[rax+0x20]
    xmm9 = ld16(rax + 0x30);              // 0x6648c4e  movups xmm9,[rax+0x30]
    st16f(s, 0x580, xmm10);               // 0x6648c53  movaps [rbp+0x580],xmm10
    st16f(s, 0x0, xmm10);                 // 0x6648c5b  movaps [rbp],xmm10
    st16f(s, 0x130, xmm10);               // 0x6648c60  movaps [rbp+0x130],xmm10
    rax = s.rd<u64>(0x888);               // 0x6648c68  mov rax,[rbp+0x888]
    if (rax == 0) return 0x664BC66;       // 0x6648c6f  test rax,rax
                                          // 0x6648c72  je 0x664BC66
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x6648c78  lock inc dword ptr [rax+8]
    rax = s.rd<u64>(0x888);               // 0x6648c7c  mov rax,[rbp+0x888]
    return 0x664BC68;                     // 0x6648c83  jmp 0x664BC68

L_6648C88:
    // 0x6648c88..0x6648ce0 : alternate path state, [rax+0x1B0]/[rax+0x1B8]
    rax = ld64(rdi);                      // 0x6648c88  mov rax,[rdi]
    rbx = 0;                              // 0x6648c8b  xor ebx,ebx
    if (ld8(rax + 0x1D4) != 0) rbx = ld32(rax + 0x1D0); // 0x6648c8d  cmp byte ptr [rax+0x1D4],0
                                          // 0x6648c94  je short 0x6648C9C
                                          // 0x6648c96  mov ebx,[rax+0x1D0]
L_6648C9C:
    rsi = s.rd<u8>(0x20);                 // 0x6648c9c  movzx esi,byte ptr [rdi+0x20]
    r12 = ld64(rdi + 0x18);               // 0x6648ca0  mov r12,[rdi+0x18]
    xmm0 = _mm_setzero_ps();              // 0x6648ca4  pxor xmm0,xmm0
    st16f(s, 0x740, xmm0);                // 0x6648ca8  movdqa [rbp+0x740],xmm0
    rcx = ld64(rax + 0x1B0);              // 0x6648cb0  mov rcx,[rax+0x1B0]
    if (rcx != 0) ecx = s.rd<u16>(0x10);  // 0x6648cb7  test rcx,rcx
                                          // 0x6648cba  je short 0x6648CC0
                                          // 0x6648cbc  movzx ecx,word ptr [rcx+0x10]
    rcx = ld64(rax + 0x1B8);              // 0x6648cc0  mov rcx,[rax+0x1B8]
    if (rcx == 0) return 0x664A64B;       // 0x6648cc7  test rcx,rcx
                                          // 0x6648cca  je 0x664A64B
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8)); // 0x6648cd0  lock inc dword ptr [rcx+8]
    rcx = ld64(rax + 0x1B8);              // 0x6648cd4  mov rcx,[rax+0x1B8]
    return 0x664A64D;                     // 0x6648cdb  jmp 0x664A64D

L_6648CE0:
    // 0x6648ce0..0x6648d0c : mode 1 clears the source pair and copies one vector + one qword
    rcx = s.rd<u64>(0x150);               // 0x6648ce0  mov rcx,[rbp+0x150]
    s.wr<u64>(0x150, 0ull);               // 0x6648ce7  mov qword ptr [rbp+0x150],0
    xmm0 = s.rd<__m128>(0x140);           // 0x6648cf2  movdqa xmm0,[rbp+0x140]
    xmm1 = _mm_setzero_ps();              // 0x6648cfa  xorps xmm1,xmm1
    st16f(s, 0x140, xmm1);                // 0x6648cfd  movaps [rbp+0x140],xmm1
    st16f(s, 0x688, xmm0);                // 0x6648d04  movdqu [rbp+0x688],xmm0
    s.wr<u64>(0x698, rcx);                // 0x6648d0c  mov [rbp+0x698],rcx
L_6648D13:
    s.wr<u8>(0x6C8, static_cast<u8>(rax)); // 0x6648d13  mov [rbp+0x6C8],al
L_6648D19:
    s.wr<u16>(0x6D0, static_cast<u16>(rsi)); // 0x6648d19  mov [rbp+0x6D0],si
    // 0x6648d20..0x6648d8c : move 0x20-byte key, switch on byte [rbp+0x778]
    xmm0 = s.rd<__m128>(0x740);           // 0x6648d20  movaps xmm0,[rbp+0x740]
    xmm1 = s.rd<__m128>(0x750);           // 0x6648d27  movaps xmm1,[rbp+0x750]
    s.wr<u64>(0x748, 0ull);               // 0x6648d2e  mov qword ptr [rbp+0x748],0
    st16f(s, 0x6D8, xmm0);                // 0x6648d39  movups [rbp+0x6D8],xmm0
    xmm0 = _mm_setzero_ps();              // 0x6648d40  xorps xmm0,xmm0
    st16f(s, 0x750, xmm0);                // 0x6648d43  movaps [rbp+0x750],xmm0
    st16f(s, 0x6E8, xmm1);                // 0x6648d4a  movups [rbp+0x6E8],xmm1
    rax = s.rd<u64>(0x760);               // 0x6648d51  mov rax,[rbp+0x760]
    s.wr<u64>(0x6F8, rax);                // 0x6648d58  mov [rbp+0x6F8],rax
    r14 = s.raw(0x700);                   // 0x6648d5f  lea r14,[rbp+0x700]
    s.wr<u8>(0x710, 0xFFu);               // 0x6648d66  mov byte ptr [rbp+0x710],0xFF
    rax = s.rd<u8>(0x778);                // 0x6648d6d  movzx eax,byte ptr [rbp+0x778]
    if (rax > 3) return 0x664B8C3;        // 0x6648d74  cmp rax,3
                                          // 0x6648d78  ja 0x664B8C3
    // 0xF2BF34C[rax]: 0 -> 0x664B8BD, 1 -> 0x6648D8E, 2 -> 0x66495C4, 3 -> 0x66495D7
    rcx = imageBase() + kDataF2BF34C;     // 0x6648d7e  lea rcx,[0xF2BF34C]
    rdx = static_cast<u64>(static_cast<std::int64_t>(ld32(rcx + rax * 4))); // 0x6648d85  movsxd rdx,[rcx+rax*4]
    rdx += rcx;                           // 0x6648d89  add rdx,rcx
    switch (rax) {                        // 0x6648d8c  jmp rdx
    case 0: return 0x664B8BD;
    case 1: goto L_6648D8E;
    case 2: goto L_66495C4;
    default: goto L_66495D7;
    }
L_6648D8E:
    rcx = s.rd<u64>(0x768);               // 0x6648d8e  mov rcx,[rbp+0x768]
    s.wr<u64>(0x700, rcx);                // 0x6648d95  mov [rbp+0x700],rcx
    return 0x664B8BD;                     // 0x6648d9c  jmp 0x664B8BD

L_6648DA1:
    // 0x6648da1..0x6648ddc : 0x20-byte record, 0x66E75F0, boundary 0x539DD40
    s.wr<u64>(0x708, 0ull);               // 0x6648da1  mov qword ptr [r14+8],0
L_6648DA9:
    xmm0 = ld16(rdi + 0x10);              // 0x6648da9  movups xmm0,[rdi+0x10]
    st16f(s, 0x710, xmm0);                // 0x6648dad  movups [r14+0x10],xmm0
L_6648DB2:
    s.wr<u8>(0x2D0, static_cast<u8>(rsi)); // 0x6648db2  mov [rbp+0x2D0],sil
L_6648DB9:
    r8 = s.raw(0x220);                    // 0x6648db9  lea r8,[rbp+0x220]
    rcx = rbx;                            // 0x6648dc0  mov rcx,rbx
    rdx = s.rd<u64>(0x8A0);               // 0x6648dc3  mov rdx,[rbp+0x8A0]
    sub_66e75f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6648dca  call 0x66E75F0
    // 0x6648dcf  nop
    rcx = s.raw(0x220);                   // 0x6648dd0  lea rcx,[rbp+0x220]
    boundary::sub_539dd40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6648dd7  call 0x539DD40
    return 0x664EBD7;                     // 0x6648ddc  jmp 0x664EBD7

L_6648DE1:
    rax = ld64(rax);                      // 0x6648de1  mov rax,[rax]
    s.wr<u64>(0x220, rax);                // 0x6648de4  mov [rbp+0x220],rax
    s.wr<u64>(0x228, 0ull);               // 0x6648deb  mov qword ptr [rbp+0x228],0
L_6648DF6:
    // 0x6648df6..0x6648e5f : same init as 0x6648A5E with [rbp+0x10]/[rbp+0x18]
    rax = s.rd<u64>(0x220);               // 0x6648df6  mov rax,[rbp+0x220]
    rax = ld64(rax + 0x18);               // 0x6648dfd  mov rax,[rax+0x18]
    rax = ld64(rax);                      // 0x6648e01  mov rax,[rax]
    s.wr<u64>(0x10, rax);                 // 0x6648e04  mov [rbp+0x10],rax
    r14 = s.raw(0x18);                    // 0x6648e08  lea r14,[rbp+0x18]
    r8 = ld64(rbx);                       // 0x6648e0c  mov r8,[rbx]
    rdx = ld64(rax + 0x170);              // 0x6648e0f  mov rdx,[rax+0x170]
    rcx = r14;                            // 0x6648e16  mov rcx,r14
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6648e19  call 0xE86B370
    // 0x6648e1e  nop
    st64(s.raw(0x90), rbx);               // 0x6648e1f  mov [rbp+0x90],rbx
    r15 = s.rd<u64>(0x228);               // 0x6648e26  mov r15,[rbp+0x228]
    release_shared(r15);                  // 0x6648e2d..0x6648e59 (test/je 0x6648E5F)
    // 0x6648e5f..0x6648eaf : record append for [rdi+0xB0]
    r15 = ld64(rdi + 0xB0);               // 0x6648e5f  mov r15,[rdi+0xB0]
    rax = ld64(r15 + 0x60);               // 0x6648e66  mov rax,[r15+0x60]
    rax -= ld64(r15 + 0x58);              // 0x6648e6a  sub rax,[r15+0x58]
    rax >>= 2;                            // 0x6648e6e  shr rax,2
    eax = static_cast<u32>(static_cast<u32>(rax) * 0xAAAAAAABu); // 0x6648e72  imul eax,eax,0xAAAAAAAB
    rbx = r13;                            // 0x6648e7a  mov rbx,r13
    if (eax == 0) goto L_6648EAF;         // 0x6648e78  test eax,eax
                                          // 0x6648e7d  je short 0x6648EAF
    rdx = 0x250;                          // 0x6648e7f  mov edx,0x250
    rdx += s.rd<u64>(0x10);               // 0x6648e84  add rdx,[rbp+0x10]
    rcx = s.raw(0x220);                   // 0x6648e88  lea rcx,[rbp+0x220]
    r8 = 0;                               // 0x6648e8f  xor r8d,r8d
    sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6648e92  call 0xBBD7C70
    // 0x6648e97  nop
    rdx = s.raw(0x220);                   // 0x6648e98  lea rdx,[rbp+0x220]
    rcx = r15;                            // 0x6648e9f  mov rcx,r15
    sub_4dedd00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6648ea2  call 0x4DEDD00
    // 0x6648ea7  nop
    r15 = ld64(rdi + 0xB0);               // 0x6648ea8  mov r15,[rdi+0xB0]
L_6648EAF:
    // 0x6648eaf..0x6648f2e : element count, two TLS guards
    eax = ld32(rdi + 0xB8);               // 0x6648eaf  mov eax,[rdi+0xB8]
    r12 = 0;                              // 0x6648eb5  xor r12d,r12d
    if (ld8(r15 + 0x1D4) != 0) r12 = ld32(r15 + 0x1D0); // 0x6648eb8  cmp byte ptr [r15+0x1D4],0
                                          // 0x6648ec0  je short 0x6648EC9
                                          // 0x6648ec2  mov r12d,[r15+0x1D0]
    if (static_cast<std::int32_t>(eax) > 0) { // 0x6648ec9  test eax,eax
                                          // 0x6648ecb  jle short 0x6648EE1
        eax = static_cast<u32>(eax);      // 0x6648ecd  mov eax,eax
        r12 = static_cast<u64>(eax) * 0xAAAAAAABull; // 0x6648ecf  mov r12d,0xAAAAAAAB
                                          // 0x6648ed5  imul r12,rax
        r12 >>= 0x20;                     // 0x6648ed9  shr r12,0x20
        r12 &= 0xFFFFFFFEull;             // 0x6648edd  and r12d,0xFFFFFFFE
    }
    if (static_cast<u32>(r12) == 0) return 0x664CB91; // 0x6648ee1  test r12d,r12d
                                          // 0x6648ee4  je 0x664CB91
    rax = gameData<u32>(0x129F9CD8);      // 0x6648eea  mov eax,[0x129F9CD8]
    ecx = gameData<u32>(kData128767C8);   // 0x6648ef0  mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);            // 0x6648ef6  mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);            // 0x6648eff  mov rcx,[rdx+rcx*8]
    if (static_cast<std::int32_t>(rax) > ld32(rcx + 4)) return 0x664F625; // 0x6648f03  cmp eax,[rcx+4]
                                          // 0x6648f09  jg 0x664F625
L_6648F0F:
    rax = gameData<u32>(0x129F9CE8);      // 0x6648f0f  mov eax,[0x129F9CE8]
    ecx = gameData<u32>(kData128767C8);   // 0x6648f15  mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);            // 0x6648f1b  mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);            // 0x6648f24  mov rcx,[rdx+rcx*8]
    if (static_cast<std::int32_t>(rax) > ld32(rcx + 4)) return 0x664F697; // 0x6648f28  cmp eax,[rcx+4]
                                          // 0x6648f2e  jg 0x664F697
L_6648F34:
    // 0x6648f34..0x66490e2 : constant record table [rbp+0x220..0x430), 0x14-byte records
    xmm0 = _mm_setzero_ps();              // 0x6648f3e  pxor xmm0,xmm0
    s.wr<u32>(0x220, 0x3F800000u);        // 0x6648f34  mov dword ptr [rbp+0x220],0x3F800000
    st16f(s, 0x224, xmm0);                // 0x6648f42  movdqu [rbp+0x224],xmm0
    s.wr<u32>(0x234, 0x3F800000u);        // 0x6648f4a  mov dword ptr [rbp+0x234],0x3F800000
    st16f(s, 0x238, xmm0);                // 0x6648f54  movdqu [rbp+0x238],xmm0
    s.wr<u32>(0x248, 0x3F800000u);        // 0x6648f5c  mov dword ptr [rbp+0x248],0x3F800000
    st16f(s, 0x24C, xmm0);                // 0x6648f66  movdqu [rbp+0x24C],xmm0
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + kDataEFD3400))); // 0x6648f6e  movsd xmm1,[0xEFD3400]
    _mm_store_sd(reinterpret_cast<double*>(&s.stk[0x25C + 0x80]), _mm_castps_pd(xmm1)); // 0x6648f76  movsd [rbp+0x25C],xmm1
    st16f(s, 0x264, xmm0);                // 0x6648f7e  movdqu [rbp+0x264],xmm0
    s.wr<u32>(0x274, 0x3F800000u);        // 0x6648f86  mov dword ptr [rbp+0x274],0x3F800000
    st16f(s, 0x278, xmm0);                // 0x6648f90  movdqu [rbp+0x278],xmm0
    s.wr<u32>(0x288, 0x3F800000u);        // 0x6648f98  mov dword ptr [rbp+0x288],0x3F800000
    st16f(s, 0x28C, xmm0);                // 0x6648fa2  movdqu [rbp+0x28C],xmm0
    _mm_store_sd(reinterpret_cast<double*>(&s.stk[0x29C + 0x80]), _mm_castps_pd(xmm1)); // 0x6648faa  movsd [rbp+0x29C],xmm1
    st16f(s, 0x2A4, xmm0);                // 0x6648fb2  movdqu [rbp+0x2A4],xmm0
    s.wr<u32>(0x2B4, 0x3F800000u);        // 0x6648fba  mov dword ptr [rbp+0x2B4],0x3F800000
    st16f(s, 0x2B8, xmm0);                // 0x6648fc4  movdqu [rbp+0x2B8],xmm0
    s.wr<u32>(0x2C8, 0x3F800000u);        // 0x6648fcc  mov dword ptr [rbp+0x2C8],0x3F800000
    st16f(s, 0x2CC, xmm0);                // 0x6648fd6  movdqu [rbp+0x2CC],xmm0
    _mm_store_sd(reinterpret_cast<double*>(&s.stk[0x2DC + 0x80]), _mm_castps_pd(xmm1)); // 0x6648fde  movsd [rbp+0x2DC],xmm1
    st16f(s, 0x2E4, xmm0);                // 0x6648fe6  movdqu [rbp+0x2E4],xmm0
    s.wr<u32>(0x2F4, 0x3F800000u);        // 0x6648fee  mov dword ptr [rbp+0x2F4],0x3F800000
    st16f(s, 0x2F8, xmm0);                // 0x6648ff8  movdqu [rbp+0x2F8],xmm0
    s.wr<u32>(0x308, 0x3F800000u);        // 0x6649000  mov dword ptr [rbp+0x308],0x3F800000
    st16f(s, 0x30C, xmm0);                // 0x664900a  movdqu [rbp+0x30C],xmm0
    _mm_store_sd(reinterpret_cast<double*>(&s.stk[0x31C + 0x80]), _mm_castps_pd(xmm1)); // 0x6649012  movsd [rbp+0x31C],xmm1
    st16f(s, 0x324, xmm0);                // 0x664901a  movdqu [rbp+0x324],xmm0
    s.wr<u32>(0x334, 0x3F800000u);        // 0x6649022  mov dword ptr [rbp+0x334],0x3F800000
    st16f(s, 0x338, xmm0);                // 0x664902c  movdqu [rbp+0x338],xmm0
    s.wr<u32>(0x348, 0x3F800000u);        // 0x6649034  mov dword ptr [rbp+0x348],0x3F800000
    st16f(s, 0x34C, xmm0);                // 0x664903e  movdqu [rbp+0x34C],xmm0
    _mm_store_sd(reinterpret_cast<double*>(&s.stk[0x35C + 0x80]), _mm_castps_pd(xmm1)); // 0x6649046  movsd [rbp+0x35C],xmm1
    st16f(s, 0x364, xmm0);                // 0x664904e  movdqu [rbp+0x364],xmm0
    s.wr<u32>(0x374, 0x3F800000u);        // 0x6649056  mov dword ptr [rbp+0x374],0x3F800000
    st16f(s, 0x378, xmm0);                // 0x6649060  movdqu [rbp+0x378],xmm0
    s.wr<u32>(0x388, 0x3F800000u);        // 0x6649068  mov dword ptr [rbp+0x388],0x3F800000
    st16f(s, 0x38C, xmm0);                // 0x6649072  movdqu [rbp+0x38C],xmm0
    _mm_store_sd(reinterpret_cast<double*>(&s.stk[0x39C + 0x80]), _mm_castps_pd(xmm1)); // 0x664907a  movsd [rbp+0x39C],xmm1
    st16f(s, 0x3A4, xmm0);                // 0x6649082  movdqu [rbp+0x3A4],xmm0
    s.wr<u32>(0x3B4, 0x3F800000u);        // 0x664908a  mov dword ptr [rbp+0x3B4],0x3F800000
    st16f(s, 0x3B8, xmm0);                // 0x6649094  movdqu [rbp+0x3B8],xmm0
    s.wr<u32>(0x3C8, 0x3F800000u);        // 0x664909c  mov dword ptr [rbp+0x3C8],0x3F800000
    st16f(s, 0x3CC, xmm0);                // 0x66490a6  movdqu [rbp+0x3CC],xmm0
    _mm_store_sd(reinterpret_cast<double*>(&s.stk[0x3DC + 0x80]), _mm_castps_pd(xmm1)); // 0x66490ae  movsd [rbp+0x3DC],xmm1
    st16f(s, 0x3E4, xmm0);                // 0x66490b6  movdqu [rbp+0x3E4],xmm0
    s.wr<u32>(0x3F4, 0x3F800000u);        // 0x66490be  mov dword ptr [rbp+0x3F4],0x3F800000
    st16f(s, 0x3F8, xmm0);                // 0x66490c8  movdqu [rbp+0x3F8],xmm0
    s.wr<u32>(0x408, 0x3F800000u);        // 0x66490d0  mov dword ptr [rbp+0x408],0x3F800000
    st16f(s, 0x40C, xmm0);                // 0x66490da  movdqu [rbp+0x40C],xmm0
    s.wr<u32>(0x41C, 0x3F800000u);        // 0x66490e2  mov dword ptr [rbp+0x41C],0x3F800000

    // 0x66490ec..0x664913d : [rdi+0xC0]/[rdi+0xC8] guard, 0x6698060(&[rbp+0x850], &[rbp+0x220])
    rax = ld64(rdi + 0xC0);               // 0x66490ec  mov rax,[rdi+0xC0]
    if (rax == 0xFFFFFFFFFFFFFFFFull) return 0x664ED47; // 0x66490f3  cmp rax,0xFFFFFFFFFFFFFFFF
                                          // 0x66490f7  je 0x664ED47
    rcx = ld64(rdi + 0xC8);               // 0x66490fd  mov rcx,[rdi+0xC8]
    s.wr<u64>(0x850, rax);                // 0x6649104  mov [rbp+0x850],rax
    s.wr<u64>(0x858, rcx);                // 0x664910b  mov [rbp+0x858],rcx
    rdx = (rcx != 0) ? 1 : 0;             // 0x6649112  test rcx,rcx
                                          // 0x6649115  setne cl
    rax = (rax == 0) ? 1 : 0;             // 0x6649118  test rax,rax
                                          // 0x664911b  sete al
    rax |= rdx;                           // 0x664911e  or al,cl
    if (rax != 0) return 0x664ED47;       // 0x6649120  je 0x664ED47
    rcx = s.raw(0x850);                   // 0x6649126  lea rcx,[rbp+0x850]
    r15 = s.raw(0x220);                   // 0x664912d  lea r15,[rbp+0x220]
    rdx = r15;                            // 0x6649134  mov rdx,r15
    sub_6698060(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x6649137  call 0x6698060
    // 0x664913c  nop
L_664913D:
    // 0x664913d..0x664918c : element search for key [0x129F8310]
    s.wr<u64>(0x5A0, 8ull);               // 0x664913d  mov qword ptr [rbp+0x5A0],8
    s.wr<u64>(0x5A8, r15);                // 0x6649148  mov [rbp+0x5A8],r15
    rax = s.rd<u64>(0x48);                // 0x664914f  mov rax,[rbp+0x48]
    rdx = s.rd<u16>(0x52);                // 0x6649153  movzx edx,word ptr [rbp+0x52]
    ecx = static_cast<u32>(rdx);          // 0x6649157  mov ecx,edx
    ecx <<= 4;                            // 0x6649159  shl ecx,4
    r8 = rax;                             // 0x664915c  mov r8,rax
    if (rdx == 0) return 0x664AE25;       // 0x664915f  test edx,edx
                                          // 0x6649161  je 0x664AE25
    r9 = ld64(imageBase() + kData129F8310); // 0x6649167  mov r9,[0x129F8310]
    r8 = 0;                               // 0x664916e  xor r8d,r8d
    do {
        r10 = ld64(rax + r8);             // 0x6649171  mov r10,[rax+r8]
        if (ld64(r10 + 0x28) == r9) return 0x664AE22; // 0x6649175  cmp [r10+0x28],r9
                                          // 0x6649179  je 0x664AE22
        r8 += 0x10;                       // 0x664917f  add r8,0x10
    } while (rcx != r8);                  // 0x6649183  cmp rcx,r8
                                          // 0x6649186  jne short 0x6649171
    rdx = 1;                              // 0x6649188  mov dx,1
    return 0x664AE68;                     // 0x664918c  jmp 0x664AE68

L_6649191:
    // 0x6649191..0x66491d2 : temp shared_ptr from [rax], 0xE86B370([rbp+0x18], [rsi], ...)
    rax = ld64(rax);                      // 0x6649191  mov rax,[rax]
    s.wr<u64>(0x220, rax);                // 0x6649194  mov [rbp+0x220],rax
    s.wr<u64>(0x228, 0ull);               // 0x664919b  mov qword ptr [rbp+0x228],0
    rbx = r14;                            // 0x66491a6  mov rbx,r14
L_66491A9:
    rax = s.rd<u64>(0x220);               // 0x66491a9  mov rax,[rbp+0x220]
    rax = ld64(rax + 0x18);               // 0x66491b0  mov rax,[rax+0x18]
    rax = ld64(rax);                      // 0x66491b4  mov rax,[rax]
    s.wr<u64>(0x10, rax);                 // 0x66491b7  mov [rbp+0x10],rax
    r15 = s.raw(0x18);                    // 0x66491bb  lea r15,[rbp+0x18]
    r8 = ld64(rsi);                       // 0x66491bf  mov r8,[rsi]
    rdx = ld64(rax + 0x170);              // 0x66491c2  mov rdx,[rax+0x170]
    rcx = r15;                            // 0x66491c9  mov rcx,r15
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66491cc  call 0xE86B370
    // 0x66491d1  nop
    r14 = s.raw(0x220);                   // 0x66491d2  lea r14,[rbp+0x220]
    st64(s.raw(0x90), rsi);               // 0x66491d9  mov [rbp+0x90],rsi
    r12 = s.rd<u64>(0x228);               // 0x66491e0  mov r12,[rbp+0x228]
    release_shared(r12);                  // 0x66491e7..0x6649217 (test/je 0x664921D)
    // 0x664921d..0x6649242 : TLS guard [0x129F9340]
    rax = gameData<u32>(0x129F9340);      // 0x664921d  mov eax,[0x129F9340]
    ecx = gameData<u32>(kData128767C8);   // 0x6649223  mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);            // 0x6649229  mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);            // 0x6649232  mov rcx,[rdx+rcx*8]
    if (static_cast<std::int32_t>(rax) > ld32(rcx + 4)) return 0x664F421; // 0x6649236  cmp eax,[rcx+4]
                                          // 0x664923c  jg 0x664F421
L_6649242:
    // 0x6649242..0x6649298 : 0x10-byte key from [rdi+0x64], search key [0x129F9338]
    xmm0 = ld16(rdi + 0x64);              // 0x6649242  movups xmm0,[rdi+0x64]
    st16f(s, 0x220, xmm0);                // 0x6649246  movaps [rbp+0x220],xmm0
    s.wr<u64>(0x5A0, 1ull);               // 0x664924d  mov qword ptr [rbp+0x5A0],1
    s.wr<u64>(0x5A8, r14);                // 0x6649258  mov [rbp+0x5A8],r14
    rax = s.rd<u64>(0x48);                // 0x664925f  mov rax,[rbp+0x48]
    rdx = s.rd<u16>(0x52);                // 0x6649263  movzx edx,word ptr [rbp+0x52]
    ecx = static_cast<u32>(rdx);          // 0x6649267  mov ecx,edx
    ecx <<= 4;                            // 0x6649269  shl ecx,4
    r8 = rax;                             // 0x664926c  mov r8,rax
    if (rdx == 0) goto L_66495FE;         // 0x664926f  test edx,edx
                                          // 0x6649271  je 0x66495FE
    r9 = ld64(imageBase() + kData129F9338); // 0x6649277  mov r9,[0x129F9338]
    r8 = 0;                               // 0x664927e  xor r8d,r8d
    do {
        r10 = ld64(rax + r8);             // 0x6649281  mov r10,[rax+r8]
        if (ld64(r10 + 0x28) == r9) goto L_66495FB; // 0x6649285  cmp [r10+0x28],r9
                                          // 0x6649289  je 0x66495FB
        r8 += 0x10;                       // 0x664928f  add r8,0x10
    } while (rcx != r8);                  // 0x6649293  cmp rcx,r8
                                          // 0x6649296  jne short 0x6649281
    goto L_6649641;                       // 0x6649298  jmp 0x6649641
    // 0x664929D..0x66492B2 : temp shared_ptr from [rax], 0xE86B370([rbp+0x7C8], [rax+0x170], [rbx])
L_664929D:
    rax = ld64(rax);                      // 0x664929d  mov rax,[rax]
    s.wr<u64>(0x220, rax);                // 0x66492a0  mov [rbp+0x220],rax
    s.wr<u64>(0x228, 0ull);               // 0x66492a7  mov qword ptr [rbp+0x228],0
L_66492B2:
    rax = s.rd<u64>(0x220);               // 0x66492b2  mov rax,[rbp+0x220]
    rax = ld64(rax + 0x18);               // 0x66492b9  mov rax,[rax+0x18]
    rax = ld64(rax);                      // 0x66492bd  mov rax,[rax]
    s.wr<u64>(0x7C0, rax);                // 0x66492c0  mov [rbp+0x7C0],rax
    r14 = s.raw(0x7C8);                   // 0x66492c7  lea r14,[rbp+0x7C8]
    r8 = ld64(rbx);                       // 0x66492ce  mov r8,[rbx]
    rdx = ld64(rax + 0x170);              // 0x66492d1  mov rdx,[rax+0x170]
    rcx = r14;                            // 0x66492d8  mov rcx,r14
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66492db  call 0xE86B370
    // 0x66492e0  nop
    st64(s.raw(0x840), rbx);              // 0x66492e1  mov [rbp+0x840],rbx
    r15 = s.rd<u64>(0x228);               // 0x66492e8  mov r15,[rbp+0x228]
    release_shared(r15);                  // 0x66492ef..0x664931b (test/je, 2x lock dec + virtual calls)
    // 0x6649321..0x6649346 : TLS guard [0x129F9220]
    rax = gameData<u32>(0x129F9220);      // 0x6649321  mov eax,[0x129F9220]
    ecx = gameData<u32>(kData128767C8);   // 0x6649327  mov ecx,[0x128767C8]
    rdx = __readgsqword(0x58);            // 0x664932d  mov rdx,gs:[0x58]
    rcx = ld64(rdx + rcx * 8);            // 0x6649336  mov rcx,[rdx+rcx*8]
    if (static_cast<std::int32_t>(rax) > ld32(rcx + 4)) return 0x664F577; // 0x664933a  cmp eax,[rcx+4]
                                          // 0x6649340  jg 0x664F577

L_6649346:
    // 0x6649346..0x66493DB : key [rdi+0x68] -> [rbp+0x220]; search [0x129F9218] in [rbp+0x7F8]+0x802
    xmm0 = ld16(rdi + 0x68);              // 0x6649346  movups xmm0,[rdi+0x68]
    st16f(s, 0x220, xmm0);                // 0x664934a  movaps [rbp+0x220],xmm0
    s.wr<u64>(0x5A0, 1ull);               // 0x6649351  mov qword ptr [rbp+0x5A0],1
    rax = s.raw(0x220);                   // 0x664935c  lea rax,[rbp+0x220]
    s.wr<u64>(0x5A8, rax);                // 0x6649363  mov [rbp+0x5A8],rax
    rax = s.rd<u64>(0x7F8);               // 0x664936a  mov rax,[rbp+0x7F8]
    r8 = s.rd<u16>(0x802);                // 0x6649371  movzx r8d,word ptr [rbp+0x802]
    edx = static_cast<u32>(r8);           // 0x6649379  mov edx,r8d
    edx <<= 4;                            // 0x664937c  shl edx,4
    rcx = rax;                            // 0x664937f  mov rcx,rax
    if (r8 == 0) goto L_66493A9;          // 0x6649382  test r8d,r8d
                                          // 0x6649385  je short 0x66493A9
    r8 = ld64(imageBase() + kData129F9218); // 0x6649387  mov r8,[0x129F9218]
    r9 = rdx;                             // 0x664938e  mov r9,rdx
    rcx = rax;                            // 0x6649391  mov rcx,rax
    do {
        r10 = ld64(rcx);                  // 0x6649394  mov r10,[rcx]
        if (ld64(r10 + 0x28) == r8) goto L_66493A9; // 0x6649397  cmp [r10+0x28],r8
                                          // 0x664939b  je short 0x66493A9
        rcx += 0x10;                      // 0x664939d  add rcx,0x10
        r9 -= 0x10;                       // 0x66493a1  add r9,0xFFFFFFFFFFFFFFF0
    } while (r9 != 0);                    // 0x66493a5  jne short 0x6649394
    goto L_66493DB;                       // 0x66493a7  jmp short 0x66493DB
L_66493A9:
    rdx += rax;                           // 0x66493a9  add rdx,rax
    if (rcx >= rdx) goto L_66493DB;       // 0x66493ac  cmp rcx,rdx
                                          // 0x66493af  jae short 0x66493DB
    ecx -= static_cast<u32>(rax);         // 0x66493b1  sub ecx,eax
    ecx >>= 4;                            // 0x66493b3  shr ecx,4
    s.wr<u16>(0x740, static_cast<u16>(ecx)); // 0x66493b6  mov [rbp+0x740],cx
    s.wr<u8>(0x742, 1);                   // 0x66493bd  mov byte ptr [rbp+0x742],1
    rdx = s.raw(0x740);                   // 0x66493c4  lea rdx,[rbp+0x740]
    r8 = s.raw(0x5A0);                    // 0x66493cb  lea r8,[rbp+0x5A0]
    rcx = r14;                            // 0x66493d2  mov rcx,r14
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66493d5  call 0x5679DB0
    // 0x66493da  nop

L_66493DB:
    // 0x66493DB..0x664942B : 0xBBD7F70(&0x740, [rbp+0x8A0], &0x7C0, [rdi]); flag [rbp+0x798]
    s.wr<u8>(0x144, static_cast<u8>(s.rd<u8>(0x144) & 0xF7)); // 0x66493db  and byte ptr [rbp+0x144],0xF7
    r9 = ld64(rdi);                       // 0x66493e2  mov r9,[rdi]
    rcx = s.raw(0x740);                   // 0x66493e5  lea rcx,[rbp+0x740]
    r8 = s.raw(0x7C0);                    // 0x66493ec  lea r8,[rbp+0x7C0]
    rdx = s.rd<u64>(0x8A0);               // 0x66493f3  mov rdx,[rbp+0x8A0]
    sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x66493fa  call 0xBBD7F70
    // 0x66493ff  nop
    if (s.rd<u8>(0x798) == 0) return 0x664D484; // 0x6649400  cmp byte ptr [rbp+0x798],0
                                          // 0x6649407  je 0x664D484
    if (ld8(rdi + 0x94) != 1) goto L_664942B; // 0x664940d  cmp byte ptr [rdi+0x94],1
                                          // 0x6649414  jne short 0x664942B
    s.wr<u8>(0x154, 1);                   // 0x6649416  mov byte ptr [rbp+0x154],1
    xmm0 = ld16(rdi + 0x84);              // 0x664941d  movups xmm0,[rdi+0x84]
    st16f(s, 0x158, xmm0);                // 0x6649424  movups [rbp+0x158],xmm0

L_664942B:
    // 0x664942B..0x6649522 : build the 0x140-byte descriptor copy at [rbp+0x220], then 0xE869FF0(&0x2E0,[rbp+0x7C8])
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x50)); // 0x664942b  movss xmm0,[rdi+0x50]
    xmm1 = ld16(rdi + 8);                 // 0x6649430  movups xmm1,[rdi+8]
    st16f(s, 0x1A0, xmm1);                // 0x6649434  movaps [rbp+0x1A0],xmm1
    xmm2 = ld16(rdi + 0x18);              // 0x664943b  movups xmm2,[rdi+0x18]
    st16f(s, 0x1B0, xmm2);                // 0x664943f  movaps [rbp+0x1B0],xmm2
    xmm3 = ld16(rdi + 0x28);              // 0x6649446  movups xmm3,[rdi+0x28]
    st16f(s, 0x1C0, xmm3);                // 0x664944a  movaps [rbp+0x1C0],xmm3
    xmm4 = ld16(rdi + 0x38);              // 0x6649451  movups xmm4,[rdi+0x38]
    st16f(s, 0x1D0, xmm4);                // 0x6649455  movaps [rbp+0x1D0],xmm4
    s.wr<u8>(0x1E0, 0);                   // 0x664945c  mov byte ptr [rbp+0x1E0],0
    rsi = (rsi & ~0xFFFFull) | ld16u(rdi + 0x80); // 0x6649463  mov si,[rdi+0x80]
    xmm5 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rdi + 0x48))); // 0x664946a  movsd xmm5,[rdi+0x48]
    _mm_store_sd(reinterpret_cast<double*>(s.raw(0x220)), _mm_castps_pd(xmm5)); // 0x664946f  movsd [rbp+0x220],xmm5
    _mm_store_ss(reinterpret_cast<float*>(s.raw(0x228)), xmm0); // 0x6649477  movss [rbp+0x228],xmm0
    st16f(s, 0x238, xmm1);                // 0x664947f  movups [rbp+0x238],xmm1
    st16f(s, 0x248, xmm2);                // 0x6649486  movups [rbp+0x248],xmm2
    st16f(s, 0x258, xmm3);                // 0x664948d  movups [rbp+0x258],xmm3
    st16f(s, 0x268, xmm4);                // 0x6649494  movups [rbp+0x268],xmm4
    s.wr<u8>(0x278, 0);                   // 0x664949b  mov byte ptr [rbp+0x278],0
    xmm0 = ld16(s.raw(0x140));            // 0x66494a2  movups xmm0,[rbp+0x140]
    st16f(s, 0x280, xmm0);                // 0x66494a9  movups [rbp+0x280],xmm0
    s.wr<u32>(0x290, s.rd<u32>(0x150));   // 0x66494b0  mov eax,[rbp+0x150] / 0x66494b6 mov [rbp+0x290],eax
    s.wr<u8>(0x294, s.rd<u8>(0x154));     // 0x66494bc  movzx eax,byte ptr [rbp+0x154] / 0x66494c3 mov [rbp+0x294],al
    xmm0 = ld16(s.raw(0x158));            // 0x66494c9  movups xmm0,[rbp+0x158]
    st16f(s, 0x298, xmm0);                // 0x66494d0  movups [rbp+0x298],xmm0
    xmm0 = ld16(s.raw(0x168));            // 0x66494d7  movups xmm0,[rbp+0x168]
    xmm1 = ld16(s.raw(0x178));            // 0x66494de  movups xmm1,[rbp+0x178]
    xmm2 = ld16(s.raw(0x187));            // 0x66494e5  movups xmm2,[rbp+0x187]
    st16f(s, 0x2A8, xmm0);                // 0x66494ec  movups [rbp+0x2A8],xmm0
    st16f(s, 0x2B8, xmm1);                // 0x66494f3  movups [rbp+0x2B8],xmm1
    st16f(s, 0x2C7, xmm2);                // 0x66494fa  movups [rbp+0x2C7],xmm2
    rax = s.rd<u64>(0x7C0);               // 0x6649501  mov rax,[rbp+0x7C0]
    s.wr<u64>(0x2D8, rax);                // 0x6649508  mov [rbp+0x2D8],rax
    rdi = s.raw(0x2E0);                   // 0x664950f  lea rdi,[rbp+0x2E0]
    rcx = rdi;                            // 0x6649516  mov rcx,rdi
    rdx = r14;                            // 0x6649519  mov rdx,r14
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x664951c  call 0xE869FF0
    // 0x6649521  nop
    rax = s.rd<u64>(0x840);               // 0x6649522  mov rax,[rbp+0x840]
    s.wr<u64>(0x358, rax);                // 0x6649529  mov [rbp+0x358],rax
    s.wr<u64>(0x840, 0ull);               // 0x6649530  mov qword ptr [rbp+0x840],0
    s.wr<u16>(0x360, static_cast<u16>(rsi)); // 0x664953b  mov [rbp+0x360],si
    xmm0 = ld16(s.raw(0x740));            // 0x6649542  movaps xmm0,[rbp+0x740]
    xmm1 = ld16(s.raw(0x750));            // 0x6649549  movaps xmm1,[rbp+0x750]
    s.wr<u64>(0x748, 0ull);               // 0x6649550  mov qword ptr [rbp+0x748],0
    st16f(s, 0x368, xmm0);                // 0x664955b  movups [rbp+0x368],xmm0
    xmm0 = _mm_setzero_ps();              // 0x6649562  xorps xmm0,xmm0
    st16f(s, 0x750, xmm0);                // 0x6649565  movaps [rbp+0x750],xmm0
    st16f(s, 0x378, xmm1);                // 0x664956c  movups [rbp+0x378],xmm1
    rax = s.rd<u64>(0x760);               // 0x6649573  mov rax,[rbp+0x760]
    s.wr<u64>(0x388, rax);                // 0x664957a  mov [rbp+0x388],rax
    s.wr<u8>(0x3A0, 0xFF);                // 0x6649581  mov byte ptr [rbp+0x3A0],0xFF
    rax = s.rd<u8>(0x778);                // 0x6649588  movzx eax,byte ptr [rbp+0x778]
    if (rax > 3) return 0x664CDF1;        // 0x664958f  cmp rax,3
                                          // 0x6649593  ja 0x664CDF1
    rcx = s.raw(0x390);                   // 0x6649599  lea rcx,[rbp+0x390]
    // 0x66495a0..0x66495ae : jump table 0xF2BF37C (relative int32), targets 0x664CDEB/0x66495B1/0x664C2F5/0x664C307
    if (rax == 0) return 0x664CDEB;       // 0xF2BF37C[0]
    if (rax == 1) goto L_66495B1;         // 0xF2BF37C[1]
    if (rax == 2) return 0x664C2F5;       // 0xF2BF37C[2]
    return 0x664C307;                     // 0xF2BF37C[3]

L_66495B1:
    // 0x66495B1..0x66495BF : table 0xF2BF37C target 1
    rcx = s.rd<u64>(0x768);               // 0x66495b1  mov rcx,[rbp+0x768]
    s.wr<u64>(0x390, rcx);                // 0x66495b8  mov [rbp+0x390],rcx
    return 0x664CDEB;                     // 0x66495bf  jmp 0x664CDEB

L_66495C4:
    // 0x66495C4..0x66495D2 : table 0xF2BF37C target 2
    rcx = s.raw(0x768);                   // 0x66495c4  lea rcx,[rbp+0x768]
    xmm0 = ld16(rcx);                     // 0x66495cb  movups xmm0,[rcx]
    st16p(r14, xmm0);                     // 0x66495ce  movups [r14],xmm0
    return 0x664B8BD;                     // 0x66495d2  jmp 0x664B8BD

L_66495D7:
    // 0x66495D7..0x66495F6 : table 0xF2BF37C target 3
    st16p(r14, xmm0);                     // 0x66495d7  movups [r14],xmm0
    rcx = s.rd<u64>(0x770);               // 0x66495db  mov rcx,[rbp+0x770]
    if (rcx == 0) return 0x664B8A6;       // 0x66495e2  test rcx,rcx
                                          // 0x66495e5  je 0x664B8A6
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8)); // 0x66495eb  lock inc dword ptr [rcx+8]
    rcx = s.rd<u64>(0x770);               // 0x66495ef  mov rcx,[rbp+0x770]
    return 0x664B8A8;                     // 0x66495f6  jmp 0x664B8A8

L_66495FB:
    // 0x66495FB..0x664963E : element search tail, index to 0x5679DB0
    r8 += rax;                            // 0x66495fb  add r8,rax
L_66495FE:
    r9 = rax + rcx;                       // 0x66495fe  lea r9,[rax+rcx]
    if (r8 >= r9) goto L_6649641;         // 0x6649602  cmp r8,r9
                                          // 0x6649605  jae short 0x6649641
    r8 -= rax;                            // 0x6649607  sub r8d,eax
    r8 >>= 4;                             // 0x664960a  shr r8d,4
    s.wr<u16>(0x7C0, static_cast<u16>(r8)); // 0x664960e  mov [rbp+0x7C0],r8w
    s.wr<u8>(0x7C2, 1);                   // 0x6649616  mov byte ptr [rbp+0x7C2],1
    rdx = s.raw(0x7C0);                   // 0x664961d  lea rdx,[rbp+0x7C0]
    r8 = s.raw(0x5A0);                    // 0x6649624  lea r8,[rbp+0x5A0]
    rcx = r15;                            // 0x664962b  mov rcx,r15
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x664962e  call 0x5679DB0
    // 0x6649633  nop
    rax = s.rd<u64>(0x48);                // 0x6649634  mov rax,[rbp+0x48]
    rdx = s.rd<u16>(0x52);                // 0x6649638  movzx edx,word ptr [rbp+0x52]
    ecx = static_cast<u32>(rdx);          // 0x664963c  mov ecx,edx
    ecx <<= 4;                            // 0x664963e  shl ecx,4

L_6649641:
    // 0x6649641..0x66496CE : key [rdi+0x8C] -> [rbp+0x220]; search [0x129F8320] in [rbp+0x48]+0x52
    xmm0 = ld16(rdi + 0x8C);              // 0x6649641  movups xmm0,[rdi+0x8C]
    st16f(s, 0x220, xmm0);                // 0x6649648  movaps [rbp+0x220],xmm0
    s.wr<u64>(0x5A0, 1ull);               // 0x664964f  mov qword ptr [rbp+0x5A0],1
    s.wr<u64>(0x5A8, r14);                // 0x664965a  mov [rbp+0x5A8],r14
    r8 = rax;                             // 0x6649661  mov r8,rax
    if (rdx == 0) goto L_664968B;         // 0x6649664  test dx,dx
                                          // 0x6649667  je short 0x664968B
    r9 = ld64(imageBase() + kData129F8320); // 0x6649669  mov r9,[0x129F8320]
    r8 = 0;                               // 0x6649670  xor r8d,r8d
    do {
        r10 = ld64(rax + r8);             // 0x6649673  mov r10,[rax+r8]
        if (ld64(r10 + 0x28) == r9) goto L_6649688; // 0x6649677  cmp [r10+0x28],r9
                                          // 0x664967b  je short 0x6649688
        r8 += 0x10;                       // 0x664967d  add r8,0x10
    } while (rcx != r8);                  // 0x6649681  cmp rcx,r8
                                          // 0x6649684  jne short 0x6649673
    goto L_66496CE;                       // 0x6649686  jmp short 0x66496CE
L_6649688:
    r8 += rax;                            // 0x6649688  add r8,rax
L_664968B:
    r9 = rax + rcx;                       // 0x664968b  lea r9,[rax+rcx]
    if (r8 >= r9) goto L_66496CE;         // 0x664968f  cmp r8,r9
                                          // 0x6649692  jae short 0x66496CE
    r8 -= rax;                            // 0x6649694  sub r8d,eax (32-bit)
    r8 >>= 4;                             // 0x6649697  shr r8d,4
    s.wr<u16>(0x7C0, static_cast<u16>(r8)); // 0x664969b  mov [rbp+0x7C0],r8w
    s.wr<u8>(0x7C2, 1);                   // 0x66496a3  mov byte ptr [rbp+0x7C2],1
    rdx = s.raw(0x7C0);                   // 0x66496aa  lea rdx,[rbp+0x7C0]
    r8 = s.raw(0x5A0);                    // 0x66496b1  lea r8,[rbp+0x5A0]
    rcx = r15;                            // 0x66496b8  mov rcx,r15
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66496bb  call 0x5679DB0
    // 0x66496c0  nop
    rax = s.rd<u64>(0x48);                // 0x66496c1  mov rax,[rbp+0x48]
    rdx = s.rd<u16>(0x52);                // 0x66496c5  movzx edx,word ptr [rbp+0x52]
    ecx = static_cast<u32>(rdx);          // 0x66496c9  mov ecx,edx
    ecx <<= 4;                            // 0x66496cb  shl ecx,4

L_66496CE:
    // 0x66496CE..0x664975C : key [rdi+0x9C] (movsd) -> [rbp+0x220]; search [0x129F8328]
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rdi + 0x9C))); // 0x66496ce  movsd xmm0,[rdi+0x9C]
    st16f(s, 0x220, xmm0);                // 0x66496d6  movups [rbp+0x220],xmm0
    s.wr<u64>(0x5A0, 1ull);               // 0x66496dd  mov qword ptr [rbp+0x5A0],1
    s.wr<u64>(0x5A8, r14);                // 0x66496e8  mov [rbp+0x5A8],r14
    r8 = rax;                             // 0x66496ef  mov r8,rax
    if (rdx == 0) goto L_6649719;         // 0x66496f2  test dx,dx
                                          // 0x66496f5  je short 0x6649719
    r9 = ld64(imageBase() + kData129F8328); // 0x66496f7  mov r9,[0x129F8328]
    r8 = 0;                               // 0x66496fe  xor r8d,r8d
    do {
        r10 = ld64(rax + r8);             // 0x6649701  mov r10,[rax+r8]
        if (ld64(r10 + 0x28) == r9) goto L_6649716; // 0x6649705  cmp [r10+0x28],r9
                                          // 0x6649709  je short 0x6649716
        r8 += 0x10;                       // 0x664970b  add r8,0x10
    } while (rcx != r8);                  // 0x664970f  cmp rcx,r8
                                          // 0x6649712  jne short 0x6649701
    goto L_664975C;                       // 0x6649714  jmp short 0x664975C
L_6649716:
    r8 += rax;                            // 0x6649716  add r8,rax
L_6649719:
    r9 = rax + rcx;                       // 0x6649719  lea r9,[rax+rcx]
    if (r8 >= r9) goto L_664975C;         // 0x664971d  cmp r8,r9
                                          // 0x6649720  jae short 0x664975C
    r8 -= rax;                            // 0x6649722  sub r8d,eax (32-bit)
    r8 >>= 4;                             // 0x6649725  shr r8d,4
    s.wr<u16>(0x7C0, static_cast<u16>(r8)); // 0x6649729  mov [rbp+0x7C0],r8w
    s.wr<u8>(0x7C2, 1);                   // 0x6649731  mov byte ptr [rbp+0x7C2],1
    rdx = s.raw(0x7C0);                   // 0x6649738  lea rdx,[rbp+0x7C0]
    r8 = s.raw(0x5A0);                    // 0x664973f  lea r8,[rbp+0x5A0]
    rcx = r15;                            // 0x6649746  mov rcx,r15
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6649749  call 0x5679DB0
    // 0x664974e  nop
    rax = s.rd<u64>(0x48);                // 0x664974f  mov rax,[rbp+0x48]
    rdx = s.rd<u16>(0x52);                // 0x6649753  movzx edx,word ptr [rbp+0x52]
    ecx = static_cast<u32>(rdx);          // 0x6649757  mov ecx,edx
    ecx <<= 4;                            // 0x6649759  shl ecx,4

L_664975C:
    // 0x664975C..0x66497E9 : key [rdi+0xA4] -> [rbp+0x220]; search [0x129F8330]
    xmm0 = ld16(rdi + 0xA4);              // 0x664975c  movups xmm0,[rdi+0xA4]
    st16f(s, 0x220, xmm0);                // 0x6649763  movaps [rbp+0x220],xmm0
    s.wr<u64>(0x5A0, 1ull);               // 0x664976a  mov qword ptr [rbp+0x5A0],1
    s.wr<u64>(0x5A8, r14);                // 0x6649775  mov [rbp+0x5A8],r14
    r8 = rax;                             // 0x664977c  mov r8,rax
    if (rdx == 0) goto L_66497A6;         // 0x664977f  test dx,dx
                                          // 0x6649782  je short 0x66497A6
    r9 = ld64(imageBase() + kData129F8330); // 0x6649784  mov r9,[0x129F8330]
    r8 = 0;                               // 0x664978b  xor r8d,r8d
    do {
        r10 = ld64(rax + r8);             // 0x664978e  mov r10,[rax+r8]
        if (ld64(r10 + 0x28) == r9) goto L_66497A3; // 0x6649792  cmp [r10+0x28],r9
                                          // 0x6649796  je short 0x66497A3
        r8 += 0x10;                       // 0x6649798  add r8,0x10
    } while (rcx != r8);                  // 0x664979c  cmp rcx,r8
                                          // 0x664979f  jne short 0x664978E
    goto L_66497E9;                       // 0x66497a1  jmp short 0x66497E9
L_66497A3:
    r8 += rax;                            // 0x66497a3  add r8,rax
L_66497A6:
    r9 = rax + rcx;                       // 0x66497a6  lea r9,[rax+rcx]
    if (r8 >= r9) goto L_66497E9;         // 0x66497aa  cmp r8,r9
                                          // 0x66497ad  jae short 0x66497E9
    r8 -= rax;                            // 0x66497af  sub r8d,eax (32-bit)
    r8 >>= 4;                             // 0x66497b2  shr r8d,4
    s.wr<u16>(0x7C0, static_cast<u16>(r8)); // 0x66497b6  mov [rbp+0x7C0],r8w
    s.wr<u8>(0x7C2, 1);                   // 0x66497be  mov byte ptr [rbp+0x7C2],1
    rdx = s.raw(0x7C0);                   // 0x66497c5  lea rdx,[rbp+0x7C0]
    r8 = s.raw(0x5A0);                    // 0x66497cc  lea r8,[rbp+0x5A0]
    rcx = r15;                            // 0x66497d3  mov rcx,r15
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66497d6  call 0x5679DB0
    // 0x66497db  nop
    rax = s.rd<u64>(0x48);                // 0x66497dc  mov rax,[rbp+0x48]
    rdx = s.rd<u16>(0x52);                // 0x66497e0  movzx edx,word ptr [rbp+0x52]
    ecx = static_cast<u32>(rdx);          // 0x66497e4  mov ecx,edx
    ecx <<= 4;                            // 0x66497e6  shl ecx,4

L_66497E9:
    // 0x66497E9..0x664987A : key [rdi+0xB4] -> [rbp+0x220]; search [0x129F8348]
    xmm0 = ld16(rdi + 0xB4);              // 0x66497e9  movups xmm0,[rdi+0xB4]
    st16f(s, 0x220, xmm0);                // 0x66497f0  movaps [rbp+0x220],xmm0
    s.wr<u64>(0x5A0, 1ull);               // 0x66497f7  mov qword ptr [rbp+0x5A0],1
    s.wr<u64>(0x5A8, r14);                // 0x6649802  mov [rbp+0x5A8],r14
    r8 = rax;                             // 0x6649809  mov r8,rax
    if (rdx == 0) goto L_6649837;         // 0x664980c  test dx,dx
                                          // 0x664980f  je short 0x6649837
    r9 = ld64(imageBase() + kData129F8348); // 0x6649811  mov r9,[0x129F8348]
    r8 = 0;                               // 0x6649818  xor r8d,r8d
    do {
        r10 = ld64(rax + r8);             // 0x664981b  mov r10,[rax+r8]
        if (ld64(r10 + 0x28) == r9) goto L_6649834; // 0x664981f  cmp [r10+0x28],r9
                                          // 0x6649823  je short 0x6649834
        r8 += 0x10;                       // 0x6649825  add r8,0x10
    } while (rcx != r8);                  // 0x6649829  cmp rcx,r8
                                          // 0x664982c  jne short 0x664981B
    rdx = 1;                              // 0x664982e  mov dx,1
    goto L_664987A;                       // 0x6649832  jmp short 0x664987A
L_6649834:
    r8 += rax;                            // 0x6649834  add r8,rax
L_6649837:
    r9 = rax + rcx;                       // 0x6649837  lea r9,[rax+rcx]
    if (r8 >= r9) goto L_664987A;         // 0x664983b  cmp r8,r9
                                          // 0x664983e  jae short 0x664987A
    r8 -= rax;                            // 0x6649840  sub r8d,eax (32-bit)
    r8 >>= 4;                             // 0x6649843  shr r8d,4
    s.wr<u16>(0x7C0, static_cast<u16>(r8)); // 0x6649847  mov [rbp+0x7C0],r8w
    s.wr<u8>(0x7C2, 1);                   // 0x664984f  mov byte ptr [rbp+0x7C2],1
    rdx = s.raw(0x7C0);                   // 0x6649856  lea rdx,[rbp+0x7C0]
    r8 = s.raw(0x5A0);                    // 0x664985d  lea r8,[rbp+0x5A0]
    rcx = r15;                            // 0x6649864  mov rcx,r15
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6649867  call 0x5679DB0
    // 0x664986c  nop
    rax = s.rd<u64>(0x48);                // 0x664986d  mov rax,[rbp+0x48]
    rdx = s.rd<u16>(0x52);                // 0x6649871  movzx edx,word ptr [rbp+0x52]
    ecx = static_cast<u32>(rdx);          // 0x6649875  mov ecx,edx
    ecx <<= 4;                            // 0x6649877  shl ecx,4

L_664987A:
    // 0x664987A..0x66498E8 : {movsd [rdi+0xC4], movss [rdi+0xCC], u32 0} -> [rbp+0x220]; search [0x129F8350]
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0xCC)); // 0x664987a  movss xmm0,[rdi+0xCC]
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rdi + 0xC4))); // 0x6649882  movsd xmm1,[rdi+0xC4]
    _mm_store_sd(reinterpret_cast<double*>(s.raw(0x220)), _mm_castps_pd(xmm1)); // 0x664988a  movsd [rbp+0x220],xmm1
    _mm_store_ss(reinterpret_cast<float*>(s.raw(0x228)), xmm0); // 0x6649892  movss [rbp+0x228],xmm0
    s.wr<u32>(0x22C, 0);                  // 0x664989a  mov dword ptr [rbp+0x22C],0
    s.wr<u64>(0x5A0, 1ull);               // 0x66498a4  mov qword ptr [rbp+0x5A0],1
    s.wr<u64>(0x5A8, r14);                // 0x66498af  mov [rbp+0x5A8],r14
    r8 = rax;                             // 0x66498b6  mov r8,rax
    if (rdx == 0) goto L_66498E0;         // 0x66498b9  test dx,dx
                                          // 0x66498bc  je short 0x66498E0
    rdx = ld64(imageBase() + kData129F8350); // 0x66498be  mov rdx,[0x129F8350]
    r9 = rcx;                             // 0x66498c5  mov r9,rcx
    r8 = rax;                             // 0x66498c8  mov r8,rax
    do {
        r10 = ld64(r8);                   // 0x66498cb  mov r10,[r8]
        if (ld64(r10 + 0x28) == rdx) goto L_66498E0; // 0x66498ce  cmp [r10+0x28],rdx
                                          // 0x66498d2  je short 0x66498E0
        r8 += 0x10;                       // 0x66498d4  add r8,0x10
        r9 -= 0x10;                       // 0x66498d8  add r9,0xFFFFFFFFFFFFFFF0
    } while (r9 != 0);                    // 0x66498dc  jne short 0x66498CB
    return 0x6649915;                     // 0x66498de  jmp short 0x6649915
L_66498E0:
    rcx += rax;                           // 0x66498e0  add rcx,rax
    if (r8 >= rcx) return 0x6649915;      // 0x66498e3  cmp r8,rcx
                                          // 0x66498e6  jae short 0x6649915
    return 0x66498E8;                     // chunk end: falls through into 0x66498e8 (next chunk)
}

} // namespace framebuilder
} // namespace native
