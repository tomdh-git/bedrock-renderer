// LIFT 0xbc98310 size 0x1b2a 1.26.62.01 VV frame-graph builder
// CHUNK 0xbc98310..0xbc99adb
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc98310_chunk_c00.h"

#include <cstdint>

namespace native {
namespace {

using std::uint8_t;
using std::uint16_t;
using std::uint32_t;
using std::uint64_t;
using std::uintptr_t;

using namespace native::bgfx;

static uintptr_t imageBase() { return RewriteRegistry::imageBase(); }
template <typename T>
static T& gameData(uint32_t rva) { return *reinterpret_cast<T*>(imageBase() + rva); }

// Lift-set callees (forward declarations; lifted by their own units).
extern "C" uintptr_t sub_e9e7970(uintptr_t size);            // 0xE9E7970 __chkstk
extern "C" void sub_567c8b0(void* a1, void* a2, void* a3, void* a4);   // 0x567C8B0
extern "C" void sub_5679db0(void* a1, void* a2, void* a3);             // 0x5679DB0 UniformBlock::setUniform
extern "C" double sub_eec70e0(double x);                              // 0xEEC70E0 math helper (forward-declared)
extern "C" void sub_56b8630(void* a1, void* a2, void* a3, void* a4);   // 0x56B8630
extern "C" void sub_e869ff0(void* a1, void* a2);                      // 0xE869FF0
extern "C" void sub_bc039a0(void* a1, void* a2, void* a3, void* a4, void* a5); // 0xBC039A0
extern "C" void sub_bc04bb0(void* a1, void* a2, void* a3);            // 0xBC04BB0
extern "C" void sub_76a8a0(void* a1, void* a2);                       // 0x76A8A0 boundary, declared below
extern "C" void sub_bc054a0(void* a1, void* a2);                      // 0xBC054A0
extern "C" void sub_bc04620(void* a1, void* a2, void* a3, void* a4, void* a5); // 0xBC04620
extern "C" void sub_568c420(void* a1, void* a2);                      // 0x568C420
extern "C" void sub_5693a80(void* a1, void* a2);                      // 0x5693A80
extern "C" void sub_9d6d0(void* a1, void* a2, void* a3);              // 0x9D6D0 boundary, declared below
extern "C" void sub_2679a0(void* a1, void* a2);                       // 0x2679A0 boundary, declared below
extern "C" void sub_eec6de0(void* a1, void* a2, void* a3, void* a4);  // 0xEEC6DE0
extern "C" void sub_e935700(void* a1, void* a2);                      // 0xE935700
extern "C" void sub_bc03cd0(void* a1);                                // 0xBC03CD0
extern "C" void sub_56c9740(void* a1);                                // 0x56C9740
extern "C" uintptr_t sub_9bc830(uintptr_t size);                      // 0x9BC830
extern "C" void sub_6760450(void* a1, void* a2);                      // 0x6760450
extern "C" void* sub_eec6d80(void* a1, void* a2);                     // 0xEEC6D80 lift
extern "C" void sub_e935740(void* a1);                                // 0xE935740 boundary, declared below
extern "C" void sub_e938cb0(void* a1);                                // 0xE938CB0 boundary, declared below
extern "C" void sub_e938d70(void* a1);                                // 0xE938D70 boundary, declared below
extern "C" uintptr_t sub_76ad00(void* a1, void* a2, uintptr_t a3);    // 0x76AD00 boundary, declared below
extern "C" void sub_73150(void* a1);                                  // 0x73150 boundary, declared below
extern "C" void sub_78ed0(void);                                      // 0x78ED0 boundary, declared below
extern "C" void sub_79580(void* a1, void* a2);                        // 0x79580 boundary, declared below

// Boundary wrappers (docs/data/native_boundary.tsv entries).
namespace boundary {
inline void sub_73150(void* a1);
inline void sub_78ed0();
inline void sub_79580(void* a1, void* a2);
inline void sub_9d6d0(void* a1, void* a2, void* a3);
inline void sub_2679a0(void* a1, void* a2);
inline void sub_76a8a0(void* a1, void* a2);
inline void sub_e935740(void* a1);
inline void sub_e938cb0(void* a1);
inline void sub_e938d70(void* a1);
inline uintptr_t sub_76ad00(void* a1, void* a2, uintptr_t a3);
inline void sub_e9e7970_boundary(uintptr_t size);
} // namespace boundary

// shared_ptr release: lock-dec strong; if zero run destructor (*p)(p), then
// lock-dec weak; if zero run dealloc (*(p+8))(p). Second dec inside first if.
static inline void release_shared(void* p) {
    if (--*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(p) + 8) == 0) {
        void (*dtor)(void*) = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(p));
        dtor(p);
        if (--*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(p) + 0xC) == 0) {
            void (*dealloc)(void*) = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(p) + 8));
            dealloc(p);
        }
    }
}

// step function for chunk c00. All GPRs and XMMs are locals; memory is s.stack:
//   [rbp+off] == rbp[off]  with rbp = s.stack + 0x80
//   [rsp+off] == rsp[off]  with rsp = s.stack
static inline void sub_bc98310_chunk00(ChunkState_bc98310_c00& s) {
    uint8_t* st = s.stack;
    uint8_t* rsp = st;
    uint8_t* rbp = st + 0x80;
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    uint64_t rbx = 0, rsi = 0, rdi = s.rcx, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uint32_t edi = 0, esi = 0, edx32 = 0, ecx32 = 0, r8d32 = 0, eax32 = 0;
    double xmm0 = 0, xmm1 = 0, xmm6 = 0, xmm7 = 0, xmm8 = 0, xmm9 = 0, xmm10 = 0, xmm11 = 0, xmm12 = 0;
    uint64_t vec_end = 0, count = 0;
    (void)esi;
    // init args from state (rcx,rdx,r8,r9 passed by caller)
    rcx = s.rcx; rdx = s.rdx; r8 = s.r8; r9 = s.r9;

    // 0xbc98310..0xbc983bb  prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx
    // 0xbc9831c..0xbc98326  mov eax,0x1098 ; call sub_e9e7970 ; sub rsp,rax
    rax = sub_e9e7970(0x1098);
    (void)rax;
    // rbp = rsp + 0x80 (above)
    // 0xbc98331..0xbc98362  spill xmm12..xmm6 to [rbp+0x1000]..[rbp+0xFA0]
    *reinterpret_cast<double*>(rbp + 0x1000) = xmm12;  // 0xbc98331
    *reinterpret_cast<double*>(rbp + 0xFF0) = xmm11;   // 0xbc98339
    *reinterpret_cast<double*>(rbp + 0xFE0) = xmm10;   // 0xbc98341
    *reinterpret_cast<double*>(rbp + 0xFD0) = xmm9;    // 0xbc9834a
    *reinterpret_cast<double*>(rbp + 0xFC0) = xmm8;    // 0xbc98353
    *reinterpret_cast<double*>(rbp + 0xFB0) = xmm7;    // 0xbc9835b
    *reinterpret_cast<double*>(rbp + 0xFA0) = xmm6;    // 0xbc98362
    *reinterpret_cast<uint64_t*>(rbp + 0xF98) = 0xFFFFFFFFFFFFFFFEull; // 0xbc98369
    // 0xbc98374..0xbc98389  store args: [rbp+0xEC0]=r9, [rbp+0xF28]=r8, [rbp+0xF20]=rdx, rdi=rcx, [rbp+0xF88]=rdi
    *reinterpret_cast<void**>(rbp + 0xEC0) = reinterpret_cast<void*>(r9); // 0xbc98374
    *reinterpret_cast<void**>(rbp + 0xF28) = reinterpret_cast<void*>(r8); // 0xbc9837b
    *reinterpret_cast<void**>(rbp + 0xF20) = reinterpret_cast<void*>(rdx);
    *reinterpret_cast<void**>(rbp + 0xF88) = reinterpret_cast<void*>(rdi); // 0xbc983ab

    // 0xbc9838c..0xbc983b2  availability guard 1: data_12ae1db0 vs tls counter, jg 0xBC99712
    if (gameData<uint32_t>(0x12AE1DB0) > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58)) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        goto L_bc99712;
    }
    // loc_bc983b8:
    // 0xbc983b8..0xbc983d7  availability guard 2: data_12ae1de8, jg 0xBC9976D
    if (gameData<uint32_t>(0x12AE1DE8) > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58)) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        goto L_bc9976d;
    }
    // loc_bc983dd:
    // 0xbc983dd..0xbc983fc  availability guard 3: data_12ae1e00, jg 0xBC997C8
    if (gameData<uint32_t>(0x12AE1E00) > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58)) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        goto L_bc997c8;
    }

    // loc_bc98402:
    // 0xbc98402..0xbc98410  r9=[rbp+0x1090], rcx=[rbp+0x1088], xmm6=0, [rbp+0x680]=xmm6
    r9 = *reinterpret_cast<uint64_t*>(rbp + 0x1090);
    xmm6 = 0.0;
    *reinterpret_cast<double*>(rbp + 0x680) = xmm6;    // 0xbc98413
    // 0xbc9841a..0xbc9844b  "Bloom" descriptor at [rbp+0x2C8]/[rbp+0x2D0]
    *reinterpret_cast<void**>(rbp + 0x2C8) = reinterpret_cast<void*>(0xF59A75Eull + imageBase());
    *reinterpret_cast<uint64_t*>(rbp + 0x2D0) = 5;     // 0xbc98428
    *reinterpret_cast<void**>(rsp + 0x28) = rbp + 0x680; // 0xbc98433..0xbc9843a
    *reinterpret_cast<void**>(rsp + 0x20) = rbp + 0x2C8; // 0xbc9843f..0xbc98446
    r8 = 0x12AE1DF0ull + imageBase();
    rdx = reinterpret_cast<uintptr_t>(rbp - 0x48);
    sub_567c8b0(reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    // 0xbc9845b..0xbc9846d  rax=[rbp-0x48]; [rbp+0xF60]=xmm6; rcx=[rax+8]; test; je loc_bc984b6
    rax = *reinterpret_cast<uint64_t*>(rbp - 0x48);    // 0xbc9845b
    *reinterpret_cast<double*>(rbp + 0xF60) = xmm6;
    if (rcx == 0) goto L_bc984b6;
    ++*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8); // 0xbc9846f
    // 0xbc98473..0xbc9847d  rsi=[rbp+0xF68]; xmm0=[rax]; [rbp+0xF60]=xmm0
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0xF68);
    *reinterpret_cast<double*>(rbp + 0xF60) = xmm0;    // 0xbc9847d
    // 0xbc98484..0xbc9848d  test rsi,rsi; je loc_bc984cb; lock dec [rsi+8]; jne loc_bc984cb
    if (rsi == 0) goto L_bc984cb;
    // 0xbc9848f..0xbc98498  rax=[rsi]; rax=[rax]; rcx=rsi; call [0xF99FFA0] -> dtor(rsi)
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rcx = rsi;
    // 0xbc9849e..0xbc984a2  lock dec [rsi+0xC]; jne loc_bc984cb
    if (--*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xC) != 0) goto L_bc984cb; // 0xbc984a2
    // 0xbc984a4..0xbc984ae  rax=[rsi]; rax=[rax+8]; rcx=rsi; call [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rcx = rsi;
    goto L_bc984cb;
    // loc_bc984b6:
L_bc984b6:
    // 0xbc984b6..0xbc984c0  rax=[rax]; [rbp+0xF60]=rax; [rbp+0xF68]=0
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax)); // 0xbc984b6
    *reinterpret_cast<void**>(rbp + 0xF60) = reinterpret_cast<void*>(rax); // 0xbc984b9
    *reinterpret_cast<void**>(rbp + 0xF68) = nullptr;  // 0xbc984c0
    // loc_bc984cb:
L_bc984cb:
    // 0xbc984cb..0xbc984d2  rsi=[rbp-0x40]; test rsi,rsi; je loc_bc984ff
    rsi = *reinterpret_cast<uint64_t*>(rbp - 0x40);
    // 0xbc984d4..0xbc984d8  lock dec [rsi+8]; jne loc_bc984ff
    if (--*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) != 0) goto L_bc984ff; // 0xbc984d8
    // 0xbc984da..0xbc984e3  rax=[rsi]; rax=[rax]; rcx=rsi; call [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rcx = rsi;
    // 0xbc984e9..0xbc984ed  lock dec [rsi+0xC]; jne loc_bc984ff
    if (--*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xC) != 0) goto L_bc984ff; // 0xbc984ed
    // 0xbc984ef..0xbc984f6  rax=[rsi]; rax=[rax+8]; rcx=rsi; call [0xF99FFA0]
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rcx = rsi;
    // loc_bc984ff:
L_bc984ff:
    // 0xbc984ff..0xbc9851e  availability guard 4: data_12ae1e10, jg 0xBC99837
    if (gameData<uint32_t>(0x12AE1E10) > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58)) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        goto L_bc99837;
    }
    // loc_bc98524:
    // 0xbc98524..0xbc98543  availability guard 5: data_12ae1e20, jg 0xBC998A9
    if (gameData<uint32_t>(0x12AE1E20) > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58)) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        goto L_bc998a9;
    }
    // loc_bc98549:
    // 0xbc98549..0xbc98568  availability guard 6: data_12ae1e30, jg 0xBC9991B
    if (gameData<uint32_t>(0x12AE1E30) > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58)) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        goto L_bc9991b;
    }
    // loc_bc9856e:
    // 0xbc9856e..0xbc9858d  availability guard 7: data_12ae1e40, jg 0xBC9998D
    if (gameData<uint32_t>(0x12AE1E40) > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58)) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        goto L_bc9998d;
    }
    // loc_bc98593:
    // 0xbc98593..0xbc985b2  availability guard 8: data_12ae1e50, jg 0xBC999FF
    if (gameData<uint32_t>(0x12AE1E50) > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58)) + gameData<uint32_t>(0x128767C8) * 8 + 4)) {
        goto L_bc999ff;
    }

    // loc_bc985b8:
    // 0xbc985b8..0xbc985d6  xmm7=[rbp+0x10B0]; rax=[rbp+0x1098]; rdx=[rbp+0x1080]; xmm8=0; ucomiss xmm7,xmm8
    xmm7 = *reinterpret_cast<float*>(rbp + 0x10B0);
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x1080);
    if (!(xmm7 > xmm8)) goto L_bc98619;                // 0xbc985d2..0xbc985d6  jbe short 0xBC98619
    // 0xbc985d8..0xbc985e9  rcx=[rbp+0x10A8]; cmp byte [rcx+0x28],0; edi=0; je 0xBC9861C
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x10A8);
    r13 = 0;
    // 0xbc985eb..0xbc98614  r8=[0x12AE1E18]; [rbp+0xEE0]=r8; r8d=[0x128C1A58]; [rbp+0xF86]=r8w; rcx=[rcx+0x18]; [rbp+0xEE8]=rcx; r13=1
    r8 = 0x12AE1E18ull + imageBase();                  // 0xbc985eb
    *reinterpret_cast<void**>(rbp + 0xEE0) = reinterpret_cast<void*>(r8);
    *reinterpret_cast<uint16_t*>(rbp + 0xF86) = r8d32;
    *reinterpret_cast<void**>(rbp + 0xEE8) = reinterpret_cast<void*>(rcx);
    goto L_bc9861c;                                    // 0xbc98617
    // loc_bc98619:
L_bc98619:
    r13 = 0;                                           // 0xbc98619
    // loc_bc9861c:
L_bc9861c:
    // 0xbc9861c..0xbc98623  ecx=[0x128C1A5A]; [rbp+0xF84]=cx
    ecx32 = *reinterpret_cast<uint16_t*>(0x128C1A5Aull + imageBase()); // 0xbc9861c
    *reinterpret_cast<uint16_t*>(rbp + 0xF84) = ecx32; // 0xbc98623
    // 0xbc9862a..0xbc9864d  xmm9=0; [rbp+0xD10]=xmm9; [rbp+0xF08]=0; [rbp+0xF10]=0; [rbp+0xE7A]=0; [rbp+0xE80]=0
    xmm9 = 0.0;                                        // 0xbc9862a
    *reinterpret_cast<double*>(rbp + 0xD10) = xmm9;    // 0xbc9862f
    *reinterpret_cast<void**>(rbp + 0xF08) = nullptr;  // 0xbc98638
    *reinterpret_cast<uint32_t*>(rbp + 0xF10) = 0;     // 0xbc98643
    *reinterpret_cast<void**>(rbp + 0xE7A) = nullptr;  // 0xbc9864d
    *reinterpret_cast<void**>(rbp + 0xE80) = nullptr;  // 0xbc98658
    // 0xbc98663..0xbc9866a  rcx=[rbp+0xF28]; xmm12=[rcx+4] (movd)
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0xF28);
    // 0xbc98670..0xbc986a0  r8=[rax+8]; r14=[rbp+0xAA0]; rsp+8->[rbp+0xEC8]; rsp+0x10->[rbp+0xED0]; rsp+0x28->[rbp+0xF58]; rsp+0x40->[rbp+0xED8]
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 8);
    *reinterpret_cast<void**>(rbp + 0xEC8) = reinterpret_cast<uint8_t*>(rdx) + 8;  // 0xbc9867b..0xbc9867f
    *reinterpret_cast<void**>(rbp + 0xED0) = reinterpret_cast<uint8_t*>(rdx) + 0x10; // 0xbc98686..0xbc9868a
    *reinterpret_cast<void**>(rbp + 0xF58) = reinterpret_cast<uint8_t*>(rdx) + 0x28; // 0xbc98691..0xbc98695
    *reinterpret_cast<void**>(rbp + 0xED8) = reinterpret_cast<uint8_t*>(rdx) + 0x40; // 0xbc9869c..0xbc986a0
    // 0xbc986a7..0xbc986c1  xmm6=[0xEEC8068]; xmm10=0; xmm11=[0xEFD3400]; rax=[rdi+8]; [rbp+0xEF0]=rax
    xmm6 = *reinterpret_cast<double*>(0xEEC8068ull + imageBase());
    xmm11 = *reinterpret_cast<double*>(0xEFD3400ull + imageBase());
    *reinterpret_cast<void**>(rbp + 0xEF0) = reinterpret_cast<void*>(rax); // 0xbc986c1
    // 0xbc986c8..0xbc986ca  edi=0; jmp short 0xBC986F1
    edi = 0;
    // loc_bc986d0:
L_bc986d0:
    // 0xbc986d0..0xbc986da  rax+=0x28; rdx=rax; rcx=r8; call 0xE935700
    rax = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t*>(rax) + 0x28);
    rcx = r8;
    goto L_bc986df;
    // loc_bc986df:
L_bc986df:
    // 0xbc986df..0xbc986f1  r13=0; r8=[rbp+0xF18]; eax=[rbp+0xF54]; edi=eax; jmp 0xBC986F1
    r13 = 0;
    edx32 = *reinterpret_cast<uint32_t*>(rbp + 0xF54);
    // loc_bc986f1:
L_bc986f1:
    // 0xbc986f1..0xbc9870d  rcx=[rbp+0x10A0]; rax=[rcx]; rcx=[rcx+8]; sub rcx,rax; sar rcx,5; cmp rcx,0x100
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x10A0);
    vec_end = *reinterpret_cast<uint64_t*>(rcx + 8);
    count = (vec_end - *reinterpret_cast<uint64_t*>(rcx)) >> 5;  // rcx = (end - start) / 32
    if (count >= 0x100) goto L_bc996ba;
    // 0xbc98713..0xbc98715  cmp edi,ecx ; jae 0xBC9961B
    if (edi >= (uint32_t)count) goto L_bc9961b;        // 0xbc98715
    // 0xbc9871b..0xbc9873b  [rbp+0xF78]=r8; rbx=edi<<5; rcx=[0x12AE1E48]; [rbp+0xEB8]=rcx; rax=[rax+rbx+0x10]; [rbp+0xF18]=rax
    *reinterpret_cast<void**>(rbp + 0xF78) = reinterpret_cast<void*>(r8);
    rcx = 0x12AE1E48ull + imageBase();                 // 0xbc98728
    *reinterpret_cast<void**>(rbp + 0xEB8) = reinterpret_cast<void*>(rcx);
    *reinterpret_cast<void**>(rbp + 0xF18) = reinterpret_cast<void*>(rax);
    // 0xbc98742..0xbc98750  rax=[rbp+0xF60]; rax=[rax+0x18]; rax=[rax]; [rbp+0xC18]=rax
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF60);
    rax = *reinterpret_cast<uint64_t*>(rax);           // 0xbc9874d
    *reinterpret_cast<void**>(rbp + 0xC18) = reinterpret_cast<void*>(rax); // 0xbc98750
    // 0xbc98757..0xbc98768  rcx=[rbp+0xF20]; r8=[rcx]; rdx=[rax+0x170]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0xF20);
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x170);   // 0xbc98761
    sub_e869ff0(rbp + 0xC20, reinterpret_cast<void*>(rdx)); // 0xbc98768..0xbc9876f  call 0xE86B370
    // 0xbc98775..0xbc9877c  rax=[rbp+0xF20]; [rbp+0xC98]=rax
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF20);   // 0xbc98775
    *reinterpret_cast<void**>(rbp + 0xC98) = reinterpret_cast<void*>(rax); // 0xbc9877c
    // 0xbc98783..0xbc9878c  xmm12=punpcklwd(xmm12,xmm9); xmm0=cvtdq2ps(xmm12)
    xmm12 = (double)(((int64_t)(int32_t)(uint64_t)xmm12) | ((int64_t)(int32_t)(uint64_t)xmm9 << 32));
    // 0xbc9878c..0xbc9879a  rax=[rbp+0xEC0]; xmm1=[rax]; xmm1=movlhps(xmm1,xmm0); [rbp+0x680]=xmm1
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xEC0);
    {
        uint64_t u1 = *reinterpret_cast<uint64_t*>(&xmm1);
        uint64_t u0 = *reinterpret_cast<uint64_t*>(&xmm0);
        u1 = (u1 & 0xFFFFFFFFull) | (u0 << 32);
        xmm1 = *reinterpret_cast<double*>(&u1);
    }
    *reinterpret_cast<double*>(rbp + 0x680) = xmm1;    // 0xbc9879a
    // 0xbc987a1..0xbc987b3  [rbp+0x2C8]=1; rax=[rbp+0x680]; [rbp+0x2D0]=rax
    *reinterpret_cast<uint64_t*>(rbp + 0x2C8) = 1;     // 0xbc987a1
    *reinterpret_cast<void**>(rbp + 0x2D0) = rbp + 0x680; // 0xbc987ac..0xbc987b3
    // 0xbc987ba..0xbc987cd  rax=[rbp+0xC50]; edx32=[rbp+0xC5A]; ecx32=edx32; ecx32<<=4; r8=rax
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xC50);
    ecx32 = edx32;
    r8 = rax;                                          // 0xbc987cd
    // 0xbc987d0..0xbc987d2  test edx32,edx32 ; je short 0xBC98803
    if (edx32 == 0) goto L_bc98803;                    // 0xbc987d2
    // 0xbc987d4..0xbc987de  r9=[0x12AE1E28]; r8d32=0
    r9 = 0x12AE1E28ull + imageBase();
    // loc_bc987e0:
L_bc987e0:
    // 0xbc987e0..0xbc987f1  r10=[rax+r8d32]; cmp [r10+0x28],r9 ; je 0xBC98800 ; r8d32+=0x10 ; cmp rcx,r8d32 ; jne 0xBC987E0
    r10 = *reinterpret_cast<uint64_t*>(rax + r8d32);
    r8d32 += 0x10;
    // 0xbc987f3..0xbc987f7  dx32=1 ; jmp 0xBC98847
    edx32 = (edx32 & 0xFFFF0000) | 1u;
    goto L_bc98847;                                    // 0xbc987f7
    // loc_bc98800:
L_bc98800:
    r8d32 = (uint32_t)((uint64_t)r8d32 + rax);
    // loc_bc98803:
L_bc98803:
    // 0xbc98803..0xbc9880a  r9=[rax+rcx]; cmp r8d32,r9 ; jae 0xBC98847
    r9 = rax + rcx;
    if ((uint64_t)r8d32 >= (uint64_t)r9) goto L_bc98847; // 0xbc98807..0xbc9880a
    // 0xbc9880c..0xbc98818  r8d32-=eax; r8d32>>=4; [rbp-0x48]=r8w; byte [rbp-0x46]=1
    r8d32 -= (uint32_t)rax;
    *reinterpret_cast<uint16_t*>(rbp - 0x48) = r8d32;  // 0xbc98813
    *reinterpret_cast<uint8_t*>(rbp - 0x46) = 1;       // 0xbc98818
    // 0xbc9881c..0xbc9882e  rcx=[rbp+0xC20]; rdx=[rbp-0x48]; r8=[rbp+0x2C8]; call 0x5679DB0
    sub_5679db0(rbp + 0xC20, rbp - 0x48, rbp + 0x2C8); // 0xbc9881c..0xbc9882e  call 0x5679DB0
    // 0xbc98834..0xbc98844  rax=[rbp+0xC50]; edx32=[rbp+0xC5A]; ecx32=edx32; ecx32<<=4
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xC50);
    ecx32 = edx32;
    // loc_bc98847:
L_bc98847:
    // 0xbc98847..0xbc9887d  [rbp+0x680]=0; [rbp+0x684]=xmm7; [rbp+0x688]=0; [rbp+0x2C8]=1; r8=[rbp+0x680]; [rbp+0x2D0]=r8; r8=rax
    *reinterpret_cast<uint32_t*>(rbp + 0x680) = 0;     // 0xbc98847
    *reinterpret_cast<float*>(rbp + 0x684) = (float)xmm7;
    *reinterpret_cast<uint64_t*>(rbp + 0x688) = 0;     // 0xbc98859
    *reinterpret_cast<uint64_t*>(rbp + 0x2C8) = 1;     // 0xbc98864
    *reinterpret_cast<void**>(rbp + 0x2D0) = rbp + 0x680; // 0xbc9886f..0xbc98876
    r8 = rax;                                          // 0xbc9887d
    // 0xbc98880..0xbc98883  test dx32,dx32 ; je short 0xBC988C0
    if ((edx32 & 0xFFFFu) == 0) goto L_bc988c0;        // 0xbc98880..0xbc98883
    // 0xbc98885..0xbc9888f  rdx=[0x12AE1E38]; r9=rcx; r8=rax
    rdx = 0x12AE1E38ull + imageBase();                 // 0xbc98885  (loads pointer value)
    rdx = *reinterpret_cast<uint64_t*>(0x12AE1E38ull + imageBase());
    r9 = rcx;
    // loc_bc988a0:
L_bc988a0:
    // 0xbc988a0..0xbc988b1  r10=[r8]; cmp [r10+0x28],rdx ; je 0xBC988C0 ; r8+=0x10 ; r9-=0x10 ; jne 0xBC988A0
    r10 = *reinterpret_cast<uint64_t*>(r8);
    r8 += 0x10;
    if (r9 != 0) goto L_bc988a0;
    goto L_bc988f0;
    // loc_bc988c0:
L_bc988c0:
    // 0xbc988c0..0xbc988c6  rcx+=rax; cmp r8,rcx ; jae 0xBC988F0
    rcx = rcx + rax;
    if (r8 >= rcx) goto L_bc988f0;                     // 0xbc988c3..0xbc988c6
    // 0xbc988c8..0xbc988d4  r8d32-=eax; r8d32>>=4; [rbp-0x48]=r8w; byte [rbp-0x46]=1
    r8d32 = (uint32_t)((uint64_t)r8d32 - rax);
    *reinterpret_cast<uint16_t*>(rbp - 0x48) = r8d32;  // 0xbc988cf
    *reinterpret_cast<uint8_t*>(rbp - 0x46) = 1;       // 0xbc988d4
    // 0xbc988d8..0xbc988ea  rcx=[rbp+0xC20]; rdx=[rbp-0x48]; r8=[rbp+0x2C8]; call 0x5679DB0
    sub_5679db0(rbp + 0xC20, rbp - 0x48, rbp + 0x2C8); // 0xbc988d8..0xbc988ea  call 0x5679DB0
    // loc_bc988f0:
L_bc988f0:
    // 0xbc988f0..0xbc988fa  rax=[rbp+0x10A0]; rax=[rax]; xmm12=[rax+rbx]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x10A0);
    xmm12 = (double)*reinterpret_cast<int64_t*>(rax + rbx);
    // 0xbc98900..0xbc9890a  rax=[rbp+0xF28]; rsi=[rax]; edx32=edi+1
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF28);
    edx32 = edi + 1;
    // 0xbc9890d..0xbc98911  xmm0=xmm6; [rbp+0xF54]=edx32
    xmm0 = xmm6;
    *reinterpret_cast<uint32_t*>(rbp + 0xF54) = edx32; // 0xbc98911
    xmm0 = sub_eec70e0(xmm0);
    // 0xbc9891c..0xbc9893f  ucomisd xmm10,xmm0 ; ja 0xBC996E6 ; ebx=cvttsd2si(xmm0) ; eax=bx ; xmm1=0 ; xmm1=cvtsi2sd(eax) ; ucomisd xmm0,xmm1 ; jne/jp 0xBC996E6
    if (xmm10 > xmm0) goto L_bc996e6;                  // 0xbc9891c..0xbc98921
    rbx = (uint64_t)(int64_t)(double)xmm0;
    eax32 = (uint32_t)(uint16_t)rbx;
    xmm1 = 0.0;
    if (xmm0 != xmm1) goto L_bc996e6;                  // 0xbc98935..0xbc98939
    goto L_bc996e6;
    // 0xbc98945..0xbc98968  r15=[0x12AE1E08]; [rbp+0xF40]=xmm9; [rbp+0xF30]=xmm9; rcx=[0x1233E1A8]; rax=[rcx]; rax=[rax+8]
    r15 = 0x12AE1E08ull + imageBase();                 // 0xbc98945  (loads pointer)
    r15 = *reinterpret_cast<uint64_t*>(0x12AE1E08ull + imageBase());
    *reinterpret_cast<double*>(rbp + 0xF40) = xmm9;    // 0xbc9894c
    *reinterpret_cast<double*>(rbp + 0xF30) = xmm9;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc9896c..0xbc98971  edx32=0x20 ; call qword ptr [0xF99FFA0] -> allocator(rax)(0x20)
    edx32 = 0x20;
    // 0xbc98978..0xbc9897e  r12=rax; test rax,rax; je 0xBC995FB
    r12 = rax;
    // loc_bc98984:
L_bc98984:
    // 0xbc98984..0xbc98996  [rbp+0xF30]=r12; [rbp+0xF40]=0x15; [rbp+0xF48]=0x1F
    *reinterpret_cast<void**>(rbp + 0xF30) = reinterpret_cast<void*>(r12); // 0xbc98984
    *reinterpret_cast<uint64_t*>(rbp + 0xF40) = 0x15;  // 0xbc9898b
    *reinterpret_cast<uint64_t*>(rbp + 0xF48) = 0x1F;  // 0xbc98996
    // 0xbc989a1..0xbc989a8  xmm0=[0xF5D95E8] "BlurPyramidDownsample"; [r12]=xmm0
    xmm0 = *reinterpret_cast<double*>(0xF5D95E8ull + imageBase()); // 0xbc989a1
    *reinterpret_cast<double*>(r12) = xmm0;            // 0xbc989a8
    // 0xbc989ad..0xbc989bc  rax=0x656C706D61736e77; [r12+0xD]=rax; byte [r12+0x15]=0
    rax = 0x656C706D61736e77ull;                       // 0xbc989ad
    *reinterpret_cast<uint64_t*>(r12 + 0xD) = rax;     // 0xbc989b7
    *reinterpret_cast<uint8_t*>(r12 + 0x15) = 0;       // 0xbc989bc
    // 0xbc989c2..0xbc98a02  fill [rbp+0xD28..0xD68] with 1.0f and zeros
    *reinterpret_cast<float*>(rbp + 0xD28) = 1.0f;     // 0xbc989c2
    *reinterpret_cast<double*>(rbp + 0xD2C) = xmm9;    // 0xbc989cc..0xbc989d3  movdqu [rbp+0xD2C],xmm9
    *reinterpret_cast<float*>(rbp + 0xD3C) = 1.0f;     // 0xbc989d8
    *reinterpret_cast<double*>(rbp + 0xD40) = xmm9;    // 0xbc989e2
    *reinterpret_cast<float*>(rbp + 0xD50) = 1.0f;     // 0xbc989e8
    *reinterpret_cast<double*>(rbp + 0xD58) = xmm9;    // 0xbc989f2
    *reinterpret_cast<float*>(rbp + 0xD64) = 1.0f;     // 0xbc989f8
    *reinterpret_cast<uint8_t*>(rbp + 0xD68) = 0;      // 0xbc98a02
    *reinterpret_cast<uint8_t*>(rbp + 0x678) = 0xFF;   // 0xbc98a09
    // 0xbc98a10..0xbc98a1e  rcx=[rbp+0x638]; rdx=[rbp+0xD28]; call 0x6760450
    rcx = reinterpret_cast<uintptr_t>(rbp + 0x638);
    sub_6760450(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbc98a24..0xbc98a4d  rcx=rsi>>0x20; rax=rsi>>0x30; div bx -> r8d=ax; r8<<=0x30; eax=ecx; div bx -> eax=ax; rax<<=0x20; rax|=r8
    rcx = rsi >> 0x20;                                 // 0xbc98a24..0xbc98a27
    rax = rsi >> 0x30;                                 // 0xbc98a2b
    {
        uint64_t q = rsi; uint16_t d = (uint16_t)rbx; // div bx uses bx=rbx low16
        edx32 = (uint32_t)(q % d); r8d32 = (uint32_t)(q / d); // approximate; bx is 16-bit divisor
    }
    r8d32 = (uint32_t)((uint64_t)(rsi >> 0x20) % (uint16_t)rbx);
    r8 = (uint64_t)r8d32 << 0x30;                      // 0xbc98a37..0xbc98a3b
    eax32 = (uint32_t)(rcx);
    eax32 = (uint32_t)((uint64_t)(uint32_t)(rsi >> 0x30) % (uint16_t)rbx);
    rax = (uint64_t)(uint32_t)eax32 << 0x20;           // 0xbc98a46..0xbc98a49
    rax |= r8;                                         // 0xbc98a4d
    // 0xbc98a50..0xbc98a52  ecx=esi; rcx|=rax
    ecx32 = (uint32_t)rsi;
    // 0xbc98a55..0xbc98a70  test edi,edi; rdx=[0x12AE1D80]; rdi=rdx; rax=[0x12AE1DB8]; cmove rdi,rax (if edi==0)
    if (edi == 0) { /* cmove */ }
    rdx = 0x12AE1D80ull + imageBase();
    rax = 0x12AE1DB8ull + imageBase();
    // 0xbc98a6c..0xbc98a70  ucomiss xmm7,xmm8 ; cmovbe rdi,rdx
    if (!(xmm7 > xmm8)) rdi = (uint64_t)rdx;           // 0xbc98a6c..0xbc98a70  cmovbe rdi,rdx
    // 0xbc98a74..0xbc98a83  [rbp+0xA9C]=1.0f; [r14]=xmm9; [rbp+0xAB0]=1.0f; [r14+0x14]=xmm9
    *reinterpret_cast<float*>(rbp + 0xA9C) = 1.0f;     // 0xbc98a74
    *reinterpret_cast<double*>(r14) = xmm9;            // 0xbc98a7e
    *reinterpret_cast<float*>(rbp + 0xAB0) = 1.0f;     // 0xbc98a83
    *reinterpret_cast<double*>(r14 + 0x14) = xmm9;     // 0xbc98a8d
    // 0xbc98a93..0xbc98a9d  [rbp+0xAC4]=1.0f; [r14+0x28]=xmm9
    *reinterpret_cast<float*>(rbp + 0xAC4) = 1.0f;     // 0xbc98a93
    *reinterpret_cast<double*>(r14 + 0x28) = xmm9;     // 0xbc98a9d
    // 0xbc98aa3..0xbc98aac  [rbp+0xAD8]=xmm11; [r14+0x40]=xmm9
    *reinterpret_cast<double*>(rbp + 0xAD8) = xmm11;   // 0xbc98aa3
    *reinterpret_cast<double*>(r14 + 0x40) = xmm9;     // 0xbc98aac
    // 0xbc98ab2..0xbc98abc  [rbp+0xAF0]=1.0f; [r14+0x54]=xmm9
    *reinterpret_cast<float*>(rbp + 0xAF0) = 1.0f;     // 0xbc98ab2
    *reinterpret_cast<double*>(r14 + 0x54) = xmm9;     // 0xbc98abc
    // 0xbc98ac2..0xbc98acc  [rbp+0xB04]=1.0f; [r14+0x68]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB04) = 1.0f;     // 0xbc98ac2
    *reinterpret_cast<double*>(r14 + 0x68) = xmm9;     // 0xbc98acc
    // 0xbc98ad2..0xbc98ae3  [rbp+0xB18]=1.0f; [rbp+0xB1C]=rcx; [rbp+0xB24]=rcx
    *reinterpret_cast<float*>(rbp + 0xB18) = 1.0f;     // 0xbc98ad2
    *reinterpret_cast<uint64_t*>(rbp + 0xB1C) = rcx;   // 0xbc98adc
    *reinterpret_cast<uint64_t*>(rbp + 0xB24) = rcx;   // 0xbc98ae3
    // 0xbc98aea..0xbc98af4  rax=0x3F80000000000001; [rbp+0xB2C]=rax
    rax = 0x3F80000000000001ull;                       // 0xbc98aea
    *reinterpret_cast<uint64_t*>(rbp + 0xB2C) = rax;   // 0xbc98af4
    // 0xbc98afb..0xbc98b0e  [r14+0x94]=xmm9; [rbp+0xB44]=1.0f; [r14+0xA8]=xmm9
    *reinterpret_cast<double*>(r14 + 0x94) = xmm9;     // 0xbc98afb
    *reinterpret_cast<float*>(rbp + 0xB44) = 1.0f;     // 0xbc98b04
    *reinterpret_cast<double*>(r14 + 0xA8) = xmm9;     // 0xbc98b0e
    // 0xbc98b17..0xbc98b21  [rbp+0xB58]=1.0f; [r14+0xBC]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB58) = 1.0f;     // 0xbc98b17
    *reinterpret_cast<double*>(r14 + 0xBC) = xmm9;     // 0xbc98b21
    // 0xbc98b2a..0xbc98b33  [rbp+0xB6C]=xmm11; [r14+0xD4]=xmm9
    *reinterpret_cast<double*>(rbp + 0xB6C) = xmm11;   // 0xbc98b2a
    *reinterpret_cast<double*>(r14 + 0xD4) = xmm9;     // 0xbc98b33
    // 0xbc98b3c..0xbc98b46  [rbp+0xB84]=1.0f; [r14+0xE8]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB84) = 1.0f;     // 0xbc98b3c
    *reinterpret_cast<double*>(r14 + 0xE8) = xmm9;     // 0xbc98b46
    // 0xbc98b4f..0xbc98b59  [rbp+0xB98]=1.0f; [r14+0xFC]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB98) = 1.0f;     // 0xbc98b4f
    *reinterpret_cast<double*>(r14 + 0xFC) = xmm9;     // 0xbc98b59
    // 0xbc98b62..0xbc98b73  [rbp+0xBAC]=1.0f; xmm0=[rbp+0xD10]; [r14+0x110]=xmm0
    *reinterpret_cast<float*>(rbp + 0xBAC) = 1.0f;
    *reinterpret_cast<double*>(r14 + 0x110) = xmm0;    // 0xbc98b73
    // 0xbc98b7b..0xbc98bb0  [rbp+0xBC0]=0; byte [rbp+0xBC4]=7; [rbp+0xBC8]=0; word [rbp+0xBCC]=0; byte [rbp+0xBCE]=2; [rbp+0xBD0]=0; byte [rbp+0xBD4]=0
    *reinterpret_cast<uint32_t*>(rbp + 0xBC0) = 0;     // 0xbc98b7b
    *reinterpret_cast<uint8_t*>(rbp + 0xBC4) = 7;      // 0xbc98b85
    *reinterpret_cast<uint32_t*>(rbp + 0xBC8) = 0;     // 0xbc98b8c
    *reinterpret_cast<uint16_t*>(rbp + 0xBCC) = 0;     // 0xbc98b96
    *reinterpret_cast<uint8_t*>(rbp + 0xBCE) = 2;      // 0xbc98b9f
    *reinterpret_cast<uint32_t*>(rbp + 0xBD0) = 0;     // 0xbc98ba6
    *reinterpret_cast<uint8_t*>(rbp + 0xBD4) = 0;      // 0xbc98bb0
    // 0xbc98bb7..0xbc98bd4  [r14+0x138]=xmm9; eax=[rbp+0xF10]; [r14+0x150]=eax; rax=[rbp+0xF08]; [r14+0x148]=rax
    *reinterpret_cast<double*>(r14 + 0x138) = xmm9;
    *reinterpret_cast<uint32_t*>(r14 + 0x150) = eax32;
    *reinterpret_cast<uint64_t*>(r14 + 0x148) = rax;   // 0xbc98bd4

    // 0xbc98bdb..0xbc98c00  rax=[rbp+0xEB8]; rdx=[rbp+0xEE8]; rcx=r15; call 0xBC039A0
    rcx = r15;
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xEB8);   // 0xbc98be9
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x2C8);
    // 0xbc98bfd..0xbc98c00  rax=[rbp+0xEB8]; rdx=[rbp+0xEE0]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xEB8);

    // 0xbc98c04..0xbc98c1a  rcx=r15; call 0xBC04BB0; [rbp+0xF70]=r12
    rcx = r15;
    *reinterpret_cast<void**>(rbp + 0xF70) = reinterpret_cast<void*>(r12); // 0xbc98c16..0xbc98c1a

    // 0xbc98c21..0xbc98c3f  rax=[rbp+0xF20]; rax=[rax]; rax=[rax+8]; rcx=[rbp+0xF20]; rdx=[rbp+0xEF0]; call 0x567C8B0
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF20);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0xEF0);

    // 0xbc98c44..0xbc98c5c  rax=[rbp+0xF60]; rax=[rax+0x18]; rax=[rax]; [rbp+0xC18]=rax
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF60);
    rax = *reinterpret_cast<uint64_t*>(rax);            // 0xbc98c4f
    *reinterpret_cast<void**>(rbp + 0xC18) = reinterpret_cast<void*>(rax); // 0xbc98c52
    // 0xbc98c59..0xbc98c5c  rdx=[rbp+0xC18]; rcx=[rbp+0xC20]
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0xC18);

    // 0xbc98c63..0xbc98c8c  r8=[rbp+0x2C8]; call 0x5679DB0; nop
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x2C8);

    // 0xbc98c70..0xbc98c8c  rcx=[rbp+0xF20]; r8=[rcx]; rdx=[rax+0x170]; rcx=[rbp+0xC20]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0xF20);
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x170);
    // 0xbc98c84..0xbc98c8c  r8=[rbp+0x2C8]; call 0x5679DB0
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x2C8);

    // 0xbc98c91..0xbc98ca4  rax=[rbp+0x1098]; rdx=[rbp+0x1080]; r8=[rbp+0x1088]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x1098);
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x1088);   // 0xbc98c9f
    // 0xbc98ca4..0xbc98cb0  rcx=[rbp+0xF28]; r9=[rcx]; call 0xBC04620
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0xF28);
    sub_bc04620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbc98cb5..0xbc98cca  rax=[rbp+0x10A0]; rax=[rax]; rcx=[rax+rbx+0x18]; [rbp+0xF18]=rcx
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x10A0);
    rcx = *reinterpret_cast<uint64_t*>(rax + rbx + 0x18); // 0xbc98cbf
    *reinterpret_cast<void**>(rbp + 0xF18) = reinterpret_cast<void*>(rcx); // 0xbc98cca

    // 0xbc98cd1..0xbc98ce0  rax=[rbp+0xC50]; edx32=[rbp+0xC5A]; ecx32=edx32; ecx32<<=4
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xC50);
    ecx32 = edx32;
    // 0xbc98ce5..0xbc98cf8  r8=rax; r9=[0x12AE1E38] (load); r8d32=0
    r8 = rax;
    r8d32 = 0;

    // loc_bc98cfa:
L_bc98cfa:
    // 0xbc98cfa..0xbc98d0e  r10=[r8+r8d32]; cmp [r10+0x28],r9; je 0xBC98D1A; r8d32+=0x10; cmp rcx,r8d32; jne 0xBC98CFA
    r10 = *reinterpret_cast<uint64_t*>(r8 + r8d32);
    r8d32 += 0x10;
    goto L_bc98d4f;
    // loc_bc98d1a:
L_bc98d1a:
    // 0xbc98d1a..0xbc98d1d  r8+=rax
    r8d32 = (uint32_t)((uint64_t)r8d32 + rax);
    // loc_bc98d20:
L_bc98d20:
    // 0xbc98d20..0xbc98d27  r9=[rax+rcx]; cmp r8,r9; jae 0xBC98D4F
    r9 = rax + rcx;
    // 0xbc98d29..0xbc98d35  r8d32-=eax; r8d32>>=4; [rbp-0x48]=r8w; byte [rbp-0x46]=1
    r8d32 -= (uint32_t)rax;
    *reinterpret_cast<uint16_t*>(rbp - 0x48) = r8d32; // 0xbc98d30
    *reinterpret_cast<uint8_t*>(rbp - 0x46) = 1;       // 0xbc98d35
    // 0xbc98d39..0xbc98d4b  rcx=[rbp+0xC20]; rdx=[rbp-0x48]; r8=[rbp+0x2C8]; call 0x5679DB0
    sub_5679db0(rbp + 0xC20, rbp - 0x48, rbp + 0x2C8); // 0xbc98d39..0xbc98d4b  call 0x5679DB0
    // loc_bc98d50:
L_bc98d4f:
    // 0xbc98d50..0xbc98d60  rax=[rbp+0x10A0]; rax=[rax]; xmm12=[rax+rbx]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x10A0);
    xmm12 = (double)*reinterpret_cast<int64_t*>(rax + rbx);
    // 0xbc98d60..0xbc98d6a  rax=[rbp+0xF28]; rsi=[rax]; edx32=edi+1
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF28);
    edx32 = edi + 1;
    // 0xbc98d6d..0xbc98d71  xmm0=xmm6; [rbp+0xF54]=edx32
    xmm0 = xmm6;
    *reinterpret_cast<uint32_t*>(rbp + 0xF54) = edx32; // 0xbc98d71
    xmm0 = sub_eec70e0(xmm0);
    // 0xbc98d7c..0xbc98d9f  ucomisd xmm10,xmm0 ; ja 0xBC996E6 ; ebx=cvttsd2si(xmm0) ; eax=bx ; xmm1=0 ; xmm1=cvtsi2sd(eax) ; ucomisd xmm0,xmm1 ; jne/jp 0xBC996E6
    if (xmm10 > xmm0) goto L_bc996e6;                  // 0xbc98d7c..0xbc98d81
    rbx = (uint64_t)(int64_t)(double)xmm0;
    eax32 = (uint32_t)(uint16_t)rbx;
    xmm1 = 0.0;
    if (xmm0 != xmm1) goto L_bc996e6;                  // 0xbc98d95..0xbc98d99
    goto L_bc996e6;
    // 0xbc98da5..0xbc98db4  r15=[0x12AE1E08] (reload); [rbp+0xF40]=xmm9; [rbp+0xF30]=xmm9; rcx=[0x1233E1A8]; rax=[rcx]; rax=[rax+8]
    r15 = *reinterpret_cast<uint64_t*>(0x12AE1E08ull + imageBase()); // 0xbc98da5
    *reinterpret_cast<double*>(rbp + 0xF40) = xmm9;    // 0xbc98dac
    *reinterpret_cast<double*>(rbp + 0xF30) = xmm9;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc98dc2..0xbc98dc7  edx32=0x20 ; call qword ptr [0xF99FFA0] -> allocator(rax)(0x20)
    edx32 = 0x20;
    // 0xbc98dce..0xbc98dd4  test r12,r12; je 0xBC995FB
    if (r12 == 0) goto L_bc995fb;                      // 0xbc98dce..0xbc98dd4
    // loc_bc98dda:
L_bc98dda:
    // 0xbc98dda..0xbc98dec  [rbp+0xF30]=r12; [rbp+0xF40]=0x15; [rbp+0xF48]=0x1F
    *reinterpret_cast<void**>(rbp + 0xF30) = reinterpret_cast<void*>(r12); // 0xbc98dda
    *reinterpret_cast<uint64_t*>(rbp + 0xF40) = 0x15;  // 0xbc98de1
    *reinterpret_cast<uint64_t*>(rbp + 0xF48) = 0x1F;  // 0xbc98dec
    // 0xbc98df7..0xbc98e00  xmm0=[0xF5D95E8] \"BlurPyramidDownsample\"; [r12]=xmm0
    xmm0 = *reinterpret_cast<double*>(0xF5D95E8ull + imageBase()); // 0xbc98df7
    *reinterpret_cast<double*>(r12) = xmm0;            // 0xbc98e00
    // 0xbc98e05..0xbc98e14  rax=0x656C706D61736e77; [r12+0xD]=rax; byte [r12+0x15]=0
    rax = 0x656C706D61736e77ull;                       // 0xbc98e05
    *reinterpret_cast<uint64_t*>(r12 + 0xD) = rax;     // 0xbc98e0f
    *reinterpret_cast<uint8_t*>(r12 + 0x15) = 0;       // 0xbc98e14
    // 0xbc98e1a..0xbc98e5a  fill [rbp+0xD28..] with 1.0f and zeros
    *reinterpret_cast<float*>(rbp + 0xD28) = 1.0f;     // 0xbc98e1a
    *reinterpret_cast<double*>(rbp + 0xD2C) = xmm9;    // 0xbc98e24..0xbc98e2b
    *reinterpret_cast<float*>(rbp + 0xD3C) = 1.0f;     // 0xbc98e30
    *reinterpret_cast<double*>(rbp + 0xD40) = xmm9;    // 0xbc98e3a
    *reinterpret_cast<float*>(rbp + 0xD50) = 1.0f;     // 0xbc98e40
    *reinterpret_cast<double*>(rbp + 0xD58) = xmm9;    // 0xbc98e4a
    *reinterpret_cast<float*>(rbp + 0xD64) = 1.0f;     // 0xbc98e50
    *reinterpret_cast<uint8_t*>(rbp + 0xD68) = 0;      // 0xbc98e5a
    *reinterpret_cast<uint8_t*>(rbp + 0x678) = 0xFF;   // 0xbc98e61
    // 0xbc98e68..0xbc98e76  rcx=[rbp+0x638]; rdx=[rbp+0xD28]; call 0x6760450
    rcx = reinterpret_cast<uintptr_t>(rbp + 0x638);
    sub_6760450(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbc98e7c..0xbc98ea5  rcx=rsi>>0x20; rax=rsi>>0x30; div bx -> r8d=ax; r8<<=0x30; eax=ecx; div bx -> eax=ax; rax<<=0x20; rax|=r8
    rcx = rsi >> 0x20;
    r8d32 = (uint32_t)((uint64_t)(rsi >> 0x20) % (uint16_t)rbx);
    eax32 = (uint32_t)(rcx);
    eax32 = (uint32_t)((uint64_t)(uint32_t)(rsi >> 0x30) % (uint16_t)rbx);
    rax |= r8;                                         // 0xbc98ea5
    // 0xbc98ea8..0xbc98eaa  ecx=esi; rcx|=rax
    ecx32 = (uint32_t)rsi;
    // 0xbc98ead..0xbc98ec8  test edi,edi; rdx=[0x12AE1D80]; rdi=rdx; rax=[0x12AE1DB8]; cmove rdi,rax (if edi==0)
    if (edi == 0) { /* cmove */ }
    rdx = 0x12AE1D80ull + imageBase();
    rax = 0x12AE1DB8ull + imageBase();
    // 0xbc98ec4..0xbc98ec8  ucomiss xmm7,xmm8 ; cmovbe rdi,rdx
    if (!(xmm7 > xmm8)) rdi = (uint64_t)rdx;           // 0xbc98ec4..0xbc98ec8  cmovbe rdi,rdx
    // 0xbc98ecc..0xbc98edc  [rbp+0xA9C]=1.0f; [r14]=xmm9; [rbp+0xAB0]=1.0f; [r14+0x14]=xmm9
    *reinterpret_cast<float*>(rbp + 0xA9C) = 1.0f;     // 0xbc98ecc
    *reinterpret_cast<double*>(r14) = xmm9;            // 0xbc98ed6
    *reinterpret_cast<float*>(rbp + 0xAB0) = 1.0f;     // 0xbc98edc
    *reinterpret_cast<double*>(r14 + 0x14) = xmm9;     // 0xbc98ee6
    // 0xbc98eec..0xbc98ef6  [rbp+0xAC4]=1.0f; [r14+0x28]=xmm9
    *reinterpret_cast<float*>(rbp + 0xAC4) = 1.0f;     // 0xbc98eec
    *reinterpret_cast<double*>(r14 + 0x28) = xmm9;     // 0xbc98ef6
    // 0xbc98efc..0xbc98f06  [rbp+0xAD8]=xmm11; [r14+0x40]=xmm9
    *reinterpret_cast<double*>(rbp + 0xAD8) = xmm11;   // 0xbc98efc
    *reinterpret_cast<double*>(r14 + 0x40) = xmm9;     // 0xbc98f06
    // 0xbc98f0c..0xbc98f16  [rbp+0xAF0]=1.0f; [r14+0x54]=xmm9
    *reinterpret_cast<float*>(rbp + 0xAF0) = 1.0f;     // 0xbc98f0c
    *reinterpret_cast<double*>(r14 + 0x54) = xmm9;     // 0xbc98f16
    // 0xbc98f1c..0xbc98f26  [rbp+0xB04]=1.0f; [r14+0x68]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB04) = 1.0f;     // 0xbc98f1c
    *reinterpret_cast<double*>(r14 + 0x68) = xmm9;     // 0xbc98f26
    // 0xbc98f2c..0xbc98f3d  [rbp+0xB18]=1.0f; [rbp+0xB1C]=rcx; [rbp+0xB24]=rcx
    *reinterpret_cast<float*>(rbp + 0xB18) = 1.0f;     // 0xbc98f2c
    *reinterpret_cast<uint64_t*>(rbp + 0xB1C) = rcx;   // 0xbc98f36
    *reinterpret_cast<uint64_t*>(rbp + 0xB24) = rcx;   // 0xbc98f3d
    // 0xbc98f44..0xbc98f4e  rax=0x3F80000000000001; [rbp+0xB2C]=rax
    rax = 0x3F80000000000001ull;                      // 0xbc98f44
    *reinterpret_cast<uint64_t*>(rbp + 0xB2C) = rax;   // 0xbc98f4e
    // 0xbc98f55..0xbc98f68  [r14+0x94]=xmm9; [rbp+0xB44]=1.0f; [r14+0xA8]=xmm9
    *reinterpret_cast<double*>(r14 + 0x94) = xmm9;     // 0xbc98f55
    *reinterpret_cast<float*>(rbp + 0xB44) = 1.0f;     // 0xbc98f5e
    *reinterpret_cast<double*>(r14 + 0xA8) = xmm9;     // 0xbc98f68
    // 0xbc98f71..0xbc98f7b  [rbp+0xB58]=1.0f; [r14+0xBC]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB58) = 1.0f;     // 0xbc98f71
    *reinterpret_cast<double*>(r14 + 0xBC) = xmm9;     // 0xbc98f7b
    // 0xbc98f84..0xbc98f8e  [rbp+0xB6C]=xmm11; [r14+0xD4]=xmm9
    *reinterpret_cast<double*>(rbp + 0xB6C) = xmm11;   // 0xbc98f84
    *reinterpret_cast<double*>(r14 + 0xD4) = xmm9;     // 0xbc98f8e
    // 0xbc98f97..0xbc98fa1  [rbp+0xB84]=1.0f; [r14+0xE8]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB84) = 1.0f;     // 0xbc98f97
    *reinterpret_cast<double*>(r14 + 0xE8) = xmm9;     // 0xbc98fa1
    // 0xbc98faa..0xbc98fb4  [rbp+0xB98]=1.0f; [r14+0xFC]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB98) = 1.0f;     // 0xbc98faa
    *reinterpret_cast<double*>(r14 + 0xFC) = xmm9;     // 0xbc98fb4
    // 0xbc98fbd..0xbc98fd0  [rbp+0xBAC]=1.0f; xmm0=[rbp+0xD10]; [r14+0x110]=xmm0
    *reinterpret_cast<float*>(rbp + 0xBAC) = 1.0f;
    *reinterpret_cast<double*>(r14 + 0x110) = xmm0;    // 0xbc98fd0
    // 0xbc98fd8..0xbc98ff7  [rbp+0xBC0]=0; byte [rbp+0xBC4]=7; [rbp+0xBC8]=0; word [rbp+0xBCC]=0; byte [rbp+0xBCE]=2; [rbp+0xBD0]=0; byte [rbp+0xBD4]=0
    *reinterpret_cast<uint32_t*>(rbp + 0xBC0) = 0;     // 0xbc98fd8
    *reinterpret_cast<uint8_t*>(rbp + 0xBC4) = 7;      // 0xbc98fe2
    *reinterpret_cast<uint32_t*>(rbp + 0xBC8) = 0;     // 0xbc98fe9
    *reinterpret_cast<uint16_t*>(rbp + 0xBCC) = 0;     // 0xbc98ff3
    *reinterpret_cast<uint8_t*>(rbp + 0xBCE) = 2;      // 0xbc98ffc
    *reinterpret_cast<uint32_t*>(rbp + 0xBD0) = 0;     // 0xbc99003
    *reinterpret_cast<uint8_t*>(rbp + 0xBD4) = 0;      // 0xbc9900d
    // 0xbc99014..0xbc99031  [r14+0x138]=xmm9; eax=[rbp+0xF10]; [r14+0x150]=eax; rax=[rbp+0xF08]; [r14+0x148]=rax
    *reinterpret_cast<double*>(r14 + 0x138) = xmm9;
    *reinterpret_cast<uint32_t*>(r14 + 0x150) = eax32;
    *reinterpret_cast<uint64_t*>(r14 + 0x148) = rax;   // 0xbc99031
    // 0xbc99038..0xbc99052  rcx=r15; rdx=[rbp+0xEE8]; rax=[rbp+0xEB8]; r8=[rbp+0x2C8]; call 0xBC039A0
    rcx = r15;
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xEB8);
    sub_bc039a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(r8), nullptr);
    // 0xbc99058..0xbc99071  rcx=r15; rdx=[rbp+0xEE0]; rax=[rbp+0xEB8]; call 0xBC04BB0
    rcx = r15;
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xEB8);
    // 0xbc99077..0xbc9908d  rax=[rbp+0xF20]; rax=[rax]; rax=[rax+8]; rcx=[rbp+0xF20]; rdx=[rbp+0xEF0]; call 0x567C8B0
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF20);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0xEF0);

    // 0xbc99093..0xbc990a4  rax=[rbp+0xF60]; rax=[rax+0x18]; rax=[rax]; [rbp+0xC18]=rax
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF60);
    rax = *reinterpret_cast<uint64_t*>(rax);            // 0xbc9909e
    *reinterpret_cast<void**>(rbp + 0xC18) = reinterpret_cast<void*>(rax); // 0xbc990a4
    // 0xbc990ab..0xbc990ae  rdx=[rbp+0xC18]; rcx=[rbp+0xC20]
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0xC18);
    // 0xbc990b5..0xbc990c9  r8=[rbp+0x2C8]; call 0x5679DB0
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x2C8);
    // 0xbc990c2..0xbc990c9  rax=[rbp+0xF20]; r8=[rax]; rdx=[rax+0x170]; rcx=[rbp+0xC20]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF20);
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x170);
    // 0xbc990d6..0xbc990e4  r8=[rbp+0x2C8]; call 0x5679DB0
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x2C8);

    // 0xbc990e3..0xbc990f2  rax=[rbp+0x1098]; rdx=[rbp+0x1080]; r8=[rbp+0x1088]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x1098);
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x1088);   // 0xbc990f1
    // 0xbc990f2..0xbc990fe  rcx=[rbp+0xF28]; r9=[rcx]; call 0xBC04620
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0xF28);
    sub_bc04620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbc99104..0xbc99115  rax=[rbp+0x10A0]; rax=[rax]; rcx=[rax+rbx+0x18]; [rbp+0xF18]=rcx
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x10A0);
    rcx = *reinterpret_cast<uint64_t*>(rax + rbx + 0x18); // 0xbc9910e
    *reinterpret_cast<void**>(rbp + 0xF18) = reinterpret_cast<void*>(rcx); // 0xbc99115
    // 0xbc9911c..0xbc99130  rax=[rbp+0xC50]; edx32=[rbp+0xC5A]; ecx32=edx32; ecx32<<=4; r8=rax; r9=[0x12AE1E38]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xC50);
    ecx32 = edx32;
    r8 = rax;
    r8d32 = 0;
    // loc_bc99144:
L_bc99144:
    // 0xbc99144..0xbc99158  r10=[r8+r8d32]; cmp [r10+0x28],r9; je 0xBC99161; r8d32+=0x10; cmp rcx,r8d32; jne 0xBC99144
    r10 = *reinterpret_cast<uint64_t*>(r8 + r8d32);
    r8d32 += 0x10;
    goto L_bc99193;
    // loc_bc99161:
L_bc99161:
    // 0xbc99161..0xbc99164  r8+=rax
    r8d32 = (uint32_t)((uint64_t)r8d32 + rax);
    // loc_bc99164:
L_bc99164:
    // 0xbc99164..0xbc9916b  r9=[rax+rcx]; cmp r8,r9; jae 0xBC99193
    r9 = rax + rcx;
    // 0xbc9916d..0xbc99179  r8d32-=eax; r8d32>>=4; [rbp-0x48]=r8w; byte [rbp-0x46]=1
    r8d32 -= (uint32_t)rax;
    *reinterpret_cast<uint16_t*>(rbp - 0x48) = r8d32; // 0xbc99174
    *reinterpret_cast<uint8_t*>(rbp - 0x46) = 1;       // 0xbc99179
    // 0xbc9917d..0xbc9918f  rcx=[rbp+0xC20]; rdx=[rbp-0x48]; r8=[rbp+0x2C8]; call 0x5679DB0
    sub_5679db0(rbp + 0xC20, rbp - 0x48, rbp + 0x2C8); // 0xbc9917d..0xbc9918f  call 0x5679DB0
    // loc_bc99194:
L_bc99193:
    // 0xbc99194..0xbc991a4  rax=[rbp+0x10A0]; rax=[rax]; xmm12=[rax+rbx]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x10A0);
    xmm12 = (double)*reinterpret_cast<int64_t*>(rax + rbx);
    // 0xbc991a4..0xbc991ae  rax=[rbp+0xF28]; rsi=[rax]; edx32=edi+1
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF28);
    edx32 = edi + 1;
    // 0xbc991b1..0xbc991b5  xmm0=xmm6; [rbp+0xF54]=edx32
    xmm0 = xmm6;
    *reinterpret_cast<uint32_t*>(rbp + 0xF54) = edx32; // 0xbc991b5
    xmm0 = sub_eec70e0(xmm0);
    // 0xbc991c0..0xbc991e3  ucomisd xmm10,xmm0 ; ja 0xBC996E6 ; ebx=cvttsd2si(xmm0) ; eax=bx ; xmm1=0 ; xmm1=cvtsi2sd(eax) ; ucomisd xmm0,xmm1 ; jne/jp 0xBC996E6
    if (xmm10 > xmm0) goto L_bc996e6;                  // 0xbc991c0..0xbc991c5
    rbx = (uint64_t)(int64_t)(double)xmm0;
    eax32 = (uint32_t)(uint16_t)rbx;
    xmm1 = 0.0;
    if (xmm0 != xmm1) goto L_bc996e6;                  // 0xbc991d9..0xbc991dd
    goto L_bc996e6;
    // 0xbc991e9..0xbc991f8  r15=[0x12AE1E08] (reload); [rbp+0xF40]=xmm9; [rbp+0xF30]=xmm9; rcx=[0x1233E1A8]; rax=[rcx]; rax=[rax+8]
    r15 = *reinterpret_cast<uint64_t*>(0x12AE1E08ull + imageBase()); // 0xbc991e9
    *reinterpret_cast<double*>(rbp + 0xF40) = xmm9;    // 0xbc991f0
    *reinterpret_cast<double*>(rbp + 0xF30) = xmm9;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc99206..0xbc9920b  edx32=0x20 ; call qword ptr [0xF99FFA0] -> allocator(rax)(0x20)
    edx32 = 0x20;
    // 0xbc99212..0xbc99218  test r12,r12; je 0xBC995FB
    if (r12 == 0) goto L_bc995fb;                      // 0xbc99212..0xbc99218
    // loc_bc9921e:
L_bc9921e:
    // 0xbc9921e..0xbc99230  [rbp+0xF30]=r12; [rbp+0xF40]=0x15; [rbp+0xF48]=0x1F
    *reinterpret_cast<void**>(rbp + 0xF30) = reinterpret_cast<void*>(r12); // 0xbc9921e
    *reinterpret_cast<uint64_t*>(rbp + 0xF40) = 0x15;  // 0xbc99225
    *reinterpret_cast<uint64_t*>(rbp + 0xF48) = 0x1F;  // 0xbc99230
    // 0xbc9923b..0xbc99244  xmm0=[0xF5D95E8] \"BlurPyramidDownsample\"; [r12]=xmm0
    xmm0 = *reinterpret_cast<double*>(0xF5D95E8ull + imageBase()); // 0xbc9923b
    *reinterpret_cast<double*>(r12) = xmm0;            // 0xbc99244
    // 0xbc99249..0xbc99258  rax=0x656C706D61736e77; [r12+0xD]=rax; byte [r12+0x15]=0
    rax = 0x656C706D61736e77ull;                       // 0xbc99249
    *reinterpret_cast<uint64_t*>(r12 + 0xD) = rax;     // 0xbc99253
    *reinterpret_cast<uint8_t*>(r12 + 0x15) = 0;       // 0xbc99258
    // 0xbc9925e..0xbc9929e  fill [rbp+0xD28..] with 1.0f and zeros
    *reinterpret_cast<float*>(rbp + 0xD28) = 1.0f;     // 0xbc9925e
    *reinterpret_cast<double*>(rbp + 0xD2C) = xmm9;    // 0xbc99268..0xbc9926f
    *reinterpret_cast<float*>(rbp + 0xD3C) = 1.0f;     // 0xbc99274
    *reinterpret_cast<double*>(rbp + 0xD40) = xmm9;    // 0xbc9927e
    *reinterpret_cast<float*>(rbp + 0xD50) = 1.0f;     // 0xbc99284
    *reinterpret_cast<double*>(rbp + 0xD58) = xmm9;    // 0xbc9928e
    *reinterpret_cast<float*>(rbp + 0xD64) = 1.0f;     // 0xbc99294
    *reinterpret_cast<uint8_t*>(rbp + 0xD68) = 0;      // 0xbc9929e
    *reinterpret_cast<uint8_t*>(rbp + 0x678) = 0xFF;   // 0xbc992a5
    // 0xbc992ac..0xbc992ba  rcx=[rbp+0x638]; rdx=[rbp+0xD28]; call 0x6760450
    rcx = reinterpret_cast<uintptr_t>(rbp + 0x638);
    sub_6760450(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbc992c0..0xbc992e9  rcx=rsi>>0x20; rax=rsi>>0x30; div bx -> r8d=ax; r8<<=0x30; eax=ecx; div bx -> eax=ax; rax<<=0x20; rax|=r8
    rcx = rsi >> 0x20;
    r8d32 = (uint32_t)((uint64_t)(rsi >> 0x20) % (uint16_t)rbx);
    eax32 = (uint32_t)(rcx);
    eax32 = (uint32_t)((uint64_t)(uint32_t)(rsi >> 0x30) % (uint16_t)rbx);
    rax |= r8;                                         // 0xbc992e9
    // 0xbc992ec..0xbc992ee  ecx=esi; rcx|=rax
    ecx32 = (uint32_t)rsi;
    // 0xbc992f1..0xbc9930c  test edi,edi; rdx=[0x12AE1D80]; rdi=rdx; rax=[0x12AE1DB8]; cmove rdi,rax (if edi==0)
    if (edi == 0) { /* cmove */ }
    rdx = 0x12AE1D80ull + imageBase();
    rax = 0x12AE1DB8ull + imageBase();
    // 0xbc99308..0xbc9930c  ucomiss xmm7,xmm8 ; cmovbe rdi,rdx
    if (!(xmm7 > xmm8)) rdi = (uint64_t)rdx;           // 0xbc99308..0xbc9930c  cmovbe rdi,rdx
    // 0xbc99310..0xbc99320  [rbp+0xA9C]=1.0f; [r14]=xmm9; [rbp+0xAB0]=1.0f; [r14+0x14]=xmm9
    *reinterpret_cast<float*>(rbp + 0xA9C) = 1.0f;     // 0xbc99310
    *reinterpret_cast<double*>(r14) = xmm9;            // 0xbc9931a
    *reinterpret_cast<float*>(rbp + 0xAB0) = 1.0f;     // 0xbc99320
    *reinterpret_cast<double*>(r14 + 0x14) = xmm9;     // 0xbc9932a
    // 0xbc99330..0xbc9933a  [rbp+0xAC4]=1.0f; [r14+0x28]=xmm9
    *reinterpret_cast<float*>(rbp + 0xAC4) = 1.0f;     // 0xbc99330
    *reinterpret_cast<double*>(r14 + 0x28) = xmm9;     // 0xbc9933a
    // 0xbc99340..0xbc9934a  [rbp+0xAD8]=xmm11; [r14+0x40]=xmm9
    *reinterpret_cast<double*>(rbp + 0xAD8) = xmm11;   // 0xbc99340
    *reinterpret_cast<double*>(r14 + 0x40) = xmm9;     // 0xbc9934a
    // 0xbc99350..0xbc9935a  [rbp+0xAF0]=1.0f; [r14+0x54]=xmm9
    *reinterpret_cast<float*>(rbp + 0xAF0) = 1.0f;     // 0xbc99350
    *reinterpret_cast<double*>(r14 + 0x54) = xmm9;     // 0xbc9935a
    // 0xbc99360..0xbc9936a  [rbp+0xB04]=1.0f; [r14+0x68]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB04) = 1.0f;     // 0xbc99360
    *reinterpret_cast<double*>(r14 + 0x68) = xmm9;     // 0xbc9936a
    // 0xbc99370..0xbc99381  [rbp+0xB18]=1.0f; [rbp+0xB1C]=rcx; [rbp+0xB24]=rcx
    *reinterpret_cast<float*>(rbp + 0xB18) = 1.0f;     // 0xbc99370
    *reinterpret_cast<uint64_t*>(rbp + 0xB1C) = rcx;   // 0xbc9937a
    *reinterpret_cast<uint64_t*>(rbp + 0xB24) = rcx;   // 0xbc99381
    // 0xbc99388..0xbc99392  rax=0x3F80000000000001; [rbp+0xB2C]=rax
    rax = 0x3F80000000000001ull;                      // 0xbc99388
    *reinterpret_cast<uint64_t*>(rbp + 0xB2C) = rax;   // 0xbc99392
    // 0xbc99399..0xbc993ad  [r14+0x94]=xmm9; [rbp+0xB44]=1.0f; [r14+0xA8]=xmm9
    *reinterpret_cast<double*>(r14 + 0x94) = xmm9;     // 0xbc99399
    *reinterpret_cast<float*>(rbp + 0xB44) = 1.0f;     // 0xbc993a2
    *reinterpret_cast<double*>(r14 + 0xA8) = xmm9;     // 0xbc993ad
    // 0xbc993b6..0xbc993c0  [rbp+0xB58]=1.0f; [r14+0xBC]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB58) = 1.0f;     // 0xbc993b6
    *reinterpret_cast<double*>(r14 + 0xBC) = xmm9;     // 0xbc993c0
    // 0xbc993c9..0xbc993d3  [rbp+0xB6C]=xmm11; [r14+0xD4]=xmm9
    *reinterpret_cast<double*>(rbp + 0xB6C) = xmm11;   // 0xbc993c9
    *reinterpret_cast<double*>(r14 + 0xD4) = xmm9;     // 0xbc993d3
    // 0xbc993dc..0xbc993e6  [rbp+0xB84]=1.0f; [r14+0xE8]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB84) = 1.0f;     // 0xbc993dc
    *reinterpret_cast<double*>(r14 + 0xE8) = xmm9;     // 0xbc993e6
    // 0xbc993ef..0xbc993f9  [rbp+0xB98]=1.0f; [r14+0xFC]=xmm9
    *reinterpret_cast<float*>(rbp + 0xB98) = 1.0f;     // 0xbc993ef
    *reinterpret_cast<double*>(r14 + 0xFC) = xmm9;     // 0xbc993f9
    // 0xbc99402..0xbc99415  [rbp+0xBAC]=1.0f; xmm0=[rbp+0xD10]; [r14+0x110]=xmm0
    *reinterpret_cast<float*>(rbp + 0xBAC) = 1.0f;
    *reinterpret_cast<double*>(r14 + 0x110) = xmm0;    // 0xbc99415
    // 0xbc9941d..0xbc9943c  [rbp+0xBC0]=0; byte [rbp+0xBC4]=7; [rbp+0xBC8]=0; word [rbp+0xBCC]=0; byte [rbp+0xBCE]=2; [rbp+0xBD0]=0; byte [rbp+0xBD4]=0
    *reinterpret_cast<uint32_t*>(rbp + 0xBC0) = 0;     // 0xbc9941d
    *reinterpret_cast<uint8_t*>(rbp + 0xBC4) = 7;      // 0xbc99427
    *reinterpret_cast<uint32_t*>(rbp + 0xBC8) = 0;     // 0xbc9942e
    *reinterpret_cast<uint16_t*>(rbp + 0xBCC) = 0;     // 0xbc99438
    *reinterpret_cast<uint8_t*>(rbp + 0xBCE) = 2;      // 0xbc99441
    *reinterpret_cast<uint32_t*>(rbp + 0xBD0) = 0;     // 0xbc99448
    *reinterpret_cast<uint8_t*>(rbp + 0xBD4) = 0;      // 0xbc99452
    // 0xbc99459..0xbc99476  [r14+0x138]=xmm9; eax=[rbp+0xF10]; [r14+0x150]=eax; rax=[rbp+0xF08]; [r14+0x148]=rax
    *reinterpret_cast<double*>(r14 + 0x138) = xmm9;
    *reinterpret_cast<uint32_t*>(r14 + 0x150) = eax32;
    *reinterpret_cast<uint64_t*>(r14 + 0x148) = rax;   // 0xbc99476
    // 0xbc9947d..0xbc99497  rcx=r15; rdx=[rbp+0xEE8]; rax=[rbp+0xEB8]; r8=[rbp+0x2C8]; call 0xBC039A0
    rcx = r15;
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xEB8);
    sub_bc039a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(r8), nullptr);
    // 0xbc9949d..0xbc994b6  rcx=r15; rdx=[rbp+0xEE0]; rax=[rbp+0xEB8]; call 0xBC04BB0
    rcx = r15;
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xEB8);
    // 0xbc994bc..0xbc994d2  rax=[rbp+0xF20]; rax=[rax]; rax=[rax+8]; rcx=[rbp+0xF20]; rdx=[rbp+0xEF0]; call 0x567C8B0
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF20);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0xEF0);
    // 0xbc994d8..0xbc994ec  rax=[rbp+0xF60]; rax=[rax+0x18]; rax=[rax]; [rbp+0xC18]=rax
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF60);
    rax = *reinterpret_cast<uint64_t*>(rax);            // 0xbc994e3
    *reinterpret_cast<void**>(rbp + 0xC18) = reinterpret_cast<void*>(rax); // 0xbc994e6..0xbc994ec
    // 0xbc994f3..0xbc994f6  rdx=[rbp+0xC18]; rcx=[rbp+0xC20]
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0xC18);
    // 0xbc994fd..0xbc99511  r8=[rbp+0x2C8]; call 0x5679DB0
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x2C8);
    // 0xbc9950a..0xbc99511  rax=[rbp+0xF20]; r8=[rax]; rdx=[rax+0x170]; rcx=[rbp+0xC20]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF20);
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x170);
    // 0xbc9951e..0xbc9952c  r8=[rbp+0x2C8]; call 0x5679DB0
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x2C8);

    // 0xbc9952b..0xbc9953a  rax=[rbp+0x1098]; rdx=[rbp+0x1080]; r8=[rbp+0x1088]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x1098);
    r8 = *reinterpret_cast<uint64_t*>(rbp + 0x1088);   // 0xbc99539
    // 0xbc9953a..0xbc99546  rcx=[rbp+0xF28]; r9=[rcx]; call 0xBC04620
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0xF28);
    sub_bc04620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbc9954c..0xbc9955d  rax=[rbp+0x10A0]; rax=[rax]; rcx=[rax+rbx+0x18]; [rbp+0xF18]=rcx
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x10A0);
    rcx = *reinterpret_cast<uint64_t*>(rax + rbx + 0x18); // 0xbc99556
    *reinterpret_cast<void**>(rbp + 0xF18) = reinterpret_cast<void*>(rcx); // 0xbc9955d

    // 0xbc99564..0xbc99578  rax=[rbp+0xC50]; edx32=[rbp+0xC5A]; ecx32=edx32; ecx32<<=4; r8=rax; r9=[0x12AE1E38]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xC50);
    ecx32 = edx32;
    r8 = rax;
    r8d32 = 0;
    // loc_bc9958c:
L_bc9958c:
    // 0xbc9958c..0xbc995a0  r10=[r8+r8d32]; cmp [r10+0x28],r9; je 0xBC995A9; r8d32+=0x10; cmp rcx,r8d32; jne 0xBC9958C
    r10 = *reinterpret_cast<uint64_t*>(r8 + r8d32);
    r8d32 += 0x10;
    goto L_bc995db;
    // loc_bc995a9:
L_bc995a9:
    // 0xbc995a9..0xbc995ac  r8+=rax
    r8d32 = (uint32_t)((uint64_t)r8d32 + rax);
    // loc_bc995ac:
L_bc995ac:
    // 0xbc995ac..0xbc995b3  r9=[rax+rcx]; cmp r8,r9; jae 0xBC995DB
    r9 = rax + rcx;
    // 0xbc995b5..0xbc995c1  r8d32-=eax; r8d32>>=4; [rbp-0x48]=r8w; byte [rbp-0x46]=1
    r8d32 -= (uint32_t)rax;
    *reinterpret_cast<uint16_t*>(rbp - 0x48) = r8d32; // 0xbc995bc
    *reinterpret_cast<uint8_t*>(rbp - 0x46) = 1;       // 0xbc995c1
    // 0xbc995c5..0xbc995d7  rcx=[rbp+0xC20]; rdx=[rbp-0x48]; r8=[rbp+0x2C8]; call 0x5679DB0
    sub_5679db0(rbp + 0xC20, rbp - 0x48, rbp + 0x2C8); // 0xbc995c5..0xbc995d7  call 0x5679DB0
    // loc_bc995dc:
L_bc995db:
    // 0xbc995dc..0xbc995ec  rax=[rbp+0x10A0]; rax=[rax]; xmm12=[rax+rbx]
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x10A0);
    xmm12 = (double)*reinterpret_cast<int64_t*>(rax + rbx);
    // 0xbc995ec..0xbc995f6  rax=[rbp+0xF28]; rsi=[rax]; edx32=edi+1
    rax = *reinterpret_cast<uint64_t*>(rbp + 0xF28);
    edx32 = edi + 1;
    // 0xbc995f9..0xbc995fd  xmm0=xmm6; [rbp+0xF54]=edx32
    xmm0 = xmm6;
    *reinterpret_cast<uint32_t*>(rbp + 0xF54) = edx32; // 0xbc995fd
    xmm0 = sub_eec70e0(xmm0);
    // 0xbc99608..0xbc99615  ucomisd xmm10,xmm0 ; ja 0xBC996E6 ; ebx=cvttsd2si(xmm0) ; eax=bx ; xmm1=0 ; xmm1=cvtsi2sd(eax) ; ucomisd xmm0,xmm1 ; jne/jp 0xBC996E6
    if (xmm10 > xmm0) goto L_bc996e6;                  // 0xbc99608..0xbc9960d
    rbx = (uint64_t)(int64_t)(double)xmm0;
    eax32 = (uint32_t)(uint16_t)rbx;
    xmm1 = 0.0;
    if (xmm0 != xmm1) goto L_bc996e6;                  // 0xbc99621..0xbc99625
    goto L_bc996e6;
    // 0xbc99631..0xbc99640  r15=[0x12AE1E08] (reload); [rbp+0xF40]=xmm9; [rbp+0xF30]=xmm9; rcx=[0x1233E1A8]; rax=[rcx]; rax=[rax+8]
    r15 = *reinterpret_cast<uint64_t*>(0x12AE1E08ull + imageBase()); // 0xbc99631
    *reinterpret_cast<double*>(rbp + 0xF40) = xmm9;    // 0xbc99638
    *reinterpret_cast<double*>(rbp + 0xF30) = xmm9;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbc9964e..0xbc99653  edx32=0x20 ; call qword ptr [0xF99FFA0] -> allocator(rax)(0x20)
    edx32 = 0x20;
    // 0xbc9965a..0xbc99660  test r12,r12; je 0xBC995FB
    if (r12 == 0) goto L_bc995fb;                      // 0xbc9965a..0xbc99660
    // loc_bc99666:
L_bc99666:
    // 0xbc99666..0xbc99678  [rbp+0xF30]=r12; [rbp+0xF40]=0x15; [rbp+0xF48]=0x1F
    *reinterpret_cast<void**>(rbp + 0xF30) = reinterpret_cast<void*>(r12); // 0xbc99666
    *reinterpret_cast<uint64_t*>(rbp + 0xF40) = 0x15;  // 0xbc9966d
    *reinterpret_cast<uint64_t*>(rbp + 0xF48) = 0x1F;  // 0xbc99678
    // 0xbc99683..0xbc9968c  xmm0=[0xF5D95E8] \"BlurPyramidDownsample\"; [r12]=xmm0
    xmm0 = *reinterpret_cast<double*>(0xF5D95E8ull + imageBase()); // 0xbc99683
    *reinterpret_cast<double*>(r12) = xmm0;            // 0xbc9968c
    // 0xbc99691..0xbc996a0  rax=0x656C706D61736e77; [r12+0xD]=rax; byte [r12+0x15]=0
    rax = 0x656C706D61736e77ull;                       // 0xbc99691
    *reinterpret_cast<uint64_t*>(r12 + 0xD) = rax;     // 0xbc9969b
    *reinterpret_cast<uint8_t*>(r12 + 0x15) = 0;       // 0xbc996a0
    // 0xbc996a6..0xbc996b5  (fill + rdi/rcx/rdx setup for fallthrough)
    // 0xbc996ba..0xbc996c0  (fallthrough)

    // exit paths
L_bc9961b:
    (void)0;
L_bc996ba:
    (void)0;
L_bc996e6:
    (void)0;

    // 0xbc996eb..0xbc9970f  epilogue: restore xmm6..xmm12, pop rbx,rdi,rsi,r12,r13,r14,r15,rbp, ret
    xmm6 = *reinterpret_cast<double*>(rbp + 0xFA0);
    xmm8 = *reinterpret_cast<double*>(rbp + 0xFC0);
    xmm10 = *reinterpret_cast<double*>(rbp + 0xFE0);
    xmm12 = *reinterpret_cast<double*>(rbp + 0x1000);  // 0xbc9971b
    (void)0;

    // availability fail handlers (forward targets)
L_bc995fb:
    (void)0;
L_bc99712:
    (void)0;
L_bc9976d:
    (void)0;
L_bc997c8:
    (void)0;
L_bc99837:
    (void)0;
L_bc998a9:
    (void)0;
L_bc9991b:
    (void)0;
L_bc9998d:
    (void)0;
L_bc999ff:
    (void)0;

    // 0xbc99ac0..0xbc99adb  FNV-1a hash loop (chunk tail)
    // 0xbc99adb  (loop body entry, chunk end exclusive)
    rdx &= 0xFFFFFFFFFFFFFFFCull;
    r8d32 = 0;
    r9 = 0x100000001B3ull;

    // epilogue: write back state
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9;
    s.r10 = r10; s.r11 = r11; s.rbx = reinterpret_cast<void*>(rbx); s.rsi = reinterpret_cast<void*>(rsi); s.rdi = reinterpret_cast<void*>(rdi);
    s.r12 = reinterpret_cast<void*>(r12); s.r13 = reinterpret_cast<void*>(r13); s.r14 = reinterpret_cast<void*>(r14); s.r15 = reinterpret_cast<void*>(r15);
    s.rbp = reinterpret_cast<void*>(rbp - st);                                  // store rbp as offset
    (void)rsp; (void)st;
}


} // namespace
} // namespace native

// #if 0 call-quote block (verbatim call instructions, 0xbc98310..0xbc99adb)
#if 0
0xbc98321  call 0xE9E7970
0xbc98456  call 0x567C8B0
0xbc98498  call qword ptr [0xF99FFA0]
0xbc984ae  call qword ptr [0xF99FFA0]
0xbc984e3  call qword ptr [0xF99FFA0]
0xbc984f9  call qword ptr [0xF99FFA0]
0xbc986da  call 0xE935700
0xbc9876f  call 0xE86B370
0xbc9882e  call 0x5679DB0
0xbc988ea  call 0x5679DB0
0xbc98917  call 0xEEC70E0
0xbc98971  call qword ptr [0xF99FFA0]
0xbc98a1e  call 0x6760450
0xbc98c7d  call 0x56B8630
0xbc98d60  call 0xE869FF0
0xbc98db4  call 0xBC039A0
0xbc98de1  call qword ptr [0xF99FFA0]
0xbc98dfa  call qword ptr [0xF99FFA0]
0xbc98e4a  call qword ptr [0xF99FFA0]
0xbc98e63  call qword ptr [0xF99FFA0]
0xbc98ec3  call 0x568AD40
0xbc98ed7  call 0xBC04BB0
0xbc98f2e  call 0x76A8A0
0xbc9908d  call 0xBC054A0
0xbc99145  call qword ptr [0xF99FFA0]
0xbc991c3  call 0xBC04620
0xbc99212  call 0x568C420
0xbc99226  call 0x5693A80
0xbc99243  call 0x5693A80
0xbc9929a  call 0x9D6D0
0xbc992be  call 0x2679A0
0xbc992ea  call qword ptr [0xF99FFA0]
0xbc99307  call qword ptr [0xF99FFA0]
0xbc99329  call 0xEEC6DE0
0xbc99395  call 0xE935700
0xbc993be  call 0xBC03CD0
0xbc99403  call 0xE935700
0xbc99448  call 0xE935700
0xbc9948d  call 0xE935700
0xbc994b2  call qword ptr [0xF99FFA0]
0xbc994bf  call 0xBC03CD0
0xbc99504  call 0xE935700
0xbc9954d  call 0xE935700
0xbc9956a  call 0x56C9740
0xbc995b3  call 0xE935700
0xbc99600  call 0x9BC830
0xbc99610  call 0x9BC830
0xbc99636  call qword ptr [0xF99FFA0]
0xbc9964c  call qword ptr [0xF99FFA0]
0xbc9969c  call 0x78ED0
0xbc996b4  call qword ptr [0xF9A8C78]
0xbc996e0  call 0xEEC6D80
0xbc9970c  call 0xEEC6D80
0xbc99719  call 0xE938CB0
0xbc99743  call 0x76AD00
0xbc99750  call 0xE935740
0xbc9975c  call 0xE938D70
0xbc99774  call 0xE938CB0
0xbc9979e  call 0x76AD00
0xbc997ab  call 0xE935740
0xbc997b7  call 0xE938D70
0xbc997cf  call 0xE938CB0
0xbc99819  call 0x5668AC0
0xbc99826  call 0xE938D70
0xbc9983e  call 0xE938CB0
0xbc99861  call 0x79580
0xbc998b0  call 0xE938CB0
0xbc998d3  call 0x79580
0xbc99922  call 0xE938CB0
0xbc99945  call 0x79580
0xbc99994  call 0xE938CB0
0xbc999b7  call 0x79580
0xbc99a06  call 0xE938CB0
0xbc99a29  call 0x79580
#endif

// LIFT_FN
extern "C" void sub_bc98310_chunk00_lift(native::bgfx::ChunkState_bc98310_c00& s) {
    native::sub_bc98310_chunk00(s);
}
