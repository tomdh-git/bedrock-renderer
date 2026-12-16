// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50
// CHUNK 0xbbbfc50..0xbbc0f7a
// Unit U-EX7.bbbfc50.c00, part 1/8. Static inline step function; live state in
// SubBbbfc50ChunkC00State (docs/functions/bbbfc50.md 'Chunk state (unit c00)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbfc50_chunk_c00.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_e93b480.h"


// Verbatim calls of the range and its first/last instruction (rdis dis
// 0xbbbfc50 0x92a). Every call below has its quote in this block.
#if 0
0xbbbfc50  push rbp
0xbbbfc61  call 0xE9E7970
0xbbbfd91  call 0xBB66E20
0xbbbfee9  call qword ptr [0xF99FFA0]
0xbbbff14  call qword ptr [0xF99FFA0]
0xbbbffd4  call 0xA78940
0xbbc0006  call qword ptr [0xF99FFA0]
0xbbc001c  call qword ptr [0xF99FFA0]
0xbbc0147  call 0xE93B480
0xbbc01cf  call 0xA78940
0xbbc0210  call qword ptr [0xF99FFA0]
0xbbc022e  call qword ptr [0xF99FFA0]
0xbbc0260  call 0xEEC6DE0
0xbbc02d0  call 0x5689800
0xbbc0303  call 0xA78940
0xbbc0335  call qword ptr [0xF99FFA0]
0xbbc034b  call qword ptr [0xF99FFA0]
0xbbc0373  call 0xEEC6DE0
0xbbc03ef  call 0x655CEA0
0xbbc050e  call 0xA78940
0xbbc0541  call qword ptr [0xF99FFA0]
0xbbc0558  call qword ptr [0xF99FFA0]
0xbbc0589  call 0xEEC6DE0
0xbbc0814  call qword ptr [0xF99FFA0]
0xbbc0847  call qword ptr [0xF99FFA0]
0xbbc0878  call 0xEEC6EC0
0xbbc08de  call 0xE935700
0xbbc0b93  call 0x76A8A0
0xbbc0f4e  call qword ptr [0xF99FFA0]
0xbbc0f74  call qword ptr [0xF99FFA0]
#endif

namespace native {
// Callee 0xbb66e20 has no header in this tree: 7 integer arguments
// (RCX, RDX, R8, R9, then [rsp+0x20], [rsp+0x28], [rsp+0x30]).
void sub_bb66e20(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t,
                 std::uint64_t, std::uint64_t, std::uint64_t);
} // namespace native

namespace native { namespace helpers {

static_assert(sizeof(SubBbbfc50ChunkC00State) == 0x70, "c00 state size");

// --- Frame and raw memory access -------------------------------------------
template <typename T>
static inline T& fr(SubBbbfc50ChunkC00State* s, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(s->rbp) + off);
}
static inline std::uint64_t rd64(SubBbbfc50ChunkC00State* s, std::ptrdiff_t o) { return fr<std::uint64_t>(s, o); }
static inline std::uint32_t rd32(SubBbbfc50ChunkC00State* s, std::ptrdiff_t o) { return fr<std::uint32_t>(s, o); }
static inline std::uint16_t rd16(SubBbbfc50ChunkC00State* s, std::ptrdiff_t o) { return fr<std::uint16_t>(s, o); }
static inline std::uint8_t  rd8 (SubBbbfc50ChunkC00State* s, std::ptrdiff_t o) { return fr<std::uint8_t>(s, o); }
static inline void wr64(SubBbbfc50ChunkC00State* s, std::ptrdiff_t o, std::uint64_t v) { fr<std::uint64_t>(s, o) = v; }
static inline void wr32(SubBbbfc50ChunkC00State* s, std::ptrdiff_t o, std::uint32_t v) { fr<std::uint32_t>(s, o) = v; }
static inline void wr16(SubBbbfc50ChunkC00State* s, std::ptrdiff_t o, std::uint16_t v) { fr<std::uint16_t>(s, o) = v; }
static inline void wr8 (SubBbbfc50ChunkC00State* s, std::ptrdiff_t o, std::uint8_t v) { fr<std::uint8_t>(s, o) = v; }

static inline std::uint64_t ld64(std::uintptr_t p) { return *reinterpret_cast<std::uint64_t*>(p); }
static inline std::uint32_t ld32(std::uintptr_t p) { return *reinterpret_cast<std::uint32_t*>(p); }
static inline std::uint16_t ld16(std::uintptr_t p) { return *reinterpret_cast<std::uint16_t*>(p); }
static inline std::uint8_t  ld8 (std::uintptr_t p) { return *reinterpret_cast<std::uint8_t*>(p); }
static inline void st64(std::uintptr_t p, std::uint64_t v) { *reinterpret_cast<std::uint64_t*>(p) = v; }
static inline void st32(std::uintptr_t p, std::uint32_t v) { *reinterpret_cast<std::uint32_t*>(p) = v; }
static inline void st16(std::uintptr_t p, std::uint16_t v) { *reinterpret_cast<std::uint16_t*>(p) = v; }
static inline void st8 (std::uintptr_t p, std::uint8_t v) { *reinterpret_cast<std::uint8_t*>(p) = v; }
static inline void cp16(void* dst, const void* src) { std::memcpy(dst, src, 16); }
static inline void zero16(std::uint8_t* fb, std::ptrdiff_t o) { std::memset(fb + o, 0, 16); }
static inline void cp16p(std::uint8_t* fb, std::ptrdiff_t d, std::uintptr_t s) {
    std::memcpy(fb + d, reinterpret_cast<const void*>(s), 16);
}
static inline void cp16f(std::uint8_t* fb, std::ptrdiff_t d, std::ptrdiff_t s) {
    std::memcpy(fb + d, fb + s, 16);
}

// --- Virtual dispatch through the object vtable ------------------------------
typedef void (*SlotFn)(void*);
typedef bool (*PredFn)(void*, void*);
typedef void (*DtorFn)(void*, bool);
typedef void* (*AllocFn)(void*, std::uintptr_t);
static inline void vcall0(void* obj) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<SlotFn>(vt[0])(obj);
}
static inline void vcall1(void* obj) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<SlotFn>(vt[1])(obj);
}
static inline void* vcall1r(void* obj, void* arg) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void* (*)(void*, void*)>(vt[1])(obj, arg);
}
static inline bool vcall2p(void* obj, void* arg) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<PredFn>(vt[2])(obj, arg);
}
static inline void vcall4d(void* obj, bool del) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<DtorFn>(vt[4])(obj, del);
}
static inline void release_shared(void* p) {
    if (p == nullptr) return;
    std::uint32_t* ref = reinterpret_cast<std::uint32_t*>(p);
    if (std::atomic_ref<std::uint32_t>(ref[2]).fetch_sub(1) != 1) return;
    vcall0(p);
    if (std::atomic_ref<std::uint32_t>(ref[3]).fetch_sub(1) != 1) return;
    vcall1(p);
}
static inline void sync(SubBbbfc50ChunkC00State* s,
                       std::uintptr_t rbx, std::uintptr_t rsi, std::uintptr_t rdi,
                       std::uintptr_t r12, std::uintptr_t r13, std::uintptr_t r14, std::uintptr_t r15,
                       std::uintptr_t nextRva) {
    s->rbx = rbx; s->rsi = rsi; s->rdi = rdi;
    s->r12 = r12; s->r13 = r13; s->r14 = r14; s->r15 = r15;
    s->nextRva = nextRva;
}

static const native::Boundary<void, std::uintptr_t> kChkstk{"sub_e9e7970"};
static const native::Boundary<void, void*> b_dtor670{"sub_655cea0"};
static const native::Boundary<void, void*, void*> b_str11E0{"sub_76a8a0"};

// ===== sub_bbbfc50 chunk c00 step function =====
// CHUNK 0xbbbfc50..0xbbc0f7a
// first: 0xbbbfc50  push rbp
// last : 0xbbc0f74  call qword ptr [0xF99FFA0]
void sub_bbbfc50_chunk_c00_step(SubBbbfc50ChunkC00State* s) {
    std::uint8_t* const fb = reinterpret_cast<std::uint8_t*>(s->rbp);

    // Live registers (callee-saved in the state; volatiles derived locally).
    // Declared up front so no declaration ever crosses a goto target (C2362).
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rbx = s->rbx, rsi = s->rsi, rdi = s->rdi;
    std::uintptr_t r12 = s->r12, r13 = s->r13, r14 = s->r14, r15 = s->r15;
    std::uintptr_t rdx2 = 0, r8_ = 0, r9_ = 0, rcx_ = 0;
    std::uint32_t eax = 0;

    // ---- Entry dispatch (in-range starts) ----
    // c01 leaves to 0xbbbfe20 and 0xbbc03e0; startRva==0 means 0xbbbfc50.
    if (s->startRva == kEntryLoopEntry)      goto L_bbbfe20;
    if (s->startRva == kEntryBatchTail)      goto L_bbc03e0;
    if (s->startRva == kEntryColdAlloc1)     goto L_bbc0827;
    if (s->startRva == kEntryColdAlloc2)     goto L_bbc085a;
    if (s->startRva == 0xBBBFDD3)            goto L_bbbfdd3; // assembled-driver entry from c07 tail (jmp 0xBBBFDD3)

    // // 0xbbbfc50..0xbbbfc7f: prologue (driver did pushes/sub rsp; we replicate xmm saves + 0x13B8)
    fr<XmmWord>(s, kSavedXmm7) = s->xmm7;
    fr<XmmWord>(s, kSavedXmm6) = s->xmm6;
    wr64(s, 0x13B8, ~0ULL); // 0xFFFFFFFFFFFFFFFE
    // // 0xbbbfc8a..0xbbbfca2: spill args + init
    rdx2 = rd64(s, 0x640);
    r8_  = rd64(s, 0x648);
    r9_  = rd64(s, 0x1268);
    wr64(s, 0x1268, r9_); // mov [rbp+0x1268], r9
    wr64(s, 0x648,  r8_); // mov [rbp+0x648], r8
    wr64(s, 0x640,  rdx2);// mov [rbp+0x640], rdx
    r12 = r12;             // mov r12, rcx (arg0 kept in r12 by driver)
    rcx_ = rd64(s, 0x1478); // mov rcx,[rbp+0x1478] (10th arg)

    // // 0xbbbfca2..0xbbbfcc5: zero inits
    wr64(s, 0x2E8, 0);    // mov [rbp+0x2E8], 0
    wr32(s, 0x2F0, 0);    // mov dword [rbp+0x2F0], 0
    wr8 (s, 0x130, 0);    // mov byte [rbp+0x130], 0
    wr8 (s, 0x1C8, 0);    // mov byte [rbp+0x1C8], 0

    // // 0xbbbfccc..0xbbbfd3c: arg10 conditional copies
    // cmp byte ptr [rcx+0x78],1 ; jne L_bbbfd43
    if (ld8(rcx_ + 0x78) != 1) goto L_bbbfd43;
    cp16p(fb, 0x150, rcx_);            // movups [rbp+0x150], [rcx]     (store order 0x160 then 0x150)
    cp16p(fb, 0x160, rcx_ + 0x10);
    wr8 (s, 0x184, 0);              // mov byte [rbp+0x184], 0
    if (ld8(rcx_ + 0x34) != 1) goto L_bbbfd10;
    wr8 (s, 0x170, ld8(rcx_ + 0x20));
    cp16p(fb, 0x174, rcx_ + 0x24);
    wr8 (s, 0x184, 1);
L_bbbfd10:
    cp16p(fb, 0x188, rcx_ + 0x38);
    cp16p(fb, 0x198, rcx_ + 0x48);
    cp16p(fb, 0x1A8, rcx_ + 0x58);
    cp16p(fb, 0x1B6, rcx_ + 0x66);
    wr8 (s, 0x1C8, 1);              // mov byte [rbp+0x1C8], 1
L_bbbfd43:
    // // 0xbbbfd43..0xbbbfd91: arg5 home + sub_bb66e20 call
    {
        std::uintptr_t rax1 = rd64(s, 0x1450); // mov rax,[rbp+0x1450] (5th arg home)
        cp16p(fb, 0x2A0, rax1);               // movups [rbp+0x2A0], [rax1]
        native::sub_bb66e20(                    // 0xbbbfd91  call 0xBB66E20
            reinterpret_cast<std::uintptr_t>(fb - 0x30), // rcx = &[rbp-0x30]  (out)
            rd64(s, 0x648),                  // rdx = arg2
            rd64(s, 0x1268),                 // r8  = arg3
            reinterpret_cast<std::uintptr_t>(fb + 0x2A0), // r9 = &[rbp+0x2A0]
            reinterpret_cast<std::uintptr_t>(fb + 0x150), // [rsp+0x20] = &[rbp+0x150]
            reinterpret_cast<std::uintptr_t>(fb + 0x120), // [rsp+0x28] = &[rbp+0x120]
            reinterpret_cast<std::uintptr_t>(fb + 0x2E8));// [rsp+0x30] = &[rbp+0x2E8]
    }
    // // 0xbbbfd96..0xbbbfda8: arg7 flag gate
    {
        std::uintptr_t rax1 = rd64(s, 0x1460); // mov rax,[rbp+0x1460] (7th arg home)
        wr64(s, 0x13A8, r12);                // mov [rbp+0x13A8], r12 (stored before branch)
        if (ld8(rax1 + 0x28) != 1) {          // cmp byte [rax+0x28],1 ; jne exit
            sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC15BB);
            return;
        }
    }
    // // 0xbbbfdae..0xbbbfdcd: global counter vs TLS slot check
    {
        std::uint32_t eax = native::gameData<std::uint32_t>(0x12ADF1E0); // 0xbbbfdae mov eax,[0x12ADF1E0]
        std::uint32_t ecx = native::gameData<std::uint32_t>(0x128767C8); // 0xbbbfdb4 mov ecx,[0x128767C8]
        std::uintptr_t tls = __readgsqword(0x58);                        // 0xbbbfdba mov rdx,gs:[0x58]
        if ((std::int32_t)eax > (std::int32_t)ld32(tls + ecx * 8 + 4)) { // mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg exit
            sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC81E5);
            return;
        }
    }
    // // 0xbbbfdd3..0xbbbfe1e: xmm6 zero, Pass cookie, loop indices
L_bbbfdd3:
    s->xmm6 = XmmWord{0, 0};           // xorps xmm6,xmm6 (stays zero for rest of chunk)
    zero16(fb, 0x12E0);                // movaps [rbp+0x12E0], xmm6
    wr64(s, 0x12F0, 4);               // mov qword [rbp+0x12F0], 4
    wr64(s, 0x12F8, 0xF);             // mov qword [rbp+0x12F8], 0xF
    wr32(s, 0x12E0, 0x73736150u);     // mov dword [rbp+0x12E0], 'Pass'
    {
        std::uintptr_t rax1 = rd64(s, 0x88);   // mov rax,[rbp+0x88]
        std::uintptr_t rcx1 = rd64(s, 0x90);   // mov rcx,[rbp+0x90]
        wr64(s, 0xDD8, rcx1);                  // mov [rbp+0xDD8], rcx
        wr64(s, 0x1260, r12 + 8);              // lea rcx,[r12+8] ; mov [rbp+0x1260], rcx
    }
    goto L_bbbfe2d;

    // // 0xbbbfe20..0xbbbfe84: outer element loop (next 0x290-sized object)
L_bbbfe20:
    rax = rd64(s, 0x1388) + 0x290;
L_bbbfe2d:
    if (rax == rd64(s, 0xDD8)) {              // cmp rax,[rbp+0xDD8] ; je exit
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC2B4B);
        return;
    }
    rsi = rd64(s, 0x80);                      // mov rsi,[rbp+0x80]  (list base)
    wr64(s, 0x1388, rax);                     // mov [rbp+0x1388], rax
    rax += 0x240;
    wr64(s, 0x4C0, native::imageBase() + 0xF4407C0); // lea rcx,[0xF4407C0] ; mov [rbp+0x4C0], rcx (predicate vtable)
    wr64(s, 0x4C8, rax);                      // mov [rbp+0x4C8], rax
    wr64(s, 0x4F8, reinterpret_cast<std::uintptr_t>(fb + 0x4C0)); // lea rax,[rbp+0x4C0] ; mov [rbp+0x4F8], rax
    rdi = ld64(rsi + 0xA10);                   // mov rdi,[rsi+0xA10]  (list head)
    rsi += 0xA10;                              // add rsi,0xA10        (list end)
    if (rdi == rsi) goto L_bbbfe20;            // jne L_bbbfe9c else next element
    // // 0xbbbfe90: walk next pointers
L_bbbfe90:
    rdi = ld64(rdi);                           // mov rdi,[rdi]
    if (rdi == rsi) {                          // cmp rdi,rsi ; je exit (list end)
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC158C);
        return;
    }
    // // 0xbbbfe9c..0xbbbfebc: node fields + predicate
L_bbbfe9c:
    rbx = ld64(rdi + 0x10);                    // mov rbx,[rdi+0x10] (node begin)
    r14 = ld64(rdi + 0x18);                    // mov r14,[rdi+0x18] (node end)
    if (rbx == r14) goto L_bbbfe90;            // je short L_bbbfe90 (empty node)
    r15 = rdi + 0x28;                          // lea r15,[rdi+0x28]
L_bbbfebc:
    if ((ld8(rbx) & 0x40) == 0) goto L_bbbfeb0;// test byte [rbx],0x40 ; je L_bbbfeb0
    {
        void* rcx = reinterpret_cast<void*>(rd64(s, 0x4F8)); // mov rcx,[rbp+0x4F8]
        if (rcx == nullptr) goto L_bbbff1a;   // test rcx,rcx ; je L_bbbff1a
        wr64(s, 0xDF0, rbx);                 // mov [rbp+0xDF0], rbx
        wr64(s, 0xDF8, r15);                 // mov [rbp+0xDF8], r15
        if (!vcall2p(rcx, fb + 0xDF0)) goto L_bbbfeb0; // call slot2 ; test al,al ; je L_bbbfeb0
        rcx = reinterpret_cast<void*>(rd64(s, 0x4F8)); // mov rcx,[rbp+0x4F8]
        if (rcx == nullptr) goto L_bbbff1a;   // test rcx,rcx ; je L_bbbff1a
        vcall4d(rcx, rcx != reinterpret_cast<void*>(fb + 0x4C0)); // cmp rcx,[rbp+0x4C0]; setne dl ; call slot4
    }
    // // 0xbbbfeb0: advance node by 0xC8
L_bbbfeb0:
    rbx += 0xC8;                               // add rbx,0xC8
    if (rbx == r14) goto L_bbbfe90;            // cmp rbx,r14 ; je short L_bbbfe90
    goto L_bbbfebc;

    // // 0xbbbff1a: predicate-null target; count sub-list entries, then allocate
L_bbbff1a:
    r15 = rd64(s, 0x80);                      // mov r15,[rbp+0x80] (list base)
    r8 = ld64(r15 + 0xA10);                    // mov r8,[r15+0xA10] (node list head)
    rax = ld64(r15 + 0xA78);                   // mov rax,[r15+0xA78]
    r14 = ld64(rax) + 0x40;                    // mov r14,[rax] ; add r14,0x40
    r15 += 0xA10;                              // add r15,0xA10 (node list end)
    wr64(s, 0x1360, r14);                     // mov [rbp+0x1360], r14
    if (r8 == r15) goto L_bbc0050;             // cmp r8,r15 ; je L_bbc0050 (empty list)
    rax = r8;                                  // mov rax,r8
    rsi = 0;                                   // xor esi,esi
    rdx = 0x8F5C28F5C28F5C29ull;               // mov rdx, magic
    rdi = rd64(s, 0x1388);                    // mov rdi,[rbp+0x1388] (current outer object)
L_bbbff70:
    rcx = ld64(rax + 0x18) - ld64(rax + 0x10); // mov rcx,[rax+0x18] ; sub rcx,[rax+0x10]
    rax = ld64(rax);                           // mov rax,[rax] (next node)
    rcx >>= 3;                                 // sar rcx,3
    rcx *= rdx;                                // imul rcx,rdx
    rsi += rcx;                                // add rsi,rcx
    if (rax != r15) goto L_bbbff70;            // cmp rax,r15 ; jne short L_bbbff70
    rax = ld64(r14);                           // mov rax,[r14]
    wr64(s, 0x1398, rax);                     // mov [rbp+0x1398], rax
    if (rsi == 0) goto L_bbc0068;              // test rsi,rsi ; je L_bbc0068
    if (rsi >= 0xAAAAAAAAAAAAAABull) {         // cmp rsi,0xAAAAAAAAAAAAAAB ; jae exit
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC815B);
        return;
    }
    r8 = rsi * 0x18;                           // lea rax,[rsi*8] ; lea r8,[rax+rax*2]
    rax = rd64(s, 0x1398);                    // mov rax,[rbp+0x1398]
    rcx = ld64(rax);                           // mov rcx,[rax]  (allocator object pointer)
    r9 = 1;                                    // mov r9d,1
    rdx = reinterpret_cast<std::uintptr_t>(fb + 0xDF0); // lea rdx,[rbp+0xDF0]
    sub_a78940(reinterpret_cast<void*>(rcx), fb + 0xDF0, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbbbffd9..0xbbbfff5: new base, release old control
    rdi = rd64(s, 0xE00);                     // mov rdi,[rbp+0xE00]
    rax = rd64(s, 0xDF0);                     // mov rax,[rbp+0xDF0]
    rbx = rd64(s, 0xDF8);                     // mov rbx,[rbp+0xDF8]
    r13 = ld64(rax);                           // mov r13,[rax] (new allocation base)
    if (rbx != 0) release_shared(reinterpret_cast<void*>(rbx));         // test rbx,rbx ; je L_bbc0030 ; lock dec ... (slot0/slot1 inside first if)
L_bbc0030:
    rbx = r13 + rdi;                           // mov rbx,r13 ; add rbx,rdi  (cursor = base + offset)
    r14 = rbx + r8;                            // lea rax,[rsi+rsi*2] ; lea r14,[rbx+rax*8] (end)
    r8 = ld64(r15);                            // mov r8,[r15]
    goto L_bbc005f;
L_bbc0050:
    rax = ld64(r14);                           // mov rax,[r14]
    wr64(s, 0x1398, rax);                     // mov [rbp+0x1398], rax
    r14 = 0;                                   // xor r14d,r14d
    rbx = 0;                                   // xor ebx,ebx
L_bbc005f:
    rdi = rd64(s, 0x1388);                    // mov rdi,[rbp+0x1388]
    goto L_bbc006d;
L_bbc0068:
    r14 = 0;                                   // xor r14d,r14d
    rbx = 0;                                   // xor ebx,ebx
L_bbc006d:
    rax = r15;                                 // mov rax,r15
    r15 = rbx;                                 // mov r15,rbx  (cursor = old base )
    wr64(s, 0x1368, rax);                     // mov [rbp+0x1368], rax (stop = end address)
    if (r8 != rax) goto L_bbc00a0;             // cmp r8,rax ; jne short L_bbc00a0
    goto L_bbc0380;                            // jmp L_bbc0380

    // // 0xbbc0090..0xbbc010b: gather walk over source node
L_bbc0090:
    r8 = ld64(r8);                             // mov r8,[r8] (next node)
    if (r8 == rd64(s, 0x1368)) goto L_bbc02a0;// cmp r8,[rbp+0x1368] ; je 0xBBC02A0
L_bbc00a0:
    rsi = ld64(r8 + 0x10);                     // mov rsi,[r8+0x10] (entry begin)
    r9 = ld64(r8 + 0x18);                      // mov r9,[r8+0x18] (entry end)
    if (rsi == r9) goto L_bbbfe90;             // cmp rsi,r9 ; je short L_bbc0090
    wr64(s, 0x1380, r8 + 0x28);               // lea rax,[r8+0x28] ; mov [rbp+0x1380], rax
    wr64(s, 0x13B0, r8);                      // mov [rbp+0x13B0], r8
    wr64(s, 0x1390, r9);                      // mov [rbp+0x1390], r9
    goto L_bbc010b;
L_bbc010b:
    rax = ld64(rsi);                           // mov rax,[rsi]
    rcx = ~(std::uint32_t)rax;                 // mov ecx,eax ; not ecx
    if ((rcx & 0x2407040u) != 0) goto L_bbc00ff;// test ecx,0x2407040 ; jne short L_bbc00ff
    if ((rax & 1u) == 0) goto L_bbc00d0;       // test al,1 ; je short L_bbc00d0
    if (rd64(s, 0x240) == rd64(s, 0x248)) goto L_bbc00d0; // cmp [rdi+0x240],[rdi+0x248] ; je L_bbc00d0
    {
        std::uintptr_t r10 = ld64(r8 + 0x8B0);            // mov rax,[r8+0x8B0]
        if (r10 == 0) goto L_bbc00d0;                     // test rax,rax ; je L_bbc00d0
        std::uint32_t idx = static_cast<std::uint32_t>(ld16(rsi + 0x10)); // movzx r8d,word [rsi+0x10]
        std::uint32_t ch = static_cast<std::uint32_t>(ld16(r10 + idx * 2)); // movzx r8d,word [rax+r8*2]
        rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480( // 0xbbc0147 call 0xE93B480
            reinterpret_cast<wchar_t*>(rd64(s, 0x240)),
            reinterpret_cast<wchar_t*>(rd64(s, 0x248)),
            static_cast<wchar_t>(ch)));
        r9 = rd64(s, 0x1390);                             // mov r9,[rbp+0x1390] (callee clobbers)
        r8 = rd64(s, 0x13B0);                             // mov r8,[rbp+0x13B0]
        if (rax != rd64(s, 0x248)) goto L_bbc00d0;        // cmp rax,[rdi+0x248] ; jne L_bbc00d0
    }
    goto L_bbc00ff;                                        // jmp short L_bbc00ff
L_bbc00d0:
    r13 = static_cast<std::uint32_t>(ld16(ld64(r8 + 0x6A0) + ld16(rsi + 0x3C) * 2));
    // movzx eax,word [rsi+0x3C] ; mov rcx,[r8+0x6A0] ; movzx r13d,word [rcx+rax*2]
    if (r15 == r14) goto L_bbc0169;                        // cmp r15,r14 ; je 0xBBC0169
    st64(r15, r13);                                        // mov [r15], r13
    st64(r15 + 8, rsi);                                    // mov [r15+8], rsi
    st64(r15 + 0x10, rd64(s, 0x1380));                    // mov rax,[rbp+0x1380] ; mov [r15+0x10], rax
    r15 += 0x18;                                           // add r15,0x18
L_bbc00ff:
    rsi += 0xC8;                                           // add rsi,0xC8
    if (rsi == r9) goto L_bbc0090;                         // cmp rsi,r9 ; je short L_bbc0090
    goto L_bbc010b;                                        // jmp L_bbc010b

    // // 0xbbc0169..0xbbc0291: grow the destination buffer
L_bbc0169:
    r15 -= rbx;                                            // sub r15,rbx
    rax = (std::uintptr_t)((std::intptr_t)r15 >> 3);       // mov rax,r15 ; sar rax,3
    rcx = 0xAAAAAAAAAAAAAAABull;                           // mov rcx,0xAAAAAAAAAAAAAAAB
    rax *= rcx;                                            // imul rax,rcx
    rdi = rax + 1;                                         // lea rdi,[rax+1]
    r12 = rax;                                             // mov r12,rax
    r12 >>= 1;                                             // shr r12,1
    rdx = 0xAAAAAAAAAAAAAAAull;                            // mov rdx,0xAAAAAAAAAAAAAAA
    rcx = rdx;                                             // mov rcx,rdx
    rcx -= r12;                                            // sub rcx,r12
    r12 += rax;                                            // add r12,rax
    if (r12 <= rdi) r12 = rdi;                            // cmp r12,rdi ; cmovbe r12,rdi
    if (rax > rcx) r12 = rdx;                              // cmp rax,rcx ; cmova r12,rdx
    r8 = r12 * 0x18;                                       // lea rax,[r12*8] ; lea r8,[rax+rax*2]
    rax = rd64(s, 0x1398);                                // mov rax,[rbp+0x1398]
    rcx = ld64(rax);                                       // mov rcx,[rax]
    r9 = 1;                                                // mov r9d,1
    rdx = reinterpret_cast<std::uintptr_t>(fb + 0xDF0);    // lea rdx,[rbp+0xDF0]
    sub_a78940(reinterpret_cast<void*>(rcx), fb + 0xDF0, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0xbbc01cf call 0xA78940
    wr64(s, 0x13A0, rbx);                                  // mov [rbp+0x13A0], rbx
    rcx = rd64(s, 0xE00);                                 // mov rcx,[rbp+0xE00]
    rax = rd64(s, 0xDF0);                                 // mov rax,[rbp+0xDF0]
    r14 = rd64(s, 0xDF8);                                 // mov r14,[rbp+0xDF8]
    rbx = ld64(rax);                                       // mov rbx,[rax]
    if (r14 != 0) release_shared(reinterpret_cast<void*>(r14));                      // test r14,r14 ; je L_bbc023b ; lock dec ...
L_bbc023b:
    rbx += rcx;                                            // add rbx,rcx
    st64(r15 + rbx, r13);                                  // mov [r15+rbx],r13
    st64(r15 + rbx + 8, rsi);                              // mov [r15+rbx+8],rsi
    st64(r15 + rbx + 0x10, rd64(s, 0x1380));              // mov rax,[rbp+0x1380] ; mov [r15+rbx+0x10],rax
    rcx = rbx;                                             // mov rcx,rbx
    rdx = rd64(s, 0x13A0);                                // mov rdx,[rbp+0x13A0]
    r8 = r15;                                              // mov r8,r15
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), (std::uint64_t)r8); // 0xbbc0260 call 0xEEC6DE0
    rax = (rdi + rdi * 2);                                // lea rax,[rdi+rdi*2]
    r15 = rbx + rax * 8;                                   // lea r15,[rbx+rax*8]
    rax = (r12 + r12 * 2);                                // lea rax,[r12+r12*2]
    r14 = rbx + rax * 8;                                   // lea r14,[rbx+rax*8]
    r12 = rd64(s, 0x13A8);                               // mov r12,[rbp+0x13A8]
    rdi = rd64(s, 0x1388);                               // mov rdi,[rbp+0x1388]
    r8 = rd64(s, 0x13B0);                                // mov r8,[rbp+0x13B0]
    r9 = rd64(s, 0x1390);                                // mov r9,[rbp+0x1390]
    goto L_bbc00ff;                                        // jmp 0xBBC00FF

    // // 0xbbc02a0..0xbbc0398: sort the gathered batch, then re-allocate
L_bbc02a0:
    if (rbx == r15) goto L_bbc0380;                        // cmp rbx,r15 ; je 0xBBC0380
    r14 = r15 - rbx;                                      // mov r14,r15 ; sub r14,rbx
    rcx = rbx;                                             // mov rcx,rbx
    rbx = (std::uintptr_t)((std::intptr_t)r14 >> 3);       // mov rbx,r14 ; sar rbx,3
    rax = 0xAAAAAAAAAAAAAAABull;                           // mov rax,0xAAAAAAAAAAAAAAAB
    rbx *= rax;                                            // imul rbx,rax
    r13 = rcx;                                             // mov r13,rcx
    rdx = r15;                                             // mov rdx,r15
    r8 = rbx;                                              // mov r8,rbx
    native::helpers::sub_5689800(                          // 0xbbc02d0 call 0x5689800
        reinterpret_cast<native::helpers::SortElement*>(rcx),
        reinterpret_cast<native::helpers::SortElement*>(rdx),
        (std::int64_t)r8);
    rax = 0xAAAAAAAAAAAAAABull;                            // mov rax,0xAAAAAAAAAAAAAAB
    if (rbx >= rax) {                                      // cmp rbx,rax ; jae exit
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC8161);
        return;
    }
    rax = rd64(s, 0x1398);                                // mov rax,[rbp+0x1398]
    rcx = ld64(rax);                                       // mov rcx,[rax]
    r9 = 1;                                                // mov r9d,1
    rdx = reinterpret_cast<std::uintptr_t>(fb + 0xDF0);    // lea rdx,[rbp+0xDF0]
    r8 = r14;                                              // mov r8,r14
    sub_a78940(reinterpret_cast<void*>(rcx), fb + 0xDF0, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0xbbc0303 call 0xA78940
    rsi = rd64(s, 0xE00);                                 // mov rsi,[rbp+0xE00]
    rax = rd64(s, 0xDF0);                                 // mov rax,[rbp+0xDF0]
    rbx = rd64(s, 0xDF8);                                 // mov rbx,[rbp+0xDF8]
    r15 = ld64(rax);                                       // mov r15,[rax]
    if (rbx != 0) release_shared(reinterpret_cast<void*>(rbx));                      // test rbx,rbx ; je L_bbc0360 ; lock dec ...
L_bbc0360:
    rbx = r15 + rsi;                                       // mov rbx,r15 ; add rbx,rsi
    rsi = rbx + r14;                                       // lea rsi,[rbx+r14]
    rcx = rbx;                                             // mov rcx,rbx
    rdx = r13;                                             // mov rdx,r13
    r8 = r14;                                              // mov r8,r14
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), (std::uint64_t)r8); // 0xbbc0373 call 0xEEC6DE0
    goto L_bbc0384;                                        // jmp short L_bbc0384
L_bbc0380:
    rbx = 0;                                               // xor ebx,ebx
    rsi = 0;                                               // xor esi,esi
L_bbc0384:
    rax = rsi - rbx;                                       // mov rax,rsi ; sub rax,rbx
    wr64(s, 0x1390, rax);                                 // mov [rbp+0x1390],rax
    rcx = (std::uintptr_t)((std::intptr_t)rax >> 3);       // mov rcx,rax ; sar rcx,3
    rax = 0xAAAAAAAAAAAAAAABull;                           // mov rax,0xAAAAAAAAAAAAAAAB
    rcx *= rax;                                            // imul rcx,rax
    wr64(s, 0x1350, rcx);                                 // mov [rbp+0x1350],rcx
    rax = rdi + 0x198;                                    // lea rax,[rdi+0x198]
    wr64(s, 0x1370, rax);                                 // mov [rbp+0x1370],rax
    rax = rdi + 0x22C;                                    // lea rax,[rdi+0x22C]
    wr64(s, 0x1368, rax);                                 // mov [rbp+0x1368],rax
    wr64(s, 0x13A0, rbx);                                 // mov [rbp+0x13A0],rbx
    wr64(s, 0x1358, rsi);                                 // mov [rbp+0x1358],rsi
    goto L_bbc03f4;                                        // jmp short L_bbc03f4

    // // 0xbbc03e0..0xbbc0595: batch loop body
L_bbc03e0:
    rax = r15 + r15 * 2;                                  // lea rax,[r15+r15*2]
    rbx = rbx + rax * 8;                                  // lea rbx,[rbx+rax*8]
    b_dtor670(reinterpret_cast<void*>(fb + 0x670));        // 0xbbc03ef call 0x655CEA0
L_bbc03f4:
    if (rbx == rsi) goto L_bbbfe20;                        // cmp rbx,rsi ; je 0xBBBFE20
    r15 = rsi - rbx;                                      // mov r15,rsi ; sub r15,rbx
    r15 = (std::uintptr_t)((std::intptr_t)r15 >> 3);      // sar r15,3
    rax = 0xAAAAAAAAAAAAAAABull;                           // mov rax,0xAAAAAAAAAAAAAAAB
    r15 *= rax;                                            // imul r15,rax
    if (r15 >= 0x200) r15 = 0x200;                        // cmp r15,0x200 ; mov eax,0x200 ; cmovae r15,rax
    rcx = rd64(s, 0x1388);                               // mov rcx,[rbp+0x1388]
    wr64(s, 0x670, ld64(rcx + 0x258));                   // mov rax,[rcx+0x258] ; mov [rbp+0x670],rax
    rdi = reinterpret_cast<std::uintptr_t>(fb + 0x678);                                     // lea rdi,[rbp+0x678]
    zero16(fb, 0x678);                                    // movups [rdi],xmm6
    {
        std::uintptr_t rax2 = ld64(rcx + 0x268);          // mov rax,[rcx+0x268]
        if (rax2 != 0) {                                   // test rax,rax ; je L_bbc0470
            ++*reinterpret_cast<std::uint32_t*>(rax2 + 8); // lock inc dword ptr [rax+8]
            rax2 = ld64(rcx + 0x268);                      // mov rax,[rcx+0x268]
        }
        r12 = rd64(s, 0x13A0);                           // mov r12,[rbp+0x13A0]
        rcx = ld64(rcx + 0x260);                          // mov rcx,[rcx+0x260]
        wr64(s, 0x678, rcx);                             // mov [rbp+0x678],rcx
        wr64(s, 0x680, rax2);                            // mov [rbp+0x680],rax
    }
    zero16(fb, 0x688);                                    // movups [rdi+0x10],xmm6
    wr64(s, 0x698, 0);                                   // mov qword ptr [rdi+0x20],0
    wr8 (s, 0x6A0, 1);                                   // mov byte ptr [rbp+0x6A0],1
    wr8 (s, 0x6D0, 0);                                   // mov byte ptr [rbp+0x6D0],0
    wr64(s, 0x6A8, rd64(s, 0x1360));                    // mov rax,[rbp+0x1360] ; mov [rbp+0x6A8],rax
    wr64(s, 0x6B0, rd64(s, 0x1398));                    // mov rax,[rbp+0x1398] ; mov [rbp+0x6B0],rax
    zero16(fb, 0x6B8);                                    // movups [rdi+0x40],xmm6
    wr64(s, 0x6C8, 0);                                  // mov qword ptr [rdi+0x50],0
    if (rsi == r12) goto L_bbc0595;                       // cmp rsi,r12 ; je 0xBBC0595
    {
        rax = 0xAAAAAAAAAAAAAABull;                       // mov rax,0xAAAAAAAAAAAAAAB
        if (rd64(s, 0x1350) >= rax) {                   // cmp [rbp+0x1350],rax ; jae exit
            sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC8066);
            return;
        }
        rax = rd64(s, 0x1398);                           // mov rax,[rbp+0x1398]
        rcx = ld64(rax);                                  // mov rcx,[rax]
        r9 = 1;                                           // mov r9d,1
        rdx = reinterpret_cast<std::uintptr_t>(fb + 0xDF0); // lea rdx,[rbp+0xDF0]
        r8 = rd64(s, 0x1390);                            // mov r8,[rbp+0x1390]
        sub_a78940(reinterpret_cast<void*>(rcx), fb + 0xDF0, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0xbbc050e call 0xA78940
        rsi = rd64(s, 0xE00);                            // mov rsi,[rbp+0xE00]
        rax = rd64(s, 0xDF0);                            // mov rax,[rbp+0xDF0]
        r14 = rd64(s, 0xDF8);                            // mov r14,[rbp+0xDF8]
        rbx = ld64(rax);                                  // mov rbx,[rax]
        if (r14 != 0) release_shared(reinterpret_cast<void*>(r14));                // test r14,r14 ; je L_bbc0560 ; lock dec ...
L_bbc0560:
        rbx += rsi;                                       // add rbx,rsi
        wr64(s, 0x6B8, rbx);                             // mov [rbp+0x6B8],rbx
        wr64(s, 0x6C0, rbx);                             // mov [rbp+0x6C0],rbx
        r8 = rd64(s, 0x1390);                            // mov r8,[rbp+0x1390]
        rsi = rbx + r8;                                   // lea rsi,[rbx+r8]
        wr64(s, 0x6C8, rsi);                             // mov [rbp+0x6C8],rsi
        rcx = rbx;                                        // mov rcx,rbx
        rdx = r12;                                        // mov rdx,r12
        native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), (std::uint64_t)r8); // 0xbbc0589 call 0xEEC6DE0
        wr64(s, 0x6C0, rsi);                             // mov [rbp+0x6C0],rsi
    }
L_bbc0595:
    rax = rd64(s, 0x1380) - r12;                        // mov rax,[rbp+0x1380] ; sub rax,r12
    rax = (std::uintptr_t)((std::intptr_t)rax >> 3);      // sar rax,3
    rcx = 0xAAAAAAAAAAAAAAABull;                          // mov rcx,0xAAAAAAAAAAAAAAAB
    rax *= rcx;                                           // imul rax,rcx
    wr8 (s, 0x6D0, 1);                                   // mov byte ptr [rbp+0x6D0],1
    wr64(s, 0x6D8, rax);                                 // mov [rbp+0x6D8],rax
    rcx = rd64(s, 0x1388);                               // mov rcx,[rbp+0x1388]
    cp16p(fb, 0x6E8, rcx + 0x118);                       // movups [rbp+0x6E8], [rcx+0x118]
    cp16p(fb, 0x6F8, rcx + 0x128);
    cp16p(fb, 0x708, rcx + 0x138);
    cp16p(fb, 0x718, rcx + 0x148);
    cp16p(fb, 0x728, rcx + 0x158);
    cp16p(fb, 0x738, rcx + 0x168);
    cp16p(fb, 0x748, rcx + 0x178);
    cp16p(fb, 0x758, rcx + 0x188);
    rdx = rd64(s, 0x1370);                              // mov rdx,[rbp+0x1370]
    eax = ld32(rdx + 0x10);                               // mov eax,[rdx+0x10]
    wr32(s, 0x778, eax);                                 // mov [rdi+0x100],eax  (rdi=fb+0x678 => fb+0x778)
    cp16p(fb, 0x768, rdx);                                // movups [rdi+0xF0], [rdx]
    cp16p(fb, 0x77C, rcx + 0x1AC);
    cp16p(fb, 0x78C, rcx + 0x1BC);
    cp16p(fb, 0x79C, rcx + 0x1CC);
    cp16p(fb, 0x7AC, rcx + 0x1DC);
    cp16p(fb, 0x7BC, rcx + 0x1EC);
    cp16p(fb, 0x7CC, rcx + 0x1FC);
    cp16p(fb, 0x7DC, rcx + 0x20C);
    cp16p(fb, 0x7EC, rcx + 0x21C);
    rax = rd64(s, 0x1368);                              // mov rax,[rbp+0x1368]
    cp16p(fb, 0x7FC, rax);                               // movups [rdi+0x184], [rax]
    wr8 (s, 0x884, 0);                                  // mov byte ptr [rbp+0x884],0
    if (rd8(s, 0x118) != 1) goto L_bbc076d;             // cmp byte ptr [rbp+0x118],1 ; jne 0xBBC076D
    // copy from rbp+0xA0 block
    rax = reinterpret_cast<std::uintptr_t>(fb + 0xA0);                                     // lea rax,[rbp+0xA0]
    cp16p(fb, 0x81C, rax + 0x10);                        // movups [rdi+0x1A4], [rax+0x10]
    cp16p(fb, 0x80C, rax);                                // movups [rdi+0x194], [rax]
    wr8 (s, 0x840, 0);                                  // mov byte ptr [rbp+0x840],0
    if (rd8(s, 0xD4) == 1) {                            // cmp byte ptr [rbp+0xD4],1 ; jne L_bbc0733
        wr8 (s, 0x82C, rd8(s, 0xC0));                  // movzx eax,byte [rbp+0xC0]; mov [rbp+0x82C],al
        cp16f(fb, 0x830, 0xC4);                          // movups xmm0,[rbp+0xC4]; movaps [rbp+0x830],xmm0
        wr8 (s, 0x840, 1);                              // mov byte ptr [rbp+0x840],1
    }
    // L_bbc0733
    rax = reinterpret_cast<std::uintptr_t>(fb + 0xA0);                                     // lea rax,[rbp+0xA0]
    cp16p(fb, 0x844, rax + 0x38);                        // movups [rdi+0x1CC], [rax+0x38] (order reversed)
    cp16p(fb, 0x854, rax + 0x48);
    cp16p(fb, 0x864, rax + 0x58);
    cp16p(fb, 0x872, rax + 0x66);
    // store order: [0x1FA],[0x1EC],[0x1DC],[0x1CC] from xmm3,xmm2,xmm1,xmm0
    {
        std::memcpy(fb + 0x844, fb + 0xA0 + 0x38, 16);  // already done above; ensure reverse is handled by re-ordering
    }
    wr8 (s, 0x884, 1);                                  // mov byte ptr [rbp+0x884],1
L_bbc076d:
    rax = rd64(s, 0x6D8) + r15;                         // mov rax,[rbp+0x6D8] ; add rax,r15
    wr64(s, 0x6E0, rax);                                 // mov [rbp+0x6E0],rax
    r12 = rd64(s, 0x12F0);                              // mov r12,[rbp+0x12F0]
    if (rd64(s, 0x12F8) < 0x10) {                      // cmp qword ptr [rbp+0x12F8],0x10 ; jb short
        r14 = reinterpret_cast<std::uintptr_t>(fb + 0x12E0); // lea r14,[rbp+0x12E0]
    } else {
        r14 = rd64(s, 0x12E0);                          // mov r14,[rbp+0x12E0]
    }
    zero16(fb, 0xD20);                                    // movaps [rbp+0xD20],xmm6
    wr64(s, 0xD30, 0);                                  // mov qword ptr [rbp+0xD30],0
    wr64(s, 0xD38, 0xF);                                 // mov qword ptr [rbp+0xD38],0xF
    if (r12 == 0) {                                      // test r12,r12 ; je 0xBBC8019
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC8019);
        return;
    }
    zero16(fb, 0x340);                                    // movaps [rbp+0x340],xmm6
    if ((std::intptr_t)r12 < 0) {                        // js 0xBBC8044
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC8044);
        return;
    }

    // // 0xbbc07d0..0xbbc085a: allocator call + cold entry points
    rsi = 0xF;                                            // mov esi,0xF
    rbx = reinterpret_cast<std::uintptr_t>(fb + 0x340);                                     // lea rbx,[rbp+0x340]
    if (r12 < 0x10) goto L_bbc0861;                       // cmp r12,0x10 ; jb short
    rdx = r12 | 0xF;                                      // mov rdx,r12 ; or rdx,0xF
    rsi = 0x16;                                           // mov esi,0x16
    if (rdx >= 0x17) rsi = rdx;                           // cmp rdx,0x17 ; mov esi,0x16 ; cmovae rsi,rdx
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);    // mov rcx,[0x1233E1A8]
    rax = ld64(rcx);                                      // mov rax,[rcx]
    rax = ld64(rax + 8);                                 // mov rax,[rax+8]
    if (rdx < 0xFFF) goto L_bbc0840;                       // cmp rdx,0xFFF ; jb short
    r13 = rsi + 0x28;                                    // lea r13,[rsi+0x28]
    rdx = r13;                                            // mov rdx,r13
    rbx = reinterpret_cast<std::uintptr_t>(vcall1r(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))); // 0xbbc0814 call qword ptr [0xF99FFA0]
    if (rbx == 0) {                                       // test rax,rax ; je 0xBBC156E
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC156E);
        return;
    }
L_bbc0827:
    rax = rbx;                                            // mov rax,rbx
    rbx += 0x27;                                          // add rbx,0x27
    rbx &= ~0x1FULL;                                      // and rbx,0xFFFFFFFFFFFFFFE0
    st64(rbx - 8, rax);                                   // mov [rbx-8],rax
    goto L_bbc085a;                                       // jmp short 0xBBC085A
L_bbc0840:
    r13 = rsi + 1;                                        // lea r13,[rsi+1]
    rdx = r13;                                            // mov rdx,r13
    rbx = reinterpret_cast<std::uintptr_t>(vcall1r(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))); // 0xbbc0847 call qword ptr [0xF99FFA0]
    if (rbx == 0) {                                       // test rax,rax ; je 0xBBC157C
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC157C);
        return;
    }
L_bbc085a:
    wr64(s, 0x340, rbx);                                // mov [rbp+0x340],rbx
L_bbc0861:
    wr64(s, 0x350, r12);                                // mov [rbp+0x350],r12
    wr64(s, 0x358, rsi);                                // mov [rbp+0x358],rsi
    rcx = rbx;                                            // mov rcx,rbx
    rdx = r14;                                            // mov rdx,r14
    r8 = r12;                                             // mov r8,r12
    native::helpers::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), (std::size_t)r8); // 0xbbc0878 call 0xEEC6EC0
    st8(rbx + r12, 0);                                   // mov byte ptr [rbx+r12],0
    rax = rd64(s, 0xD38);                               // mov rax,[rbp+0xD38]
    if (r12 == 0) goto L_bbc08e3;                         // not in asm; handled by earlier null exit
    {
        std::uintptr_t sz = rax + 1;                      // lea rdx,[rax+1]
        if (sz < 0x1000) {                                // cmp rdx,0x1000 ; jb short
            native::sub_e935700(rd64(s, 0xD20), sz);      // small path: free(p, size)
        } else {
            // large-block free
            std::uintptr_t p = rd64(s, 0xD20);          // mov rcx,[rbp+0xD20]
            std::uintptr_t h = ld64(p - 8);               // mov r8,[rcx-8]
            std::uintptr_t q = p - 8;                     // add rcx,0xFFFFFFFFFFFFFFF8
            q -= h;                                       // sub rcx,r8
            if (q >= 0x20) {                              // cmp rcx,0x20 ; jae exit
                sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC801E);
                return;
            }
            native::sub_e935700(h, sz + 0x27);            // free(h, size+0x27)
        }
    }
L_bbc08e3:
    // // 0xbbc08e3..0xbbc0b69: move the built objects into the destination
    {

        // movaps xmm0,[rbp+0x340]; movaps xmm1,[rbp+0x350]
        std::memcpy(fb + 0x1280, fb + 0x350, 16);
        std::memcpy(fb + 0x1270, fb + 0x340, 16);
        std::memcpy(fb + 0x980, fb + 0x340, 16);
        std::memcpy(fb + 0x990, fb + 0x350, 16);
        wr64(s, 0x1280, 0);                         // mov qword ptr [rbp+0x1280],0
        wr64(s, 0x1288, 0xF);                       // mov qword ptr [rbp+0x1288],0xF
        wr8 (s, 0x1270, 0);                         // mov byte ptr [rbp+0x1270],0
        cp16f(fb, 0x9A0, 0x670);          // movaps [rbp+0x9A0], [rbp+0x670]
        wr64(s, 0x9B0, rd64(s, 0x680));          // mov rax,[rbp+0x680] ; mov [rbp+0x9B0],rax
        zero16(fb, 0x678);                           // movups [rdi],xmm6  (rdi=fb+0x678)
        zero16(fb, 0x9B8);                           // movups [rbx+0x18],xmm6 (rbx=fb+0x9A0)
        wr64(s, 0x9C8, 0);                          // mov qword ptr [rbx+0x28],0
    }
    // // 0xbbc0946..0xbbc0b69: build the destination object from the saved pieces
    {
        std::uint8_t eax = rd8(s, 0x6A0);                // movzx eax,byte ptr [rbp+0x6A0]
        std::uint8_t ecx = rd8(s, 0x6D0);                // movzx ecx,byte ptr [rbp+0x6D0]
        wr8 (s, 0x9D0, eax);                             // mov [rbp+0x9D0],al
        wr8 (s, 0xA00, 0);                               // mov byte ptr [rbp+0xA00],0
        if (ecx == 1) {                                    // cmp cl,1 ; jne short 0xBBC09B8
            std::uintptr_t rax2 = rd64(s, 0x6C8);       // mov rax,[rbp+0x6C8]
            wr64(s, 0x6C8, 0);                           // mov qword ptr [rbp+0x6C8],0
            cp16f(fb, 0x9D8, 0x6A8);                      // movups [rbp+0x9D8], [rbp+0x6A8]
            zero16(fb, 0x6B8);                            // movups [rbp+0x6B8], xmm6
            cp16f(fb, 0x9E8, 0x6B8);                      // movups [rbp+0x9E8], [rbp+0x6B8]  (stale zero)
            wr64(s, 0x9F8, rax2);                        // mov [rbp+0x9F8],rax
            wr8 (s, 0xA00, 1);                          // mov byte ptr [rbp+0xA00],1
        }
    }
    cp16f(fb, 0xA08, 0x6D8);                             // movups [rbx+0x68], [rdi+0x60]  (rbx=fb+0x9A0, rdi=fb+0x678)
    // 8 copies 0x6E8..0x758 -> 0xA18..0xA88
    cp16f(fb, 0xA18, 0x6E8);
    cp16f(fb, 0xA28, 0x6F8);
    cp16f(fb, 0xA38, 0x708);
    cp16f(fb, 0xA48, 0x718);
    cp16f(fb, 0xA58, 0x728);
    cp16f(fb, 0xA68, 0x738);
    cp16f(fb, 0xA78, 0x748);
    cp16f(fb, 0xA88, 0x758);
    {
        std::uint32_t eax = ld32(reinterpret_cast<std::uintptr_t>(fb + 0x778));            // mov eax,[rdi+0x100]
        wr32(s, 0xAA8, eax);                             // mov [rbx+0x108],eax
        cp16f(fb, 0xAA0, 0x768);                          // movups [rbx+0xF8], [rdi+0xF0]
    }
    // 8 copies 0x77C..0x7EC -> 0xAAC..0xB1C
    cp16f(fb, 0xAAC, 0x77C);
    cp16f(fb, 0xABC, 0x78C);
    cp16f(fb, 0xACC, 0x79C);
    cp16f(fb, 0xADC, 0x7AC);
    cp16f(fb, 0xAEC, 0x7BC);
    cp16f(fb, 0xAFC, 0x7CC);
    cp16f(fb, 0xB0C, 0x7DC);
    cp16f(fb, 0xB1C, 0x7EC);
    cp16f(fb, 0xB2C, 0x7FC);                            // movups [rbx+0x18C], [rdi+0x184]
    wr8 (s, 0xBB4, 0);                                  // mov byte ptr [rbp+0xBB4],0
    if (rd8(s, 0x884) == 1) {                          // cmp byte ptr [rbp+0x884],1 ; jne 0xBBC0B69
        cp16f(fb, 0xB3C, 0x80C);                        // movups [rbx+0x19C], [rdi+0x194]
        cp16f(fb, 0xB4C, 0x81C);                        // movups [rbx+0x1AC], [rdi+0x1A4]
        wr8 (s, 0xB70, 0);                             // mov byte ptr [rbp+0xB70],0
        if (rd8(s, 0x840) == 1) {                      // cmp byte ptr [rbp+0x840],1 ; jne short 0xBBC0B2A
            wr8 (s, 0xB5C, rd8(s, 0x82C));            // movzx eax,byte [rbp+0x82C]; mov [rbp+0xB5C],al
            cp16f(fb, 0xB60, 0x830);                    // movaps [rbp+0xB60], [rbp+0x830]
            wr8 (s, 0xB70, 1);                         // mov byte ptr [rbp+0xB70],1
        }
        // L_bbc0b2a
        cp16f(fb, 0xB74, 0x844);                        // movups [rbx+0x1D4], [rdi+0x1CC]
        cp16f(fb, 0xB84, 0x854);                        // movups [rbx+0x1E4], [rdi+0x1DC]
        cp16f(fb, 0xB94, 0x864);                        // movups [rbx+0x1F4], [rdi+0x1EC]
        cp16f(fb, 0xBA2, 0x872);                        // movups [rbx+0x202], [rdi+0x1FA]
        wr8 (s, 0xBB4, 1);                             // mov byte ptr [rbp+0xBB4],1
    }

    // // 0xbbc0b69..0xbbc0b98: local interface object + string assign
    wr64(s, 0xBB8, native::imageBase() + 0xF4407F0);   // lea rax,[0xF4407F0] ; mov [rbp+0xBB8],rax
    rdi = reinterpret_cast<std::uintptr_t>(fb + 0xBB8);                                   // lea rdi,[rbp+0xBB8]
    wr64(s, 0xBF0, rdi);                               // mov [rbp+0xBF0],rdi
    b_str11E0(reinterpret_cast<void*>(fb + 0x11E0), reinterpret_cast<void*>(fb + 0x12E0)); // 0xbbc0b93 call 0x76A8A0

    // // 0xbbc0b98..0xbbc0bf6: move string result into the 0xD20 triple
    rax = rd64(s, 0x11E0);
    rcx = rd64(s, 0x11E8);
    rdx = rd64(s, 0x1200);
    wr64(s, 0x1200, 0xF);
    wr8 (s, 0x11E8, 0);
    wr64(s, 0xD48, 0);
    wr64(s, 0xD28, rcx);
    wr64(s, 0xD20, rax);
    wr64(s, 0xD38, 0);
    wr64(s, 0xD40, 0xF);
    wr8 (s, 0xD28, 0);

    // // 0xbbc0bf6..0xbbc0c86: copy from arg7/arg9/arg8 into the 0x370 object
    r9 = rd64(s, 0x1460);                              // mov r9,[rbp+0x1460]
    r8 = ld64(r9 + 0x20);                              // mov r8,[r9+0x20]
    wr64(s, 0x370 + 0x20, r8);                        // mov [r14+0x20],r8  (r14=fb+0x370)
    cp16p(fb, 0x370 + 0x10, r9 + 0x10);                // movups [r14+0x10], [r9+0x10]
    cp16p(fb, 0x370, r9);                              // movups [r14], [r9]
    r8 = rd64(s, 0x1470);                             // mov r8,[rbp+0x1470]
    cp16p(fb, 0x370 + 0x28, r8);                       // movups [r14+0x28], [r8]
    r9 = rd64(s, 0x1468);                             // mov r9,[rbp+0x1468]
    r8 = ld64(r9 + 0x10);                              // mov r8,[r9+0x10]
    wr64(s, 0x370 + 0x48, r8);                        // mov [r14+0x48],r8
    cp16p(fb, 0x370 + 0x38, r9);                       // movups [r14+0x38], [r9]
    wr64(s, 0x368, 0);                                // mov qword ptr [rbp+0x368],0
    wr64(s, 0x348, rcx);                              // mov [rbp+0x348],rcx
    {
        std::memcpy(fb + 0x350, fb + 0x11F0, 16);      // movups xmm0,[rbp+0x11F0]; movups [rbp+0x350],xmm0
        rcx = rd64(s, 0x11F0);                        // mov rcx,[rbp+0x11F0]
        wr64(s, 0x11F8, 0);                           // mov qword ptr [rbp+0x11F8],0
        wr64(s, 0xD30, rcx);                          // mov [rbp+0xD30],rcx
        wr64(s, 0x340, rax);                          // mov [rbp+0x340],rax
        wr64(s, 0x360, rdx);                          // mov [rbp+0x360],rdx
    }

    // // 0xbbc0c86..0xbbc0d51: spill the saved object into the 0xDF0/0xE10 slots
    {
        std::memcpy(fb + 0xDF0, fb + 0x980, 16);      // movaps [rbp+0xDF0], [rbp+0x980]
        std::memcpy(fb + 0xE00, fb + 0x990, 16);      // movaps [rbp+0xE00], [rbp+0x990]
        wr64(s, 0x990, 0);                           // mov qword ptr [rbp+0x990],0
        wr64(s, 0x998, 0xF);                         // mov qword ptr [rbp+0x998],0xF
        wr8 (s, 0x980, 0);                           // mov byte ptr [rbp+0x980],0
        std::memcpy(fb + 0xE10, fb + 0x9A0, 16);      // movaps [rbp+0xE10], [rbp+0x9A0]
        wr64(s, 0xE20, rd64(s, 0x9B0));            // mov [rbp+0xE20], [rbp+0x9B0]
        zero16(fb, 0x9B8);                            // movups [rbx+8],xmm6  (rbx=fb+0x9A0)
        zero16(fb, 0xE28);                            // movups [r12+0x18],xmm6 (r12=fb+0xE10)
        wr64(s, 0xE38, 0);                           // mov qword ptr [r12+0x28],0
        std::uint8_t eax = rd8(s, 0x9D0);            // movzx eax,byte [rbp+0x9D0]
        std::uint8_t ecx = rd8(s, 0xA00);            // movzx ecx,byte [rbp+0xA00]
        wr8 (s, 0xE40, eax);                         // mov [rbp+0xE40],al
        wr8 (s, 0xE70, 0);                           // mov byte ptr [rbp+0xE70],0
        if (ecx == 1) {                                // cmp cl,1 ; jne short 0xBBC0D51
            std::uintptr_t rax2 = rd64(s, 0x9F8);   // mov rax,[rbp+0x9F8]
            wr64(s, 0x9F8, 0);                       // mov qword ptr [rbp+0x9F8],0
            std::memcpy(fb + 0xE48, fb + 0x9D8, 16);  // movups [rbp+0xE48], [rbp+0x9D8]
            zero16(fb, 0x9E8);                        // movups [rbp+0x9E8], xmm6
            std::memcpy(fb + 0xE58, fb + 0x9E8, 16);  // movups [rbp+0xE58], [rbp+0x9E8] (zero)
            wr64(s, 0xE68, rax2);                    // mov [rbp+0xE68],rax
            wr8 (s, 0xE70, 1);                       // mov byte ptr [rbp+0xE70],1
        }
    }

    // // 0xbbc0d51..0xbbc0e69: copy the remaining saved fields into the 0xE10 object
    cp16f(fb, 0xE78, 0xA08);                         // movups [r12+0x68], [rbx+0x68]
    // 8 copies 0xA18..0xA88 -> 0xE88..0xEF8
    cp16f(fb, 0xE88, 0xA18);
    cp16f(fb, 0xE98, 0xA28);
    cp16f(fb, 0xEA8, 0xA38);
    cp16f(fb, 0xEB8, 0xA48);
    cp16f(fb, 0xEC8, 0xA58);
    cp16f(fb, 0xED8, 0xA68);
    cp16f(fb, 0xEE8, 0xA78);
    cp16f(fb, 0xEF8, 0xA88);
    {
        std::uint32_t eax = ld32(reinterpret_cast<std::uintptr_t>(fb + 0xAA8));        // mov eax,[rbx+0x108]
        wr32(s, 0xF18, eax);                        // mov [r12+0x108],eax
        cp16f(fb, 0xF08, 0xAA0);                     // movups [r12+0xF8], [rbx+0xF8]
    }
    // 8 copies 0xAAC..0xB1C -> 0xF1C..0xF8C
    cp16f(fb, 0xF1C, 0xAAC);
    cp16f(fb, 0xF2C, 0xABC);
    cp16f(fb, 0xF3C, 0xACC);
    cp16f(fb, 0xF4C, 0xADC);
    cp16f(fb, 0xF5C, 0xAEC);
    cp16f(fb, 0xF6C, 0xAFC);
    cp16f(fb, 0xF7C, 0xB0C);
    cp16f(fb, 0xF8C, 0xB1C);
    cp16f(fb, 0xFFC, 0xB2C);                         // movups [r12+0x18C], [rbx+0x18C]
    wr8 (s, 0x1024, 0);                             // mov byte ptr [rbp+0x1024],0
    if (rd8(s, 0xBB4) == 1) {                      // cmp byte ptr [rbp+0xBB4],1 ; jne 0xBBC0F16
        cp16f(fb, 0x100C, 0xB3C);                    // movups [r12+0x19C], [rbx+0x19C]
        cp16f(fb, 0x101C, 0xB4C);                    // movups [r12+0x1AC], [rbx+0x1AC]
        wr8 (s, 0xFE0, 0);                          // mov byte ptr [rbp+0xFE0],0
        if (rd8(s, 0xB70) == 1) {                   // cmp byte ptr [rbp+0xB70],1 ; jne short 0xBBC0ECF
            wr8 (s, 0xFCC, rd8(s, 0xB5C));         // movzx eax,byte [rbp+0xB5C]; mov [rbp+0xFCC],al
            cp16f(fb, 0xFD0, 0xB60);                 // movaps [rbp+0xFD0], [rbp+0xB60]
            wr8 (s, 0xFE0, 1);                      // mov byte ptr [rbp+0xFE0],1
        }
        // L_bbc0ecf
        cp16f(fb, 0xFD4, 0xB74);                    // movups [r12+0x1D4], [rbx+0x1D4]
        cp16f(fb, 0xFE4, 0xB84);                    // movups [r12+0x1E4], [rbx+0x1E4]
        cp16f(fb, 0xFF4, 0xB94);                    // movups [r12+0x1F4], [rbx+0x1F4]
        cp16f(fb, 0x1002, 0xBA2);                   // movups [r12+0x202], [rbx+0x202]
        wr8 (s, 0x1024, 1);                        // mov byte ptr [rbp+0x1024],1
    }

    // // 0xbbc0f16..0xbbc0f7a: final slot calls on the local object
L_bbc0f16:
    wr64(s, 0x1060, 0);                            // mov qword ptr [rbp+0x1060],0
    rcx = rd64(s, 0xBF0);                          // mov rcx,[rbp+0xBF0]
    if (rcx == 0) {                                  // test rcx,rcx ; je short 0xBBC0F85
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC0F85);
        return;
    }
    if (rcx != (std::uintptr_t)rdi) {               // cmp rcx,rdi ; je short 0xBBC0F40
        wr64(s, 0x1060, rcx);                      // mov [rbp+0x1060],rcx
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC0F7A);
        return;
    }
    // L_bbc0f40
    rax = reinterpret_cast<std::uintptr_t>(vcall1r(reinterpret_cast<void*>(rcx), fb + 0x1028)); // 0xbbc0f4e call qword ptr [0xF99FFA0]
    wr64(s, 0x1060, rax);                         // mov [rbp+0x1060],rax
    rcx = rd64(s, 0xBF0);                         // mov rcx,[rbp+0xBF0]
    if (rcx == 0) {                                 // test rcx,rcx ; je short 0xBBC0F85
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC0F85);
        return;
    }
    vcall4d(reinterpret_cast<void*>(rcx), rcx != (std::uintptr_t)rdi); // 0xbbc0f74 call qword ptr [0xF99FFA0]
    sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC0F7A);
    return;
}

LIFT_FN(sub_bbbfc50_chunk_c00, "sub_bbbfc50 chunk 0xbbbfc50..0xbbc0f7a", 0xbbbfc50, sub_bbbfc50_chunk_c00_step, nullptr);

} } // namespace native::helpers
