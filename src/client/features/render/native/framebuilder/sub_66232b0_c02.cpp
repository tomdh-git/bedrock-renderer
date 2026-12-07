// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x66262b0..0x6627ab0
// Chunk 3/10 of BgfxFrameBuilder::endFrame: deferred-transaction setup (8 txn kinds).
// Register map at entry: rbp = frame base (rsp = rbp-0x80), callee-saved {rbx,rsi,rdi,r12,r13,r14,r15} preserved,
//   xmm6-xmm9 saved at [rbp+0x19E0..0x1A10], r12 = context pointer.
#include "client/features/render/native/framebuilder/sub_66232b0_c02.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>

#if 0
// Verbatim call and boundary quotes of the chunk (copied from rdis).
// First and last instruction of the chunk range:
0x66262b0  and al,0xC0
0x6627aab  nop [rax+rax]
// Call sites:
0x66262cb  call 0x67591E0
0x6626536  call 0x12893D0
0x6626578  call qword ptr [0xF99FFA0]
0x66265bc  call qword ptr [0xF99FFA0]
0x6626609  call 0xE935700
0x662661d  call 0x12893D0
0x6626658  call qword ptr [0xF99FFA0]
0x662669c  call qword ptr [0xF99FFA0]
0x66266e9  call 0xE935700
0x66266fd  call 0x12893D0
0x6626738  call qword ptr [0xF99FFA0]
0x662676c  call qword ptr [0xF99FFA0]
0x66267ab  call 0xE935700
0x66267bf  call 0x12893D0
0x66267f8  call qword ptr [0xF99FFA0]
0x662682c  call qword ptr [0xF99FFA0]
0x662686b  call 0xE935700
0x6626938  call qword ptr [0xF99FFA0]
0x662695d  call qword ptr [0xF99FFA0]
0x662699d  call 0x42A4C0
0x66269ba  call qword ptr [0xF99FFA0]
0x66269e6  call qword ptr [0xF99FFA0]
0x6626a00  call qword ptr [0xF99FFA0]
0x6626a3d  call qword ptr [0xF99FFA0]
0x6626a59  call qword ptr [0xF99FFA0]
0x6626b72  call 0xE935700
0x6626b86  call 0x12893D0
0x6626bc8  call qword ptr [0xF99FFA0]
0x6626c0c  call qword ptr [0xF99FFA0]
0x6626c59  call 0xE935700
0x6626c6d  call 0x12893D0
0x6626ca8  call qword ptr [0xF99FFA0]
0x6626cec  call qword ptr [0xF99FFA0]
0x6626d39  call 0xE935700
0x6626e08  call qword ptr [0xF99FFA0]
0x6626e2d  call qword ptr [0xF99FFA0]
0x6626e6d  call 0x42A4C0
0x6626e8a  call qword ptr [0xF99FFA0]
0x6626eb6  call qword ptr [0xF99FFA0]
0x6626ed0  call qword ptr [0xF99FFA0]
0x6626f0d  call qword ptr [0xF99FFA0]
0x6626f29  call qword ptr [0xF99FFA0]
0x6626f98  call qword ptr [0xF99FFA0]
0x6626fcc  call qword ptr [0xF99FFA0]
0x662700c  call qword ptr [0xF99FFA0]
0x6627042  call 0xE935700
0x6627107  call qword ptr [0xF99FFA0]
0x662712a  call qword ptr [0xF99FFA0]
0x662716a  call 0x42A4C0
0x6627187  call qword ptr [0xF99FFA0]
0x66271b3  call qword ptr [0xF99FFA0]
0x66271cd  call qword ptr [0xF99FFA0]
0x662721d  call qword ptr [0xF99FFA0]
0x6627239  call qword ptr [0xF99FFA0]
0x66272a8  call qword ptr [0xF99FFA0]
0x66272dc  call qword ptr [0xF99FFA0]
0x6627352  call 0xE935700
0x662739d  call qword ptr [0xF99FFA0]
0x66273b9  call qword ptr [0xF99FFA0]
0x66273fa  call 0xE935700
0x662743d  call qword ptr [0xF99FFA0]
0x6627459  call qword ptr [0xF99FFA0]
0x662749a  call 0xE935700
0x66274dd  call qword ptr [0xF99FFA0]
0x66274f9  call qword ptr [0xF99FFA0]
0x662753a  call 0xE935700
0x662757d  call qword ptr [0xF99FFA0]
0x6627599  call qword ptr [0xF99FFA0]
0x66275da  call 0xE935700
0x662761d  call qword ptr [0xF99FFA0]
0x6627639  call qword ptr [0xF99FFA0]
0x662767a  call 0xE935700
0x66276bd  call qword ptr [0xF99FFA0]
0x66276d9  call qword ptr [0xF99FFA0]
0x662771a  call 0xE935700
0x662775d  call qword ptr [0xF99FFA0]
0x6627779  call qword ptr [0xF99FFA0]
0x66277ba  call 0xE935700
0x66277fd  call qword ptr [0xF99FFA0]
0x6627819  call qword ptr [0xF99FFA0]
0x662785a  call 0xE935700
0x662789d  call qword ptr [0xF99FFA0]
0x66278b9  call qword ptr [0xF99FFA0]
0x66278fa  call 0xE935700
0x6627912  call 0x67594C0
0x662794f  call qword ptr [0xF99FFA0]
0x6627971  call 0x67594C0
0x66279af  call qword ptr [0xF99FFA0]
0x66279d1  call 0x6759EA0
0x6627a0f  call qword ptr [0xF99FFA0]
0x6627a31  call 0x67BF2C0
0x6627a6f  call qword ptr [0xF99FFA0]
0x6627a91  call 0x6759EA0
#endif

namespace native {
namespace framebuilder {

static inline uintptr_t sub_66232b0_c02_step(ChunkState_66232b0_c02& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uint32_t eax = 0;
    uint32_t r9d = 0;
    __m128i xmm6 = _mm_setzero_si128(); // zero vector
    __m128d xmm0 = _mm_setzero_pd();
    float xmm0_ss = 0.0f;

    auto mem = [](uintptr_t p) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(p);
    };
    auto mem32 = [](uintptr_t p) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(p);
    };
    auto mem8 = [](uintptr_t p) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(p);
    };
    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_dword = [rbp](uintptr_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(rbp + off);
    };
    auto frame_float = [rbp](uintptr_t off) -> float& {
        return *reinterpret_cast<float*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto zero16 = [&xmm6](uintptr_t p) {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(p), xmm6);
    };

    // ---------------------------------------------------------------- entry: 0x66262b0..0x6626316
    // 0x66262b0  and al,0xC0
    // 0x66262b2  adc [rax],al
    // 0x66262b4  add [rax-0x77],cl
    // 0x66262b7  lea esi,[rax+1]
    // 0x66262ba  add [rax],al
    // 0x66262bc  lea rdx,[r12+0x1198]
    // 0x66262c4  lea r8,[rbp+0x170]
    // 0x66262cb  call 0x67591E0
    rdx = r12 + 0x1198;
    r8 = rbp + kScratch170;
    sub_67591e0(reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66262cb  call 0x67591E0
    // 0x66262d0  nop
    // 0x66262d1  mov rax,[r12+0x10E8]
    // 0x66262d9  mov qword ptr [r12+0x10E8],0
    rax = mem(r12 + 0x10E8);
    mem(r12 + 0x10E8) = 0;
    // 0x66262e5  xorpd xmm0,xmm0
    // 0x66262e9  movapd [rbp+0x1590],xmm0
    xmm0 = _mm_setzero_pd();
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x1590), xmm0);
    // 0x66262f1  mov qword ptr [rbp+0x15A0],0
    frame(0x15A0) = 0;
    // 0x66262fc  movups xmm1,[r12+0x10D8]
    // 0x6626305  movupd [r12+0x10D8],xmm0
    // 0x662630f  movaps [rbp+0x11D0],xmm1
    // 0x6626316  mov [rbp+0x11E0],rax
    __m128i xmm1 = _mm_loadu_si128(reinterpret_cast<__m128i*>(r12 + 0x10D8));
    _mm_storeu_pd(reinterpret_cast<double*>(r12 + 0x10D8), xmm0);
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + 0x11D0), xmm1);
    frame(0x11E0) = rax;

    // ---------------------------------------------------------------- initialize 8 txn containers: 0x662631d..0x66264ae
    // 0x662631d  lea rax,[0xF54E8CD]  ; "Deferred Acceleration Structure Transactions"
    // 0x6626324  mov [rbp+0x11E8],rax
    frame(kTxn0_name) = kStr_AccelStruct;
    // 0x662632b  mov [rbp+0x1420],r14
    // 0x6626332  mov [rbp+0x1428],r13
    // 0x6626339  mov [rbp+0x1430],rdi
    frame(kTxn1_begin) = r14;
    frame(kTxn1_end) = r13;
    frame(kTxn1_cap) = rdi;
    // 0x6626340  lea rax,[0xF54E8FA]  ; "Deferred Dragon Image Transactions"
    // 0x6626347  mov [rbp+0x1438],rax
    frame(kTxn1_name) = kStr_DragonImage;
    // 0x662634e  mov [rbp+0x15B0],rsi
    // 0x6626355  mov [rbp+0x15B8],r15
    // 0x662635c  mov rax,[rbp+0x1750]
    // 0x6626363  mov [rbp+0x15C0],rax
    frame(kTxn2_begin) = rsi;
    frame(kTxn2_end) = r15;
    rax = frame(0x1750);
    frame(kTxn2_cap) = rax;
    // 0x662636a  lea rax,[0xF54E864]  ; "Deferred Dragon Material Transactions"
    // 0x6626371  mov [rbp+0x15C8],rax
    frame(kTxn2_name) = kStr_DragonMat;
    // 0x6626378  mov rax,[rbp+0x1928]
    // 0x662637f  mov [rbp+0x17A0],rax
    // 0x6626386  mov rax,[rbp+0x1978]
    // 0x662638d  mov [rbp+0x17A8],rax
    // 0x6626394  mov rax,[rbp+0x1980]
    // 0x662639b  mov [rbp+0x17B0],rax
    frame(kTxn3_begin) = frame(0x1928);
    frame(kTxn3_end) = frame(0x1978);
    frame(kTxn3_cap) = frame(0x1980);
    // 0x66263a2  lea rax,[0xF54E88A]  ; "Deferred Dragon Texture Transactions"
    // 0x66263a9  mov [rbp+0x17B8],rax
    frame(kTxn3_name) = kStr_DragonTex;
    // 0x66263b0  mov rax,[rbp+0x1990]
    // 0x66263b7  mov [rbp+0x1880],rax
    // 0x66263be  mov rax,[rbp+0x19A0]
    // 0x66263c5  mov [rbp+0x1888],rax
    // 0x66263cc  mov rax,[rbp+0x19B8]
    // 0x66263d3  mov [rbp+0x1890],rax
    frame(kTxn4_begin) = frame(0x1990);
    frame(kTxn4_end) = frame(0x19A0);
    frame(kTxn4_cap) = frame(0x19B8);
    // 0x66263da  lea rax,[0xF54E81D]  ; "Deferred Dragon IndexBuffer Transactions"
    // 0x66263e1  mov [rbp+0x1898],rax
    frame(kTxn4_name) = kStr_DragonIB;
    // 0x66263e8  mov rax,[rbp+0x19C0]
    // 0x66263ef  mov [rbp+0x1850],rax
    // 0x66263f6  mov rax,[rbp+0x19A8]
    // 0x66263fd  mov [rbp+0x1858],rax
    // 0x6626404  mov rax,[rbp+0x1748]
    // 0x662640b  mov [rbp+0x1860],rax
    frame(kTxn5_begin) = frame(0x19C0);
    frame(kTxn5_end) = frame(0x19A8);
    frame(kTxn5_cap) = frame(0x1748);
    // 0x6626412  lea rax,[0xF54E7F4]  ; "Deferred Dragon VertexBuffer Transactions"
    // 0x6626419  mov [rbp+0x1868],rax
    frame(kTxn5_name) = kStr_DragonVB;
    // 0x6626420  mov rax,[rbp+0x1848]
    // 0x6626427  mov [rbp+0x1800],rax
    // 0x662642e  mov rax,[rbp+0x1840]
    // 0x6626435  mov [rbp+0x1808],rax
    frame(kTxn6_begin) = frame(0x1848);
    frame(kTxn6_end) = frame(0x1840);
    // 0x662643c  movapd [rbp+0x16C0],xmm0
    // 0x6626444  mov qword ptr [rbp+0x16D0],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x16C0), xmm0);
    frame(0x16D0) = 0;
    // 0x662644f  movapd [rbp+0x16A0],xmm0
    // 0x6626457  mov qword ptr [rbp+0x16B0],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x16A0), xmm0);
    frame(0x16B0) = 0;
    // 0x6626462  movapd [rbp+0x1680],xmm0
    // 0x662646a  mov qword ptr [rbp+0x1690],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x1680), xmm0);
    frame(0x1690) = 0;
    // 0x6626475  movapd [rbp+0x1760],xmm0
    // 0x662647d  mov qword ptr [rbp+0x1770],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x1760), xmm0);
    frame(0x1770) = 0;
    // 0x6626488  movapd [rbp+0x1930],xmm0
    // 0x6626490  mov qword ptr [rbp+0x1940],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x1930), xmm0);
    frame(0x1940) = 0;
    // 0x662649b  movapd [rbp+0x1780],xmm0
    // 0x66264a3  mov qword ptr [rbp+0x1790],0
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x1780), xmm0);
    frame(0x1790) = 0;
    // 0x66264ae  mov rax,[rbp+0x1838]
    // 0x66264b5  mov [rbp+0x1810],rax
    // 0x66264bc  lea rax,[0xF54E7CA]  ; "Deferred Texture Transactions"
    // 0x66264c3  mov [rbp+0x1818],rax
    frame(kTxn6_cap) = frame(0x1838);
    frame(kTxn6_name) = kStr_Texture;

    // ---------------------------------------------------------------- arg2 handling and first container setup: 0x66264ca..0x6626535
    // 0x66264ca  mov rcx,[rbp+0x1998]
    // 0x66264d1  mov rax,[rcx+0x10]
    // 0x66264d5  movups xmm1,[rcx]
    // 0x66264d8  movaps [rbp+0x1710],xmm1
    // 0x66264df  mov [rbp+0x1720],rax
    rcx = frame(0x1998);
    rax = mem(rcx + 0x10);
    __m128i xmm1_arg2 = _mm_loadu_si128(reinterpret_cast<__m128i*>(rcx));
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + 0x1710), xmm1_arg2);
    frame(0x1720) = rax;
    // 0x66264e6  lea rax,[0xF54E8AF]  ; "Deferred Buffer Transactions"
    // 0x66264ed  mov [rbp+0x1728],rax
    frame(kTxn7_name) = kStr_Buffer;
    // 0x66264f4  mov rax,[rcx+0x28]
    // 0x66264f8  movupd xmm1,[rcx+0x18]
    // 0x66264fd  movupd [rcx+0x20],xmm0
    // 0x6626502  movupd [rcx],xmm0
    // 0x6626506  movupd [rcx+0x10],xmm0
    // 0x662650b  movapd [rbp+0x16E0],xmm1
    // 0x6626513  mov [rbp+0x16F0],rax
    rax = mem(rcx + 0x28);
    __m128d xmm1_pd = _mm_load_pd(reinterpret_cast<double*>(rcx + 0x18));
    _mm_store_pd(reinterpret_cast<double*>(rcx + 0x20), xmm0);
    _mm_store_pd(reinterpret_cast<double*>(rcx), xmm0);
    _mm_store_pd(reinterpret_cast<double*>(rcx + 0x10), xmm0);
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x16E0), xmm1_pd);
    frame(0x16F0) = rax;
    // 0x662651a  lea rax,[0xF54E847]  ; "Deferred Dragon ShaderBuffer Transactions"
    // 0x6626521  mov [rbp+0x16F8],rax
    frame(kTxn3_name) = kStr_DragonSB; // overwrite: was DragonTex, now ShaderBuffer
    // 0x6626528  lea rcx,[rbp+0x16E0]
    // 0x662652f  lea rdx,[rbp+0x170]
    // 0x6626536  call 0x12893D0
    rcx = rbp + 0x16E0;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6626536  call 0x12893D0
    // 0x662653b  nop

    // ---------------------------------------------------------------- first container loop (txn0): 0x662653c..0x662660e
    // 0x662653c  mov rsi,[rbp+0x178]
    // 0x6626543  mov rdi,[rbp+0x180]
    // 0x662654a  cmp rsi,rdi
    // 0x662654d  jne short 0x6626569
    // 0x662654f  jmp 0x66265D2
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_66265D2;

loc_6626569:
    // 0x6626560  add rsi,8
    // 0x6626564  cmp rsi,rdi
    // 0x6626567  je short 0x6626581
    // 0x6626569  mov rcx,[rsi]
    // 0x662656c  test rcx,rcx
    // 0x662656f  je short 0x6626560
    // 0x6626571  mov rax,[rcx]
    // 0x6626574  mov rax,[rax+8]
    // 0x6626578  call qword ptr [0xF99FFA0]
    // 0x662657e  nop
    // 0x662657f  jmp short 0x6626560
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626581;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626578  call qword ptr [0xF99FFA0]
    }

loc_6626581:
    // 0x6626581  mov rsi,[rbp+0x178]
    // 0x6626588  mov rdi,[rbp+0x180]
    // 0x662658f  cmp rsi,rdi
    // 0x6626592  jne short 0x66265A9
    // 0x6626594  jmp short 0x66265D2
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_66265D2;

loc_66265A9:
    // 0x66265A0  add rsi,8
    // 0x66265A4  cmp rsi,rdi
    // 0x66265A7  je short 0x66265C4
    // 0x66265A9  mov rcx,[rsi]
    // 0x66265AC  test rcx,rcx
    // 0x66265AF  je short 0x66265A0
    // 0x66265B1  mov rax,[rcx]
    // 0x66265B4  mov rax,[rax]
    // 0x66265B7  mov edx,1
    // 0x66265BC  call qword ptr [0xF99FFA0]
    // 0x66265C2  jmp short 0x66265A0
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_66265C4;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66265BC  call qword ptr [0xF99FFA0]
    }

loc_66265C4:
    // 0x66265C4  mov rsi,[rbp+0x178]
    // 0x66265CB  mov [rbp+0x180],rsi
    rsi = frame(0x178);
    frame(0x180) = rsi;

loc_66265D2:
    // 0x66265D2  test rsi,rsi
    // 0x66265D5  je short 0x662660F
    // 0x66265D7  mov rdx,[rbp+0x188]
    // 0x66265DE  sub rdx,rsi
    // 0x66265E1  cmp rdx,0x1000
    // 0x66265E8  jb short 0x6626606
    // 0x66265EA  mov rax,[rsi-8]
    // 0x66265EE  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x66265F2  sub rsi,rax
    // 0x66265F5  cmp rsi,0x20
    // 0x66265F9  jae 0x662DA3F
    // 0x66265FF  add rdx,0x27
    // 0x6626603  mov rsi,rax
    // 0x6626606  mov rcx,rsi
    // 0x6626609  call 0xE935700
    // 0x662660E  nop
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8; // rsi - 8
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6626609  call 0xE935700
    }

loc_662660F:
    // 0x662660F  lea rcx,[rbp+0x1710]
    // 0x6626616  lea rdx,[rbp+0x170]
    // 0x662661D  call 0x12893D0
    // 0x6626622  nop
    rcx = rbp + 0x1710;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x662661D  call 0x12893D0

    // ---------------------------------------------------------------- second container loop (txn1): 0x6626623..0x66266EE
    // 0x6626623  mov rsi,[rbp+0x178]
    // 0x662662A  mov rdi,[rbp+0x180]
    // 0x6626631  cmp rsi,rdi
    // 0x6626634  jne short 0x6626649
    // 0x6626636  jmp short 0x66266B2
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_66266B2;

loc_6626649:
    // 0x6626640  add rsi,8
    // 0x6626644  cmp rsi,rdi
    // 0x6626647  je short 0x6626661
    // 0x6626649  mov rcx,[rsi]
    // 0x662664C  test rcx,rcx
    // 0x662664F  je short 0x6626640
    // 0x6626651  mov rax,[rcx]
    // 0x6626654  mov rax,[rax+8]
    // 0x6626658  call qword ptr [0xF99FFA0]
    // 0x662665E  nop
    // 0x662665F  jmp short 0x6626640
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626661;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626658  call qword ptr [0xF99FFA0]
    }

loc_6626661:
    // 0x6626661  mov rsi,[rbp+0x178]
    // 0x6626668  mov rdi,[rbp+0x180]
    // 0x662666F  cmp rsi,rdi
    // 0x6626672  jne short 0x6626689
    // 0x6626674  jmp short 0x66266B2
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_66266B2;

loc_6626689:
    // 0x6626680  add rsi,8
    // 0x6626684  cmp rsi,rdi
    // 0x6626687  je short 0x66266A4
    // 0x6626689  mov rcx,[rsi]
    // 0x662668C  test rcx,rcx
    // 0x662668F  je short 0x6626680
    // 0x6626691  mov rax,[rcx]
    // 0x6626694  mov rax,[rax]
    // 0x6626697  mov edx,1
    // 0x662669C  call qword ptr [0xF99FFA0]
    // 0x66266A2  jmp short 0x6626680
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_66266A4;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662669C  call qword ptr [0xF99FFA0]
    }

loc_66266A4:
    // 0x66266A4  mov rsi,[rbp+0x178]
    // 0x66266AB  mov [rbp+0x180],rsi
    rsi = frame(0x178);
    frame(0x180) = rsi;

loc_66266B2:
    // 0x66266B2  test rsi,rsi
    // 0x66266B5  je short 0x66266EF
    // 0x66266B7  mov rdx,[rbp+0x188]
    // 0x66266BE  sub rdx,rsi
    // 0x66266C1  cmp rdx,0x1000
    // 0x66266C8  jb short 0x66266E6
    // 0x66266CA  mov rax,[rsi-8]
    // 0x66266CE  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x66266D2  sub rsi,rax
    // 0x66266D5  cmp rsi,0x20
    // 0x66266D9  jae 0x662DA3F
    // 0x66266DF  add rdx,0x27
    // 0x66266E3  mov rsi,rax
    // 0x66266E6  mov rcx,rsi
    // 0x66266E9  call 0xE935700
    // 0x66266EE  nop
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8;
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66266E9  call 0xE935700
    }

loc_66266EF:
    // 0x66266EF  lea rcx,[rbp+0x1800]
    // 0x66266F6  lea rdx,[rbp+0x170]
    // 0x66266FD  call 0x12893D0
    // 0x6626702  nop
    rcx = rbp + 0x1800;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66266FD  call 0x12893D0

    // ---------------------------------------------------------------- third container loop (txn2): 0x6626703..0x66267B0
    // 0x6626703  mov rsi,[rbp+0x178]
    // 0x662670A  mov rdi,[rbp+0x180]
    // 0x6626711  cmp rsi,rdi
    // 0x6626714  je short 0x6626774
    // 0x6626716  mov rbx,rsi
    // 0x6626719  jmp short 0x6626729
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626774;
    rbx = rsi;
    goto loc_6626729;

loc_6626729:
    // 0x6626720  add rbx,8
    // 0x6626724  cmp rbx,rdi
    // 0x6626727  je short 0x6626741
    // 0x6626729  mov rcx,[rbx]
    // 0x662672C  test rcx,rcx
    // 0x662672F  je short 0x6626720
    // 0x6626731  mov rax,[rcx]
    // 0x6626734  mov rax,[rax+8]
    // 0x6626738  call qword ptr [0xF99FFA0]
    // 0x662673E  nop
    // 0x662673F  jmp short 0x6626720
    while (true) {
        rbx += 8;
        if (rbx == rdi) goto loc_6626741;
        rcx = mem(rbx);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626738  call qword ptr [0xF99FFA0]
    }

loc_6626741:
    // 0x6626741  mov rbx,rsi
    // 0x6626744  jmp short 0x6626759
    rbx = rsi;
    goto loc_6626759;

loc_6626759:
    // 0x6626750  add rbx,8
    // 0x6626754  cmp rbx,rdi
    // 0x6626757  je short 0x6626774
    // 0x6626759  mov rcx,[rbx]
    // 0x662675C  test rcx,rcx
    // 0x662675F  je short 0x6626750
    // 0x6626761  mov rax,[rcx]
    // 0x6626764  mov rax,[rax]
    // 0x6626767  mov edx,1
    // 0x662676C  call qword ptr [0xF99FFA0]
    // 0x6626772  jmp short 0x6626750
    while (true) {
        rbx += 8;
        if (rbx == rdi) goto loc_6626774;
        rcx = mem(rbx);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662676C  call qword ptr [0xF99FFA0]
    }

loc_6626774:
    // 0x6626774  test rsi,rsi
    // 0x6626777  je short 0x66267B1
    // 0x6626779  mov rdx,[rbp+0x188]
    // 0x6626780  sub rdx,rsi
    // 0x6626783  cmp rdx,0x1000
    // 0x662678A  jb short 0x66267A8
    // 0x662678C  mov rax,[rsi-8]
    // 0x6626790  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x6626794  sub rsi,rax
    // 0x6626797  cmp rsi,0x20
    // 0x662679B  jae 0x662DA3F
    // 0x66267A1  add rdx,0x27
    // 0x66267A5  mov rsi,rax
    // 0x66267A8  mov rcx,rsi
    // 0x66267AB  call 0xE935700
    // 0x66267B0  nop
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8;
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66267AB  call 0xE935700
    }

loc_66267B1:
    // 0x66267B1  lea rcx,[rbp+0x1850]
    // 0x66267B8  lea rdx,[rbp+0x170]
    // 0x66267BF  call 0x12893D0
    // 0x66267C4  nop
    rcx = rbp + 0x1850;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66267BF  call 0x12893D0

    // ---------------------------------------------------------------- fourth container loop (txn3): 0x66267C5..0x662686F
    // 0x66267C5  mov rsi,[rbp+0x178]
    // 0x66267CC  mov rdi,[rbp+0x180]
    // 0x66267D3  cmp rsi,rdi
    // 0x66267D6  je short 0x6626834
    // 0x66267D8  mov rbx,rsi
    // 0x66267DB  jmp short 0x66267E9
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626834;
    rbx = rsi;
    goto loc_66267E9;

loc_66267E9:
    // 0x66267E0  add rbx,8
    // 0x66267E4  cmp rbx,rdi
    // 0x66267E7  je short 0x6626801
    // 0x66267E9  mov rcx,[rbx]
    // 0x66267EC  test rcx,rcx
    // 0x66267EF  je short 0x66267E0
    // 0x66267F1  mov rax,[rcx]
    // 0x66267F4  mov rax,[rax+8]
    // 0x66267F8  call qword ptr [0xF99FFA0]
    // 0x66267FE  nop
    // 0x66267FF  jmp short 0x66267E0
    while (true) {
        rbx += 8;
        if (rbx == rdi) goto loc_6626801;
        rcx = mem(rbx);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66267F8  call qword ptr [0xF99FFA0]
    }

loc_6626801:
    // 0x6626801  mov rbx,rsi
    // 0x6626804  jmp short 0x6626819
    rbx = rsi;
    goto loc_6626819;

loc_6626819:
    // 0x6626810  add rbx,8
    // 0x6626814  cmp rbx,rdi
    // 0x6626817  je short 0x6626834
    // 0x6626819  mov rcx,[rbx]
    // 0x662681C  test rcx,rcx
    // 0x662681F  je short 0x6626810
    // 0x6626821  mov rax,[rcx]
    // 0x6626824  mov rax,[rax]
    // 0x6626827  mov edx,1
    // 0x662682C  call qword ptr [0xF99FFA0]
    // 0x6626832  jmp short 0x6626810
    while (true) {
        rbx += 8;
        if (rbx == rdi) goto loc_6626834;
        rcx = mem(rbx);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662682C  call qword ptr [0xF99FFA0]
    }

loc_6626834:
    // 0x6626834  test rsi,rsi
    // 0x6626837  je short 0x6626870
    // 0x6626839  mov rdx,[rbp+0x188]
    // 0x6626840  sub rdx,rsi
    // 0x6626843  cmp rdx,0x1000
    // 0x662684A  jb short 0x6626868
    // 0x662684C  mov rax,[rsi-8]
    // 0x6626850  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x6626854  sub rsi,rax
    // 0x6626857  cmp rsi,0x20
    // 0x662685B  jae 0x662DA3F
    // 0x6626861  add rdx,0x27
    // 0x6626865  mov rsi,rax
    // 0x6626868  mov rcx,rsi
    // 0x662686B  call 0xE935700
    // 0x6626870  nop
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8;
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662686B  call 0xE935700
    }

loc_6626870:
    // ---------------------------------------------------------------- fifth container loop (txn4): 0x6626870..0x66269C3
    // 0x6626870  xorpd xmm6,xmm6
    // 0x6626874  movapd [rbp+0x18E0],xmm6
    // 0x662687C  mov qword ptr [rbp+0x18F0],0
    xmm6 = _mm_setzero_si128();
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x18E0), _mm_setzero_pd());
    frame(0x18F0) = 0;
    // 0x6626887  mov r12,[rbp+0x1880]
    // 0x662688E  mov r13,[rbp+0x1888]
    // 0x6626895  xor r14d,r14d
    r12 = frame(0x1880);
    r13 = frame(0x1888);
    r14 = 0;
    // 0x6626898  lea rsi,[rbp+0x1988]
    // 0x662689F  lea rdi,[rbp+0x18E0]
    // 0x66268A6  jmp short 0x66268B4
    rsi = rbp + 0x1988;
    rdi = rbp + 0x18E0;

loc_66268B4:
    // 0x66268B0  add r12,0x18
    // 0x66268B4  cmp r12,r13
    // 0x66268B7  je 0x6626A0B
    r12 += 0x18;
    if (r12 == r13) goto loc_6626A0B;

    // 0x66268BD  movapd [rbp+0x170],xmm6
    // 0x66268C5  mov rcx,[r12+8]
    // 0x66268CA  test rcx,rcx
    // 0x66268CD  je short 0x66268B0
    zero16(rbp + kScratch170);
    rcx = mem(r12 + 8);
    if (rcx == 0) goto loc_66268B4;

    // 0x66268CF  mov eax,[rcx+8]
    // 0x66268D2  nop [rax+rax]
    // 0x66268E0  test eax,eax
    // 0x66268E2  je short 0x6626910
    eax = mem32(rcx + 8);
    if (eax == 0) goto loc_6626910;

    // 0x66268E4  lea edx,[rax+1]
    // 0x66268E7  lock cmpxchg [rcx+8],edx
    // 0x66268EC  jne short 0x66268E0
    rdx = eax + 1;
    while (!_InterlockedCompareExchange(reinterpret_cast<volatile long*>(rcx + 8), rdx, eax)) {
        eax = mem32(rcx + 8);
        if (eax == 0) goto loc_6626910;
        rdx = eax + 1;
    }

    // 0x66268EE  movupd xmm0,[r12]
    // 0x66268F4  mov rax,[r12]
    // 0x66268F8  movapd [rbp+0x170],xmm0
    // 0x6626900  test rax,rax
    // 0x6626903  jne short 0x6626920
    // 0x6626905  jmp 0x66269C3
    xmm0 = _mm_load_pd(reinterpret_cast<double*>(r12));
    rax = mem(r12);
    _mm_store_pd(reinterpret_cast<double*>(rbp + kScratch170), xmm0);
    if (rax == 0) goto loc_66269C3;

loc_6626910:
    // 0x6626910  mov rax,[rbp+0x170]
    // 0x6626917  test rax,rax
    // 0x662691A  je 0x66269C3
    rax = frame(kScratch170);
    if (rax == 0) goto loc_66269C3;
    // fall through to loc_6626920

loc_6626920:
    // 0x6626920  mov rcx,[r12+0x10]
    // 0x6626925  test rcx,rcx
    // 0x6626928  je 0x66269C0
    // 0x662692E  mov rax,[rcx]
    // 0x6626931  mov rax,[rax+8]
    // 0x6626935  mov rdx,rsi
    // 0x6626938  call qword ptr [0xF99FFA0]
    // 0x662693E  nop
    rcx = mem(r12 + 0x10);
    if (rcx == 0) goto loc_66269C0;
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626938  call qword ptr [0xF99FFA0]

    // 0x662693F  mov rcx,[r12+0x10]
    // 0x6626944  mov qword ptr [r12+0x10],0
    // 0x662694D  test rcx,rcx
    // 0x6626950  je short 0x6626963
    // 0x6626952  mov rax,[rcx]
    // 0x6626955  mov rax,[rax]
    // 0x6626958  mov edx,1
    // 0x662695D  call qword ptr [0xF99FFA0]
    // 0x6626963  mov rax,[rbp+0x1988]
    // 0x662696A  test rax,rax
    // 0x662696D  je short 0x66269C0
    rcx = mem(r12 + 0x10);
    mem(r12 + 0x10) = 0;
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662695D  call qword ptr [0xF99FFA0]
    }
    rax = frame(0x1988);
    if (rax == 0) goto loc_66269C0;

    // 0x662696F  mov rdx,[rbp+0x18E8]
    // 0x6626976  cmp rdx,[rbp+0x18F0]
    // 0x662697D  je short 0x6626997
    // 0x662697F  mov qword ptr [rbp+0x1988],0
    // 0x662698A  mov [rdx],rax
    // 0x662698D  add qword ptr [rbp+0x18E8],8
    // 0x6626995  jmp short 0x66269A3
    rdx = frame(0x18E8);
    if (rdx != frame(0x18F0)) {
        frame(0x1988) = 0;
        mem(rdx) = rax;
        frame(0x18E8) += 8;
        goto loc_66269A3;
    }

    // 0x6626997  mov rcx,rdi
    // 0x662699A  mov r8,rsi
    // 0x662699D  call 0x42A4C0
    // 0x66269A2  nop
    rcx = rdi;
    r8 = rsi;
    boundary_42a4c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x662699D  call 0x42A4C0

loc_66269A3:
    // 0x66269A3  mov rcx,[rbp+0x1988]
    // 0x66269AA  test rcx,rcx
    // 0x66269AD  je short 0x66269C0
    // 0x66269AF  mov rax,[rcx]
    // 0x66269B2  mov rax,[rax]
    // 0x66269B5  mov edx,1
    // 0x66269BA  call qword ptr [0xF99FFA0]
    // 0x66269C0  inc r14
    // 0x66269C3  mov rbx,[rbp+0x178]
    rcx = frame(0x1988);
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66269BA  call qword ptr [0xF99FFA0]
    }

loc_66269C0:
    // 0x66269C0  inc r14
    r14++;

loc_66269C3:
    // 0x66269C3  mov rbx,[rbp+0x178]
    rbx = frame(0x178);

    // 0x66269CA  test rbx,rbx
    // 0x66269CD  je 0x66268B0
    // 0x66269D3  lock dec dword ptr [rbx+8]
    // 0x66269D7  jne 0x66268B0
    // 0x66269DD  mov rax,[rbx]
    // 0x66269E0  mov rax,[rax]
    // 0x66269E3  mov rcx,rbx
    // 0x66269E6  call qword ptr [0xF99FFA0]
    // 0x66269EC  lock dec dword ptr [rbx+0xC]
    // 0x66269F0  jne 0x66268B0
    // 0x66269F6  mov rax,[rbx]
    // 0x66269F9  mov rax,[rax+8]
    // 0x66269FD  mov rcx,rbx
    // 0x6626A00  call qword ptr [0xF99FFA0]
    // 0x6626A06  jmp 0x66268B0
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            rax = mem(rbx);
            rax = mem(rax);
            rcx = rbx;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66269E6  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
                rax = mem(rbx);
                rax = mem(rax + 8);
                rcx = rbx;
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626A00  call qword ptr [0xF99FFA0]
            }
        }
    }
    goto loc_66268B4;

loc_6626A0B:
    // ---------------------------------------------------------------- sixth container loop (txn5): 0x6626A0B..0x6626B77
    // 0x6626A0B  mov rsi,[rbp+0x1880]
    // 0x6626A12  mov rdi,[rbp+0x1888]
    // 0x6626A19  cmp rsi,rdi
    // 0x6626A1C  jne short 0x6626A29
    // 0x6626A1E  jmp short 0x6626A6F
    rsi = frame(0x1880);
    rdi = frame(0x1888);
    if (rsi == rdi) goto loc_6626A6F;

loc_6626A29:
    // 0x6626A20  add rsi,0x18
    // 0x6626A24  cmp rsi,rdi
    // 0x6626A27  je short 0x6626A61
    // 0x6626A29  mov rcx,[rsi+0x10]
    // 0x6626A2D  test rcx,rcx
    // 0x6626A30  je short 0x6626A43
    // 0x6626A32  mov rax,[rcx]
    // 0x6626A35  mov rax,[rax]
    // 0x6626A38  mov edx,1
    // 0x6626A3D  call qword ptr [0xF99FFA0]
    // 0x6626A43  mov rcx,[rsi+8]
    // 0x6626A47  test rcx,rcx
    // 0x6626A4A  je short 0x6626A20
    // 0x6626A4C  lock dec dword ptr [rcx+0xC]
    // 0x6626A50  jne short 0x6626A20
    // 0x6626A52  mov rax,[rcx]
    // 0x6626A55  mov rax,[rax+8]
    // 0x6626A59  call qword ptr [0xF99FFA0]
    // 0x6626A5F  jmp short 0x6626A20
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6626A61;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626A3D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626A59  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6626A61:
    // 0x6626A61  mov rax,[rbp+0x1880]
    // 0x6626A68  mov [rbp+0x1888],rax
    rax = frame(0x1880);
    frame(0x1888) = rax;

loc_6626A6F:
    // 0x6626A6F  mov [rbp+0x170],r14
    // 0x6626A76  mov rsi,[rbp+0x18F0]
    // 0x6626A7D  mov rdi,[rbp+0x18E0]
    // 0x6626A84  mov rbx,[rbp+0x18E8]
    // 0x6626A8B  mov [rbp+0x178],rdi
    // 0x6626A92  mov [rbp+0x180],rbx
    // 0x6626A99  mov [rbp+0x188],rsi
    frame(kScratch170) = r14;
    rsi = frame(0x18F0);
    rdi = frame(0x18E0);
    rbx = frame(0x18E8);
    frame(0x178) = rdi;
    frame(0x180) = rbx;
    frame(0x188) = rsi;

    // 0x6626AA0  cmp rdi,rbx
    // 0x6626AA3  je short 0x6626B07
    // 0x6626AA5  mov r14,rdi
    // 0x6626AA8  jmp short 0x6626AB9
    if (rdi == rbx) goto loc_6626B07;
    r14 = rdi;
    goto loc_6626AB9;

loc_6626AB9:
    // 0x6626AB0  add r14,8
    // 0x6626AB4  cmp r14,rbx
    // 0x6626AB7  je short 0x6626AD1
    // 0x6626AB9  mov rcx,[r14]
    // 0x6626ABC  test rcx,rcx
    // 0x6626ABF  je short 0x6626AB0
    // 0x6626AC1  mov rax,[rcx]
    // 0x6626AC4  mov rax,[rax+8]
    // 0x6626AC8  call qword ptr [0xF99FFA0]
    // 0x6626ACE  nop
    // 0x6626ACF  jmp short 0x6626AB0
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6626AD1;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626AC8  call qword ptr [0xF99FFA0]
    }

loc_6626AD1:
    // 0x6626AD1  mov r14,rdi
    // 0x6626AD4  jmp short 0x6626AE9
    r14 = rdi;
    goto loc_6626AE9;

loc_6626AE9:
    // 0x6626AE0  add r14,8
    // 0x6626AE4  cmp r14,rbx
    // 0x6626AE7  je short 0x6626B04
    // 0x6626AE9  mov rcx,[r14]
    // 0x6626AEC  test rcx,rcx
    // 0x6626AEF  je short 0x6626AE0
    // 0x6626AF1  mov rax,[rcx]
    // 0x6626AF4  mov rax,[rax]
    // 0x6626AF7  mov edx,1
    // 0x6626AFC  call qword ptr [0xF99FFA0]
    // 0x6626B02  jmp short 0x6626AE0
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6626B04;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626AFC  call qword ptr [0xF99FFA0]
    }

loc_6626B04:
    // 0x6626B04  mov rbx,rdi
    rbx = rdi;

loc_6626B07:
    // 0x6626B07  test rdi,rdi
    // 0x6626B0A  je short 0x6626B78
    // 0x6626B0C  cmp rdi,rbx
    // 0x6626B0F  je short 0x6626B44
    // 0x6626B11  mov r14,rdi
    // 0x6626B14  jmp short 0x6626B29
    if (rdi == 0) goto loc_6626B78;
    if (rdi == rbx) goto loc_6626B44;
    r14 = rdi;
    goto loc_6626B29;

loc_6626B29:
    // 0x6626B20  add r14,8
    // 0x6626B24  cmp r14,rbx
    // 0x6626B27  je short 0x6626B44
    // 0x6626B29  mov rcx,[r14]
    // 0x6626B2C  test rcx,rcx
    // 0x6626B2F  je short 0x6626B20
    // 0x6626B31  mov rax,[rcx]
    // 0x6626B34  mov rax,[rax]
    // 0x6626B37  mov edx,1
    // 0x6626B3C  call qword ptr [0xF99FFA0]
    // 0x6626B42  jmp short 0x6626B20
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6626B44;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626B3C  call qword ptr [0xF99FFA0]
    }

loc_6626B44:
    // 0x6626B44  sub rsi,rdi
    // 0x6626B47  cmp rsi,0x1000
    // 0x6626B4E  jb short 0x6626B6C
    // 0x6626B50  mov rax,[rdi-8]
    // 0x6626B54  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6626B58  sub rdi,rax
    // 0x6626B5B  cmp rdi,0x20
    // 0x6626B5F  jae 0x662DA3F
    // 0x6626B65  add rsi,0x27
    // 0x6626B69  mov rdi,rax
    // 0x6626B6C  mov rcx,rdi
    // 0x6626B6F  mov rdx,rsi
    // 0x6626B72  call 0xE935700
    // 0x6626B77  nop
    rsi -= rdi;
    if (rsi >= 0x1000) {
        rax = mem(rdi - 8);
        rdi += 0xFFFFFFFFFFFFFFF8;
        rdi -= rax;
        if (rdi >= 0x20) return 0x662DA3F;
        rsi += 0x27;
        rdi = rax;
    }
    rcx = rdi;
    rdx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6626B72  call 0xE935700

loc_6626B78:
    // ---------------------------------------------------------------- seventh container loop (txn6): 0x6626B78..0x6626C5E
    // 0x6626B78  lea rcx,[rbp+0x17A0]
    // 0x6626B7F  lea rdx,[rbp+0x170]
    // 0x6626B86  call 0x12893D0
    // 0x6626B8B  nop
    rcx = rbp + 0x17A0;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6626B86  call 0x12893D0

    // 0x6626B8C  mov rsi,[rbp+0x178]
    // 0x6626B93  mov rdi,[rbp+0x180]
    // 0x6626B9A  cmp rsi,rdi
    // 0x6626B9D  jne short 0x6626BB9
    // 0x6626B9F  jmp 0x6626C22
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626C22;

loc_6626BB9:
    // 0x6626BB0  add rsi,8
    // 0x6626BB4  cmp rsi,rdi
    // 0x6626BB7  je short 0x6626BD1
    // 0x6626BB9  mov rcx,[rsi]
    // 0x6626BBC  test rcx,rcx
    // 0x6626BBF  je short 0x6626BB0
    // 0x6626BC1  mov rax,[rcx]
    // 0x6626BC4  mov rax,[rax+8]
    // 0x6626BC8  call qword ptr [0xF99FFA0]
    // 0x6626BCE  nop
    // 0x6626BCF  jmp short 0x6626BB0
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626BD1;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626BC8  call qword ptr [0xF99FFA0]
    }

loc_6626BD1:
    // 0x6626BD1  mov rsi,[rbp+0x178]
    // 0x6626BD8  mov rdi,[rbp+0x180]
    // 0x6626BDF  cmp rsi,rdi
    // 0x6626BE2  jne short 0x6626BF9
    // 0x6626BE4  jmp short 0x6626C22
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626C22;

loc_6626BF9:
    // 0x6626BF0  add rsi,8
    // 0x6626BF4  cmp rsi,rdi
    // 0x6626BF7  je short 0x6626C14
    // 0x6626BF9  mov rcx,[rsi]
    // 0x6626BFC  test rcx,rcx
    // 0x6626BFF  je short 0x6626BF0
    // 0x6626C01  mov rax,[rcx]
    // 0x6626C04  mov rax,[rax]
    // 0x6626C07  mov edx,1
    // 0x6626C0C  call qword ptr [0xF99FFA0]
    // 0x6626C12  jmp short 0x6626BF0
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626C14;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626C0C  call qword ptr [0xF99FFA0]
    }

loc_6626C14:
    // 0x6626C14  mov rsi,[rbp+0x178]
    // 0x6626C1B  mov [rbp+0x180],rsi
    rsi = frame(0x178);
    frame(0x180) = rsi;

loc_6626C22:
    // 0x6626C22  test rsi,rsi
    // 0x6626C25  je short 0x6626C5F
    // 0x6626C27  mov rdx,[rbp+0x188]
    // 0x6626C2E  sub rdx,rsi
    // 0x6626C31  cmp rdx,0x1000
    // 0x6626C38  jb short 0x6626C56
    // 0x6626C3A  mov rax,[rsi-8]
    // 0x6626C3E  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x6626C42  sub rsi,rax
    // 0x6626C45  cmp rsi,0x20
    // 0x6626C49  jae 0x662DA3F
    // 0x6626C4F  add rdx,0x27
    // 0x6626C53  mov rsi,rax
    // 0x6626C56  mov rcx,rsi
    // 0x6626C59  call 0xE935700
    // 0x6626C5E  nop
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8;
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6626C59  call 0xE935700
    }

loc_6626C5F:
    // ---------------------------------------------------------------- eighth container loop (txn7): 0x6626C5F..0x6626D3D
    // 0x6626C5F  lea rcx,[rbp+0x15B0]
    // 0x6626C66  lea rdx,[rbp+0x170]
    // 0x6626C6D  call 0x12893D0
    // 0x6626C72  nop
    rcx = rbp + 0x15B0;
    rdx = rbp + kScratch170;
    sub_12893d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6626C6D  call 0x12893D0

    // 0x6626C73  mov rsi,[rbp+0x178]
    // 0x6626C7A  mov rdi,[rbp+0x180]
    // 0x6626C81  cmp rsi,rdi
    // 0x6626C84  jne short 0x6626C99
    // 0x6626C86  jmp short 0x6626D02
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626D02;

loc_6626C99:
    // 0x6626C90  add rsi,8
    // 0x6626C94  cmp rsi,rdi
    // 0x6626C97  je short 0x6626CB1
    // 0x6626C99  mov rcx,[rsi]
    // 0x6626C9C  test rcx,rcx
    // 0x6626C9F  je short 0x6626C90
    // 0x6626CA1  mov rax,[rcx]
    // 0x6626CA4  mov rax,[rax+8]
    // 0x6626CA8  call qword ptr [0xF99FFA0]
    // 0x6626CAE  nop
    // 0x6626CAF  jmp short 0x6626C90
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626CB1;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626CA8  call qword ptr [0xF99FFA0]
    }

loc_6626CB1:
    // 0x6626CB1  mov rsi,[rbp+0x178]
    // 0x6626CB8  mov rdi,[rbp+0x180]
    // 0x6626CBF  cmp rsi,rdi
    // 0x6626CC2  jne short 0x6626CD9
    // 0x6626CC4  jmp short 0x6626D02
    rsi = frame(0x178);
    rdi = frame(0x180);
    if (rsi == rdi) goto loc_6626D02;

loc_6626CD9:
    // 0x6626CD0  add rsi,8
    // 0x6626CD4  cmp rsi,rdi
    // 0x6626CD7  je short 0x6626CF4
    // 0x6626CD9  mov rcx,[rsi]
    // 0x6626CDC  test rcx,rcx
    // 0x6626CDF  je short 0x6626CD0
    // 0x6626CE1  mov rax,[rcx]
    // 0x6626CE4  mov rax,[rax]
    // 0x6626CE7  mov edx,1
    // 0x6626CEC  call qword ptr [0xF99FFA0]
    // 0x6626CF2  jmp short 0x6626CD0
    while (true) {
        rsi += 8;
        if (rsi == rdi) goto loc_6626CF4;
        rcx = mem(rsi);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626CEC  call qword ptr [0xF99FFA0]
    }

loc_6626CF4:
    // 0x6626CF4  mov rsi,[rbp+0x178]
    // 0x6626CFB  mov [rbp+0x180],rsi
    rsi = frame(0x178);
    frame(0x180) = rsi;

loc_6626D02:
    // 0x6626D02  test rsi,rsi
    // 0x6626D05  je short 0x6626D3E
    // 0x6626D07  mov rdx,[rbp+0x188]
    // 0x6626D0E  sub rdx,rsi
    // 0x6626D11  cmp rdx,0x1000
    // 0x6626D18  jb short 0x6626D36
    // 0x6626D1A  mov rax,[rsi-8]
    // 0x6626D1E  add rsi,0xFFFFFFFFFFFFFFF8
    // 0x6626D22  sub rsi,rax
    // 0x6626D25  cmp rsi,0x20
    // 0x6626D29  jae 0x662DA3F
    // 0x6626D2F  add rdx,0x27
    // 0x6626D33  mov rsi,rax
    // 0x6626D36  mov rcx,rsi
    // 0x6626D39  call 0xE935700
    if (rsi != 0) {
        rdx = frame(0x188);
        rdx -= rsi;
        if (rdx >= 0x1000) {
            rax = mem(rsi - 8);
            rsi += 0xFFFFFFFFFFFFFFF8;
            rsi -= rax;
            if (rsi >= 0x20) return 0x662DA3F;
            rdx += 0x27;
            rsi = rax;
        }
        rcx = rsi;
        sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6626D39  call 0xE935700
    }

loc_6626D3E:
    // ---------------------------------------------------------------- second pass first container: 0x6626D3E..0x6626EDA
    // 0x6626D3E  xorpd xmm6,xmm6
    // 0x6626D42  movapd [rbp+0x18E0],xmm6
    // 0x6626D4A  mov qword ptr [rbp+0x18F0],0
    xmm6 = _mm_setzero_si128();
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x18E0), _mm_setzero_pd());
    frame(0x18F0) = 0;
    // 0x6626D55  mov r12,[rbp+0x1420]
    // 0x6626D5C  mov r13,[rbp+0x1428]
    // 0x6626D63  xor r14d,r14d
    // 0x6626D66  lea rsi,[rbp+0x1988]
    // 0x6626D6D  lea rdi,[rbp+0x18E0]
    // 0x6626D74  jmp short 0x6626D84
    r12 = frame(0x1420);
    r13 = frame(0x1428);
    r14 = 0;
    rsi = rbp + 0x1988;
    rdi = rbp + 0x18E0;

loc_6626D84:
    // 0x6626D80  add r12,0x18
    // 0x6626D84  cmp r12,r13
    // 0x6626D87  je 0x6626EDB
    r12 += 0x18;
    if (r12 == r13) goto loc_6626EDB;

    // 0x6626D8D  movapd [rbp+0x170],xmm6
    // 0x6626D95  mov rcx,[r12+8]
    // 0x6626D9A  test rcx,rcx
    // 0x6626D9D  je short 0x6626D80
    zero16(rbp + kScratch170);
    rcx = mem(r12 + 8);
    if (rcx == 0) goto loc_6626D84;

    // 0x6626D9F  mov eax,[rcx+8]
    // 0x6626DA2  nop [rax+rax]
    // 0x6626DB0  test eax,eax
    // 0x6626DB2  je short 0x6626DE0
    eax = mem32(rcx + 8);
    if (eax == 0) goto loc_6626DE0;

    // 0x6626DB4  lea edx,[rax+1]
    // 0x6626DB7  lock cmpxchg [rcx+8],edx
    // 0x6626DBC  jne short 0x6626DB0
    rdx = eax + 1;
    while (!_InterlockedCompareExchange(reinterpret_cast<volatile long*>(rcx + 8), rdx, eax)) {
        eax = mem32(rcx + 8);
        if (eax == 0) goto loc_6626DE0;
        rdx = eax + 1;
    }

    // 0x6626DBE  movupd xmm0,[r12]
    // 0x6626DC4  mov rax,[r12]
    // 0x6626DC8  movapd [rbp+0x170],xmm0
    // 0x6626DD0  test rax,rax
    // 0x6626DD3  jne short 0x6626DF0
    // 0x6626DD5  jmp 0x6626E93
    xmm0 = _mm_load_pd(reinterpret_cast<double*>(r12));
    rax = mem(r12);
    _mm_store_pd(reinterpret_cast<double*>(rbp + kScratch170), xmm0);
    if (rax == 0) goto loc_6626E93;

loc_6626DE0:
    // 0x6626DE0  mov rax,[rbp+0x170]
    // 0x6626DE7  test rax,rax
    // 0x6626DEA  je 0x6626E93
    rax = frame(kScratch170);
    if (rax == 0) goto loc_6626E93;
    // fall through to loc_6626DF0

loc_6626DF0:
    // 0x6626DF0  mov rcx,[r12+0x10]
    // 0x6626DF5  test rcx,rcx
    // 0x6626DF8  je 0x6626E90
    // 0x6626DFE  mov rax,[rcx]
    // 0x6626E01  mov rax,[rax+8]
    // 0x6626E05  mov rdx,rsi
    // 0x6626E08  call qword ptr [0xF99FFA0]
    // 0x6626E0E  nop
    rcx = mem(r12 + 0x10);
    if (rcx == 0) goto loc_6626E90;
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626E08  call qword ptr [0xF99FFA0]

    // 0x6626E0F  mov rcx,[r12+0x10]
    // 0x6626E14  mov qword ptr [r12+0x10],0
    // 0x6626E1D  test rcx,rcx
    // 0x6626E20  je short 0x6626E33
    // 0x6626E22  mov rax,[rcx]
    // 0x6626E25  mov rax,[rax]
    // 0x6626E28  mov edx,1
    // 0x6626E2D  call qword ptr [0xF99FFA0]
    // 0x6626E33  mov rax,[rbp+0x1988]
    // 0x6626E3A  test rax,rax
    // 0x6626E3D  je short 0x6626E90
    rcx = mem(r12 + 0x10);
    mem(r12 + 0x10) = 0;
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626E2D  call qword ptr [0xF99FFA0]
    }
    rax = frame(0x1988);
    if (rax == 0) goto loc_6626E90;

    // 0x6626E3F  mov rdx,[rbp+0x18E8]
    // 0x6626E46  cmp rdx,[rbp+0x18F0]
    // 0x6626E4D  je short 0x6626E67
    // 0x6626E4F  mov qword ptr [rbp+0x1988],0
    // 0x6626E5A  mov [rdx],rax
    // 0x6626E5D  add qword ptr [rbp+0x18E8],8
    // 0x6626E65  jmp short 0x6626E73
    rdx = frame(0x18E8);
    if (rdx != frame(0x18F0)) {
        frame(0x1988) = 0;
        mem(rdx) = rax;
        frame(0x18E8) += 8;
        goto loc_6626E73;
    }

    // 0x6626E67  mov rcx,rdi
    // 0x6626E6A  mov r8,rsi
    // 0x6626E6D  call 0x42A4C0
    // 0x6626E72  nop
    rcx = rdi;
    r8 = rsi;
    boundary_42a4c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x6626E6D  call 0x42A4C0

loc_6626E73:
    // 0x6626E73  mov rcx,[rbp+0x1988]
    // 0x6626E7A  test rcx,rcx
    // 0x6626E7D  je short 0x6626E90
    // 0x6626E7F  mov rax,[rcx]
    // 0x6626E82  mov rax,[rax]
    // 0x6626E85  mov edx,1
    // 0x6626E8A  call qword ptr [0xF99FFA0]
    // 0x6626E90  inc r14
    // 0x6626E93  mov rbx,[rbp+0x178]
    rcx = frame(0x1988);
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626E8A  call qword ptr [0xF99FFA0]
    }
    
loc_6626E90:
    // 0x6626E90  inc r14
    r14++;

loc_6626E93:
    // 0x6626E93  mov rbx,[rbp+0x178]
    rbx = frame(0x178);

    // 0x6626E9A  test rbx,rbx
    // 0x6626E9D  je 0x6626D80
    // 0x6626EA3  lock dec dword ptr [rbx+8]
    // 0x6626EA7  jne 0x6626D80
    // 0x6626EAD  mov rax,[rbx]
    // 0x6626EB0  mov rax,[rax]
    // 0x6626EB3  mov rcx,rbx
    // 0x6626EB6  call qword ptr [0xF99FFA0]
    // 0x6626EBC  lock dec dword ptr [rbx+0xC]
    // 0x6626EC0  jne 0x6626D80
    // 0x6626EC6  mov rax,[rbx]
    // 0x6626EC9  mov rax,[rax+8]
    // 0x6626ECD  mov rcx,rbx
    // 0x6626ED0  call qword ptr [0xF99FFA0]
    // 0x6626ED6  jmp 0x6626D80
    if (rbx != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            rax = mem(rbx);
            rax = mem(rax);
            rcx = rbx;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626EB6  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
                rax = mem(rbx);
                rax = mem(rax + 8);
                rcx = rbx;
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626ED0  call qword ptr [0xF99FFA0]
            }
        }
    }
    goto loc_6626D84;

loc_6626EDB:
    // ---------------------------------------------------------------- second pass second container: 0x6626EDB..0x6627046
    // 0x6626EDB  mov rsi,[rbp+0x1420]
    // 0x6626EE2  mov rdi,[rbp+0x1428]
    // 0x6626EE9  cmp rsi,rdi
    // 0x6626EEC  jne short 0x6626EF9
    // 0x6626EEE  jmp short 0x6626F3F
    rsi = frame(0x1420);
    rdi = frame(0x1428);
    if (rsi == rdi) goto loc_6626F3F;

loc_6626EF9:
    // 0x6626EF0  add rsi,0x18
    // 0x6626EF4  cmp rsi,rdi
    // 0x6626EF7  je short 0x6626F31
    // 0x6626EF9  mov rcx,[rsi+0x10]
    // 0x6626EFD  test rcx,rcx
    // 0x6626F00  je short 0x6626F13
    // 0x6626F02  mov rax,[rcx]
    // 0x6626F05  mov rax,[rax]
    // 0x6626F08  mov edx,1
    // 0x6626F0D  call qword ptr [0xF99FFA0]
    // 0x6626F13  mov rcx,[rsi+8]
    // 0x6626F17  test rcx,rcx
    // 0x6626F1A  je short 0x6626EF0
    // 0x6626F1C  lock dec dword ptr [rcx+0xC]
    // 0x6626F20  jne short 0x6626EF0
    // 0x6626F22  mov rax,[rcx]
    // 0x6626F25  mov rax,[rax+8]
    // 0x6626F29  call qword ptr [0xF99FFA0]
    // 0x6626F2F  jmp short 0x6626EF0
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6626F31;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626F0D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626F29  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6626F31:
    // 0x6626F31  mov rax,[rbp+0x1420]
    // 0x6626F38  mov [rbp+0x1428],rax
    rax = frame(0x1420);
    frame(0x1428) = rax;

loc_6626F3F:
    // 0x6626F3F  mov [rbp+0x170],r14
    // 0x6626F46  mov rsi,[rbp+0x18F0]
    // 0x6626F4D  mov rdi,[rbp+0x18E0]
    // 0x6626F54  mov rbx,[rbp+0x18E8]
    // 0x6626F5B  mov [rbp+0x178],rdi
    // 0x6626F62  mov [rbp+0x180],rbx
    // 0x6626F69  mov [rbp+0x188],rsi
    frame(kScratch170) = r14;
    rsi = frame(0x18F0);
    rdi = frame(0x18E0);
    rbx = frame(0x18E8);
    frame(0x178) = rdi;
    frame(0x180) = rbx;
    frame(0x188) = rsi;

    // 0x6626F70  cmp rdi,rbx
    // 0x6626F73  je short 0x6626FD7
    // 0x6626F75  mov r14,rdi
    // 0x6626F78  jmp short 0x6626F89
    if (rdi == rbx) goto loc_6626FD7;
    r14 = rdi;
    goto loc_6626F89;

loc_6626F89:
    // 0x6626F80  add r14,8
    // 0x6626F84  cmp r14,rbx
    // 0x6626F87  je short 0x6626FA1
    // 0x6626F89  mov rcx,[r14]
    // 0x6626F8C  test rcx,rcx
    // 0x6626F8F  je short 0x6626F80
    // 0x6626F91  mov rax,[rcx]
    // 0x6626F94  mov rax,[rax+8]
    // 0x6626F98  call qword ptr [0xF99FFA0]
    // 0x6626F9E  nop
    // 0x6626F9F  jmp short 0x6626F80
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6626FA1;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6626F98  call qword ptr [0xF99FFA0]
    }

loc_6626FA1:
    // 0x6626FA1  mov r14,rdi
    // 0x6626FA4  jmp short 0x6626FB9
    r14 = rdi;
    goto loc_6626FB9;

loc_6626FB9:
    // 0x6626FB0  add r14,8
    // 0x6626FB4  cmp r14,rbx
    // 0x6626FB7  je short 0x6626FD4
    // 0x6626FB9  mov rcx,[r14]
    // 0x6626FBC  test rcx,rcx
    // 0x6626FBF  je short 0x6626FB0
    // 0x6626FC1  mov rax,[rcx]
    // 0x6626FC4  mov rax,[rax]
    // 0x6626FC7  mov edx,1
    // 0x6626FCC  call qword ptr [0xF99FFA0]
    // 0x6626FD2  jmp short 0x6626FB0
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6626FD4;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6626FCC  call qword ptr [0xF99FFA0]
    }

loc_6626FD4:
    // 0x6626FD4  mov rbx,rdi
    rbx = rdi;

loc_6626FD7:
    // 0x6626FD7  test rdi,rdi
    // 0x6626FDA  je short 0x6627047
    // 0x6626FDC  cmp rdi,rbx
    // 0x6626FDF  je short 0x6627014
    // 0x6626FE1  mov r14,rdi
    // 0x6626FE4  jmp short 0x6626FF9
    if (rdi == 0) goto loc_6627047;
    if (rdi == rbx) goto loc_6627014;
    r14 = rdi;
    goto loc_6626FF9;

loc_6626FF9:
    // 0x6626FF0  add r14,8
    // 0x6626FF4  cmp r14,rbx
    // 0x6626FF7  je short 0x6627014
    // 0x6626FF9  mov rcx,[r14]
    // 0x6626FFC  test rcx,rcx
    // 0x6626FFF  je short 0x6626FF0
    // 0x6627001  mov rax,[rcx]
    // 0x6627004  mov rax,[rax]
    // 0x6627007  mov edx,1
    // 0x662700C  call qword ptr [0xF99FFA0]
    // 0x6627012  jmp short 0x6626FF0
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6627014;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662700C  call qword ptr [0xF99FFA0]
    }

loc_6627014:
    // 0x6627014  sub rsi,rdi
    // 0x6627017  cmp rsi,0x1000
    // 0x662701E  jb short 0x662703C
    // 0x6627020  mov rax,[rdi-8]
    // 0x6627024  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6627028  sub rdi,rax
    // 0x662702B  cmp rdi,0x20
    // 0x662702F  jae 0x662DA3F
    // 0x6627035  add rsi,0x27
    // 0x6627039  mov rdi,rax
    // 0x662703C  mov rcx,rdi
    // 0x662703F  mov rdx,rsi
    // 0x6627042  call 0xE935700
    rsi -= rdi;
    if (rsi >= 0x1000) {
        rax = mem(rdi - 8);
        rdi += 0xFFFFFFFFFFFFFFF8;
        rdi -= rax;
        if (rdi >= 0x20) return 0x662DA3F;
        rsi += 0x27;
        rdi = rax;
    }
    rcx = rdi;
    rdx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6627042  call 0xE935700

loc_6627047:
    // ---------------------------------------------------------------- second pass third container: 0x6627047..0x66271D7
    // 0x6627047  xorpd xmm6,xmm6
    // 0x662704B  movapd [rbp+0x18E0],xmm6
    // 0x6627053  mov qword ptr [rbp+0x18F0],0
    xmm6 = _mm_setzero_si128();
    _mm_store_pd(reinterpret_cast<double*>(rbp + 0x18E0), _mm_setzero_pd());
    frame(0x18F0) = 0;
    // 0x662705E  mov r14,[rbp+0x11D0]
    // 0x6627065  mov r12,[rbp+0x11D8]
    // 0x662706C  xor ebx,ebx
    // 0x662706E  lea rsi,[rbp+0x1988]
    // 0x6627075  lea r15,[rbp+0x18E0]
    // 0x662707C  jmp short 0x6627084
    r14 = frame(0x11D0);
    r12 = frame(0x11D8);
    rbx = 0;
    rsi = rbp + 0x1988;
    r15 = rbp + 0x18E0;

loc_6627084:
    // 0x6627080  add r14,0x18
    // 0x6627084  cmp r14,r12
    // 0x6627087  je 0x66271D8
    r14 += 0x18;
    if (r14 == r12) goto loc_66271D8;

    // 0x662708D  movapd [rbp+0x170],xmm6
    // 0x6627095  mov rcx,[r14+8]
    // 0x6627099  test rcx,rcx
    // 0x662709C  je short 0x6627080
    zero16(rbp + kScratch170);
    rcx = mem(r14 + 8);
    if (rcx == 0) goto loc_6627084;

    // 0x662709E  mov eax,[rcx+8]
    // 0x66270A1  nop [rax+rax]
    // 0x66270B0  test eax,eax
    // 0x66270B2  je short 0x66270E0
    eax = mem32(rcx + 8);
    if (eax == 0) goto loc_66270E0;

    // 0x66270B4  lea edx,[rax+1]
    // 0x66270B7  lock cmpxchg [rcx+8],edx
    // 0x66270BC  jne short 0x66270B0
    rdx = eax + 1;
    while (!_InterlockedCompareExchange(reinterpret_cast<volatile long*>(rcx + 8), rdx, eax)) {
        eax = mem32(rcx + 8);
        if (eax == 0) goto loc_66270E0;
        rdx = eax + 1;
    }

    // 0x66270BE  movupd xmm0,[r14]
    // 0x66270C3  mov rax,[r14]
    // 0x66270C6  movapd [rbp+0x170],xmm0
    // 0x66270CE  test rax,rax
    // 0x66270D1  jne short 0x66270F0
    // 0x66270D3  jmp 0x6627190
    xmm0 = _mm_load_pd(reinterpret_cast<double*>(r14));
    rax = mem(r14);
    _mm_store_pd(reinterpret_cast<double*>(rbp + kScratch170), xmm0);
    if (rax == 0) goto loc_6627190;

loc_66270E0:
    // 0x66270E0  mov rax,[rbp+0x170]
    // 0x66270E7  test rax,rax
    // 0x66270EA  je 0x6627190
    rax = frame(kScratch170);
    if (rax == 0) goto loc_6627190;
    // fall through to loc_66270F0

loc_66270F0:
    // 0x66270F0  mov rcx,[r14+0x10]
    // 0x66270F4  test rcx,rcx
    // 0x66270F7  je 0x662718D
    // 0x66270FD  mov rax,[rcx]
    // 0x6627100  mov rax,[rax+8]
    // 0x6627104  mov rdx,rsi
    // 0x6627107  call qword ptr [0xF99FFA0]
    // 0x662710D  nop
    rcx = mem(r14 + 0x10);
    if (rcx == 0) goto loc_662718D;
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627107  call qword ptr [0xF99FFA0]

    // 0x662710E  mov rcx,[r14+0x10]
    // 0x6627112  mov qword ptr [r14+0x10],0
    // 0x662711A  test rcx,rcx
    // 0x662711D  je short 0x6627130
    // 0x662711F  mov rax,[rcx]
    // 0x6627122  mov rax,[rax]
    // 0x6627125  mov edx,1
    // 0x662712A  call qword ptr [0xF99FFA0]
    // 0x6627130  mov rax,[rbp+0x1988]
    // 0x6627137  test rax,rax
    // 0x662713A  je short 0x662718D
    rcx = mem(r14 + 0x10);
    mem(r14 + 0x10) = 0;
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662712A  call qword ptr [0xF99FFA0]
    }
    rax = frame(0x1988);
    if (rax == 0) goto loc_662718D;

    // 0x662713C  mov rdx,[rbp+0x18E8]
    // 0x6627143  cmp rdx,[rbp+0x18F0]
    // 0x662714A  je short 0x6627164
    // 0x662714C  mov qword ptr [rbp+0x1988],0
    // 0x6627157  mov [rdx],rax
    // 0x662715A  add qword ptr [rbp+0x18E8],8
    // 0x6627162  jmp short 0x6627170
    rdx = frame(0x18E8);
    if (rdx != frame(0x18F0)) {
        frame(0x1988) = 0;
        mem(rdx) = rax;
        frame(0x18E8) += 8;
        goto loc_6627170;
    }

    // 0x6627164  mov rcx,r15
    // 0x6627167  mov r8,rsi
    // 0x662716A  call 0x42A4C0
    // 0x662716F  nop
    rcx = r15;
    r8 = rsi;
    boundary_42a4c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x662716A  call 0x42A4C0

loc_6627170:
    // 0x6627170  mov rcx,[rbp+0x1988]
    // 0x6627177  test rcx,rcx
    // 0x662717A  je short 0x662718D
    // 0x662717C  mov rax,[rcx]
    // 0x662717F  mov rax,[rax]
    // 0x6627182  mov edx,1
    // 0x6627187  call qword ptr [0xF99FFA0]
    // 0x662718D  inc rbx
    // 0x6627190  mov rdi,[rbp+0x178]
    rcx = frame(0x1988);
    if (rcx != 0) {
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627187  call qword ptr [0xF99FFA0]
    }
    
loc_662718D:
    // 0x662718D  inc rbx
    rbx++;

loc_6627190:
    // 0x6627190  mov rdi,[rbp+0x178]
    rdi = frame(0x178);

    // 0x662719A  test rdi,rdi
    // 0x662719A  je 0x6627080
    // 0x66271A0  lock dec dword ptr [rdi+8]
    // 0x66271A4  jne 0x6627080
    // 0x66271AA  mov rax,[rdi]
    // 0x66271AD  mov rax,[rax]
    // 0x66271B0  mov rcx,rdi
    // 0x66271B3  call qword ptr [0xF99FFA0]
    // 0x66271B9  lock dec dword ptr [rdi+0xC]
    // 0x66271BD  jne 0x6627080
    // 0x66271C3  mov rax,[rdi]
    // 0x66271C6  mov rax,[rax+8]
    // 0x66271CA  mov rcx,rdi
    // 0x66271CD  call qword ptr [0xF99FFA0]
    // 0x66271D3  jmp 0x6627080
    if (rdi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) == 0) {
            rax = mem(rdi);
            rax = mem(rax);
            rcx = rdi;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66271B3  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) == 0) {
                rax = mem(rdi);
                rax = mem(rax + 8);
                rcx = rdi;
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66271CD  call qword ptr [0xF99FFA0]
            }
        }
    }
    goto loc_6627084;

loc_66271D8:
    // ---------------------------------------------------------------- second pass fourth container: 0x66271D8..0x6627356
    // 0x66271D8  mov rsi,[rbp+0x11D0]
    // 0x66271DF  mov rdi,[rbp+0x11D8]
    // 0x66271E6  cmp rsi,rdi
    // 0x66271E9  mov r15,[rbp+0x1948]
    // 0x66271F0  mov r12,[rbp+0x19C8]
    // 0x66271F7  jne short 0x6627209
    // 0x66271F9  jmp short 0x662724F
    rsi = frame(0x11D0);
    rdi = frame(0x11D8);
    r15 = frame(0x1948);
    r12 = frame(0x19C8);
    if (rsi == rdi) goto loc_662724F;

loc_6627209:
    // 0x6627200  add rsi,0x18
    // 0x6627204  cmp rsi,rdi
    // 0x6627207  je short 0x6627241
    // 0x6627209  mov rcx,[rsi+0x10]
    // 0x662720D  test rcx,rcx
    // 0x6627210  je short 0x6627223
    // 0x6627212  mov rax,[rcx]
    // 0x6627215  mov rax,[rax]
    // 0x6627218  mov edx,1
    // 0x662721D  call qword ptr [0xF99FFA0]
    // 0x6627223  mov rcx,[rsi+8]
    // 0x6627227  test rcx,rcx
    // 0x662722A  je short 0x6627200
    // 0x662722C  lock dec dword ptr [rcx+0xC]
    // 0x6627230  jne short 0x6627200
    // 0x6627232  mov rax,[rcx]
    // 0x6627235  mov rax,[rax+8]
    // 0x6627239  call qword ptr [0xF99FFA0]
    // 0x662723F  jmp short 0x6627200
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627241;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662721D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627239  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627241:
    // 0x6627241  mov rax,[rbp+0x11D0]
    // 0x6627248  mov [rbp+0x11D8],rax
    rax = frame(0x11D0);
    frame(0x11D8) = rax;

loc_662724F:
    // 0x662724F  mov [rbp+0x170],rbx
    // 0x6627256  mov rsi,[rbp+0x18F0]
    // 0x662725D  mov rdi,[rbp+0x18E0]
    // 0x6627264  mov rbx,[rbp+0x18E8]
    // 0x662726B  mov [rbp+0x178],rdi
    // 0x6627272  mov [rbp+0x180],rbx
    // 0x6627279  mov [rbp+0x188],rsi
    frame(kScratch170) = rbx;
    rsi = frame(0x18F0);
    rdi = frame(0x18E0);
    rbx = frame(0x18E8);
    frame(0x178) = rdi;
    frame(0x180) = rbx;
    frame(0x188) = rsi;

    // 0x6627280  cmp rdi,rbx
    // 0x6627283  je short 0x66272E7
    // 0x6627285  mov r14,rdi
    // 0x6627288  jmp short 0x6627299
    if (rdi == rbx) goto loc_66272E7;
    r14 = rdi;
    goto loc_6627299;

loc_6627299:
    // 0x6627290  add r14,8
    // 0x6627294  cmp r14,rbx
    // 0x6627297  je short 0x66272B1
    // 0x6627299  mov rcx,[r14]
    // 0x662729C  test rcx,rcx
    // 0x662729F  je short 0x6627290
    // 0x66272A1  mov rax,[rcx]
    // 0x66272A4  mov rax,[rax+8]
    // 0x66272A8  call qword ptr [0xF99FFA0]
    // 0x66272AE  nop
    // 0x66272AF  jmp short 0x6627290
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_66272B1;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax + 8);
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66272A8  call qword ptr [0xF99FFA0]
    }

loc_66272B1:
    // 0x66272B1  mov r14,rdi
    // 0x66272B4  jmp short 0x66272C9
    r14 = rdi;
    goto loc_66272C9;

loc_66272C9:
    // 0x66272C0  add r14,8
    // 0x66272C4  cmp r14,rbx
    // 0x66272C7  je short 0x66272E4
    // 0x66272C9  mov rcx,[r14]
    // 0x66272CC  test rcx,rcx
    // 0x66272CF  je short 0x66272C0
    // 0x66272D1  mov rax,[rcx]
    // 0x66272D4  mov rax,[rax]
    // 0x66272D7  mov edx,1
    // 0x66272DC  call qword ptr [0xF99FFA0]
    // 0x66272E2  jmp short 0x66272C0
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_66272E4;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66272DC  call qword ptr [0xF99FFA0]
    }

loc_66272E4:
    // 0x66272E4  mov rbx,rdi
    rbx = rdi;

loc_66272E7:
    // 0x66272E7  test rdi,rdi
    // 0x66272EA  je short 0x6627357
    // 0x66272EC  cmp rdi,rbx
    // 0x66272EF  je short 0x6627324
    // 0x66272F1  mov r14,rdi
    // 0x66272F4  jmp short 0x6627309
    if (rdi == 0) goto loc_6627357;
    if (rdi == rbx) goto loc_6627324;
    r14 = rdi;
    goto loc_6627309;

loc_6627309:
    // 0x6627300  add r14,8
    // 0x6627304  cmp r14,rbx
    // 0x6627307  je short 0x6627324
    // 0x6627309  mov rcx,[r14]
    // 0x662730C  test rcx,rcx
    // 0x662730F  je short 0x6627300
    // 0x6627311  mov rax,[rcx]
    // 0x6627314  mov rax,[rax]
    // 0x6627317  mov edx,1
    // 0x662731C  call qword ptr [0xF99FFA0]
    // 0x6627322  jmp short 0x6627300
    while (true) {
        r14 += 8;
        if (r14 == rbx) goto loc_6627324;
        rcx = mem(r14);
        if (rcx == 0) continue;
        rax = mem(rcx);
        rax = mem(rax);
        rdx = 1;
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662731C  call qword ptr [0xF99FFA0]
    }

loc_6627324:
    // 0x6627324  sub rsi,rdi
    // 0x6627327  cmp rsi,0x1000
    // 0x662732E  jb short 0x662734C
    // 0x6627330  mov rax,[rdi-8]
    // 0x6627334  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x6627338  sub rdi,rax
    // 0x662733B  cmp rdi,0x20
    // 0x662733F  jae 0x662DA3F
    // 0x6627345  add rsi,0x27
    // 0x6627349  mov rdi,rax
    // 0x662734C  mov rcx,rdi
    // 0x662734F  mov rdx,rsi
    // 0x6627352  call 0xE935700
    rsi -= rdi;
    if (rsi >= 0x1000) {
        rax = mem(rdi - 8);
        rdi += 0xFFFFFFFFFFFFFFF8;
        rdi -= rax;
        if (rdi >= 0x20) return 0x662DA3F;
        rsi += 0x27;
        rdi = rax;
    }
    rcx = rdi;
    rdx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6627352  call 0xE935700

loc_6627357:
    // ---------------------------------------------------------------- second pass fifth container: 0x6627357..0x662749E
    // 0x6627357  mov rsi,[rbp+0x16E0]
    // 0x662735E  test rsi,rsi
    // 0x6627361  je 0x66273FF
    rsi = frame(0x16E0);
    if (rsi == 0) goto loc_66273FF;

    // 0x6627367  mov rdi,[rbp+0x16E8]
    // 0x662736E  cmp rsi,rdi
    // 0x6627371  jne short 0x6627389
    // 0x6627373  jmp short 0x66273C8
    rdi = frame(0x16E8);
    if (rsi == rdi) goto loc_66273C8;

loc_6627389:
    // 0x6627380  add rsi,0x18
    // 0x6627384  cmp rsi,rdi
    // 0x6627387  je short 0x66273C1
    // 0x6627389  mov rcx,[rsi+0x10]
    // 0x662738D  test rcx,rcx
    // 0x6627390  je short 0x66273A3
    // 0x6627392  mov rax,[rcx]
    // 0x6627395  mov rax,[rax]
    // 0x6627398  mov edx,1
    // 0x662739D  call qword ptr [0xF99FFA0]
    // 0x66273A3  mov rcx,[rsi+8]
    // 0x66273A7  test rcx,rcx
    // 0x66273AA  je short 0x6627380
    // 0x66273AC  lock dec dword ptr [rcx+0xC]
    // 0x66273B0  jne short 0x6627380
    // 0x66273B2  mov rax,[rcx]
    // 0x66273B5  mov rax,[rax+8]
    // 0x66273B9  call qword ptr [0xF99FFA0]
    // 0x66273BF  jmp short 0x6627380
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_66273C1;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662739D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66273B9  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66273C1:
    // 0x66273C1  mov rsi,[rbp+0x16E0]
    rsi = frame(0x16E0);

loc_66273C8:
    // 0x66273C8  mov rdx,[rbp+0x16F0]
    // 0x66273CF  sub rdx,rsi
    rdx = frame(0x16F0);
    rdx -= rsi;
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66273FA  call 0xE935700

loc_66273FF:
    // ---------------------------------------------------------------- second pass sixth container: 0x66273FF..0x662753E
    // 0x66273FF  mov rsi,[rbp+0x1710]
    // 0x6627406  test rsi,rsi
    // 0x6627409  je 0x662749F
    rsi = frame(0x1710);
    if (rsi == 0) goto loc_662749F;

    // 0x662740F  mov rdi,[rbp+0x1718]
    // 0x6627416  cmp rsi,rdi
    // 0x6627419  jne short 0x6627429
    // 0x662741B  jmp short 0x6627468
    rdi = frame(0x1718);
    if (rsi == rdi) goto loc_6627468;

loc_6627429:
    // 0x6627420  add rsi,0x18
    // 0x6627424  cmp rsi,rdi
    // 0x6627427  je short 0x6627461
    // 0x6627429  mov rcx,[rsi+0x10]
    // 0x662742D  test rcx,rcx
    // 0x6627430  je short 0x6627443
    // 0x6627432  mov rax,[rcx]
    // 0x6627435  mov rax,[rax]
    // 0x6627438  mov edx,1
    // 0x662743D  call qword ptr [0xF99FFA0]
    // 0x6627443  mov rcx,[rsi+8]
    // 0x6627447  test rcx,rcx
    // 0x662744A  je short 0x6627420
    // 0x662744C  lock dec dword ptr [rcx+0xC]
    // 0x6627450  jne short 0x6627420
    // 0x6627452  mov rax,[rcx]
    // 0x6627455  mov rax,[rax+8]
    // 0x6627459  call qword ptr [0xF99FFA0]
    // 0x662745F  jmp short 0x6627420
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627461;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662743D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627459  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627461:
    // 0x6627461  mov rsi,[rbp+0x1710]
    rsi = frame(0x1710);

loc_6627468:
    // 0x6627468  mov rdx,[rbp+0x1720]
    // 0x662746F  sub rdx,rsi
    rdx = frame(0x1720);
    rdx -= rsi;
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662749A  call 0xE935700

loc_662749F:
    // ---------------------------------------------------------------- second pass seventh container: 0x662749F..0x66275DE
    // 0x662749F  mov rsi,[rbp+0x1800]
    // 0x66274A6  test rsi,rsi
    // 0x66274A9  je 0x662753F
    rsi = frame(0x1800);
    if (rsi == 0) goto loc_662753F;

    // 0x66274AF  mov rdi,[rbp+0x1808]
    // 0x66274B6  cmp rsi,rdi
    // 0x66274B9  jne short 0x66274C9
    // 0x66274BB  jmp short 0x6627508
    rdi = frame(0x1808);
    if (rsi == rdi) goto loc_6627508;

loc_66274C9:
    // 0x66274C0  add rsi,0x18
    // 0x66274C4  cmp rsi,rdi
    // 0x66274C7  je short 0x6627501
    // 0x66274C9  mov rcx,[rsi+0x10]
    // 0x66274CD  test rcx,rcx
    // 0x66274D0  je short 0x66274E3
    // 0x66274D2  mov rax,[rcx]
    // 0x66274D5  mov rax,[rax]
    // 0x66274D8  mov edx,1
    // 0x66274DD  call qword ptr [0xF99FFA0]
    // 0x66274E3  mov rcx,[rsi+8]
    // 0x66274E7  test rcx,rcx
    // 0x66274EA  je short 0x66274C0
    // 0x66274EC  lock dec dword ptr [rcx+0xC]
    // 0x66274F0  jne short 0x66274C0
    // 0x66274F2  mov rax,[rcx]
    // 0x66274F5  mov rax,[rax+8]
    // 0x66274F9  call qword ptr [0xF99FFA0]
    // 0x66274FF  jmp short 0x66274C0
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627501;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66274DD  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66274F9  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627501:
    // 0x6627501  mov rsi,[rbp+0x1800]
    rsi = frame(0x1800);

loc_6627508:
    // 0x6627508  mov rdx,[rbp+0x1810]
    // 0x662750F  sub rdx,rsi
    rdx = frame(0x1810);
    rdx -= rsi;
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662753A  call 0xE935700

loc_662753F:
    // ---------------------------------------------------------------- second pass eighth container: 0x662753F..0x662767E
    // 0x662753F  mov rsi,[rbp+0x1850]
    // 0x6627546  test rsi,rsi
    // 0x6627549  je 0x66275DF
    rsi = frame(0x1850);
    if (rsi == 0) goto loc_66275DF;

    // 0x662754F  mov rdi,[rbp+0x1858]
    // 0x6627556  cmp rsi,rdi
    // 0x6627559  jne short 0x6627569
    // 0x662755B  jmp short 0x66275A8
    rdi = frame(0x1858);
    if (rsi == rdi) goto loc_66275A8;

loc_6627569:
    // 0x6627560  add rsi,0x18
    // 0x6627564  cmp rsi,rdi
    // 0x6627567  je short 0x66275A1
    // 0x6627569  mov rcx,[rsi+0x10]
    // 0x662756D  test rcx,rcx
    // 0x6627570  je short 0x6627583
    // 0x6627572  mov rax,[rcx]
    // 0x6627575  mov rax,[rax]
    // 0x6627578  mov edx,1
    // 0x662757D  call qword ptr [0xF99FFA0]
    // 0x6627583  mov rcx,[rsi+8]
    // 0x6627587  test rcx,rcx
    // 0x662758A  je short 0x6627560
    // 0x662758C  lock dec dword ptr [rcx+0xC]
    // 0x6627590  jne short 0x6627560
    // 0x6627592  mov rax,[rcx]
    // 0x6627595  mov rax,[rax+8]
    // 0x6627599  call qword ptr [0xF99FFA0]
    // 0x662759F  jmp short 0x6627560
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_66275A1;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662757D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627599  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66275A1:
    // 0x66275A1  mov rsi,[rbp+0x1850]
    rsi = frame(0x1850);

loc_66275A8:
    // 0x66275A8  mov rdx,[rbp+0x1860]
    // 0x66275AF  sub rdx,rsi
    rdx = frame(0x1860);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66275DA  call 0xE935700

loc_66275DF:
    // ---------------------------------------------------------------- second pass ninth container: 0x66275DF..0x66277BE
    // 0x66275DF  mov rsi,[rbp+0x1880]
    // 0x66275E6  test rsi,rsi
    // 0x66275E9  je 0x662767F
    rsi = frame(0x1880);
    if (rsi == 0) goto loc_662767F;

    // 0x66275EF  mov rdi,[rbp+0x1888]
    // 0x66275F6  cmp rsi,rdi
    // 0x66275F9  jne short 0x6627609
    // 0x66275FB  jmp short 0x6627648
    rdi = frame(0x1888);
    if (rsi == rdi) goto loc_6627648;

loc_6627609:
    // 0x6627600  add rsi,0x18
    // 0x6627604  cmp rsi,rdi
    // 0x6627607  je short 0x6627641
    // 0x6627609  mov rcx,[rsi+0x10]
    // 0x662760D  test rcx,rcx
    // 0x6627610  je short 0x6627623
    // 0x6627612  mov rax,[rcx]
    // 0x6627615  mov rax,[rax]
    // 0x6627618  mov edx,1
    // 0x662761D  call qword ptr [0xF99FFA0]
    // 0x6627623  mov rcx,[rsi+8]
    // 0x6627627  test rcx,rcx
    // 0x662762A  je short 0x6627600
    // 0x662762C  lock dec dword ptr [rcx+0xC]
    // 0x6627630  jne short 0x6627600
    // 0x6627632  mov rax,[rcx]
    // 0x6627635  mov rax,[rax+8]
    // 0x6627639  call qword ptr [0xF99FFA0]
    // 0x662763F  jmp short 0x6627600
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627641;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662761D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627639  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627641:
    // 0x6627641  mov rsi,[rbp+0x1880]
    rsi = frame(0x1880);

loc_6627648:
    // 0x6627648  mov rdx,[rbp+0x1890]
    // 0x662764F  sub rdx,rsi
    rdx = frame(0x1890);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662767A  call 0xE935700

loc_662767F:
    // ---------------------------------------------------------------- second pass tenth container: 0x662767F..0x662785E
    // 0x662767F  mov rsi,[rbp+0x17A0]
    // 0x6627686  test rsi,rsi
    // 0x6627689  je 0x662771F
    rsi = frame(0x17A0);
    if (rsi == 0) goto loc_662771F;

    // 0x662768F  mov rdi,[rbp+0x17A8]
    // 0x6627696  cmp rsi,rdi
    // 0x6627699  jne short 0x66276A9
    // 0x662769B  jmp short 0x66276E8
    rdi = frame(0x17A8);
    if (rsi == rdi) goto loc_66276E8;

loc_66276A9:
    // 0x66276A0  add rsi,0x18
    // 0x66276A4  cmp rsi,rdi
    // 0x66276A7  je short 0x66276E1
    // 0x66276A9  mov rcx,[rsi+0x10]
    // 0x66276AD  test rcx,rcx
    // 0x66276B0  je short 0x66276C3
    // 0x66276B2  mov rax,[rcx]
    // 0x66276B5  mov rax,[rax]
    // 0x66276B8  mov edx,1
    // 0x66276BD  call qword ptr [0xF99FFA0]
    // 0x66276C3  mov rcx,[rsi+8]
    // 0x66276C7  test rcx,rcx
    // 0x66276CA  je short 0x66276A0
    // 0x66276CC  lock dec dword ptr [rcx+0xC]
    // 0x66276D0  jne short 0x66276A0
    // 0x66276D2  mov rax,[rcx]
    // 0x66276D5  mov rax,[rax+8]
    // 0x66276D9  call qword ptr [0xF99FFA0]
    // 0x66276DF  jmp short 0x66276A0
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_66276E1;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66276BD  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66276D9  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66276E1:
    // 0x66276E1  mov rsi,[rbp+0x17A0]
    rsi = frame(0x17A0);

loc_66276E8:
    // 0x66276E8  mov rdx,[rbp+0x17B0]
    // 0x66276EF  sub rdx,rsi
    rdx = frame(0x17B0);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662771A  call 0xE935700

loc_662771F:
    // ---------------------------------------------------------------- second pass eleventh container: 0x662771F..0x662785E
    // 0x662771F  mov rsi,[rbp+0x15B0]
    // 0x6627726  test rsi,rsi
    // 0x6627729  je 0x66277BF
    rsi = frame(0x15B0);
    if (rsi == 0) goto loc_66277BF;

    // 0x662772F  mov rdi,[rbp+0x15B8]
    // 0x6627736  cmp rsi,rdi
    // 0x6627739  jne short 0x6627749
    // 0x662773B  jmp short 0x6627788
    rdi = frame(0x15B8);
    if (rsi == rdi) goto loc_6627788;

loc_6627749:
    // 0x6627740  add rsi,0x18
    // 0x6627744  cmp rsi,rdi
    // 0x6627747  je short 0x6627781
    // 0x6627749  mov rcx,[rsi+0x10]
    // 0x662774D  test rcx,rcx
    // 0x6627750  je short 0x6627763
    // 0x6627752  mov rax,[rcx]
    // 0x6627755  mov rax,[rax]
    // 0x6627758  mov edx,1
    // 0x662775D  call qword ptr [0xF99FFA0]
    // 0x6627763  mov rcx,[rsi+8]
    // 0x6627767  test rcx,rcx
    // 0x662776A  je short 0x6627740
    // 0x662776C  lock dec dword ptr [rcx+0xC]
    // 0x6627770  jne short 0x6627740
    // 0x6627772  mov rax,[rcx]
    // 0x6627775  mov rax,[rax+8]
    // 0x6627779  call qword ptr [0xF99FFA0]
    // 0x662777F  jmp short 0x6627740
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627781;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662775D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627779  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627781:
    // 0x6627781  mov rsi,[rbp+0x15B0]
    rsi = frame(0x15B0);

loc_6627788:
    // 0x6627788  mov rdx,[rbp+0x15C0]
    // 0x662778F  sub rdx,rsi
    rdx = frame(0x15C0);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66277BA  call 0xE935700

loc_66277BF:
    // ---------------------------------------------------------------- second pass twelfth container: 0x66277BF..0x66278FE
    // 0x66277BF  mov rsi,[rbp+0x1420]
    // 0x66277C6  test rsi,rsi
    // 0x66277C9  je 0x662785F
    rsi = frame(0x1420);
    if (rsi == 0) goto loc_662785F;

    // 0x66277CF  mov rdi,[rbp+0x1428]
    // 0x66277D6  cmp rsi,rdi
    // 0x66277D9  jne short 0x66277E9
    // 0x66277DB  jmp short 0x6627828
    rdi = frame(0x1428);
    if (rsi == rdi) goto loc_6627828;

loc_66277E9:
    // 0x66277E0  add rsi,0x18
    // 0x66277E4  cmp rsi,rdi
    // 0x66277E7  je short 0x6627821
    // 0x66277E9  mov rcx,[rsi+0x10]
    // 0x66277ED  test rcx,rcx
    // 0x66277F0  je short 0x6627803
    // 0x66277F2  mov rax,[rcx]
    // 0x66277F5  mov rax,[rax]
    // 0x66277F8  mov edx,1
    // 0x66277FD  call qword ptr [0xF99FFA0]
    // 0x6627803  mov rcx,[rsi+8]
    // 0x6627807  test rcx,rcx
    // 0x662780A  je short 0x66277E0
    // 0x662780C  lock dec dword ptr [rcx+0xC]
    // 0x6627810  jne short 0x66277E0
    // 0x6627812  mov rax,[rcx]
    // 0x6627815  mov rax,[rax+8]
    // 0x6627819  call qword ptr [0xF99FFA0]
    // 0x662781F  jmp short 0x66277E0
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_6627821;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66277FD  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627819  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_6627821:
    // 0x6627821  mov rsi,[rbp+0x1420]
    rsi = frame(0x1420);

loc_6627828:
    // 0x6627828  mov rdx,[rbp+0x1430]
    // 0x662782F  sub rdx,rsi
    rdx = frame(0x1430);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662785A  call 0xE935700

loc_662785F:
    // ---------------------------------------------------------------- second pass thirteenth container: 0x662785F..0x6627AAD
    // 0x662785F  mov rsi,[rbp+0x11D0]
    // 0x6627866  test rsi,rsi
    // 0x6627869  je 0x66278FF
    rsi = frame(0x11D0);
    if (rsi == 0) goto loc_66278FF;

    // 0x662786F  mov rdi,[rbp+0x11D8]
    // 0x6627876  cmp rsi,rdi
    // 0x6627879  jne short 0x6627889
    // 0x662787B  jmp short 0x66278C8
    rdi = frame(0x11D8);
    if (rsi == rdi) goto loc_66278C8;

loc_6627889:
    // 0x6627880  add rsi,0x18
    // 0x6627884  cmp rsi,rdi
    // 0x6627887  je short 0x66278C1
    // 0x6627889  mov rcx,[rsi+0x10]
    // 0x662788D  test rcx,rcx
    // 0x6627890  je short 0x66278A3
    // 0x6627892  mov rax,[rcx]
    // 0x6627895  mov rax,[rax]
    // 0x6627898  mov edx,1
    // 0x662789D  call qword ptr [0xF99FFA0]
    // 0x66278A3  mov rcx,[rsi+8]
    // 0x66278A7  test rcx,rcx
    // 0x66278AA  je short 0x6627880
    // 0x66278AC  lock dec dword ptr [rcx+0xC]
    // 0x66278B0  jne short 0x6627880
    // 0x66278B2  mov rax,[rcx]
    // 0x66278B5  mov rax,[rax+8]
    // 0x66278B9  call qword ptr [0xF99FFA0]
    // 0x66278BF  jmp short 0x6627880
    while (true) {
        rsi += 0x18;
        if (rsi == rdi) goto loc_66278C1;
        rcx = mem(rsi + 0x10);
        if (rcx != 0) {
            rax = mem(rcx);
            rax = mem(rax);
            rdx = 1;
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662789D  call qword ptr [0xF99FFA0]
        }
        rcx = mem(rsi + 8);
        if (rcx != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
                rax = mem(rcx);
                rax = mem(rax + 8);
                reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66278B9  call qword ptr [0xF99FFA0]
            }
        }
    }

loc_66278C1:
    // 0x66278C1  mov rsi,[rbp+0x11D0]
    rsi = frame(0x11D0);

loc_66278C8:
    // 0x66278C8  mov rdx,[rbp+0x11E0]
    // 0x66278CF  sub rdx,rsi
    rdx = frame(0x11E0);
    rdx -= rsi;
    if (rdx >= 0x1000) {
        rax = mem(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) return 0x662DA3F;
        rdx += 0x27;
        rsi = rax;
    }
    rcx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66278FA  call 0xE935700

loc_66278FF:
    // ---------------------------------------------------------------- r12+0x18 processing: 0x66278FF..0x6627AAD
    // 0x66278FF  mov rdi,[r12+0x18]
    // 0x6627904  mov rcx,[rdi+0x4C8]
    // 0x662790B  mov rdx,[rdi+0x4D0]
    // 0x6627912  call 0x67594C0
    // 0x6627917  nop
    rdi = mem(r12 + 0x18);
    rcx = mem(rdi + 0x4C8);
    rdx = mem(rdi + 0x4D0);
    sub_67594c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6627912  call 0x67594C0

    // 0x6627918  mov rsi,rax
    // 0x662791B  mov rbx,[rdi+0x4D0]
    // 0x6627922  cmp rax,rbx
    // 0x6627925  je short 0x662795E
    rsi = rax;
    rbx = mem(rdi + 0x4D0);
    if (rax == rbx) goto loc_662795E;

    // 0x6627927  mov r14,rsi
    // 0x662792A  jmp short 0x6627939
    r14 = rsi;
    goto loc_6627939;

loc_6627939:
    // 0x6627930  add r14,0x10
    // 0x6627934  cmp r14,rbx
    // 0x6627937  je short 0x6627957
    // 0x6627939  mov rcx,[r14+8]
    // 0x662793D  test rcx,rcx
    // 0x6627940  je short 0x6627930
    // 0x6627942  lock dec dword ptr [rcx+0xC]
    // 0x6627946  jne short 0x6627930
    // 0x6627948  mov rax,[rcx]
    // 0x662794B  mov rax,[rax+8]
    // 0x662794F  call qword ptr [0xF99FFA0]
    // 0x6627955  jmp short 0x6627930
    while (true) {
        r14 += 0x10;
        if (r14 == rbx) goto loc_6627957;
        rcx = mem(r14 + 8);
        if (rcx == 0) continue;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
            rax = mem(rcx);
            rax = mem(rax + 8);
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x662794F  call qword ptr [0xF99FFA0]
        }
    }

loc_6627957:
    // 0x6627957  mov [rdi+0x4D0],rsi
    mem(rdi + 0x4D0) = rsi;

loc_662795E:
    // 0x662795E  mov rdi,[r12+0x18]
    // 0x6627963  mov rcx,[rdi+0x710]
    // 0x662796A  mov rdx,[rdi+0x718]
    // 0x6627971  call 0x67594C0
    // 0x6627976  nop
    rdi = mem(r12 + 0x18);
    rcx = mem(rdi + 0x710);
    rdx = mem(rdi + 0x718);
    sub_67594c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6627971  call 0x67594C0

    // 0x6627977  mov rsi,rax
    // 0x662797A  mov rbx,[rdi+0x718]
    // 0x6627981  cmp rax,rbx
    // 0x6627984  je short 0x66279BE
    rsi = rax;
    rbx = mem(rdi + 0x718);
    if (rax == rbx) goto loc_66279BE;

    // 0x6627986  mov r14,rsi
    // 0x6627989  jmp short 0x6627999
    r14 = rsi;
    goto loc_6627999;

loc_6627999:
    // 0x6627990  add r14,0x10
    // 0x6627994  cmp r14,rbx
    // 0x6627997  je short 0x66279B7
    // 0x6627999  mov rcx,[r14+8]
    // 0x662799D  test rcx,rcx
    // 0x66279A0  je short 0x6627990
    // 0x66279A2  lock dec dword ptr [rcx+0xC]
    // 0x66279A6  jne short 0x6627990
    // 0x66279A8  mov rax,[rcx]
    // 0x66279AB  mov rax,[rax+8]
    // 0x66279AF  call qword ptr [0xF99FFA0]
    // 0x66279B5  jmp short 0x6627990
    while (true) {
        r14 += 0x10;
        if (r14 == rbx) goto loc_66279B7;
        rcx = mem(r14 + 8);
        if (rcx == 0) continue;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
            rax = mem(rcx);
            rax = mem(rax + 8);
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66279AF  call qword ptr [0xF99FFA0]
        }
    }

loc_66279B7:
    // 0x66279B7  mov [rdi+0x718],rsi
    mem(rdi + 0x718) = rsi;

loc_66279BE:
    // 0x66279BE  mov rdi,[r12+0x18]
    // 0x66279C3  mov rcx,[rdi+0x958]
    // 0x66279CA  mov rdx,[rdi+0x960]
    // 0x66279D1  call 0x6759EA0
    // 0x66279D6  nop
    rdi = mem(r12 + 0x18);
    rcx = mem(rdi + 0x958);
    rdx = mem(rdi + 0x960);
    sub_6759ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66279D1  call 0x6759EA0

    // 0x66279D7  mov rsi,rax
    // 0x66279DA  mov rbx,[rdi+0x960]
    // 0x66279E1  cmp rax,rbx
    // 0x66279E4  je short 0x6627A1E
    rsi = rax;
    rbx = mem(rdi + 0x960);
    if (rax == rbx) goto loc_6627A1E;

    // 0x66279E6  mov r14,rsi
    // 0x66279E9  jmp short 0x66279F9
    r14 = rsi;
    goto loc_66279F9;

loc_66279F9:
    // 0x66279F0  add r14,0x10
    // 0x66279F4  cmp r14,rbx
    // 0x66279F7  je short 0x6627A17
    // 0x66279F9  mov rcx,[r14+8]
    // 0x66279FD  test rcx,rcx
    // 0x6627A00  je short 0x66279F0
    // 0x6627A02  lock dec dword ptr [rcx+0xC]
    // 0x6627A06  jne short 0x66279F0
    // 0x6627A08  mov rax,[rcx]
    // 0x6627A0B  mov rax,[rax+8]
    // 0x6627A0F  call qword ptr [0xF99FFA0]
    // 0x6627A15  jmp short 0x66279F0
    while (true) {
        r14 += 0x10;
        if (r14 == rbx) goto loc_6627A17;
        rcx = mem(r14 + 8);
        if (rcx == 0) continue;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
            rax = mem(rcx);
            rax = mem(rax + 8);
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627A0F  call qword ptr [0xF99FFA0]
        }
    }

loc_6627A17:
    // 0x6627A17  mov [rdi+0x960],rsi
    mem(rdi + 0x960) = rsi;

loc_6627A1E:
    // 0x6627A1E  mov rdi,[r12+0x18]
    // 0x6627A23  mov rcx,[rdi+0xE60]
    // 0x6627A2A  mov rdx,[rdi+0xE68]
    // 0x6627A31  call 0x67BF2C0
    // 0x6627A36  nop
    rdi = mem(r12 + 0x18);
    rcx = mem(rdi + 0xE60);
    rdx = mem(rdi + 0xE68);
    sub_67bf2c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6627A31  call 0x67BF2C0

    // 0x6627A37  mov rsi,rax
    // 0x6627A3A  mov rbx,[rdi+0xE68]
    // 0x6627A41  cmp rax,rbx
    // 0x6627A44  je short 0x6627A7E
    rsi = rax;
    rbx = mem(rdi + 0xE68);
    if (rax == rbx) goto loc_6627A7E;

    // 0x6627A46  mov r14,rsi
    // 0x6627A49  jmp short 0x6627A59
    r14 = rsi;
    goto loc_6627A59;

loc_6627A59:
    // 0x6627A50  add r14,0x10
    // 0x6627A54  cmp r14,rbx
    // 0x6627A57  je short 0x6627A77
    // 0x6627A59  mov rcx,[r14+8]
    // 0x6627A5D  test rcx,rcx
    // 0x6627A60  je short 0x6627A50
    // 0x6627A62  lock dec dword ptr [rcx+0xC]
    // 0x6627A66  jne short 0x6627A50
    // 0x6627A68  mov rax,[rcx]
    // 0x6627A6B  mov rax,[rax+8]
    // 0x6627A6F  call qword ptr [0xF99FFA0]
    // 0x6627A75  jmp short 0x6627A50
    while (true) {
        r14 += 0x10;
        if (r14 == rbx) goto loc_6627A77;
        rcx = mem(r14 + 8);
        if (rcx == 0) continue;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
            rax = mem(rcx);
            rax = mem(rax + 8);
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627A6F  call qword ptr [0xF99FFA0]
        }
    }

loc_6627A77:
    // 0x6627A77  mov [rdi+0xE68],rsi
    mem(rdi + 0xE68) = rsi;

loc_6627A7E:
    // 0x6627A7E  mov rdi,[r12+0x18]
    // 0x6627A83  mov rcx,[rdi+0x10C0]
    // 0x6627A8A  mov rdx,[rdi+0x10C8]
    // 0x6627A91  call 0x6759EA0
    // 0x6627A96  nop
    rdi = mem(r12 + 0x18);
    rcx = mem(rdi + 0x10C0);
    rdx = mem(rdi + 0x10C8);
    sub_6759ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6627A91  call 0x6759EA0

    // 0x6627A97  mov rsi,rax
    // 0x6627A9A  mov rbx,[rdi+0x10C8]
    // 0x6627AA1  cmp rax,rbx
    // 0x6627AA4  je short 0x6627ADE
    rsi = rax;
    rbx = mem(rdi + 0x10C8);
    if (rax == rbx) goto loc_6627ADE;

    // 0x6627AA6  mov r14,rsi
    // 0x6627AA9  jmp short 0x6627AB9
    r14 = rsi;
    goto loc_6627AB9;

loc_6627AB9:
    // 0x6627AB0  add r14,0x10
    // 0x6627AB4  cmp r14,rbx
    // 0x6627AB7  je short 0x6627AD7
    // 0x6627AB9  mov rcx,[r14+8]
    // 0x6627ABD  test rcx,rcx
    // 0x6627AC0  je short 0x6627AB0
    // 0x6627AC2  lock dec dword ptr [rcx+0xC]
    // 0x6627AC6  jne short 0x6627AB0
    // 0x6627AC8  mov rax,[rcx]
    // 0x6627ACB  mov rax,[rax+8]
    // 0x6627ACF  call qword ptr [0xF99FFA0]
    // 0x6627AD5  jmp short 0x6627AB0
    while (true) {
        r14 += 0x10;
        if (r14 == rbx) goto loc_6627AD7;
        rcx = mem(r14 + 8);
        if (rcx == 0) continue;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) == 0) {
            rax = mem(rcx);
            rax = mem(rax + 8);
            reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627ACF  call qword ptr [0xF99FFA0]
        }
    }

loc_6627AD7:
    // 0x6627AD7  mov [rdi+0x10C8],rsi
    mem(rdi + 0x10C8) = rsi;

loc_6627ADE:
    return 0x6627AB0; // fallthrough to next chunk (0x6627AB0)
}
}
}
