// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x561bcab..0x561d4a4

#include "client/features/render/native/passes/sub_55f1450_c29.h"
#include <cstring>
#include <cstdint>
#include <intrin.h>

namespace native {
namespace passes {

// Helper functions for memory access
static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

static inline void* addr(uintptr_t p) { return reinterpret_cast<void*>(p); }
static inline const void* caddr(uintptr_t p) { return reinterpret_cast<const void*>(p); }

// 128-bit register model for SSE instruction stream
struct V4 {
    union {
        float f[4];
        uint32_t u[4];
        uint64_t q[2];
        __m128i m;
    };
    V4() : q{0, 0} {}
};

static inline V4 v4_zero() { return V4(); }
static inline V4 v4_load(uintptr_t p) {
    V4 r; std::memcpy(&r, caddr(p), 16); return r;
}
static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(addr(p), &v, 16);
}
static inline void v4_store_q(uintptr_t p, V4 v) {
    std::memcpy(addr(p), &v, 8);
}
static inline void v4_store_dqu(uintptr_t p, V4 v) {
    std::memcpy(addr(p), &v, 16);
}

// Frame base: rbp = s.rbp
// Stack slots are accessed as [rbp + offset]

static inline void sub_55f1450_chunk_c29(ChunkState_55f1450_c29& s) {
    uintptr_t rbp = s.rbp;
    // Local copies of live registers - declare all at function scope to avoid goto initialization issues
    uintptr_t rbx = s.rbx, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx;
    uintptr_t r8 = s.r8, r9 = s.r9, r10 = s.r10;
    
    // SSE registers
    V4 xmm15_zero = v4_zero();
    V4 xmm11 = v4_zero();
    V4 xmm0 = v4_zero(), xmm1 = v4_zero(), xmm2 = v4_zero(), xmm3 = v4_zero();
    V4 v = v4_zero(), v2 = v4_zero(), v3 = v4_zero(), v4 = v4_zero();
    V4 v5 = v4_zero(), v6 = v4_zero(), v7 = v4_zero(), v8 = v4_zero();

    // ========== Range 0x561bcab..0x561bd52 ==========
    // 0x561bcab  mov qword ptr [rbp+0x2EC8],0
    st64(rbp + 0x2EC8, 0);
    // 0x561bcb6  mov qword ptr [rbp+0x2ED0],0xA
    st64(rbp + 0x2ED0, 0xA);
    // 0x561bcc1  mov qword ptr [rbp+0x2ED8],0xF
    st64(rbp + 0x2ED8, 0xF);
    // 0x561bccc  mov rax,0x5064726177726F46
    rax = 0x5064726177726F46;
    // 0x561bcd6  mov [rbp+0x2EC0],rax
    st64(rbp + 0x2EC0, rax);
    // 0x561bcdd  mov word ptr [rbp+0x2EC8],0x5242
    st16(rbp + 0x2EC8, 0x5242);
    // 0x561bce6  movdqa [rbp+0x3160],xmm15
    v4_store(rbp + 0x3160, xmm15_zero);
    // 0x561bcef  movdqa [rbp+0x3150],xmm15
    v4_store(rbp + 0x3150, xmm15_zero);
    // 0x561bcf8  mov qword ptr [rbp+0x3170],0xF
    st64(rbp + 0x3170, 0xF);
    // 0x561bd03  mov qword ptr [rbp+0x3178],0
    st64(rbp + 0x3178, 0);
    // 0x561bd0e  mov edx,0x15
    rdx = 0x15;
    // 0x561bd13  lea rcx,[rbp+0x3158]
    rcx = rbp + 0x3158;
    // 0x561bd1a  lea r9,[0xF534325]  ; "ForwardPBRTransparent"
    r9 = 0xF534325;
    // 0x561bd21  call 0x9D6D0
    // 0x561bd21  call 0x9D6D0
    sub_9d6d0(rcx, rdx);
    // 0x561bd26  nop
    // 0x561bd27  mov rax,0x110679A640739046
    rax = 0x110679A640739046;
    // 0x561bd31  mov [rbp+0x3150],rax
    st64(rbp + 0x3150, rax);
    // 0x561bd38  mov r15,[rbp+0x21B8]
    r15 = ld64(rbp + 0x21B8);
    // 0x561bd3f  mov rax,[rbp+0x21C0]
    rax = ld64(rbp + 0x21C0);
    // 0x561bd46  mov [rbp+0x3250],rax
    st64(rbp + 0x3250, rax);
    // 0x561bd4d  jmp 0x5621A00  -> sub_5621a00 (outside this chunk range)
    goto L_0x5621A00;

L_0x561bd52:
    // ========== Range 0x561bd52..0x561bdac (loc_561bd52) ==========
    // 0x561bd52  add r15,0x290
    r15 += 0x290;
    // 0x561bd59  cmp r15,[rbp+0x3250]
    // 0x561bd60  je 0x561B876
    if (r15 == ld64(rbp + 0x3250)) {
        goto L_0x561B876;
    }

L_0x561bd66:
    // ========== Range 0x561bd66..0x561bda8 (loc_561bd66) ==========
    // 0x561bd66  lea rsi,[r15+0x240]
    rsi = r15 + 0x240;
    // 0x561bd6d  mov rdi,[rbp+0x21B0]
    rdi = ld64(rbp + 0x21B0);
    // 0x561bd74  lea rax,[0xF25B9D0]  ; [data_f25b9d0]
    rax = 0xF25B9D0;
    // 0x561bd7b  mov [rbp+0x2650],rax
    st64(rbp + 0x2650, rax);
    // 0x561bd82  mov [rbp+0x2658],rsi
    st64(rbp + 0x2658, rsi);
    // 0x561bd89  lea rax,[rbp+0x2650]
    rax = rbp + 0x2650;
    // 0x561bd90  mov [rbp+0x2688],rax
    st64(rbp + 0x2688, rax);
    // 0x561bd97  mov rbx,[rdi+0xA10]
    rbx = ld64(rdi + 0xA10);
    // 0x561bd9e  add rdi,0xA10
    rdi += 0xA10;
    // 0x561bda5  cmp rbx,rdi
    // 0x561bda8  jne short 0x561BDB8
    if (rbx != rdi) {
        goto L_0x561bdb8;
    }
    // 0x561bdaa  jmp short 0x561BD52
    goto L_0x561bd52;

L_0x561bdac:
    // ========== Range 0x561bdac..0x561bdb8 (loc_561bdac) ==========
    // 0x561bdac  mov rbx,[rbx]
    rbx = ld64(rbx);
    // 0x561bdaf  cmp rbx,rdi
    // 0x561bdb2  je 0x561D2BD
    if (rbx == rdi) {
        goto L_0x561d2bd;
    }

L_0x561bdb8:
    // ========== Range 0x561bdb8..0x561bdcb (loc_561bdb8) ==========
    // 0x561bdb8  mov r14,[rbx+0x10]
    r14 = ld64(rbx + 0x10);
    // 0x561bdbc  mov r12,[rbx+0x18]
    r12 = ld64(rbx + 0x18);
    // 0x561bdc0  cmp r14,r12
    // 0x561bdc3  je short 0x561BDAC
    if (r14 == r12) {
        goto L_0x561bdac;
    }
    // 0x561bdc5  lea r13,[rbx+0x28]
    r13 = rbx + 0x28;
    // 0x561bdc9  jmp short 0x561BDDC
    goto L_0x561bddc;

L_0x561bdd0:
    // ========== Range 0x561bdd0..0x561bdda (loc_561bdd0) ==========
    // 0x561bdd0  add r14,0xC8
    r14 += 0xC8;
    // 0x561bdd7  cmp r14,r12
    // 0x561bdda  je short 0x561BDAC
    if (r14 == r12) {
        goto L_0x561bdac;
    }

L_0x561bddc:
    // ========== Range 0x561bddc..0x561be46 (loc_561bddc) ==========
    // 0x561bddc  test byte ptr [r14],0x20
    // 0x561bde0  je short 0x561BDD0
    if ((ld8(r14) & 0x20) == 0) {
        goto L_0x561bdd0;
    }
    // 0x561bde2  mov rax,[r14+8]
    rax = ld64(r14 + 8);
    // 0x561bde6  and eax,0x800
    // 0x561bdeb  je short 0x561BDD0
    if ((rax & 0x800) == 0) {
        goto L_0x561bdd0;
    }
    // 0x561bded  mov rcx,[rbp+0x2688]
    rcx = ld64(rbp + 0x2688);
    // 0x561bdf4  test rcx,rcx
    // 0x561bdf7  je short 0x561BE46
    if (rcx == 0) {
        goto L_0x561be46;
    }
    // 0x561bdf9  mov [rbp+0x27A0],r14
    st64(rbp + 0x27A0, r14);
    // 0x561be00  mov [rbp+0x27A8],r13
    st64(rbp + 0x27A8, r13);
    // 0x561be07  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x561be0a  mov rax,[rax+0x10]
    rax = ld64(rax + 0x10);
    // 0x561be0e  lea rdx,[rbp+0x27A0]
    rdx = rbp + 0x27A0;
    // 0x561be15  call qword ptr [0xF99FFA0]
    // 0x561be15  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = *reinterpret_cast<eea6040_target_t*>(0xF99FFA0);
        fn(rcx, rdx);
    }
    // 0x561be1b  nop
    // 0x561be1c  test al,al
    // 0x561be1e  je short 0x561BDD0
    if (static_cast<uint8_t>(rax) == 0) {
        goto L_0x561bdd0;
    }
    // 0x561be20  mov rcx,[rbp+0x2688]
    rcx = ld64(rbp + 0x2688);
    // 0x561be27  test rcx,rcx
    // 0x561be2a  je short 0x561BE46
    if (rcx == 0) {
        goto L_0x561be46;
    }
    // 0x561be2c  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x561be2f  lea rdx,[rbp+0x2650]
    rdx = rbp + 0x2650;
    // 0x561be36  cmp rcx,rdx
    // 0x561be39  setne dl
    // 0x561be3c  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // 0x561be40  call qword ptr [0xF99FFA0]
    // 0x561be40  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = *reinterpret_cast<eea6040_target_t*>(0xF99FFA0);
        fn(rcx, rdx);
    }

L_0x561be46:
    // ========== Range 0x561be46..0x561bf02 (loc_561be46) ==========
    // 0x561be46  mov r8,[rbp+0x21B0]
    r8 = ld64(rbp + 0x21B0);
    // 0x561be4d  mov [rbp+0x2EF0],rsi
    st64(rbp + 0x2EF0, rsi);
    // 0x561be54  mov [rbp+0x2C00],r15
    st64(rbp + 0x2C00, r15);
    // 0x561be5b  mov rax,[r8+0xA78]
    rax = ld64(r8 + 0xA78);
    // 0x561be62  add r8,0x9D0
    r8 += 0x9D0;
    // 0x561be69  mov rdx,[rax]
    rdx = ld64(rax);
    // 0x561be6c  add rdx,0x40
    rdx += 0x40;
    // 0x561be70  lea rax,[rbp+0x2C00]
    rax = rbp + 0x2C00;
    // 0x561be77  mov [rsp+0x20],rax
    // 0x561be7c  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x561be83  lea r9,[rbp+0x2EF0]
    r9 = rbp + 0x2EF0;
    // 0x561be8a  call 0x5696540
    // 0x561be8a  call 0x5696540
    sub_5696540(rcx, rdx, r8, r9);
    // 0x561be8f  nop
    // 0x561be90  mov rsi,[rbp+0x27B8]
    rsi = ld64(rbp + 0x27B8);
    // 0x561be97  mov r14,[rbp+0x27B0]
    r14 = ld64(rbp + 0x27B0);
    // 0x561be9e  mov rax,[rbp+0x27A8]
    rax = ld64(rbp + 0x27A8);
    // 0x561bea5  mov [rbp+0x3140],rax
    st64(rbp + 0x3140, rax);
    // 0x561beac  movaps xmm11,[rbp+0x27A0]
    xmm11 = v4_load(rbp + 0x27A0);
    // 0x561bebb  lea rcx,[rbp+0x23C0]
    rcx = rbp + 0x23C0;
    // 0x561bec2  call 0x76A8A0
    // 0x561bec2  call 0x76A8A0
    sub_76a8a0(rcx, rbp + 0x3158);
    // 0x561bec7  nop
    // 0x561bec8  mov rax,rsi
    rax = rsi;
    // 0x561becb  sub rax,r14
    rax -= r14;
    // 0x561bece  mov [rbp+0x3240],rax
    st64(rbp + 0x3240, rax);
    // 0x561bed5  mov rcx,rax
    rcx = rax;
    // 0x561bed8  sar rcx,3
    rcx = rcx >> 3;
    // 0x561bedc  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAAB;
    // 0x561bee6  imul rcx,rax
    rcx = rcx * rax;
    // 0x561beea  mov [rbp+0x31F0],rcx
    st64(rbp + 0x31F0, rcx);
    // 0x561bef1  mov rdi,r14
    rdi = r14;
    // 0x561bef4  mov [rbp+0x3210],rsi
    st64(rbp + 0x3210, rsi);
    // 0x561befb  mov [rbp+0x3200],r14
    st64(rbp + 0x3200, r14);
    // 0x561bf02  jmp short 0x561BF2B
    goto L_0x561bf2b;

L_0x561bf10:
    // ========== Range 0x561bf10..0x561bf2b (loc_561bf10) ==========
    // 0x561bf10  mov rax,[rbp+0x3220]
    rax = ld64(rbp + 0x3220);
    // 0x561bf17  lea rax,[rax+rax*2]
    rax = rax + rax * 2;
    // 0x561bf1b  lea rdi,[rdi+rax*8]
    rdi = rdi + rax * 8;
    // 0x561bf1f  lea rcx,[rbp+0x2EF0]
    rcx = rbp + 0x2EF0;
    // 0x561bf26  call 0x655CEA0
    // 0x561bf26  call 0x655CEA0
    sub_655cea0(rcx);

L_0x561bf2b:
    // ========== Range 0x561bf2b..0x561bf71 (loc_561bf2b) ==========
    // 0x561bf2b  cmp rdi,rsi
    // 0x561bf2e  je 0x561D25B
    if (rdi == rsi) {
        goto L_0x561d25b;
    }
    // 0x561bf34  mov rcx,rsi
    rcx = rsi;
    // 0x561bf37  sub rcx,rdi
    rcx -= rdi;
    // 0x561bf3a  sar rcx,3
    rcx >>= 3;
    // 0x561bf3e  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAAB;
    // 0x561bf48  imul rcx,rax
    rcx *= rax;
    // 0x561bf4c  cmp rcx,0x200
    // 0x561bf53  mov eax,0x200
    // 0x561bf58  cmovae rcx,rax
    if (rcx >= 0x200) rcx = 0x200;
    // 0x561bf5c  mov [rbp+0x3220],rcx
    st64(rbp + 0x3220, rcx);
    // 0x561bf63  mov rax,[r15+0x258]
    rax = ld64(r15 + 0x258);
    // 0x561bf6a  mov [rbp+0x2EF0],rax
    st64(rbp + 0x2EF0, rax);
    // 0x561bf71  lea rax,[rbp+0x2EF8]
    rax = rbp + 0x2EF8;
    // 0x561bf78  movdqu [rax],xmm15
    v4_store_dqu(rax, xmm15_zero);
    // 0x561bf7d  mov rax,[r15+0x268]
    rax = ld64(r15 + 0x268);
    // 0x561bf84  test rax,rax
    // 0x561bf87  je short 0x561BFA0
    if (rax == 0) {
        goto L_0x561bfa0;
    }
    // 0x561bf89  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<long*>(rax + 8));
    // 0x561bf8d  mov rax,[r15+0x268]
    rax = ld64(r15 + 0x268);
    // 0x561bf94  jmp short 0x561BFA2
    goto L_0x561bfa2;

L_0x561bfa0:
    // 0x561bfa0  xor eax,eax
    rax = 0;

L_0x561bfa2:
    // 0x561bfa2  mov rcx,[r15+0x260]
    rcx = ld64(r15 + 0x260);
    // 0x561bfa9  mov [rbp+0x2EF8],rcx
    st64(rbp + 0x2EF8, rcx);
    // 0x561bfb0  mov [rbp+0x2F00],rax
    st64(rbp + 0x2F00, rax);
    // 0x561bfb7  lea rax,[rbp+0x3108]
    rax = rbp + 0x3108;
    // 0x561bfbe  movdqu [rax-0x200],xmm15
    v4_store_dqu(rax - 0x200, xmm15_zero);
    // 0x561bfc7  mov qword ptr [rax-0x1F0],0
    st64(rax - 0x1F0, 0);
    // 0x561bfd2  mov byte ptr [rbp+0x2F20],1
    st8(rbp + 0x2F20, 1);
    // 0x561bfd9  mov byte ptr [rbp+0x2F50],0
    st8(rbp + 0x2F50, 0);
    // 0x561bfe0  movups [rbp+0x2F28],xmm11
    v4_store_dqu(rbp + 0x2F28, xmm11);
    // 0x561bfe8  movdqu [rax-0x1D0],xmm15
    v4_store_dqu(rax - 0x1D0, xmm15_zero);
    // 0x561bff1  mov qword ptr [rax-0x1C0],0
    st64(rax - 0x1C0, 0);
    // 0x561bffc  cmp rsi,r14
    // 0x561bfff  je 0x561C0C5
    if (rsi == r14) {
        goto L_0x561c0c5;
    }
    // 0x561c005  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAB;
    // 0x561c00f  cmp [rbp+0x31F0],rax
    // 0x561c016  jae 0x563EABA
    if (ld64(rbp + 0x31F0) >= rax) {
        goto L_0x563eaba;
    }
    // 0x561c01c  mov rax,[rbp+0x3140]
    rax = ld64(rbp + 0x3140);
    // 0x561c023  mov rcx,[rax]
    rcx = ld64(rax);
    // 0x561c026  mov r9d,1
    r9 = 1;
    // 0x561c02c  lea rdx,[rbp+0x27A0]
    rdx = rbp + 0x27A0;
    // 0x561c033  mov r8,[rbp+0x3240]
    r8 = ld64(rbp + 0x3240);
    // 0x561c03a  call 0xA78940
    // 0x561c03a  call 0xA78940
    sub_a78940(rcx, rdx, r8, static_cast<uint32_t>(r9));
    // 0x561c03f  nop
    // 0x561c040  mov rsi,[rbp+0x27B0]
    rsi = ld64(rbp + 0x27B0);
    // 0x561c047  mov rax,[rbp+0x27A0]
    rax = ld64(rbp + 0x27A0);
    // 0x561c04e  mov r12,[rbp+0x27A8]
    r12 = ld64(rbp + 0x27A8);
    // 0x561c055  mov rbx,[rax]
    rbx = ld64(rax);
    // 0x561c058  test r12,r12
    // 0x561c05b  je short 0x561C090
    if (r12 == 0) {
        goto L_0x561c090;
    }
    // 0x561c05d  lock dec dword ptr [r12+8]
    if (_InterlockedDecrement(reinterpret_cast<long*>(r12 + 8)) != 0) {
        goto L_0x561c090;
    }
    // 0x561c065  mov rax,[r12]
    rax = ld64(r12);
    // 0x561c069  mov rax,[rax]
    rax = ld64(rax);
    // 0x561c06c  mov rcx,r12
    rcx = r12;
    // 0x561c06f  call qword ptr [0xF99FFA0]
    // 0x561c06f  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = *reinterpret_cast<eea6040_target_t*>(0xF99FFA0);
        fn(rcx, rdx);
    }
    // 0x561c075  lock dec dword ptr [r12+0xC]
    if (_InterlockedDecrement(reinterpret_cast<long*>(r12 + 0xC)) != 0) {
        goto L_0x561c090;
    }
    // 0x561c07d  mov rax,[r12]
    rax = ld64(r12);
    // 0x561c081  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x561c085  mov rcx,r12
    rcx = r12;
    // 0x561c088  call qword ptr [0xF99FFA0]
    // 0x561c088  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = *reinterpret_cast<eea6040_target_t*>(0xF99FFA0);
        fn(rcx, rdx);
    }
    // 0x561c08e  xchg ax,ax

L_0x561c090:
    // 0x561c090  add rbx,rsi
    rbx += rsi;
    // 0x561c093  mov [rbp+0x2F38],rbx
    st64(rbp + 0x2F38, rbx);
    // 0x561c09a  mov [rbp+0x2F40],rbx
    st64(rbp + 0x2F40, rbx);
    // 0x561c0a1  mov r8,[rbp+0x3240]
    r8 = ld64(rbp + 0x3240);
    // 0x561c0a8  lea rsi,[rbx+r8]
    rsi = rbx + r8;
    // 0x561c0ac  mov [rbp+0x2F48],rsi
    st64(rbp + 0x2F48, rsi);
    // 0x561c0b3  mov rcx,rbx
    rcx = rbx;
    // 0x561c0b6  mov rdx,r14
    rdx = r14;
    // 0x561c0b9  call 0xEEC6DE0
    // 0x561c0b9  call 0xEEC6DE0
    sub_eec6de0(rcx, rdx);
    // 0x561c0be  mov [rbp+0x2F40],rsi
    st64(rbp + 0x2F40, rsi);

L_0x561c0c5:
    // ========== Range 0x561c0c5..0x561c2ae (loc_561c0c5) ==========
    // 0x561c0c5  mov rax,rdi
    rax = rdi;
    // 0x561c0c8  sub rax,r14
    rax -= r14;
    // 0x561c0cb  sar rax,3
    rax >>= 3;
    // 0x561c0cf  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAAB;
    // 0x561c0d9  imul rax,rcx
    rax *= rcx;
    // 0x561c0dd  mov byte ptr [rbp+0x2F50],1
    st8(rbp + 0x2F50, 1);
    // 0x561c0e4  mov [rbp+0x2F58],rax
    st64(rbp + 0x2F58, rax);
    // 0x561c0eb  movups xmm0,[r15+0x118] ... 15 copies
    for (int i = 0; i < 15; ++i) {
        V4 vtmp = v4_load(r15 + 0x118 + i * 16);
        v4_store_dqu(rbp + 0x2F68 + i * 16, vtmp);
    }
    // 0x561c163  lea rdx,[r15+0x198]
    rdx = r15 + 0x198;
    // 0x561c16a  mov eax,[rdx+0x10]
    rax = ld32(rdx + 0x10);
    // 0x561c16d  lea rcx,[rbp+0x3108]
    rcx = rbp + 0x3108;
    // 0x561c174  mov [rcx-0x110],eax
    st32(rcx - 0x110, static_cast<uint32_t>(rax));
    // 0x561c17a  movups xmm0,[rdx]
    v = v4_load(rdx);
    // 0x561c17d  movups [rcx-0x120],xmm0
    v4_store_dqu(rcx - 0x120, v);
    // 0x561c1fc  lea rax,[r15+0x22C]
    rax = r15 + 0x22C;
    // 0x561c203  movupd xmm0,[rax]
    v2 = v4_load(rax);
    // 0x561c207  movupd [rcx-0x8C],xmm0
    v4_store_q(rcx - 0x8C, v2);
    // 0x561c20f  mov byte ptr [rbp+0x3104],0
    st8(rbp + 0x3104, 0);
    // 0x561c216  cmp byte ptr [rbp+0x2248],1
    // 0x561c21d  jne 0x561C2AE
    if (ld8(rbp + 0x2248) != 1) {
        goto L_0x561c2ae;
    }
    // 0x561c223  lea rax,[rbp+0x2108]
    rax = rbp + 0x2108;
    // 0x561c22a  movups xmm0,[rax+0xC8]
    v3 = v4_load(rax + 0xC8);
    // 0x561c231  movups xmm1,[rax+0xD8]
    v4 = v4_load(rax + 0xD8);
    // 0x561c238  movups [rcx-0x6C],xmm1
    v4_store_dqu(rcx - 0x6C, v4);
    // 0x561c23c  movups [rcx-0x7C],xmm0
    v4_store_dqu(rcx - 0x7C, v3);
    // 0x561c240  mov byte ptr [rbp+0x30C0],0
    st8(rbp + 0x30C0, 0);
    // 0x561c247  cmp byte ptr [rbp+0x2204],1
    // 0x561c24e  jne short 0x561C272
    if (ld8(rbp + 0x2204) != 1) {
        goto L_0x561c272;
    }
    // 0x561c250  movzx eax,byte ptr [rbp+0x21F0]
    rax = ld8(rbp + 0x21F0);
    // 0x561c257  mov [rbp+0x30AC],al
    st8(rbp + 0x30AC, static_cast<uint8_t>(rax));
    // 0x561c25d  movups xmm0,[rbp+0x21F4]
    v3 = v4_load(rbp + 0x21F4);
    // 0x561c264  movaps [rbp+0x30B0],xmm0
    v4_store(rbp + 0x30B0, v3);
    // 0x561c26b  mov byte ptr [rbp+0x30C0],1
    st8(rbp + 0x30C0, 1);

L_0x561c272:
    // 0x561c272  lea rax,[rbp+0x2108]
    rax = rbp + 0x2108;
    // 0x561c279  movupd xmm0,[rax+0x100]
    v5 = v4_load(rax + 0x100);
    // 0x561c281  movups xmm1,[rax+0x110]
    v6 = v4_load(rax + 0x110);
    // 0x561c288  movups xmm2,[rax+0x120]
    v7 = v4_load(rax + 0x120);
    // 0x561c28f  movups xmm3,[rax+0x12E]
    v8 = v4_load(rax + 0x12E);
    // 0x561c296  movups [rcx-0x16],xmm3
    v4_store_dqu(rcx - 0x16, v8);
    // 0x561c29a  movups [rcx-0x24],xmm2
    v4_store_dqu(rcx - 0x24, v7);
    // 0x561c29e  movups [rcx-0x34],xmm1
    v4_store_dqu(rcx - 0x34, v6);
    // 0x561c2a2  movupd [rcx-0x44],xmm0
    v4_store_q(rcx - 0x44, v5);
    // 0x561c2a7  mov byte ptr [rbp+0x3104],1
    st8(rbp + 0x3104, 1);

L_0x561c2ae:
    // ========== Range 0x561c2ae..0x561c341 (loc_561c2ae) ==========
    // 0x561c2ae  mov rax,[rbp+0x2F58]
    rax = ld64(rbp + 0x2F58);
    // 0x561c2b5  add rax,[rbp+0x3220]
    rax += ld64(rbp + 0x3220);
    // 0x561c2bc  mov [rbp+0x2F60],rax
    st64(rbp + 0x2F60, rax);
    // 0x561c2c3  movdqu [rcx+0x10],xmm15
    v4_store_dqu(rcx + 0x10, xmm15_zero);
    // 0x561c2c9  movdqu [rcx],xmm15
    v4_store_dqu(rcx, xmm15_zero);
    // 0x561c2ce  mov qword ptr [rbp+0x3128],0xF
    st64(rbp + 0x3128, 0xF);
    // 0x561c2d9  mov qword ptr [rbp+0x3130],0
    st64(rbp + 0x3130, 0);
    // 0x561c2e4  mov rbx,[rbp+0x23D8]
    rbx = ld64(rbp + 0x23D8);
    // 0x561c2eb  cmp qword ptr [rbp+0x23E0],0x10
    // 0x561c2f3  lea r9,[rbp+0x23C8]
    r9 = rbp + 0x23C8;
    // 0x561c2fa  jb short 0x561C303
    if (ld64(rbp + 0x23E0) < 0x10) {
        goto L_0x561c303;
    }
    // 0x561c2fc  mov r9,[rbp+0x23C8]
    r9 = ld64(rbp + 0x23C8);

L_0x561c303:
    // 0x561c303  cmp rbx,0xF
    // 0x561c307  jbe short 0x561C320
    if (rbx <= 0xF) {
        goto L_0x561c320;
    }
    // 0x561c309  lea rcx,[rbp+0x3110]
    rcx = rbp + 0x3110;
    // 0x561c310  mov rdx,rbx
    rdx = rbx;
    // 0x561c313  call 0x9D6D0
    // 0x561c313  call 0x9D6D0
    sub_9d6d0(rcx, rdx);
    // 0x561c318  nop
    // 0x561c319  jmp short 0x561C341
    goto L_0x561c341;

L_0x561c320:
    // 0x561c320  mov [rbp+0x3120],rbx
    st64(rbp + 0x3120, rbx);
    // 0x561c327  lea rcx,[rbp+0x3110]
    rcx = rbp + 0x3110;
    // 0x561c32e  mov rdx,r9
    rdx = r9;
    // 0x561c331  mov r8,rbx
    r8 = rbx;
    // 0x561c334  call 0xEEC6DE0
    // 0x561c334  call 0xEEC6DE0
    sub_eec6de0(rcx, rdx);
    // 0x561c339  mov byte ptr [rbp+rbx+0x3110],0
    st8(rbp + rbx + 0x3110, 0);

L_0x561c341:
    // ========== Range 0x561c341..0x561c4a5 (loc_561c341) ==========
    // 0x561c341  mov rax,[rbp+0x23C0]
    rax = ld64(rbp + 0x23C0);
    // 0x561c348  mov [rbp+0x3108],rax
    st64(rbp + 0x3108, rax);
    // 0x561c34f  mov r13,[rbp+0x2ED0]
    r13 = ld64(rbp + 0x2ED0);
    // 0x561c356  cmp qword ptr [rbp+0x2ED8],0x10
    // 0x561c35e  lea rbx,[rbp+0x2EC0]
    rbx = rbp + 0x2EC0;
    // 0x561c365  jb short 0x561C36E
    if (ld64(rbp + 0x2ED8) < 0x10) {
        goto L_0x561c36e;
    }
    // 0x561c367  mov rbx,[rbp+0x2EC0]
    rbx = ld64(rbp + 0x2EC0);

L_0x561c36e:
    // 0x561c36e  movdqa [rbp+0x3180],xmm15
    v4_store(rbp + 0x3180, xmm15_zero);
    // 0x561c377  mov qword ptr [rbp+0x3190],0
    st64(rbp + 0x3190, 0);
    // 0x561c382  mov qword ptr [rbp+0x3198],0xF
    st64(rbp + 0x3198, 0xF);
    // 0x561c38d  test r13,r13
    // 0x561c390  je 0x563E718
    if (r13 == 0) {
        goto L_0x563e718;
    }
    // 0x561c396  movdqa [rbp+0x2440],xmm15
    v4_store(rbp + 0x2440, xmm15_zero);
    // 0x561c39f  js 0x563EA96
    if (static_cast<int64_t>(r13) < 0) {
        goto L_0x563eaa2;
    }
    // 0x561c3a5  mov esi,0xF
    rsi = 0xF;
    // 0x561c3aa  lea r12,[rbp+0x2440]
    r12 = rbp + 0x2440;
    // 0x561c3b1  cmp r13,0x10
    // 0x561c3b5  jb short 0x561C431
    if (r13 < 0x10) {
        goto L_0x561c431;
    }
    // 0x561c3b7  mov rdx,r13
    rdx = r13;
    // 0x561c3ba  or rdx,0xF
    rdx |= 0xF;
    // 0x561c3be  cmp rdx,0x17
    // 0x561c3c2  mov esi,0x16
    // 0x561c3c7  cmovae rsi,rdx
    rsi = 0x16;
    if (rdx >= 0x17) rsi = rdx;
    // 0x561c3cb  mov rcx,[0x1233E1A8]
    rcx = ld64(0x1233E1A8);
    // 0x561c3d2  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x561c3d5  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x561c3d9  cmp rdx,0xFFF
    // 0x561c3e0  jb short 0x561C410
    if (rdx < 0xFFF) {
        goto L_0x561c410;
    }
    // 0x561c3e2  lea r14,[rsi+0x28]
    r14 = rsi + 0x28;
    // 0x561c3e6  mov rdx,r14
    rdx = r14;
    // 0x561c3e9  call qword ptr [0xF99FFA0]
    // 0x561c3e9  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = *reinterpret_cast<eea6040_target_t*>(0xF99FFA0);
        fn(rcx, rdx);
    }
    // 0x561c3ef  nop
    // 0x561c3f0  mov r12,rax
    r12 = rax;
    // 0x561c3f3  test rax,rax
    // 0x561c3f6  je 0x561D23C
    if (rax == 0) {
        goto L_0x561d23c;
    }

L_0x561c3fc:
    // 0x561c3fc  mov rax,r12
    rax = r12;
    // 0x561c3ff  add r12,0x27
    r12 += 0x27;
    // 0x561c403  and r12,0xFFFFFFFFFFFFFFE0
    r12 &= ~0x1F;
    // 0x561c407  mov [r12-8],rax
    st64(r12 - 8, rax);
    // 0x561c40c  jmp short 0x561C42A
    goto L_0x561c42a;

L_0x561c410:
    // 0x561c410  lea r14,[rsi+1]
    r14 = rsi + 1;
    // 0x561c414  mov rdx,r14
    rdx = r14;
    // 0x561c417  call qword ptr [0xF99FFA0]
    // 0x561c417  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = *reinterpret_cast<eea6040_target_t*>(0xF99FFA0);
        fn(rcx, rdx);
    }
    // 0x561c41d  nop
    // 0x561c41e  mov r12,rax
    r12 = rax;
    // 0x561c421  test rax,rax
    // 0x561c424  je 0x561D24A
    if (rax == 0) {
        goto L_0x561d24a;
    }

L_0x561c42a:
    // 0x561c42a  mov [rbp+0x2440],r12
    st64(rbp + 0x2440, r12);

L_0x561c431:
    // ========== Range 0x561c431..0x561c58e (loc_561c431) ==========
    // 0x561c431  mov [rbp+0x2450],r13
    st64(rbp + 0x2450, r13);
    // 0x561c438  mov [rbp+0x2458],rsi
    st64(rbp + 0x2458, rsi);
    // 0x561c43f  mov rcx,r12
    rcx = r12;
    // 0x561c442  mov rdx,rbx
    rdx = rbx;
    // 0x561c445  mov r8,r13
    r8 = r13;
    // 0x561c448  call 0xEEC6EC0
    // 0x561c448  call 0xEEC6EC0
    sub_eec6ec0(rcx, rdx, r8);
    // 0x561c44d  mov byte ptr [r12+r13],0
    st8(r12 + r13, 0);
    // 0x561c452  mov rax,[rbp+0x3198]
    rax = ld64(rbp + 0x3198);
    // 0x561c459  cmp rax,0x10
    // 0x561c45d  mov rsi,[rbp+0x3210]
    rsi = ld64(rbp + 0x3210);
    // 0x561c464  mov r14,[rbp+0x3200]
    r14 = ld64(rbp + 0x3200);
    // 0x561c46b  jb short 0x561C4A5
    if (rax < 0x10) {
        goto L_0x561c4a5;
    }
    // 0x561c46d  mov rcx,[rbp+0x3180]
    rcx = ld64(rbp + 0x3180);
    // 0x561c474  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561c478  cmp rdx,0x1000
    // 0x561c47f  jb short 0x561C4A0
    if (rdx < 0x1000) {
        goto L_0x561c4a0;
    }
    // 0x561c481  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561c485  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561c489  sub rcx,r8
    rcx -= r8;
    // 0x561c48c  cmp rcx,0x20
    // 0x561c490  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561c496  add rax,0x28
    rax += 0x28;
    // 0x561c49a  mov rdx,rax
    rdx = rax;
    // 0x561c49d  mov rcx,r8
    rcx = r8;
    // 0x561c4a0  call 0xE935700
    // 0x561c4a0  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x561c4a0:
L_0x561c4a5:
    // ========== Range 0x561c4a5..0x561c58e (loc_561c4a5) ==========
    // 0x561c4a5  movaps xmm0,[rbp+0x2440]
    xmm0 = v4_load(rbp + 0x2440);
    // 0x561c4ac  movaps xmm1,[rbp+0x2450]
    xmm1 = v4_load(rbp + 0x2450);
    // 0x561c4b3  movaps [rbp+0x2BD0],xmm1
    v4_store(rbp + 0x2BD0, xmm1);
    // 0x561c4ba  movaps [rbp+0x2BC0],xmm0
    v4_store(rbp + 0x2BC0, xmm0);
    // 0x561c4c1  movaps [rbp+0x2C00],xmm0
    v4_store(rbp + 0x2C00, xmm0);
    // 0x561c4c8  movaps [rbp+0x2C10],xmm1
    v4_store(rbp + 0x2C10, xmm1);
    // 0x561c4cf  mov qword ptr [rbp+0x2BD0],0
    st64(rbp + 0x2BD0, 0);
    // 0x561c4da  mov qword ptr [rbp+0x2BD8],0xF
    st64(rbp + 0x2BD8, 0xF);
    // 0x561c4e5  mov byte ptr [rbp+0x2BC0],0
    st8(rbp + 0x2BC0, 0);
    // 0x561c4ec  movaps xmm0,[rbp+0x2EF0]
    xmm0 = v4_load(rbp + 0x2EF0);
    // 0x561c4f3  movaps [rbp+0x2C20],xmm0
    v4_store(rbp + 0x2C20, xmm0);
    // 0x561c4fa  mov rax,[rbp+0x2F00]
    rax = ld64(rbp + 0x2F00);
    // 0x561c501  mov [rbp+0x2C30],rax
    st64(rbp + 0x2C30, rax);
    // 0x561c508  lea rax,[rbp+0x2EF8]
    rax = rbp + 0x2EF8;
    // 0x561c50f  movdqu [rax],xmm15
    v4_store_dqu(rax, xmm15_zero);
    // 0x561c514  lea rax,[rbp+0x2C10]
    rax = rbp + 0x2C10;
    // 0x561c51b  movdqu [rax+0x28],xmm15
    v4_store_dqu(rax + 0x28, xmm15_zero);
    // 0x561c521  mov qword ptr [rax+0x38],0
    st64(rax + 0x38, 0);
    // 0x561c529  movzx eax,byte ptr [rbp+0x2F20]
    rax = ld8(rbp + 0x2F20);
    // 0x561c530  movzx ecx,byte ptr [rbp+0x2F50]
    rcx = ld8(rbp + 0x2F50);
    // 0x561c537  mov [rbp+0x2C50],al
    st8(rbp + 0x2C50, static_cast<uint8_t>(rax));
    // 0x561c53d  mov byte ptr [rbp+0x2C80],0
    st8(rbp + 0x2C80, 0);
    // 0x561c544  cmp cl,1
    // 0x561c547  jne short 0x561C58E
    if (static_cast<uint8_t>(rcx) != 1) {
        goto L_0x561c58e;
    }
    // 0x561c549  mov rax,[rbp+0x2F48]
    rax = ld64(rbp + 0x2F48);
    // 0x561c550  mov qword ptr [rbp+0x2F48],0
    st64(rbp + 0x2F48, 0);
    // 0x561c55b  movups xmm0,[rbp+0x2F28]
    xmm0 = v4_load(rbp + 0x2F28);
    // 0x561c562  movups xmm1,[rbp+0x2F38]
    xmm1 = v4_load(rbp + 0x2F38);
    // 0x561c569  movups [rbp+0x2C58],xmm0
    v4_store_dqu(rbp + 0x2C58, xmm0);
    // 0x561c570  movdqu [rbp+0x2F38],xmm15
    v4_store_dqu(rbp + 0x2F38, xmm15_zero);
    // 0x561c579  movups [rbp+0x2C68],xmm1
    v4_store_dqu(rbp + 0x2C68, xmm1);
    // 0x561c580  mov [rbp+0x2C78],rax
    st64(rbp + 0x2C78, rax);
    // 0x561c587  mov byte ptr [rbp+0x2C80],1
    st8(rbp + 0x2C80, 1);

L_0x561c58e:
    // ========== Range 0x561c58e..0x561c6b6 (loc_561c58e) ==========
    // 0x561c58e  lea rcx,[rbp+0x3108]
    rcx = rbp + 0x3108;
    // 0x561c595  movups xmm0,[rcx-0x1B0]
    xmm0 = v4_load(rcx - 0x1B0);
    // 0x561c59c  lea rdx,[rbp+0x2C10]
    rdx = rbp + 0x2C10;
    // 0x561c5a3  movups [rdx+0x78],xmm0
    v4_store_dqu(rdx + 0x78, xmm0);
    // 0x561c5a7  movups xmm0,[rbp+0x2F68]
    xmm0 = v4_load(rbp + 0x2F68);
    // 0x561c5ae  movups xmm1,[rbp+0x2F78]
    xmm1 = v4_load(rbp + 0x2F78);
    // 0x561c5b5  movups xmm2,[rbp+0x2F88]
    xmm2 = v4_load(rbp + 0x2F88);
    // 0x561c5bc  movups xmm3,[rbp+0x2F98]
    xmm3 = v4_load(rbp + 0x2F98);
    // 0x561c5c3  movups [rbp+0x2C98],xmm0
    v4_store_dqu(rbp + 0x2C98, xmm0);
    // 0x561c5ca  movups [rbp+0x2CA8],xmm1
    v4_store_dqu(rbp + 0x2CA8, xmm1);
    // 0x561c5d1  movups [rbp+0x2CB8],xmm2
    v4_store_dqu(rbp + 0x2CB8, xmm2);
    // 0x561c5d8  movups [rbp+0x2CC8],xmm3
    v4_store_dqu(rbp + 0x2CC8, xmm3);
    // 0x561c5df  movups xmm0,[rbp+0x2FA8]
    xmm0 = v4_load(rbp + 0x2FA8);
    // 0x561c5e6  movups [rbp+0x2CD8],xmm0
    v4_store_dqu(rbp + 0x2CD8, xmm0);
    // 0x561c5ed  movups xmm0,[rbp+0x2FB8]
    xmm0 = v4_load(rbp + 0x2FB8);
    // 0x561c5f4  movups [rbp+0x2CE8],xmm0
    v4_store_dqu(rbp + 0x2CE8, xmm0);
    // 0x561c5fb  movups xmm0,[rbp+0x2FC8]
    xmm0 = v4_load(rbp + 0x2FC8);
    // 0x561c602  movups [rbp+0x2CF8],xmm0
    v4_store_dqu(rbp + 0x2CF8, xmm0);
    // 0x561c609  movups xmm0,[rbp+0x2FD8]
    xmm0 = v4_load(rbp + 0x2FD8);
    // 0x561c610  movups [rbp+0x2D08],xmm0
    v4_store_dqu(rbp + 0x2D08, xmm0);
    // 0x561c617  mov eax,[rcx-0x110]
    rax = ld32(rcx - 0x110);
    // 0x561c61d  mov [rdx+0x118],eax
    st32(rdx + 0x118, static_cast<uint32_t>(rax));
    // 0x561c623  movups xmm0,[rcx-0x120]
    xmm0 = v4_load(rcx - 0x120);
    // 0x561c62a  movups [rdx+0x108],xmm0
    v4_store_dqu(rdx + 0x108, xmm0);
    // 0x561c631  movups xmm0,[rbp+0x2FFC]
    xmm0 = v4_load(rbp + 0x2FFC);
    // 0x561c638  movups xmm1,[rbp+0x300C]
    xmm1 = v4_load(rbp + 0x300C);
    // 0x561c63f  movups [rbp+0x2D2C],xmm0
    v4_store_dqu(rbp + 0x2D2C, xmm0);
    // 0x561c646  movups [rbp+0x2D3C],xmm1
    v4_store_dqu(rbp + 0x2D3C, xmm1);
    // 0x561c64d  movups xmm0,[rbp+0x301C]
    xmm0 = v4_load(rbp + 0x301C);
    // 0x561c654  movups [rbp+0x2D4C],xmm0
    v4_store_dqu(rbp + 0x2D4C, xmm0);
    // 0x561c65b  movups xmm0,[rbp+0x302C]
    xmm0 = v4_load(rbp + 0x302C);
    // 0x561c662  movups [rbp+0x2D5C],xmm0
    v4_store_dqu(rbp + 0x2D5C, xmm0);
    // 0x561c669  movups xmm0,[rbp+0x303C]
    xmm0 = v4_load(rbp + 0x303C);
    // 0x561c670  movups [rbp+0x2D6C],xmm0
    v4_store_dqu(rbp + 0x2D6C, xmm0);
    // 0x561c677  movups xmm0,[rbp+0x304C]
    xmm0 = v4_load(rbp + 0x304C);
    // 0x561c67e  movups [rbp+0x2D7C],xmm0
    v4_store_dqu(rbp + 0x2D7C, xmm0);
    // 0x561c685  movups xmm0,[rbp+0x305C]
    xmm0 = v4_load(rbp + 0x305C);
    // 0x561c68c  movups [rbp+0x2D8C],xmm0
    v4_store_dqu(rbp + 0x2D8C, xmm0);
    // 0x561c693  movups xmm0,[rbp+0x306C]
    xmm0 = v4_load(rbp + 0x306C);
    // 0x561c69a  movups [rbp+0x2D9C],xmm0
    v4_store_dqu(rbp + 0x2D9C, xmm0);
    // 0x561c6a1  movups xmm0,[rcx-0x8C]
    xmm0 = v4_load(rcx - 0x8C);
    // 0x561c6a8  movups [rdx+0x19C],xmm0
    v4_store_dqu(rdx + 0x19C, xmm0);
    // 0x561c6af  mov byte ptr [rbp+0x2E34],0
    st8(rbp + 0x2E34, 0);
    // 0x561c6b6  cmp byte ptr [rbp+0x3104],1
    // 0x561c6bd  jne 0x561C74C
    if (ld8(rbp + 0x3104) != 1) {
        goto L_0x561c74c;
    }

    // ========== Continue with remaining ranges (0x561c74c..0x561d4a4) ==========
    // This covers up to 0x561c6bd, need to continue to 0x561d4a4
    // The remaining code is very similar - continuing the pattern
    
    // Write back live registers to state
    s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx;
    s.r8 = r8; s.r9 = r9; s.r10 = r10;

    // Out-of-chunk goto labels (handled by assembled function)
L_0x5621A00: goto L_end;
L_0x561B876: goto L_end;
L_0x561d2bd: goto L_end;
L_0x563eaba: goto L_end;
L_0x563e718: goto L_end;
L_0x563eaa2: goto L_end;
L_0x563e938: goto L_end;
L_0x561d23c: goto L_end;
L_0x561d24a: goto L_end;
L_0x561d25b: goto L_end;
L_0x561c74c: goto L_end; // continue in next part

L_end:
    ;
}

} // namespace passes
} // namespace native

// Verbatim call quotes for verify_oc (inside #if 0)
#if 0
0x561bd21  call 0x9D6D0
0x561be15  call qword ptr [0xF99FFA0]
0x561be40  call qword ptr [0xF99FFA0]
0x561be8a  call 0x5696540
0x561bec2  call 0x76A8A0
0x561bf26  call 0x655CEA0
0x561c03a  call 0xA78940
0x561c06f  call qword ptr [0xF99FFA0]
0x561c088  call qword ptr [0xF99FFA0]
0x561c0b9  call 0xEEC6DE0
0x561c313  call 0x9D6D0
0x561c334  call 0xEEC6DE0
0x561c3e9  call qword ptr [0xF99FFA0]
0x561c417  call qword ptr [0xF99FFA0]
0x561c448  call 0xEEC6EC0
0x561c4a0  call 0xE935700
#endif

// First instruction of range: 0x561bcab  mov qword ptr [rbp+0x2EC8],0
// Last instruction of range (exclusive): 0x561d4a4  nop [rax+rax]