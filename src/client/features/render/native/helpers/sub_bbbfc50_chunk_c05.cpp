// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 uimesh_capture_process
// CHUNK 0xbbc4670..0xbbc5e70

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbfc50_chunk_c05.h"

// Verbatim instructions of [0xbbc4670, 0xbbc5e70): every call plus the first and last instruction.
#if 0
0xbbc46b9  call 0x5669CF0
0xbbc4707  call 0x9BC830
0xbbc4740  call 0xE86B370
0xbbc4ab2  call 0x6760450
0xbbc4c76  call 0x56B8630
0xbbc4d3e  call 0xBC02D20
0xbbc4de0  call 0xE869FF0
0xbbc4e3a  call 0xBC039A0
0xbbc4e64  call qword ptr [0xF99FFA0]
0xbbc4e7a  call qword ptr [0xF99FFA0]
0xbbc4ec7  call qword ptr [0xF99FFA0]
0xbbc4edd  call qword ptr [0xF99FFA0]
0xbbc4f3c  call 0x568AD40
0xbbc4f53  call 0xBC04BB0
0xbbc4fb1  call 0x76A8A0
0xbbc50ce  call 0xBC054A0
0xbbc516d  call qword ptr [0xF99FFA0]
0xbbc51eb  call 0xBC04620
0xbbc523b  call 0x568C420
0xbbc524f  call 0x568CB30
0xbbc5263  call 0x5693A80
0xbbc52ba  call 0x9D6D0
0xbbc52d0  call 0x2679A0
0xbbc52f9  call qword ptr [0xF99FFA0]
0xbbc5313  call qword ptr [0xF99FFA0]
0xbbc5335  call 0xEEC6DE0
0xbbc53a0  call 0xE935700
0xbbc53c9  call 0xBC03CD0
0xbbc540e  call 0xE935700
0xbbc5453  call 0xE935700
0xbbc5498  call 0xE935700
0xbbc54bd  call qword ptr [0xF99FFA0]
0xbbc54ca  call 0xBC03CD0
0xbbc550f  call 0xE935700
0xbbc5558  call 0xE935700
0xbbc557d  call 0x56C9740
0xbbc55c2  call 0xE935700
0xbbc55e8  call qword ptr [0xF99FFA0]
0xbbc56bf  call 0x568AD40
0xbbc571c  call qword ptr [0xF99FFA0]
0xbbc581b  call 0x76A8A0
0xbbc59d9  call qword ptr [0xF99FFA0]
0xbbc5a76  call qword ptr [0xF99FFA0]
0xbbc5aa3  call qword ptr [0xF99FFA0]
0xbbc5b2a  call qword ptr [0xF99FFA0]
0xbbc5b55  call qword ptr [0xF99FFA0]
0xbbc5b9e  call 0xEEC6EC0
0xbbc5c79  call qword ptr [0xF99FFA0]
0xbbc5cb9  call qword ptr [0xF99FFA0]
0xbbc5ddb  call 0x130EE0
0xbbc5dfe  call 0x5693A80
0xbbc5e51  call 0x9D6D0
0xbbc5e6d  mov r8,rsi
#endif

// 0xbbc4670..0xbbc5e70 full chunk coverage
namespace native {
// callee declarations (lift-set)
void* sub_5669cf0(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg);
void* sub_e86b370(void* rcx, void* rdx, void* r8, void* r9);
void* sub_6760450(void* rcx, void* rdx);
void* sub_56b8630(void* rcx);
void* sub_bc02d20(void* rcx, void* rdx, void* r8, void* r9, void* s0, void* s1, void* s2, void* s3, void* s4);
void* sub_e869ff0(void* rcx, void* rdx);
void* sub_bc039a0(void* rcx, void* rdx, void* r8, void* r9);
void* sub_568ad40(void* rcx, void* rdx);
void* sub_bc04bb0(void* rcx, void* rdx, void* r8);
void* sub_bc054a0(void* rcx, void* rdx);
void* sub_bc04620(void* rcx, void* rdx, void* r8, void* r9);
void* sub_568c420(void* rcx, void* rdx);
void* sub_568cb30(void* rcx, void* rdx);
void* sub_5693a80(void* rcx, void* rdx);
void* sub_eec6de0(void* rcx, void* rdx, void* r8);
void* sub_e935700(void* rcx, void* rdx);
void* sub_bc03cd0(void* rcx);
void* sub_eec6ec0(void* rcx, void* rdx, void* r8);
void* sub_56c9740(void* rcx);
void* sub_130ee0(void* rcx, void* rdx, void* r8, void* r9);
void* sub_76a8a0(void* rcx, void* rdx);
} // namespace native

namespace native { namespace helpers {

static const native::Boundary<void*, std::uint32_t> b_alloc{"sub_9bc830"};
static const native::Boundary<void*, void*, void*, void*> b_9d6d0{"sub_9d6d0"};
static const native::Boundary<void*, void*, void*, void*> b_2679a0{"sub_2679a0"};
static const native::Boundary<void*, void*, void*> b_76a8a0{"sub_76a8a0"};

void sub_bbbfc50_chunk_c05_step(SubBbbfc50ChunkC05State* s) {
    __m128 xmm0;
    __m128 xmm6; xmm6 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x4FC);
    __m128 xmm7; xmm7 = _mm_setzero_ps();
    std::uint64_t r12_2 = 0;
    std::uint64_t rax7 = 0;
    std::uint64_t rcx6 = 0;

    auto fr = [&](std::ptrdiff_t off) -> uint8_t* { return reinterpret_cast<uint8_t*>(s->rbp) + off; };
    auto rd64 = [&](std::ptrdiff_t off) -> std::uint64_t { return *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(s->rbp) + off); };
    auto wr64 = [&](std::ptrdiff_t off, std::uint64_t v) { *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(s->rbp) + off) = v; };
    auto rd32 = [&](std::ptrdiff_t off) -> std::uint32_t { return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(s->rbp) + off); };
    auto wr32 = [&](std::ptrdiff_t off, std::uint32_t v) { *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(s->rbp) + off) = v; };
    auto rd8 = [&](std::ptrdiff_t off) -> uint8_t { return *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rbp) + off); };
    auto wr8 = [&](std::ptrdiff_t off, uint8_t v) { *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rbp) + off) = v; };

    if (s->startRva == kEntryC05Alloc) goto L_0xbbc4702;
    if (s->startRva == kEntryC05Alloc2) goto L_0xbbc4720;
    if (s->startRva == 0xBBC4CC0) goto L_0xbbc4cbf; // assembled-driver self entry (je from 0xBBC4CC0 test; 4CBF block is the fallthrough)
    if (s->startRva == 0xBBC4DA6) goto L_0xbbc4da6; // assembled-driver self entry
    if (s->startRva == 0xBBC5180) goto L_0xbbc5180; // assembled-driver entry from c06 free tail
    if (s->startRva == 0xBBC5514) goto L_0xbbc5514; // assembled-driver self entry
    if (s->startRva == 0xBBC55FB) goto L_0xbbc55fb; // assembled-driver entry from c06 cold free
    if (s->startRva == 0xBBC572F) goto L_0xbbc572f; // assembled-driver entry from c06 cold free
    if (s->startRva == 0xBBC59EC) goto L_0xbbc59ec; // assembled-driver entry from c06 cold free
    if (s->startRva == 0xBBC5B3D) goto L_0xbbc5b3d; // assembled-driver entry from c06
    if (s->startRva == 0xBBC5B68) goto L_0xbbc5b68; // assembled-driver entry from c06
    if (s->startRva == 0xBBC5C8C) goto L_0xbbc5c8c; // assembled-driver entry from c06
    if (s->startRva == 0xBBC5C9B) goto L_0xbbc5c9b; // assembled-driver entry from c06

L_0xbbc4670:
    {
        uint8_t& byte_rdi = *reinterpret_cast<uint8_t*>(s->rdi);
        uint8_t cl; cl = static_cast<uint8_t>(s->r12 & 0xFF);
        uint8_t& byte_global = *reinterpret_cast<uint8_t*>(native::imageBase() + 0xF672E65);
        uint8_t al; al = cl;
        std::uint16_t sum; sum = byte_rdi + cl;
        bool cf = sum > 0xFF;
        byte_rdi = static_cast<uint8_t>(sum);
        sum = byte_global + al + cf;
        byte_global = static_cast<uint8_t>(sum);
    }
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbx) + 0x1B) = xmm0;
    xmm0 = *reinterpret_cast<const __m128*>(native::imageBase() + 0xF672E5A);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbx) + 0x10) = xmm0;
    xmm0 = *reinterpret_cast<const __m128*>(native::imageBase() + 0xF672E4A);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbx)) = xmm0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rbx) + 0x2B) = 0;
    {
        std::uint64_t rax; rax = s->rbp + 0x980;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(s->rbp) - 0x60) = rax;
    }
    {
        std::uint64_t rcx; rcx = rd64(0x13A8);
        std::uint64_t rdx; rdx = s->rbp + 0xDF0;
        std::uint64_t r8; r8 = s->rsi;
        std::uint64_t r9; r9 = s->rbp + 0x670;
        ::native::sub_5669cf0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), reinterpret_cast<void*>(s->rbp + 0x980));
    }

    // 0xbbc46bf..0xbbc46fd
    {
        std::uint64_t rax; rax = rd64(0xE08);
        if (rax < 0x10) {
            // jb 0xBBC45C2
            s->nextRva = 0xBBC45C2;
            return;
        }
    }
    // fallthrough: rax >= 0x10
    {
        std::uint64_t rax; rax = rd64(0xE08);
        std::uint64_t rcx; rcx = rd64(0xDF0);
        std::uint64_t rdx; rdx = rax + 1;
        if (rdx < 0x1000) {
            // jb 0xBBC45BD
            s->nextRva = 0xBBC45BD;
            return;
        }
        std::uint64_t r8; r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = rcx - 8;
        rcx = rcx - r8;
        if (rcx < 0x20) {
            // jb 0xBBC45B3
            s->nextRva = 0xBBC45B3;
            return;
        }
        // jmp 0xBBC801E
        s->nextRva = 0xBBC801E;
        return;
    }

L_0xbbc4702:
    {
        std::uint32_t ecx; ecx = 0x30;
        auto rax = b_alloc(ecx);
        s->rbx = reinterpret_cast<std::uintptr_t>(rax);
    }
    // jmp 0xBBC4654
    s->nextRva = 0xBBC4654;
    return;

L_0xbbc4720:
    // 0xbbc4720..0xbbc4a74
    {
        std::uint64_t rdx; rdx = rd64(0x13B0);
        std::uint64_t rax; rax = *reinterpret_cast<std::uint64_t*>(rdx);
        wr64(0xD20, rax);
        std::uint64_t r8; r8 = *reinterpret_cast<std::uint64_t*>(rdx + 8);
        rdx += 8;
        std::uint64_t rcx; rcx = s->rbp + 0xD28;
        ::native::sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(s->rbp + 0x670));
    }
    wr64(0xDA0, 0);
    wr32(0x4C0, 0x3F800000);
    {
        std::uint64_t rcx; rcx = s->rbp + 0x4C4;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx)) = xmm7;
        wr32(0x4D4, 0x3F800000);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x14) = xmm7;
        wr32(0x4E8, 0x3F800000);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x28) = xmm7;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x4FC) = *reinterpret_cast<std::uint64_t*>(&xmm6);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x40) = xmm7;
        wr32(0x514, 0x3F800000);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x54) = xmm7;
        wr32(0x528, 0x3F800000);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x68) = xmm7;
        wr32(0x53C, 0x3F800000);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x550) = 0x3F80000000000001ULL;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x94) = xmm7;
        wr32(0x568, 0x3F800000);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0xA8) = xmm7;
        wr32(0x57C, 0x3F800000);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0xBC) = xmm7;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x590) = *reinterpret_cast<std::uint64_t*>(&xmm6);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0xD4) = xmm7;
        wr32(0x5A8, 0x3F800000);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0xE8) = xmm7;
        wr32(0x5BC, 0x3F800000);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0xFC) = xmm7;
        wr32(0x5D0, 0x3F800000);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x110) = xmm7;
        wr32(0x5E4, 0);
        wr8(0x5E8, 7);
        wr32(0x5EC, 1);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x5F0) = 0x101;
        wr8(0x5F2, 2);
        wr32(0x5F4, 0);
        wr8(0x5F8, 0);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x144) = xmm7;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x138) = xmm7;
        wr8(0x618, 8);
        wr64(0x61C, 0);
        wr32(0x624, 0);
        wr8(0x628, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x16E) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x168) = 0;
        wr8(0x63A, 0xFF);
        wr64(0x540, s->rsi);
        wr64(0x548, s->rsi);
    }
    if (rd64(0x1368) == 0) {
        // je 0xBBC8019
        s->nextRva = 0xBBC8019;
        return;
    }
    {
        std::uint64_t rax; rax = rd64(0x1388);
        __m128 xmm0; xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x58);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x4C0) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x68);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x4D0) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x78);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x4E0) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x88);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x4F0) = xmm0;
        // movss xmm0,[rax+0x18] -> [rbp+0x500]
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x500) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x18);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x504) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x1C);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x508) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x20);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x50C) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x24);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x510) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x28);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x514) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x2C);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x518) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x30);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x51C) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x34);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x520) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x38);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x524) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x3C);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x528) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x40);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x52C) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x44);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x530) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x48);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x534) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x4C);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x538) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x50);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x53C) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(rax) + 0x54);
        std::uint64_t rdx; rdx = rd64(0x13A0);
        std::uint32_t eax; eax = *reinterpret_cast<std::uint32_t*>(rdx);
        wr32(0x5E4, eax);
        std::uint8_t al; al = *reinterpret_cast<uint8_t*>(rdx + 4);
        wr8(0x5E8, al);
        std::uint32_t eax2; eax2 = *reinterpret_cast<std::uint32_t*>(rdx + 0x10);
        std::uint64_t rcx; rcx = s->rbp + 0x4C4;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x130) = eax2;
        std::uint64_t rax2; rax2 = *reinterpret_cast<std::uint64_t*>(rdx + 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x128) = rax2;
        std::uint8_t al2; al2 = *reinterpret_cast<uint8_t*>(rdx + 0x14);
        wr8(0x5F8, al2);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x5FC) = *reinterpret_cast<float*>(rdx + 0x18);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x600) = *reinterpret_cast<float*>(rdx + 0x1C);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x604) = *reinterpret_cast<float*>(rdx + 0x20);
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x608) = *reinterpret_cast<float*>(rdx + 0x24);
        __m128 xmm0_2; xmm0_2 = *reinterpret_cast<__m128*>(rdx + 0x28);
        __m128 xmm1; xmm1 = *reinterpret_cast<__m128*>(rdx + 0x38);
        __m128 xmm2; xmm2 = *reinterpret_cast<__m128*>(rdx + 0x47);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x167) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x158) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x148) = xmm0_2;
    }
    if ((rd8(0x1360) & 1) == 0) {
        // je 0xBBC4CC0
        s->nextRva = 0xBBC4CC0;
        return;
    }
    // fallthrough: bit 1 set
    {
        s->rsi = s->rbp + 0x4C4;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x650) = xmm7;
        wr64(0x660, 2);
        wr64(0x668, 0xF);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x650) = 0x4955;
        wr8(0x12B0, 0xFF);
        std::uint64_t rcx; rcx = s->rbp + 0x1270;
        std::uint64_t rdx; rdx = rd64(0x1390);
        ::native::sub_6760450(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        s->r14 = rd64(0x13A8);
        __m128 xmm0; xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x4C0);
        __m128 xmm1; xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x4D0);
        __m128 xmm2; xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x4E0);
        __m128 xmm3; xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x4F0);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x340) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x350) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x360) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x370) = xmm3;
    }
    // 0xbbc4af7..0xbbc4c6f
    {
        __m128 xmm0; xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x500);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x380) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x510);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x390) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x520);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x3A0) = xmm0;
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x530);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x3B0) = xmm0;
        std::uint32_t eax; eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x8C);
        std::uint64_t rcx; rcx = s->rbp + 0x3C0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x10) = eax;
        __m128 xmm0_2; xmm0_2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x7C);
        *reinterpret_cast<__m128*>(rcx) = xmm0_2;
        __m128 xmm0_3; xmm0_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x554);
        __m128 xmm1; xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x564);
        __m128 xmm2; xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x574);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x3D4) = xmm0_3;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x3E4) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x3F4) = xmm2;
        xmm0_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x584);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x404) = xmm0_3;
        xmm0_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x594);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x414) = xmm0_3;
        xmm0_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x5A4);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x424) = xmm0_3;
        xmm0_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x5B4);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x434) = xmm0_3;
        xmm0_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x5C4);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x444) = xmm0_3;
        xmm0_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x110);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x94) = xmm0_3;
        std::uint32_t eax2; eax2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x130);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 0xB4) = eax2;
        xmm0_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x120);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0xA4) = xmm0_3;
        std::uint8_t al; al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x5F8);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x478) = al;
        xmm0_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x5FC);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x47C) = xmm0_3;
        xmm0_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x148);
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x158);
        xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x167);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0xEB) = xmm2;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0xDC) = xmm1;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0xCC) = xmm0_3;
        s->rsi = rd64(0x1398);
        std::uint64_t rax; rax = *reinterpret_cast<std::uint64_t*>(s->rsi);
        wr64(0x980, rax);
        std::uint64_t rax2; rax2 = s->rbp + 0x988;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax2)) = xmm7;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rax2) + 0x10) = 0;
        std::uint64_t r8; r8 = s->rsi + 8;
        std::uint64_t rdx; rdx = *reinterpret_cast<std::uint64_t*>(s->rsi + 0x10);
        rdx = rdx - *reinterpret_cast<std::uint64_t*>(s->rsi + 8);
        std::uint64_t r9; r9 = s->rsi + 0x10;
        rdx = rdx >> 3;
        std::uint64_t rax3; rax3 = 0xCCCCCCCCCCCCCCCDULL;
        rdx = rdx * rax3;
        wr8(0x137E, 1);
        std::uint64_t rcx2; rcx2 = s->rbp + 0x980;
        ::native::sub_56b8630(reinterpret_cast<void*>(rcx2));
        std::uint64_t rax4; rax4 = *reinterpret_cast<std::uint64_t*>(s->rsi + 0x20);
        wr64(0x9A0, rax4);
        wr8(0x9B8, 0xFF);
        std::uint32_t eax5; eax5 = *reinterpret_cast<uint8_t*>(s->rsi + 0x38);
        if (eax5 > 3) {
            // ja 0xBBC4DA6
            s->nextRva = 0xBBC4DA6;
            return;
        }
        std::uint64_t rcx3; rcx3 = s->rsi + 0x28;
        std::uint64_t r8_2; r8_2 = native::imageBase() + 0xF440C28;
        std::int32_t edx; edx = *reinterpret_cast<std::int32_t*>(r8_2 + eax5 * 4);
        std::uint64_t rdx2; rdx2 = r8_2 + edx;
        // jmp rdx (jump table)
        // Cases: 0xBBC4CB0, 0xBBC4CBF, 0xBBC4D61, 0xBBC4D70
        // We handle by checking the value and jumping to labels
        switch (eax5) {
            case 0: goto L_0xbbc4cb0;
            case 1: goto L_0xbbc4cbf;
            case 2: goto L_0xbbc4d61;
            case 3: goto L_0xbbc4d70;
        }
    L_0xbbc4cb0:
        {
            std::uint64_t rcx4; rcx4 = *reinterpret_cast<std::uint64_t*>(rcx3);
            wr64(0x9A8, rcx4);
            goto L_0xbbc4da0;
        }
    L_0xbbc4cbf:
        {
            // nop / fallthrough to L_0xbbc4da0
            goto L_0xbbc4da0;
        }
    L_0xbbc4d61:
        {
            __m128 xmm0_4; xmm0_4 = *reinterpret_cast<__m128*>(rcx3);
            std::uint64_t rcx5; rcx5 = s->rbp + 0x9A8;
            *reinterpret_cast<__m128*>(rcx5) = xmm0_4;
            goto L_0xbbc4da0;
        }
    L_0xbbc4d70:
        {
            std::uint64_t rdx2; rdx2 = s->rbp + 0x9A8;
            *reinterpret_cast<__m128*>(rdx2) = xmm7;
            std::uint64_t rdx3; rdx3 = *reinterpret_cast<std::uint64_t*>(s->rsi + 0x30);
            if (rdx3 == 0) {
                // je 0xBBC4D8D
                goto L_0xbbc4d8d;
            }
            // lock inc dword ptr [rdx+8]
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rdx3 + 8));
            rdx3 = *reinterpret_cast<std::uint64_t*>(s->rsi + 0x30);
            goto L_0xbbc4d8f;
        L_0xbbc4d8d:
            rdx3 = 0;
        L_0xbbc4d8f:
            std::uint64_t rcx6; rcx6 = *reinterpret_cast<std::uint64_t*>(rcx3);
            wr64(0x9A8, rcx6);
            wr64(0x9B0, rdx3);
        }
    L_0xbbc4da0:
        {
            wr8(0x9B8, al);
        }
    }
    // 0xbbc4da6..0xbbc4e3a
L_0xbbc4da6:
    {
        std::uint64_t rax; rax = *reinterpret_cast<std::uint64_t*>(s->rsi + 0x50);
        std::uint64_t rcx; rcx = s->rbp + 0x9A8;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x28) = rax;
        __m128 xmm0; xmm0 = *reinterpret_cast<__m128*>(s->rsi + 0x40);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx) + 0x18) = xmm0;
        rax = rd64(0xD20);
        wr64(0xDF0, rax);
        wr8(0x137F, 1);
        std::uint64_t rcx2; rcx2 = s->rbp + 0xDF8;
        std::uint64_t rdx; rdx = s->rbp + 0xD28;
        ::native::sub_e869ff0(reinterpret_cast<void*>(rcx2), reinterpret_cast<void*>(rdx));
        std::uint64_t rax2; rax2 = rd64(0xDA0);
        wr64(0xE70, rax2);
        wr64(0xDA0, 0);
        wr8(0x137F, 0);
        std::uint64_t rax3; rax3 = s->rbp + 0x1270;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(s->rbp) - 0x58) = rax3;
        rax3 = s->rbp + 0x278;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(s->rbp) - 0x60) = rax3;
        std::uint64_t rcx3; rcx3 = s->rbp + 0x670;
        std::uint64_t rdx2; rdx2 = s->rbp + 0xDF0;
        std::uint64_t r8_2; r8_2 = s->rbp + 0x980;
        std::uint64_t r9_2; r9_2 = s->rbp + 0x340;
        ::native::sub_bc039a0(reinterpret_cast<void*>(rcx3), reinterpret_cast<void*>(rdx2), reinterpret_cast<void*>(r8_2), reinterpret_cast<void*>(r9_2));
        // 0xbbc4e40..0xbbc4e7a: shared_ptr release at [rbp+0x9B8]==3
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x9B8) != 3) {
            goto L_0xbbc4e80;
        }
        s->rsi = rd64(0x9B0);
        if (s->rsi == 0) {
            goto L_0xbbc4e80;
        }
        // lock dec dword ptr [rsi+8]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 8)) != 0) {
            goto L_0xbbc4e80;
        }
        std::uint64_t rax4; rax4 = *reinterpret_cast<std::uint64_t*>(s->rsi);
        rax4 = *reinterpret_cast<std::uint64_t*>(rax4);
        std::uint64_t rcx4; rcx4 = s->rsi;
        // call qword ptr [0xF99FFA0] = sub_eea6040
        {
            using Fn = void(*)(void*);
            Fn fn = reinterpret_cast<Fn>(rax4);
            fn(reinterpret_cast<void*>(rcx4));
        }
        // lock dec dword ptr [rsi+0xC]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 0xC)) != 0) {
            goto L_0xbbc4e80;
        }
        rax4 = *reinterpret_cast<std::uint64_t*>(s->rsi);
        rax4 = *reinterpret_cast<std::uint64_t*>(rax4 + 8);
        rcx4 = s->rsi;
        {
            using Fn = void(*)(void*);
            Fn fn = reinterpret_cast<Fn>(rax);
            fn(reinterpret_cast<void*>(rcx4));
        }
    L_0xbbc4e80:
        // 0xbbc4e80..0xbbc4ee3: loop over vector at [rbp+0x988]..[rbp+0x990]
        s->rdi = rd64(0x988);
        if (s->rdi == 0) {
            goto L_0xbbc4ef0;
        }
        s->rbx = rd64(0x990);
        goto L_0xbbc4ea4;
    L_0xbbc4ea0:
        s->rdi += 0x28;
    L_0xbbc4ea4:
        if (s->rdi == s->rbx) {
            goto L_0xbbc4ef0;
        }
        if (*reinterpret_cast<uint8_t*>(s->rdi + 0x18) != 2) {
            goto L_0xbbc4ea0;
        }
        s->rsi = *reinterpret_cast<std::uint64_t*>(s->rdi + 8);
        if (s->rsi == 0) {
            goto L_0xbbc4ea0;
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 8)) != 0) {
            goto L_0xbbc4ea0;
        }
        std::uint64_t rax5; rax5 = *reinterpret_cast<std::uint64_t*>(s->rsi);
        rax5 = *reinterpret_cast<std::uint64_t*>(rax5);
        std::uint64_t rcx5; rcx5 = s->rsi;
        {
            using Fn = void(*)(void*);
            Fn fn = reinterpret_cast<Fn>(rax5);
            fn(reinterpret_cast<void*>(rcx5));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 0xC)) != 0) {
            goto L_0xbbc4ea0;
        }
        rax5 = *reinterpret_cast<std::uint64_t*>(s->rsi);
        rax5 = *reinterpret_cast<std::uint64_t*>(rax5 + 8);
        rcx5 = s->rsi;
        {
            using Fn = void(*)(void*);
            Fn fn = reinterpret_cast<Fn>(rax5);
            fn(reinterpret_cast<void*>(rcx5));
        }
        goto L_0xbbc4ea0;
    L_0xbbc4ef0:
        // 0xbbc4ef0..0xbbc4f7d
        if (rd64(0x750) == 0) {
            // je 0xBBC5514
            s->nextRva = 0xBBC5514;
            return;
        }
        std::uint64_t rax6;
        if (rd64(0x668) < 0x10) {
            rax6 = s->rbp + 0x650;
        } else {
            rax6 = rd64(0x650);
        }
        std::uint64_t rcx7; rcx7 = rd64(0x660);
        wr64(0x2C8, rax6);
        wr64(0x2D0, rcx7);
        std::uint64_t rsi; rsi = s->rbp + 0x250;
        std::uint64_t rcx8; rcx8 = rsi;
        std::uint64_t rdx3; rdx3 = s->rbp + 0x2C8;
        ::native::sub_568ad40(reinterpret_cast<void*>(rcx8), reinterpret_cast<void*>(rdx3));
        std::uint64_t rcx9; rcx9 = s->rbp + 0x980;
        std::uint64_t rdx4; rdx4 = rsi;
        std::uint64_t r8_3; r8_3 = s->rbp + 0x670;
        ::native::sub_bc04bb0(reinterpret_cast<void*>(rcx9), reinterpret_cast<void*>(rdx4), reinterpret_cast<void*>(r8_3));
        std::uint64_t rcx10; rcx10 = native::imageBase() + 0xF43EAF0;
        wr64(0x12E0, rcx10);
        std::uint64_t rax7; rax7 = s->rbp + 0x12E0;
        wr64(0x1318, rax7);
        if (rd64(0xCE8) != 0) {
            // jne 0xBBC8019
            s->nextRva = 0xBBC8019;
            return;
        }
        wr64(0xCB0, rcx10);
        std::uint64_t rax8; rax8 = s->rbp + 0xCB0;
        wr64(0xCE8, rax8);
        wr64(0x1318, 0);
        std::uint64_t rcx11; rcx11 = s->rbp + 0xCF0;
        std::uint64_t rdx5; rdx5 = s->rbp + 0x650;
        ::native::sub_76a8a0(reinterpret_cast<void*>(rcx11), reinterpret_cast<void*>(rdx5));
        s->rsi = rd64(0xCF0);
        std::uint64_t rax9; rax9 = rd64(0xCF8);
        std::uint64_t rcx12; rcx12 = rd64(0xD10);
        wr64(0xD10, 0xF);
        wr8(0xCF8, 0);
        wr64(0x1348, 0);
        wr64(0x1328, rax9);
        wr64(0x1320, s->rsi);
        wr64(0x1338, 0);
        wr64(0x1340, 0xF);
        wr8(0x1328, 0);
        std::uint64_t rdx6; rdx6 = rd64(0x1350);
        wr64(0x1210, rdx6);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x1218) = 0;
        wr32(0x121C, 0);
        wr8(0x1220, 0);
        std::uint64_t rdx7; rdx7 = rd64(0x1260);
        wr64(0x1228, rdx7);
        wr8(0x1232, 0);
        __m128 xmm0_5; xmm0_5 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x330);
        std::uint64_t rdi; rdi = s->rbp + 0x1210;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdi) + 0x28) = xmm0_5;
        std::uint64_t rdx8; rdx8 = rd64(0x318);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x48) = rdx8;
        xmm0_5 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x308);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdi) + 0x38) = xmm0_5;
        wr64(0x1208, 0);
        wr64(0x11E8, rax9);
        xmm0_5 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0xD00);
        std::uint64_t rax10; rax10 = rd64(0xD00);
        wr64(0xD08, 0);
        wr64(0x1330, rax10);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x11F0) = xmm0_5;
        wr64(0x1200, rcx12);
        wr64(0x11E0, s->rsi);
        std::uint64_t rcx13; rcx13 = s->rbp + 0xDF0;
        std::uint64_t rdx9; rdx9 = s->rbp + 0x980;
        ::native::sub_bc054a0(reinterpret_cast<void*>(rcx13), reinterpret_cast<void*>(rdx9));
        wr64(0x1188, 0);
        xmm0_5 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdi) - 0x28);
        __m128 xmm1_2; xmm1_2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdi) - 0x18);
        std::uint64_t rax11; rax11 = s->rbp + 0x1168;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax11) + 0x10) = xmm1_2;
        *reinterpret_cast<__m128*>(rax11) = xmm0_5;
        wr64(0x11F8, 0);
        wr64(0x1200, 0xF);
        wr8(0x11E8, 0);
        wr64(0x1160, s->rsi);
        std::uint64_t rax12; rax12 = *reinterpret_cast<std::uint64_t*>(rdi + 0x20);
        std::uint64_t rcx14; rcx14 = s->rbp + 0x1190;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rcx14) + 0x20) = rax12;
        xmm0_5 = *reinterpret_cast<__m128*>(rdi);
        xmm1_2 = *reinterpret_cast<__m128*>(rdi + 0x10);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx14) + 0x10) = xmm1_2;
        *reinterpret_cast<__m128*>(rcx14) = xmm0_5;
        xmm0_5 = *reinterpret_cast<__m128*>(rdi + 0x28);
        std::uint64_t rax13; rax13 = s->rbp + 0x11B8;
        *reinterpret_cast<__m128*>(rax13) = xmm0_5;
        std::uint64_t rax14; rax14 = *reinterpret_cast<std::uint64_t*>(rdi + 0x48);
        std::uint64_t rcx15; rcx15 = s->rbp + 0x11C8;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rcx15) + 0x10) = rax14;
        xmm0_5 = *reinterpret_cast<__m128*>(rdi + 0x38);
        *reinterpret_cast<__m128*>(rcx15) = xmm0_5;
    }
    // 0xbbc515a..0xbbc52d6
    {
        std::uint64_t rcx; rcx = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8);
        std::uint64_t rax; rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
        std::uint32_t edx; edx = 0x3B8;
        // call qword ptr [0xF99FFA0] = sub_eea6040
        {
            using Fn = void*(*)(void*, std::uint32_t);
            Fn fn = reinterpret_cast<Fn>(rax);
            s->rdi = reinterpret_cast<std::uintptr_t>(fn(reinterpret_cast<void*>(rcx), edx));
        }
        if (s->rdi == 0) {
            // je 0xBBC624D
            s->nextRva = 0xBBC624D;
            return;
        }
    L_0xbbc5180:
        {
            std::uint64_t rax; rax = 0x100000001ULL;
            *reinterpret_cast<std::uint64_t*>(s->rdi + 8) = rax;
            rax = native::imageBase() + 0xF221610;
            *reinterpret_cast<std::uint64_t*>(s->rdi) = rax;
            std::uint64_t rax2;
            if (rd64(0xE08) < 0x10) {
                rax2 = s->rbp + 0xDF0;
            } else {
                rax2 = rd64(0xDF0);
            }
            s->rsi = s->rdi;
            s->rsi += 0x10;
            std::uint64_t rcx; rcx = rd64(0xE00);
            wr64(0x2B8, rax2);
            wr64(0x2C0, rcx);
            std::uint64_t rcx2; rcx2 = s->rsi;
            std::uint64_t rdx; rdx = s->rbp + 0x1120;
            std::uint64_t r8; r8 = s->rbp + 0x2B8;
            std::uint64_t r9; r9 = s->rbp + 0xE10;
            wr64(0x13B0, s->rdi);
            ::native::sub_bc04620(reinterpret_cast<void*>(rcx2), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
            wr64(0x320, s->rsi);
            std::uint64_t rax3; rax3 = rd64(0x13B0);
            wr64(0x328, rax3);
            std::uint64_t rdx2; rdx2 = *reinterpret_cast<std::uint64_t*>(s->r14 + 0x10);
            if (rdx2 == *reinterpret_cast<std::uint64_t*>(s->r14 + 0x18)) {
                // je 0xBBC52C2
                goto L_0xbbc52c2;
            }
            *reinterpret_cast<std::uint64_t*>(rdx2) = s->rsi;
            *reinterpret_cast<std::uint64_t*>(rdx2 + 8) = rax3;
            *reinterpret_cast<std::uint64_t*>(s->r14 + 0x10) = rdx2 + 0x10;
        }
    L_0xbbc5220:
        {
            wr8(s->r14 + 0x60, 1);
            std::uint64_t rax; rax = *reinterpret_cast<std::uint64_t*>(s->r14 + 0x10);
            rax = *reinterpret_cast<std::uint64_t*>(rax - 0x10);
            *reinterpret_cast<std::uint64_t*>(s->r14 + 0x58) = rax;
            std::uint64_t rcx; rcx = s->r14;
            std::uint64_t rdx; rdx = s->rbp + 0x11C8;
            ::native::sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            rcx = rd64(0x13A8);
            rdx = s->rbp + 0x11B8;
            ::native::sub_568cb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            rcx = rd64(0x13A8);
            rdx = s->rbp + 0x1190;
            ::native::sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            std::uint64_t rax2; rax2 = rd64(0x13A8);
            std::uint64_t rbx; rbx = *reinterpret_cast<std::uint64_t*>(rax2 + 0x58);
            std::uint64_t rax3; rax3 = rbx + 8;
            std::uint64_t rcx2; rcx2 = s->rbp + 0x1160;
            if (rax3 == rcx2) {
                // je 0xBBC533E
                goto L_0xbbc533e;
            }
            std::uint64_t r9;
            if (rd64(0x1180) < 0x10) {
                r9 = s->rbp + 0x1168;
            } else {
                r9 = rd64(0x1168);
            }
            std::uint64_t rdi; rdi = rbx + 0x10;
            std::uint64_t rsi; rsi = rd64(0x1178);
            std::uint64_t rax4; rax4 = *reinterpret_cast<std::uint64_t*>(rbx + 0x28);
            if (rsi <= rax4) {
                // jbe 0xBBC531E
                goto L_0xbbc531e;
            }
            std::uint64_t rcx3; rcx3 = rdi;
            std::uint64_t rdx2; rdx2 = rsi;
            b_9d6d0(reinterpret_cast<void*>(rcx3), reinterpret_cast<void*>(rdx2), reinterpret_cast<void*>(r9));
            goto L_0xbbc533e;
        L_0xbbc52c2:
            {
                std::uint64_t rcx3; rcx3 = rd64(0xDE0);
                std::uint64_t r8_2; r8_2 = s->rbp + 0x320;
                b_2679a0(reinterpret_cast<void*>(rcx3), reinterpret_cast<void*>(r8_2), nullptr);
                s->rsi = rd64(0x328);
                if (s->rsi == 0) {
                    goto L_0xbbc5220;
                }
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 8)) != 0) {
                    goto L_0xbbc5220;
                }
                std::uint64_t rax3; rax3 = *reinterpret_cast<std::uint64_t*>(s->rsi);
                rax3 = *reinterpret_cast<std::uint64_t*>(rax3);
                std::uint64_t rcx4; rcx4 = s->rsi;
                {
                    using Fn = void(*)(void*);
                    Fn fn = reinterpret_cast<Fn>(rax3);
                    fn(reinterpret_cast<void*>(rcx4));
                }
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 0xC)) != 0) {
                    goto L_0xbbc5220;
                }
                rax3 = *reinterpret_cast<std::uint64_t*>(s->rsi);
                rax3 = *reinterpret_cast<std::uint64_t*>(rax3 + 8);
                rcx4 = s->rsi;
                {
                    using Fn = void(*)(void*);
                    Fn fn = reinterpret_cast<Fn>(rax);
                    fn(reinterpret_cast<void*>(rcx4));
                }
                goto L_0xbbc5220;
            }
        L_0xbbc531e:
            {
                if (rax4 < 0x10) {
                    // jb 0xBBC5328
                    goto L_0xbbc5328;
                }
                rdi = *reinterpret_cast<std::uint64_t*>(rbx + 0x10);
            }
        L_0xbbc5328:
            {
                *reinterpret_cast<std::uint64_t*>(rbx + 0x20) = rsi;
                std::uint64_t rcx3; rcx3 = rdi;
                std::uint64_t rdx2; rdx2 = r9;
                std::uint64_t r8_2; r8_2 = rsi;
                ::native::sub_eec6de0(reinterpret_cast<void*>(rcx3), reinterpret_cast<void*>(rdx2), reinterpret_cast<void*>(r8_2));
                *reinterpret_cast<uint8_t*>(rdi + rsi) = 0;
            }
        L_0xbbc533e:
            {
                std::uint64_t rax3; rax3 = rd64(0x1160);
                *reinterpret_cast<std::uint64_t*>(rbx + 8) = rax3;
                *reinterpret_cast<std::uint64_t*>(rbx + 0x30) = 0;
                std::uint64_t rax4; rax4 = rd64(0x13A8);
                *reinterpret_cast<std::uint64_t*>(rax4 + 0x58) = 0;
                std::uint64_t rax5; rax5 = rd64(0x1180);
                if (rax5 < 0x10) {
                    // jb 0xBBC53A5
                    goto L_0xbbc53a5;
                }
                std::uint64_t rcx3; rcx3 = rd64(0x1168);
                std::uint64_t rdx2; rdx2 = rax5 + 1;
                if (rdx2 < 0x1000) {
                    // jb 0xBBC53A0
                    goto L_0xbbc53a0;
                }
                std::uint64_t r8_2; r8_2 = *reinterpret_cast<std::uint64_t*>(rcx3 - 8);
                rcx3 = rcx3 - 8;
                rcx3 = rcx3 - r8_2;
                if (rcx3 >= 0x20) {
                    // jae 0xBBC801E
                    s->nextRva = 0xBBC801E;
                    return;
                }
                rax5 = rax5 + 0x28;
                rdx2 = rax5;
                rcx3 = r8_2;
            L_0xbbc53a0:
                ::native::sub_e935700(reinterpret_cast<void*>(rcx3), reinterpret_cast<void*>(rdx2));
            }
        L_0xbbc53a5:
            {
                wr64(0x1178, 0);
                wr64(0x1180, 0xF);
                wr8(0x1168, 0);
                std::uint64_t rcx3; rcx3 = s->rbp + 0xDF0;
                ::native::sub_bc03cd0(reinterpret_cast<void*>(rcx3));
                std::uint64_t rax6; rax6 = rd64(0x1200);
                if (rax6 < 0x10) {
                    // jb 0xBBC5413
                    goto L_0xbbc5413;
                }
                std::uint64_t rcx4; rcx4 = rd64(0x11E8);
                std::uint64_t rdx2; rdx2 = rax6 + 1;
                if (rdx2 < 0x1000) {
                    // jb 0xBBC540E
                    goto L_0xbbc540e;
                }
                std::uint64_t r8_2; r8_2 = *reinterpret_cast<std::uint64_t*>(rcx4 - 8);
                rcx4 = rcx4 - 8;
                rcx4 = rcx4 - r8_2;
                if (rcx4 >= 0x20) {
                    s->nextRva = 0xBBC801E;
                    return;
                }
                rax6 = rax6 + 0x28;
                rdx2 = rax6;
                rcx4 = r8_2;
            L_0xbbc540e:
                ::native::sub_e935700(reinterpret_cast<void*>(rcx4), reinterpret_cast<void*>(rdx2));
            }
        L_0xbbc5413:
            {
                std::uint64_t rax6; rax6 = rd64(0x1340);
                if (rax6 < 0x10) {
                    // jb 0xBBC5458
                    goto L_0xbbc5458;
                }
                std::uint64_t rcx3; rcx3 = rd64(0x1328);
                std::uint64_t rdx2; rdx2 = rax6 + 1;
                if (rdx2 < 0x1000) {
                    // jb 0xBBC5453
                    goto L_0xbbc5453;
                }
                std::uint64_t r8_2; r8_2 = *reinterpret_cast<std::uint64_t*>(rcx3 - 8);
                rcx3 = rcx3 - 8;
                rcx3 = rcx3 - r8_2;
                if (rcx3 >= 0x20) {
                    s->nextRva = 0xBBC801E;
                    return;
                }
                rax6 = rax6 + 0x28;
                rdx2 = rax6;
                rcx3 = r8_2;
            L_0xbbc5453:
                ::native::sub_e935700(reinterpret_cast<void*>(rcx3), reinterpret_cast<void*>(rdx2));
            }
        L_0xbbc5458:
            {
                std::uint64_t rax6; rax6 = rd64(0xD10);
                if (rax6 < 0x10) {
                    // jb 0xBBC549D
                    goto L_0xbbc549d;
                }
                std::uint64_t rcx3; rcx3 = rd64(0xCF8);
                std::uint64_t rdx2; rdx2 = rax6 + 1;
                if (rdx2 < 0x1000) {
                    // jb 0xBBC5498
                    goto L_0xbbc5498;
                }
                std::uint64_t r8_2; r8_2 = *reinterpret_cast<std::uint64_t*>(rcx3 - 8);
                rcx3 = rcx3 - 8;
                rcx3 = rcx3 - r8_2;
                if (rcx3 >= 0x20) {
                    s->nextRva = 0xBBC801E;
                    return;
                }
                rax6 = rax6 + 0x28;
                rdx2 = rax6;
                rcx3 = r8_2;
            L_0xbbc5498:
                ::native::sub_e935700(reinterpret_cast<void*>(rcx3), reinterpret_cast<void*>(rdx2));
            }
        L_0xbbc549d:
            {
                std::uint64_t rcx3; rcx3 = rd64(0x1318);
                if (rcx3 != 0) {
                    std::uint64_t rax7; rax7 = s->rbp + 0x12E0;
                    uint8_t dl; dl = (rcx3 != rax7) ? 1 : 0;
                    std::uint64_t rax8; rax8 = *reinterpret_cast<std::uint64_t*>(rcx3);
                    rax8 = *reinterpret_cast<std::uint64_t*>(rax8 + 0x20);
                    // call qword ptr [0xF99FFA0] = sub_eea6040
                    {
                        using Fn = void(*)(void*);
                        Fn fn = reinterpret_cast<Fn>(rax8);
                        fn(reinterpret_cast<void*>(rcx3));
                    }
                }
                std::uint64_t rcx4; rcx4 = s->rbp + 0x980;
                ::native::sub_bc03cd0(reinterpret_cast<void*>(rcx4));
                std::uint64_t rax9; rax9 = rd64(0x268);
                if (rax9 < 0x10) {
                    // jb 0xBBC5514
                    s->nextRva = 0xBBC5514;
                    return;
                }
                std::uint64_t rcx5; rcx5 = rd64(0x250);
                std::uint64_t rdx2; rdx2 = rax9 + 1;
                if (rdx2 < 0x1000) {
                    // jb 0xBBC550F
                    goto L_0xbbc550f;
                }
                std::uint64_t r8_2; r8_2 = *reinterpret_cast<std::uint64_t*>(rcx5 - 8);
                rcx5 = rcx5 - 8;
                rcx5 = rcx5 - r8_2;
                if (rcx5 >= 0x20) {
                    s->nextRva = 0xBBC801E;
                    return;
                }
                rax9 = rax9 + 0x28;
                rdx2 = rax9;
                rcx5 = r8_2;
            L_0xbbc550f:
                ::native::sub_e935700(reinterpret_cast<void*>(rcx5), reinterpret_cast<void*>(rdx2));
            }
        }
    }
    // 0xbbc5514..0xbbc56d3
    L_0xbbc5514:
    {
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x978) != 1) {
            // jne 0xBBC5576
            goto L_0xbbc5576;
        }
        std::uint64_t rcx; rcx = rd64(0x938);
        if (rcx == 0) {
            goto L_0xbbc5576;
        }
        std::uint64_t rdx; rdx = rd64(0x948);
        rdx = rdx - rcx;
        if (rdx < 0x1000) {
            // jb 0xBBC5558
            goto L_0xbbc5558;
        }
        std::uint64_t rax; rax = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - rax;
        if (rcx >= 0x20) {
            s->nextRva = 0xBBC801E;
            return;
        }
        rdx = rdx | 0x27;
        rcx = rax;
        goto L_0xbbc5558_call;
    L_0xbbc5558:
        {
        L_0xbbc5558_call:
            ::native::sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        std::uint64_t rax2; rax2 = s->rbp + 0x6A0;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax2) + 0x298) = xmm7;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rax2) + 0x2A8) = 0;
    }
    L_0xbbc5576:
    {
        std::uint64_t rcx; rcx = s->rbp + 0x670;
        ::native::sub_56c9740(reinterpret_cast<void*>(rcx));
        std::uint64_t rax; rax = rd64(0x668);
        if (rax < 0x10) {
            // jb 0xBBC55C7
            goto L_0xbbc55c7;
        }
        std::uint64_t rcx2; rcx2 = rd64(0x650);
        std::uint64_t rdx; rdx = rax + 1;
        if (rdx < 0x1000) {
            // jb 0xBBC55C2
            goto L_0xbbc55c2;
        }
        std::uint64_t r8; r8 = *reinterpret_cast<std::uint64_t*>(rcx2 - 8);
        rcx2 = rcx2 - 8;
        rcx2 = rcx2 - r8;
        if (rcx2 >= 0x20) {
            s->nextRva = 0xBBC801E;
            return;
        }
        rax = rax + 0x28;
        rdx = rax;
        rcx2 = r8;
    L_0xbbc55c2:
        ::native::sub_e935700(reinterpret_cast<void*>(rcx2), reinterpret_cast<void*>(rdx));
    }
    L_0xbbc55c7:
    {
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x1330) = xmm7;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x1320) = xmm7;
        std::uint64_t rcx; rcx = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8);
        std::uint64_t rax; rax = *reinterpret_cast<std::uint64_t*>(rcx);
        rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
        std::uint32_t edx; edx = 0x20;
        {
            using Fn = void*(*)(void*, std::uint32_t);
            Fn fn = reinterpret_cast<Fn>(rax);
            s->rsi = reinterpret_cast<std::uintptr_t>(fn(reinterpret_cast<void*>(rcx), edx));
        }
        if (s->rsi == 0) {
            // je 0xBBC621D
            s->nextRva = 0xBBC621D;
            return;
        }
    }
    // 0xbbc55fb..0xbbc59df
    L_0xbbc55fb:
    {
        wr64(0x1320, s->rsi);
        wr64(0x1330, 0x14);
        wr64(0x1338, 0x1F);
        __m128 xmm0_6; xmm0_6 = *reinterpret_cast<const __m128*>(native::imageBase() + 0xF531C4B);
        *reinterpret_cast<__m128*>(s->rsi) = xmm0_6;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x10) = 0x746E696F; // "oint"
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(s->rsi) + 0x14) = 0;
        wr64(0x1280, 0);
        wr64(0x1290, 0xF);
        wr64(0x1298, 0);
        wr64(0x1288, 0xB);
        std::uint32_t eax; eax = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0xF5A71E3); // "Task"
        std::uint64_t rcx; rcx = s->rbp + 0x1278;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 7) = eax;
        std::uint64_t rax2; rax2 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF5A71DC); // "NothingTask"
        *reinterpret_cast<std::uint64_t*>(rcx) = rax2;
        std::uint64_t rax3; rax3 = 0x9204C57F39A196B7ULL;
        wr64(0x1270, rax3);
        std::uint64_t rax4;
        if (rd64(0x1338) < 0x10) {
            rax4 = s->rbp + 0x1320;
        } else {
            rax4 = rd64(0x1320);
        }
        std::uint64_t rcx2; rcx2 = rd64(0x1330);
        wr64(0xCF0, rax4);
        wr64(0xCF8, rcx2);
        std::uint64_t rcx3; rcx3 = s->rbp + 0x12E0;
        std::uint64_t rdx; rdx = s->rbp + 0xCF0;
        ::native::sub_568ad40(reinterpret_cast<void*>(rcx3), reinterpret_cast<void*>(rdx));
        __m128 xmm0_7; xmm0_7 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x12E0);
        __m128 xmm1_3; xmm1_3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x12F0);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x990) = xmm1_3;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x980) = xmm0_7;
        wr64(0x12F0, 0);
        wr64(0x12F8, 0xF);
        wr8(0x12E0, 0);
        wr64(0x9E0, 0);
        std::uint64_t rcx4; rcx4 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8);
        std::uint64_t rax5; rax5 = *reinterpret_cast<std::uint64_t*>(rcx4);
        rax5 = *reinterpret_cast<std::uint64_t*>(rax5 + 8);
        std::uint32_t edx2; edx2 = 0x130;
        {
            using Fn = void*(*)(void*, std::uint32_t);
            Fn fn = reinterpret_cast<Fn>(rax5);
            s->rsi = reinterpret_cast<std::uintptr_t>(fn(reinterpret_cast<void*>(rcx4), edx2));
        }
        if (s->rsi == 0) {
            // je 0xBBC622D
            s->nextRva = 0xBBC622D;
            return;
        }
    }
    // 0xbbc572f..0xbbc59df
    L_0xbbc572f:
    {
        std::uint64_t rax; rax = native::imageBase() + 0xF43EB20;
        *reinterpret_cast<std::uint64_t*>(s->rsi) = rax;
        wr32(s->rsi + 8, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0xC) = xmm7;
        wr32(s->rsi + 0x1C, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0x20) = xmm7;
        wr32(s->rsi + 0x30, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0x34) = xmm7;
        *reinterpret_cast<std::uint64_t*>(s->rsi + 0x44) = *reinterpret_cast<std::uint64_t*>(&xmm6);
        *reinterpret_cast<__m128*>(s->rsi + 0x4C) = xmm7;
        wr32(s->rsi + 0x5C, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0x60) = xmm7;
        wr32(s->rsi + 0x70, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0x74) = xmm7;
        wr32(s->rsi + 0x84, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0x88) = xmm7;
        std::uint64_t rax2; rax2 = 0x3F80000000000001ULL;
        *reinterpret_cast<std::uint64_t*>(s->rsi + 0x98) = rax2;
        *reinterpret_cast<__m128*>(s->rsi + 0xA0) = xmm7;
        wr32(s->rsi + 0xB0, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0xB4) = xmm7;
        wr32(s->rsi + 0xC4, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0xC8) = xmm7;
        *reinterpret_cast<std::uint64_t*>(s->rsi + 0xD8) = *reinterpret_cast<std::uint64_t*>(&xmm6);
        *reinterpret_cast<__m128*>(s->rsi + 0xE0) = xmm7;
        wr32(s->rsi + 0xF0, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0xF4) = xmm7;
        wr32(s->rsi + 0x104, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0x108) = xmm7;
        wr32(s->rsi + 0x118, 0x3F800000);
        *reinterpret_cast<__m128*>(s->rsi + 0x11C) = xmm7;
        wr64(0x9E0, s->rsi);
        std::uint64_t rcx; rcx = s->rbp + 0x11E0;
        std::uint64_t rdx; rdx = s->rbp + 0x1320;
        ::native::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        std::uint64_t rax3; rax3 = rd64(0x11E0);
        std::uint64_t rcx2; rcx2 = rd64(0x11E8);
        std::uint64_t rdx2; rdx2 = rd64(0x11F0);
        wr8(0x11E8, 0);
        wr64(0x368, 0);
        wr64(0x348, rcx2);
        wr64(0x350, rdx2);
        wr64(0x340, rax3);
        std::uint64_t rdx3; rdx3 = rd64(0x1350);
        wr64(0x6A0, rdx3);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x6A8) = 0;
        wr32(0x6AC, 0);
        wr8(0x6B0, 0);
        std::uint64_t rdx4; rdx4 = rd64(0x1260);
        wr64(0x6B8, rdx4);
        wr8(0x6C2, 0);
        wr64(0x358, 0);
        wr64(0x360, 0xF);
        wr8(0x348, 0);
        wr64(0x698, 0);
        wr8(0x678, static_cast<uint8_t>(rcx2 & 0xFF));
        std::uint64_t rdx5; rdx5 = s->rbp + 0x3C0;
        std::uint64_t rcx3; rcx3 = *reinterpret_cast<std::uint64_t*>(rdx5 - 0x77);
        std::uint64_t rdx6; rdx6 = *reinterpret_cast<std::uint64_t*>(rdx5 - 0x70);
        std::uint64_t r8_2; r8_2 = s->rbp + 0x6A0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(r8_2) - 0x20) = rdx6;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r8_2) - 0x27) = static_cast<uint8_t>(rcx3);
        __m128 xmm0_8; xmm0_8 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x11F8);
        wr64(0x11F8, 0);
        wr64(0x1200, 0xF);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x688) = xmm0_8;
        wr64(0x670, rax3);
        __m128 xmm0_9; xmm0_9 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x980);
        __m128 xmm1_4; xmm1_4 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0x990);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0xDF0) = xmm0_9;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(s->rbp) + 0xE00) = xmm1_4;
        wr64(0x990, 0);
        wr64(0x998, 0xF);
        wr8(0x980, 0);
        wr64(0xE50, s->rsi);
        wr64(0x9E0, 0);
        wr64(0xE80, 0);
        std::uint64_t rcx4; rcx4 = s->rbp + 0x678;
        __m128 xmm0_10; xmm0_10 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx4));
        __m128 xmm1_5; xmm1_5 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx4) + 0x10);
        std::uint64_t rcx5; rcx5 = s->rbp + 0xE60;
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx5) + 0x10) = xmm1_5;
        *reinterpret_cast<__m128*>(rcx5) = xmm0_10;
        wr64(0x688, 0);
        wr64(0x690, 0xF);
        wr8(0x678, 0);
        wr64(0xE58, rax3);
        std::uint64_t rax4; rax4 = *reinterpret_cast<std::uint64_t*>(r8_2 + 0x20);
        std::uint64_t rcx6; rcx6 = s->rbp + 0xE88;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(rcx6) + 0x20) = rax4;
        __m128 xmm0_11; xmm0_11 = *reinterpret_cast<__m128*>(r8_2);
        __m128 xmm1_6; xmm1_6 = *reinterpret_cast<__m128*>(r8_2 + 0x10);
        *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx6) + 0x10) = xmm1_6;
        *reinterpret_cast<__m128*>(rcx6) = xmm0_11;
        std::uint64_t rcx7; rcx7 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8);
        std::uint64_t rax5; rax5 = *reinterpret_cast<std::uint64_t*>(rcx7);
        rax5 = *reinterpret_cast<std::uint64_t*>(rax5 + 8);
        std::uint32_t edx3; edx3 = 0xB0;
        {
            using Fn = void*(*)(void*, std::uint32_t);
            Fn fn = reinterpret_cast<Fn>(rax5);
            s->rbx = reinterpret_cast<std::uintptr_t>(fn(reinterpret_cast<void*>(rcx7), edx3));
        }
        if (s->rbx == 0) {
            // je 0xBBC623D
            s->nextRva = 0xBBC623D;
            return;
        }
    }
    // 0xbbc59ec..0xbbc5b68
    L_0xbbc59ec:
    {
        std::uint64_t rax; rax = 0x100000001ULL;
        *reinterpret_cast<std::uint64_t*>(s->rbx + 8) = rax;
        rax = native::imageBase() + 0xF083590;
        *reinterpret_cast<std::uint64_t*>(s->rbx) = rax;
        std::uint64_t r12; r12 = rd64(0xE08);
        std::uint64_t rdi; rdi = rd64(0xDF0);
        std::uint64_t rsi; rsi = rd64(0xE00);
        *reinterpret_cast<__m128*>(s->rbx + 0x28) = xmm7;
        *reinterpret_cast<__m128*>(s->rbx + 0x18) = xmm7;
        *reinterpret_cast<std::uint64_t*>(s->rbx + 0x38) = 0xF;
        *reinterpret_cast<std::uint64_t*>(s->rbx + 0x40) = 0;
        std::uint64_t rax2; rax2 = native::imageBase() + 0xF25C080;
        *reinterpret_cast<std::uint64_t*>(s->rbx + 0x10) = rax2;
        std::uint64_t r14; r14 = s->rbx + 0x48;
        *reinterpret_cast<std::uint64_t*>(s->rbx + 0x80) = 0;
        std::uint64_t rcx; rcx = rd64(0xE50);
        if (rcx == 0) {
            goto L_0xbbc5ab4;
        }
        std::uint64_t rax3; rax3 = s->rbp + 0xE18;
        if (rcx == rax3) {
            goto L_0xbbc5a6c;
        }
        *reinterpret_cast<std::uint64_t*>(s->rbx + 0x80) = rcx;
        goto L_0xbbc5aa9;
    L_0xbbc5a6c:
        {
            std::uint64_t rax4; rax4 = *reinterpret_cast<std::uint64_t*>(rcx);
            rax4 = *reinterpret_cast<std::uint64_t*>(rax4 + 8);
            std::uint64_t rdx; rdx = r14;
            {
                using Fn = void*(*)(void*, std::uint64_t);
                Fn fn = reinterpret_cast<Fn>(rax4);
                std::uint64_t rax5; rax5 = reinterpret_cast<std::uintptr_t>(fn(reinterpret_cast<void*>(rcx), rdx));
                *reinterpret_cast<std::uint64_t*>(s->rbx + 0x80) = rax5;
            }
            rcx = rd64(0xE50);
            if (rcx == 0) {
                goto L_0xbbc5ab4;
            }

            {
                std::uint64_t rax6; rax6 = *reinterpret_cast<std::uint64_t*>(rcx);
                rax6 = *reinterpret_cast<std::uint64_t*>(rax6 + 0x20);
                {
                    using Fn = void(*)(void*);
                    Fn fn = reinterpret_cast<Fn>(rax6);
                    fn(reinterpret_cast<void*>(rcx));
                }
            }
        }
    L_0xbbc5aa9:
        {
            wr64(0xE50, 0);
        }
    L_0xbbc5ab4:
        {
            std::uint64_t rax3; rax3 = s->rbx + 0x10;
            wr64(0x1390, rax3);
            *reinterpret_cast<__m128*>(s->rbx + 0xA0) = xmm7;
            *reinterpret_cast<__m128*>(s->rbx + 0x90) = xmm7;
            if ((std::int64_t)s->rsi < 0) {
                // js 0xBBC811C
                s->nextRva = 0xBBC811C;
                return;
            }
            s->rbx += 0x90;
            s->r13 = 0xF;
            if (s->rsi < 0x10) {
                // jb 0xBBC5B6E
                goto L_0xbbc5b6e;
            }
            wr64(0x13A0, r14);
            std::uint64_t rdx; rdx = s->rsi;
            rdx = rdx | 0xF;
            std::uint64_t r13_val; r13_val = 0x16;
            if (rdx >= 0x17) {
                r13_val = rdx;
            }
            std::uint64_t rcx2; rcx2 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8);
            std::uint64_t rax4; rax4 = *reinterpret_cast<std::uint64_t*>(rcx2);
            rax4 = *reinterpret_cast<std::uint64_t*>(rax4 + 8);
            if (rdx < 0xFFF) {
                // jb 0xBBC5B4E
                goto L_0xbbc5b4e;
            }
            std::uint64_t r15; r15 = r13_val + 0x28;
            std::uint64_t rdx2; rdx2 = r15;
            {
                using Fn = void*(*)(void*, std::uint64_t);
                Fn fn = reinterpret_cast<Fn>(rax4);
                s->r14 = reinterpret_cast<std::uintptr_t>(fn(reinterpret_cast<void*>(rcx2), rdx2));
            }
            if (s->r14 == 0) {
                // je 0xBBC625D
                s->nextRva = 0xBBC625D;
                return;
            }
        L_0xbbc5b3d:
            {
                std::uint64_t rax5; rax5 = s->r14;
                s->r14 = s->r14 + 0x27;
                s->r14 = s->r14 & 0xFFFFFFFFFFFFFFE0ULL;
                *reinterpret_cast<std::uint64_t*>(s->r14 - 8) = rax5;
                goto L_0xbbc5b68;
            }
        L_0xbbc5b4e:
            {
                std::uint64_t r15; r15 = r13_val + 1;
                std::uint64_t rdx2; rdx2 = r15;
                std::uint64_t rcx2; rcx2 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8);
                std::uint64_t rax4; rax4 = *reinterpret_cast<std::uint64_t*>(rcx2);
                rax4 = *reinterpret_cast<std::uint64_t*>(rax4 + 8);
                {
                    using Fn = void*(*)(void*, std::uint64_t);
                    Fn fn = reinterpret_cast<Fn>(rax4);
                    s->r14 = reinterpret_cast<std::uintptr_t>(fn(reinterpret_cast<void*>(rcx2), rdx2));
                }
                if (s->r14 == 0) {
                    // je 0xBBC626B
                    s->nextRva = 0xBBC626B;
                    return;
                }
            }
        L_0xbbc5b68:
            {
                *reinterpret_cast<std::uint64_t*>(s->rbx) = s->r14;
                s->rbx = s->r14;
            }
        L_0xbbc5b6e:
            {
                std::uint64_t rax3;
                if (r12 < 0x10) {
                    rax3 = s->rbp + 0xDF0;
                } else {
                    rax3 = rdi;
                }
                std::uint64_t rax4; rax4 = rd64(0x13B0);
                *reinterpret_cast<std::uint64_t*>(rax4 + 0xA0) = s->rsi;
                *reinterpret_cast<std::uint64_t*>(rax4 + 0xA8) = s->r13;
                s->r13 = rax4;
                std::uint64_t rcx3; rcx3 = s->rbx;
                std::uint64_t rdx2; rdx2 = rax3;
                std::uint64_t r8_2; r8_2 = s->rsi;
                ::native::sub_eec6ec0(reinterpret_cast<void*>(rcx3), reinterpret_cast<void*>(rdx2), reinterpret_cast<void*>(r8_2));
                *reinterpret_cast<uint8_t*>(s->rbx + s->rsi) = 0;
                std::uint64_t rcx4; rcx4 = rd64(0x13A8);
                std::uint64_t r15; r15 = *reinterpret_cast<std::uint64_t*>(rcx4 + 0x10);
                if (r15 == *reinterpret_cast<std::uint64_t*>(rcx4 + 0x18)) {
                    // je 0xBBC5BD7
                    goto L_0xbbc5bd7;
                }
                std::uint64_t rax5; rax5 = rd64(0x1390);
                *reinterpret_cast<std::uint64_t*>(r15) = rax5;
                *reinterpret_cast<std::uint64_t*>(r15 + 8) = s->r13;
                std::uint64_t rax6; rax6 = *reinterpret_cast<std::uint64_t*>(rcx4 + 0x10);
                rax6 = rax6 + 0x10;
                *reinterpret_cast<std::uint64_t*>(rcx4 + 0x10) = rax6;
                // jmp 0xBBC5DEB
                goto L_0xbbc5deb;
            }
        L_0xbbc5bd7:
            {
                std::uint64_t r8_2; r8_2 = s->r13 + 0xC;
                r12_2 = r15;
                std::uint64_t rax5; rax5 = rd64(0xDE0);
                r12_2 = r12_2 - *reinterpret_cast<std::uint64_t*>(rax5);
                std::uint64_t rax6; rax6 = r12_2;
                rax6 = rax6 >> 4;
                std::uint64_t rsi2; rsi2 = rax6 + 1;
                std::uint64_t rdi2; rdi2 = rax6;
                rdi2 = rdi2 >> 1;
                std::uint64_t rdx2; rdx2 = 0xFFFFFFFFFFFFFFFULL;
                std::uint64_t rcx5; rcx5 = rdx2;
                rcx5 = rcx5 - rdi2;
                rdi2 = rdi2 + rax6;
                if (rdi2 <= rsi2) {
                    rdi2 = rsi2;
                }
                if (rax6 > rcx5) {
                    rdi2 = rdx2;
                }
                std::uint64_t rcx6; rcx6 = s->r13 + 8;
                std::uint64_t rax7; rax7 = rdi2;
                rax7 = rax7 >> 0x3C;
                if (rax7 != 0) {
                    // jne 0xBBC812F
                    s->nextRva = 0xBBC812F;
                    return;
                }
                if (rdi2 == 0) {
                    // je 0xBBC5CA4
                    goto L_0xbbc5ca4;
                }
                s->r14 = rdi2;
                s->r14 = s->r14 << 4;
                if (rdi2 < 0x100) {
                    // jb 0xBBC5CA8
                    goto L_0xbbc5ca8;
                }
                std::uint64_t rax8; rax8 = 0xFFFFFFFFFFFFFFEULL;
                if (rdi2 > rax8) {
                    // jae 0xBBC816D
                    s->nextRva = 0xBBC816D;
                    return;
                }
                s->r14 = s->r14 + 0x27;
                std::uint64_t rcx7; rcx7 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8);
                std::uint64_t rax9; rax9 = *reinterpret_cast<std::uint64_t*>(rcx7);
                rax9 = *reinterpret_cast<std::uint64_t*>(rax9 + 8);
                std::uint64_t rdx3; rdx3 = s->r14;
                {
                    using Fn = void*(*)(void*, std::uint64_t);
                    Fn fn = reinterpret_cast<Fn>(rax9);
                    s->rbx = reinterpret_cast<std::uintptr_t>(fn(reinterpret_cast<void*>(rcx7), rdx3));
                }
                if (s->rbx == 0) {
                    // je 0xBBC629E
                    s->nextRva = 0xBBC629E;
                    return;
                }
            }
        L_0xbbc5c8c:
            {
                std::uint64_t rax5; rax5 = s->rbx;
                s->rbx = s->rbx + 0x27;
                s->rbx = s->rbx & 0xFFFFFFFFFFFFFFE0ULL;
                *reinterpret_cast<std::uint64_t*>(s->rbx - 8) = rax5;
            }
        L_0xbbc5c9b:
            {
                s->r13 = rd64(0x13B0);
                goto L_0xbbc5cd3;
            }
        L_0xbbc5ca4:
            {
                s->rbx = 0;
                goto L_0xbbc5cd3;
            }
        L_0xbbc5ca8:
            {
                std::uint64_t rcx7; rcx7 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8);
                std::uint64_t rax9; rax9 = *reinterpret_cast<std::uint64_t*>(rcx7);
                rax9 = *reinterpret_cast<std::uint64_t*>(rax9 + 8);
                std::uint64_t rdx3; rdx3 = s->r14;
                {
                    using Fn = void*(*)(void*, std::uint64_t);
                    Fn fn = reinterpret_cast<Fn>(rax9);
                    s->rbx = reinterpret_cast<std::uintptr_t>(fn(reinterpret_cast<void*>(rcx7), rdx3));
                }
                if (s->rbx == 0) {
                    // je 0xBBC628E
                    s->nextRva = 0xBBC628E;
                    return;
                }
                s->r13 = rd64(0x13B0);
                goto L_0xbbc5cd3;
            }
        L_0xbbc5cd3:
            {
                std::uint64_t rax5; rax5 = rd64(0x1390);
                *reinterpret_cast<std::uint64_t*>(s->rbx + r12_2) = rax5;
                *reinterpret_cast<std::uint64_t*>(s->rbx + r12_2 + 8) = s->r13;
                std::uint64_t rcx5; rcx5 = rd64(0x13A8);
                std::uint64_t rax6; rax6 = *reinterpret_cast<std::uint64_t*>(rcx5 + 8);
                std::uint64_t rcx6; rcx6 = *reinterpret_cast<std::uint64_t*>(rcx5 + 0x10);
                if (r15 == rcx6) {
                    // je 0xBBC5D8E
                    goto L_0xbbc5d8e;
                }
                if (rax6 == r15) {
                    // je 0xBBC5D46
                    goto L_0xbbc5d46;
                }
                std::uint32_t ecx; ecx = 0;
                // 0xbbc5d10..0xbbc5d39
                L_0xbbc5d10:
                {
                    *reinterpret_cast<__m128*>(s->rbx + ecx) = xmm7;
                    std::uint64_t rdx2; rdx2 = *reinterpret_cast<std::uint64_t*>(rax6 + ecx);
                    *reinterpret_cast<std::uint64_t*>(s->rbx + ecx) = rdx2;
                    rdx2 = *reinterpret_cast<std::uint64_t*>(rax6 + ecx + 8);
                    *reinterpret_cast<std::uint64_t*>(s->rbx + ecx + 8) = rdx2;
                    *reinterpret_cast<__m128*>(rax6 + ecx) = xmm7;
                    std::uint64_t rdx3; rdx3 = rax6 + ecx;
                    rdx3 = rdx3 + 0x10;
                    ecx = ecx + 0x10;
                    if (rdx3 != r15) {
                        goto L_0xbbc5d10;
                    }
                    rax6 = *reinterpret_cast<std::uint64_t*>(rd64(0x13A8) + 0x10);
                }
            L_0xbbc5d46:
                {
                    if (r15 == rcx6) {
                        // je 0xBBC5DCB
                        goto L_0xbbc5dcb;
                    }
                    std::uint64_t rax7; rax7 = s->rbx + r12_2;
                    rax7 = rax7 + 0x10;
                    std::uint64_t rdx2; rdx2 = 0;
                    L_0xbbc5d60:
                    {
                        *reinterpret_cast<__m128*>(rax7 + rdx2) = xmm7;
                        std::uint64_t r8_2; r8_2 = *reinterpret_cast<std::uint64_t*>(r15 + rdx2);
                        *reinterpret_cast<std::uint64_t*>(rax7 + rdx2) = r8_2;
                        r8_2 = *reinterpret_cast<std::uint64_t*>(r15 + rdx2 + 8);
                        *reinterpret_cast<std::uint64_t*>(rax7 + rdx2 + 8) = r8_2;
                        *reinterpret_cast<__m128*>(r15 + rdx2) = xmm7;
                        std::uint64_t r8_3; r8_3 = r15 + rdx2;
                        r8_3 = r8_3 + 0x10;
                        rdx2 = rdx2 + 0x10;
                        if (r8_3 != rcx6) {
                            goto L_0xbbc5d60;
                        }
                        goto L_0xbbc5dcb;
                    }
                }
            L_0xbbc5d8e:
                {
                    if (rax6 == r15) {
                        // je 0xBBC5DCB
                        goto L_0xbbc5dcb;
                    }
                    std::uint32_t ecx2; ecx2 = 0;
                    L_0xbbc5da0:
                    {
                        *reinterpret_cast<__m128*>(s->rbx + ecx2) = xmm7;
                        std::uint64_t rdx2; rdx2 = *reinterpret_cast<std::uint64_t*>(rax6 + ecx2);
                        *reinterpret_cast<std::uint64_t*>(s->rbx + ecx2) = rdx2;
                        rdx2 = *reinterpret_cast<std::uint64_t*>(rax6 + ecx2 + 8);
                        *reinterpret_cast<std::uint64_t*>(s->rbx + ecx2 + 8) = rdx2;
                        *reinterpret_cast<__m128*>(rax6 + ecx2) = xmm7;
                        std::uint64_t rdx3; rdx3 = rax6 + ecx2;
                        rdx3 = rdx3 + 0x10;
                        ecx2 = ecx2 + 0x10;
                        if (rdx3 != r15) {
                            goto L_0xbbc5da0;
                        }
                    }
                }
            L_0xbbc5dcb:
                {
                    std::uint64_t rcx5; rcx5 = rd64(0xDE0);
                    std::uint64_t rdx2; rdx2 = s->rbx;
                    std::uint64_t r8_2; r8_2 = s->rsi;
                    std::uint64_t r9_2; r9_2 = rdi;
                    ::native::sub_130ee0(reinterpret_cast<void*>(rcx5), reinterpret_cast<void*>(rdx2), reinterpret_cast<void*>(r8_2), reinterpret_cast<void*>(r9_2));
                    rcx6 = rd64(0x13A8);
                    rax7 = *reinterpret_cast<std::uint64_t*>(rcx6 + 0x10);
                }
            L_0xbbc5deb:
                {
                    wr8(rcx6 + 0x60, 1);
                    rax7 = *reinterpret_cast<std::uint64_t*>(rax7 - 0x10);
                    *reinterpret_cast<std::uint64_t*>(rcx6 + 0x58) = rax7;
                    std::uint64_t rdx3; rdx3 = s->rbp + 0xE88;
                    ::native::sub_5693a80(reinterpret_cast<void*>(rcx6), reinterpret_cast<void*>(rdx3));
                    std::uint64_t rax8; rax8 = rd64(0x13A8);
                    s->rbx = *reinterpret_cast<std::uint64_t*>(rax8 + 0x58);
                    std::uint64_t rax9; rax9 = s->rbx + 8;
                    std::uint64_t rcx7; rcx7 = s->rbp + 0xE58;
                    if (rax9 == rcx7) {
                        // je 0xBBC5E79
                        goto L_0xbbc5e79;
                    }
                    std::uint64_t r9;
                    if (rd64(0xE78) < 0x10) {
                        r9 = s->rbp + 0xE60;
                    } else {
                        r9 = rd64(0xE60);
                    }
                    std::uint64_t rdi2; rdi2 = s->rbx + 0x10;
                    std::uint64_t rsi2; rsi2 = rd64(0xE70);
                    std::uint64_t rax10; rax10 = *reinterpret_cast<std::uint64_t*>(s->rbx + 0x28);
                    if (rsi2 <= rax10) {
                        // jbe 0xBBC5E59
                        goto L_0xbbc5e59;
                    }
                    std::uint64_t rcx8; rcx8 = rdi2;
                    std::uint64_t rdx4; rdx4 = rsi2;
                    b_9d6d0(reinterpret_cast<void*>(rcx8), reinterpret_cast<void*>(rdx4), reinterpret_cast<void*>(r9));
                    goto L_0xbbc5e79;
                L_0xbbc5e59:
                    {
                        if (rax10 < 0x10) {
                            // jb 0xBBC5E63
                            goto L_0xbbc5e63;
                        }
                        rdi2 = *reinterpret_cast<std::uint64_t*>(s->rbx + 0x10);
                    }
                L_0xbbc5e63:
                    {
                        *reinterpret_cast<std::uint64_t*>(s->rbx + 0x20) = rsi2;
                        std::uint64_t rcx8; rcx8 = rdi2;
                        std::uint64_t rdx4; rdx4 = r9;
                        std::uint64_t r8_2; r8_2 = rsi2;
                    }
                }
            L_0xbbc5e79:
                {
                    s->nextRva = 0xBBC5E70; // chunk end
                    return;
                }
            }
        }
    }
}

} } // namespace native::helpers