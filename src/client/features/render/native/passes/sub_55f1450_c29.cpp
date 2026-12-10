// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x561bcab..0x561d4a4

#include "client/features/render/native/passes/sub_55f1450_c29.h"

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
        goto L_0x561b876;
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
    // // 0x561be15  call qword ptr [0xF99FFA0]
    // // 0x561be15  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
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
    // // 0x561be40  call qword ptr [0xF99FFA0]
    // // 0x561be40  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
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
    // // 0x561c06f  call qword ptr [0xF99FFA0]
    // // 0x561c06f  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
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
    // // 0x561c088  call qword ptr [0xF99FFA0]
    // // 0x561c088  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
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
        goto L_0x563ea96;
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
    // // 0x561c3e9  call qword ptr [0xF99FFA0]
    // // 0x561c3e9  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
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
    // // 0x561c417  call qword ptr [0xF99FFA0]
    // // 0x561c417  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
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
    // 0x561c6c3  lea rax,[rbp+0x3108]
    rax = rbp + 0x3108;
    // 0x561c6ca  movups xmm0,[rax-0x7C]
    v3 = v4_load(rax - 0x7C);
    // 0x561c6ce  movups xmm1,[rax-0x6C]
    v4 = v4_load(rax - 0x6C);
    // 0x561c6d2  movups [rdx+0x1BC],xmm1
    v4_store_dqu(rdx + 0x1BC, v4);
    // 0x561c6d9  movups [rdx+0x1AC],xmm0
    v4_store_dqu(rdx + 0x1AC, v3);
    // 0x561c6e0  mov byte ptr [rbp+0x2DF0],0
    st8(rbp + 0x2DF0, 0);
    // 0x561c6e7  cmp byte ptr [rbp+0x30C0],1
    // 0x561c6ee  jne short 0x561C712
    if (ld8(rbp + 0x30C0) != 1) {
        goto L_0x561c712;
    }
    // 0x561c6f0  movzx eax,byte ptr [rbp+0x30AC]
    rax = ld8(rbp + 0x30AC);
    // 0x561c6f7  mov [rbp+0x2DDC],al
    st8(rbp + 0x2DDC, static_cast<uint8_t>(rax));
    // 0x561c6fd  movaps xmm0,[rbp+0x30B0]
    v3 = v4_load(rbp + 0x30B0);
    // 0x561c704  movaps [rbp+0x2DE0],xmm0
    v4_store(rbp + 0x2DE0, v3);
    // 0x561c70b  mov byte ptr [rbp+0x2DF0],1
    st8(rbp + 0x2DF0, 1);

L_0x561c712:
    // ========== Range 0x561c712..0x561c74c (loc_561c712) ==========
    // 0x561c712  lea rax,[rbp+0x3108]
    rax = rbp + 0x3108;
    // 0x561c719  movups xmm0,[rax-0x44]
    v3 = v4_load(rax - 0x44);
    // 0x561c71d  movups xmm1,[rax-0x34]
    v4 = v4_load(rax - 0x34);
    // 0x561c721  movups xmm2,[rax-0x24]
    v5 = v4_load(rax - 0x24);
    // 0x561c725  movups xmm3,[rax-0x16]
    v6 = v4_load(rax - 0x16);
    // 0x561c729  movups [rdx+0x212],xmm3
    v4_store_dqu(rdx + 0x212, v6);
    // 0x561c730  movups [rdx+0x204],xmm2
    v4_store_dqu(rdx + 0x204, v5);
    // 0x561c737  movups [rdx+0x1F4],xmm1
    v4_store_dqu(rdx + 0x1F4, v4);
    // 0x561c73e  movups [rdx+0x1E4],xmm0
    v4_store_dqu(rdx + 0x1E4, v3);
    // 0x561c745  mov byte ptr [rbp+0x2E34],1
    st8(rbp + 0x2E34, 1);

L_0x561c74c:
    // ========== Range 0x561c74c..0x561c8c5 (loc_561c74c) ==========
    // 0x561c74c  mov qword ptr [rbp+0x2E60],0
    st64(rbp + 0x2E60, 0);
    // 0x561c757  lea rax,[rbp+0x3110]
    rax = rbp + 0x3110;
    // 0x561c75e  movupd xmm0,[rax]
    v3 = v4_load(rax);
    // 0x561c762  movups xmm1,[rax+0x10]
    v4 = v4_load(rax + 0x10);
    // 0x561c766  movups [rdx+0x240],xmm1
    v4_store_dqu(rdx + 0x240, v4);
    // 0x561c76d  movupd [rdx+0x230],xmm0
    v4_store_q(rdx + 0x230, v3);
    // 0x561c775  mov qword ptr [rbp+0x3120],0
    st64(rbp + 0x3120, 0);
    // 0x561c780  mov qword ptr [rbp+0x3128],0xF
    st64(rbp + 0x3128, 0xF);
    // 0x561c78b  mov byte ptr [rbp+0x3110],0
    st8(rbp + 0x3110, 0);
    // 0x561c792  mov rax,[rbp+0x3108]
    rax = ld64(rbp + 0x3108);
    // 0x561c799  mov [rbp+0x2E38],rax
    st64(rbp + 0x2E38, rax);
    // 0x561c7a0  lea rax,[0xF25BA00]  ; [data_f25ba00]
    rax = 0xF25BA00;
    // 0x561c7a7  mov [rbp+0x2E68],rax
    st64(rbp + 0x2E68, rax);
    // 0x561c7ae  lea rax,[rbp+0x2E68]
    rax = rbp + 0x2E68;
    // 0x561c7b5  mov [rbp+0x2EA0],rax
    st64(rbp + 0x2EA0, rax);
    // 0x561c7bc  lea rcx,[rbp+0x31C0]
    rcx = rbp + 0x31C0;
    // 0x561c7c3  lea rdx,[rbp+0x2EC0]
    rdx = rbp + 0x2EC0;
    // 0x561c7ca  call 0x76A8A0
    // 0x561c7ca  call 0x76A8A0
    sub_76a8a0(rcx, rdx);
    // 0x561c7cf  nop
    // 0x561c7d0  mov rax,[rbp+0x31C0]
    rax = ld64(rbp + 0x31C0);
    // 0x561c7d7  mov rdx,[rbp+0x31C8]
    rdx = ld64(rbp + 0x31C8);
    // 0x561c7de  mov rcx,[rbp+0x31E0]
    rcx = ld64(rbp + 0x31E0);
    // 0x561c7e5  mov qword ptr [rbp+0x31E0],0xF
    st64(rbp + 0x31E0, 0xF);
    // 0x561c7f0  mov byte ptr [rbp+0x31C8],0
    st8(rbp + 0x31C8, 0);
    // 0x561c7f7  mov qword ptr [rbp+0x31A8],0
    st64(rbp + 0x31A8, 0);
    // 0x561c802  mov [rbp+0x3188],rdx
    st64(rbp + 0x3188, rdx);
    // 0x561c809  mov [rbp+0x3180],rax
    st64(rbp + 0x3180, rax);
    // 0x561c810  mov qword ptr [rbp+0x3198],0
    st64(rbp + 0x3198, 0);
    // 0x561c81b  mov qword ptr [rbp+0x31A0],0xF
    st64(rbp + 0x31A0, 0xF);
    // 0x561c826  mov byte ptr [rbp+0x3188],0
    st8(rbp + 0x3188, 0);
    // 0x561c82d  mov r8,[rbp+0x2610]
    r8 = ld64(rbp + 0x2610);
    // 0x561c834  lea r9,[rbp+0x24E8]
    r9 = rbp + 0x24E8;
    // 0x561c83b  mov [r9-0x58],r8
    st64(r9 - 0x58, r8);
    // 0x561c83f  movaps xmm0,[rbp+0x25F0]
    v3 = v4_load(rbp + 0x25F0);
    // 0x561c846  movaps xmm1,[rbp+0x2600]
    v4 = v4_load(rbp + 0x2600);
    // 0x561c84d  movups [r9-0x68],xmm1
    v4_store_dqu(r9 - 0x68, v4);
    // 0x561c852  movups [r9-0x78],xmm0
    v4_store_dqu(r9 - 0x78, v3);
    // 0x561c857  mov byte ptr [rbp+0x2498],1
    st8(rbp + 0x2498, 1);
    // 0x561c85e  movups xmm0,[rbp+0x2290]
    v3 = v4_load(rbp + 0x2290);
    // 0x561c865  movups xmm1,[rbp+0x22A0]
    v4 = v4_load(rbp + 0x22A0);
    // 0x561c86c  movups xmm2,[rbp+0x22B0]
    v5 = v4_load(rbp + 0x22B0);
    // 0x561c873  movups [r9-0x28],xmm2
    v4_store_dqu(r9 - 0x28, v5);
    // 0x561c878  movups [r9-0x38],xmm1
    v4_store_dqu(r9 - 0x38, v4);
    // 0x561c87d  movups [r9-0x48],xmm0
    v4_store_dqu(r9 - 0x48, v3);
    // 0x561c882  movaps xmm0,[rbp+0x20D0]
    v3 = v4_load(rbp + 0x20D0);
    // 0x561c889  movaps xmm1,[rbp+0x20E0]
    v4 = v4_load(rbp + 0x20E0);
    // 0x561c890  movaps xmm2,[rbp+0x20F0]
    v5 = v4_load(rbp + 0x20F0);
    // 0x561c897  movups [r9+8],xmm2
    v4_store_dqu(r9 + 8, v5);
    // 0x561c89c  movups [r9-8],xmm1
    v4_store_dqu(r9 - 8, v4);
    // 0x561c8a1  movups [r9-0x18],xmm0
    v4_store_dqu(r9 - 0x18, v3);
    // 0x561c8a6  movups xmm0,[rbp+0x2080]
    v3 = v4_load(rbp + 0x2080);
    // 0x561c8ad  movups xmm1,[rbp+0x2090]
    v4 = v4_load(rbp + 0x2090);
    // 0x561c8b4  movups xmm2,[rbp+0x20A0]
    v5 = v4_load(rbp + 0x20A0);
    // 0x561c8bb  movups [r9+0x38],xmm2
    v4_store_dqu(r9 + 0x38, v5);
    // 0x561c8c0  movups [r9+0x28],xmm1
    v4_store_dqu(r9 + 0x28, v4);
    // 0x561c8c5  movups [r9+0x18],xmm0
    v4_store_dqu(r9 + 0x18, v3);

    // 0x561c8ca  lea r10,[rbp+0x1F28]
    r10 = rbp + 0x1F28;
    // 0x561c8d1  mov r8,[r10+0x10]
    r8 = ld64(r10 + 0x10);
    // 0x561c8d5  mov [r9+0x58],r8
    st64(r9 + 0x58, r8);
    // 0x561c8d9  movups xmm0,[r10]
    v3 = v4_load(r10);
    // 0x561c8dd  movups [r9+0x48],xmm0
    v4_store_dqu(r9 + 0x48, v3);
    // 0x561c8e2  mov r8,[rbp+0x1F20]
    r8 = ld64(rbp + 0x1F20);
    // 0x561c8e9  mov [r9+0x70],r8
    st64(r9 + 0x70, r8);
    // 0x561c8ed  movups xmm0,[rbp+0x1F10]
    v3 = v4_load(rbp + 0x1F10);
    // 0x561c8f4  movups [r9+0x60],xmm0
    v4_store_dqu(r9 + 0x60, v3);
    // 0x561c8f9  movups xmm0,[rbp+0x2770]
    v3 = v4_load(rbp + 0x2770);
    // 0x561c900  movups [r9+0x78],xmm0
    v4_store_dqu(r9 + 0x78, v3);
    // 0x561c905  mov r8,[rbp+0x2630]
    r8 = ld64(rbp + 0x2630);
    // 0x561c90c  mov [r9+0x98],r8
    st64(r9 + 0x98, r8);
    // 0x561c913  movups xmm0,[rbp+0x2620]
    v3 = v4_load(rbp + 0x2620);
    // 0x561c91a  movups [r9+0x88],xmm0
    v4_store_dqu(r9 + 0x88, v3);
    // 0x561c922  mov qword ptr [rbp+0x2468],0
    st64(rbp + 0x2468, 0);
    // 0x561c92d  mov [rbp+0x2448],rdx
    st64(rbp + 0x2448, rdx);
    // 0x561c934  movups xmm0,[rbp+0x31D0]
    v3 = v4_load(rbp + 0x31D0);
    // 0x561c93b  mov rdx,[rbp+0x31D0]
    rdx = ld64(rbp + 0x31D0);
    // 0x561c942  mov qword ptr [rbp+0x31D8],0
    st64(rbp + 0x31D8, 0);
    // 0x561c94d  mov [rbp+0x3190],rdx
    st64(rbp + 0x3190, rdx);
    // 0x561c954  movups [rbp+0x2450],xmm0
    v4_store_dqu(rbp + 0x2450, v3);
    // 0x561c95b  mov [rbp+0x2460],rcx
    st64(rbp + 0x2460, rcx);
    // 0x561c962  mov [rbp+0x2440],rax
    st64(rbp + 0x2440, rax);
    // 0x561c969  movaps xmm0,[rbp+0x2C00]
    v3 = v4_load(rbp + 0x2C00);
    // 0x561c970  movaps xmm1,[rbp+0x2C10]
    v4 = v4_load(rbp + 0x2C10);
    // 0x561c977  movaps [rbp+0x27A0],xmm0
    v4_store(rbp + 0x27A0, v3);
    // 0x561c97e  movaps [rbp+0x27B0],xmm1
    v4_store(rbp + 0x27B0, v4);
    // 0x561c985  mov qword ptr [rbp+0x2C10],0
    st64(rbp + 0x2C10, 0);
    // 0x561c990  mov qword ptr [rbp+0x2C18],0xF
    st64(rbp + 0x2C18, 0xF);
    // 0x561c99b  mov byte ptr [rbp+0x2C00],0
    st8(rbp + 0x2C00, 0);
    // 0x561c9a2  movaps xmm0,[rbp+0x2C20]
    v3 = v4_load(rbp + 0x2C20);
    // 0x561c9a9  movaps [rbp+0x27C0],xmm0
    v4_store(rbp + 0x27C0, v3);
    // 0x561c9b0  mov rax,[rbp+0x2C30]
    rax = ld64(rbp + 0x2C30);
    // 0x561c9b7  mov [rbp+0x27D0],rax
    st64(rbp + 0x27D0, rax);
    // 0x561c9be  lea rax,[rbp+0x2C28]
    rax = rbp + 0x2C28;
    // 0x561c9c5  movdqu [rax],xmm15
    v4_store_dqu(rax, v4_zero());
    // 0x561c9ca  lea rax,[rbp+0x2888]
    rax = rbp + 0x2888;
    // 0x561c9d1  movdqu [rax-0xB0],xmm15
    v4_store_dqu(rax - 0xB0, v4_zero());
    // 0x561c9da  mov qword ptr [rax-0xA0],0
    st64(rax - 0xA0, 0);
    // 0x561c9e5  movzx eax,byte ptr [rbp+0x2C50]
    rax = ld8(rbp + 0x2C50);
    // 0x561c9ec  movzx ecx,byte ptr [rbp+0x2C80]
    rcx = ld8(rbp + 0x2C80);
    // 0x561c9f3  mov [rbp+0x27F0],al
    st8(rbp + 0x27F0, static_cast<uint8_t>(rax));
    // 0x561c9f9  mov byte ptr [rbp+0x2820],0
    st8(rbp + 0x2820, 0);
    // 0x561ca00  cmp cl,1
    // 0x561ca03  jne short 0x561CA4A
    if (static_cast<uint8_t>(rcx) != 1) {
        goto L_0x561ca4a;
    }
    // 0x561ca05  mov rax,[rbp+0x2C78]
    rax = ld64(rbp + 0x2C78);
    // 0x561ca0c  mov qword ptr [rbp+0x2C78],0
    st64(rbp + 0x2C78, 0);
    // 0x561ca17  movups xmm0,[rbp+0x2C58]
    v3 = v4_load(rbp + 0x2C58);
    // 0x561ca1e  movups xmm1,[rbp+0x2C68]
    v4 = v4_load(rbp + 0x2C68);
    // 0x561ca25  movups [rbp+0x27F8],xmm0
    v4_store_dqu(rbp + 0x27F8, v3);
    // 0x561ca2c  movdqu [rbp+0x2C68],xmm15
    v4_store_dqu(rbp + 0x2C68, v4_zero());
    // 0x561ca35  movups [rbp+0x2808],xmm1
    v4_store_dqu(rbp + 0x2808, v4);
    // 0x561ca3c  mov [rbp+0x2818],rax
    st64(rbp + 0x2818, rax);
    // 0x561ca43  mov byte ptr [rbp+0x2820],1
    st8(rbp + 0x2820, 1);

L_0x561ca4a:
    // ========== Range 0x561ca4a..0x561cb62 (loc_561ca4a) ==========
    // 0x561ca4a  lea rdx,[rbp+0x2C10]
    rdx = rbp + 0x2C10;
    // 0x561ca51  movups xmm0,[rdx+0x78]
    v3 = v4_load(rdx + 0x78);
    // 0x561ca55  lea rcx,[rbp+0x2888]
    rcx = rbp + 0x2888;
    // 0x561ca5c  movups [rcx-0x60],xmm0
    v4_store_dqu(rcx - 0x60, v3);
    // 0x561ca60  movups xmm0,[rbp+0x2C98]
    v3 = v4_load(rbp + 0x2C98);
    // 0x561ca67  movups xmm1,[rbp+0x2CA8]
    v4 = v4_load(rbp + 0x2CA8);
    // 0x561ca6e  movups xmm2,[rbp+0x2CB8]
    v5 = v4_load(rbp + 0x2CB8);
    // 0x561ca75  movups xmm3,[rbp+0x2CC8]
    v6 = v4_load(rbp + 0x2CC8);
    // 0x561ca7c  movups [rbp+0x2838],xmm0
    v4_store_dqu(rbp + 0x2838, v3);
    // 0x561ca83  movups [rbp+0x2848],xmm1
    v4_store_dqu(rbp + 0x2848, v4);
    // 0x561ca8a  movups [rbp+0x2858],xmm2
    v4_store_dqu(rbp + 0x2858, v5);
    // 0x561ca91  movups [rbp+0x2868],xmm3
    v4_store_dqu(rbp + 0x2868, v6);
    // 0x561ca98  movups xmm0,[rbp+0x2CD8]
    v3 = v4_load(rbp + 0x2CD8);
    // 0x561ca9f  movups [rbp+0x2878],xmm0
    v4_store_dqu(rbp + 0x2878, v3);
    // 0x561caa6  movups xmm0,[rbp+0x2CE8]
    v3 = v4_load(rbp + 0x2CE8);
    // 0x561caad  movups [rbp+0x2888],xmm0
    v4_store_dqu(rbp + 0x2888, v3);
    // 0x561cab4  movups xmm0,[rbp+0x2CF8]
    v3 = v4_load(rbp + 0x2CF8);
    // 0x561cabb  movups [rbp+0x2898],xmm0
    v4_store_dqu(rbp + 0x2898, v3);
    // 0x561cac2  movups xmm0,[rbp+0x2D08]
    v3 = v4_load(rbp + 0x2D08);
    // 0x561cac9  movups [rbp+0x28A8],xmm0
    v4_store_dqu(rbp + 0x28A8, v3);
    // 0x561cad0  mov eax,[rdx+0x118]
    rax = ld32(rdx + 0x118);
    // 0x561cad6  mov [rcx+0x40],eax
    st32(rcx + 0x40, static_cast<uint32_t>(rax));
    // 0x561cad9  movups xmm0,[rdx+0x108]
    v3 = v4_load(rdx + 0x108);
    // 0x561cae0  movups [rcx+0x30],xmm0
    v4_store_dqu(rcx + 0x30, v3);
    // 0x561cae4  movups xmm0,[rbp+0x2D2C]
    v3 = v4_load(rbp + 0x2D2C);
    // 0x561caeb  movups xmm1,[rbp+0x2D3C]
    v4 = v4_load(rbp + 0x2D3C);
    // 0x561caf2  movups [rbp+0x28CC],xmm0
    v4_store_dqu(rbp + 0x28CC, v3);
    // 0x561caf9  movups [rbp+0x28DC],xmm1
    v4_store_dqu(rbp + 0x28DC, v4);
    // 0x561cb00  movups xmm0,[rbp+0x2D4C]
    v3 = v4_load(rbp + 0x2D4C);
    // 0x561cb07  movups [rbp+0x28EC],xmm0
    v4_store_dqu(rbp + 0x28EC, v3);
    // 0x561cb0e  movups xmm0,[rbp+0x2D5C]
    v3 = v4_load(rbp + 0x2D5C);
    // 0x561cb15  movups [rbp+0x28FC],xmm0
    v4_store_dqu(rbp + 0x28FC, v3);
    // 0x561cb1c  movups xmm0,[rbp+0x2D6C]
    v3 = v4_load(rbp + 0x2D6C);
    // 0x561cb23  movups [rbp+0x290C],xmm0
    v4_store_dqu(rbp + 0x290C, v3);
    // 0x561cb2a  movups xmm0,[rbp+0x2D7C]
    v3 = v4_load(rbp + 0x2D7C);
    // 0x561cb31  movups [rbp+0x291C],xmm0
    v4_store_dqu(rbp + 0x291C, v3);
    // 0x561cb38  movups xmm0,[rbp+0x2D8C]
    v3 = v4_load(rbp + 0x2D8C);
    // 0x561cb3f  movups [rbp+0x292C],xmm0
    v4_store_dqu(rbp + 0x292C, v3);
    // 0x561cb46  movups xmm0,[rbp+0x2D9C]
    v3 = v4_load(rbp + 0x2D9C);
    // 0x561cb4d  movups [rbp+0x293C],xmm0
    v4_store_dqu(rbp + 0x293C, v3);
    // 0x561cb54  movups xmm0,[rdx+0x19C]
    v3 = v4_load(rdx + 0x19C);
    // 0x561cb5b  movups [rcx+0xC4],xmm0
    v4_store_dqu(rcx + 0xC4, v3);
    // 0x561cb62  mov byte ptr [rbp+0x29D4],0
    st8(rbp + 0x29D4, 0);

    // 0x561cb69  cmp byte ptr [rbp+0x2E34],1
    // 0x561cb70  jne 0x561CC03
    if (ld8(rbp + 0x2E34) != 1) {
        goto L_0x561cc03;
    }
    // 0x561cb76  movups xmm0,[rdx+0x1AC]
    v3 = v4_load(rdx + 0x1AC);
    // 0x561cb7d  movups xmm1,[rdx+0x1BC]
    v4 = v4_load(rdx + 0x1BC);
    // 0x561cb84  movups [rcx+0xE4],xmm1
    v4_store_dqu(rcx + 0xE4, v4);
    // 0x561cb8b  movups [rcx+0xD4],xmm0
    v4_store_dqu(rcx + 0xD4, v3);
    // 0x561cb92  mov byte ptr [rbp+0x2990],0
    st8(rbp + 0x2990, 0);
    // 0x561cb99  cmp byte ptr [rbp+0x2DF0],1
    // 0x561cba0  jne short 0x561CBC4
    if (ld8(rbp + 0x2DF0) != 1) {
        goto L_0x561cbc4;
    }
    // 0x561cba2  movzx eax,byte ptr [rbp+0x2DDC]
    rax = ld8(rbp + 0x2DDC);
    // 0x561cba9  mov [rbp+0x297C],al
    st8(rbp + 0x297C, static_cast<uint8_t>(rax));
    // 0x561cbaf  movaps xmm0,[rbp+0x2DE0]
    v3 = v4_load(rbp + 0x2DE0);
    // 0x561cbb6  movaps [rbp+0x2980],xmm0
    v4_store(rbp + 0x2980, v3);
    // 0x561cbbd  mov byte ptr [rbp+0x2990],1
    st8(rbp + 0x2990, 1);

L_0x561cbc4:
    // 0x561cbc4  movups xmm0,[rdx+0x1E4]
    v3 = v4_load(rdx + 0x1E4);
    // 0x561cbcb  movups xmm1,[rdx+0x1F4]
    v4 = v4_load(rdx + 0x1F4);
    // 0x561cbd2  movups xmm2,[rdx+0x204]
    v5 = v4_load(rdx + 0x204);
    // 0x561cbd9  movups xmm3,[rdx+0x212]
    v6 = v4_load(rdx + 0x212);
    // 0x561cbe0  movups [rcx+0x13A],xmm3
    v4_store_dqu(rcx + 0x13A, v6);
    // 0x561cbe7  movups [rcx+0x12C],xmm2
    v4_store_dqu(rcx + 0x12C, v5);
    // 0x561cbee  movups [rcx+0x11C],xmm1
    v4_store_dqu(rcx + 0x11C, v4);
    // 0x561cbf5  movups [rcx+0x10C],xmm0
    v4_store_dqu(rcx + 0x10C, v3);
    // 0x561cbfc  mov byte ptr [rbp+0x29D4],1
    st8(rbp + 0x29D4, 1);

L_0x561cc03:
    // 0x561cc03  mov qword ptr [rbp+0x2A00],0
    st64(rbp + 0x2A00, 0);
    // 0x561cc0e  movups xmm0,[rdx+0x230]
    v3 = v4_load(rdx + 0x230);
    // 0x561cc15  movups xmm1,[rdx+0x240]
    v4 = v4_load(rdx + 0x240);
    // 0x561cc1c  movups [rcx+0x168],xmm1
    v4_store_dqu(rcx + 0x168, v4);
    // 0x561cc23  movups [rcx+0x158],xmm0
    v4_store_dqu(rcx + 0x158, v3);
    // 0x561cc2a  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E50, 0);
    // 0x561cc35  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp + 0x2E58, 0xF);
    // 0x561cc40  mov byte ptr [rbp+0x2E40],0
    st8(rbp + 0x2E40, 0);
    // 0x561cc47  mov rax,[rbp+0x2E38]
    rax = ld64(rbp + 0x2E38);
    // 0x561cc4e  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x561cc55  mov [rbp+0x29D8],rax
    st64(rbp + 0x29D8, rax);
    // 0x561cc5c  mov qword ptr [rbp+0x2A40],0
    st64(rbp + 0x2A40, 0);
    // 0x561cc67  test rcx,rcx
    // 0x561cc6a  je short 0x561CCDC
    if (rcx == 0) {
        goto L_0x561ccdc;
    }
    // 0x561cc6c  lea rax,[rbp+0x2E68]
    rax = rbp + 0x2E68;
    // 0x561cc73  cmp rcx,rax
    // 0x561cc76  je short 0x561CC90
    if (rcx == rax) {
        goto L_0x561cc90;
    }
    // 0x561cc78  mov [rbp+0x2A40],rcx
    st64(rbp + 0x2A40, rcx);
    // 0x561cc7f  jmp short 0x561CCD1
    goto L_0x561ccd1;

L_0x561cc90:
    // 0x561cc90  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x561cc93  mov rax,[rax+8]
    rax = ld64(rax + 8);
    // 0x561cc97  lea rdx,[rbp+0x2A08]
    rdx = rbp + 0x2A08;
    // 0x561cc9e  call qword ptr [0xF99FFA0]
    // 0x561cc9e  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
        fn(rcx, rdx);
    }
    // 0x561cca4  mov [rbp+0x2A40],rax
    st64(rbp + 0x2A40, rax);
    // 0x561ccab  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x561ccb2  test rcx,rcx
    // 0x561ccb5  je short 0x561CCDC
    if (rcx == 0) {
        goto L_0x561ccdc;
    }
    // 0x561ccb7  lea rax,[rbp+0x2E68]
    rax = rbp + 0x2E68;
    // 0x561ccbe  cmp rcx,rax
    // 0x561ccc1  setne dl
    // 0x561ccc4  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x561ccc7  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // 0x561cccb  call qword ptr [0xF99FFA0]
    // 0x561cccb  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
        fn(rcx, rdx);
    }

L_0x561ccd1:
    // 0x561ccd1  mov qword ptr [rbp+0x2EA0],0
    st64(rbp + 0x2EA0, 0);

L_0x561ccdc:
    // 0x561ccdc  mov qword ptr [rbp+0x2A70],0
    st64(rbp + 0x2A70, 0);
    // 0x561cce7  lea rdx,[rbp+0x24E8]
    rdx = rbp + 0x24E8;
    // 0x561ccee  movups xmm0,[rdx-0xA0]
    v3 = v4_load(rdx - 0xA0);
    // 0x561ccf5  movups xmm1,[rdx-0x90]
    v4 = v4_load(rdx - 0x90);
    // 0x561ccfc  lea rax,[rbp+0x2A50]
    rax = rbp + 0x2A50;
    // 0x561cd03  movups [rax+0x10],xmm1
    v4_store_dqu(rax + 0x10, v4);
    // 0x561cd07  movups [rax],xmm0
    v4_store_dqu(rax, v3);
    // 0x561cd0a  mov qword ptr [rbp+0x2458],0
    st64(rbp + 0x2458, 0);
    // 0x561cd15  mov qword ptr [rbp+0x2460],0xF
    st64(rbp + 0x2460, 0xF);
    // 0x561cd20  mov byte ptr [rbp+0x2448],0
    st8(rbp + 0x2448, 0);
    // 0x561cd27  mov rax,[rbp+0x2440]
    rax = ld64(rbp + 0x2440);
    // 0x561cd2e  mov [rbp+0x2A48],rax
    st64(rbp + 0x2A48, rax);
    // 0x561cd35  movups xmm0,[rdx-0x78]
    v3 = v4_load(rdx - 0x78);
    // 0x561cd39  movups xmm1,[rdx-0x68]
    v4 = v4_load(rdx - 0x68);
    // 0x561cd3d  movups xmm2,[rdx-0x58]
    v5 = v4_load(rdx - 0x58);
    // 0x561cd41  lea rax,[rbp+0x2A78]
    rax = rbp + 0x2A78;
    // 0x561cd48  movups [rax+0x20],xmm2
    v4_store_dqu(rax + 0x20, v5);
    // 0x561cd4c  movups [rax+0x10],xmm1
    v4_store_dqu(rax + 0x10, v4);
    // 0x561cd50  movups [rax],xmm0
    v4_store_dqu(rax, v3);
    // 0x561cd53  movups xmm0,[rdx-0x48]
    v3 = v4_load(rdx - 0x48);
    // 0x561cd57  movups xmm1,[rdx-0x38]
    v4 = v4_load(rdx - 0x38);
    // 0x561cd5b  movups xmm2,[rdx-0x28]
    v5 = v4_load(rdx - 0x28);
    // 0x561cd5f  lea rax,[rbp+0x2AA8]
    rax = rbp + 0x2AA8;
    // 0x561cd66  movups [rax+0x20],xmm2
    v4_store_dqu(rax + 0x20, v5);
    // 0x561cd6a  movups [rax+0x10],xmm1
    v4_store_dqu(rax + 0x10, v4);
    // 0x561cd6e  movups [rax],xmm0
    v4_store_dqu(rax, v3);
    // 0x561cd71  movups xmm0,[rdx-0x18]
    v3 = v4_load(rdx - 0x18);
    // 0x561cd75  movups xmm1,[rdx-8]
    v4 = v4_load(rdx - 8);
    // 0x561cd79  movups xmm2,[rdx+8]
    v5 = v4_load(rdx + 8);
    // 0x561cd7d  lea rax,[rbp+0x2AD8]
    rax = rbp + 0x2AD8;
    // 0x561cd84  movups [rax+0x20],xmm2
    v4_store_dqu(rax + 0x20, v5);
    // 0x561cd88  movups [rax+0x10],xmm1
    v4_store_dqu(rax + 0x10, v4);
    // 0x561cd8c  movups [rax],xmm0
    v4_store_dqu(rax, v3);
    // 0x561cd8f  movups xmm0,[rdx+0x18]
    v3 = v4_load(rdx + 0x18);
    // 0x561cd93  movups xmm1,[rdx+0x28]
    v4 = v4_load(rdx + 0x28);
    // 0x561cd97  movups xmm2,[rdx+0x38]
    v5 = v4_load(rdx + 0x38);
    // 0x561cd9b  lea rax,[rbp+0x2B08]
    rax = rbp + 0x2B08;
    // 0x561cda2  movups [rax+0x20],xmm2
    v4_store_dqu(rax + 0x20, v5);
    // 0x561cda6  movups [rax+0x10],xmm1
    v4_store_dqu(rax + 0x10, v4);
    // 0x561cdaa  movups [rax],xmm0
    v4_store_dqu(rax, v3);
    // 0x561cdad  mov rax,[rdx+0x58]
    rax = ld64(rdx + 0x58);
    // 0x561cdb1  lea rcx,[rbp+0x2888]
    rcx = rbp + 0x2888;
    // 0x561cdb8  mov [rcx+0x2C0],rax
    st64(rcx + 0x2C0, rax);
    // 0x561cdbf  movups xmm0,[rdx+0x48]
    v3 = v4_load(rdx + 0x48);
    // 0x561cdc3  movups [rcx+0x2B0],xmm0
    v4_store_dqu(rcx + 0x2B0, v3);
    // 0x561cdca  mov rax,[rdx+0x70]
    rax = ld64(rdx + 0x70);
    // 0x561cdce  mov [rcx+0x2D8],rax
    st64(rcx + 0x2D8, rax);
    // 0x561cdd5  movups xmm0,[rdx+0x60]
    v3 = v4_load(rdx + 0x60);
    // 0x561cdd9  movups [rcx+0x2C8],xmm0
    v4_store_dqu(rcx + 0x2C8, v3);
    // 0x561cde0  movups xmm0,[rdx+0x78]
    v3 = v4_load(rdx + 0x78);
    // 0x561cde4  movups [rcx+0x2E0],xmm0
    v4_store_dqu(rcx + 0x2E0, v3);
    // 0x561cdeb  mov rax,[rdx+0x98]
    rax = ld64(rdx + 0x98);
    // 0x561cdf2  mov [rcx+0x300],rax
    st64(rcx + 0x300, rax);
    // 0x561cdf9  movupd xmm0,[rdx+0x88]
    v3 = v4_load(rdx + 0x88);
    // 0x561ce01  movupd [rcx+0x2F0],xmm0
    v4_store_q(rcx + 0x2F0, v3);
    // 0x561ce09  mov rcx,[rbp+0x3260]
    rcx = ld64(rbp + 0x3260);
    // 0x561ce10  lea rdx,[rbp+0x27A0]
    rdx = rbp + 0x27A0;
    // 0x561ce17  call 0x5693680
    // 0x561ce17  call 0x5693680
    sub_5693680(rcx, rdx);
    // 0x561ce1c  nop
    // 0x561ce1d  mov rax,[rbp+0x2A68]
    rax = ld64(rbp + 0x2A68);
    // 0x561ce24  cmp rax,0x10
    // 0x561ce28  jb short 0x561CE62
    if (rax < 0x10) {
        goto L_0x561ce62;
    }
    // 0x561ce2a  mov rcx,[rbp+0x2A50]
    rcx = ld64(rbp + 0x2A50);
    // 0x561ce31  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561ce35  cmp rdx,0x1000
    // 0x561ce3c  jb short 0x561CE5D
    if (rdx < 0x1000) {
        goto L_0x561ce5d;
    }
    // 0x561ce3e  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561ce42  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561ce46  sub rcx,r8
    rcx -= r8;
    // 0x561ce49  cmp rcx,0x20
    // 0x561ce4d  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561ce53  add rax,0x28
    rax += 0x28;
    // 0x561ce57  mov rdx,rax
    rdx = rax;
    // 0x561ce5a  mov rcx,r8
    rcx = r8;

L_0x561ce5d:
    // 0x561ce5d  call 0xE935700
    // 0x561ce5d  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x561ce62:
    // 0x561ce62  mov qword ptr [rbp+0x2A60],0
    st64(rbp + 0x2A60, 0);
    // 0x561ce6d  mov qword ptr [rbp+0x2A68],0xF
    st64(rbp + 0x2A68, 0xF);
    // 0x561ce78  mov byte ptr [rbp+0x2A50],0
    st8(rbp + 0x2A50, 0);
    // 0x561ce7f  mov rcx,[rbp+0x2A40]
    rcx = ld64(rbp + 0x2A40);
    // 0x561ce86  test rcx,rcx
    // 0x561ce89  je short 0x561CEB0
    if (rcx == 0) {
        goto L_0x561ceb0;
    }
    // 0x561ce8b  lea rax,[rbp+0x2A08]
    rax = rbp + 0x2A08;
    // 0x561ce92  cmp rcx,rax
    // 0x561ce95  setne dl
    // 0x561ce98  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x561ce9b  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // // 0x561ce9f  call qword ptr [0xF99FFA0]
    // // 0x561ce9f  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
        fn(rcx, rdx);
    }
    // 0x561cea5  mov qword ptr [rbp+0x2A40],0
    st64(rbp + 0x2A40, 0);

L_0x561ceb0:
    // 0x561ceb0  mov rax,[rbp+0x29F8]
    rax = ld64(rbp + 0x29F8);
    // 0x561ceb7  cmp rax,0x10
    // 0x561cebb  jb short 0x561CEF5
    if (rax < 0x10) {
        goto L_0x561cef5;
    }
    // 0x561cebd  mov rcx,[rbp+0x29E0]
    rcx = ld64(rbp + 0x29E0);
    // 0x561cec4  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561cec8  cmp rdx,0x1000
    // 0x561cecf  jb short 0x561CEF0
    if (rdx < 0x1000) {
        goto L_0x561cef0;
    }
    // 0x561ced1  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561ced5  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561ced9  sub rcx,r8
    rcx -= r8;
    // 0x561cedc  cmp rcx,0x20
    // 0x561cee0  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561cee6  add rax,0x28
    rax += 0x28;
    // 0x561ceea  mov rdx,rax
    rdx = rax;
    // 0x561ceed  mov rcx,r8
    rcx = r8;

L_0x561cef0:
    // 0x561cef0  call 0xE935700
    // 0x561cef0  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x561cef5:
    // 0x561cef5  mov qword ptr [rbp+0x29F0],0
    st64(rbp + 0x29F0, 0);
    // 0x561cf00  mov qword ptr [rbp+0x29F8],0xF
    st64(rbp + 0x29F8, 0xF);
    // 0x561cf0b  mov byte ptr [rbp+0x29E0],0
    st8(rbp + 0x29E0, 0);
    // 0x561cf12  cmp byte ptr [rbp+0x2820],1
    // 0x561cf19  jne short 0x561CF39
    if (ld8(rbp + 0x2820) != 1) {
        goto L_0x561cf39;
    }
    // 0x561cf1b  cmp qword ptr [rbp+0x2808],0
    // 0x561cf23  je short 0x561CF39
    if (ld64(rbp + 0x2808) == 0) {
        goto L_0x561cf39;
    }
    // 0x561cf25  lea rax,[rbp+0x2808]
    rax = rbp + 0x2808;
    // 0x561cf2c  movdqu [rax],xmm15
    v4_store_dqu(rax, v4_zero());
    // 0x561cf31  mov qword ptr [rax+0x10],0
    st64(rax + 0x10, 0);

L_0x561cf39:
    // 0x561cf39  lea rcx,[rbp+0x27C0]
    rcx = rbp + 0x27C0;
    // 0x561cf40  call 0x655CEA0
    // 0x561cf40  call 0x655CEA0
    sub_655cea0(rcx);
    // 0x561cf45  mov rax,[rbp+0x27B8]
    rax = ld64(rbp + 0x27B8);
    // 0x561cf4c  cmp rax,0x10
    // 0x561cf50  jb short 0x561CF8A
    if (rax < 0x10) {
        goto L_0x561cf8a;
    }
    // 0x561cf52  mov rcx,[rbp+0x27A0]
    rcx = ld64(rbp + 0x27A0);
    // 0x561cf59  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561cf5d  cmp rdx,0x1000
    // 0x561cf64  jb short 0x561CF85
    if (rdx < 0x1000) {
        goto L_0x561cf85;
    }
    // 0x561cf66  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561cf6a  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561cf6e  sub rcx,r8
    rcx -= r8;
    // 0x561cf71  cmp rcx,0x20
    // 0x561cf75  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561cf7b  add rax,0x28
    rax += 0x28;
    // 0x561cf7f  mov rdx,rax
    rdx = rax;
    // 0x561cf82  mov rcx,r8
    rcx = r8;

L_0x561cf85:
    // 0x561cf85  call 0xE935700
    // 0x561cf85  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x561cf8a:
    // 0x561cf8a  mov qword ptr [rbp+0x27B0],0
    st64(rbp + 0x27B0, 0);
    // 0x561cf95  mov qword ptr [rbp+0x27B8],0xF
    st64(rbp + 0x27B8, 0xF);
    // 0x561cfa0  mov byte ptr [rbp+0x27A0],0
    st8(rbp + 0x27A0, 0);
    // 0x561cfa7  mov rax,[rbp+0x31A0]
    rax = ld64(rbp + 0x31A0);
    // 0x561cfae  cmp rax,0x10
    // 0x561cfb2  jb short 0x561CFEC
    if (rax < 0x10) {
        goto L_0x561cfec;
    }
    // 0x561cfb4  mov rcx,[rbp+0x3188]
    rcx = ld64(rbp + 0x3188);
    // 0x561cfbb  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561cfbf  cmp rdx,0x1000
    // 0x561cfc6  jb short 0x561CFE7
    if (rdx < 0x1000) {
        goto L_0x561cfe7;
    }
    // 0x561cfc8  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561cfcc  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561cfd0  sub rcx,r8
    rcx -= r8;
    // 0x561cfd3  cmp rcx,0x20
    // 0x561cfd7  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561cfdd  add rax,0x28
    rax += 0x28;
    // 0x561cfe1  mov rdx,rax
    rdx = rax;
    // 0x561cfe4  mov rcx,r8
    rcx = r8;

L_0x561cfe7:
    // 0x561cfe7  call 0xE935700
    // 0x561cfe7  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x561cfec:
    // 0x561cfec  mov rax,[rbp+0x31E0]
    rax = ld64(rbp + 0x31E0);
    // 0x561cff3  cmp rax,0x10
    // 0x561cff7  jb short 0x561D031
    if (rax < 0x10) {
        goto L_0x561d031;
    }
    // 0x561cff9  mov rcx,[rbp+0x31C8]
    rcx = ld64(rbp + 0x31C8);
    // 0x561d000  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561d004  cmp rdx,0x1000
    // 0x561d00b  jb short 0x561D02C
    if (rdx < 0x1000) {
        goto L_0x561d02c;
    }
    // 0x561d00d  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561d011  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561d015  sub rcx,r8
    rcx -= r8;
    // 0x561d018  cmp rcx,0x20
    // 0x561d01c  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561d022  add rax,0x28
    rax += 0x28;
    // 0x561d026  mov rdx,rax
    rdx = rax;
    // 0x561d029  mov rcx,r8
    rcx = r8;

L_0x561d02c:
    // 0x561d02c  call 0xE935700
    // 0x561d02c  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x561d031:
    // 0x561d031  mov rcx,[rbp+0x2EA0]
    rcx = ld64(rbp + 0x2EA0);
    // 0x561d038  test rcx,rcx
    // 0x561d03b  je short 0x561D062
    if (rcx == 0) {
        goto L_0x561d062;
    }
    // 0x561d03d  lea rax,[rbp+0x2E68]
    rax = rbp + 0x2E68;
    // 0x561d044  cmp rcx,rax
    // 0x561d047  setne dl
    // 0x561d04a  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x561d04d  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // // 0x561d051  call qword ptr [0xF99FFA0]
    // // 0x561d051  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
        fn(rcx, rdx);
    }
    // 0x561d057  mov qword ptr [rbp+0x2EA0],0
    st64(rbp + 0x2EA0, 0);

L_0x561d062:
    // 0x561d062  mov rax,[rbp+0x2E58]
    rax = ld64(rbp + 0x2E58);
    // 0x561d069  cmp rax,0x10
    // 0x561d06d  jb short 0x561D0A7
    if (rax < 0x10) {
        goto L_0x561d0a7;
    }
    // 0x561d06f  mov rcx,[rbp+0x2E40]
    rcx = ld64(rbp + 0x2E40);
    // 0x561d076  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561d07a  cmp rdx,0x1000
    // 0x561d081  jb short 0x561D0A2
    if (rdx < 0x1000) {
        goto L_0x561d0a2;
    }
    // 0x561d083  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561d087  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561d08b  sub rcx,r8
    rcx -= r8;
    // 0x561d08e  cmp rcx,0x20
    // 0x561d092  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561d098  add rax,0x28
    rax += 0x28;
    // 0x561d09c  mov rdx,rax
    rdx = rax;
    // 0x561d09f  mov rcx,r8
    rcx = r8;

L_0x561d0a2:
    // 0x561d0a2  call 0xE935700
    // 0x561d0a2  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x561d0a7:
    // 0x561d0a7  mov qword ptr [rbp+0x2E50],0
    st64(rbp + 0x2E50, 0);
    // 0x561d0b2  mov qword ptr [rbp+0x2E58],0xF
    st64(rbp + 0x2E58, 0xF);
    // 0x561d0bd  mov byte ptr [rbp+0x2E40],0
    st8(rbp + 0x2E40, 0);
    // 0x561d0c4  cmp byte ptr [rbp+0x2C80],1
    // 0x561d0cb  jne short 0x561D0EC
    if (ld8(rbp + 0x2C80) != 1) {
        goto L_0x561d0ec;
    }
    // 0x561d0cd  cmp qword ptr [rbp+0x2C68],0
    // 0x561d0d5  je short 0x561D0EC
    if (ld64(rbp + 0x2C68) == 0) {
        goto L_0x561d0ec;
    }
    // 0x561d0d7  lea rax,[rbp+0x2C10]
    rax = rbp + 0x2C10;
    // 0x561d0de  movdqu [rax+0x58],xmm15
    v4_store_dqu(rax + 0x58, v4_zero());
    // 0x561d0e4  mov qword ptr [rax+0x68],0
    st64(rax + 0x68, 0);

L_0x561d0ec:
    // 0x561d0ec  lea rcx,[rbp+0x2C20]
    rcx = rbp + 0x2C20;
    // 0x561d0f3  call 0x655CEA0
    // 0x561d0f3  call 0x655CEA0
    sub_655cea0(rcx);
    // 0x561d0f8  mov rax,[rbp+0x2C18]
    rax = ld64(rbp + 0x2C18);
    // 0x561d0ff  cmp rax,0x10
    // 0x561d103  jb short 0x561D13D
    if (rax < 0x10) {
        goto L_0x561d13d;
    }
    // 0x561d105  mov rcx,[rbp+0x2C00]
    rcx = ld64(rbp + 0x2C00);
    // 0x561d10c  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561d110  cmp rdx,0x1000
    // 0x561d117  jb short 0x561D138
    if (rdx < 0x1000) {
        goto L_0x561d138;
    }
    // 0x561d119  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561d11d  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561d121  sub rcx,r8
    rcx -= r8;
    // 0x561d124  cmp rcx,0x20
    // 0x561d128  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561d12e  add rax,0x28
    rax += 0x28;
    // 0x561d132  mov rdx,rax
    rdx = rax;
    // 0x561d135  mov rcx,r8
    rcx = r8;

L_0x561d138:
    // 0x561d138  call 0xE935700
    // 0x561d138  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x561d13d:
    // 0x561d13d  mov qword ptr [rbp+0x2C10],0
    st64(rbp + 0x2C10, 0);
    // 0x561d148  mov qword ptr [rbp+0x2C18],0xF
    st64(rbp + 0x2C18, 0xF);
    // 0x561d153  mov byte ptr [rbp+0x2C00],0
    st8(rbp + 0x2C00, 0);
    // 0x561d15a  mov rax,[rbp+0x2BD8]
    rax = ld64(rbp + 0x2BD8);
    // 0x561d161  cmp rax,0x10
    // 0x561d165  jb short 0x561D19F
    if (rax < 0x10) {
        goto L_0x561d19f;
    }
    // 0x561d167  mov rcx,[rbp+0x2BC0]
    rcx = ld64(rbp + 0x2BC0);
    // 0x561d16e  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561d172  cmp rdx,0x1000
    // 0x561d179  jb short 0x561D19A
    if (rdx < 0x1000) {
        goto L_0x561d19a;
    }
    // 0x561d17b  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561d17f  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561d183  sub rcx,r8
    rcx -= r8;
    // 0x561d186  cmp rcx,0x20
    // 0x561d18a  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561d190  add rax,0x28
    rax += 0x28;
    // 0x561d194  mov rdx,rax
    rdx = rax;
    // 0x561d197  mov rcx,r8
    rcx = r8;

L_0x561d19a:
    // 0x561d19a  call 0xE935700
    // 0x561d19a  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x561d19f:
    // 0x561d19f  mov rax,[rbp+0x3128]
    rax = ld64(rbp + 0x3128);
    // 0x561d1a6  cmp rax,0x10
    // 0x561d1aa  jb short 0x561D1E4
    if (rax < 0x10) {
        goto L_0x561d1e4;
    }
    // 0x561d1ac  mov rcx,[rbp+0x3110]
    rcx = ld64(rbp + 0x3110);
    // 0x561d1b3  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561d1b7  cmp rdx,0x1000
    // 0x561d1be  jb short 0x561D1DF
    if (rdx < 0x1000) {
        goto L_0x561d1df;
    }
    // 0x561d1c0  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561d1c4  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561d1c8  sub rcx,r8
    rcx -= r8;
    // 0x561d1cb  cmp rcx,0x20
    // 0x561d1cf  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561d1d5  add rax,0x28
    rax += 0x28;
    // 0x561d1d9  mov rdx,rax
    rdx = rax;
    // 0x561d1dc  mov rcx,r8
    rcx = r8;

L_0x561d1df:
    // 0x561d1df  call 0xE935700
    // 0x561d1df  call 0xE935700
    sub_e935700(rcx, rdx);

L_0x561d1e4:
    // 0x561d1e4  mov qword ptr [rbp+0x3120],0
    st64(rbp + 0x3120, 0);
    // 0x561d1ef  mov qword ptr [rbp+0x3128],0xF
    st64(rbp + 0x3128, 0xF);
    // 0x561d1fa  mov byte ptr [rbp+0x3110],0
    st8(rbp + 0x3110, 0);
    // 0x561d201  cmp byte ptr [rbp+0x2F50],1
    // 0x561d208  jne 0x561BF10
    if (ld8(rbp + 0x2F50) != 1) {
        goto L_0x561bf10;
    }
    // 0x561d20e  cmp qword ptr [rbp+0x2F38],0
    // 0x561d216  je 0x561BF10
    if (ld64(rbp + 0x2F38) == 0) {
        goto L_0x561bf10;
    }
    // 0x561d21c  lea rax,[rbp+0x3108]
    rax = rbp + 0x3108;
    // 0x561d223  movdqu [rax-0x1D0],xmm15
    v4_store_dqu(rax - 0x1D0, v4_zero());
    // 0x561d22c  mov qword ptr [rax-0x1C0],0
    st64(rax - 0x1C0, 0);
    // 0x561d237  jmp 0x561BF10
    goto L_0x561bf10;

L_0x561d23c:
    // 0x561d23c  mov rcx,r14
    rcx = r14;
    // 0x561d23f  call 0x9BC830
    // 0x561d23f  call 0x9BC830
    sub_9bc830(rcx);
    // 0x561d244  nop
    // 0x561d245  jmp 0x561C3FC
    goto L_0x561c3fc;

L_0x561d24a:
    // 0x561d24a  mov rcx,r14
    rcx = r14;
    // 0x561d24d  call 0x9BC830
    // 0x561d24d  call 0x9BC830
    sub_9bc830(rcx);
    // 0x561d252  nop
    // 0x561d253  xor r12d,r12d
    r12 = 0;
    // 0x561d256  jmp 0x561C42A
    goto L_0x561c42a;

L_0x561d25b:
    // 0x561d25b  mov rax,[rbp+0x23E0]
    rax = ld64(rbp + 0x23E0);
    // 0x561d262  cmp rax,0x10
    // 0x561d266  jb 0x561BD52
    if (rax < 0x10) {
        goto L_0x561bd52;
    }
    // 0x561d26c  mov rcx,[rbp+0x23C8]
    rcx = ld64(rbp + 0x23C8);
    // 0x561d273  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x561d277  cmp rdx,0x1000
    // 0x561d27e  jb short 0x561D29F
    if (rdx < 0x1000) {
        goto L_0x561d29f;
    }
    // 0x561d280  mov r8,[rcx-8]
    r8 = ld64(rcx - 8);
    // 0x561d284  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x561d288  sub rcx,r8
    rcx -= r8;
    // 0x561d28b  cmp rcx,0x20
    // 0x561d28f  jae 0x563E938
    if (rcx >= 0x20) {
        goto L_0x563e938;
    }
    // 0x561d295  add rax,0x28
    rax += 0x28;
    // 0x561d299  mov rdx,rax
    rdx = rax;
    // 0x561d29c  mov rcx,r8
    rcx = r8;

L_0x561d29f:
    // 0x561d29f  call 0xE935700
    // 0x561d29f  call 0xE935700
    sub_e935700(rcx, rdx);
    // 0x561d2a4  add r15,0x290
    r15 += 0x290;
    // 0x561d2ab  cmp r15,[rbp+0x3250]
    // 0x561d2b2  jne 0x561BD66
    if (r15 != ld64(rbp + 0x3250)) {
        goto L_0x561bd66;
    }
    // 0x561d2b8  jmp 0x561B876
    goto L_0x561b876;

L_0x561d2bd:
    // 0x561d2bd  mov rcx,[rbp+0x2688]
    rcx = ld64(rbp + 0x2688);
    // 0x561d2c4  test rcx,rcx
    // 0x561d2c7  je 0x561BD52
    if (rcx == 0) {
        goto L_0x561bd52;
    }
    // 0x561d2cd  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x561d2d0  lea rdx,[rbp+0x2650]
    rdx = rbp + 0x2650;
    // 0x561d2d7  cmp rcx,rdx
    // 0x561d2da  setne dl
    // 0x561d2dd  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // // 0x561d2e1  call qword ptr [0xF99FFA0]
    // // 0x561d2e1  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
        fn(rcx, rdx);
    }
    // 0x561d2e7  jmp 0x561BD52
    goto L_0x561bd52;

L_0x561d2ec:
    // 0x561d2ec  add r15,0x290
    r15 += 0x290;
    // 0x561d2f3  cmp r15,[rbp+0x3250]
    // 0x561d2fa  je 0x561B9AF
    if (r15 == ld64(rbp + 0x3250)) {
        goto L_0x561b9af;
    }
    // 0x561d300  lea rsi,[r15+0x240]
    rsi = r15 + 0x240;
    // 0x561d307  mov rdi,[rbp+0x21B0]
    rdi = ld64(rbp + 0x21B0);
    // 0x561d30e  lea rax,[0xF25BA30]  ; [data_f25ba30]
    rax = 0xF25BA30;
    // 0x561d315  mov [rbp+0x2650],rax
    st64(rbp + 0x2650, rax);
    // 0x561d31c  mov [rbp+0x2658],rsi
    st64(rbp + 0x2658, rsi);
    // 0x561d323  lea rax,[rbp+0x2650]
    rax = rbp + 0x2650;
    // 0x561d32a  mov [rbp+0x2688],rax
    st64(rbp + 0x2688, rax);
    // 0x561d331  mov rbx,[rdi+0xA10]
    rbx = ld64(rdi + 0xA10);
    // 0x561d338  add rdi,0xA10
    rdi += 0xA10;
    // 0x561d33f  cmp rbx,rdi
    // 0x561d342  jne short 0x561D352
    if (rbx != rdi) {
        goto L_0x561d352;
    }
    // 0x561d344  jmp short 0x561D2EC
    goto L_0x561d2ec;

L_0x561d346:
    // 0x561d346  mov rbx,[rbx]
    rbx = ld64(rbx);
    // 0x561d349  cmp rbx,rdi
    // 0x561d34c  je 0x561E85D
    if (rbx == rdi) {
        goto L_0x561e85d;
    }

L_0x561d352:
    // 0x561d352  mov r14,[rbx+0x10]
    r14 = ld64(rbx + 0x10);
    // 0x561d356  mov r12,[rbx+0x18]
    r12 = ld64(rbx + 0x18);
    // 0x561d35a  cmp r14,r12
    // 0x561d35d  je short 0x561D346
    if (r14 == r12) {
        goto L_0x561d346;
    }
    // 0x561d35f  lea r13,[rbx+0x28]
    r13 = rbx + 0x28;
    // 0x561d363  jmp short 0x561D37C
    goto L_0x561d37c;

L_0x561d370:
    // 0x561d370  add r14,0xC8
    r14 += 0xC8;
    // 0x561d377  cmp r14,r12
    // 0x561d37a  je short 0x561D346
    if (r14 == r12) {
        goto L_0x561d346;
    }

L_0x561d37c:
    // 0x561d37c  test byte ptr [r14],0x20
    // 0x561d380  je short 0x561D370
    if ((ld8(r14) & 0x20) == 0) {
        goto L_0x561d370;
    }
    // 0x561d382  mov rax,[r14+8]
    rax = ld64(r14 + 8);
    // 0x561d386  and eax,0x1000
    // 0x561d38b  je short 0x561D370
    if ((rax & 0x1000) == 0) {
        goto L_0x561d370;
    }
    // 0x561d38d  mov rcx,[rbp+0x2688]
    rcx = ld64(rbp + 0x2688);
    // 0x561d394  test rcx,rcx
    // 0x561d397  je short 0x561D3E6
    if (rcx == 0) {
        goto L_0x561d3e6;
    }
    // 0x561d399  mov [rbp+0x27A0],r14
    st64(rbp + 0x27A0, r14);
    // 0x561d3a0  mov [rbp+0x27A8],r13
    st64(rbp + 0x27A8, r13);
    // 0x561d3a7  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x561d3aa  mov rax,[rax+0x10]
    rax = ld64(rax + 0x10);
    // 0x561d3ae  lea rdx,[rbp+0x27A0]
    rdx = rbp + 0x27A0;
    // // 0x561d3b5  call qword ptr [0xF99FFA0]
    // // 0x561d3b5  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
        fn(rcx, rdx);
    }
    // 0x561d3bb  nop
    // 0x561d3bc  test al,al
    // 0x561d3be  je short 0x561D370
    if (static_cast<uint8_t>(rax) == 0) {
        goto L_0x561d370;
    }
    // 0x561d3c0  mov rcx,[rbp+0x2688]
    rcx = ld64(rbp + 0x2688);
    // 0x561d3c7  test rcx,rcx
    // 0x561d3ca  je short 0x561D3E6
    if (rcx == 0) {
        goto L_0x561d3e6;
    }
    // 0x561d3cc  mov rax,[rcx]
    rax = ld64(rcx);
    // 0x561d3cf  lea rdx,[rbp+0x2650]
    rdx = rbp + 0x2650;
    // 0x561d3d6  cmp rcx,rdx
    // 0x561d3d9  setne dl
    // 0x561d3dc  mov rax,[rax+0x20]
    rax = ld64(rax + 0x20);
    // // 0x561d3e0  call qword ptr [0xF99FFA0]
    // // 0x561d3e0  call qword ptr [0xF99FFA0]
    {
        eea6040_target_t fn = reinterpret_cast<eea6040_target_t>(rax);
        fn(rcx, rdx);
    }

L_0x561d3e6:
    // 0x561d3e6  mov r8,[rbp+0x21B0]
    r8 = ld64(rbp + 0x21B0);
    // 0x561d3ed  mov [rbp+0x2EF0],rsi
    st64(rbp + 0x2EF0, rsi);
    // 0x561d3f4  mov [rbp+0x2C00],r15
    st64(rbp + 0x2C00, r15);
    // 0x561d3fb  mov rax,[r8+0xA78]
    rax = ld64(r8 + 0xA78);
    // 0x561d402  add r8,0x9D0
    r8 += 0x9D0;
    // 0x561d409  mov rdx,[rax]
    rdx = ld64(rax);
    // 0x561d40c  add rdx,0x40
    rdx += 0x40;
    // 0x561d410  lea rax,[rbp+0x2C00]
    rax = rbp + 0x2C00;
    // 0x561d417  mov [rsp+0x20],rax
    // 0x561d41c  lea rcx,[rbp+0x27A0]
    rcx = rbp + 0x27A0;
    // 0x561d423  lea r9,[rbp+0x2EF0]
    r9 = rbp + 0x2EF0;
    // 0x561d42a  call 0x5696AD0
    // 0x561d42a  call 0x5696AD0
    sub_5696ad0(rcx, rdx, r8, r9);
    // 0x561d42f  nop
    // 0x561d430  mov rsi,[rbp+0x27B8]
    rsi = ld64(rbp + 0x27B8);
    // 0x561d437  mov r14,[rbp+0x27B0]
    r14 = ld64(rbp + 0x27B0);
    // 0x561d43e  mov rax,[rbp+0x27A8]
    rax = ld64(rbp + 0x27A8);
    // 0x561d445  mov [rbp+0x3140],rax
    st64(rbp + 0x3140, rax);
    // 0x561d44c  movaps xmm11,[rbp+0x27A0]
    xmm11 = v4_load(rbp + 0x27A0);
    // 0x561d454  lea rcx,[rbp+0x23C0]
    rcx = rbp + 0x23C0;
    // 0x561d45b  lea rdx,[rbp+0x3158]
    rdx = rbp + 0x3158;
    // 0x561d462  call 0x76A8A0
    // 0x561d462  call 0x76A8A0
    sub_76a8a0(rcx, rdx);
    // 0x561d467  nop
    // 0x561d468  mov rax,rsi
    rax = rsi;
    // 0x561d46b  sub rax,r14
    rax -= r14;
    // 0x561d46e  mov [rbp+0x3240],rax
    st64(rbp + 0x3240, rax);
    // 0x561d475  mov rcx,rax
    rcx = rax;
    // 0x561d478  sar rcx,3
    rcx >>= 3;
    // 0x561d47c  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAAB;
    // 0x561d486  imul rcx,rax
    rcx *= rax;
    // 0x561d48a  mov [rbp+0x31F0],rcx
    st64(rbp + 0x31F0, rcx);
    // 0x561d491  mov rdi,r14
    rdi = r14;
    // 0x561d494  mov [rbp+0x3210],rsi
    st64(rbp + 0x3210, rsi);
    // 0x561d49b  mov [rbp+0x3200],r14
    st64(rbp + 0x3200, r14);
    // 0x561d4a2  jmp short 0x561D4CB
    goto L_0x561d4cb;

    // Write back live registers to state
    s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx;
    s.r8 = r8; s.r9 = r9; s.r10 = r10;

    // Out-of-chunk goto labels (handled by assembled function)
L_0x5621A00: goto L_end;
L_0x561b876: goto L_end;
L_0x563eaba: goto L_end;
L_0x563e718: goto L_end;
L_0x563ea96: goto L_end;
L_0x563e938: goto L_end;
L_0x561b9af: goto L_end;
L_0x561e85d: goto L_end;
L_0x561d4cb: goto L_end;

L_end:
    ;
}

} // namespace passes
} // namespace native

// Verbatim call quotes for verify_oc (inside #if 0)
#if 0
0x561bd21  call 0x9D6D0
// 0x561be15  call qword ptr [0xF99FFA0]
// 0x561be40  call qword ptr [0xF99FFA0]
0x561be8a  call 0x5696540
0x561bec2  call 0x76A8A0
0x561bf26  call 0x655CEA0
0x561c03a  call 0xA78940
// 0x561c06f  call qword ptr [0xF99FFA0]
// 0x561c088  call qword ptr [0xF99FFA0]
0x561c0b9  call 0xEEC6DE0
0x561c313  call 0x9D6D0
0x561c334  call 0xEEC6DE0
// 0x561c3e9  call qword ptr [0xF99FFA0]
// 0x561c417  call qword ptr [0xF99FFA0]
0x561c448  call 0xEEC6EC0
0x561c4a0  call 0xE935700
0x561c7ca  call 0x76A8A0
0x561ce17  call 0x5693680
0x561ce5d  call 0xE935700
// 0x561ce9f  call qword ptr [0xF99FFA0]
0x561cef0  call 0xE935700
0x561cf40  call 0x655CEA0
0x561cf85  call 0xE935700
0x561cfe7  call 0xE935700
0x561d02c  call 0xE935700
// 0x561d051  call qword ptr [0xF99FFA0]
0x561d0a2  call 0xE935700
0x561d138  call 0xE935700
0x561d19a  call 0xE935700
0x561d1df  call 0xE935700
0x561d23f  call 0x9BC830
0x561d24d  call 0x9BC830
0x561d29f  call 0xE935700
// 0x561d2e1  call qword ptr [0xF99FFA0]
// 0x561d3b5  call qword ptr [0xF99FFA0]
// 0x561d3e0  call qword ptr [0xF99FFA0]
0x561d42a  call 0x5696AD0
0x561d462  call 0x76A8A0
#endif

// First instruction of range: 0x561bcab  mov qword ptr [rbp+0x2EC8],0
// Last instruction of range (exclusive): 0x561d4a4  nop [rax+rax]