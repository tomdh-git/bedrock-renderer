// LIFT 0xbc57460 size 0x2e2f 1.26.62.01 sub_bc57460
// CHUNK 0xbc58a85..0xbc5a261

// chunk state documented in docs/functions/bc57460.md section 'Chunk state'
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>
#include "sub_bc57460_c01.h"

namespace native::bgfx {

extern "C" void* sub_568ad40(void* dest, const void* src);
extern "C" void sub_76a8a0(void* a, void* b);
extern "C" void* sub_eec6ec0(void* a, void* b, void* c);
extern "C" void sub_130ee0(void* a, void* b, void* c, void* d);
extern "C" void sub_56939c0(void* a, void* b);
extern "C" void sub_9d6d0(void* a, void* b);
extern "C" void sub_eec6de0(void* a, void* b, void* c);
extern "C" void sub_e935700(void* a, void* b);
extern "C" void sub_bc5b720(void* a);
extern "C" void sub_9bc830(int a);
extern "C" void sub_e938cb0(void* a);
extern "C" int sub_79580(void* a, const char* b);
extern "C" void* sub_5668ac0(void* a, void* b, void* c);
extern "C" void sub_e938d70(void* a);
extern "C" int sub_75720(void);
extern "C" int sub_75740(void);
extern "C" int sub_73150(void* a);
extern "C" void sub_78ed0(void);

static inline void sub_bc57460_chunk01(ChunkState_bc57460_c01& s) {
    uint8_t* rbp = (uint8_t*)s.rbp_frame_base;
    void* rax = s.rax_entry;
    void* r12 = s.r12_ctx;
    void* rsi = rbp + 0x98;
    void* rdi = s.rdi_scratch;
    void* rbx = s.rbx_scratch;
    void* r15 = s.r15_scratch;
    void* rcx;
    uint64_t rdx;
    void* rdx_loc;
    // Forward-declare all variables that are targets of goto (to avoid C2362)
    uint8_t* r14;
    void* r12_loc;
    void* rsi_loc;
    void* rdi_loc;
    __m128i xmm6;
    void* r13;
    uint64_t rdx_val;
    int64_t r13_val;
    int64_t rax_val;
    int64_t rbx_val;
    int64_t r14_val;
    int64_t rcx_imm;
    int64_t rdx_val2;
    void* r8_val;
    void* r9_val;
    void* rdi_val;
    void* rcx_val;
    int64_t rax_shr;
    int64_t r12_val;
    void* r14_state;
    int r13d;
    void* rbx_local;
    void* r8_loc;

    // 0xbc58a85..0xbc58aad
    *(void**)(&rbp[0x1B0]) = r12;
    *(void**)(&rbp[0x1B8]) = rax;
    sub_568ad40(&rbp[0x6C0], &rbp[0x1B0]);
    *(__m128i*)(&rbp[0x1D0]) = *(__m128i*)(&rbp[0x6C0]);
    *(__m128i*)(&rbp[0x1E0]) = *(__m128i*)(&rbp[0x6D0]);
    *(uint64_t*)(&rbp[0x6D0]) = 0;
    *(uint64_t*)(&rbp[0x6D8]) = 0xF;
    rbp[0x6C0] = 0;

    // 0xbc58ae7..0xbc58b12
    *(__m128i*)(&rbp[0x1F0]) = *(__m128i*)(rbp);
    *(__m128i*)(&rbp[0x200]) = *(__m128i*)(&rbp[0x10]);
    *(__m128i*)(&rbp[0x210]) = *(__m128i*)(&rbp[0x20]);
    *(void**)(&rbp[0x220]) = *(void**)(&rbp[0x30]);
    *(__m128i*)(&rbp[0x228]) = *(__m128i*)(&rbp[0x38]);
    *(__m128i*)(&rbp[0x38]) = _mm_setzero_si128();
    *(void**)(&rbp[0x238]) = *(void**)(&rbp[0x48]);
    *(__m128i*)(&rbp[0x240]) = *(__m128i*)(&rbp[0x50]);
    *(double*)(&rbp[0x250]) = *(double*)(&rbp[0x60]);

    // 0xbc58b4b..0xbc58b7d
    {
        __m128i xmm1 = *(__m128i*)(&rbp[0x68]);
        __m128i xmm2 = *(__m128i*)(&rbp[0x78]);
        __m128i xmm3 = *(__m128i*)(&rbp[0x88]);
        *(__m128i*)(&rbp[0x258]) = xmm1;
        *(__m128i*)(&rbp[0x268]) = xmm2;
        *(__m128i*)(&rbp[0x278]) = xmm3;
    }
    *(void**)(&rbp[0x298]) = *(void**)((uint8_t*)rsi + 0x10);
    *(__m128i*)(&rbp[0x288]) = *(__m128i*)rsi;

    // 0xbc58b84..0xbc58c36
    *(__m128i*)(&rbp[0x2A0]) = *(__m128i*)(&rbp[0xB0]);
    *(__m128i*)(&rbp[0x2B0]) = *(__m128i*)(&rbp[0xC0]);
    *(__m128i*)(&rbp[0x2C0]) = *(__m128i*)(&rbp[0xD0]);
    *(__m128i*)(&rbp[0x2D0]) = *(__m128i*)(&rbp[0xE0]);
    *(__m128i*)(&rbp[0x2E0]) = *(__m128i*)(&rbp[0xF0]);
    *(__m128i*)(&rbp[0x2F0]) = *(__m128i*)(&rbp[0x100]);
    *(__m128i*)(&rbp[0x300]) = *(__m128i*)(&rbp[0x110]);
    *(__m128i*)(&rbp[0x310]) = *(__m128i*)(&rbp[0x120]);
    *(__m128i*)(&rbp[0x320]) = *(__m128i*)(&rbp[0x130]);
    *(__m128i*)(&rbp[0x330]) = *(__m128i*)(&rbp[0x140]);
    *(__m128i*)(&rbp[0x340]) = *(__m128i*)(&rbp[0x150]);
    *(double*)(&rbp[0x350]) = *(double*)(&rbp[0x160]);
    *(float*)(&rbp[0x358]) = *(float*)(&rbp[0x168]);

    // 0xbc58c3e..0xbc58c58
    *(uint32_t*)(&rbp[0x36C]) = *(uint32_t*)(&rbp[0x17C]);
    *(__m128i*)(&rbp[0x35C]) = *(__m128i*)(&rbp[0x16C]);
    rbp[0x388] = 0;

    // 0xbc58c5f..0xbc58cb7
    if (*(uint8_t*)(&rbp[0x198]) == 1) {
        __m128i xmm7 = *(__m128i*)(&rbp[0x780]);
        void* rax_tmp = *(void**)(&rbp[0x190]);
        *(void**)(&rbp[0x190]) = 0;
        __m128i xmm1 = *(__m128i*)(&rbp[0x180]);
        *(__m128i*)(&rbp[0x180]) = _mm_setzero_si128();
        *(__m128i*)(&rbp[0x370]) = xmm1;
        *(void**)(&rbp[0x380]) = rax_tmp;
        rbp[0x388] = 1;
    }
    *(uint32_t*)(&rbp[0x398]) = *(uint32_t*)(&rbp[0x1A8]);
    *(void**)(&rbp[0x390]) = *(void**)(&rbp[0x1A0]);
    *(uint64_t*)(&rbp[0x3D8]) = 0;

    // 0xbc58cc9..0xbc58ce3
    {
        void* g_allocator = *(void**)(native::imageBase() + 0x1233E1A8);
        void* vtable = *(void**)g_allocator;
        void* alloc_fn = *(void**)((uint8_t*)vtable + 8);
        rdi = ((void* (*)(void*, uint32_t))alloc_fn)(g_allocator, 0x130);
    }
    if (rdi == 0) {
        sub_9bc830(0x130);
    }

    // 0xbc58cef..0xbc58d44
    *(void**)rdi = (void*)(native::imageBase() + 0xF4412D0);
    *(uint32_t*)((uint8_t*)rdi + 8) = 0x3F800000;
    *(__m128i*)((uint8_t*)rdi + 0xC) = _mm_setzero_si128();
    *(uint32_t*)((uint8_t*)rdi + 0x1C) = 0x3F800000;
    *(__m128i*)((uint8_t*)rdi + 0x20) = _mm_setzero_si128();
    *(uint32_t*)((uint8_t*)rdi + 0x30) = 0x3F800000;
    *(__m128i*)((uint8_t*)rdi + 0x34) = _mm_setzero_si128();
    *(double*)((uint8_t*)rdi + 0x44) = *(double*)(native::imageBase() + 0xEFD3400);
    *(__m128i*)((uint8_t*)rdi + 0x4C) = _mm_setzero_si128();
    *(uint32_t*)((uint8_t*)rdi + 0x5C) = 0x3F800000;
    *(__m128i*)((uint8_t*)rdi + 0x60) = _mm_setzero_si128();
    *(uint32_t*)((uint8_t*)rdi + 0x70) = 0x3F800000;
    *(__m128i*)((uint8_t*)rdi + 0x74) = _mm_setzero_si128();
    *(uint32_t*)((uint8_t*)rdi + 0x84) = 0x3F800000;
    *(__m128i*)((uint8_t*)rdi + 0x88) = _mm_setzero_si128();
    *(uint64_t*)((uint8_t*)rdi + 0x98) = 0x3F80000000000001ULL;
    *(__m128i*)((uint8_t*)rdi + 0xA0) = _mm_setzero_si128();
    *(uint32_t*)((uint8_t*)rdi + 0xB0) = 0x3F800000;
    *(__m128i*)((uint8_t*)rdi + 0xB4) = _mm_setzero_si128();
    *(uint32_t*)((uint8_t*)rdi + 0xC4) = 0x3F800000;
    *(__m128i*)((uint8_t*)rdi + 0xC8) = _mm_setzero_si128();
    *(double*)((uint8_t*)rdi + 0xD8) = *(double*)(native::imageBase() + 0xEFD3400);
    *(__m128i*)((uint8_t*)rdi + 0xE0) = _mm_setzero_si128();
    *(uint32_t*)((uint8_t*)rdi + 0xF0) = 0x3F800000;
    *(__m128i*)((uint8_t*)rdi + 0xF4) = _mm_setzero_si128();
    *(uint32_t*)((uint8_t*)rdi + 0x104) = 0x3F800000;
    *(__m128i*)((uint8_t*)rdi + 0x108) = _mm_setzero_si128();
    *(uint32_t*)((uint8_t*)rdi + 0x118) = 0x3F800000;

    // 0xbc58dca..0xbc58dfd
    *(__m128i*)((uint8_t*)rdi + 0x11C) = *(__m128i*)(&rbp[-0x30]);
    if (*(uint64_t*)(&rbp[0x3D8]) != 0) {
        sub_78ed0();
        sub_9bc830(0x20);
        return;
    }
    *(void**)(&rbp[0x3D8]) = rdi;
    sub_76a8a0(&rbp[0x830], &rbp[0x790]);

    // 0xbc58dfe..0xbc58ef6
    {
        void* rax_tmp = &rbp[0x1F0];
        void* rcx_tmp = *(void**)(&rbp[0x830]);
        void* rdx_tmp = *(void**)(&rbp[0x838]);
        void* r8_tmp = *(void**)(&rbp[0x850]);
        *(uint64_t*)(&rbp[0x850]) = 0xF;
        rbp[0x838] = 0;
        *(uint64_t*)(&rbp[0x810]) = 0;
        *(void**)(&rbp[0x7F0]) = rdx_tmp;
        *(void**)(&rbp[0x7E8]) = rcx_tmp;
        *(uint64_t*)(&rbp[0x800]) = 0;
        *(uint64_t*)(&rbp[0x808]) = 0xF;
        rbp[0x7F0] = 0;
        *(void**)(&rbp[0x720]) = *(void**)(&rbp[0x770]);
        *(void**)(&rbp[0x728]) = *(void**)(&rbp[0x778]);
        *(void**)(&rbp[0x730]) = *(void**)(&rbp[0x698]);
        *(void**)(&rbp[0x738]) = *(void**)(&rbp[0x6A0]);
        *(void**)(&rbp[0x740]) = *(void**)(&rbp[0x760]);
        *(void**)(&rbp[0x748]) = *(void**)(&rbp[0x768]);
        *(uint64_t*)(&rbp[0x718]) = 0;
        *(void**)(&rbp[0x6F8]) = rdx_tmp;
        __m128i xmm0 = *(__m128i*)(&rbp[0x840]);
        *(uint64_t*)(&rbp[0x848]) = 0;
        *(void**)(&rbp[0x7F8]) = *(void**)(&rbp[0x840]);
        *(__m128i*)(&rbp[0x700]) = xmm0;
        *(void**)(&rbp[0x710]) = r8_tmp;
        *(void**)(&rbp[0x6F0]) = rcx_tmp;
    }

    // 0xbc58efd..0xbc58f5a
    *(__m128i*)(&rbp[0x420]) = *(__m128i*)(&rbp[0x1E0]);
    *(__m128i*)(&rbp[0x410]) = *(__m128i*)(&rbp[0x1D0]);
    *(uint64_t*)(&rbp[0x1E0]) = 0;
    *(uint64_t*)(&rbp[0x1E8]) = 0xF;
    rbp[0x1D0] = 0;
    {
        uint8_t* rax = &rbp[0x1F0];
        *(void**)(&rbp[0x460]) = *(void**)(&rbp[0x220]);
        *(__m128i*)(&rbp[0x450]) = *(__m128i*)(&rbp[0x210]);
        *(__m128i*)(&rbp[0x440]) = *(__m128i*)(&rbp[0x200]);
        *(__m128i*)(&rbp[0x430]) = *(__m128i*)(&rbp[0x1F0]);
    }

    // 0xbc58f61..0xbc58f9a
    {
        __m128i xmm0 = *(__m128i*)(&rbp[0x228]);
        *(__m128i*)(&rbp[0x468]) = xmm0;
        *(__m128i*)(&rbp[0x228]) = _mm_setzero_si128();
    }
    *(void**)(&rbp[0x478]) = *(void**)(&rbp[0x238]);
    *(__m128i*)(&rbp[0x480]) = *(__m128i*)(&rbp[0x240]);
    *(double*)(&rbp[0x490]) = *(double*)(&rbp[0x250]);

    // 0xbc58fa2..0xbc58fdb
    {
        uint8_t* rax = &rbp[0x1F0];
        *(__m128i*)(&rbp[0x498]) = *(__m128i*)(&rbp[0x258]);
        *(__m128i*)(&rbp[0x4A8]) = *(__m128i*)(&rbp[0x268]);
        *(__m128i*)(&rbp[0x4B8]) = *(__m128i*)(&rbp[0x278]);
        *(void**)(&rbp[0x4D8]) = *(void**)(&rbp[0x298]);
        *(__m128i*)(&rbp[0x4C8]) = *(__m128i*)(&rbp[0x288]);
    }

    // 0xbc58fe2..0xbc590af
    *(__m128i*)(&rbp[0x4E0]) = *(__m128i*)(&rbp[0x2A0]);
    *(__m128i*)(&rbp[0x4F0]) = *(__m128i*)(&rbp[0x2B0]);
    *(__m128i*)(&rbp[0x500]) = *(__m128i*)(&rbp[0x2C0]);
    *(__m128i*)(&rbp[0x510]) = *(__m128i*)(&rbp[0x2D0]);
    *(__m128i*)(&rbp[0x520]) = *(__m128i*)(&rbp[0x2E0]);
    *(__m128i*)(&rbp[0x530]) = *(__m128i*)(&rbp[0x2F0]);
    *(__m128i*)(&rbp[0x540]) = *(__m128i*)(&rbp[0x300]);
    *(__m128i*)(&rbp[0x550]) = *(__m128i*)(&rbp[0x310]);
    *(__m128i*)(&rbp[0x560]) = *(__m128i*)(&rbp[0x320]);
    *(__m128i*)(&rbp[0x570]) = *(__m128i*)(&rbp[0x330]);
    *(__m128i*)(&rbp[0x580]) = *(__m128i*)(&rbp[0x340]);
    *(double*)(&rbp[0x590]) = *(double*)(&rbp[0x350]);
    *(float*)(&rbp[0x598]) = *(float*)(&rbp[0x358]);
    *(uint32_t*)(&rbp[0x5AC]) = *(uint32_t*)(&rbp[0x36C]);
    *(__m128i*)(&rbp[0x59C]) = *(__m128i*)(&rbp[0x35C]);
    rbp[0x5C8] = 0;

    // 0xbc590bd..0xbc590fb
    if (*(uint8_t*)(&rbp[0x388]) == 1) {
        void* rcx_tmp = *(void**)(&rbp[0x380]);
        *(void**)(&rbp[0x380]) = 0;
        __m128i xmm1 = *(__m128i*)(&rbp[0x370]);
        *(__m128i*)(&rbp[0x370]) = _mm_setzero_si128();
        *(__m128i*)(&rbp[0x5B0]) = xmm1;
        *(void**)(&rbp[0x5C0]) = rcx_tmp;
        rbp[0x5C8] = 1;
    }
loc_bc590fb:
    rsi = &rbp[0x720];
    {
        uint8_t* rax = &rbp[0x1F0];
        *(uint32_t*)(&rbp[0x5D8]) = *(uint32_t*)(&rbp[0x398]);
        rax = (uint8_t*)*(void**)(&rbp[0x390]);
        *(void**)(&rbp[0x5D0]) = rax;
    }
    rbx = &rbp[0x5E0];
    *(uint64_t*)(&rbp[0x618]) = 0;
    {
        void* rcx = *(void**)(&rbp[0x3D8]);
        if (rcx == 0) goto loc_bc59190;
        void* rdi = &rbp[0x3A0];
        if (rcx == rdi) goto loc_bc5914f;
        *(void**)(&rbp[0x618]) = rcx;
        goto loc_bc59185;
    }
loc_bc5914f:
    {
        void* rcx = *(void**)(&rbp[0x3D8]);
        void* vtable = *(void**)rcx;
        void* fn = *(void**)((uint8_t*)vtable + 8);
        void* rax_call = ((void* (*)(void*, void*))fn)(rcx, rbx);
        *(void**)(&rbp[0x618]) = rax_call;
    }
    {
        void* rcx = *(void**)(&rbp[0x3D8]);
        if (rcx == 0) goto loc_bc59190;
        void* rdi = &rbp[0x3A0];
        int dl = (rcx != rdi) ? 1 : 0;
        void* vtable = *(void**)rcx;
        void* fn = *(void**)((uint8_t*)vtable + 0x20);
        ((void* (*)(void*, void*, int))fn)(rcx, rbx, dl);
    }
loc_bc59185:
    *(uint64_t*)(&rbp[0x3D8]) = 0;
loc_bc59190:
    *(uint64_t*)(&rbp[0x648]) = 0;
    {
        __m128i xmm0 = *(__m128i*)((uint8_t*)rsi - 0x28);
        __m128i xmm1 = *(__m128i*)((uint8_t*)rsi - 0x18);
        *(__m128i*)(&rbp[0x628]) = xmm0;
        *(__m128i*)(&rbp[0x638]) = xmm1;
    }
    *(uint64_t*)(&rbp[0x708]) = 0;
    *(uint64_t*)(&rbp[0x710]) = 0xF;
    rbp[0x6F8] = 0;
    *(void**)(&rbp[0x620]) = *(void**)(&rbp[0x6F0]);
    *(__m128i*)(&rbp[0x650]) = *(__m128i*)rsi;
    *(__m128i*)(&rbp[0x660]) = *(__m128i*)((uint8_t*)rsi + 0x10);
    *(__m128i*)(&rbp[0x670]) = *(__m128i*)((uint8_t*)rsi + 0x20);

    // 0xbc591fc..0xbc59216
    {
        void* g_allocator = *(void**)(native::imageBase() + 0x1233E1A8);
        void* vtable = *(void**)g_allocator;
        void* alloc_fn = *(void**)((uint8_t*)vtable + 8);
        r15 = ((void* (*)(void*, uint32_t))alloc_fn)(g_allocator, 0x258);
    }
    if (r15 == 0) {
        sub_9bc830(0x258);
    }

loc_bc59222:
    r14 = &rbp[0x430];
    {
        uint8_t* rax = (uint8_t*)r15;
        *(uint64_t*)(rax + 8) = 0x100000001ULL;
        *(void**)(rax) = (void*)(native::imageBase() + 0xF098020);
    }
    r12_loc = *(void**)(&rbp[0x428]);
    rsi_loc = *(void**)(&rbp[0x410]);
    rdi_loc = *(void**)(&rbp[0x420]);
    xmm6 = _mm_setzero_si128();
    *(__m128i*)((uint8_t*)r15 + 0x28) = xmm6;
    *(__m128i*)((uint8_t*)r15 + 0x18) = xmm6;
    *(uint64_t*)((uint8_t*)r15 + 0x38) = 0xF;
    *(uint64_t*)((uint8_t*)r15 + 0x40) = 0;
    *(void**)((uint8_t*)r15 + 0x10) = (void*)(native::imageBase() + 0xF4412B0);
    r13 = (uint8_t*)r15 + 0x48;
    *(uint64_t*)((uint8_t*)r15 + 0x80) = 0;

    // 0xbc5928d..0xbc592dd
    {
        void* rcx = *(void**)(&rbp[0x618]);
        if (rcx == 0) goto loc_bc592e8;
        if (rcx == rbx) goto loc_bc592a7;
        *(void**)((uint8_t*)r15 + 0x80) = rcx;
        goto loc_bc592dd;
    }
loc_bc592a7:
    {
        void* rcx = *(void**)(&rbp[0x618]);
        void* vtable = *(void**)rcx;
        void* fn = *(void**)((uint8_t*)vtable + 8);
        void* rax_call = ((void* (*)(void*, void*))fn)(rcx, r13);
        *(void**)((uint8_t*)r15 + 0x80) = rax_call;
    }
    {
        void* rcx = *(void**)(&rbp[0x618]);
        if (rcx == 0) goto loc_bc592e8;
        int dl = (rcx != rbx) ? 1 : 0;
        void* vtable = *(void**)rcx;
        void* fn = *(void**)((uint8_t*)vtable + 0x20);
        ((void* (*)(void*, void*, int))fn)(rcx, rbx, dl);
    }
loc_bc592dd:
    *(uint64_t*)(&rbp[0x618]) = 0;
loc_bc592e8:
    {
        void* rcx = *(void**)((uint8_t*)r14 + 0x30);
        *(void**)((uint8_t*)r15 + 0xB8) = rcx;
    }
    {
        __m128i xmm0 = *(__m128i*)r14;
        __m128i xmm1 = *(__m128i*)((uint8_t*)r14 + 0x10);
        __m128i xmm2 = *(__m128i*)((uint8_t*)r14 + 0x20);
        *(__m128i*)((uint8_t*)r15 + 0xA8) = xmm2;
        *(__m128i*)((uint8_t*)r15 + 0x98) = xmm1;
        *(__m128i*)((uint8_t*)r15 + 0x88) = xmm0;
    }
    *(__m128i*)((uint8_t*)r15 + 0xC0) = *(__m128i*)(&rbp[0x468]);
    *(__m128i*)((uint8_t*)r14 + 0x38) = _mm_setzero_si128();
    *(void**)((uint8_t*)r15 + 0xD0) = *(void**)(&rbp[0x478]);
    *(__m128i*)((uint8_t*)r15 + 0xD8) = *(__m128i*)(&rbp[0x480]);
    *(double*)((uint8_t*)r15 + 0xE8) = *(double*)(&rbp[0x490]);
    {
        __m128i xmm0 = *(__m128i*)((uint8_t*)r14 + 0x68);
        __m128i xmm1 = *(__m128i*)((uint8_t*)r14 + 0x78);
        __m128i xmm2 = *(__m128i*)((uint8_t*)r14 + 0x88);
        *(__m128i*)((uint8_t*)r15 + 0x110) = xmm2;
        *(__m128i*)((uint8_t*)r15 + 0x100) = xmm1;
        *(__m128i*)((uint8_t*)r15 + 0xF0) = xmm0;
    }
    *(__m128i*)((uint8_t*)r15 + 0x120) = *(__m128i*)((uint8_t*)r14 + 0x98);
    *(void**)((uint8_t*)r15 + 0x130) = *(void**)((uint8_t*)r14 + 0xA8);
    *(__m128i*)((uint8_t*)r15 + 0x138) = *(__m128i*)(&rbp[0x4E0]);
    *(__m128i*)((uint8_t*)r15 + 0x148) = *(__m128i*)(&rbp[0x4F0]);
    *(__m128i*)((uint8_t*)r15 + 0x158) = *(__m128i*)(&rbp[0x500]);
    *(__m128i*)((uint8_t*)r15 + 0x168) = *(__m128i*)(&rbp[0x510]);
    *(__m128i*)((uint8_t*)r15 + 0x178) = *(__m128i*)(&rbp[0x520]);
    *(__m128i*)((uint8_t*)r15 + 0x188) = *(__m128i*)(&rbp[0x530]);
    *(__m128i*)((uint8_t*)r15 + 0x198) = *(__m128i*)(&rbp[0x540]);
    *(__m128i*)((uint8_t*)r15 + 0x1A8) = *(__m128i*)(&rbp[0x550]);
    *(__m128i*)((uint8_t*)r15 + 0x1B8) = *(__m128i*)(&rbp[0x560]);
    *(__m128i*)((uint8_t*)r15 + 0x1C8) = *(__m128i*)(&rbp[0x570]);
    *(__m128i*)((uint8_t*)r15 + 0x1D8) = *(__m128i*)(&rbp[0x580]);
    *(double*)((uint8_t*)r15 + 0x1E8) = *(double*)(&rbp[0x590]);
    *(float*)((uint8_t*)r15 + 0x1F0) = *(float*)(&rbp[0x598]);
    *(__m128i*)((uint8_t*)r15 + 0x1F4) = *(__m128i*)((uint8_t*)r14 + 0x16C);
    *(uint32_t*)((uint8_t*)r15 + 0x204) = *(uint32_t*)((uint8_t*)r14 + 0x17C);
    *(uint8_t*)((uint8_t*)r15 + 0x220) = 0;

    // 0xbc59497..0xbc594da
    if (*(uint8_t*)(&rbp[0x5C8]) == 1) {
        void* rcx_tmp = *(void**)(&rbp[0x5C0]);
        *(void**)(&rbp[0x5C0]) = 0;
        __m128i xmm0 = *(__m128i*)(&rbp[0x5B0]);
        *(__m128i*)(&rbp[0x5B0]) = _mm_setzero_si128();
        *(__m128i*)((uint8_t*)r15 + 0x208) = xmm0;
        *(void**)((uint8_t*)r15 + 0x218) = rcx_tmp;
        *(uint8_t*)((uint8_t*)r15 + 0x220) = 1;
    }
loc_bc594da:
    *(void**)(&rbp[0x878]) = r13;
    rdx_loc = (uint8_t*)r15 + 0x10;
    r8_loc = (uint8_t*)r15 + 0x88;
    {
        rax = *(void**)(&rbp[0x1F0]);
        *(uint32_t*)((uint8_t*)r15 + 0x230) = *(uint32_t*)((uint8_t*)rax + 8);
        *(void**)((uint8_t*)r15 + 0x228) = *(void**)rax;
    }
    {
        __m128i xmm0 = _mm_setzero_si128();
        *(__m128i*)((uint8_t*)r15 + 0x238) = xmm0;
        *(__m128i*)((uint8_t*)r15 + 0x248) = xmm0;
    }
    if ((int64_t)(intptr_t)rdi_loc < 0) goto loc_bc59f80;
    rbx_local = (uint8_t*)r15 + 0x238;
    r13d = 0xF;
    if (*(uint64_t*)(&rbp[0x420]) >= 0x10) {
        *(void**)(&rbp[0x880]) = r8_loc;
        uint64_t rdx_val = (uint64_t)(intptr_t)rdi_loc | 0xF;
        if (rdx_val >= 0x17) r13d = (int)rdx_val;
        void* g_allocator = *(void**)(native::imageBase() + 0x1233E1A8);
        void* vtable = *(void**)g_allocator;
        void* alloc_fn = *(void**)((uint8_t*)vtable + 8);
        if ((uint64_t)(intptr_t)rdi_loc < 0xFFF) {
            r15 = (uint8_t*)r13 + 1;
        } else {
            r15 = (uint8_t*)r13 + 0x28;
            void* r15_alloc = ((void* (*)(void*, uint64_t))alloc_fn)(g_allocator, (uint64_t)(intptr_t)r15);
            if (r15_alloc == 0) goto loc_bc59cf9;
            r14 = (uint8_t*)r15_alloc;
            uint8_t* r14_next = (uint8_t*)r14 + 0x27;
            r14_next = (uint8_t*)((uintptr_t)r14_next & 0xFFFFFFFFFFFFFFE0ULL);
            *(void**)(r14_next - 8) = r14;
            goto loc_bc595b5;
        }
    }
loc_bc5959b:
    {
        r15 = (uint8_t*)r13 + 1;
        void* g_allocator = *(void**)(native::imageBase() + 0x1233E1A8);
        void* vtable = *(void**)g_allocator;
        void* alloc_fn = *(void**)((uint8_t*)vtable + 8);
        void* r14_alloc = ((void* (*)(void*, uint64_t))alloc_fn)(g_allocator, (uint64_t)(intptr_t)r15);
        if (r14_alloc == 0) goto loc_bc59d07;
        r14 = (uint8_t*)r14_alloc;
    }
loc_bc595b5:
    *(void**)rbx_local = r14;
    rbx_local = r14;
loc_bc595bb:
    if (*(uint64_t*)(&rbp[0x428]) >= 0x10) {
        rdx_loc = &rbp[0x410];
    } else {
        rdx_loc = rsi_loc;
    }
    r14_state = *(void**)(&rbp[0x8A8]);
    *(void**)((uint8_t*)r14_state + 0x248) = rdi_loc;
    *(int*)((uint8_t*)r14_state + 0x250) = r13d;
    sub_eec6ec0(rbx_local, rdi_loc, r8_loc);
    *(uint8_t*)((uint8_t*)rbx_local + (uint64_t)(intptr_t)rdi_loc) = 0;

    // 0xbc595ee..0xbc59619
    {
        rcx = *(void**)(&rbp[0x8A0]);
        rsi = *(void**)((uint8_t*)rcx + 0x10);
        if (rsi == *(void**)((uint8_t*)rcx + 0x18)) goto loc_bc5961e;
        rax = *(void**)(&rbp[0x870]);
        *(void**)rsi = rax;
        *(void**)((uint8_t*)rsi + 8) = r14;
        uint64_t rax_val = *(uint64_t*)((uint8_t*)rcx + 0x10) + 0x10;
        *(uint64_t*)((uint8_t*)rcx + 0x10) = rax_val;
        goto loc_bc59828;
    }
loc_bc5961e:
    {
        rcx = *(void**)(&rbp[0x8A0]);
        rdi_val = (uint8_t*)rcx + 8;
        r9_val = (uint8_t*)r14 + 0xC;
        r8_val = r14;
        r13_val = (int64_t)(intptr_t)rsi - (int64_t)(intptr_t)*(void**)rdi_val;
        rax_val = r13_val >> 4;
        rbx_val = rax_val + 1;
        r14_val = rax_val >> 1;
        rcx_imm = 0xFFFFFFFFFFFFFFF;
        rdx_val = rcx_imm - r14_val;
        r14_val += rax_val;
        if (r14_val <= rbx_val) r14_val = rbx_val;
        if (rax_val > rdx_val) r14_val = rcx_imm;
        rcx_val = (uint8_t*)r8_val + 8;
        rax_shr = r14_val >> 0x3C;
        if (rax_shr != 0) goto loc_bc59f8d;

    // 0xbc59675..0xbc59714
    r12_val = 0;
    if (r14_val == 0) goto loc_bc59711;
    r12_val = r14_val;
    r12_val <<= 4;
    *(void**)(&rbp[0x880]) = r9_val;
    *(void**)(&rbp[0x878]) = rcx_val;
    if (r14_val < 0x100) goto loc_bc596e8;
    {
        int64_t rax_imm = 0xFFFFFFFFFFFFFFE;
        if (r14_val >= rax_imm) goto loc_bc5a288;
    }
    r12_val += 0x27;
    {
        void* g_allocator = *(void**)(native::imageBase() + 0x1233E1A8);
        void* vtable = *(void**)g_allocator;
        void* alloc_fn = *(void**)((uint8_t*)vtable + 8);
        r15 = ((void* (*)(void*, int64_t))alloc_fn)(g_allocator, r12_val);
    }
    if (r15 == 0) goto loc_bc59d18;
loc_bc596d7:
    {
        uint8_t* rax = (uint8_t*)r15;
        uint8_t* r15_next = (uint8_t*)r15 + 0x27;
        r15_next = (uint8_t*)((uintptr_t)r15_next & 0xFFFFFFFFFFFFFFE0ULL);
        *(void**)(r15_next - 8) = rax;
        goto loc_bc59714;
    }
loc_bc596e8:
    {
        void* g_allocator = *(void**)(native::imageBase() + 0x1233E1A8);
        void* vtable = *(void**)g_allocator;
        void* alloc_fn = *(void**)((uint8_t*)vtable + 8);
        r15 = ((void* (*)(void*, int64_t))alloc_fn)(g_allocator, r12_val);
    }
    if (r15 != 0) goto loc_bc59714;
    sub_9bc830((int)r12_val);
loc_bc59711:
    r15 = 0;
loc_bc59714:
    {
        rax = *(void**)(&rbp[0x870]);
        *(void**)((uint8_t*)r15 + (uint64_t)r13_val) = rax;
    }
    {
        rax = *(void**)(&rbp[0x8A8]);
        *(void**)((uint8_t*)r15 + (uint64_t)r13_val + 8) = rax;
    }

    // 0xbc5972b..0xbc59787
    {
        rcx = *(void**)(&rbp[0x8A0]);
        void* rax_val = *(void**)((uint8_t*)rcx + 8);
        void* rcx_val = *(void**)((uint8_t*)rcx + 0x10);
        // rsi == rcx_val here, so je to loc_bc597cd is always taken
        if (rax_val == rsi) goto loc_bc5980c;
    }
loc_bc597cd:
    {
        void* rcx_val = *(void**)((uint8_t*)*(void**)(&rbp[0x8A0]) + 0x10);
        if (*(void**)((uint8_t*)*(void**)(&rbp[0x8A0]) + 8) == rsi) goto loc_bc5980c;
    }
    // copy loop: rcx from 0 to rsi, step 0x10
    {
        uint64_t rcx_loop = 0;
        void* rax_src = *(void**)((uint8_t*)*(void**)(&rbp[0x8A0]) + 8);
        while (rcx_loop < (uint64_t)(intptr_t)rsi) {
            *(__m128i*)((uint8_t*)r15 + rcx_loop) = _mm_setzero_si128();
            void* rdx_val = *(void**)((uint8_t*)rax_src + rcx_loop);
            *(void**)((uint8_t*)r15 + rcx_loop) = rdx_val;
            void* rdx_val2 = *(void**)((uint8_t*)rax_src + rcx_loop + 8);
            *(void**)((uint8_t*)r15 + rcx_loop + 8) = rdx_val2;
            *(__m128i*)((uint8_t*)rax_src + rcx_loop) = _mm_setzero_si128();
            rcx_loop += 0x10;
        }
    }
loc_bc59787:
    if ((uint64_t)(intptr_t)rsi == (uint64_t)(intptr_t)*(void**)((uint8_t*)*(void**)(&rbp[0x8A0]) + 0x10)) goto loc_bc5980c;

    // 0xbc59790..0xbc597cb
    {
        uint8_t* rax_dst = (uint8_t*)r15 + (uint64_t)r13_val + 0x10;
        uint64_t rdx_loop = 0;
        void* rcx_end = *(void**)((uint8_t*)*(void**)(&rbp[0x8A0]) + 0x10);
        while ((uint8_t*)rax_dst + rdx_loop < (uint8_t*)rcx_end) {
            *(__m128i*)(rax_dst + rdx_loop) = _mm_setzero_si128();
            void* r8_val = *(void**)((uint8_t*)rsi + rdx_loop);
            *(void**)(rax_dst + rdx_loop) = r8_val;
            void* r8_val2 = *(void**)((uint8_t*)rsi + rdx_loop + 8);
            *(void**)(rax_dst + rdx_loop + 8) = r8_val2;
            *(__m128i*)((uint8_t*)rsi + rdx_loop) = _mm_setzero_si128();
            rdx_loop += 0x10;
        }
    }
    goto loc_bc5980c;
loc_bc5980c:
    sub_130ee0(rdi_loc, r15, rbx_local, r14);
    {
        rcx = *(void**)(&rbp[0x8A0]);
        rax = *(void**)((uint8_t*)rcx + 0x10);
        *(uint8_t*)((uint8_t*)rcx + 0x60) = 1;
        rax = *(void**)((uint8_t*)rax - 0x10);
        *(void**)((uint8_t*)rcx + 0x58) = rax;
    }
    sub_56939c0(*(void**)(&rbp[0x8A0]), &rbp[0x670]);
    r14 = (uint8_t*)*(void**)(&rbp[0x6A8]);
    sub_56939c0(*(void**)(&rbp[0x8A0]), &rbp[0x660]);
    sub_56939c0(*(void**)(&rbp[0x8A0]), &rbp[0x650]);
    {
        rax = &rbp[0x620];
        rcx = *(void**)(&rbp[0x8A0]);
        void* rsi_val2 = *(void**)((uint8_t*)rcx + 0x58);
        void* rcx2 = (uint8_t*)rsi_val2 + 8;
        if (rcx2 == rax) goto loc_bc598e7;
        void* rdi_val = *(void**)(&rbp[0x638]);
        if (*(uint64_t*)(&rbp[0x640]) >= 0x10) {
            void* r9_val = *(void**)(&rbp[0x628]);
        } else {
            void* r9_val = &rbp[0x628];
        }
        void* rbx_val = (uint8_t*)rsi_val2 + 0x10;
        void* rax_val = *(void**)((uint8_t*)rsi_val2 + 0x28);
        if ((uint64_t)(intptr_t)rdi_val > (uint64_t)(intptr_t)rax_val) {
            sub_9d6d0(rbx_val, rdi_val);
            goto loc_bc598e7;
        }
        if ((uint64_t)(intptr_t)rax_val < 0x10) {
            rbx_val = *(void**)((uint8_t*)rsi_val2 + 0x10);
        }
        *(void**)((uint8_t*)rsi_val2 + 0x20) = rdi_val;
        sub_eec6de0(rbx_val, &rbp[0x628], rdi_val);
        *(uint8_t*)((uint8_t*)rbx_val + (uint64_t)(intptr_t)rdi_val) = 0;
    }
loc_bc598e7:
    {
        rcx = *(void**)(&rbp[0x8A0]);
        void* rsi_val2 = *(void**)((uint8_t*)rcx + 0x58);
        *(void**)((uint8_t*)rsi_val2 + 8) = *(void**)(&rbp[0x620]);
        *(uint64_t*)((uint8_t*)rsi_val2 + 0x30) = 0;
        rax = *(void**)(&rbp[0x8A0]);
        *(uint64_t*)((uint8_t*)rax + 0x58) = 0;
    }

    // 0xbc59909..0xbc59950
    {
        rax = *(void**)(&rbp[0x640]);
        if ((uint64_t)(intptr_t)rax < 0x10) goto loc_bc59955;
        rcx = *(void**)(&rbp[0x628]);
        rdx = (uint64_t)(intptr_t)rax + 1;
        if (rdx < 0x1000) goto loc_bc59950;
        void* r8 = *(void**)((uint8_t*)rcx - 8);
        uint64_t rcx_val = (uint64_t)(intptr_t)rcx - 8;
        rcx_val = (uint64_t)(intptr_t)rcx_val - (uint64_t)(intptr_t)r8;
        if (rcx_val >= 0x20) goto loc_bc59d26;
        rax = (void*)((uint64_t)(intptr_t)rax + 0x28);
        rdx = (uint64_t)(intptr_t)rax;
        rcx = r8;
    }
loc_bc59950:
    sub_e935700((void*)rdx, rcx);
loc_bc59955:
    *(uint64_t*)(&rbp[0x638]) = 0;
    *(uint64_t*)(&rbp[0x640]) = 0xF;
    rbp[0x628] = 0;

    // 0xbc59972..0xbc599be
    sub_bc5b720(&rbp[0x410]);
    {
        rax = *(void**)(&rbp[0x710]);
        if ((uint64_t)(intptr_t)rax < 0x10) goto loc_bc599c3;
        rcx = *(void**)(&rbp[0x6F8]);
        rdx = (uint64_t)(intptr_t)rax + 1;
        if (rdx < 0x1000) goto loc_bc599be;
        void* r8 = *(void**)((uint8_t*)rcx - 8);
        uint64_t rcx_val = (uint64_t)(intptr_t)rcx - 8;
        rcx_val = (uint64_t)(intptr_t)rcx_val - (uint64_t)(intptr_t)r8;
        if (rcx_val >= 0x20) goto loc_bc59d26;
        rax = (void*)((uint64_t)(intptr_t)rax + 0x28);
        rdx = (uint64_t)(intptr_t)rax;
        rcx = r8;
    }
loc_bc599be:
    sub_e935700((void*)rdx, rcx);
loc_bc599c3:
    {
        rax = *(void**)(&rbp[0x808]);
        if ((uint64_t)(intptr_t)rax < 0x10) goto loc_bc59a08;
        rcx = *(void**)(&rbp[0x7F0]);
        rdx = (uint64_t)(intptr_t)rax + 1;
        if (rdx < 0x1000) goto loc_bc59a03;
        void* r8 = *(void**)((uint8_t*)rcx - 8);
        uint64_t rcx_val = (uint64_t)(intptr_t)rcx - 8;
        rcx_val = (uint64_t)(intptr_t)rcx_val - (uint64_t)(intptr_t)r8;
        if (rcx_val >= 0x20) goto loc_bc59d26;
        rax = (void*)((uint64_t)(intptr_t)rax + 0x28);
        rdx = (uint64_t)(intptr_t)rax;
        rcx = r8;
    }
loc_bc59a03:
    sub_e935700((void*)rdx, rcx);
loc_bc59a08:
    {
        rax = *(void**)(&rbp[0x850]);
        if ((uint64_t)(intptr_t)rax < 0x10) goto loc_bc59a4d;
        rcx = *(void**)(&rbp[0x838]);
        rdx = (uint64_t)(intptr_t)rax + 1;
        if (rdx < 0x1000) goto loc_bc59a48;
        void* r8 = *(void**)((uint8_t*)rcx - 8);
        uint64_t rcx_val = (uint64_t)(intptr_t)rcx - 8;
        rcx_val = (uint64_t)(intptr_t)rcx_val - (uint64_t)(intptr_t)r8;
        if (rcx_val >= 0x20) goto loc_bc59d26;
        rax = (void*)((uint64_t)(intptr_t)rax + 0x28);
        rdx = (uint64_t)(intptr_t)rax;
        rcx = r8;
    }
loc_bc59a48:
    sub_e935700((void*)rdx, rcx);
loc_bc59a4d:
    sub_bc5b720(&rbp[0x1D0]);
    {
        rax = *(void**)(&rbp[0x6D8]);
        if ((uint64_t)(intptr_t)rax < 0x10) goto loc_bc59a9e;
        rcx = *(void**)(&rbp[0x6C0]);
        rdx = (uint64_t)(intptr_t)rax + 1;
        if (rdx < 0x1000) goto loc_bc59a99;
        void* r8 = *(void**)((uint8_t*)rcx - 8);
        uint64_t rcx_val = (uint64_t)(intptr_t)rcx - 8;
        rcx_val = (uint64_t)(intptr_t)rcx_val - (uint64_t)(intptr_t)r8;
        if (rcx_val >= 0x20) goto loc_bc59d26;
        rax = (void*)((uint64_t)(intptr_t)rax + 0x28);
        rdx = (uint64_t)(intptr_t)rax;
        rcx = r8;
    }
loc_bc59a99:
    sub_e935700((void*)rdx, rcx);
loc_bc59a9e:
    {
        rax = *(void**)(&rbp[0x400]);
        if ((uint64_t)(intptr_t)rax < 0x10) goto loc_bc59ae3;
        rcx = *(void**)(&rbp[0x3E8]);
        rdx = (uint64_t)(intptr_t)rax + 1;
        if (rdx < 0x1000) goto loc_bc59ade;
        void* r8 = *(void**)((uint8_t*)rcx - 8);
        uint64_t rcx_val = (uint64_t)(intptr_t)rcx - 8;
        rcx_val = (uint64_t)(intptr_t)rcx_val - (uint64_t)(intptr_t)r8;
        if (rcx_val >= 0x20) goto loc_bc59d26;
        rax = (void*)((uint64_t)(intptr_t)rax + 0x28);
        rdx = (uint64_t)(intptr_t)rax;
        rcx = r8;
    }
loc_bc59ade:
    sub_e935700((void*)rdx, rcx);
loc_bc59ae3:
    {
        rax = *(void**)(&rbp[0x7A8]);
        if ((uint64_t)(intptr_t)rax < 0x10) goto loc_bc59b28;
        rcx = *(void**)(&rbp[0x790]);
        rdx = (uint64_t)(intptr_t)rax + 1;
        if (rdx < 0x1000) goto loc_bc59b23;
        void* r8 = *(void**)((uint8_t*)rcx - 8);
        uint64_t rcx_val = (uint64_t)(intptr_t)rcx - 8;
        rcx_val = (uint64_t)(intptr_t)rcx_val - (uint64_t)(intptr_t)r8;
        if (rcx_val >= 0x20) goto loc_bc59d26;
        rax = (void*)((uint64_t)(intptr_t)rax + 0x28);
        rdx = (uint64_t)(intptr_t)rax;
        rcx = r8;
    }
loc_bc59b23:
    sub_e935700((void*)rdx, rcx);
loc_bc59b28:
    *(void**)r14 = *(void**)(&rbp[0x760]);
    *(void**)((uint8_t*)r14 + 8) = *(void**)(&rbp[0x768]);
    *(void**)((uint8_t*)r14 + 0x18) = *(void**)(&rbp[0x770]);
    *(void**)((uint8_t*)r14 + 0x20) = *(void**)(&rbp[0x778]);

    // 0xbc59b53..0xbc59b8f
    {
        float xmm0 = (float)*(int32_t*)rsi;
        *(uint8_t*)((uint8_t*)r14 + 0x10) = 1;
        *(uint8_t*)((uint8_t*)r14 + 0x28) = 1;
        *(float*)((uint8_t*)r14 + 0x30) = *(float*)(&rbp[0x7C0]);
        *(float*)((uint8_t*)r14 + 0x34) = *(float*)(&rbp[0x7D0]);
        *(float*)((uint8_t*)r14 + 0x38) = *(float*)(&rbp[0x894]);
        *(float*)((uint8_t*)r14 + 0x3C) = xmm0;
        *(float*)((uint8_t*)r14 + 0x40) = *(float*)(&rbp[0x780]);
    }

    // 0xbc59b95..0xbc59bf3
    if (*(uint8_t*)(&rbp[0x198]) == 1) {
        void* rcx = *(void**)(&rbp[0x180]);
        if (rcx != 0) {
            void* rdx = *(void**)(&rbp[0x190]);
            uint64_t rdx_val = (uint64_t)(intptr_t)rdx - (uint64_t)(intptr_t)rcx;
            if (rdx_val >= 0x1000) {
                rax = *(void**)((uint8_t*)rcx - 8);
                uint64_t rcx_val = (uint64_t)(intptr_t)rcx - 8;
                rcx_val = (uint64_t)(intptr_t)rcx_val - (uint64_t)(intptr_t)rax;
                if (rcx_val >= 0x20) goto loc_bc59d26;
                rdx_val = rdx_val + 0x27;
                rcx = rax;
            }
            rsi = &rbp[0x180];
            sub_e935700((void*)rdx, rcx);
            rsi = &rbp[0x180];
            {
                __m128i xmm0 = _mm_setzero_si128();
                *(__m128i*)rsi = xmm0;
                *(uint64_t*)((uint8_t*)rsi + 0x10) = 0;
            }
        }
    }
loc_bc59bf3:
    {
        void* rdi = *(void**)(&rbp[0x40]);
        if (rdi != 0) {
            volatile int32_t* ref1 = (int32_t*)((uint8_t*)rdi + 8);
            if (_InterlockedDecrement((volatile long*)ref1) == 0) {
                void* vtable = *(void**)rdi;
                void* fn = *(void**)vtable;
                ((void (*)(void*))fn)(rdi);
                volatile int32_t* ref2 = (int32_t*)((uint8_t*)rdi + 0xC);
                if (_InterlockedDecrement((volatile long*)ref2) == 0) {
                    void* vtable2 = *(void**)rdi;
                    void* fn2 = *(void**)((uint8_t*)vtable2 + 8);
                    ((void (*)(void*))fn2)(rdi);
                }
            }
        }
    }
    {
        void* rdi = *(void**)(&rbp[0x758]);
        if (rdi != 0) {
            volatile int32_t* ref1 = (int32_t*)((uint8_t*)rdi + 8);
            if (_InterlockedDecrement((volatile long*)ref1) == 0) {
                void* vtable = *(void**)rdi;
                void* fn = *(void**)vtable;
                ((void (*)(void*))fn)(rdi);
                volatile int32_t* ref2 = (int32_t*)((uint8_t*)rdi + 0xC);
                if (_InterlockedDecrement((volatile long*)ref2) == 0) {
                    void* vtable2 = *(void**)rdi;
                    void* fn2 = *(void**)((uint8_t*)vtable2 + 8);
                    ((void (*)(void*))fn2)(rdi);
                }
            }
        }
    }
    // epilogue: rax = r14, restore xmm6-xmm15, pop registers, ret
loc_bc59cc3:
    sub_78ed0();
    sub_9bc830(0x20);

loc_bc59f80:
loc_bc59cf9:
loc_bc59d07:
loc_bc59828:
loc_bc59f8d:
loc_bc5a288:
loc_bc59d18:
loc_bc59d26:
    ;
}
}

LIFT_FN(sub_bc57460_chunk01, "sub_bc57460_chunk01", 0xbc58a85, sub_bc57460_chunk01, nullptr);

}  // namespace native::bgfx


#if 0
0xbc58aa8  call 0x568AD40
0xbc58cdc  call qword ptr [0xF99FFA0]
0xbc58df8  call 0x76A8A0
0xbc59159  call qword ptr [0xF99FFA0]
0xbc5917f  call qword ptr [0xF99FFA0]
0xbc5920f  call qword ptr [0xF99FFA0]
0xbc592b1  call qword ptr [0xF99FFA0]
0xbc592d7  call qword ptr [0xF99FFA0]
0xbc59577  call qword ptr [0xF99FFA0]
0xbc595a2  call qword ptr [0xF99FFA0]
0xbc595e5  call 0xEEC6EC0
0xbc596c4  call qword ptr [0xF99FFA0]
0xbc596f9  call qword ptr [0xF99FFA0]
0xbc5970b  call 0x9BC830
0xbc59818  call 0x130EE0
0xbc5983b  call 0x56939C0
0xbc59856  call 0x56939C0
0xbc5986a  call 0x56939C0
0xbc598bf  call 0x9D6D0
0xbc598de  call 0xEEC6DE0
0xbc59950  call 0xE935700
0xbc59979  call 0xBC5B720
0xbc599be  call 0xE935700
0xbc59a03  call 0xE935700
0xbc59a48  call 0xE935700
0xbc59a54  call 0xBC5B720
0xbc59a99  call 0xE935700
0xbc59ade  call 0xE935700
0xbc59b23  call 0xE935700
0xbc59be0  call 0xE935700
0xbc59c0b  call qword ptr [0xF99FFA0]
0xbc59c21  call qword ptr [0xF99FFA0]
0xbc59c42  call qword ptr [0xF99FFA0]
0xbc59c58  call qword ptr [0xF99FFA0]
0xbc59cc3  call 0x78ED0
0xbc59cce  call 0x9BC830
0xbc59cde  call 0x9BC830
0xbc59cee  call 0x9BC830
0xbc59cfc  call 0x9BC830
0xbc59d0a  call 0x9BC830
0xbc59d1b  call 0x9BC830
0xbc59d39  call qword ptr [0xF9A8C78]
0xbc59d46  call 0xE938CB0
0xbc59d6c  call 0x79580
0xbc59dbb  call 0xE938CB0
0xbc59de1  call 0x79580
0xbc59e30  call 0xE938CB0
0xbc59e56  call 0x79580
0xbc59ea5  call 0xE938CB0
0xbc59ecb  call 0x79580
0xbc59f25  call 0xE938CB0
0xbc59f69  call 0x5668AC0
0xbc59f76  call 0xE938D70
0xbc59f87  call 0x75720
0xbc59f9b  call 0x75740
0xbc5a070  call 0x73150
0xbc5a07c  call 0xE938D70
0xbc5a11c  call 0x73150
0xbc5a128  call 0xE938D70
0xbc5a1cf  call 0x73150
0xbc5a1db  call 0xE938D70
#endif
