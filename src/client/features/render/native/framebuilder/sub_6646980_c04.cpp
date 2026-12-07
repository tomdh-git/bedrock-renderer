// LIFT 0x6646980 size 0x9425 1.26.62.01 Item group visitor (_insert slot 0x378), dispatch reversed
#include "client/features/render/native/framebuilder/sub_6646980_c04.h"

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
static inline __m128d ld64d(uptr p) { return _mm_load_sd(reinterpret_cast<const double*>(p)); }
static inline void   st64d(uptr p, __m128d v) { _mm_store_sd(reinterpret_cast<double*>(p), v); }
static inline void   st64l(uptr p, __m128 v) { _mm_storel_pd(reinterpret_cast<double*>(p), _mm_castps_pd(v)); }
static inline u64    ld64(uptr p) { return *reinterpret_cast<const u64*>(p); }
static inline u32    ld32(uptr p) { return *reinterpret_cast<const u32*>(p); }
static inline u16    ld16u(uptr p) { return *reinterpret_cast<const u16*>(p); }
static inline u8     ld8(uptr p)  { return *reinterpret_cast<const u8*>(p);  }
static inline void   st8(uptr p, u8 v) { *reinterpret_cast<u8*>(p) = v; }
static inline void   st16u(uptr p, u16 v) { *reinterpret_cast<u16*>(p) = v; }
static inline void   st32(uptr p, u32 v) { *reinterpret_cast<u32*>(p) = v; }
static inline void   st64(uptr p, u64 v) { *reinterpret_cast<u64*>(p) = v; }

// 16-byte frame-image store: [rbp+off] .. [rbp+off+15)
static inline void wr16(ChunkState_6646980_c04& s, u64 off, __m128 v) {
    std::memcpy(&s.stk[off + ChunkState_6646980_c04::kFrameBias], &v, 16);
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

// compiler indirect-call guard: target is the RAX pointer.
static inline u64 call_guard1(u64 target, u64 rcx) {
    return reinterpret_cast<GuardFn1>(target)(reinterpret_cast<void*>(rcx));
}
static inline u64 call_guard4(u64 target, u64 rcx, u64 rdx, u64 r8, u64 r9) {
    return reinterpret_cast<GuardFn>(target)(
        reinterpret_cast<void*>(rcx),
        reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8),
        reinterpret_cast<void*>(r9)
    );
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

// CHUNK 0x664c895..0x664e08c
// First instruction of the range:
//   0x664c895  (start of chunk 4, exact instruction to be verified)
// Last instruction of the range:
//   0x664e086  call qword ptr [0xF99FFA0]
//   0x664e08c  nop
// Out-of-chunk transfers in this chunk:
//   je 0x664c905, je 0x664e9d0, jne 0x664e9b9, jne 0x664c76f, jmp 0x664c76f,
//   jmp 0x664e33e, jmp 0x664e39e, je 0x664e329, jmp 0x664e32c, je 0x664e38a, jmp 0x664e38c,
//   jmp 0x664e4e3, je 0x664e4cc, jmp 0x664e4ce, je 0x664e2e8, jne 0x664c9d3,
//   jmp 0x664cc08, je 0x664e2fc, je 0x664e310, jne 0x664ca0d, jmp 0x664cc04,
//   jne 0x664caee, jne 0x664cb48, jmp 0x664cb03, jne 0x664cb91, jne 0x664cb8c,
//   call 0x664ef5a, call 0xe935700, jne 0x664e981, jmp 0x664ebd7,
//   call 0x66e6da0, call 0x7e6d0, jne 0x664cc7c, jmp 0x664ccc2,
//   je 0x664ccf7, jne 0x664ea94, jmp 0x664ea94, jne 0x664ea94, call 0x6693850,
//   je 0x664ea94, je 0x664e9ff, je 0x664e9eb, jmp 0x664bf5c, call 0x5aba5c0,
//   call 0x675f3b0, je 0x664cef0, jmp 0x664cf04, call 0x1ef6f90,
//   call qword ptr [0xF99FFA0] (multiple), call 0x6760710, call 0x6760a80,
//   call 0x675fb30, call 0x6760e60, call 0x67e5d10, call 0xeec6ec0, call 0x5aba6d0,
//   call 0x66e56a0, je 0x664d3dd, je 0x664d3d8, call 0xe935700, je 0x664d484,
//   je 0x664ef5a, jmp 0x664ebd2, call 0x5aba5c0, call 0x675f3b0, je 0x664d61f,
//   jmp 0x664d633, call qword ptr [0xF99FFA0] (multiple), call 0x675fb30,
//   call 0x6760710, call 0x6760a80, call 0x6760e60, call 0x6764990,
//   call 0x6765870, call 0xeec6ec0, call 0x5aba6d0, call 0x66e56a0,
//   call 0x66a9ad0, je 0x664e233, jmp 0x664e233, jne 0x664e2d6, je 0x664e2d1,
//   call 0xe935700, jne 0x664e981, jmp 0x664ebd7
// Entry blocks reached from outside the chunk: 0x664c895 (chunk start)

#if 0
// Verbatim call quotes for chunk 0x664c895..0x664e08c (0x17f7 bytes), in address order.
// Lift-set callees are called via native::sub_*; boundary callees via native::boundary::sub_*;
// `call qword ptr [0xF99FFA0]` is the compiler indirect-call guard: the target is the RAX
// pointer at the call site (hard rule, NOT sub_eea6040).

0x664ca9c  call 0x67E7400
0x664caa9  call 0x673CB40
0x664cad2  call qword ptr [0xF99FFA0]
0x664cae8  call qword ptr [0xF99FFA0]
0x664cb2a  call qword ptr [0xF99FFA0]
0x664cb40  call qword ptr [0xF99FFA0]
0x664cb8c  call 0xE935700
0x664cbf7  call 0x66E6DA0
0x664cbff  call 0x7E6D0
0x664cd23  call 0x6693850
0x664cd6f  call 0x7E6D0
0x664ce1d  call 0x5ABA5C0
0x664ce8b  call 0x675F3B0
0x664cebf  call qword ptr [0xF99FFA0]
0x664cefe  call 0x1EF6F90
0x664cf19  call qword ptr [0xF99FFA0]
0x664cf52  call qword ptr [0xF99FFA0]
0x664cf80  call 0xE869FF0
0x664cfbd  call 0x6760710
0x664cfd8  call qword ptr [0xF99FFA0]
0x664d00d  call qword ptr [0xF99FFA0]
0x664d0ac  call 0x6760A80
0x664d116  call 0x675FB30
0x664d131  call qword ptr [0xF99FFA0]
0x664d171  call qword ptr [0xF99FFA0]
0x664d1a1  call 0x6760E60
0x664d1bc  call qword ptr [0xF99FFA0]
0x664d1f3  call qword ptr [0xF99FFA0]
0x664d223  call 0x6760E60
0x664d23e  call qword ptr [0xF99FFA0]
0x664d26a  call qword ptr [0xF99FFA0]
0x664d0c7  call qword ptr [0xF99FFA0]
0x664d0fc  call qword ptr [0xF99FFA0]
0x664d2c8  call 0x1770A70
0x664d2e3  call qword ptr [0xF99FFA0]
0x664d323  call qword ptr [0xF99FFA0]
0x664d34a  call 0xEEC6EC0
0x664d366  call 0x5ABA6D0
0x664d381  call qword ptr [0xF99FFA0]
0x664d38f  call 0x66E56A0
0x664d3d8  call 0xE935700
0x664d40e  call qword ptr [0xF99FFA0]
0x664d424  call qword ptr [0xF99FFA0]
0x664d466  call qword ptr [0xF99FFA0]
0x664d47c  call qword ptr [0xF99FFA0]
0x664d49f  call qword ptr [0xF99FFA0]
0x664d4b5  call qword ptr [0xF99FFA0]
0x664d54c  call 0x5ABA5C0
0x664d5bd  call 0x675F3B0
0x664d5ee  call qword ptr [0xF99FFA0]
0x664d62d  call 0x1EF6F90
0x664d648  call qword ptr [0xF99FFA0]
0x664d673  call qword ptr [0xF99FFA0]
0x664d68d  call 0x675FB30
0x664d6a8  call qword ptr [0xF99FFA0]
0x664d6e2  call qword ptr [0xF99FFA0]
0x664d712  call 0xE869FF0
0x664d750  call 0x6760710
0x664d76b  call qword ptr [0xF99FFA0]
0x664d79d  call qword ptr [0xF99FFA0]
0x664d83e  call 0x6760A80
0x664d859  call qword ptr [0xF99FFA0]
0x664d893  call qword ptr [0xF99FFA0]
0x664d8c3  call 0x6760E60
0x664d8de  call qword ptr [0xF99FFA0]
0x664d907  call qword ptr [0xF99FFA0]
0x664d937  call 0x6760E60
0x664d952  call qword ptr [0xF99FFA0]
0x664d983  call qword ptr [0xF99FFA0]
0x664d9b3  call 0x6760E60
0x664d9ce  call qword ptr [0xF99FFA0]
0x664d9f7  call qword ptr [0xF99FFA0]
0x664da33  call 0x6764990
0x664dab1  call qword ptr [0xF99FFA0]
0x664da56  call 0x6765870
0x664da71  call qword ptr [0xF99FFA0]
0x664dad5  call 0xEEC6EC0
0x664daee  call 0x5ABA6D0
0x664db0c  call qword ptr [0xF99FFA0]
0x664db1a  call 0x67E5D10
0x664db5a  call qword ptr [0xF99FFA0]
0x664db84  call qword ptr [0xF99FFA0]
0x664dbc6  call qword ptr [0xF99FFA0]
0x664dbf7  call qword ptr [0xF99FFA0]
0x664dc37  call qword ptr [0xF99FFA0]
0x664dc78  call 0xE935700
0x664dca4  call 0x5ABA5C0
0x664dd1f  call 0x675F3B0
0x664dd5e  call qword ptr [0xF99FFA0]
0x664dd9d  call 0x1EF6F90
0x664ddb8  call qword ptr [0xF99FFA0]
0x664dde6  call qword ptr [0xF99FFA0]
0x664de00  call 0x675FB30
0x664de1b  call qword ptr [0xF99FFA0]
0x664de50  call qword ptr [0xF99FFA0]
0x664de7e  call 0xE869FF0
0x664debb  call 0x6760710
0x664ded6  call qword ptr [0xF99FFA0]
0x664df16  call qword ptr [0xF99FFA0]
0x664dfb4  call 0x6760A80
0x664dfcf  call qword ptr [0xF99FFA0]
0x664e004  call qword ptr [0xF99FFA0]
0x664e034  call 0x6760E60
0x664e04f  call qword ptr [0xF99FFA0]
0x664e086  call qword ptr [0xF99FFA0]
#endif

// CHUNK 0x664c895..0x664e08c
// First instruction of the range:
//   0x664c895  mov byte ptr [rbp+0x269],1
// Last instruction of the range:
//   0x664e086  call qword ptr [0xF99FFA0]
//   0x664e08c  nop
// New-range sub-span cited for coverage:
//   0x664cba6..0x664e08c
//   0x664cba6  xor eax,eax                                    ; first instr of sub-span
// Entry point: 0x664c895 (kEntryStart)

static inline uintptr_t sub_6646980_c04_step(ChunkState_6646980_c04& s, XmmState_6646980_c04& x) {
    // Register mirrors (loaded from state at chunk entry).
    u64 rax = s.rax, rbx = s.rbx, rcx = s.rcx, rdx = s.rdx, rsi = s.rsi, rdi = s.rdi;
    u64 rbp = s.rbp, r8 = s.r8, r9 = s.r9, r10 = s.r10, r11 = s.r11;
    u64 r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    u32 eax = 0, ecx = 0, edx = 0, esi = 0, r8d = 0, r9d = 0, r10d = 0;
    u8 al = 0, cl = 0, sil = 0, dl = 0, r12b = 0, r13b = 0, r14b = 0, r15b = 0;

    // Entry dispatch for the blocks reached from earlier chunks.
    if (s.entry != 0) {
        switch (s.entry) {
        default: break;
        }
    }

    // 0x664c895..0x664c8d0
    s.wr<u8>(0x269, 1);                              // 0x664c895  mov byte ptr [rbp+0x269],1
    x.xmm1 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0xD0)); // 0x664c89c  movss xmm1,[rdi+0xD0]
    __m128d xmm0d = _mm_load_sd(reinterpret_cast<const double*>(rdi + 0xD4)); // 0x664c8a4  movsd xmm0,[rdi+0xD4]
    _mm_store_ss(reinterpret_cast<float*>(s.raw(0x360)), x.xmm1);     // 0x664c8ac  movss [rbp+0x360],xmm1
    if (s.rd<u8>(0x36C) != 0) goto L_664C8C4;       // 0x664c8b4  cmp byte ptr [rbp+0x36C],0; jne short 0x664C8C4
    s.wr<u8>(0x36C, 1);                              // 0x664c8bd  mov byte ptr [rbp+0x36C],1
L_664C8C4:
    _mm_storel_pd(reinterpret_cast<double*>(s.raw(0x364)), xmm0d);     // 0x664c8c4  movlps [rbp+0x364],xmm0
    return 0x664CC04;                                // 0x664c8cb  jmp 0x664CC04

    // 0x664c8d0..0x664c91e: constant comparisons and jumps
    rax = 0x72BE7BFDEE2D2411ull;                     // 0x664c8d0  mov rcx,0x72BE7BFDEE2D2411
    if (rsi == rax) goto L_664C905;                  // 0x664c8da  cmp rsi,rcx; je short 0x664C905
    rax = 0xA4F54B100E83415ull;                      // 0x664c8df  mov rcx,0xA4F54B100E83415
    if (rsi == rax) return 0x664E9D0;                // 0x664c8e9  cmp rsi,rcx; je 0x664E9D0
    rax = 0x8E31F9DB7CE887B7ull;                     // 0x664c8f2  mov rcx,0x8E31F9DB7CE887B7
    if (rsi != rax) return 0x664E9B9;                // 0x664c8fc  cmp rsi,rcx; jne 0x664E9B9

L_664C905:
    if (s.rd<u8>(0x281) != 0) return 0x664C76F;      // 0x664c905  cmp byte ptr [rbp+0x281],0; jne 0x664C76F
    s.wr<u8>(0x281, 1);                              // 0x664c912  mov byte ptr [rbp+0x281],1
    return 0x664C76F;                                // 0x664c919  jmp 0x664C76F

    // 0x664c91e..0x664c97f: xmm copies and shared_ptr refcount operations
    rsi = s.raw(0x38);                               // 0x664c91e  lea rsi,[rbp+0x38]
    x.xmm0 = ld16(rsi);                              // 0x664c922  movups xmm0,[rsi]
    st16(r11, x.xmm0);                               // 0x664c925  movups [r11],xmm0
    return 0x664E33E;                                // 0x664c929  jmp 0x664E33E

    rdi = s.raw(0x38);                               // 0x664c92e  lea rdi,[rbp+0x38]
    x.xmm0 = ld16(rdi);                              // 0x664c932  movups xmm0,[rdi]
    st16(rsi, x.xmm0);                               // 0x664c935  movups [rsi],xmm0
    return 0x664E39E;                                // 0x664c938  jmp 0x664E39E

    x.xmm0 = _mm_setzero_ps();                       // 0x664c93d  xorps xmm0,xmm0
    st16(r11, x.xmm0);                               // 0x664c940  movups [r11],xmm0
    r11 = s.rd<u64>(0x40);                           // 0x664c944  mov r11,[rbp+0x40]
    if (r11 == 0) return 0x664E329;                  // 0x664c948  test r11,r11; je 0x664E329
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r11 + 8)); // 0x664c951  lock inc dword ptr [r11+8]
    r11 = s.rd<u64>(0x40);                           // 0x664c956  mov r11,[rbp+0x40]
    return 0x664E32C;                                // 0x664c95a  jmp 0x664E32C

    x.xmm0 = _mm_setzero_ps();                       // 0x664c95f  xorps xmm0,xmm0
    st16(rsi, x.xmm0);                               // 0x664c962  movups [rsi],xmm0
    rsi = s.rd<u64>(0x40);                           // 0x664c965  mov rsi,[rbp+0x40]
    if (rsi == 0) return 0x664E38A;                  // 0x664c969  test rsi,rsi; je 0x664E38A
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rsi + 8)); // 0x664c972  lock inc dword ptr [rsi+8]
    rsi = s.rd<u64>(0x40);                           // 0x664c976  mov rsi,[rbp+0x40]
    return 0x664E38C;                                // 0x664c97a  jmp 0x664E38C

    rdx = s.raw(0x768);                              // 0x664c97f  lea rdx,[rbp+0x768]
    x.xmm0 = ld16(rdx);                              // 0x664c986  movups xmm0,[rdx]
    st16(rcx, x.xmm0);                               // 0x664c989  movups [rcx],xmm0
    return 0x664E4E3;                                // 0x664c98c  jmp 0x664E4E3

    st16(rcx, x.xmm0);                               // 0x664c991  movups [rcx],xmm0
    rcx = s.rd<u64>(0x770);                          // 0x664c994  mov rcx,[rbp+0x770]
    if (rcx == 0) return 0x664E4CC;                  // 0x664c99b  test rcx,rcx; je 0x664E4CC
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8)); // 0x664c9a4  lock inc dword ptr [rcx+8]
    rcx = s.rd<u64>(0x770);                          // 0x664c9a8  mov rcx,[rbp+0x770]
    return 0x664E4CE;                                // 0x664c9af  jmp 0x664E4CE

    // 0x664c9b4..0x664c9fd: byte flag checks
    ecx = s.rd<u8>(0x321);                           // 0x664c9b4  movzx ecx,byte ptr [rbp+0x321]
    if (s.rd<u8>(0x870) == 0) return 0x664E2E8;      // 0x664c9bb  cmp byte ptr [rbp+0x870],0; je 0x664E2E8
    if (static_cast<u8>(ecx) != 0) goto L_664C9D3;   // 0x664c9c8  test cl,cl; jne short 0x664C9D3
    s.wr<u8>(0x321, 1);                              // 0x664c9cc  mov byte ptr [rbp+0x321],1

L_664C9D3:
    s.wr<u8>(0x580, 4);                              // 0x664c9d3  mov byte ptr [rbp+0x580],4
    rsi = (rsi & ~0xFFFFull) | 0x1000ull;            // 0x664c9da  mov si,0x1000
    return 0x664CC08;                                // 0x664c9de  jmp 0x664CC08

    if (s.rd<u8>(0x309) == 0) return 0x664E2FC;      // 0x664c9e3  cmp byte ptr [rbp+0x309],0; je 0x664E2FC
    if (s.rd<u8>(0x301) == 0) return 0x664E310;      // 0x664c9f0  cmp byte ptr [rbp+0x301],0; je 0x664E310

L_664C9FD:
    if (s.rd<u8>(0x33C) != 0) goto L_664CA0D;        // 0x664c9fd  cmp byte ptr [rbp+0x33C],0; jne short 0x664CA0D

L_664CA06:
    s.wr<u8>(0x33C, 1);                              // 0x664ca06  mov byte ptr [rbp+0x33C],1

L_664CA0D:
    s.wr<u32>(0x338, 0);                             // 0x664ca0d  mov dword ptr [rbp+0x338],0
    eax = ld32(rbx + 0x3B0);                         // 0x664ca17  mov eax,[rbx+0x3B0]
    eax += 1;                                        // 0x664ca1d  inc eax
    st16u(rbx + 0x3B0, static_cast<u16>(eax));       // 0x664ca1f  mov [rbx+0x3B0],ax
    if (s.rd<u8>(0x332) != 0) goto L_664CA36;        // 0x664ca26  cmp byte ptr [rbp+0x332],0; jne short 0x664CA36
    s.wr<u8>(0x332, 1);                              // 0x664ca2f  mov byte ptr [rbp+0x332],1

L_664CA36:
    st16u(rbx + 0x330, static_cast<u16>(eax));       // 0x664ca36  mov [rbp+0x330],ax
    return 0x664CC04;                                // 0x664ca3d  jmp 0x664CC04

    // 0x664ca42..0x664caae: setup and call 0x67E7400, 0x673CB40
    rsi = 0;                                         // 0x664ca42  xor esi,esi
    rdi = s.rd<u64>(0x7E8);                          // 0x664ca44  mov rdi,[rbp+0x7E8]
    s.wr<u64>(0x708, rdi);                           // 0x664ca4b  mov [rbp+0x708],rdi
    s.wr<u64>(0x710, rsi);                           // 0x664ca52  mov [rbp+0x710],rsi
    s.wr<u8>(0x718, cl);                             // 0x664ca59  mov [rbp+0x718],cl
    rcx = s.rd<u64>(0x810);                          // 0x664ca5f  mov rcx,[rbp+0x810]
    s.wr<u64>(0x730, rcx);                           // 0x664ca66  mov [rbp+0x730],rcx
    x.xmm0 = s.rd<__m128>(0x800);                    // 0x664ca6d  movdqa xmm0,[rbp+0x800]
    st16(s.raw(0x720), x.xmm0);                      // 0x664ca75  movdqu [rbp+0x720],xmm0
    ecx = 0x9D0;                                     // 0x664ca7d  mov ecx,0x9D0
    rsi = s.rd<u64>(0x8A0);                          // 0x664ca82  mov rsi,[rbp+0x8A0]
    rcx += ld64(rsi + 0x10);                         // 0x664ca89  add rcx,[rsi+0x10]
    s.wr<u64>(static_cast<u64>(-0x50), rax);         // 0x664ca8d  mov [rsp+0x30],rax
    s.wr<u64>(static_cast<u64>(-0x58), r10);         // 0x664ca92  mov [rsp+0x28],r10
    s.wr<u64>(static_cast<u64>(-0x60), r11);         // 0x664ca97  mov [rsp+0x20],r11
    sub_67e7400(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x664ca9c  call 0x67E7400
    // 0x664caa1  nop
    rcx = s.raw(0x5A0);                              // 0x664caa2  lea rcx,[rbp+0x5A0]
    sub_673cb40(reinterpret_cast<void*>(rcx));       // 0x664caa9  call 0x673CB40

    // 0x664caae..0x664cb03: shared_ptr release with guard calls
    if (s.rd<u8>(0x7F8) != 3) goto L_664CAEE;        // 0x664caae  cmp byte ptr [rbp+0x7F8],3; jne short 0x664CAEE
    rsi = s.rd<u64>(0x7F0);                          // 0x664cab7  mov rsi,[rbp+0x7F0]
    if (rsi == 0) goto L_664CAEE;                    // 0x664cabe  test rsi,rsi; je short 0x664CAEE
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_664CAEE; // 0x664cac3  lock dec dword ptr [rsi+8]; jne short 0x664CAEE
    rax = ld64(rsi); rax = ld64(rax); rcx = rsi;     // 0x664cac9..0x664cad2
    rax = call_guard1(rax, rcx);                     // 0x664cad2  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_664CAEE; // 0x664cad8  lock dec dword ptr [rsi+0xC]; jne short 0x664CAEE
    rax = ld64(rsi); rax = ld64(rax + 8); rcx = rsi; // 0x664cade..0x664cae8
    rax = call_guard1(rax, rcx);                     // 0x664cae8  call qword ptr [0xF99FFA0]

L_664CAEE:
    rdi = s.rd<u64>(0x7C8);                          // 0x664caee  mov rdi,[rbp+0x7C8]
    if (rdi == 0) goto L_664CB48;                    // 0x664caf5  test rdi,rdi; je short 0x664CB48
    rbx = s.rd<u64>(0x7D0);                          // 0x664cafa  mov rbx,[rbp+0x7D0]
    goto L_664CB07;                                  // 0x664cb01  jmp short 0x664CB07

L_664CB03:
    rdi += 0x28;                                     // 0x664cb03  add rdi,0x28

L_664CB07:
    if (rdi == rbx) goto L_664CB48;                  // 0x664cb07  cmp rdi,rbx; je short 0x664CB48
    if (ld8(rdi + 0x18) != 2) goto L_664CB03;        // 0x664cb0c  cmp byte ptr [rdi+0x18],2; jne short 0x664CB03
    rsi = ld64(rdi + 8);                             // 0x664cb12  mov rsi,[rdi+8]
    if (rsi == 0) goto L_664CB03;                    // 0x664cb16  test rsi,rsi; je short 0x664CB03
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_664CB03; // 0x664cb1b  lock dec dword ptr [rsi+8]; jne short 0x664CB03
    rax = ld64(rsi); rax = ld64(rax); rcx = rsi;     // 0x664cb21..0x664cb2a
    rax = call_guard1(rax, rcx);                     // 0x664cb2a  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_664CB03; // 0x664cb30  lock dec dword ptr [rsi+0xC]; jne short 0x664CB03
    rax = ld64(rsi); rax = ld64(rax + 8); rcx = rsi; // 0x664cb36..0x664cb40
    rax = call_guard1(rax, rcx);                     // 0x664cb40  call qword ptr [0xF99FFA0]
    goto L_664CB03;                                  // 0x664cb46  jmp short 0x664CB03

L_664CB48:
    if (s.rd<u8>(0x780) != 1) goto L_664CB91;        // 0x664cb48  cmp byte ptr [rbp+0x780],1; jne short 0x664CB91
    rcx = s.rd<u64>(0x740);                          // 0x664cb51  mov rcx,[rbp+0x740]
    if (rcx == 0) goto L_664CB91;                    // 0x664cb58  test rcx,rcx; je short 0x664CB91
    rdx = s.rd<u64>(0x750);                          // 0x664cb5d  mov rdx,[rbp+0x750]
    rdx -= rcx;                                      // 0x664cb64  sub rdx,rcx
    if (rdx < 0x1000) goto L_664CB8C;                // 0x664cb67  cmp rdx,0x1000; jb short 0x664CB8C
    rax = ld64(rcx - 8);                             // 0x664cb70  mov rax,[rcx-8]
    rcx = rcx - 8 - rax;                             // 0x664cb74  add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,rax
    if (rcx >= 0x20) return 0x664EF5A;               // 0x664cb7b  cmp rcx,0x20; jae 0x664EF5A
    rdx |= 0x27;                                     // 0x664cb85  or rdx,0x27
    rcx = rax;                                       // 0x664cb89  mov rcx,rax

L_664CB8C:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x664cb8c  call 0xE935700

L_664CB91:
    rsi = s.rd<u64>(0x1F8);                          // 0x664cb91  mov rsi,[rbp+0x1F8]
    if (rsi != 0) return 0x664E981;                  // 0x664cb98  test rsi,rsi; jne 0x664E981
    return 0x664EBD7;                                // 0x664cba1  jmp 0x664EBD7

// 0x664cba6..0x664cc04
L_664CBA6:
    eax = 0;                                         // 0x664cba6  xor eax,eax
    rcx = s.rd<u64>(0x1A0);                          // 0x664cba8  mov rcx,[rbp+0x1A0]
    s.wr<u64>(0x10, rcx);                            // 0x664cbaf  mov [rbp+0x10],rcx
    s.wr<u64>(0x18, 0);                              // 0x664cbb3  mov [rbp+0x18],rax   (rax == 0)
    eax = s.rd<u32>(0x7BC);                          // 0x664cbb7  mov eax,[rbp+0x7BC]
    s.wr<u32>(0x20, eax);                            // 0x664cbbd  mov [rbp+0x20],eax
    eax = s.rd<u32>(0x7B8);                          // 0x664cbc0  mov eax,[rbp+0x7B8]
    s.wr<u32>(0x24, eax);                            // 0x664cbc6  mov [rbp+0x24],eax
    s.wr<u32>(0x28, static_cast<u32>(r14));          // 0x664cbc9  mov [rbp+0x28],r14d
    rax = 0x100000000ull;                            // 0x664cbcd  mov rax,0x100000000
    s.wr<u64>(0x2C, rax);                            // 0x664cbd7  mov [rbp+0x2C],rax
    s.wr<u32>(0x34, 1);                              // 0x664cbdb  mov dword ptr [rbp+0x34],1
    rdx = rdi + 0x190;                               // 0x664cbe2  lea rdx,[rdi+0x190]
    rcx = s.raw(0x220);                              // 0x664cbe9  lea rcx,[rbp+0x220]
    r14 = s.raw(0x10);                               // 0x664cbf0  lea r14,[rbp+0x10]
    r8 = r14;                                        // 0x664cbf4  mov r8,r14
    sub_66e6da0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x664cbf7  call 0x66E6DA0
    rcx = r14;                                       // 0x664cbfc  mov rcx,r14
    sub_673cb40(reinterpret_cast<void*>(rcx));       // 0x664cbff  call 0x7E6D0

L_664CC04:
    esi = 0;                                         // 0x664cc04  xor esi,esi
    eax = 0;                                         // 0x664cc06  xor eax,eax
    ecx = s.rd<u32>(0x740);                          // 0x664cc08  mov ecx,[rbp+0x740]
    r10d = static_cast<u32>(s.rd<u8>(0x744));        // 0x664cc0e  movzx r10d,byte ptr [rbp+0x744]
    edx = static_cast<u32>(s.rd<u8>(0x754));         // 0x664cc16  movzx edx,byte ptr [rbp+0x754]
    x.xmm0 = ld16(s.raw(0x758));                     // 0x664cc1d  movups xmm0,[rbp+0x758]
    r9 = s.raw(0x768);                               // 0x664cc24  lea r9,[rbp+0x768]
    r8 = s.raw(0x398);                               // 0x664cc2b  lea r8,[rbp+0x398]
    if (s.rd<u8>(0x3C8) != 1) goto L_664CC7C;        // 0x664cc32  cmp byte ptr [rbp+0x3C8],1; jne short 0x664CC7C
    s.wr<u8>(0x374, static_cast<u8>(r10d));          // 0x664cc3b  mov [rbp+0x374],r10b
    r10d = s.rd<u32>(0x750);                         // 0x664cc42  mov r10d,[rbp+0x750]
    s.wr<u32>(0x380, r10d);                          // 0x664cc49  mov [rbp+0x380],r10d
    r10 = s.rd<u64>(0x748);                          // 0x664cc50  mov r10,[rbp+0x748]
    s.wr<u64>(0x378, r10);                           // 0x664cc57  mov [rbp+0x378],r10
    x.xmm1 = ld16(r9);                               // 0x664cc5e  movups xmm1,[r9]
    x.xmm2 = ld16(r9 + 0x10);                        // 0x664cc62  movups xmm2,[r9+0x10]
    x.xmm3 = ld16(r9 + 0x1F);                        // 0x664cc67  movups xmm3,[r9+0x1F]
    st16(r8, x.xmm1);                                // 0x664cc6c  movups [r8],xmm1
    st16(r8 + 0x1F, x.xmm3);                                // 0x664cc70  movups [r8+0x1F],xmm3
    st16(r8 + 0x10, x.xmm2);                         // 0x664cc75  movups [r8+0x10],xmm2
    goto L_664CCC2;                                  // 0x664cc7a  jmp short 0x664CCC2

L_664CC7C:
    s.wr<u8>(0x374, static_cast<u8>(r10d));          // 0x664cc7c  mov [rbp+0x374],r10b
    r10 = s.rd<u64>(0x745);                          // 0x664cc83  mov r10,[rbp+0x745]
    r11 = s.rd<u64>(0x74C);                          // 0x664cc8a  mov r11,[rbp+0x74C]
    s.wr<u64>(0x37C, r11);                           // 0x664cc91  mov [rbp+0x37C],r11
    s.wr<u8>(0x375, static_cast<u8>(r10));           // 0x664cc98  mov [rbp+0x375],r10
    x.xmm1 = ld16(r9);                               // 0x664cc9f  movups xmm1,[r9]
    x.xmm2 = ld16(r9 + 0x10);                        // 0x664cca3  movups xmm2,[r9+0x10]
    x.xmm3 = ld16(r9 + 0x1F);                        // 0x664cca8  movups xmm3,[r9+0x1F]
    st16(r8, x.xmm1);                                // 0x664ccad  movups [r8],xmm1
    st16(r8 + 0x1F, x.xmm3);                                // 0x664ccb1  movups [r8+0x1F],xmm3
    st16(r8 + 0x10, x.xmm2);                         // 0x664ccb6  movups [r8+0x10],xmm2
    s.wr<u8>(0x3C8, 1);                              // 0x664ccbb  mov byte ptr [rbp+0x3C8],1

L_664CCC2:
    s.wr<u32>(0x370, ecx);                           // 0x664ccc2  mov [rbp+0x370],ecx
    s.wr<u8>(0x384, static_cast<u8>(edx));           // 0x664ccc8  mov [rbp+0x384],dl
    wr16(s, 0x388, x.xmm0);                          // 0x664ccce  movups [rbp+0x388],xmm0
    if (s.rd<u8>(0x598) == 0) goto L_664CCF7;        // 0x664ccd5  cmp byte ptr [rbp+0x598],0; je short 0x664CCF7
    if (s.rd<u8>(0x279) != 0) return 0x664EA94;      // 0x664ccde  cmp byte ptr [rbp+0x279],0; jne 0x664EA94
    s.wr<u8>(0x279, 1);                              // 0x664cceb  mov byte ptr [rbp+0x279],1
    return 0x664EA94;                                // 0x664ccf2  jmp 0x664EA94

L_664CCF7:
    rcx = s.rd<u64>(0x8A0);                          // 0x664ccf7  mov rcx,[rbp+0x8A0]
    if (s.rd<u32>(rcx + 0x70) != 2) {                // 0x664ccfe  cmp dword ptr [rcx+0x70],2; setne cl
        cl = 1;
    } else {
        cl = 0;
    }
    al = static_cast<u8>(al ^ 1);                    // 0x664cd05  xor al,1
    al = static_cast<u8>(al | cl);                   // 0x664cd07  or al,cl
    if (al != 0) return 0x664EA94;                   // 0x664cd09  jne 0x664EA94
    rbx += 0x1B0;                                    // 0x664cd0f  add rbx,0x1B0
    rdx = ld64(rdi);                                 // 0x664cd16  mov rdx,[rdi]
    rcx = s.rd<u64>(0x8A0);                          // 0x664cd19  mov rcx,[rbp+0x8A0]
    r8 = rbx;                                        // 0x664cd20  mov r8,rbx
    sub_6693850(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x664cd23  call 0x6693850
    // 0x664cd28  nop
    rbx = rax;                                       // 0x664cd29  mov rbx,rax
    if (rax == 0) return 0x664EA94;                  // 0x664cd2c  test rax,rax; je 0x664EA94
    x.xmm0 = _mm_setzero_ps();                       // 0x664cd35  xorps xmm0,xmm0
    st16(s.raw(0x1F0), x.xmm0);                      // 0x664cd38  movaps [rbp+0x1F0],xmm0
    rax = ld64(rbx + 8);                             // 0x664cd3f  mov rax,[rbx+8]
    if (rax != 0) goto L_664CD54;                    // 0x664cd43  test rax,rax; je short 0x664CD52
    rax = 0;                                         // 0x664cd52  xor eax,eax
    goto L_664CD54;

L_664CD54:
    r15 = rbx;                                       // 0x664cd54  mov r15,[rbx]
    s.wr<u64>(0x1F0, r15);                           // 0x664cd57  mov [rbp+0x1F0],r15
    s.wr<u64>(0x1F8, rax);                           // 0x664cd5e  mov [rbp+0x1F8],rax
    r14 = s.raw(0x1F0);                              // 0x664cd65  lea r14,[rbp+0x1F0]
    rcx = r14;                                       // 0x664cd6c  mov rcx,r14
    sub_673cb40(reinterpret_cast<void*>(rcx));       // 0x664cd6f  call 0x7E6D0
    if (r15 == 0) return 0x664EA94;                  // 0x664cd74  test r15,r15; je 0x664EA94
    if (ld64(rdi + 0x88) == 0) return 0x664E9FF;     // 0x664cd7d  cmp qword ptr [rdi+0x88],0; je 0x664E9FF
    x.xmm0 = _mm_setzero_ps();                       // 0x664cd85  xorps xmm0,xmm0
    st16(s.raw(0x1F0), x.xmm0);                      // 0x664cd88  movaps [rbp+0x1F0],xmm0
    rax = ld64(rdi + 0x10);                          // 0x664cd95  mov rax,[rdi+0x10]
    if (rax == 0) return 0x664E9EB;                  // 0x664cd9c  je 0x664E9EB
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x664cda2  lock inc dword ptr [rax+8]
    rax = ld64(rdi + 0x10);                          // 0x664cda6  mov rax,[rdi+0x10]
    return 0x664E9ED;                                // 0x664cdaa  jmp 0x664E9ED
}

} // namespace framebuilder
} // namespace native