// LIFT 0x66b2de0 size 0x47bc 1.26.62.01 sub_66b2de0
// CHUNK 0x66b53ca..0x66b6b4c
// Unit U-EX4.66b2de0.c03 -- vector_processing: six range-checked
// vector/matrix walks, their jump-table tails, and the three shared
// shared_ptr/vector teardown blocks (chunk 4/6). Static inline step function;
// live state in ChunkStateC03 (docs/functions/66b2de0.md sections
// 'Chunk state -- C03' and 'Reversed source (complete) -- chunk 4').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66b2de0_c03.h"
#include <cstring>
#include <intrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0x66b2de0 0x66b53ca 0x66b6b4c.
// First instruction: 0x66b53ca  mov rax,[rbp+0x4D8]
// Last instruction:  0x66b6b4a  jne short 0x66B6BB3
0x66b5457  call 0x6769EE0
0x66b548f  call qword ptr [0xF99FFA0]
0x66b5521  call 0x676A670
0x66b554f  call 0x6764990
0x66b559c  call 0x676B770
0x66b56e6  call 0x6769EE0
0x66b571e  call qword ptr [0xF99FFA0]
0x66b57b0  call 0x676A670
0x66b57de  call 0x6764990
0x66b582b  call 0x676B770
0x66b5975  call 0x6769EE0
0x66b59ad  call qword ptr [0xF99FFA0]
0x66b5a3f  call 0x676A670
0x66b5a6d  call 0x6764990
0x66b5ac6  call 0x676EDB0
0x66b5c10  call 0x6769EE0
0x66b5c48  call qword ptr [0xF99FFA0]
0x66b5cda  call 0x676A670
0x66b5d08  call 0x6764990
0x66b5d61  call 0x676EDB0
0x66b5eab  call 0x6769EE0
0x66b5ee3  call qword ptr [0xF99FFA0]
0x66b5f75  call 0x676A670
0x66b5fa3  call 0x6764990
0x66b5ff0  call 0x676B770
0x66b613a  call 0x6769EE0
0x66b6172  call qword ptr [0xF99FFA0]
0x66b6204  call 0x676A670
0x66b6232  call 0x6764990
0x66b627f  call 0x676B770
0x66b631f  call 0x78ED0
0x66b6500  call 0x6771580
0x66b650d  call 0x676A480
0x66b654d  call qword ptr [0xF99FFA0]
0x66b6577  call qword ptr [0xF99FFA0]
0x66b65b8  call qword ptr [0xF99FFA0]
0x66b65e9  call qword ptr [0xF99FFA0]
0x66b6629  call qword ptr [0xF99FFA0]
0x66b666a  call 0xE935700
0x66b66c9  call 0x6772110
0x66b66d6  call 0x66C17E0
0x66b6766  call 0x676C7D0
0x66b6773  call 0x676A480
0x66b67b3  call qword ptr [0xF99FFA0]
0x66b67dd  call qword ptr [0xF99FFA0]
0x66b681e  call qword ptr [0xF99FFA0]
0x66b684f  call qword ptr [0xF99FFA0]
0x66b688f  call qword ptr [0xF99FFA0]
0x66b68d0  call 0xE935700
0x66b692f  call 0x676D360
0x66b693c  call 0x66C17E0
0x66b69d8  call 0x6772BA0
0x66b69e5  call 0x676DF30
0x66b6a25  call qword ptr [0xF99FFA0]
0x66b6a4f  call qword ptr [0xF99FFA0]
0x66b6a90  call qword ptr [0xF99FFA0]
0x66b6ac1  call qword ptr [0xF99FFA0]
0x66b6b01  call qword ptr [0xF99FFA0]
0x66b6b42  call 0xE935700
#endif

namespace native::framebuilder::sub_66b2de0 {

// Frame byte view: every access below is [rbp+offset] of the assembled function.
template <typename T>
static inline T& c03_at(u8* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

static inline void c03_c16(void* dst, const void* src) { std::memcpy(dst, src, 16); }

// movups xmm, [m128] / movups [m128], xmm: 16-byte copy, no alignment.
static inline void c03_ldups(void* dst, const void* src) { c03_c16(dst, src); }

static inline u8* c03_xmm(ChunkStateC03* state, unsigned index) {
    return reinterpret_cast<u8*>(state->xmm[index]);
}

// lock inc dword ptr [p]
static inline u32 c03_inc32(void* p) {
    return static_cast<u32>(_InterlockedIncrement(reinterpret_cast<volatile long*>(p)));
}

// lock dec dword ptr [p]
static inline u32 c03_dec32(void* p) {
    return static_cast<u32>(_InterlockedDecrement(reinterpret_cast<volatile long*>(p)));
}

// test obj,obj / je / lock dec [obj+0xC] / jne / obj->vtable[1](obj):
// release one shared_ptr control block (vtable slot 1 = deleting destructor).
static inline void c03_release1(u8* obj) {
    if (obj == nullptr) return;
    if (c03_dec32(obj + 0xC) != 0) return;
    void** const vtable = *reinterpret_cast<void***>(obj);
    using Fn = void (*)(void*);
    Fn const fn = reinterpret_cast<Fn>(vtable[1]);
    fn(obj);
}

// call qword ptr [0xF99FFA0] with rax = vtable[slot] of obj: the guard
// tail-jumps to rax, so this is obj->vtable[slot](obj, arg).
static inline void c03_vcall_obj2(u8* obj, unsigned slot, void* arg) {
    void** const vtable = *reinterpret_cast<void***>(obj);
    using Fn = void (*)(void*, void*);
    Fn const fn = reinterpret_cast<Fn>(vtable[slot]);
    fn(obj, arg);
}

// call qword ptr [0xF99FFA0] with rcx = *0x1233E1A8 and rax = vtable[slot] of
// that object: fn(rcx, arg).
static inline void c03_vcall_global2(unsigned slot, void* arg) {
    u8* const obj = native::gameData<u8*>(kC03Global1233e1a8);
    void** const vtable = *reinterpret_cast<void***>(obj);
    using Fn = void (*)(void*, void*);
    Fn const fn = reinterpret_cast<Fn>(vtable[slot]);
    fn(obj, arg);
}

static inline void c03_leave(ChunkStateC03* state, up target) {
    state->nextRva = target;
    state->transfer = 1;
}

static inline float c03_xmm6_float(ChunkStateC03* state) {
    float f;
    std::memcpy(&f, state->xmm[6], 4);
    return f;
}

static inline void sub_66b2de0_chunk_c03_step(ChunkStateC03* state) {
    state->transfer = 0;
    state->nextRva = 0;

    u8* const fb = reinterpret_cast<u8*>(state->rbp);
    u8*& rdi = state->rdi;
    u8*& rbx = state->rbx;
    u8*& rsi = state->rsi;
    u8*& rax = state->rax;
    u8*& rcx = state->rcx;
    u8*& rdx = state->rdx;
    u8*& r8  = state->r8;
    u8*& r12 = state->r12;
    u8*& r13 = state->r13;
    u8*& r14 = state->r14;
    u8*& r15 = state->r15;
    u8* r9v = nullptr;
    u64 v = 0;
    u64 cnt = 0;
    u32 d = 0;

    // Entry dispatch: 0x66b53ca is the fallthrough from chunk 3; the other
    // labels are the jump-table tails chunk 3 transfers to.
    if (state->entryRva == 0x66b563c) goto L563C;
    if (state->entryRva == 0x66b563e) goto L563E;
    if (state->entryRva == 0x66b5653) goto L5653;
    if (state->entryRva == 0x66b58cb) goto L58CB;
    if (state->entryRva == 0x66b58cd) goto L58CD;
    if (state->entryRva == 0x66b58e2) goto L58E2;
    if (state->entryRva == 0x66b5b66) goto L5B66;
    if (state->entryRva == 0x66b5b68) goto L5B68;
    if (state->entryRva == 0x66b5b7d) goto L5B7D;
    if (state->entryRva == 0x66b5e01) goto L5E01;
    if (state->entryRva == 0x66b5e03) goto L5E03;
    if (state->entryRva == 0x66b5e18) goto L5E18;
    if (state->entryRva == 0x66b6090) goto L6090;
    if (state->entryRva == 0x66b6092) goto L6092;
    if (state->entryRva == 0x66b60a7) goto L60A7;
    goto L53CA;

L53CA:
    // 0x66b53ca..0x66b5629: head 1 -- tag [0x940], record 0x958/0x948.
    // 0x66b53ca  mov rax,[rbp+0x4D8]
    // 0x66b53d1  mov [rbp+0x958],rax
    // 0x66b53d8  movups xmm0,[rbp+0x4C8]
    // 0x66b53df  movups [rbp+0x948],xmm0
    c03_at<u64*>(fb, kC03F958)[0] = c03_at<u64*>(fb, kC03F4D8)[0];
    c03_ldups(fb + kC03F948, fb + kC03F4C8);
    // 0x66b53e6  mov r8,[rdi+0x480]
    // 0x66b53ed  mov rcx,[rdi+0x488]
    // 0x66b53f4  mov rax,rcx
    // 0x66b53f7  sub rax,r8
    // 0x66b53fa  cmp rax,0xFFFFFFFFFFFFFFD0
    // 0x66b53fe  je 0x66B631F
    r8 = c03_at<u8*>(rdi, 0x480);
    rcx = c03_at<u8*>(rdi, 0x488);
    rax = rcx;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(r8));
    if (reinterpret_cast<s64>(rax) == -0x30) goto L631F;
    // 0x66b5404  test r8,r8
    // 0x66b5407  setne dl
    // 0x66b540a  test rcx,rcx
    // 0x66b540d  sete r9b
    // 0x66b5411  or r9b,dl
    // 0x66b5414  je 0x66B631F
    d = (r8 != nullptr) ? 1u : 0u;
    d |= (rcx == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b541a  cmp rcx,r8
    // 0x66b541d  je 0x66B6674
    if (rcx == r8) goto L6674;
    // 0x66b5423  cmp qword ptr [rdi+0x470],0
    // 0x66b542b  je 0x66B6674
    if (c03_at<u8*>(rdi, 0x470) == nullptr) goto L6674;
    // 0x66b5431  sar rax,4
    // 0x66b5435  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0x66b543f  imul rdx,rax
    v = static_cast<u64>(reinterpret_cast<s64>(rax) >> 4);
    rdx = reinterpret_cast<u8*>(0xAAAAAAAAAAAAAAABULL * v);
    // 0x66b5443  movss [rsp+0x20],xmm6
    // 0x66b5449  lea rcx,[rbp+0x9F8]
    // 0x66b5450  lea r9,[rbp+0x560]
    // 0x66b5457  call 0x6769EE0
    {
        float const s20 = c03_xmm6_float(state);
        u8* const c1 = fb + kC03F9F8;
        u8* const n1 = fb + kC03F560;
        sub_6769ee0(c1, rdx, r8, n1, s20);
        rcx = c1;
        r9v = n1;
    }
    // 0x66b545d  mov r15,[rbp+0x9F8]
    // 0x66b5464  mov r12,[rbp+0xA00]
    // 0x66b546b  mov rsi,r15
    // 0x66b546e  cmp r15,r12
    // 0x66b5471  je 0x66B65F7
    r15 = c03_at<u8*>(fb, kC03F9F8);
    r12 = c03_at<u8*>(fb, kC03FA00);
    rsi = r15;
    if (r15 == r12) { c03_leave(state, 0x66B65F7); return; }
    // 0x66b5477  mov rcx,[rdi+0x470]
    // 0x66b547e  mov rax,[rcx]
    // 0x66b5481  mov rax,[rax+0x48]
    // 0x66b5485  lea rsi,[rbp+0x990]
    // 0x66b548c  mov rdx,rsi
    // 0x66b548f  call qword ptr [0xF99FFA0]
    rcx = c03_at<u8*>(rdi, 0x470);
    rax = c03_at<u8*>(rcx, 0);
    rax = c03_at<u8*>(rax, 0x48);
    rsi = fb + kC03F990;
    rdx = rsi;
    c03_vcall_obj2(rcx, 9, rdx);
    // 0x66b5496  mov rdi,[rbp+0x9F8]
    // 0x66b549d  mov r13,[rbp+0xA00]
    // 0x66b54a4  mov rax,r13
    // 0x66b54a7  sub rax,rdi
    // 0x66b54aa  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66b54ae  je 0x66B631F
    rdi = c03_at<u8*>(fb, kC03F9F8);
    r13 = c03_at<u8*>(fb, kC03FA00);
    rax = r13;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(rdi));
    if (reinterpret_cast<s64>(rax) == -0x20) goto L631F;
    // 0x66b54b4  mov [rbp+0x9F0],r15
    c03_at<u8*>(fb, kC03F9F0) = r15;
    // 0x66b54bb  test rdi,rdi
    // 0x66b54be  setne al
    // 0x66b54c1  test r13,r13
    // 0x66b54c4  sete cl
    // 0x66b54c7  or cl,al
    // 0x66b54c9  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b54cf  test rdi,rdi
    // 0x66b54d2  setne al
    // 0x66b54d5  cmp r13,rdi
    // 0x66b54d8  sete cl
    // 0x66b54db  or cl,al
    // 0x66b54dd  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == rdi) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b54e3  mov r15,r12
    // 0x66b54e6  lea rax,[rbp+0x9D0]
    // 0x66b54ed  mov [rbp+0x9C0],rax
    // 0x66b54f4  mov r12,0x100000000
    // 0x66b54fe  mov [rbp+0x9C8],r12
    r15 = r12;
    rax = fb + kC03F9D0;
    c03_at<u8*>(fb, kC03F9C0) = rax;
    r12 = reinterpret_cast<u8*>(0x100000000ULL);
    c03_at<u64*>(fb, kC03F9C8)[0] = 0x100000000ULL;
    // 0x66b5505  cmp r13,rdi
    // 0x66b5508  je short 0x66B5530
    if (r13 == rdi) goto L5530;
    // 0x66b550a  lea rbx,[rbp+0x9C0]
    // 0x66b5511  lea r14,[rbp+0x570]
    // 0x66b5518  mov rcx,rbx
    // 0x66b551b  mov rdx,r14
    // 0x66b551e  mov r8,rdi
    // 0x66b5521  call 0x676A670
    // 0x66b5526  nop
    // 0x66b5527  add rdi,0x20
    // 0x66b552b  cmp rdi,r13
    // 0x66b552e  jne short 0x66B5518
    rbx = fb + kC03F9C0;
    r14 = fb + kC03F570;
    do {
        rcx = rbx;
        rdx = r14;
        r8 = rdi;
        sub_676a670(rcx, rdx, r8);
        rdi = reinterpret_cast<u8*>(reinterpret_cast<up>(rdi) + 0x20);
    } while (rdi != r13);
L5530:
    // 0x66b5530  lea rdi,[rbp+0x9A0]
    // 0x66b5537  mov [rbp+0x990],rdi
    // 0x66b553e  mov [rbp+0x998],r12
    // 0x66b5545  lea rdx,[rbp+0x9C0]
    // 0x66b554c  mov rcx,rsi
    // 0x66b554f  call 0x6764990
    rdi = fb + kC03F9A0;
    c03_at<u8*>(fb, kC03F990) = rdi;
    c03_at<u64*>(fb, kC03F998)[0] = reinterpret_cast<u64>(r12);
    rdx = fb + kC03F9C0;
    rcx = rsi;
    sub_6764990(rcx, rdx);
    // 0x66b5554  lea rdx,[rbp+0x8C0]
    // 0x66b555b  lea r8,[rbp+0x890]
    // 0x66b5562  lea r9,[rbp+0x808]
    // 0x66b5569  lea rax,[rbp+0x7AC]
    // 0x66b5570  lea rcx,[rbp+0x7AA]
    // 0x66b5577  lea r10,[rbp+0x7A4]
    // 0x66b557e  mov [rsp+0x38],rsi
    // 0x66b5583  mov [rsp+0x30],r10
    // 0x66b5588  mov [rsp+0x28],rcx
    // 0x66b558d  mov [rsp+0x20],rax
    // 0x66b5592  lea rsi,[rbp+0x570]
    // 0x66b5599  mov rcx,rsi
    // 0x66b559c  call 0x676B770
    {
        u8* const s20 = fb + kC03F7AC;
        u8* const s28 = fb + kC03F7AA;
        u8* const s30 = fb + kC03F7A4;
        u8* const s38 = rsi;
        u8* const d1 = fb + kC03F8C0;
        u8* const d2 = fb + kC03F890;
        u8* const d3 = fb + kC03F808;
        rsi = fb + kC03F570;
        rcx = rsi;
        sub_676b770(rcx, d1, d2, d3, s20, s28, s30, s38);
    }
    // 0x66b55a2  lea rax,[rbp+0x948]
    // 0x66b55a9  lea rdx,[rbp+0x730]
    // 0x66b55b0  movups xmm0,[rbp+0x908]
    // 0x66b55b7  movups xmm1,[rbp+0x918]
    // 0x66b55be  mov qword ptr [rbp+0x910],0
    // 0x66b55c9  movups [rbp+0x730],xmm0
    // 0x66b55d0  xorps xmm0,xmm0
    // 0x66b55d3  movups [rbp+0x918],xmm0
    // 0x66b55da  movups [rbp+0x740],xmm1
    // 0x66b55e1  mov rcx,[rbp+0x928]
    // 0x66b55e8  mov [rbp+0x750],rcx
    // 0x66b55ef  mov byte ptr [rbp+0x768],0xFF
    // 0x66b55f6  movzx ecx,byte ptr [rbp+0x940]
    // 0x66b55fd  cmp rcx,3
    // 0x66b5601  mov r12,r15
    // 0x66b5604  mov r15,[rbp+0x9F0]
    // 0x66b560b  ja 0x66B6498
    // 0x66b5611  lea r8,[rbp+0x758]
    // 0x66b5618  lea r9,[0xF2BF990]
    // 0x66b561f  movsxd r10,[r9+rcx*4]
    // 0x66b5623  add r10,r9
    // 0x66b5626  jmp r10
    rax = fb + kC03F948;
    rdx = fb + kC03F730;
    c03_ldups(c03_xmm(state, 0), fb + kC03F908);
    c03_ldups(c03_xmm(state, 1), fb + kC03F918);
    c03_at<u64*>(fb, kC03F910)[0] = 0;
    c03_ldups(fb + kC03F730, c03_xmm(state, 0));
    std::memset(c03_xmm(state, 0), 0, 16);
    c03_ldups(fb + kC03F918, c03_xmm(state, 0));
    c03_ldups(fb + kC03F740, c03_xmm(state, 1));
    rcx = c03_at<u8*>(fb, kC03F928);
    c03_at<u8*>(fb, kC03F750) = rcx;
    c03_at<u8>(fb, kC03F768) = 0xFF;
    d = c03_at<u32>(fb, kC03F940);
    r12 = r15;
    r15 = c03_at<u8*>(fb, kC03F9F0);
    if (d > 3) goto L6498;
    r8 = fb + kC03F758;
    switch (d) {
    case 0: goto L6492;
    case 1: goto L5629;
    case 2: goto L6324;
    default: goto L6374;
    }

L5629:
    // 0x66b5629..0x66b5637: 0xF2BF990 case 1.
    // 0x66b5629  mov r8,[rbp+0x930]
    // 0x66b5630  mov [rbp+0x758],r8
    // 0x66b5637  jmp 0x66B6492
    r8 = c03_at<u8*>(fb, kC03F930);
    c03_at<u8*>(fb, kC03F758) = r8;
    goto L6492;

L563C:
    // 0x66b563c..0x66b563e: xor ecx,ecx.
    d = 0;
L563E:
    // 0x66b563e..0x66b5653: 0xF2BF980 case 3 tail.
    // 0x66b563e  mov rdx,[rbp+0x4B0]
    // 0x66b5645  mov [rbp+0x930],rdx
    // 0x66b564c  mov [rbp+0x938],rcx
    rdx = c03_at<u8*>(fb, kC03F4B0);
    c03_at<u8*>(fb, kC03F930) = rdx;
    c03_at<u8*>(fb, kC03F938) = rcx;

L5653:
    // 0x66b5653..0x66b58b8: head 2 -- tag [0x940], record 0x958/0x948.
    // 0x66b5653  mov [rbp+0x940],al
    c03_at<u8>(fb, kC03F940) = static_cast<u8>(reinterpret_cast<up>(rax));
    // 0x66b5659  mov rax,[rbp+0x4D8]
    // 0x66b5660  mov [rbp+0x958],rax
    // 0x66b5667  movups xmm0,[rbp+0x4C8]
    // 0x66b566e  movups [rbp+0x948],xmm0
    c03_at<u64*>(fb, kC03F958)[0] = c03_at<u64*>(fb, kC03F4D8)[0];
    c03_ldups(fb + kC03F948, fb + kC03F4C8);
    // 0x66b5675  mov r8,[rdi+0x480]
    // 0x66b567c  mov rcx,[rdi+0x488]
    // 0x66b5683  mov rax,rcx
    // 0x66b5686  sub rax,r8
    // 0x66b5689  cmp rax,0xFFFFFFFFFFFFFFD0
    // 0x66b568d  je 0x66B631F
    r8 = c03_at<u8*>(rdi, 0x480);
    rcx = c03_at<u8*>(rdi, 0x488);
    rax = rcx;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(r8));
    if (reinterpret_cast<s64>(rax) == -0x30) goto L631F;
    // 0x66b5693  test r8,r8
    // 0x66b5696  setne dl
    // 0x66b5699  test rcx,rcx
    // 0x66b569c  sete r9b
    // 0x66b56a0  or r9b,dl
    // 0x66b56a3  je 0x66B631F
    d = (r8 != nullptr) ? 1u : 0u;
    d |= (rcx == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b56a9  cmp rcx,r8
    // 0x66b56ac  je 0x66B68DA
    if (rcx == r8) goto L68DA;
    // 0x66b56b2  cmp qword ptr [rdi+0x470],0
    // 0x66b56ba  je 0x66B68DA
    if (c03_at<u8*>(rdi, 0x470) == nullptr) goto L68DA;
    // 0x66b56c0  sar rax,4
    // 0x66b56c4  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0x66b56ce  imul rdx,rax
    v = static_cast<u64>(reinterpret_cast<s64>(rax) >> 4);
    rdx = reinterpret_cast<u8*>(0xAAAAAAAAAAAAAAABULL * v);
    // 0x66b56d2  movss [rsp+0x20],xmm6
    // 0x66b56d8  lea rcx,[rbp+0x9F8]
    // 0x66b56df  lea r9,[rbp+0x560]
    // 0x66b56e6  call 0x6769EE0
    {
        float const s20 = c03_xmm6_float(state);
        u8* const c1 = fb + kC03F9F8;
        u8* const n1 = fb + kC03F560;
        sub_6769ee0(c1, rdx, r8, n1, s20);
        rcx = c1;
        r9v = n1;
    }
    // 0x66b56ec  mov r15,[rbp+0x9F8]
    // 0x66b56f3  mov r12,[rbp+0xA00]
    // 0x66b56fa  mov rsi,r15
    // 0x66b56fd  cmp r15,r12
    // 0x66b5700  je 0x66B685D
    r15 = c03_at<u8*>(fb, kC03F9F8);
    r12 = c03_at<u8*>(fb, kC03FA00);
    rsi = r15;
    if (r15 == r12) { c03_leave(state, 0x66B685D); return; }
    // 0x66b5706  mov rcx,[rdi+0x470]
    // 0x66b570d  mov rax,[rcx]
    // 0x66b5710  mov rax,[rax+0x48]
    // 0x66b5714  lea rsi,[rbp+0x990]
    // 0x66b571b  mov rdx,rsi
    // 0x66b571e  call qword ptr [0xF99FFA0]
    rcx = c03_at<u8*>(rdi, 0x470);
    rax = c03_at<u8*>(rcx, 0);
    rax = c03_at<u8*>(rax, 0x48);
    rsi = fb + kC03F990;
    rdx = rsi;
    c03_vcall_obj2(rcx, 9, rdx);
    // 0x66b5725  mov rdi,[rbp+0x9F8]
    // 0x66b572c  mov r13,[rbp+0xA00]
    // 0x66b5733  mov rax,r13
    // 0x66b5736  sub rax,rdi
    // 0x66b5739  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66b573d  je 0x66B631F
    rdi = c03_at<u8*>(fb, kC03F9F8);
    r13 = c03_at<u8*>(fb, kC03FA00);
    rax = r13;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(rdi));
    if (reinterpret_cast<s64>(rax) == -0x20) goto L631F;
    // 0x66b5743  mov [rbp+0x9F0],r15
    c03_at<u8*>(fb, kC03F9F0) = r15;
    // 0x66b574a  test rdi,rdi
    // 0x66b574d  setne al
    // 0x66b5750  test r13,r13
    // 0x66b5753  sete cl
    // 0x66b5756  or cl,al
    // 0x66b5758  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b575e  test rdi,rdi
    // 0x66b5761  setne al
    // 0x66b5764  cmp r13,rdi
    // 0x66b5767  sete cl
    // 0x66b576a  or cl,al
    // 0x66b576c  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == rdi) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b5772  mov r15,r12
    // 0x66b5775  lea rax,[rbp+0x9D0]
    // 0x66b577c  mov [rbp+0x9C0],rax
    // 0x66b5783  mov r12,0x100000000
    // 0x66b578d  mov [rbp+0x9C8],r12
    r15 = r12;
    rax = fb + kC03F9D0;
    c03_at<u8*>(fb, kC03F9C0) = rax;
    r12 = reinterpret_cast<u8*>(0x100000000ULL);
    c03_at<u64*>(fb, kC03F9C8)[0] = 0x100000000ULL;
    // 0x66b5794  cmp r13,rdi
    // 0x66b5797  je short 0x66B57BF
    if (r13 == rdi) goto L57BF;
    // 0x66b5799  lea rbx,[rbp+0x9C0]
    // 0x66b57a0  lea r14,[rbp+0x570]
    // 0x66b57a7  mov rcx,rbx
    // 0x66b57aa  mov rdx,r14
    // 0x66b57ad  mov r8,rdi
    // 0x66b57b0  call 0x676A670
    // 0x66b57b5  nop
    // 0x66b57b6  add rdi,0x20
    // 0x66b57ba  cmp rdi,r13
    // 0x66b57bd  jne short 0x66B57A7
    rbx = fb + kC03F9C0;
    r14 = fb + kC03F570;
    do {
        rcx = rbx;
        rdx = r14;
        r8 = rdi;
        sub_676a670(rcx, rdx, r8);
        rdi = reinterpret_cast<u8*>(reinterpret_cast<up>(rdi) + 0x20);
    } while (rdi != r13);
L57BF:
    // 0x66b57bf  lea rdi,[rbp+0x9A0]
    // 0x66b57c6  mov [rbp+0x990],rdi
    // 0x66b57cd  mov [rbp+0x998],r12
    // 0x66b57d4  lea rdx,[rbp+0x9C0]
    // 0x66b57db  mov rcx,rsi
    // 0x66b57de  call 0x6764990
    rdi = fb + kC03F9A0;
    c03_at<u8*>(fb, kC03F990) = rdi;
    c03_at<u64*>(fb, kC03F998)[0] = reinterpret_cast<u64>(r12);
    rdx = fb + kC03F9C0;
    rcx = rsi;
    sub_6764990(rcx, rdx);
    // 0x66b57e3  lea rdx,[rbp+0x8C0]
    // 0x66b57ea  lea r8,[rbp+0x890]
    // 0x66b57f1  lea r9,[rbp+0x808]
    // 0x66b57f8  lea rax,[rbp+0x7AC]
    // 0x66b57ff  lea rcx,[rbp+0x7AA]
    // 0x66b5806  lea r10,[rbp+0x7A4]
    // 0x66b580d  mov [rsp+0x38],rsi
    // 0x66b5812  mov [rsp+0x30],r10
    // 0x66b5817  mov [rsp+0x28],rcx
    // 0x66b581c  mov [rsp+0x20],rax
    // 0x66b5821  lea rsi,[rbp+0x570]
    // 0x66b5828  mov rcx,rsi
    // 0x66b582b  call 0x676B770
    {
        u8* const s20 = fb + kC03F7AC;
        u8* const s28 = fb + kC03F7AA;
        u8* const s30 = fb + kC03F7A4;
        u8* const s38 = rsi;
        u8* const d1 = fb + kC03F8C0;
        u8* const d2 = fb + kC03F890;
        u8* const d3 = fb + kC03F808;
        rsi = fb + kC03F570;
        rcx = rsi;
        sub_676b770(rcx, d1, d2, d3, s20, s28, s30, s38);
    }
    // 0x66b5831  lea rax,[rbp+0x948]
    // 0x66b5838  lea rdx,[rbp+0x730]
    // 0x66b583f  movups xmm0,[rbp+0x908]
    // 0x66b5846  movups xmm1,[rbp+0x918]
    // 0x66b584d  mov qword ptr [rbp+0x910],0
    // 0x66b5858  movups [rbp+0x730],xmm0
    // 0x66b585f  xorps xmm0,xmm0
    // 0x66b5862  movups [rbp+0x918],xmm0
    // 0x66b5869  movups [rbp+0x740],xmm1
    // 0x66b5870  mov rcx,[rbp+0x928]
    // 0x66b5877  mov [rbp+0x750],rcx
    // 0x66b587e  mov byte ptr [rbp+0x768],0xFF
    // 0x66b5885  movzx ecx,byte ptr [rbp+0x940]
    // 0x66b588c  cmp rcx,3
    // 0x66b5890  mov r12,r15
    // 0x66b5893  mov r15,[rbp+0x9F0]
    // 0x66b589a  ja 0x66B66FE
    // 0x66b58a0  lea r8,[rbp+0x758]
    // 0x66b58a7  lea r9,[0xF2BF930]
    // 0x66b58ae  movsxd r10,[r9+rcx*4]
    // 0x66b58b2  add r10,r9
    // 0x66b58b5  jmp r10
    rax = fb + kC03F948;
    rdx = fb + kC03F730;
    c03_ldups(c03_xmm(state, 0), fb + kC03F908);
    c03_ldups(c03_xmm(state, 1), fb + kC03F918);
    c03_at<u64*>(fb, kC03F910)[0] = 0;
    c03_ldups(fb + kC03F730, c03_xmm(state, 0));
    std::memset(c03_xmm(state, 0), 0, 16);
    c03_ldups(fb + kC03F918, c03_xmm(state, 0));
    c03_ldups(fb + kC03F740, c03_xmm(state, 1));
    rcx = c03_at<u8*>(fb, kC03F928);
    c03_at<u8*>(fb, kC03F750) = rcx;
    c03_at<u8>(fb, kC03F768) = 0xFF;
    d = c03_at<u32>(fb, kC03F940);
    r12 = r15;
    r15 = c03_at<u8*>(fb, kC03F9F0);
    if (d > 3) goto L66FE;
    r8 = fb + kC03F758;
    switch (d) {
    case 0: goto L66F8;
    case 1: goto L58B8;
    case 2: goto L6338;
    default: goto L6399;
    }

L58B8:
    // 0x66b58b8..0x66b58c6: 0xF2BF930 case 1.
    // 0x66b58b8  mov r8,[rbp+0x930]
    // 0x66b58bf  mov [rbp+0x758],r8
    // 0x66b58c6  jmp 0x66B66F8
    r8 = c03_at<u8*>(fb, kC03F930);
    c03_at<u8*>(fb, kC03F758) = r8;
    goto L66F8;

L58CB:
    // 0x66b58cb..0x66b58cd: xor ecx,ecx.
    d = 0;
L58CD:
    // 0x66b58cd..0x66b58e2: 0xF2BF9C0 case 3 tail.
    // 0x66b58cd  mov rdx,[rbp+0x4B0]
    // 0x66b58d4  mov [rbp+0x948],rdx
    // 0x66b58db  mov [rbp+0x950],rcx
    rdx = c03_at<u8*>(fb, kC03F4B0);
    c03_at<u8*>(fb, kC03F948) = rdx;
    c03_at<u8*>(fb, kC03F950) = rcx;

L58E2:
    // 0x66b58e2..0x66b5b53: head 3 -- tag [0x958], record 0x970/0x960,
    // 0x676EDB0 with five stack arguments.
    // 0x66b58e2  mov [rbp+0x958],al
    c03_at<u8>(fb, kC03F958) = static_cast<u8>(reinterpret_cast<up>(rax));
    // 0x66b58e8  mov rax,[rbp+0x4D8]
    // 0x66b58ef  mov [rbp+0x970],rax
    // 0x66b58f6  movups xmm0,[rbp+0x4C8]
    // 0x66b58fd  movups [rbp+0x960],xmm0
    c03_at<u64*>(fb, kC03F970)[0] = c03_at<u64*>(fb, kC03F4D8)[0];
    c03_ldups(fb + kC03F960, fb + kC03F4C8);
    // 0x66b5904  mov r8,[rdi+0x480]
    // 0x66b590b  mov rcx,[rdi+0x488]
    // 0x66b5912  mov rax,rcx
    // 0x66b5915  sub rax,r8
    // 0x66b5918  cmp rax,0xFFFFFFFFFFFFFFD0
    // 0x66b591c  je 0x66B631F
    r8 = c03_at<u8*>(rdi, 0x480);
    rcx = c03_at<u8*>(rdi, 0x488);
    rax = rcx;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(r8));
    if (reinterpret_cast<s64>(rax) == -0x30) goto L631F;
    // 0x66b5922  test r8,r8
    // 0x66b5925  setne dl
    // 0x66b5928  test rcx,rcx
    // 0x66b592b  sete r9b
    // 0x66b592f  or r9b,dl
    // 0x66b5932  je 0x66B631F
    d = (r8 != nullptr) ? 1u : 0u;
    d |= (rcx == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b5938  cmp rcx,r8
    // 0x66b593b  je 0x66B6B4C
    if (rcx == r8) { c03_leave(state, 0x66B6B4C); return; }
    // 0x66b5941  cmp qword ptr [rdi+0x470],0
    // 0x66b5949  je 0x66B6B4C
    if (c03_at<u8*>(rdi, 0x470) == nullptr) { c03_leave(state, 0x66B6B4C); return; }
    // 0x66b594f  sar rax,4
    // 0x66b5953  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0x66b595d  imul rdx,rax
    v = static_cast<u64>(reinterpret_cast<s64>(rax) >> 4);
    rdx = reinterpret_cast<u8*>(0xAAAAAAAAAAAAAAABULL * v);
    // 0x66b5961  movss [rsp+0x20],xmm6
    // 0x66b5967  lea rcx,[rbp+0x9F8]
    // 0x66b596e  lea r9,[rbp+0x560]
    // 0x66b5975  call 0x6769EE0
    {
        float const s20 = c03_xmm6_float(state);
        u8* const c1 = fb + kC03F9F8;
        u8* const n1 = fb + kC03F560;
        sub_6769ee0(c1, rdx, r8, n1, s20);
        rcx = c1;
        r9v = n1;
    }
    // 0x66b597b  mov r15,[rbp+0x9F8]
    // 0x66b5982  mov r12,[rbp+0xA00]
    // 0x66b5989  mov rsi,r15
    // 0x66b598c  cmp r15,r12
    // 0x66b598f  je 0x66B6ACF
    r15 = c03_at<u8*>(fb, kC03F9F8);
    r12 = c03_at<u8*>(fb, kC03FA00);
    rsi = r15;
    if (r15 == r12) { c03_leave(state, 0x66B6ACF); return; }
    // 0x66b5995  mov rcx,[rdi+0x470]
    // 0x66b599c  mov rax,[rcx]
    // 0x66b599f  mov rax,[rax+0x48]
    // 0x66b59a3  lea rsi,[rbp+0x990]
    // 0x66b59aa  mov rdx,rsi
    // 0x66b59ad  call qword ptr [0xF99FFA0]
    rcx = c03_at<u8*>(rdi, 0x470);
    rax = c03_at<u8*>(rcx, 0);
    rax = c03_at<u8*>(rax, 0x48);
    rsi = fb + kC03F990;
    rdx = rsi;
    c03_vcall_obj2(rcx, 9, rdx);
    // 0x66b59b4  mov rdi,[rbp+0x9F8]
    // 0x66b59bb  mov r13,[rbp+0xA00]
    // 0x66b59c2  mov rax,r13
    // 0x66b59c5  sub rax,rdi
    // 0x66b59c8  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66b59cc  je 0x66B631F
    rdi = c03_at<u8*>(fb, kC03F9F8);
    r13 = c03_at<u8*>(fb, kC03FA00);
    rax = r13;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(rdi));
    if (reinterpret_cast<s64>(rax) == -0x20) goto L631F;
    // 0x66b59d2  mov [rbp+0x9F0],r15
    c03_at<u8*>(fb, kC03F9F0) = r15;
    // 0x66b59d9  test rdi,rdi
    // 0x66b59dc  setne al
    // 0x66b59df  test r13,r13
    // 0x66b59e2  sete cl
    // 0x66b59e5  or cl,al
    // 0x66b59e7  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b59ed  test rdi,rdi
    // 0x66b59f0  setne al
    // 0x66b59f3  cmp r13,rdi
    // 0x66b59f6  sete cl
    // 0x66b59f9  or cl,al
    // 0x66b59fb  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == rdi) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b5a01  mov r15,r12
    // 0x66b5a04  lea rax,[rbp+0x9D0]
    // 0x66b5a0b  mov [rbp+0x9C0],rax
    // 0x66b5a12  mov r12,0x100000000
    // 0x66b5a1c  mov [rbp+0x9C8],r12
    r15 = r12;
    rax = fb + kC03F9D0;
    c03_at<u8*>(fb, kC03F9C0) = rax;
    r12 = reinterpret_cast<u8*>(0x100000000ULL);
    c03_at<u64*>(fb, kC03F9C8)[0] = 0x100000000ULL;
    // 0x66b5a23  cmp r13,rdi
    // 0x66b5a26  je short 0x66B5A4E
    if (r13 == rdi) goto L5A4E;
    // 0x66b5a28  lea rbx,[rbp+0x9C0]
    // 0x66b5a2f  lea r14,[rbp+0x570]
    // 0x66b5a36  mov rcx,rbx
    // 0x66b5a39  mov rdx,r14
    // 0x66b5a3c  mov r8,rdi
    // 0x66b5a3f  call 0x676A670
    // 0x66b5a44  nop
    // 0x66b5a45  add rdi,0x20
    // 0x66b5a49  cmp rdi,r13
    // 0x66b5a4c  jne short 0x66B5A36
    rbx = fb + kC03F9C0;
    r14 = fb + kC03F570;
    do {
        rcx = rbx;
        rdx = r14;
        r8 = rdi;
        sub_676a670(rcx, rdx, r8);
        rdi = reinterpret_cast<u8*>(reinterpret_cast<up>(rdi) + 0x20);
    } while (rdi != r13);
L5A4E:
    // 0x66b5a4e  lea rdi,[rbp+0x9A0]
    // 0x66b5a55  mov [rbp+0x990],rdi
    // 0x66b5a5c  mov [rbp+0x998],r12
    // 0x66b5a63  lea rdx,[rbp+0x9C0]
    // 0x66b5a6a  mov rcx,rsi
    // 0x66b5a6d  call 0x6764990
    rdi = fb + kC03F9A0;
    c03_at<u8*>(fb, kC03F990) = rdi;
    c03_at<u64*>(fb, kC03F998)[0] = reinterpret_cast<u64>(r12);
    rdx = fb + kC03F9C0;
    rcx = rsi;
    sub_6764990(rcx, rdx);
    // 0x66b5a72  lea rdx,[rbp+0x8D8]
    // 0x66b5a79  lea r8,[rbp+0x8A8]
    // 0x66b5a80  lea r9,[rbp+0x820]
    // 0x66b5a87  lea rax,[rbp+0x7C4]
    // 0x66b5a8e  lea rcx,[rbp+0x7C0]
    // 0x66b5a95  lea r10,[rbp+0x7B4]
    // 0x66b5a9c  lea r11,[rbp+0x7A4]
    // 0x66b5aa3  mov [rsp+0x40],rsi
    // 0x66b5aa8  mov [rsp+0x38],r11
    // 0x66b5aad  mov [rsp+0x30],r10
    // 0x66b5ab2  mov [rsp+0x28],rcx
    // 0x66b5ab7  mov [rsp+0x20],rax
    // 0x66b5abc  lea rsi,[rbp+0x570]
    // 0x66b5ac3  mov rcx,rsi
    // 0x66b5ac6  call 0x676EDB0
    {
        u8* const s20 = fb + kC03F7C4;
        u8* const s28 = fb + kC03F7C0;
        u8* const s30 = fb + kC03F7B4;
        u8* const s38 = fb + kC03F7A4;
        u8* const s40 = rsi;
        u8* const d1 = fb + kC03F8D8;
        u8* const d2 = fb + kC03F8A8;
        u8* const d3 = fb + kC03F820;
        rsi = fb + kC03F570;
        rcx = rsi;
        sub_676edb0(rcx, d1, d2, d3, s20, s28, s30, s38, s40);
    }
    // 0x66b5acc  lea rax,[rbp+0x960]
    // 0x66b5ad3  lea rdx,[rbp+0x740]
    // 0x66b5ada  movups xmm0,[rbp+0x920]
    // 0x66b5ae1  movups xmm1,[rbp+0x930]
    // 0x66b5ae8  mov qword ptr [rbp+0x928],0
    // 0x66b5af3  movups [rbp+0x740],xmm0
    // 0x66b5afa  xorps xmm0,xmm0
    // 0x66b5afd  movups [rbp+0x930],xmm0
    // 0x66b5b04  movups [rbp+0x750],xmm1
    // 0x66b5b0b  mov rcx,[rbp+0x940]
    // 0x66b5b12  mov [rbp+0x760],rcx
    // 0x66b5b19  mov byte ptr [rbp+0x778],0xFF
    // 0x66b5b20  movzx ecx,byte ptr [rbp+0x958]
    // 0x66b5b27  cmp rcx,3
    // 0x66b5b2b  mov r12,r15
    // 0x66b5b2e  mov r15,[rbp+0x9F0]
    // 0x66b5b35  ja 0x66B6964
    // 0x66b5b3b  lea r8,[rbp+0x768]
    // 0x66b5b42  lea r9,[0xF2BF9D0]
    // 0x66b5b49  movsxd r10,[r9+rcx*4]
    // 0x66b5b4d  add r10,r9
    // 0x66b5b50  jmp r10
    rax = fb + kC03F960;
    rdx = fb + kC03F740;
    c03_ldups(c03_xmm(state, 0), fb + kC03F920);
    c03_ldups(c03_xmm(state, 1), fb + kC03F930);
    c03_at<u64*>(fb, kC03F928)[0] = 0;
    c03_ldups(fb + kC03F740, c03_xmm(state, 0));
    std::memset(c03_xmm(state, 0), 0, 16);
    c03_ldups(fb + kC03F930, c03_xmm(state, 0));
    c03_ldups(fb + kC03F750, c03_xmm(state, 1));
    rcx = c03_at<u8*>(fb, kC03F940);
    c03_at<u8*>(fb, kC03F760) = rcx;
    c03_at<u8>(fb, kC03F778) = 0xFF;
    d = c03_at<u32>(fb, kC03F958);
    r12 = r15;
    r15 = c03_at<u8*>(fb, kC03F9F0);
    if (d > 3) goto L6964;
    r8 = fb + kC03F768;
    switch (d) {
    case 0: goto L695E;
    case 1: goto L5B53;
    case 2: goto L634C;
    default: goto L63BE;
    }

L5B53:
    // 0x66b5b53..0x66b5b61: 0xF2BF9D0 case 1.
    // 0x66b5b53  mov r8,[rbp+0x948]
    // 0x66b5b5a  mov [rbp+0x768],r8
    // 0x66b5b61  jmp 0x66B695E
    r8 = c03_at<u8*>(fb, kC03F948);
    c03_at<u8*>(fb, kC03F768) = r8;
    goto L695E;

L5B66:
    // 0x66b5b66..0x66b5b68: xor ecx,ecx.
    d = 0;
L5B68:
    // 0x66b5b68..0x66b5b7d: 0xF2BF9C0 case 3 tail.
    // 0x66b5b68  mov rdx,[rbp+0x4B0]
    // 0x66b5b6f  mov [rbp+0x948],rdx
    // 0x66b5b76  mov [rbp+0x950],rcx
    rdx = c03_at<u8*>(fb, kC03F4B0);
    c03_at<u8*>(fb, kC03F948) = rdx;
    c03_at<u8*>(fb, kC03F950) = rcx;

L5B7D:
    // 0x66b5b7d..0x66b5dee: head 4 -- tag [0x958], record 0x970/0x960,
    // 0x676EDB0 with five stack arguments.
    // 0x66b5b7d  mov [rbp+0x958],al
    c03_at<u8>(fb, kC03F958) = static_cast<u8>(reinterpret_cast<up>(rax));
    // 0x66b5b83  mov rax,[rbp+0x4D8]
    // 0x66b5b8a  mov [rbp+0x970],rax
    // 0x66b5b91  movups xmm0,[rbp+0x4C8]
    // 0x66b5b98  movups [rbp+0x960],xmm0
    c03_at<u64*>(fb, kC03F970)[0] = c03_at<u64*>(fb, kC03F4D8)[0];
    c03_ldups(fb + kC03F960, fb + kC03F4C8);
    // 0x66b5b9f  mov r8,[rdi+0x480]
    // 0x66b5ba6  mov rcx,[rdi+0x488]
    // 0x66b5bad  mov rax,rcx
    // 0x66b5bb0  sub rax,r8
    // 0x66b5bb3  cmp rax,0xFFFFFFFFFFFFFFD0
    // 0x66b5bb7  je 0x66B631F
    r8 = c03_at<u8*>(rdi, 0x480);
    rcx = c03_at<u8*>(rdi, 0x488);
    rax = rcx;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(r8));
    if (reinterpret_cast<s64>(rax) == -0x30) goto L631F;
    // 0x66b5bbd  test r8,r8
    // 0x66b5bc0  setne dl
    // 0x66b5bc3  test rcx,rcx
    // 0x66b5bc6  sete r9b
    // 0x66b5bca  or r9b,dl
    // 0x66b5bcd  je 0x66B631F
    d = (r8 != nullptr) ? 1u : 0u;
    d |= (rcx == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b5bd3  cmp rcx,r8
    // 0x66b5bd6  je 0x66B6DCA
    if (rcx == r8) { c03_leave(state, 0x66B6DCA); return; }
    // 0x66b5bdc  cmp qword ptr [rdi+0x470],0
    // 0x66b5be4  je 0x66B6DCA
    if (c03_at<u8*>(rdi, 0x470) == nullptr) { c03_leave(state, 0x66B6DCA); return; }
    // 0x66b5bea  sar rax,4
    // 0x66b5bee  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0x66b5bf8  imul rdx,rax
    v = static_cast<u64>(reinterpret_cast<s64>(rax) >> 4);
    rdx = reinterpret_cast<u8*>(0xAAAAAAAAAAAAAAABULL * v);
    // 0x66b5bfc  movss [rsp+0x20],xmm6
    // 0x66b5c02  lea rcx,[rbp+0x9F8]
    // 0x66b5c09  lea r9,[rbp+0x560]
    // 0x66b5c10  call 0x6769EE0
    {
        float const s20 = c03_xmm6_float(state);
        u8* const c1 = fb + kC03F9F8;
        u8* const n1 = fb + kC03F560;
        sub_6769ee0(c1, rdx, r8, n1, s20);
        rcx = c1;
        r9v = n1;
    }
    // 0x66b5c16  mov r15,[rbp+0x9F8]
    // 0x66b5c1d  mov r12,[rbp+0xA00]
    // 0x66b5c24  mov rsi,r15
    // 0x66b5c27  cmp r15,r12
    // 0x66b5c2a  je 0x66B6D4D
    r15 = c03_at<u8*>(fb, kC03F9F8);
    r12 = c03_at<u8*>(fb, kC03FA00);
    rsi = r15;
    if (r15 == r12) { c03_leave(state, 0x66B6D4D); return; }
    // 0x66b5c30  mov rcx,[rdi+0x470]
    // 0x66b5c37  mov rax,[rcx]
    // 0x66b5c3a  mov rax,[rax+0x48]
    // 0x66b5c3e  lea rsi,[rbp+0x990]
    // 0x66b5c45  mov rdx,rsi
    // 0x66b5c48  call qword ptr [0xF99FFA0]
    rcx = c03_at<u8*>(rdi, 0x470);
    rax = c03_at<u8*>(rcx, 0);
    rax = c03_at<u8*>(rax, 0x48);
    rsi = fb + kC03F990;
    rdx = rsi;
    c03_vcall_obj2(rcx, 9, rdx);
    // 0x66b5c4f  mov rdi,[rbp+0x9F8]
    // 0x66b5c56  mov r13,[rbp+0xA00]
    // 0x66b5c5d  mov rax,r13
    // 0x66b5c60  sub rax,rdi
    // 0x66b5c63  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66b5c67  je 0x66B631F
    rdi = c03_at<u8*>(fb, kC03F9F8);
    r13 = c03_at<u8*>(fb, kC03FA00);
    rax = r13;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(rdi));
    if (reinterpret_cast<s64>(rax) == -0x20) goto L631F;
    // 0x66b5c6d  mov [rbp+0x9F0],r15
    c03_at<u8*>(fb, kC03F9F0) = r15;
    // 0x66b5c74  test rdi,rdi
    // 0x66b5c77  setne al
    // 0x66b5c7a  test r13,r13
    // 0x66b5c7d  sete cl
    // 0x66b5c80  or cl,al
    // 0x66b5c82  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b5c88  test rdi,rdi
    // 0x66b5c8b  setne al
    // 0x66b5c8e  cmp r13,rdi
    // 0x66b5c91  sete cl
    // 0x66b5c94  or cl,al
    // 0x66b5c96  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == rdi) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b5c9c  mov r15,r12
    // 0x66b5c9f  lea rax,[rbp+0x9D0]
    // 0x66b5ca6  mov [rbp+0x9C0],rax
    // 0x66b5cad  mov r12,0x100000000
    // 0x66b5cb7  mov [rbp+0x9C8],r12
    r15 = r12;
    rax = fb + kC03F9D0;
    c03_at<u8*>(fb, kC03F9C0) = rax;
    r12 = reinterpret_cast<u8*>(0x100000000ULL);
    c03_at<u64*>(fb, kC03F9C8)[0] = 0x100000000ULL;
    // 0x66b5cbe  cmp r13,rdi
    // 0x66b5cc1  je short 0x66B5CE9
    if (r13 == rdi) goto L5CE9;
    // 0x66b5cc3  lea rbx,[rbp+0x9C0]
    // 0x66b5cca  lea r14,[rbp+0x570]
    // 0x66b5cd1  mov rcx,rbx
    // 0x66b5cd4  mov rdx,r14
    // 0x66b5cd7  mov r8,rdi
    // 0x66b5cda  call 0x676A670
    // 0x66b5cdf  nop
    // 0x66b5ce0  add rdi,0x20
    // 0x66b5ce4  cmp rdi,r13
    // 0x66b5ce7  jne short 0x66B5CD1
    rbx = fb + kC03F9C0;
    r14 = fb + kC03F570;
    do {
        rcx = rbx;
        rdx = r14;
        r8 = rdi;
        sub_676a670(rcx, rdx, r8);
        rdi = reinterpret_cast<u8*>(reinterpret_cast<up>(rdi) + 0x20);
    } while (rdi != r13);
L5CE9:
    // 0x66b5ce9  lea rdi,[rbp+0x9A0]
    // 0x66b5cf0  mov [rbp+0x990],rdi
    // 0x66b5cf7  mov [rbp+0x998],r12
    // 0x66b5cfe  lea rdx,[rbp+0x9C0]
    // 0x66b5d05  mov rcx,rsi
    // 0x66b5d08  call 0x6764990
    rdi = fb + kC03F9A0;
    c03_at<u8*>(fb, kC03F990) = rdi;
    c03_at<u64*>(fb, kC03F998)[0] = reinterpret_cast<u64>(r12);
    rdx = fb + kC03F9C0;
    rcx = rsi;
    sub_6764990(rcx, rdx);
    // 0x66b5d0d  lea rdx,[rbp+0x8D8]
    // 0x66b5d14  lea r8,[rbp+0x8A8]
    // 0x66b5d1b  lea r9,[rbp+0x820]
    // 0x66b5d22  lea rax,[rbp+0x7C4]
    // 0x66b5d29  lea rcx,[rbp+0x7C0]
    // 0x66b5d30  lea r10,[rbp+0x7B4]
    // 0x66b5d37  lea r11,[rbp+0x7A4]
    // 0x66b5d3e  mov [rsp+0x40],rsi
    // 0x66b5d43  mov [rsp+0x38],r11
    // 0x66b5d48  mov [rsp+0x30],r10
    // 0x66b5d4d  mov [rsp+0x28],rcx
    // 0x66b5d52  mov [rsp+0x20],rax
    // 0x66b5d57  lea rsi,[rbp+0x570]
    // 0x66b5d5e  mov rcx,rsi
    // 0x66b5d61  call 0x676EDB0
    {
        u8* const s20 = fb + kC03F7C4;
        u8* const s28 = fb + kC03F7C0;
        u8* const s30 = fb + kC03F7B4;
        u8* const s38 = fb + kC03F7A4;
        u8* const s40 = rsi;
        u8* const d1 = fb + kC03F8D8;
        u8* const d2 = fb + kC03F8A8;
        u8* const d3 = fb + kC03F820;
        rsi = fb + kC03F570;
        rcx = rsi;
        sub_676edb0(rcx, d1, d2, d3, s20, s28, s30, s38, s40);
    }
    // 0x66b5d67  lea rax,[rbp+0x960]
    // 0x66b5d6e  lea rdx,[rbp+0x740]
    // 0x66b5d75  movups xmm0,[rbp+0x920]
    // 0x66b5d7c  movups xmm1,[rbp+0x930]
    // 0x66b5d83  mov qword ptr [rbp+0x928],0
    // 0x66b5d8e  movups [rbp+0x740],xmm0
    // 0x66b5d95  xorps xmm0,xmm0
    // 0x66b5d98  movups [rbp+0x930],xmm0
    // 0x66b5d9f  movups [rbp+0x750],xmm1
    // 0x66b5da6  mov rcx,[rbp+0x940]
    // 0x66b5dad  mov [rbp+0x760],rcx
    // 0x66b5db4  mov byte ptr [rbp+0x778],0xFF
    // 0x66b5dbb  movzx ecx,byte ptr [rbp+0x958]
    // 0x66b5dc2  cmp rcx,3
    // 0x66b5dc6  mov r12,r15
    // 0x66b5dc9  mov r15,[rbp+0x9F0]
    // 0x66b5dd0  ja 0x66B6BE2
    // 0x66b5dd6  lea r8,[rbp+0x768]
    // 0x66b5ddd  lea r9,[0xF2BF970]
    // 0x66b5de4  movsxd r10,[r9+rcx*4]
    // 0x66b5de8  add r10,r9
    // 0x66b5deb  jmp r10
    rax = fb + kC03F960;
    rdx = fb + kC03F740;
    c03_ldups(c03_xmm(state, 0), fb + kC03F920);
    c03_ldups(c03_xmm(state, 1), fb + kC03F930);
    c03_at<u64*>(fb, kC03F928)[0] = 0;
    c03_ldups(fb + kC03F740, c03_xmm(state, 0));
    std::memset(c03_xmm(state, 0), 0, 16);
    c03_ldups(fb + kC03F930, c03_xmm(state, 0));
    c03_ldups(fb + kC03F750, c03_xmm(state, 1));
    rcx = c03_at<u8*>(fb, kC03F940);
    c03_at<u8*>(fb, kC03F760) = rcx;
    c03_at<u8>(fb, kC03F778) = 0xFF;
    d = c03_at<u32>(fb, kC03F958);
    r12 = r15;
    r15 = c03_at<u8*>(fb, kC03F9F0);
    if (d > 3) { c03_leave(state, 0x66B6BE2); return; }
    r8 = fb + kC03F768;
    switch (d) {
    case 0: { c03_leave(state, 0x66B6BDC); return; }
    case 1: goto L5DEE;
    case 2: goto L6360;
    default: goto L63E3;
    }

L5DEE:
    // 0x66b5dee..0x66b5dfc: 0xF2BF970 case 1.
    // 0x66b5dee  mov r8,[rbp+0x948]
    // 0x66b5df5  mov [rbp+0x768],r8
    // 0x66b5dfc  jmp 0x66B6BDC
    r8 = c03_at<u8*>(fb, kC03F948);
    c03_at<u8*>(fb, kC03F768) = r8;
    { c03_leave(state, 0x66B6BDC); return; }

L5E01:
    // 0x66b5e01..0x66b5e03: xor ecx,ecx.
    d = 0;
L5E03:
    // 0x66b5e03..0x66b5e18: 0xF2BF970 case 3 tail.
    // 0x66b5e03  mov rdx,[rbp+0x4B0]
    // 0x66b5e0a  mov [rbp+0x930],rdx
    // 0x66b5e11  mov [rbp+0x938],rcx
    rdx = c03_at<u8*>(fb, kC03F4B0);
    c03_at<u8*>(fb, kC03F930) = rdx;
    c03_at<u8*>(fb, kC03F938) = rcx;

L5E18:
    // 0x66b5e18..0x66b607d: head 5 -- tag [0x940], record 0x958/0x948,
    // 0x676B770 with four stack arguments.
    // 0x66b5e18  mov [rbp+0x940],al
    c03_at<u8>(fb, kC03F940) = static_cast<u8>(reinterpret_cast<up>(rax));
    // 0x66b5e1e  mov rax,[rbp+0x4D8]
    // 0x66b5e25  mov [rbp+0x958],rax
    // 0x66b5e2c  movups xmm0,[rbp+0x4C8]
    // 0x66b5e33  movups [rbp+0x948],xmm0
    c03_at<u64*>(fb, kC03F958)[0] = c03_at<u64*>(fb, kC03F4D8)[0];
    c03_ldups(fb + kC03F948, fb + kC03F4C8);
    // 0x66b5e3a  mov r8,[rdi+0x480]
    // 0x66b5e41  mov rcx,[rdi+0x488]
    // 0x66b5e48  mov rax,rcx
    // 0x66b5e4b  sub rax,r8
    // 0x66b5e4e  cmp rax,0xFFFFFFFFFFFFFFD0
    // 0x66b5e52  je 0x66B631F
    r8 = c03_at<u8*>(rdi, 0x480);
    rcx = c03_at<u8*>(rdi, 0x488);
    rax = rcx;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(r8));
    if (reinterpret_cast<s64>(rax) == -0x30) goto L631F;
    // 0x66b5e58  test r8,r8
    // 0x66b5e5b  setne dl
    // 0x66b5e5e  test rcx,rcx
    // 0x66b5e61  sete r9b
    // 0x66b5e65  or r9b,dl
    // 0x66b5e68  je 0x66B631F
    d = (r8 != nullptr) ? 1u : 0u;
    d |= (rcx == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b5e6e  cmp rcx,r8
    // 0x66b5e71  je 0x66B703C
    if (rcx == r8) { c03_leave(state, 0x66B703C); return; }
    // 0x66b5e77  cmp qword ptr [rdi+0x470],0
    // 0x66b5e7f  je 0x66B703C
    if (c03_at<u8*>(rdi, 0x470) == nullptr) { c03_leave(state, 0x66B703C); return; }
    // 0x66b5e85  sar rax,4
    // 0x66b5e89  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0x66b5e93  imul rdx,rax
    v = static_cast<u64>(reinterpret_cast<s64>(rax) >> 4);
    rdx = reinterpret_cast<u8*>(0xAAAAAAAAAAAAAAABULL * v);
    // 0x66b5e97  movss [rsp+0x20],xmm6
    // 0x66b5e9d  lea rcx,[rbp+0x9F8]
    // 0x66b5ea4  lea r9,[rbp+0x560]
    // 0x66b5eab  call 0x6769EE0
    {
        float const s20 = c03_xmm6_float(state);
        u8* const c1 = fb + kC03F9F8;
        u8* const n1 = fb + kC03F560;
        sub_6769ee0(c1, rdx, r8, n1, s20);
        rcx = c1;
        r9v = n1;
    }
    // 0x66b5eb1  mov r15,[rbp+0x9F8]
    // 0x66b5eb8  mov r12,[rbp+0xA00]
    // 0x66b5ebf  mov rsi,r15
    // 0x66b5ec2  cmp r15,r12
    // 0x66b5ec5  je 0x66B6FBF
    r15 = c03_at<u8*>(fb, kC03F9F8);
    r12 = c03_at<u8*>(fb, kC03FA00);
    rsi = r15;
    if (r15 == r12) { c03_leave(state, 0x66B6FBF); return; }
    // 0x66b5ecb  mov rcx,[rdi+0x470]
    // 0x66b5ed2  mov rax,[rcx]
    // 0x66b5ed5  mov rax,[rax+0x48]
    // 0x66b5ed9  lea rsi,[rbp+0x990]
    // 0x66b5ee0  mov rdx,rsi
    // 0x66b5ee3  call qword ptr [0xF99FFA0]
    rcx = c03_at<u8*>(rdi, 0x470);
    rax = c03_at<u8*>(rcx, 0);
    rax = c03_at<u8*>(rax, 0x48);
    rsi = fb + kC03F990;
    rdx = rsi;
    c03_vcall_obj2(rcx, 9, rdx);
    // 0x66b5eea  mov rdi,[rbp+0x9F8]
    // 0x66b5ef1  mov r13,[rbp+0xA00]
    // 0x66b5ef8  mov rax,r13
    // 0x66b5efb  sub rax,rdi
    // 0x66b5efe  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66b5f02  je 0x66B631F
    rdi = c03_at<u8*>(fb, kC03F9F8);
    r13 = c03_at<u8*>(fb, kC03FA00);
    rax = r13;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(rdi));
    if (reinterpret_cast<s64>(rax) == -0x20) goto L631F;
    // 0x66b5f08  mov [rbp+0x9F0],r15
    c03_at<u8*>(fb, kC03F9F0) = r15;
    // 0x66b5f0f  test rdi,rdi
    // 0x66b5f12  setne al
    // 0x66b5f15  test r13,r13
    // 0x66b5f18  sete cl
    // 0x66b5f1b  or cl,al
    // 0x66b5f1d  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b5f23  test rdi,rdi
    // 0x66b5f26  setne al
    // 0x66b5f29  cmp r13,rdi
    // 0x66b5f2c  sete cl
    // 0x66b5f2f  or cl,al
    // 0x66b5f31  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == rdi) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b5f37  mov r15,r12
    // 0x66b5f3a  lea rax,[rbp+0x9D0]
    // 0x66b5f41  mov [rbp+0x9C0],rax
    // 0x66b5f48  mov r12,0x100000000
    // 0x66b5f52  mov [rbp+0x9C8],r12
    r15 = r12;
    rax = fb + kC03F9D0;
    c03_at<u8*>(fb, kC03F9C0) = rax;
    r12 = reinterpret_cast<u8*>(0x100000000ULL);
    c03_at<u64*>(fb, kC03F9C8)[0] = 0x100000000ULL;
    // 0x66b5f59  cmp r13,rdi
    // 0x66b5f5c  je short 0x66B5F84
    if (r13 == rdi) goto L5F84;
    // 0x66b5f5e  lea rbx,[rbp+0x9C0]
    // 0x66b5f65  lea r14,[rbp+0x570]
    // 0x66b5f6c  mov rcx,rbx
    // 0x66b5f6f  mov rdx,r14
    // 0x66b5f72  mov r8,rdi
    // 0x66b5f75  call 0x676A670
    // 0x66b5f7a  nop
    // 0x66b5f7b  add rdi,0x20
    // 0x66b5f7f  cmp rdi,r13
    // 0x66b5f82  jne short 0x66B5F6C
    rbx = fb + kC03F9C0;
    r14 = fb + kC03F570;
    do {
        rcx = rbx;
        rdx = r14;
        r8 = rdi;
        sub_676a670(rcx, rdx, r8);
        rdi = reinterpret_cast<u8*>(reinterpret_cast<up>(rdi) + 0x20);
    } while (rdi != r13);
L5F84:
    // 0x66b5f84  lea rdi,[rbp+0x9A0]
    // 0x66b5f8b  mov [rbp+0x990],rdi
    // 0x66b5f92  mov [rbp+0x998],r12
    // 0x66b5f99  lea rdx,[rbp+0x9C0]
    // 0x66b5fa0  mov rcx,rsi
    // 0x66b5fa3  call 0x6764990
    rdi = fb + kC03F9A0;
    c03_at<u8*>(fb, kC03F990) = rdi;
    c03_at<u64*>(fb, kC03F998)[0] = reinterpret_cast<u64>(r12);
    rdx = fb + kC03F9C0;
    rcx = rsi;
    sub_6764990(rcx, rdx);
    // 0x66b5fa8  lea rdx,[rbp+0x8C0]
    // 0x66b5faf  lea r8,[rbp+0x890]
    // 0x66b5fb6  lea r9,[rbp+0x808]
    // 0x66b5fbd  lea rax,[rbp+0x7AC]
    // 0x66b5fc4  lea rcx,[rbp+0x7AA]
    // 0x66b5fcb  lea r10,[rbp+0x7A4]
    // 0x66b5fd2  mov [rsp+0x38],rsi
    // 0x66b5fd7  mov [rsp+0x30],r10
    // 0x66b5fdc  mov [rsp+0x28],rcx
    // 0x66b5fe1  mov [rsp+0x20],rax
    // 0x66b5fe6  lea rsi,[rbp+0x570]
    // 0x66b5fed  mov rcx,rsi
    // 0x66b5ff0  call 0x676B770
    {
        u8* const s20 = fb + kC03F7AC;
        u8* const s28 = fb + kC03F7AA;
        u8* const s30 = fb + kC03F7A4;
        u8* const s38 = rsi;
        u8* const d1 = fb + kC03F8C0;
        u8* const d2 = fb + kC03F890;
        u8* const d3 = fb + kC03F808;
        rsi = fb + kC03F570;
        rcx = rsi;
        sub_676b770(rcx, d1, d2, d3, s20, s28, s30, s38);
    }
    // 0x66b5ff6  lea rax,[rbp+0x948]
    // 0x66b5ffd  lea rdx,[rbp+0x730]
    // 0x66b6004  movups xmm0,[rbp+0x908]
    // 0x66b600b  movups xmm1,[rbp+0x918]
    // 0x66b6012  mov qword ptr [rbp+0x910],0
    // 0x66b601d  movups [rbp+0x730],xmm0
    // 0x66b6024  xorps xmm0,xmm0
    // 0x66b6027  movups [rbp+0x918],xmm0
    // 0x66b602e  movups [rbp+0x740],xmm1
    // 0x66b6035  mov rcx,[rbp+0x928]
    // 0x66b603c  mov [rbp+0x750],rcx
    // 0x66b6043  mov byte ptr [rbp+0x768],0xFF
    // 0x66b604a  movzx ecx,byte ptr [rbp+0x940]
    // 0x66b6051  cmp rcx,3
    // 0x66b6055  mov r12,r15
    // 0x66b6058  mov r15,[rbp+0x9F0]
    // 0x66b605f  ja 0x66B6E60
    // 0x66b6065  lea r8,[rbp+0x758]
    // 0x66b606c  lea r9,[0xF2BF9B0]
    // 0x66b6073  movsxd r10,[r9+rcx*4]
    // 0x66b6077  add r10,r9
    // 0x66b607a  jmp r10
    rax = fb + kC03F948;
    rdx = fb + kC03F730;
    c03_ldups(c03_xmm(state, 0), fb + kC03F908);
    c03_ldups(c03_xmm(state, 1), fb + kC03F918);
    c03_at<u64*>(fb, kC03F910)[0] = 0;
    c03_ldups(fb + kC03F730, c03_xmm(state, 0));
    std::memset(c03_xmm(state, 0), 0, 16);
    c03_ldups(fb + kC03F918, c03_xmm(state, 0));
    c03_ldups(fb + kC03F740, c03_xmm(state, 1));
    rcx = c03_at<u8*>(fb, kC03F928);
    c03_at<u8*>(fb, kC03F750) = rcx;
    c03_at<u8>(fb, kC03F768) = 0xFF;
    d = c03_at<u32>(fb, kC03F940);
    r12 = r15;
    r15 = c03_at<u8*>(fb, kC03F9F0);
    if (d > 3) { c03_leave(state, 0x66B6E60); return; }
    r8 = fb + kC03F758;
    switch (d) {
    case 0: { c03_leave(state, 0x66B6E5A); return; }
    case 1: goto L607D;
    case 2: goto L6408;
    default: goto L6430;
    }

L607D:
    // 0x66b607d..0x66b608b: 0xF2BF9B0 case 1.
    // 0x66b607d  mov r8,[rbp+0x930]
    // 0x66b6084  mov [rbp+0x758],r8
    // 0x66b608b  jmp 0x66B6E5A
    r8 = c03_at<u8*>(fb, kC03F930);
    c03_at<u8*>(fb, kC03F758) = r8;
    { c03_leave(state, 0x66B6E5A); return; }

L6090:
    // 0x66b6090..0x66b6092: xor ecx,ecx.
    d = 0;
L6092:
    // 0x66b6092..0x66b60a7: 0xF2BF9B0 case 3 tail.
    // 0x66b6092  mov rdx,[rbp+0x4B0]
    // 0x66b6099  mov [rbp+0x930],rdx
    // 0x66b60a0  mov [rbp+0x938],rcx
    rdx = c03_at<u8*>(fb, kC03F4B0);
    c03_at<u8*>(fb, kC03F930) = rdx;
    c03_at<u8*>(fb, kC03F938) = rcx;

L60A7:
    // 0x66b60a7..0x66b630c: head 6 -- tag [0x940], record 0x958/0x948,
    // 0x676B770 with four stack arguments.
    // 0x66b60a7  mov [rbp+0x940],al
    c03_at<u8>(fb, kC03F940) = static_cast<u8>(reinterpret_cast<up>(rax));
    // 0x66b60ad  mov rax,[rbp+0x4D8]
    // 0x66b60b4  mov [rbp+0x958],rax
    // 0x66b60bb  movups xmm0,[rbp+0x4C8]
    // 0x66b60c2  movups [rbp+0x948],xmm0
    c03_at<u64*>(fb, kC03F958)[0] = c03_at<u64*>(fb, kC03F4D8)[0];
    c03_ldups(fb + kC03F948, fb + kC03F4C8);
    // 0x66b60c9  mov r8,[rdi+0x480]
    // 0x66b60d0  mov rcx,[rdi+0x488]
    // 0x66b60d7  mov rax,rcx
    // 0x66b60da  sub rax,r8
    // 0x66b60dd  cmp rax,0xFFFFFFFFFFFFFFD0
    // 0x66b60e1  je 0x66B631F
    r8 = c03_at<u8*>(rdi, 0x480);
    rcx = c03_at<u8*>(rdi, 0x488);
    rax = rcx;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(r8));
    if (reinterpret_cast<s64>(rax) == -0x30) goto L631F;
    // 0x66b60e7  test r8,r8
    // 0x66b60ea  setne dl
    // 0x66b60ed  test rcx,rcx
    // 0x66b60f0  sete r9b
    // 0x66b60f4  or r9b,dl
    // 0x66b60f7  je 0x66B631F
    d = (r8 != nullptr) ? 1u : 0u;
    d |= (rcx == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b60fd  cmp rcx,r8
    // 0x66b6100  je 0x66B72A2
    if (rcx == r8) { c03_leave(state, 0x66B72A2); return; }
    // 0x66b6106  cmp qword ptr [rdi+0x470],0
    // 0x66b610e  je 0x66B72A2
    if (c03_at<u8*>(rdi, 0x470) == nullptr) { c03_leave(state, 0x66B72A2); return; }
    // 0x66b6114  sar rax,4
    // 0x66b6118  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0x66b6122  imul rdx,rax
    v = static_cast<u64>(reinterpret_cast<s64>(rax) >> 4);
    rdx = reinterpret_cast<u8*>(0xAAAAAAAAAAAAAAABULL * v);
    // 0x66b6126  movss [rsp+0x20],xmm6
    // 0x66b612c  lea rcx,[rbp+0x9F8]
    // 0x66b6133  lea r9,[rbp+0x560]
    // 0x66b613a  call 0x6769EE0
    {
        float const s20 = c03_xmm6_float(state);
        u8* const c1 = fb + kC03F9F8;
        u8* const n1 = fb + kC03F560;
        sub_6769ee0(c1, rdx, r8, n1, s20);
        rcx = c1;
        r9v = n1;
    }
    // 0x66b6140  mov r15,[rbp+0x9F8]
    // 0x66b6147  mov r12,[rbp+0xA00]
    // 0x66b614e  mov rsi,r15
    // 0x66b6151  cmp r15,r12
    // 0x66b6154  je 0x66B7225
    r15 = c03_at<u8*>(fb, kC03F9F8);
    r12 = c03_at<u8*>(fb, kC03FA00);
    rsi = r15;
    if (r15 == r12) { c03_leave(state, 0x66B7225); return; }
    // 0x66b615a  mov rcx,[rdi+0x470]
    // 0x66b6161  mov rax,[rcx]
    // 0x66b6164  mov rax,[rax+0x48]
    // 0x66b6168  lea rsi,[rbp+0x990]
    // 0x66b616f  mov rdx,rsi
    // 0x66b6172  call qword ptr [0xF99FFA0]
    rcx = c03_at<u8*>(rdi, 0x470);
    rax = c03_at<u8*>(rcx, 0);
    rax = c03_at<u8*>(rax, 0x48);
    rsi = fb + kC03F990;
    rdx = rsi;
    c03_vcall_obj2(rcx, 9, rdx);
    // 0x66b6179  mov rdi,[rbp+0x9F8]
    // 0x66b6180  mov r13,[rbp+0xA00]
    // 0x66b6187  mov rax,r13
    // 0x66b618a  sub rax,rdi
    // 0x66b618d  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66b6191  je 0x66B631F
    rdi = c03_at<u8*>(fb, kC03F9F8);
    r13 = c03_at<u8*>(fb, kC03FA00);
    rax = r13;
    rax = reinterpret_cast<u8*>(reinterpret_cast<s64>(rax) - reinterpret_cast<s64>(rdi));
    if (reinterpret_cast<s64>(rax) == -0x20) goto L631F;
    // 0x66b6197  mov [rbp+0x9F0],r15
    c03_at<u8*>(fb, kC03F9F0) = r15;
    // 0x66b619e  test rdi,rdi
    // 0x66b61a1  setne al
    // 0x66b61a4  test r13,r13
    // 0x66b61a7  sete cl
    // 0x66b61aa  or cl,al
    // 0x66b61ac  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == nullptr) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b61b2  test rdi,rdi
    // 0x66b61b5  setne al
    // 0x66b61b8  cmp r13,rdi
    // 0x66b61bb  sete cl
    // 0x66b61be  or cl,al
    // 0x66b61c0  je 0x66B631F
    d = (rdi != nullptr) ? 1u : 0u;
    d |= (r13 == rdi) ? 1u : 0u;
    if (d == 0) goto L631F;
    // 0x66b61c6  mov r15,r12
    // 0x66b61c9  lea rax,[rbp+0x9D0]
    // 0x66b61d0  mov [rbp+0x9C0],rax
    // 0x66b61d7  mov r12,0x100000000
    // 0x66b61e1  mov [rbp+0x9C8],r12
    r15 = r12;
    rax = fb + kC03F9D0;
    c03_at<u8*>(fb, kC03F9C0) = rax;
    r12 = reinterpret_cast<u8*>(0x100000000ULL);
    c03_at<u64*>(fb, kC03F9C8)[0] = 0x100000000ULL;
    // 0x66b61e8  cmp r13,rdi
    // 0x66b61eb  je short 0x66B6213
    if (r13 == rdi) goto L6213;
    // 0x66b61ed  lea rbx,[rbp+0x9C0]
    // 0x66b61f4  lea r14,[rbp+0x570]
    // 0x66b61fb  mov rcx,rbx
    // 0x66b61fe  mov rdx,r14
    // 0x66b6201  mov r8,rdi
    // 0x66b6204  call 0x676A670
    // 0x66b6209  nop
    // 0x66b620a  add rdi,0x20
    // 0x66b620e  cmp rdi,r13
    // 0x66b6211  jne short 0x66B61FB
    rbx = fb + kC03F9C0;
    r14 = fb + kC03F570;
    do {
        rcx = rbx;
        rdx = r14;
        r8 = rdi;
        sub_676a670(rcx, rdx, r8);
        rdi = reinterpret_cast<u8*>(reinterpret_cast<up>(rdi) + 0x20);
    } while (rdi != r13);
L6213:
    // 0x66b6213  lea rdi,[rbp+0x9A0]
    // 0x66b621a  mov [rbp+0x990],rdi
    // 0x66b6221  mov [rbp+0x998],r12
    // 0x66b6228  lea rdx,[rbp+0x9C0]
    // 0x66b622f  mov rcx,rsi
    // 0x66b6232  call 0x6764990
    rdi = fb + kC03F9A0;
    c03_at<u8*>(fb, kC03F990) = rdi;
    c03_at<u64*>(fb, kC03F998)[0] = reinterpret_cast<u64>(r12);
    rdx = fb + kC03F9C0;
    rcx = rsi;
    sub_6764990(rcx, rdx);
    // 0x66b6237  lea rdx,[rbp+0x8C0]
    // 0x66b623e  lea r8,[rbp+0x890]
    // 0x66b6245  lea r9,[rbp+0x808]
    // 0x66b624c  lea rax,[rbp+0x7AC]
    // 0x66b6253  lea rcx,[rbp+0x7AA]
    // 0x66b625a  lea r10,[rbp+0x7A4]
    // 0x66b6261  mov [rsp+0x38],rsi
    // 0x66b6266  mov [rsp+0x30],r10
    // 0x66b626b  mov [rsp+0x28],rcx
    // 0x66b6270  mov [rsp+0x20],rax
    // 0x66b6275  lea rsi,[rbp+0x570]
    // 0x66b627c  mov rcx,rsi
    // 0x66b627f  call 0x676B770
    {
        u8* const s20 = fb + kC03F7AC;
        u8* const s28 = fb + kC03F7AA;
        u8* const s30 = fb + kC03F7A4;
        u8* const s38 = rsi;
        u8* const d1 = fb + kC03F8C0;
        u8* const d2 = fb + kC03F890;
        u8* const d3 = fb + kC03F808;
        rsi = fb + kC03F570;
        rcx = rsi;
        sub_676b770(rcx, d1, d2, d3, s20, s28, s30, s38);
    }
    // 0x66b6285  lea rax,[rbp+0x948]
    // 0x66b628c  lea rdx,[rbp+0x730]
    // 0x66b6293  movups xmm0,[rbp+0x908]
    // 0x66b629a  movups xmm1,[rbp+0x918]
    // 0x66b62a1  mov qword ptr [rbp+0x910],0
    // 0x66b62ac  movups [rbp+0x730],xmm0
    // 0x66b62b3  xorps xmm0,xmm0
    // 0x66b62b6  movups [rbp+0x918],xmm0
    // 0x66b62bd  movups [rbp+0x740],xmm1
    // 0x66b62c4  mov rcx,[rbp+0x928]
    // 0x66b62cb  mov [rbp+0x750],rcx
    // 0x66b62d2  mov byte ptr [rbp+0x768],0xFF
    // 0x66b62d9  movzx ecx,byte ptr [rbp+0x940]
    // 0x66b62e0  cmp rcx,3
    // 0x66b62e4  mov r12,r15
    // 0x66b62e7  mov r15,[rbp+0x9F0]
    // 0x66b62ee  ja 0x66B70C6
    // 0x66b62f4  lea r8,[rbp+0x758]
    // 0x66b62fb  lea r9,[0xF2BF950]
    // 0x66b6302  movsxd r10,[r9+rcx*4]
    // 0x66b6306  add r10,r9
    // 0x66b6309  jmp r10
    rax = fb + kC03F948;
    rdx = fb + kC03F730;
    c03_ldups(c03_xmm(state, 0), fb + kC03F908);
    c03_ldups(c03_xmm(state, 1), fb + kC03F918);
    c03_at<u64*>(fb, kC03F910)[0] = 0;
    c03_ldups(fb + kC03F730, c03_xmm(state, 0));
    std::memset(c03_xmm(state, 0), 0, 16);
    c03_ldups(fb + kC03F918, c03_xmm(state, 0));
    c03_ldups(fb + kC03F740, c03_xmm(state, 1));
    rcx = c03_at<u8*>(fb, kC03F928);
    c03_at<u8*>(fb, kC03F750) = rcx;
    c03_at<u8>(fb, kC03F768) = 0xFF;
    d = c03_at<u32>(fb, kC03F940);
    r12 = r15;
    r15 = c03_at<u8*>(fb, kC03F9F0);
    if (d > 3) { c03_leave(state, 0x66B70C6); return; }
    r8 = fb + kC03F758;
    switch (d) {
    case 0: { c03_leave(state, 0x66B70C0); return; }
    case 1: goto L630C;
    case 2: goto L641C;
    default: goto L6455;
    }

L630C:
    // 0x66b630c..0x66b631a: 0xF2BF950 case 1.
    // 0x66b630c  mov r8,[rbp+0x930]
    // 0x66b6313  mov [rbp+0x758],r8
    // 0x66b631a  jmp 0x66B70C0
    r8 = c03_at<u8*>(fb, kC03F930);
    c03_at<u8*>(fb, kC03F758) = r8;
    { c03_leave(state, 0x66B70C0); return; }

L631F:
    // 0x66b631f..0x66b6324: the CRT boundary (0x78ED0) then the shared
    // 0xF2BF990 case-2 body it falls into.
    // 0x66b631f  call 0x78ED0
    boundary::sub_78ed0();

L6324:
    // 0x66b6324..0x66b6333: 0xF2BF990 case 2.
    // 0x66b6324  lea r9,[rbp+0x930]
    // 0x66b632b  movups xmm0,[r9]
    // 0x66b632f  movups [r8],xmm0
    // 0x66b6333  jmp 0x66B6492
    c03_ldups(c03_xmm(state, 0), fb + kC03F930);
    c03_ldups(r8, c03_xmm(state, 0));
    goto L6492;

L6338:
    // 0x66b6338..0x66b6347: 0xF2BF930 case 2.
    // 0x66b6338  lea r9,[rbp+0x930]
    // 0x66b633f  movups xmm0,[r9]
    // 0x66b6343  movups [r8],xmm0
    // 0x66b6347  jmp 0x66B66F8
    c03_ldups(c03_xmm(state, 0), fb + kC03F930);
    c03_ldups(r8, c03_xmm(state, 0));
    goto L66F8;

L634C:
    // 0x66b634c..0x66b635b: 0xF2BF9D0 case 2.
    // 0x66b634c  lea r9,[rbp+0x948]
    // 0x66b6353  movups xmm0,[r9]
    // 0x66b6357  movups [r8],xmm0
    // 0x66b635b  jmp 0x66B695E
    c03_ldups(c03_xmm(state, 0), fb + kC03F948);
    c03_ldups(r8, c03_xmm(state, 0));
    goto L695E;

L6360:
    // 0x66b6360..0x66b636f: 0xF2BF970 case 2.
    // 0x66b6360  lea r9,[rbp+0x948]
    // 0x66b6367  movups xmm0,[r9]
    // 0x66b636b  movups [r8],xmm0
    // 0x66b636f  jmp 0x66B6BDC
    c03_ldups(c03_xmm(state, 0), fb + kC03F948);
    c03_ldups(r8, c03_xmm(state, 0));
    { c03_leave(state, 0x66B6BDC); return; }

L6374:
    // 0x66b6374..0x66b6394: 0xF2BF990 case 3.
    // 0x66b6374  movups [r8],xmm0
    // 0x66b6378  mov r8,[rbp+0x938]
    // 0x66b637f  test r8,r8
    // 0x66b6382  je 0x66B647A
    // 0x66b6388  lock inc dword ptr [r8+8]
    // 0x66b638d  mov r8,[rbp+0x938]
    // 0x66b6394  jmp 0x66B647D
    c03_ldups(r8, c03_xmm(state, 0));
    r8 = c03_at<u8*>(fb, kC03F938);
    if (r8 == nullptr) goto L647A;
    c03_inc32(r8 + 8);
    r8 = c03_at<u8*>(fb, kC03F938);
    goto L647D;

L6399:
    // 0x66b6399..0x66b63b9: 0xF2BF930 case 3.
    // 0x66b6399  movups [r8],xmm0
    // 0x66b639d  mov r8,[rbp+0x938]
    // 0x66b63a4  test r8,r8
    // 0x66b63a7  je 0x66B66E0
    // 0x66b63ad  lock inc dword ptr [r8+8]
    // 0x66b63b2  mov r8,[rbp+0x938]
    // 0x66b63b9  jmp 0x66B66E3
    c03_ldups(r8, c03_xmm(state, 0));
    r8 = c03_at<u8*>(fb, kC03F938);
    if (r8 == nullptr) goto L66E0;
    c03_inc32(r8 + 8);
    r8 = c03_at<u8*>(fb, kC03F938);
    goto L66E3;

L63BE:
    // 0x66b63be..0x66b63de: 0xF2BF9D0 case 3.
    // 0x66b63be  movups [r8],xmm0
    // 0x66b63c2  mov r8,[rbp+0x950]
    // 0x66b63c9  test r8,r8
    // 0x66b63cc  je 0x66B6946
    // 0x66b63d2  lock inc dword ptr [r8+8]
    // 0x66b63d7  mov r8,[rbp+0x950]
    // 0x66b63de  jmp 0x66B6949
    c03_ldups(r8, c03_xmm(state, 0));
    r8 = c03_at<u8*>(fb, kC03F950);
    if (r8 == nullptr) goto L6946;
    c03_inc32(r8 + 8);
    r8 = c03_at<u8*>(fb, kC03F950);
    goto L6949;

L63E3:
    // 0x66b63e3..0x66b6403: 0xF2BF970 case 3.
    // 0x66b63e3  movups [r8],xmm0
    // 0x66b63e7  mov r8,[rbp+0x950]
    // 0x66b63ee  test r8,r8
    // 0x66b63f1  je 0x66B6BC4
    // 0x66b63f7  lock inc dword ptr [r8+8]
    // 0x66b63fc  mov r8,[rbp+0x950]
    // 0x66b6403  jmp 0x66B6BC7
    c03_ldups(r8, c03_xmm(state, 0));
    r8 = c03_at<u8*>(fb, kC03F950);
    if (r8 == nullptr) { c03_leave(state, 0x66B6BC4); return; }
    c03_inc32(r8 + 8);
    r8 = c03_at<u8*>(fb, kC03F950);
    { c03_leave(state, 0x66B6BC7); return; }

L6408:
    // 0x66b6408..0x66b6417: 0xF2BF9B0 case 2.
    // 0x66b6408  lea r9,[rbp+0x930]
    // 0x66b640f  movups xmm0,[r9]
    // 0x66b6413  movups [r8],xmm0
    // 0x66b6417  jmp 0x66B6E5A
    c03_ldups(c03_xmm(state, 0), fb + kC03F930);
    c03_ldups(r8, c03_xmm(state, 0));
    { c03_leave(state, 0x66B6E5A); return; }

L641C:
    // 0x66b641c..0x66b642b: 0xF2BF950 case 2.
    // 0x66b641c  lea r9,[rbp+0x930]
    // 0x66b6423  movups xmm0,[r9]
    // 0x66b6427  movups [r8],xmm0
    // 0x66b642b  jmp 0x66B70C0
    c03_ldups(c03_xmm(state, 0), fb + kC03F930);
    c03_ldups(r8, c03_xmm(state, 0));
    { c03_leave(state, 0x66B70C0); return; }

L6430:
    // 0x66b6430..0x66b6450: 0xF2BF9B0 case 3.
    // 0x66b6430  movups [r8],xmm0
    // 0x66b6434  mov r8,[rbp+0x938]
    // 0x66b643b  test r8,r8
    // 0x66b643e  je 0x66B6E42
    // 0x66b6444  lock inc dword ptr [r8+8]
    // 0x66b6449  mov r8,[rbp+0x938]
    // 0x66b6450  jmp 0x66B6E45
    c03_ldups(r8, c03_xmm(state, 0));
    r8 = c03_at<u8*>(fb, kC03F938);
    if (r8 == nullptr) { c03_leave(state, 0x66B6E42); return; }
    c03_inc32(r8 + 8);
    r8 = c03_at<u8*>(fb, kC03F938);
    { c03_leave(state, 0x66B6E45); return; }

L6455:
    // 0x66b6455..0x66b6475: 0xF2BF950 case 3.
    // 0x66b6455  movups [r8],xmm0
    // 0x66b6459  mov r8,[rbp+0x938]
    // 0x66b6460  test r8,r8
    // 0x66b6463  je 0x66B70A8
    // 0x66b6469  lock inc dword ptr [r8+8]
    // 0x66b646e  mov r8,[rbp+0x938]
    // 0x66b6475  jmp 0x66B70AB
    c03_ldups(r8, c03_xmm(state, 0));
    r8 = c03_at<u8*>(fb, kC03F938);
    if (r8 == nullptr) { c03_leave(state, 0x66B70A8); return; }
    c03_inc32(r8 + 8);
    r8 = c03_at<u8*>(fb, kC03F938);
    { c03_leave(state, 0x66B70AB); return; }

L647A:
    // 0x66b647a..0x66b647d: xor r8d,r8d.
    r8 = nullptr;
L647D:
    // 0x66b647d..0x66b6492: store the 0x930/0x938 pair into 0x758/0x760.
    // 0x66b647d  mov r9,[rbp+0x930]
    // 0x66b6484  mov [rbp+0x758],r9
    // 0x66b648b  mov [rbp+0x760],r8
    r9v = c03_at<u8*>(fb, kC03F930);
    c03_at<u8*>(fb, kC03F758) = r9v;
    c03_at<u8*>(fb, kC03F760) = r8;

L6492:
    // 0x66b6492..0x66b6498: head-1 merge -- store the tag byte into 0x768.
    // 0x66b6492  mov [rbp+0x768],cl
    c03_at<u8>(fb, kC03F768) = static_cast<u8>(d);

L6498:
    // 0x66b6498..0x66b6506: tail 1 -- build the 0x770/0x780 record and call
    // 0x6771580, then release the 0x570 scratch.
    // 0x66b6498  mov rcx,[rax+0x10]
    // 0x66b649c  mov [rbp+0x780],rcx
    // 0x66b64a3  movups xmm0,[rax]
    // 0x66b64a6  movups [rbp+0x770],xmm0
    rcx = c03_at<u8*>(rax, 0x10);
    c03_at<u8*>(fb, kC03F780) = rcx;
    c03_ldups(c03_xmm(state, 0), rax);
    c03_ldups(fb + kC03F770, c03_xmm(state, 0));
    // 0x66b64ad  mov ecx,0x9D0
    // 0x66b64b2  mov rax,[rbp+0xA10]
    // 0x66b64b9  add rcx,[rax+0x10]
    // 0x66b64bd  lea rax,[rbp+0x5B8]
    // 0x66b64c4  lea r10,[rbp+0x5D0]
    // 0x66b64cb  lea r11,[rbp+0x5D8]
    // 0x66b64d2  lea rbx,[rbp+0x630]
    // 0x66b64d9  lea r9,[rbp+0x6B8]
    // 0x66b64e0  lea r8,[rbp+0x6E8]
    // 0x66b64e7  mov [rsp+0x40],rsi
    // 0x66b64ec  mov [rsp+0x38],rax
    // 0x66b64f1  mov [rsp+0x30],r10
    // 0x66b64f6  mov [rsp+0x28],r11
    // 0x66b64fb  mov [rsp+0x20],rbx
    // 0x66b6500  call 0x6771580
    {
        u8* const a10 = c03_at<u8*>(fb, kC03FA10);
        u8* const c1 = reinterpret_cast<u8*>(0x9D0 + reinterpret_cast<up>(c03_at<u8*>(a10, 0x10)));
        sub_6771580(c1, rdx, fb + kC03F6E8, fb + kC03F6B8,
                    fb + kC03F630, fb + kC03F5D8, fb + kC03F5D0,
                    fb + kC03F5B8, rsi);
    }
    // 0x66b6506  lea rcx,[rbp+0x570]
    // 0x66b650d  call 0x676A480
    sub_676a480(fb + kC03F570);
    // 0x66b6512..0x66b6555: release the 0x990 shared_ptr vector (count 0x998).
    // 0x66b6512  mov rsi,[rbp+0x990]
    // 0x66b6519  mov ebx,[rbp+0x998]
    // 0x66b651f  test rbx,rbx
    // 0x66b6522  je short 0x66B655C
    // 0x66b6524  shl rbx,5
    // 0x66b6528  xor r14d,r14d
    // 0x66b652b  jmp short 0x66B6536
    // 0x66b652d  add r14,0x20
    // 0x66b6531  cmp rbx,r14
    // 0x66b6534  je short 0x66B6555
    // 0x66b6536  mov rcx,[rsi+r14+8]
    // 0x66b653b  test rcx,rcx
    // 0x66b653e  je short 0x66B652D
    // 0x66b6540  lock dec dword ptr [rcx+0xC]
    // 0x66b6544  jne short 0x66B652D
    // 0x66b6546  mov rax,[rcx]
    // 0x66b6549  mov rax,[rax+8]
    // 0x66b654d  call qword ptr [0xF99FFA0]
    // 0x66b6553  jmp short 0x66B652D
    rsi = c03_at<u8*>(fb, kC03F990);
    cnt = c03_at<u32>(fb, kC03F998);
    if (cnt != 0) {
        for (u64 i = 0; i < cnt * 0x20; i += 0x20) {
            c03_release1(*reinterpret_cast<u8**>(rsi + i + 8));
        }
    }
    // 0x66b6555  mov rsi,[rbp+0x990]
    // 0x66b655c  cmp rdi,rsi
    // 0x66b655f  je short 0x66B657E
    // 0x66b6561  mov rcx,[0x1233E1A8]
    // 0x66b6568  test rsi,rsi
    // 0x66b656b  je short 0x66B657E
    // 0x66b656d  mov rax,[rcx]
    // 0x66b6570  mov rax,[rax+0x10]
    // 0x66b6574  mov rdx,rsi
    // 0x66b6577  call qword ptr [0xF99FFA0]
    rsi = c03_at<u8*>(fb, kC03F990);
    if (rdi != rsi && rsi != nullptr) c03_vcall_global2(2, rsi);
    // 0x66b657e..0x66b65c0: release the 0x9C0 shared_ptr vector (count 0x9C8).
    // 0x66b657e  mov rsi,[rbp+0x9C0]
    // 0x66b6585  mov edi,[rbp+0x9C8]
    // 0x66b658b  test rdi,rdi
    // 0x66b658e  je short 0x66B65C7
    // 0x66b6590  shl rdi,5
    // 0x66b6594  xor ebx,ebx
    // 0x66b6596  jmp short 0x66B65A1
    // 0x66b6598  add rbx,0x20
    // 0x66b659c  cmp rdi,rbx
    // 0x66b659f  je short 0x66B65C0
    // 0x66b65a1  mov rcx,[rsi+rbx+8]
    // 0x66b65a6  test rcx,rcx
    // 0x66b65a9  je short 0x66B6598
    // 0x66b65ab  lock dec dword ptr [rcx+0xC]
    // 0x66b65af  jne short 0x66B6598
    // 0x66b65b1  mov rax,[rcx]
    // 0x66b65b4  mov rax,[rax+8]
    // 0x66b65b8  call qword ptr [0xF99FFA0]
    // 0x66b65be  jmp short 0x66B6598
    rsi = c03_at<u8*>(fb, kC03F9C0);
    cnt = c03_at<u32>(fb, kC03F9C8);
    if (cnt != 0) {
        for (u64 i = 0; i < cnt * 0x20; i += 0x20) {
            c03_release1(*reinterpret_cast<u8**>(rsi + i + 8));
        }
    }
    // 0x66b65c0  mov rsi,[rbp+0x9C0]
    // 0x66b65c7  lea rax,[rbp+0x9D0]
    // 0x66b65ce  cmp rax,rsi
    // 0x66b65d1  je short 0x66B65F0
    // 0x66b65d3  mov rcx,[0x1233E1A8]
    // 0x66b65da  test rsi,rsi
    // 0x66b65dd  je short 0x66B65F0
    // 0x66b65df  mov rax,[rcx]
    // 0x66b65e2  mov rax,[rax+0x10]
    // 0x66b65e6  mov rdx,rsi
    // 0x66b65e9  call qword ptr [0xF99FFA0]
    rsi = c03_at<u8*>(fb, kC03F9C0);
    if (rsi != fb + kC03F9D0 && rsi != nullptr) c03_vcall_global2(2, rsi);
    // 0x66b65f0..0x66b6667: release the 0x9F8 shared_ptr vector and free it.
    // 0x66b65f0  mov rsi,[rbp+0x9F8]
    // 0x66b65f7  test rsi,rsi
    // 0x66b65fa  je short 0x66B666F
    // 0x66b65fc  mov rdi,[rbp+0xA00]
    // 0x66b6603  cmp rsi,rdi
    // 0x66b6606  jne short 0x66B6613
    // 0x66b6608  jmp short 0x66B6638
    // 0x66b660a  add rsi,0x20
    // 0x66b660e  cmp rsi,rdi
    // 0x66b6611  je short 0x66B6631
    // 0x66b6613  mov rcx,[rsi+8]
    // 0x66b6617  test rcx,rcx
    // 0x66b661a  je short 0x66B660A
    // 0x66b661c  lock dec dword ptr [rcx+0xC]
    // 0x66b6620  jne short 0x66B660A
    // 0x66b6622  mov rax,[rcx]
    // 0x66b6625  mov rax,[rax+8]
    // 0x66b6629  call qword ptr [0xF99FFA0]
    // 0x66b662f  jmp short 0x66B660A
    rsi = c03_at<u8*>(fb, kC03F9F8);
    if (rsi != nullptr) {
        rdi = c03_at<u8*>(fb, kC03FA00);
        while (rsi != rdi) {
            c03_release1(*reinterpret_cast<u8**>(rsi + 8));
            rsi = reinterpret_cast<u8*>(reinterpret_cast<up>(rsi) + 0x20);
        }
        // 0x66b6631  mov rsi,[rbp+0x9F8]
        // 0x66b6638  mov rdx,[rbp+0xA08]
        // 0x66b663f  sub rdx,rsi
        // 0x66b6642  cmp rdx,0x1000
        // 0x66b6649  jb short 0x66B6667
        // 0x66b664b  mov rax,[rsi-8]
        // 0x66b664f  add rsi,0xFFFFFFFFFFFFFFF8
        // 0x66b6653  sub rsi,rax
        // 0x66b6656  cmp rsi,0x20
        // 0x66b665a  jae 0x66B7415
        // 0x66b6660  add rdx,0x27
        // 0x66b6664  mov rsi,rax
        rsi = c03_at<u8*>(fb, kC03F9F8);
        rdx = c03_at<u8*>(fb, kC03FA08);
        rdx = reinterpret_cast<u8*>(reinterpret_cast<up>(rdx) - reinterpret_cast<up>(rsi));
        if (reinterpret_cast<up>(rdx) >= 0x1000) {
            u8* const hdr = c03_at<u8*>(rsi, -8);
            u8* p = reinterpret_cast<u8*>(reinterpret_cast<up>(rsi) - 8);
            p = reinterpret_cast<u8*>(reinterpret_cast<up>(p) - reinterpret_cast<up>(hdr));
            if (reinterpret_cast<up>(p) >= 0x20) { c03_leave(state, 0x66B7415); return; }
            rdx = reinterpret_cast<u8*>(reinterpret_cast<up>(rdx) + 0x27);
            rsi = hdr;
        }
        // 0x66b6667  mov rcx,rsi
        // 0x66b666a  call 0xE935700
        rcx = rsi;
        sub_e935700(rcx, reinterpret_cast<up>(rdx));
    }
    // 0x66b666f  cmp r15,r12
    // 0x66b6672  jne short 0x66B66CF
    if (r15 != r12) goto L66CF;

L6674:
    // 0x66b6674..0x66b66c9: tail-1 final call (0x6772110).
    // 0x66b6674  lea rdx,[rbp+0x908]
    // 0x66b667b  mov ecx,0x9D0
    // 0x66b6680  mov rax,[rbp+0xA10]
    // 0x66b6687  add rcx,[rax+0x10]
    // 0x66b668b  lea rax,[rbp+0x7A4]
    // 0x66b6692  lea r10,[rbp+0x7AA]
    // 0x66b6699  lea r11,[rbp+0x7AC]
    // 0x66b66a0  lea rsi,[rbp+0x808]
    // 0x66b66a7  lea r9,[rbp+0x890]
    // 0x66b66ae  lea r8,[rbp+0x8C0]
    // 0x66b66b5  mov [rsp+0x38],rax
    // 0x66b66ba  mov [rsp+0x30],r10
    // 0x66b66bf  mov [rsp+0x28],r11
    // 0x66b66c4  mov [rsp+0x20],rsi
    // 0x66b66c9  call 0x6772110
    {
        u8* const a10 = c03_at<u8*>(fb, kC03FA10);
        u8* const c1 = reinterpret_cast<u8*>(0x9D0 + reinterpret_cast<up>(c03_at<u8*>(a10, 0x10)));
        sub_6772110(c1, fb + kC03F908, fb + kC03F8C0, fb + kC03F890,
                    fb + kC03F808, fb + kC03F7AC, fb + kC03F7AA, fb + kC03F7A4);
    }

L66CF:
    // 0x66b66cf..0x66b66db: release the 0x7A0 record and leave to chunk 5.
    // 0x66b66cf  lea rcx,[rbp+0x7A0]
    // 0x66b66d6  call 0x66C17E0
    // 0x66b66db  jmp 0x66B7309
    sub_66c17e0(fb + kC03F7A0);
    { c03_leave(state, 0x66B7309); return; }

L66E0:
    // 0x66b66e0..0x66b66e3: xor r8d,r8d.
    r8 = nullptr;
L66E3:
    // 0x66b66e3..0x66b66f8: store the 0x930/0x938 pair into 0x758/0x760.
    // 0x66b66e3  mov r9,[rbp+0x930]
    // 0x66b66ea  mov [rbp+0x758],r9
    // 0x66b66f1  mov [rbp+0x760],r8
    r9v = c03_at<u8*>(fb, kC03F930);
    c03_at<u8*>(fb, kC03F758) = r9v;
    c03_at<u8*>(fb, kC03F760) = r8;

L66F8:
    // 0x66b66f8..0x66b66fe: head-2 merge -- store the tag byte into 0x768.
    // 0x66b66f8  mov [rbp+0x768],cl
    c03_at<u8>(fb, kC03F768) = static_cast<u8>(d);

L66FE:
    // 0x66b66fe..0x66b676c: tail 2 -- build the 0x770/0x780 record and call
    // 0x676C7D0, then release the 0x570 scratch.
    // 0x66b66fe  mov rcx,[rax+0x10]
    // 0x66b6702  mov [rbp+0x780],rcx
    // 0x66b6709  movups xmm0,[rax]
    // 0x66b670c  movups [rbp+0x770],xmm0
    rcx = c03_at<u8*>(rax, 0x10);
    c03_at<u8*>(fb, kC03F780) = rcx;
    c03_ldups(c03_xmm(state, 0), rax);
    c03_ldups(fb + kC03F770, c03_xmm(state, 0));
    // 0x66b6713  mov ecx,0x9D0
    // 0x66b6718  mov rax,[rbp+0xA10]
    // 0x66b671f  add rcx,[rax+0x10]
    // 0x66b6723  lea rax,[rbp+0x5B8]
    // 0x66b672a  lea r10,[rbp+0x5D0]
    // 0x66b6731  lea r11,[rbp+0x5D8]
    // 0x66b6738  lea rbx,[rbp+0x630]
    // 0x66b673f  lea r9,[rbp+0x6B8]
    // 0x66b6746  lea r8,[rbp+0x6E8]
    // 0x66b674d  mov [rsp+0x40],rsi
    // 0x66b6752  mov [rsp+0x38],rax
    // 0x66b6757  mov [rsp+0x30],r10
    // 0x66b675c  mov [rsp+0x28],r11
    // 0x66b6761  mov [rsp+0x20],rbx
    // 0x66b6766  call 0x676C7D0
    {
        u8* const a10 = c03_at<u8*>(fb, kC03FA10);
        u8* const c1 = reinterpret_cast<u8*>(0x9D0 + reinterpret_cast<up>(c03_at<u8*>(a10, 0x10)));
        sub_676c7d0(c1, rdx, fb + kC03F6E8, fb + kC03F6B8,
                    fb + kC03F630, fb + kC03F5D8, fb + kC03F5D0,
                    fb + kC03F5B8, rsi);
    }
    // 0x66b676c  lea rcx,[rbp+0x570]
    // 0x66b6773  call 0x676A480
    sub_676a480(fb + kC03F570);
    // 0x66b6778..0x66b67bb: release the 0x990 shared_ptr vector (count 0x998).
    rsi = c03_at<u8*>(fb, kC03F990);
    cnt = c03_at<u32>(fb, kC03F998);
    if (cnt != 0) {
        for (u64 i = 0; i < cnt * 0x20; i += 0x20) {
            c03_release1(*reinterpret_cast<u8**>(rsi + i + 8));
        }
    }
    // 0x66b67bb..0x66b67dd: optional global release of the 0x990 vector.
    rsi = c03_at<u8*>(fb, kC03F990);
    if (rdi != rsi && rsi != nullptr) c03_vcall_global2(2, rsi);
    // 0x66b67e4..0x66b6826: release the 0x9C0 shared_ptr vector (count 0x9C8).
    rsi = c03_at<u8*>(fb, kC03F9C0);
    cnt = c03_at<u32>(fb, kC03F9C8);
    if (cnt != 0) {
        for (u64 i = 0; i < cnt * 0x20; i += 0x20) {
            c03_release1(*reinterpret_cast<u8**>(rsi + i + 8));
        }
    }
    // 0x66b6826..0x66b684f: optional global release of the 0x9C0 vector.
    rsi = c03_at<u8*>(fb, kC03F9C0);
    if (rsi != fb + kC03F9D0 && rsi != nullptr) c03_vcall_global2(2, rsi);
    // 0x66b6856..0x66b68d0: release the 0x9F8 shared_ptr vector and free it.
    rsi = c03_at<u8*>(fb, kC03F9F8);
    if (rsi != nullptr) {
        rdi = c03_at<u8*>(fb, kC03FA00);
        while (rsi != rdi) {
            c03_release1(*reinterpret_cast<u8**>(rsi + 8));
            rsi = reinterpret_cast<u8*>(reinterpret_cast<up>(rsi) + 0x20);
        }
        rsi = c03_at<u8*>(fb, kC03F9F8);
        rdx = c03_at<u8*>(fb, kC03FA08);
        rdx = reinterpret_cast<u8*>(reinterpret_cast<up>(rdx) - reinterpret_cast<up>(rsi));
        if (reinterpret_cast<up>(rdx) >= 0x1000) {
            u8* const hdr = c03_at<u8*>(rsi, -8);
            u8* p = reinterpret_cast<u8*>(reinterpret_cast<up>(rsi) - 8);
            p = reinterpret_cast<u8*>(reinterpret_cast<up>(p) - reinterpret_cast<up>(hdr));
            if (reinterpret_cast<up>(p) >= 0x20) { c03_leave(state, 0x66B7415); return; }
            rdx = reinterpret_cast<u8*>(reinterpret_cast<up>(rdx) + 0x27);
            rsi = hdr;
        }
        rcx = rsi;
        sub_e935700(rcx, reinterpret_cast<up>(rdx));
    }
    // 0x66b68d5  cmp r15,r12
    // 0x66b68d8  jne short 0x66B6935
    if (r15 != r12) goto L6935;

L68DA:
    // 0x66b68da..0x66b6935: tail-2 final call (0x676D360).
    {
        u8* const a10 = c03_at<u8*>(fb, kC03FA10);
        u8* const c1 = reinterpret_cast<u8*>(0x9D0 + reinterpret_cast<up>(c03_at<u8*>(a10, 0x10)));
        sub_676d360(c1, fb + kC03F908, fb + kC03F8C0, fb + kC03F890,
                    fb + kC03F808, fb + kC03F7AC, fb + kC03F7AA, fb + kC03F7A4);
    }

L6935:
    // 0x66b6935..0x66b6941: release the 0x7A0 record and leave to chunk 5.
    // 0x66b6935  lea rcx,[rbp+0x7A0]
    // 0x66b693c  call 0x66C17E0
    // 0x66b6941  jmp 0x66B7309
    sub_66c17e0(fb + kC03F7A0);
    { c03_leave(state, 0x66B7309); return; }

L6946:
    // 0x66b6946..0x66b6949: xor r8d,r8d.
    r8 = nullptr;
L6949:
    // 0x66b6949..0x66b695e: store the 0x948/0x950 pair into 0x768/0x770.
    // 0x66b6949  mov r9,[rbp+0x948]
    // 0x66b6950  mov [rbp+0x768],r9
    // 0x66b6957  mov [rbp+0x770],r8
    r9v = c03_at<u8*>(fb, kC03F948);
    c03_at<u8*>(fb, kC03F768) = r9v;
    c03_at<u8*>(fb, kC03F770) = r8;

L695E:
    // 0x66b695e..0x66b6964: head-3 merge -- store the tag byte into 0x778.
    // 0x66b695e  mov [rbp+0x778],cl
    c03_at<u8>(fb, kC03F778) = static_cast<u8>(d);

L6964:
    // 0x66b6964..0x66b69de: tail 3 -- build the 0x780/0x790 record and call
    // 0x6772BA0, then release the 0x570 scratch (0x676DF30).
    // 0x66b6964  mov rcx,[rax+0x10]
    // 0x66b6968  mov [rbp+0x790],rcx
    // 0x66b696f  movups xmm0,[rax]
    // 0x66b6972  movups [rbp+0x780],xmm0
    rcx = c03_at<u8*>(rax, 0x10);
    c03_at<u8*>(fb, kC03F790) = rcx;
    c03_ldups(c03_xmm(state, 0), rax);
    c03_ldups(fb + kC03F780, c03_xmm(state, 0));
    // 0x66b6979  mov ecx,0x9D0
    // 0x66b697e  mov rax,[rbp+0xA10]
    // 0x66b6985  add rcx,[rax+0x10]
    // 0x66b6989  lea rax,[rbp+0x5B0]
    // 0x66b6990  lea r10,[rbp+0x5C8]
    // 0x66b6997  lea r11,[rbp+0x5E0]
    // 0x66b699e  lea rbx,[rbp+0x5E8]
    // 0x66b69a5  lea r14,[rbp+0x640]
    // 0x66b69ac  lea r9,[rbp+0x6C8]
    // 0x66b69b3  lea r8,[rbp+0x6F8]
    // 0x66b69ba  mov [rsp+0x48],rsi
    // 0x66b69bf  mov [rsp+0x40],rax
    // 0x66b69c4  mov [rsp+0x38],r10
    // 0x66b69c9  mov [rsp+0x30],r11
    // 0x66b69ce  mov [rsp+0x28],rbx
    // 0x66b69d3  mov [rsp+0x20],r14
    // 0x66b69d8  call 0x6772BA0
    {
        u8* const a10 = c03_at<u8*>(fb, kC03FA10);
        u8* const c1 = reinterpret_cast<u8*>(0x9D0 + reinterpret_cast<up>(c03_at<u8*>(a10, 0x10)));
        sub_6772ba0(c1, rdx, fb + kC03F6F8, fb + kC03F6C8,
                    fb + kC03F640, fb + kC03F5E8, fb + kC03F5E0,
                    fb + kC03F5C8, fb + kC03F5B0, rsi);
    }
    // 0x66b69de  lea rcx,[rbp+0x570]
    // 0x66b69e5  call 0x676DF30
    sub_676df30(fb + kC03F570);
    // 0x66b69ea..0x66b6a2d: release the 0x990 shared_ptr vector (count 0x998).
    rsi = c03_at<u8*>(fb, kC03F990);
    cnt = c03_at<u32>(fb, kC03F998);
    if (cnt != 0) {
        for (u64 i = 0; i < cnt * 0x20; i += 0x20) {
            c03_release1(*reinterpret_cast<u8**>(rsi + i + 8));
        }
    }
    // 0x66b6a2d..0x66b6a4f: optional global release of the 0x990 vector.
    rsi = c03_at<u8*>(fb, kC03F990);
    if (rdi != rsi && rsi != nullptr) c03_vcall_global2(2, rsi);
    // 0x66b6a56..0x66b6a98: release the 0x9C0 shared_ptr vector (count 0x9C8).
    rsi = c03_at<u8*>(fb, kC03F9C0);
    cnt = c03_at<u32>(fb, kC03F9C8);
    if (cnt != 0) {
        for (u64 i = 0; i < cnt * 0x20; i += 0x20) {
            c03_release1(*reinterpret_cast<u8**>(rsi + i + 8));
        }
    }
    // 0x66b6a98..0x66b6ac1: optional global release of the 0x9C0 vector.
    rsi = c03_at<u8*>(fb, kC03F9C0);
    if (rsi != fb + kC03F9D0 && rsi != nullptr) c03_vcall_global2(2, rsi);
    // 0x66b6ac8..0x66b6b42: release the 0x9F8 shared_ptr vector and free it.
    rsi = c03_at<u8*>(fb, kC03F9F8);
    if (rsi != nullptr) {
        rdi = c03_at<u8*>(fb, kC03FA00);
        while (rsi != rdi) {
            c03_release1(*reinterpret_cast<u8**>(rsi + 8));
            rsi = reinterpret_cast<u8*>(reinterpret_cast<up>(rsi) + 0x20);
        }
        rsi = c03_at<u8*>(fb, kC03F9F8);
        rdx = c03_at<u8*>(fb, kC03FA08);
        rdx = reinterpret_cast<u8*>(reinterpret_cast<up>(rdx) - reinterpret_cast<up>(rsi));
        if (reinterpret_cast<up>(rdx) >= 0x1000) {
            u8* const hdr = c03_at<u8*>(rsi, -8);
            u8* p = reinterpret_cast<u8*>(reinterpret_cast<up>(rsi) - 8);
            p = reinterpret_cast<u8*>(reinterpret_cast<up>(p) - reinterpret_cast<up>(hdr));
            if (reinterpret_cast<up>(p) >= 0x20) { c03_leave(state, 0x66B7415); return; }
            rdx = reinterpret_cast<u8*>(reinterpret_cast<up>(rdx) + 0x27);
            rsi = hdr;
        }
        rcx = rsi;
        sub_e935700(rcx, reinterpret_cast<up>(rdx));
    }
    // 0x66b6b47  cmp r15,r12
    // 0x66b6b4a  jne short 0x66B6BB3 -- last instruction of the chunk; the
    // fallthrough 0x66b6b4c is chunk 5.
    if (r15 != r12) { c03_leave(state, 0x66B6BB3); return; }
    c03_leave(state, 0x66B6B4C);
    return;
}

} // namespace native::framebuilder::sub_66b2de0

LIFT_FN(sub_66b2de0_c03, "sub_66b2de0_c03 (0x66b53ca..0x66b6b4c)", 0x66b53ca,
        native::framebuilder::sub_66b2de0::sub_66b2de0_chunk_c03_step, nullptr);