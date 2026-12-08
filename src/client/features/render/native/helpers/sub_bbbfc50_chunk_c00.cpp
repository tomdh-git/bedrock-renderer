// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50 chunk c00 0xbbbfc50..0xbbc0f7a
// CHUNK 0xbbbfc50..0xbbc0f7a
// Unit U-EX7.bbbfc50.c00 -- sub_bbbfc50 part 1/8 range 0xbbbfc50..0xbbc0f7a
// Static inline step function; live state in SubBbbfc50ChunkC00State
// (docs/functions/bbbfc50.md section 'Chunk state (unit c00)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbfc50_chunk_c00.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_e93b480.h"

#include <atomic>
#include <cstring>
#include <intrin.h>

// Verbatim calls from the disassembly of [0xbbbfc50, 0xbbc0f7a) (rdis
// `dis 0xbbbfc50 0x92a`), preprocessor-excluded; every call below has its quote.
#if 0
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
#endif

namespace native {
// Lift-set callee 0xbb66e20 has no header in this tree yet: 7 integer arguments
// (RCX, RDX, R8, R9, then [rsp+0x20], [rsp+0x28], [rsp+0x30]).
void sub_bb66e20(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t,
                 std::uint64_t, std::uint64_t, std::uint64_t);
} // namespace native

namespace native { namespace helpers {

static_assert(sizeof(SubBbbfc50ChunkC00State) == 0x70, "c00 state size");

// --- Frame and memory access ------------------------------------------------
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
static inline void cp16f(std::uint8_t* fb, std::ptrdiff_t d, std::ptrdiff_t s) {
    std::memcpy(fb + d, fb + s, 16);
}
static inline void cp16p(std::uint8_t* fb, std::ptrdiff_t d, std::uintptr_t s) {
    std::memcpy(fb + d, reinterpret_cast<const void*>(s), 16);
}
static inline void zero16p(std::uintptr_t p) { std::memset(reinterpret_cast<void*>(p), 0, 16); }

// --- Virtual dispatch through the object vtable ------------------------------
// The original loads the slot from *obj and calls the pointer in RAX (the
// 0xF99FFA0 call is only the compiler's indirect-call guard).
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

// Control-block release: the first dec gates the second dec (it lives inside
// the first if); the vtable is reloaded before each slot call.
static inline void release_shared(void* p) {
    if (p == nullptr) return;
    std::uint32_t* ref = reinterpret_cast<std::uint32_t*>(p);
    if (std::atomic_ref<std::uint32_t>(ref[2]).fetch_sub(1) != 1) return;
    vcall0(p);
    if (std::atomic_ref<std::uint32_t>(ref[3]).fetch_sub(1) != 1) return;
    vcall1(p);
}

static inline void leave(SubBbbfc50ChunkC00State* s, std::uintptr_t target) {
    s->nextRva = target;
}

// Sync registers back to state before an exit.
static inline void sync(SubBbbfc50ChunkC00State* s,
                        std::uintptr_t rbx, std::uintptr_t rsi, std::uintptr_t rdi,
                        std::uintptr_t r12, std::uintptr_t r13, std::uintptr_t r14, std::uintptr_t r15,
                        std::uintptr_t nextRva) {
    s->rbx = rbx; s->rsi = rsi; s->rdi = rdi;
    s->r12 = r12; s->r13 = r13; s->r14 = r14; s->r15 = r15;
    s->nextRva = nextRva;
}

// Boundary calls: game functions with no lifted symbol in this tree.
static const native::Boundary<void, std::uintptr_t> kChkstk{"sub_e9e7970"};
static const native::Boundary<void, void*> b_dtor670{"sub_655cea0"};
static const native::Boundary<void, void*, void*> b_str11E0{"sub_76a8a0"};

// ===== sub_bbbfc50 chunk c00 step function =====
// CHUNK 0xbbbfc50..0xbbc0f7a
// 0xbbbfc50  push rbp
// 0xbbc0f74  call qword ptr [0xF99FFA0]
void sub_bbbfc50_chunk_c00_step(SubBbbfc50ChunkC00State* s) {
    std::uint8_t* const fb = reinterpret_cast<std::uint8_t*>(s->rbp);
    std::uintptr_t rbx = s->rbx, rsi = s->rsi, rdi = s->rdi;
    std::uintptr_t r12 = s->r12, r13 = s->r13, r14 = s->r14, r15 = s->r15;

    // ---- Entry dispatch (in-range starts) ----
    // c01 leaves to 0xbbbfe20 and 0xbbc03e0; startRva==0 means 0xbbbfc50.
    if (s->startRva == kEntryLoopEntry)      goto L_bbbfe20;
    if (s->startRva == kEntryBatchTail)      goto L_bbc03e0;

    // // 0xbbbfc50..0xbbbfc7f: prologue (driver does pushes/sub rsp; we replicate xmm saves + 0x13B8)
    fr<XmmWord>(fb, kSavedXmm7) = s->xmm7;
    fr<XmmWord>(fb, kSavedXmm6) = s->xmm6;
    wr64(fb, 0x13B8, ~0ULL); // 0xFFFFFFFFFFFFFFFE
    // // 0xbbbfc8a..0xbbbfcc5: spill args + init (arg1..arg3 home slots live in frame)
    std::uintptr_t rdx = rd64(fb, 0x640);
    std::uintptr_t r8  = rd64(fb, 0x648);
    std::uintptr_t r9  = rd64(fb, 0x1268);
    wr64(fb, 0x1268, r9); // mov [rbp+0x1268], r9
    wr64(fb, 0x648,  r8); // mov [rbp+0x648],  r8
    wr64(fb, 0x640,  rdx); // mov [rbp+0x640],  rdx
    r12 = r12; // mov r12, rcx (arg0 kept in r12 by driver)
    std::uintptr_t rcx = rd64(fb, 0x1478); // mov rcx,[rbp+0x1478] (10th arg)

    // // 0xbbbfca2..0xbbbfcc5: zero inits
    wr64(fb, 0x2E8, 0);                     // mov [rbp+0x2E8], 0
    wr32(fb, 0x2F0, 0);                     // mov dword [rbp+0x2F0], 0
    wr8 (fb, 0x130, 0);                     // mov byte [rbp+0x130], 0
    wr8 (fb, 0x1C8, 0);                     // mov byte [rbp+0x1C8], 0

    // // 0xbbbfccc..0xbbbfd3c: arg10 conditional copies
    // cmp byte ptr [rcx+0x78],1 ; jne L_bbbfd43
    if (rd8(fb + rcx + 0x78) != 1) goto L_bbbfd43;
    cp16p(fb, 0x150, rcx);           // movups [rbp+0x150], [rcx]     (store order: 0x160 then 0x150 in asm)
    cp16p(fb, 0x160, rcx + 0x10);
    wr8 (fb, 0x184, 0);              // mov byte [rbp+0x184], 0
    if (rd8(fb + rcx + 0x34) != 1) goto L_bbbfd10; // note: asm falls through cmp/jne to loc_bbbfd10 at 0xbbbfd10 which is after the if-block; jne target IS 0xbbbfd10 so same code
    wr8 (fb, 0x170, rd8(fb + rcx + 0x20));
    cp16p(fb, 0x174, rcx + 0x24);
    wr8 (fb, 0x184, 1);
L_bbbfd10:
    cp16p(fb, 0x188, rcx + 0x38);
    cp16p(fb, 0x198, rcx + 0x48);
    cp16p(fb, 0x1A8, rcx + 0x58);
    cp16p(fb, 0x1B6, rcx + 0x66);
    wr8 (fb, 0x1C8, 1);              // mov byte [rbp+0x1C8], 1
L_bbbfd43:

    // // 0xbbbfd43..0xbbbfd91: arg5 home + sub_bb66e20 call + arg7 flag
    {
        std::uintptr_t rax = rd64(fb, 0x1450); // mov rax,[rbp+0x1450] (5th arg home)
        cp16p(fb, 0x2A0, rax);               // movups [rbp+0x2A0], [rax]
        // 0xbbbfd54..0xbbbfd8a: stack homes for the last 3 args + registers
        native::sub_bb66e20(fb - 0x30,              // rcx = &[rbp-0x30]  (out)
                            rd64(fb, 0x648),        // rdx = arg2
                            rd64(fb, 0x1268),       // r8  = arg3
                            fb + 0x2A0,             // r9  = &[rbp+0x2A0]
                            fb + 0x150,             // [rsp+0x20] = &[rbp+0x150]
                            fb + 0x120,             // [rsp+0x28] = &[rbp+0x120]
                            fb + 0x2E8);            // [rsp+0x30] = &[rbp+0x2E8]
    }
    // 0xbbbfd96..0xbbbfda8: arg7 flag gate
    {
        std::uintptr_t rax = rd64(fb, 0x1460); // mov rax,[rbp+0x1460] (7th arg home)
        wr64(fb, 0x13A8, r12);                 // mov [rbp+0x13A8], r12 (stored before the branch)
        if (rd8(fb + rax + 0x28) != 1) {       // cmp byte [rax+0x28],1 ; jne exit
            sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC15BB);
            return;
        }
    }
    // // 0xbbbfdae..0xbbbfdcd: global counter vs TLS slot check
    {
        std::uint32_t eax = native::gameData<std::uint32_t>(0x12ADF1E0);
        std::uint32_t ecx = native::gameData<std::uint32_t>(0x128767C8);
        std::uintptr_t tls = __readgsqword(0x58);
        std::uintptr_t tls_slot = tls + ecx * 8;
        if ((std::int32_t)eax > (std::int32_t)ld32(tls_slot + 4)) {
            sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC81E5);
            return;
        }
    }
    // // 0xbbbfdd3..0xbbbfe1e: xmm6 zero, Pass cookie, loop indices
    s->xmm6 = XmmWord{0, 0};                   // xorps xmm6,xmm6 (stays zero for rest of chunk)
    zero16(fb, 0x12E0);                        // movaps [rbp+0x12E0], xmm6
    wr64(fb, 0x12F0, 4);                       // mov qword [rbp+0x12F0], 4
    wr64(fb, 0x12F8, 0xF);                     // mov qword [rbp+0x12F8], 0xF
    wr32(fb, 0x12E0, 0x73736150u);             // mov dword [rbp+0x12E0], 'Pass'
    {
        std::uintptr_t rax = rd64(fb, 0x88);   // mov rax,[rbp+0x88]
        std::uintptr_t rcx = rd64(fb, 0x90);   // mov rcx,[rbp+0x90]
        wr64(fb, 0xDD8, rcx);                  // mov [rbp+0xDD8], rcx
        wr64(fb, 0x1260, r12 + 8);             // lea rcx,[r12+8] ; mov [rbp+0x1260], rcx
    }
    goto L_bbbfe2d;

    // // 0xbbbfe20..0xbbbfe84: outer element loop (next 0x290-sized object)
L_bbbfe20:
    rax = rd64(fb, 0x1388) + 0x290;
L_bbbfe2d:
    if (rax == rd64(fb, 0xDD8)) {              // cmp rax,[rbp+0xDD8] ; je exit
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC2B4B);
        return;
    }
    rsi = rd64(fb, 0x80);                      // mov rsi,[rbp+0x80]  (list base)
    wr64(fb, 0x1388, rax);                     // mov [rbp+0x1388], rax
    rax += 0x240;
    wr64(fb, 0x4C0, imageBase() + 0xF4407C0);  // lea rcx,[0xF4407C0] ; mov [rbp+0x4C0], rcx  (predicate vtable)
    wr64(fb, 0x4C8, rax);                      // mov [rbp+0x4C8], rax
    wr64(fb, 0x4F8, reinterpret_cast<std::uintptr_t>(fb + 0x4C0)); // lea rax,[rbp+0x4C0] ; mov [rbp+0x4F8], rax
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
        void* rcx = reinterpret_cast<void*>(rd64(fb, 0x4F8)); // mov rcx,[rbp+0x4F8]
        if (rcx == nullptr) goto L_bbbff1a;    // test rcx,rcx ; je L_bbbff1a
        wr64(fb, 0xDF0, rbx);                  // mov [rbp+0xDF0], rbx
        wr64(fb, 0xDF8, r15);                  // mov [rbp+0xDF8], r15
        if (!vcall2p(rcx, fb + 0xDF0)) goto L_bbbfeb0; // call slot2 ; test al,al ; je L_bbbfeb0
        rcx = reinterpret_cast<void*>(rd64(fb, 0x4F8)); // mov rcx,[rbp+0x4F8]
        if (rcx == nullptr) goto L_bbbff1a;    // test rcx,rcx ; je L_bbbff1a
        vcall4d(rcx, rcx != reinterpret_cast<void*>(fb + 0x4C0)); // cmp rcx,rdx ; setne dl ; call slot4
    }
    // // 0xbbbfeb0: advance node by 0xC8
L_bbbfeb0:
    rbx += 0xC8;                               // add rbx,0xC8
    if (rbx == r14) goto L_bbbfe90;            // cmp rbx,r14 ; je short L_bbbfe90
    goto L_bbbfebc;

    // // 0xbbbff1a: predicate-null target; count sub-list entries, then allocate
L_bbbff1a:
    r15 = rd64(fb, 0x80);                      // mov r15,[rbp+0x80] (list base)
    r8 = ld64(r15 + 0xA10);                    // mov r8,[r15+0xA10] (node list head)
    rax = ld64(r15 + 0xA78);                   // mov rax,[r15+0xA78]
    r14 = ld64(rax) + 0x40;                    // mov r14,[rax] ; add r14,0x40
    r15 += 0xA10;                              // add r15,0xA10 (node list end)
    wr64(fb, 0x1360, r14);                     // mov [rbp+0x1360], r14
    if (r8 == r15) goto L_bbc0050;             // cmp r8,r15 ; je L_bbc0050 (empty list)
    rax = r8;                                  // mov rax,r8
    rsi = 0;                                   // xor esi,esi
    rdx = 0x8F5C28F5C28F5C29ull;               // mov rdx, magic
    rdi = rd64(fb, 0x1388);                    // mov rdi,[rbp+0x1388] (current outer object)
L_bbbff70:
    rcx = ld64(rax + 0x18) - ld64(rax + 0x10); // mov rcx,[rax+0x18] ; sub rcx,[rax+0x10]
    rax = ld64(rax);                           // mov rax,[rax] (next node)
    rcx >>= 3;                                 // sar rcx,3
    rcx *= rdx;                                // imul rcx,rdx
    rsi += rcx;                                // add rsi,rcx
    if (rax != r15) goto L_bbbff70;            // cmp rax,r15 ; jne short L_bbbff70
    rax = ld64(r14);                           // mov rax,[r14]
    wr64(fb, 0x1398, rax);                     // mov [rbp+0x1398], rax
    if (rsi == 0) goto L_bbc0068;              // test rsi,rsi ; je L_bbc0068
    if (rsi >= 0xAAAAAAAAAAAAAABull) {         // cmp rsi,0xAAAAAAAAAAAAAAB ; jae exit
        sync(s, rbx, rsi, rdi, r12, r13, r14, r15, 0xBBC815B);
        return;
    }
    r8 = rsi * 0x18;                           // lea rax,[rsi*8] ; lea r8,[rax+rax*2]
    rax = rd64(fb, 0x1398);                    // mov rax,[rbp+0x1398]
    rcx = ld64(rax);                           // mov rcx,[rax]  (allocator object pointer)
    r9d = 1;                                   // mov r9d,1
    rdx = reinterpret_cast<std::uintptr_t>(fb + 0xDF0); // lea rdx,[rbp+0xDF0]
    sub_a78940(reinterpret_cast<void*>(rcx), fb + 0xDF0, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1));
    // 0xbbbffd9..0xbbbfff5: new base, release old control
    rdi = rd64(fb, 0xE00);                     // mov rdi,[rbp+0xE00]
    rax = rd64(fb, 0xDF0);                     // mov rax,[rbp+0xDF0]
    rbx = rd64(fb, 0xDF8);                     // mov rbx,[rbp+0xDF8]
    r13 = rax;                                 // mov r13,[rax] (new allocation base)
    if (rbx != 0) release_shared(rbx);         // test rbx,rbx ; je L_bbc0030 ; lock dec ... (slot0/slot1 inside first if)
L_bbc0030:
    rbx = r13 + rdi;                           // mov rbx,r13 ; add rbx,rdi  (cursor = base + offset)
    r14 = rbx + rsi * 0x18;                    // lea rax,[rsi+rsi*2] ; lea r14,[rbx+rax*8] (end)
    r8 = ld64(r15);                            // mov r8,[r15]
    goto L_bbc005f;
L_bbc0050:
    rax = ld64(r14);                           // mov rax,[r14]
    wr64(fb, 0x1398, rax);                     // mov [rbp+0x1398], rax
    r14 = 0;                                   // xor r14d,r14d
    rbx = 0;                                   // xor ebx,ebx
L_bbc005f:
    rdi = rd64(fb, 0x1388);                    // mov rdi,[rbp+0x1388]
    goto L_bbc006d;
L_bbc0068:
    r14 = 0;                                   // xor r14d,r14d
    rbx = 0;                                   // xor ebx,ebx
L_bbc006d:
    rax = r15;                                 // mov rax,r15
    r15 = rbx;                                 // mov r15,rbx  (cursor = old base... )
    wr64(fb, 0x1368, rax);                     // mov [rbp+0x1368], rax (stop = end address)
    if (r8 != rax) goto L_bbc00a0;             // cmp r8,rax ; jne short L_bbc00a0
    goto L_bbc0380;                            // jmp L_bbc0380

    // // 0xbbc0090..0xbbc010b: gather walk over source node
L_bbc0090:
    r8 = ld64(r8);                             // mov r8,[r8] (next node)
    if (r8 == rd64(fb, 0x1368)) goto L_bbc02a0;// cmp r8,[rbp+0x1368] ; je 0xBBC02A0
L_bbc00a0:
    rsi = ld64(r8 + 0x10);                     // mov rsi,[r8+0x10] (entry begin)
    r9 = ld64(r8 + 0x18);                      // mov r9,[r8+0x18] (entry end)
    if (rsi == r9) goto L_bbc0090;             // cmp rsi,r9 ; je short L_bbc0090
    wr64(fb, 0x1380, r8 + 0x28);               // lea rax,[r8+0x28] ; mov [rbp+0x1380], rax
    wr64(fb, 0x13B0, r8);                      // mov [rbp+0x13B0], r8
    wr64(fb, 0x1390, r9);                      // mov [rbp+0x1390], r9
    goto L_bbc010b;
L_bbc010b:
    rax = ld64(rsi);                           // mov rax,[rsi]
    rcx = ~(std::uint32_t)rax;                 // mov ecx,eax ; not ecx
    if ((rcx & 0x2407040u) != 0) goto L_bbc00ff;// test ecx,0x2407040 ; jne short L_bbc00ff
    if ((rax & 1u) == 0) goto L_bbc00d0;       // test al,1 ; je short L_bbc00d0
    if (rd64(fb, 0x240) == rd64(fb, 0x248)) goto L_bbc00d0; // cmp [rdi+0x240],[rdi+0x248] ; je L_bbc00d0 (rdi = outer object, untouched here)
    {
        std::uintptr_t rax2 = rd64(r8 + 0x8B0);            // mov rax,[r8+0x8B0]
        if (rax2 == 0) goto L_bbc00d0;                     // test rax,rax ; je L_bbc00d0
        std::uint32_t r8d = static_cast<std::uint32_t>(ld16(rsi + 0x10)); // movzx r8d,word [rsi+0x10]
        r8d = static_cast<std::uint32_t>(ld16(rax2 + r8d * 2));           // movzx r8d,word [rax+r8*2]
        rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rd64(fb, 0x240)),
                                                                   reinterpret_cast<wchar_t*>(rd64(fb, 0x248)),
                                                                   static_cast<wchar_t>(r8d)));
        r9 = rd64(fb, 0x1390);                             // mov r9,[rbp+0x1390] (callee clobbers)
        r8 = rd64(fb, 0x13B0);                             // mov r8,[rbp+0x13B0]
        if (rax != rd64(fb, 0x248)) goto L_bbc00d0;        // cmp rax,[rdi+0x248] ; jne L_bbc00d0
    }
    goto L_bbc00ff;                                        // jmp short L_bbc00ff
L_bbc00d0:
    r13d = static_cast<std::uint32_t>(ld16(rd64(r8 + 0x6A0, 0) + ld16(rsi + 0x3C) * 2));
    // movzx eax,word [rsi+0x3C] ; mov rcx,[r8+0x6A0] ; movzx r13d,word [rcx+rax*2]
    if (r15 == r14) goto L_bbc0169;                        // cmp r15,r14 ; je 0xBBC0169
    st64(r15, r13);                                        // mov [r15], r13
    st64(r15 + 8, rsi);                                    // mov [r15+8], rsi
    st64(r15 + 0x10, rd64(fb, 0x1380));                    // mov rax,[rbp+0x1380] ; mov [r15+0x10], rax
    r15 += 0x18;                                           // add r15,0x18
L_bbc00ff:
    rsi += 0xC8;                                           // add rsi,0xC8
    if (rsi == r9) goto L_bbc0090;                         // cmp rsi,r9 ; je short L_bbc0090
    goto L_bbc010b;                                        // jmp L_bbc010b

} } // namespace native::helpers
