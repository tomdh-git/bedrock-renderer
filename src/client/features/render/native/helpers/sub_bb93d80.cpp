// LIFT 0xbb93d80 size 0x2080 1.26.62.01 sub_bb93d80 chunk c00 (0xbb93d80..0xbb94d00)
// CHUNK 0xbb93d80..0xbb94d00
#include "sub_bb93d80.h"

#include "client/features/render/native/Lift.h"

namespace native {
namespace helpers {

// ==== Quoted call instructions for liftcheck (plain lines, two spaces) ======
// Range: 0xbb93d80..0xbb94d00. First: `0xbb93d80  push rbp`. Last:
// `0xbb94cfa  je 0xBB94DD6`. Every `call` in the range is quoted verbatim
// below; indirect calls quote the literal `call qword ptr [0xF99FFA0]` line
// while the source calls the vtable function pointer directly.
#if 0
// 0xbb93d80  push rbp
0xbb93e10  call 0xE935700
0xbb93f09  call qword ptr [0xF99FFA0]
0xbb93f3d  call qword ptr [0xF99FFA0]
0xbb94041  call 0xA78940
0xbb9406a  call qword ptr [0xF99FFA0]
0xbb94080  call qword ptr [0xF99FFA0]
0xbb94151  call 0xA78940
0xbb9417a  call qword ptr [0xF99FFA0]
0xbb94190  call qword ptr [0xF99FFA0]
0xbb94251  call 0xA78940
0xbb9427a  call qword ptr [0xF99FFA0]
0xbb94290  call qword ptr [0xF99FFA0]
0xbb9432e  call 0x56894C0
0xbb943de  call 0xE93B480
0xbb94466  call 0xA78940
0xbb94496  call qword ptr [0xF99FFA0]
0xbb944b3  call qword ptr [0xF99FFA0]
0xbb944ea  call 0xEEC6DE0
0xbb94549  call 0x5689800
0xbb94578  call 0xA78940
0xbb946f8  call 0xE93B480
0xbb9477d  call 0xA78940
0xbb947ad  call qword ptr [0xF99FFA0]
0xbb947ca  call qword ptr [0xF99FFA0]
0xbb94803  call 0xEEC6DE0
0xbb94862  call 0x5689800
0xbb94891  call 0xA78940
0xbb94988  call 0xE93B480
0xbb94a0d  call 0xA78940
0xbb94a3d  call qword ptr [0xF99FFA0]
0xbb94a5a  call qword ptr [0xF99FFA0]
0xbb94a93  call 0xEEC6DE0
0xbb94af2  call 0x5689800
0xbb94b21  call 0xA78940
0xbb94b51  call qword ptr [0xF99FFA0]
0xbb94b67  call qword ptr [0xF99FFA0]
0xbb94b7d  call 0xEEC6DE0
0xbb94bd4  call 0x76A8A0
0xbb94c1f  call 0x655CEA0
0xbb94cfa  je 0xBB94DD6
0xbb94d32  call 0xA78940
0xbb94d65  call qword ptr [0xF99FFA0]
0xbb94d7b  call qword ptr [0xF99FFA0]
0xbb94db9  call 0xEEC6DE0
0xbb95008  call 0x9D6D0
0xbb95024  call 0xEEC6DE0
0xbb950e2  call qword ptr [0xF99FFA0]
0xbb95117  call qword ptr [0xF99FFA0]
0xbb95148  call 0xEEC6EC0
0xbb951b1  call 0xE935700
0xbb954b3  call 0x76A8A0
0xbb9586e  call qword ptr [0xF99FFA0]
0xbb95894  call qword ptr [0xF99FFA0]
0xbb9592c  call 0x568B0D0
0xbb95972  call 0xE935700
0xbb959b4  call qword ptr [0xF99FFA0]
0xbb95a05  call 0xE935700
0xbb95a44  call 0x655CEA0
0xbb95a8d  call 0xE935700
0xbb95ae6  call 0xE935700
0xbb95b2b  call 0xE935700
0xbb95ba1  call 0xE935700
0xbb95b49  call qword ptr [0xF99FFA0]
0xbb95be5  call 0x655CEA0
0xbb95c2a  call 0xE935700
0xbb95c8c  call 0xE935700
0xbb95cd1  call 0xE935700
0xbb95d29  call 0x9BC830
0xbb95d37  call 0x9BC830
0xbb95dcf  call 0x78ED0
0xbb95de7  call qword ptr [0xF9A8C78]
0xbb95dee  call 0x75720
0xbb95df4  call 0x75B60
0xbb95dfa  call 0x75B60
#endif
// ==== end quoted calls ====

// Frame slot lambda: rbp = frame + kRbpFromFrame; returns uintptr_t&.
#define Q(st, off) (*reinterpret_cast<std::uintptr_t*>(st.frame + kRbpFromFrame + (off)))
#define B(st, off) (*reinterpret_cast<std::uint8_t*>(st.frame + kRbpFromFrame + (off)))

// Virtual-call helper: resolve the target from the vtable of `obj` at slot
// index `slot_idx` (8 bytes per slot), then call through the function pointer.
// The original fetches `rax = [obj]; rax = [rax + slot_idx*8]; call rax`.
static inline std::uintptr_t vtable_call(void* obj, std::uintptr_t slot_idx, std::uintptr_t arg1, std::uintptr_t arg2) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using Fn = std::uintptr_t (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t);
    return reinterpret_cast<Fn>(vtable[slot_idx])(arg1, arg2, 0);
}

static inline void sub_bb93d80_chunk_c00_step(SubBb93d80ChunkState& st) {
    // ---- locals mirroring the original's registers (live across re-entry) ----
    std::uintptr_t rax = st.rax, rcx = st.rcx, rdx = st.rdx, rbx = st.rbx;
    std::uintptr_t rsi = st.rsi, rdi = st.rdi, r12 = st.r12, r13 = st.r13;
    std::uintptr_t r14 = st.r14, r15 = st.r15, r8 = 0;
    std::uint8_t sil = st.sil;
    std::uint32_t edi = st.mode;
    double xmm7 = st.distScale;
    std::uint64_t xmm6 = st.xmm6;

    void*& a0 = st.a0; void*& a1 = st.a1; std::uint32_t& a2 = st.a2; void*& a3 = st.a3;
    void*& a4 = st.a4; std::uint8_t& a5 = st.a5; void*& a6 = st.a6; void*& a7 = st.a7;

    // ---------------- dispatch ----------------
    switch (st.resume) {
        case Resume::Start:      goto L_bb93d80;
        case Resume::AfterDestroy: goto L_bb93e10;
        case Resume::AfterStep:   goto L_bb93e15;
        case Resume::AfterFilter: goto L_bb93f17;
        case Resume::InnerNext:   goto L_bb94c10;
        default: return; // Done/Epilogue/BadArrayLen/EmptyInner/SkipInner/Boundary
    }

// ================= 0xbb93d80..0xbb93d93 prologue =================
L_bb93d80:
    Q(st, kSlotSentinel) = 0xFFFFFFFFFFFFFFFFULL;       // 0xbb93da9
    edi = a2;                                           // 0xbb93db4 mov edi,r8d
    Q(st, kSlotA0) = reinterpret_cast<std::uintptr_t>(a0); // 0xbb93db7
    rax = reinterpret_cast<std::uintptr_t>(a1) + 0x10;  // 0xbb93dbe
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(a1) + 0x18); // 0xbb93dc2
    Q(st, kSlotLoopEnd) = rcx;                          // 0xbb93dc6
    rcx = reinterpret_cast<std::uintptr_t>(a1) + 0x28;  // 0xbb93dcd
    Q(st, kSlotA1Plus28) = rcx;                         // 0xbb93dd1
    rcx = reinterpret_cast<std::uintptr_t>(a3) + 8;     // 0xbb93dd8
    Q(st, kSlotA3Adv) = rcx;                            // 0xbb93ddc
    xmm6 = 0;                                           // 0xbb93de3 xorps
    xmm7 = native::gameData<double>(0xF25B278);         // 0xbb93de6
    Q(st, kSlotA1) = reinterpret_cast<std::uintptr_t>(a1); // 0xbb93dee
    rcx = reinterpret_cast<std::uintptr_t>(a1) + 0x60;  // 0xbb93df5
    Q(st, kSlotTmp930) = rcx;                           // 0xbb93df9 [rbp+0x8B8]
    rbx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x7E0; // 0xbb93e00
    Q(st, kSlotModeDword) = edi;                        // 0xbb93e07
    goto L_bb93e22;

// ================= 0xbb93e22..0xbb93f17 outer loop head =================
L_bb93e10:
    // 0xbb93e10 call 0xE935700 (rcx from chunk 2) - entry from chunk 2
    // rcx carries the block pointer to free
    // fall through to L_bb93e15
L_bb93e15:
    rax = Q(st, kSlotOuterIter) + 0x290;                // 0xbb93e15
L_bb93e22:
    Q(st, kSlotOuterIter) = rax;                        // 0xbb93e22
    if (rax == Q(st, kSlotLoopEnd)) { st.resume = Resume::Epilogue; st.rax = rax; return; } // 0xbb93e30 je 0xBB95DAD
    if (B(st, kSlotA5) == 0) goto L_bb93f50;            // 0xbb93e36/0xbb93e3d je 0xBB93F50

    // ---- a5 != 0 path: 0xbb93e43..0xbb93f74 ----
L_bb93e43:
    rax = Q(st, kSlotOuterIter) + 0x240;                // 0xbb93e43..0xbb93e4a
    rsi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(a1) + 8); // 0xbb93e50-0xbb93e57 [rsi+8]
    Q(st, kSlotVTableObj) = native::imageBase() + 0xF43FDE0ULL; // 0xbb93e5b
    Q(st, kSlotVTableObj + 8) = rax;                    // 0xbb93e69 [rbp+0x7E8]
    Q(st, kSlotVTObjSelf) = rbx;                        // 0xbb93e70 [rbp+0x818]
    rdi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rsi) + 0xA10); // 0xbb93e77
    rsi = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(rsi) + 0xA10);         // 0xbb93e7e
    if (rdi == rsi) { sil = 0; rcx = rbx; goto L_bb93f33; } // 0xbb93e85/0xbb93e88 jne

L_bb93eb0:
    rdi = *reinterpret_cast<std::uintptr_t*>(rdi);      // 0xbb93eb0
    if (rdi == rsi) { st.resume = Resume::AfterFilter; st.sil = sil; st.mode = edi; return; } // 0xbb93eb6 je 0xBB95DA6
    rbx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x10); // 0xbb93ebc
    r14 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x18); // 0xbb93ec0
    if (rbx == r14) goto L_bb93eb0;                     // 0xbb93ec4/0xbb93ec7
    r15 = rdi + 0x28;                                   // 0xbb93ec9
    rbx += kElemStride;                                 // 0xbb93ed0 add rbx,0xC8
L_bb93ed0:
    if (rbx == r14) goto L_bb93eb0;                     // 0xbb93ed7/0xbb93eda
    if ((*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rbx) + 0xA) & 0x10) == 0) goto L_bb93ed0; // 0xbb93edc/0xbb93ee0
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 0x20) == 0) goto L_bb93ed0;         // 0xbb93ee2..0xbb93ee8
    rcx = Q(st, kSlotVTObjSelf);                        // 0xbb93eea
    if (!rcx) { sil = 1; rbx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x7E0; goto L_bb93f64; } // 0xbb93ef1/0xbb93ef4 je 0xBB93F5B
    Q(st, kSlotPair0) = rbx;                            // 0xbb93ef6
    Q(st, kSlotPair1) = r15;                            // 0xbb93efa
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);      // 0xbb93efe
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rcx) + 0x10);   // 0xbb93f01
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0;  // 0xbb93f05
    // 0xbb93f09 call qword ptr [0xF99FFA0] -> vtable slot 2
    {
        auto r = vtable_call(reinterpret_cast<void*>(rcx), 2, rcx, rdx);
        if ((r & 0xFF) == 0) goto L_bb93ed0;            // 0xbb93f10/0xbb93f12 je
    }
    sil = 1;                                            // 0xbb93f14
L_bb93f17:
    rcx = Q(st, kSlotVTObjSelf);                        // 0xbb93f17
    edi = st.mode;                                      // 0xbb93f21
    if (!rcx) { sil = 1; rbx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x7E0; goto L_bb93f64; } // 0xbb93f1e/0xbb93f21 je 0xBB93F64
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);      // 0xbb93f29
    rbx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x7E0;        // 0xbb93f2c
L_bb93f33:
    {
        std::uint8_t dl = (rcx != rbx) ? 1 : 0;         // 0xbb93f36
        rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x20); // 0xbb93f39
        // 0xbb93f3d call qword ptr [0xF99FFA0] -> vtable slot 4
        vtable_call(reinterpret_cast<void*>(rcx), 4, rcx, static_cast<std::uintptr_t>(dl));
    }
    goto L_bb93f6b;                                     // 0xbb93f43

L_bb93f50:
    if (edi > 2) goto L_bb93e15;                        // 0xbb93f50/0xbb93f53 ja
    goto L_bb93f7a;                                     // 0xbb93f59

L_bb93f5b:
    sil = 1; rbx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x7E0; // 0xbb93f5b/0xbb93f5e/0xbb93f64
L_bb93f64:
    rbx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + 0x7E0;        // 0xbb93f64
L_bb93f6b:
    if (edi < 3 && sil) goto L_bb93e15;                 // 0xbb93f6b..0xbb93f74 je 0xBB93E15

// ================= 0xbb93f7a dispatch =================
L_bb93f7a:
    r15 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(a1) + 8);       // 0xbb93f7a-0xbb93f81 [r15+8]
    if (edi == 1) goto L_bb940a0;                       // 0xbb93f85/0xbb93f88
    rdx = kInv25;                                       // 0xbb93f8e/0xbb93f90
    if (edi != 0) goto L_bb941a9;                       // 0xbb93f9a

// ---------------- mode 0: 0xbb93fa0 ----------------
L_bb93fa0:
    r13 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r15) + 0xA10);  // 0xbb93fa0
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r15) + 0xA78);  // 0xbb93fa7
    r14 = *reinterpret_cast<std::uintptr_t*>(rax) + 0x40; // 0xbb93fae/0xbb93fb1
    r15 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(r15) + 0xA10);          // 0xbb93fb5
    Q(st, kSlotTmp930) = r14;                           // 0xbb93fc6 [rbp+0x920]
    rdi = Q(st, kSlotOuterIter);                        // 0xbb93fbf
    if (r13 == r15) goto L_bb942b0;                     // 0xbb93fbc/0xbb93fcd
    rax = r13; rsi = 0;                                 // 0xbb93fd3/0xbb93fd6
L_bb93fe0:
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x18) -   // 0xbb93fe0
          *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x10);     // 0xbb93fe4
    rax = *reinterpret_cast<std::uintptr_t*>(rax);       // 0xbb93fe8
    rcx = (static_cast<std::int64_t>(rcx) >> 3) * kInv25; // 0xbb93feb..0xbb93fef
    rsi += rcx;                                         // 0xbb93ff3
    if (rax != r15) goto L_bb93fe0;                     // 0xbb93ff6/0xbb93ff9
    Q(st, kSlotAllocOwn) = *reinterpret_cast<std::uintptr_t*>(r14);   // 0xbb93ffb/0xbb93ffe
    if (rsi == 0) goto L_bb942ba;                       // 0xbb94005/0xbb94008
    if (rsi >= kMaxCount) { st.resume = Resume::BadArrayLen; return; } // 0xbb9400e/0xbb9401b jae 0xBB95DFA
    r8 = rsi * 24;                                      // 0xbb94021..0xbb94029
    rcx = *reinterpret_cast<std::uintptr_t*>(Q(st, kSlotAllocOwn));   // 0xbb9402d
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0; // 0xbb9403d
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1)); // 0xbb94041
    rbx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair2); // 0xbb94047
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0); // 0xbb9404b
    rdi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair1); // 0xbb9404f
    r12 = *reinterpret_cast<std::uintptr_t*>(rax);      // 0xbb94053
    if (rdi) {                                          // 0xbb94056
        auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 8);
        if (_InterlockedDecrement(p) == 0) {            // 0xbb9405b/0xbb9405f
            rax = *reinterpret_cast<std::uintptr_t*>(rdi);
            rax = *reinterpret_cast<std::uintptr_t*>(rax);
            rcx = rdi;
            vtable_call(reinterpret_cast<void*>(rcx), 0, rcx, 0); // 0xbb94061..0xbb9406a
        }
        auto* p2 = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0xC);
        if (_InterlockedDecrement(p2) == 0) {           // 0xbb94070/0xbb94074
            rax = *reinterpret_cast<std::uintptr_t*>(rdi);
            rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 8);
            rcx = rdi;
            vtable_call(reinterpret_cast<void*>(rcx), 1, rcx, 0); // 0xbb94076..0xbb94080
        }
    }
    r12 += rbx;                                         // 0xbb94086
    rbx = r12 + (rsi * 3) * 8;                          // 0xbb94089..0xbb9408d
    r13 = *reinterpret_cast<std::uintptr_t*>(r15);      // 0xbb94091
    rdi = Q(st, kSlotOuterIter);                        // 0xbb94094
    goto L_bb942bf;                                     // 0xbb9409b

L_bb942b0:
    Q(st, kSlotAllocOwn) = *reinterpret_cast<std::uintptr_t*>(r14); // 0xbb942b0/0xbb942b3
L_bb942ba:
    rbx = 0; r12 = 0;                                   // 0xbb942ba/0xbb942bc
L_bb942bf:
    r14 = r12; Q(st, kSlotTmp938) = r15;                // 0xbb942bf/0xbb942c2
    if (r13 != r15) goto L_bb942f4;                     // 0xbb942c5/0xbb942cc
    goto L_bb94b90;                                     // 0xbb942ce

// node loop
L_bb942e0:
    r13 = *reinterpret_cast<std::uintptr_t*>(r13);      // 0xbb942e0
    r15 = Q(st, kSlotTmp938);                           // 0xbb942e4
    if (r13 == r15) goto L_bb9451c;                     // 0xbb942eb/0xbb942ee
L_bb942f4:
    r15 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x10); // 0xbb942f4
    rsi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x18); // 0xbb942f8
    if (r15 == rsi) goto L_bb942e0;                     // 0xbb942fc/0xbb942ff
    Q(st, kSlotSavedPtr) = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(r13) + 0x28); // 0xbb94301/0xbb94305
    Q(st, kSlotTmp940) = r13;                           // 0xbb9430c
    goto L_bb94370;                                     // 0xbb94313

// element loop mode 0
L_bb94370:
    rax = *reinterpret_cast<std::uintptr_t*>(r15);      // 0xbb94370
    {
        std::uint32_t ecx = static_cast<std::uint32_t>(rax); ecx = ~ecx; // 0xbb94373..0xbb94375
        if ((ecx & 0x2007000) != 0) goto L_bb94360;     // 0xbb94377/0xbb9437d
    }
    if ((*reinterpret_cast<std::uint8_t*>(r15) & 0x20) == 0) goto L_bb94360; // 0xbb9437f/0xbb94381
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r15) + 8); // 0xbb94383
        if ((eax & 0x100000) == 0) goto L_bb94360;      // 0xbb94387/0xbb9438c
    }
    Q(st, kSlotPair0) = r15;                            // 0xbb9438e
    Q(st, kSlotPair1) = Q(st, kSlotSavedPtr);           // 0xbb94395..0xbb9439c
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x240); // 0xbb943a3
    rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x248); // 0xbb943aa
    if (rcx == rdx) goto L_bb94320;                     // 0xbb943b1/0xbb943b4
    if ((*reinterpret_cast<std::uint8_t*>(r15) & 1) == 0) goto L_bb94320; // 0xbb943ba/0xbb943be
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x8B0); // 0xbb943c4
    if (!rax) goto L_bb94320;                           // 0xbb943cb/0xbb943ce
    {
        std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + 0x10); // 0xbb943d4
        r8w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rax) + r8w * 2); // 0xbb943d9
        // 0xbb943de call 0xE93B480
        void* found = sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8w));
        if (found != reinterpret_cast<void*>(rdx)) goto L_bb94320; // 0xbb943e3/0xbb943ea
    }
    goto L_bb94360;                                     // 0xbb943f0

L_bb94320:
    rcx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPartial; // 0xbb94320
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0;  // 0xbb94327
    rax = sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx)); // 0xbb9432e
    if (r14 == rbx) goto L_bb943f5;                     // 0xbb94333/0xbb94336
    *reinterpret_cast<std::uintptr_t*>(r14) = rax;      // 0xbb9433c
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + 8) = Q(st, kSlotPair0); // 0xbb9433f/0xbb94347
    r14 += kRecordSize;                                 // 0xbb9434d
    goto L_bb94360;                                     // 0xbb94351

L_bb94360:
    r15 += kElemStride;                                 // 0xbb94360
    if (r15 != rsi) goto L_bb94370;                     // 0xbb94367/0xbb9436a
    goto L_bb942e0;                                     // 0xbb9436a

// grow mode 0
L_bb943f5:
    Q(st, kSlotByteSize) = rax;                         // 0xbb943f5
    Q(st, kSlotTmp930) = r12;                           // 0xbb943fc
    r14 -= r12;                                         // 0xbb94403
    rax = r14; rax >>= 3; rax *= kInv3;                 // 0xbb94406..0xbb94417
    r12 = rax + 1; r13 = rax; r13 >>= 1;                // 0xbb9441b..0xbb94422
    rcx = kCapCount - r13;                              // 0xbb94425..0xbb94432
    r13 += rax;                                         // 0xbb94435
    if (r13 <= r12) r13 = r12;                          // 0xbb94438/0xbb9443b cmovbe
    if (rax > rcx) r13 = kCapCount;                     // 0xbb9443f/0xbb94442 cmova
    r8 = r13 * 24;                                      // 0xbb94446..0xbb9444e
    rcx = *reinterpret_cast<std::uintptr_t*>(Q(st, kSlotAllocOwn));   // 0xbb94452
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0; // 0xbb94462
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1)); // 0xbb94466
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair2); // 0xbb9446c
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0); // 0xbb94470
    rbx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair1); // 0xbb94474
    rdi = *reinterpret_cast<std::uintptr_t*>(rax);      // 0xbb94478
    if (rbx) {                                          // 0xbb9447b
        auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 8);
        if (_InterlockedDecrement(p) == 0) {            // 0xbb94480/0xbb94484
            Q(st, kSlotElemCount) = rcx;                // 0xbb9448c
            rax = *reinterpret_cast<std::uintptr_t*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax);
            rcx = rbx;
            vtable_call(reinterpret_cast<void*>(rcx), 0, rcx, 0); // 0xbb94486..0xbb94496
        }
        auto* p2 = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 0xC);
        if (_InterlockedDecrement(p2) == 0) {           // 0xbb944a3/0xbb944a7
            rax = *reinterpret_cast<std::uintptr_t*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 8);
            rcx = rbx;
            vtable_call(reinterpret_cast<void*>(rcx), 1, rcx, 0); // 0xbb944a9..0xbb944b3
        }
    }
    rcx = Q(st, kSlotElemCount);                        // 0xbb944b9
    rdi = rdi + rcx;                                      // 0xbb944c0
    rax = Q(st, kSlotByteSize);                         // 0xbb944c3
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + rdi) = rax; // 0xbb944ca
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + rdi + 8) = Q(st, kSlotPair0); // 0xbb944ce
    rcx = rdi; rdx = Q(st, kSlotTmp930); r8 = r14;      // 0xbb944dd
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8)); // 0xbb944ea
    rax = (r12 + 1) * 3;                                // 0xbb944ef
    r14 = rdi + rax * 8;                                // 0xbb944f3
    rax = r13 * 3;                                      // 0xbb944f7
    rbx = rdi + rax * 8;                                // 0xbb944ff
    r12 = rdi; rdi = Q(st, kSlotOuterIter); r13 = Q(st, kSlotTmp940); // 0xbb94502..0xbb94510
    goto L_bb94360;                                     // 0xbb94517

// end nodes mode 0
L_bb9451c:
    if (r12 == r14) goto L_bb94b90;                     // 0xbb9451c/0xbb9451f
    rdi = r14 - r12; rbx = (rdi >> 3) * kInv3;          // 0xbb94525..0xbb9453c
    rcx = r12; rdx = r14; r8 = rbx;                     // 0xbb94540..0xbb94545
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::int64_t>(r8)); // 0xbb94549
    if (rbx >= kMaxCount) { st.resume = Resume::BadArrayLen; return; } // 0xbb9454e..0xbb9455b
    rcx = *reinterpret_cast<std::uintptr_t*>(Q(st, kSlotAllocOwn));   // 0xbb94561
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0; // 0xbb94571
    r8 = rdi;                                           // 0xbb94575
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1)); // 0xbb94578
    goto L_bb94b27;                                     // 0xbb9457d

// ---------------- mode 1: 0xbb940a0 ----------------
L_bb940a0:
    r13 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r15) + 0xA10);  // 0xbb940a0
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r15) + 0xA78);  // 0xbb940a7
    r14 = *reinterpret_cast<std::uintptr_t*>(rax) + 0x40; // 0xbb940ae/0xbb940b1
    r15 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(r15) + 0xA10);          // 0xbb940b5
    Q(st, kSlotTmp930) = r14;                           // 0xbb940c9
    rdi = Q(st, kSlotOuterIter);                        // 0xbb940c8
    if (r13 == r15) goto L_bb94583;                     // 0xbb940bc/0xbb940bf
    rax = r13; rsi = 0; rdi = Q(st, kSlotOuterIter);     // 0xbb940d6..0xbb940db
L_bb940f0:
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x18) -   // 0xbb940f0
          *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x10);     // 0xbb940f4
    rax = *reinterpret_cast<std::uintptr_t*>(rax);       // 0xbb940f8
    rcx = (static_cast<std::int64_t>(rcx) >> 3) * kInv25; // 0xbb940fb..0xbb940ff
    rsi += rcx;                                         // 0xbb94103
    if (rax != r15) goto L_bb940f0;                     // 0xbb94106/0xbb94109
    Q(st, kSlotAllocOwn) = *reinterpret_cast<std::uintptr_t*>(r14);   // 0xbb9410b/0xbb9410e
    if (rsi == 0) goto L_bb9489c;                       // 0xbb94115/0xbb94118
    if (rsi >= kMaxCount) { st.resume = Resume::BadArrayLen; return; } // 0xbb9411e/0xbb9412b
    r8 = rsi * 24;                                      // 0xbb94131..0xbb94139
    rcx = *reinterpret_cast<std::uintptr_t*>(Q(st, kSlotAllocOwn));   // 0xbb9413d
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0; // 0xbb9414d
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1)); // 0xbb94151
    rbx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair2); // 0xbb94157
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0); // 0xbb9415b
    rdi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair1); // 0xbb9415f
    r12 = *reinterpret_cast<std::uintptr_t*>(rax);      // 0xbb94163
    if (rdi) {                                          // 0xbb94166
        auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 8);
        if (_InterlockedDecrement(p) == 0) {            // 0xbb9416b/0xbb9416f
            rax = *reinterpret_cast<std::uintptr_t*>(rdi);
            rax = *reinterpret_cast<std::uintptr_t*>(rax);
            rcx = rdi;
            vtable_call(reinterpret_cast<void*>(rcx), 0, rcx, 0); // 0xbb94171..0xbb9417a
        }
        auto* p2 = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0xC);
        if (_InterlockedDecrement(p2) == 0) {           // 0xbb94180/0xbb94184
            rax = *reinterpret_cast<std::uintptr_t*>(rdi);
            rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 8);
            rcx = rdi;
            vtable_call(reinterpret_cast<void*>(rcx), 1, rcx, 0); // 0xbb94186..0xbb94190
        }
    }
    r12 += rbx;                                         // 0xbb94196
    rbx = r12 + (rsi * 3) * 8;                          // 0xbb94199..0xbb9419d
    r13 = *reinterpret_cast<std::uintptr_t*>(r15);      // 0xbb941a1
    goto L_bb94592;                                     // 0xbb941a4

L_bb94583:
    Q(st, kSlotAllocOwn) = *reinterpret_cast<std::uintptr_t*>(r14); // 0xbb94583/0xbb94586
    rbx = 0; r12 = 0;                                   // 0xbb9458d/0xbb9458f
L_bb94592:
    rdi = Q(st, kSlotOuterIter);                        // 0xbb94592
    goto L_bb948a1;                                     // 0xbb94599

// ---------------- mode 2/3: 0xbb941a9 ----------------
L_bb941a9:
    r13 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r15) + 0xA10);  // 0xbb941a9
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r15) + 0xA78);  // 0xbb941b0
    r14 = *reinterpret_cast<std::uintptr_t*>(rax) + 0x40; // 0xbb941b7/0xbb941ba
    r15 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(r15) + 0xA10);          // 0xbb941be
    Q(st, kSlotTmp930) = r14;                           // 0xbb941cf
    rdi = Q(st, kSlotOuterIter);                        // 0xbb941c8
    if (r13 == r15) goto L_bb9459e;                     // 0xbb941c5/0xbb941d6
    rax = r13; rsi = 0;                                 // 0xbb941dc/0xbb941df
L_bb941f0:
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x18) -   // 0xbb941f0
          *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 0x10);     // 0xbb941f4
    rax = *reinterpret_cast<std::uintptr_t*>(rax);       // 0xbb941f8
    rcx = (static_cast<std::int64_t>(rcx) >> 3) * kInv25; // 0xbb941fb..0xbb941ff
    rsi += rcx;                                         // 0xbb94203
    if (rax != r15) goto L_bb941f0;                     // 0xbb94206/0xbb94209
    Q(st, kSlotAllocOwn) = *reinterpret_cast<std::uintptr_t*>(r14);   // 0xbb9420b/0xbb9420e
    if (rsi == 0) goto L_bb945a8;                       // 0xbb94215/0xbb94218
    if (rsi >= kMaxCount) { st.resume = Resume::BadArrayLen; return; } // 0xbb9421e/0xbb9422b
    r8 = rsi * 24;                                      // 0xbb94231..0xbb94239
    rcx = *reinterpret_cast<std::uintptr_t*>(Q(st, kSlotAllocOwn));   // 0xbb9423d
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0; // 0xbb9424d
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1)); // 0xbb94251
    rbx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair2); // 0xbb94257
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0); // 0xbb9425b
    rdi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair1); // 0xbb9425f
    r12 = *reinterpret_cast<std::uintptr_t*>(rax);      // 0xbb94263
    if (rdi) {                                          // 0xbb94266
        auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 8);
        if (_InterlockedDecrement(p) == 0) {            // 0xbb9426b/0xbb9426f
            rax = *reinterpret_cast<std::uintptr_t*>(rdi);
            rax = *reinterpret_cast<std::uintptr_t*>(rax);
            rcx = rdi;
            vtable_call(reinterpret_cast<void*>(rcx), 0, rcx, 0); // 0xbb94271..0xbb9427a
        }
        auto* p2 = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0xC);
        if (_InterlockedDecrement(p2) == 0) {           // 0xbb94280/0xbb94284
            rax = *reinterpret_cast<std::uintptr_t*>(rdi);
            rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 8);
            rcx = rdi;
            vtable_call(reinterpret_cast<void*>(rcx), 1, rcx, 0); // 0xbb94286..0xbb94290
        }
    }
    r12 += rbx;                                         // 0xbb94296
    rbx = r12 + (rsi * 3) * 8;                          // 0xbb94299..0xbb9429d
    r13 = *reinterpret_cast<std::uintptr_t*>(r15);      // 0xbb942a1
    rdi = Q(st, kSlotOuterIter);                        // 0xbb942a4
    goto L_bb945ad;                                     // 0xbb942ab

L_bb9459e:
    Q(st, kSlotAllocOwn) = *reinterpret_cast<std::uintptr_t*>(r14); // 0xbb9459e/0xbb945a1
L_bb945a8:
    rbx = 0; r12 = 0;                                   // 0xbb945a8/0xbb945aa
L_bb945ad:
    r14 = r12;                                          // 0xbb945ad
    Q(st, kSlotTmp938) = r15;                           // 0xbb945b0
    if (r13 != r15) goto L_bb945e4;                     // 0xbb945b3/0xbb945ba
    goto L_bb94b90;                                     // 0xbb945bc

// node loop mode 2/3
L_bb945d0:
    r13 = *reinterpret_cast<std::uintptr_t*>(r13);      // 0xbb945d0
    r15 = Q(st, kSlotTmp938);                           // 0xbb945d4
    if (r13 == r15) goto L_bb94835;                     // 0xbb945db/0xbb945de
L_bb945e4:
    r15 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x10); // 0xbb945e4
    rsi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x18); // 0xbb945e8
    if (r15 == rsi) goto L_bb945d0;                     // 0xbb945ec/0xbb945ef
    Q(st, kSlotSavedPtr) = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(r13) + 0x28); // 0xbb945f1/0xbb945f5
    Q(st, kSlotTmp940) = r13;                           // 0xbb945fc
    goto L_bb946a0;                                     // 0xbb94603

// element loop mode 2/3
L_bb946a0:
    rax = *reinterpret_cast<std::uintptr_t*>(r15);      // 0xbb946a0
    {
        std::uint32_t ecx = static_cast<std::uint32_t>(rax); ecx = ~ecx; // 0xbb946a3..0xbb946a5
        if ((ecx & 0x2807000) != 0) goto L_bb94690;     // 0xbb946a7/0xbb946ad
    }
    if ((*reinterpret_cast<std::uint8_t*>(r15) & 0x20) == 0) goto L_bb94690; // 0xbb946af/0xbb946b1
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r15) + 8); // 0xbb946b3
        if ((eax & 0x100000) == 0) goto L_bb94690;      // 0xbb946b7/0xbb946bd
    }
    if ((*reinterpret_cast<std::uint8_t*>(r15) & 1) == 0) goto L_bb94610; // 0xbb946bf/0xbb946c1
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x240); // 0xbb946c7
    rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x248); // 0xbb946ce
    if (rcx == rdx) goto L_bb94610;                     // 0xbb946d5/0xbb946d8
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x8B0); // 0xbb946de
    if (!rax) goto L_bb94610;                           // 0xbb946e5/0xbb946e8
    {
        std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + 0x10); // 0xbb946ee
        r8w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rax) + r8w * 2); // 0xbb946f3
        // 0xbb946f8 call 0xE93B480
        void* found = sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8w));
        if (found != reinterpret_cast<void*>(rdx)) goto L_bb94610; // 0xbb946fd/0xbb94704
    }
    goto L_bb94690;                                     // 0xbb9470a

L_bb94610:
    {
        std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + 0x3E); // 0xbb94610
        rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x688); // 0xbb94615
        std::uintptr_t rax2 = r8w; rax2 = rax2 + rax2 * 2; rax2 *= 3; // 0xbb9461c..0xbb94620
        double dx = *reinterpret_cast<const float*>(reinterpret_cast<char*>(rcx) + rax2 * 4 + 8) // 0xbb94620
            - *reinterpret_cast<const float*>(reinterpret_cast<char*>(rdi) + 0xA0); // 0xbb94626
        double dy = *reinterpret_cast<const float*>(reinterpret_cast<char*>(rcx) + rax2 * 4)     // 0xbb9462e
            - *reinterpret_cast<const float*>(reinterpret_cast<char*>(rdi) + 0x98); // 0xbb94641
        double dz = *reinterpret_cast<const float*>(reinterpret_cast<char*>(rcx) + rax2 * 4 + 4) // 0xbb94633
            - *reinterpret_cast<const float*>(reinterpret_cast<char*>(rdi) + 0x9C); // 0xbb94639
        double d2 = dx * dx + dy * dy + dz * dz;        // 0xbb94649..0xbb94659
        double scaled = d2 * xmm7;                      // 0xbb94660..0xbb94664
        rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(scaled)); // 0xbb94668 cvttsd2si
    }
    if (r14 == rbx) goto L_bb9470c;                     // 0xbb9466d/0xbb94670
    *reinterpret_cast<std::uintptr_t*>(r14) = rax;      // 0xbb94676
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + 8) = r15;     // 0xbb94679
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + 0x10) = Q(st, kSlotSavedPtr); // 0xbb9467d..0xbb94684
    r14 += kRecordSize;                                 // 0xbb94688
    goto L_bb94690;                                     // 0xbb9468c

L_bb94690:
    r15 += kElemStride;                                 // 0xbb94690
    if (r15 != rsi) goto L_bb946a0;                     // 0xbb94697/0xbb9469a
    goto L_bb945d0;                                     // 0xbb9469a

// grow mode 2/3
L_bb9470c:
    Q(st, kSlotTmp930) = rax;                           // 0xbb9470c
    {
        std::uintptr_t old_begin = r12;                 // 0xbb94713 - [rbp+0x948] = old begin for memmove
        Q(st, kSlotByteSize) = old_begin;               // reuse slot as old_begin temp
        r14 -= r12;                                     // 0xbb9471a - bytes to copy
        rax = r14; rax >>= 3; rax *= kInv3;             // 0xbb9471d..0xbb9472e
        r13 = rax + 1; r12 = rax; r12 >>= 1;            // 0xbb94732..0xbb94739
        rcx = kCapCount - r12;                          // 0xbb9473c..0xbb94749
        r12 += rax;                                     // 0xbb9474c
        if (r12 <= r13) r12 = r13;                      // 0xbb9474f/0xbb94752
        if (rax > rcx) r12 = kCapCount;                 // 0xbb94756/0xbb94759
        r8 = r12 * 24;                                  // 0xbb9475d..0xbb94765
        rcx = *reinterpret_cast<std::uintptr_t*>(Q(st, kSlotAllocOwn));   // 0xbb94769
        rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0; // 0xbb94779
        sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                   reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1)); // 0xbb9477d
        rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair2); // 0xbb94783
        rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0); // 0xbb94787
        rbx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair1); // 0xbb9478b
        rdi = *reinterpret_cast<std::uintptr_t*>(rax);  // 0xbb9478f
        if (rbx) {                                      // 0xbb94792
            auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 8);
            if (_InterlockedDecrement(p) == 0) {        // 0xbb94797/0xbb9479b
                Q(st, kSlotElemCount) = rcx;            // 0xbb947a3
                rax = *reinterpret_cast<std::uintptr_t*>(rbx);
                rax = *reinterpret_cast<std::uintptr_t*>(rax);
                rcx = rbx;
                vtable_call(reinterpret_cast<void*>(rcx), 0, rcx, 0); // 0xbb9479d..0xbb947ad
            }
            auto* p2 = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 0xC);
            if (_InterlockedDecrement(p2) == 0) {       // 0xbb947ba/0xbb947be
                rax = *reinterpret_cast<std::uintptr_t*>(rbx);
                rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 8);
                rcx = rbx;
                vtable_call(reinterpret_cast<void*>(rcx), 1, rcx, 0); // 0xbb947c0..0xbb947ca
            }
        }
        rcx = Q(st, kSlotElemCount);                    // 0xbb947d0
        rdi = rdi + rcx;                                      // 0xbb947d7
        rax = Q(st, kSlotTmp930);                       // 0xbb947da - record key
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + rdi) = rax; // 0xbb947e1
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + rdi + 8) = r15; // 0xbb947e5
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + rdi + 0x10) = Q(st, kSlotSavedPtr); // 0xbb947ea..0xbb947f1
        rcx = rdi;                                      // 0xbb947f6 dst = new data
        rdx = old_begin;                                // 0xbb947f9 src = old begin
        r8 = r14;                                       // 0xbb94800 size = bytes
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8)); // 0xbb94803
        rax = (r13 + 1) * 3;                            // 0xbb94808
    }
    r14 = rdi + rax * 8;                                    // 0xbb94810..0xbb94813
    rax = r12 + r12 * 2; rax = rax * 8; rbx = rdi + rax;    // 0xbb94817..0xbb9481b
    r12 = rdi; rdi = Q(st, kSlotOuterIter); r13 = Q(st, kSlotTmp940); // 0xbb9481f..0xbb94829
    goto L_bb94690;                                     // 0xbb94830

// end nodes mode 2/3
L_bb94835:
    if (r12 == r14) goto L_bb94b90;                     // 0xbb94835/0xbb94838
    rdi = r14 - r12; rbx = (rdi >> 3) * kInv3;          // 0xbb9483e..0xbb9484b
    rcx = r12; rdx = r14; r8 = rbx;                     // 0xbb9484f..0xbb9485f
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::int64_t>(r8)); // 0xbb94862
    if (rbx >= kMaxCount) { st.resume = Resume::BadArrayLen; return; } // 0xbb94867..0xbb94874
    rcx = *reinterpret_cast<std::uintptr_t*>(Q(st, kSlotAllocOwn));   // 0xbb9487a
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0; // 0xbb9488a
    r8 = rdi;                                           // 0xbb9488e
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1)); // 0xbb94891
    goto L_bb94b27;                                     // 0xbb94897

L_bb9489c:
    rbx = 0; r12 = 0;                                   // 0xbb9489c/0xbb9489e
L_bb948a1:
    r14 = r12; Q(st, kSlotTmp938) = r15;                // 0xbb948a1/0xbb948a4
    if (r13 != r15) goto L_bb948d4;                     // 0xbb948ae/0xbb948b0
    goto L_bb94b90;                                     // 0xbb948b0

// node loop mode 1
L_bb948c0:
    r13 = *reinterpret_cast<std::uintptr_t*>(r13);      // 0xbb948c0
    r15 = Q(st, kSlotTmp938);                           // 0xbb948c4
    if (r13 == r15) goto L_bb94ac5;                     // 0xbb948cb/0xbb948ce
L_bb948d4:
    r15 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x10); // 0xbb948d4
    rsi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x18); // 0xbb948d8
    if (r15 == rsi) goto L_bb948c0;                     // 0xbb948dc/0xbb948df
    Q(st, kSlotSavedPtr) = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(r13) + 0x28); // 0xbb948e1/0xbb948e5
    Q(st, kSlotTmp940) = r13;                           // 0xbb948ec
    goto L_bb9493c;                                     // 0xbb948f3

// element loop mode 1
L_bb9493c:
    rax = *reinterpret_cast<std::uintptr_t*>(r15);      // 0xbb9493c
    {
        std::uint32_t ecx = static_cast<std::uint32_t>(rax); ecx = ~ecx; // 0xbb9493f..0xbb94941
        if ((ecx & 0x2407000) != 0) goto L_bb94930;     // 0xbb94943/0xbb94949
    }
    if ((*reinterpret_cast<std::uint8_t*>(r15) & 0x20) == 0) goto L_bb94930; // 0xbb9494b/0xbb9494d
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r15) + 8); // 0xbb9494f
        if ((eax & 0x100000) == 0) goto L_bb94930;      // 0xbb94953/0xbb94959
    }
    if ((*reinterpret_cast<std::uint8_t*>(r15) & 1) == 0) goto L_bb94900; // 0xbb9495b/0xbb9495d
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x240); // 0xbb9495f
    rdx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x248); // 0xbb94966
    if (rcx == rdx) goto L_bb94900;                     // 0xbb9496d/0xbb94970
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x8B0); // 0xbb94972
    if (!rax) goto L_bb94900;                           // 0xbb94979/0xbb9497c
    {
        std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + 0x10); // 0xbb9497e
        r8w = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rax) + r8w * 2); // 0xbb94983
        // 0xbb94988 call 0xE93B480
        void* found = sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8w));
        if (found != reinterpret_cast<void*>(rdx)) goto L_bb94900; // 0xbb9498d/0xbb94994
    }
    goto L_bb94930;                                     // 0xbb9499a

L_bb94900:
    rax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(r15) + 0x3C);    // 0xbb94900
    rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r13) + 0x6A0); // 0xbb94905
    rax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rcx) + rax * 2); // 0xbb9490c
    if (r14 == rbx) goto L_bb9499c;                     // 0xbb94910/0xbb94913
    *reinterpret_cast<std::uintptr_t*>(r14) = rax;      // 0xbb94919
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + 8) = r15;     // 0xbb9491c
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + 0x10) = Q(st, kSlotSavedPtr); // 0xbb94920..0xbb94927
    r14 += kRecordSize;                                 // 0xbb9492b
    goto L_bb94930;                                     // 0xbb9492f

L_bb94930:
    r15 += kElemStride;                                 // 0xbb94930
    if (r15 != rsi) goto L_bb9493c;                     // 0xbb94937/0xbb9493a
    goto L_bb948c0;                                     // 0xbb9493a

// grow mode 1
L_bb9499c:
    Q(st, kSlotTmp930) = rax;                           // 0xbb9499c
    {
        std::uintptr_t old_begin = r12;                 // 0xbb949a3 - [rbp+0x948] = old begin for memmove
        Q(st, kSlotByteSize) = old_begin;               // reuse slot as old_begin temp
        r14 -= r12;                                     // 0xbb949aa
        rax = r14; rax >>= 3; rax *= kInv3;             // 0xbb949ad..0xbb949be
        r13 = rax + 1; r12 = rax; r12 >>= 1;            // 0xbb949c2..0xbb949c9
        rcx = kCapCount - r12;                          // 0xbb949cc..0xbb949d9
        r12 += rax;                                     // 0xbb949dc
        if (r12 <= r13) r12 = r13;                      // 0xbb949df/0xbb949e2
        if (rax > rcx) r12 = kCapCount;                 // 0xbb949e6/0xbb949e9
        r8 = r12 * 24;                                  // 0xbb949ed..0xbb949f5
        rcx = *reinterpret_cast<std::uintptr_t*>(Q(st, kSlotAllocOwn));   // 0xbb949f9
        rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0; // 0xbb94a09
        sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                   reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1)); // 0xbb94a0d
        rcx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair2); // 0xbb94a13
        rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0); // 0xbb94a17
        rbx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair1); // 0xbb94a1b
        rdi = *reinterpret_cast<std::uintptr_t*>(rax);  // 0xbb94a1f
        if (rbx) {                                      // 0xbb94a22
            auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 8);
            if (_InterlockedDecrement(p) == 0) {        // 0xbb94a27/0xbb94a2b
                Q(st, kSlotElemCount) = rcx;            // 0xbb94a33
                rax = *reinterpret_cast<std::uintptr_t*>(rbx);
                rax = *reinterpret_cast<std::uintptr_t*>(rax);
                rcx = rbx;
                vtable_call(reinterpret_cast<void*>(rcx), 0, rcx, 0); // 0xbb94a2d..0xbb94a3d
            }
            auto* p2 = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 0xC);
            if (_InterlockedDecrement(p2) == 0) {       // 0xbb94a4a/0xbb94a4e
                rax = *reinterpret_cast<std::uintptr_t*>(rbx);
                rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 8);
                rcx = rbx;
                vtable_call(reinterpret_cast<void*>(rcx), 1, rcx, 0); // 0xbb94a50..0xbb94a5a
            }
        }
        rcx = Q(st, kSlotElemCount);                    // 0xbb94a60
        rdi = rdi + rcx;                                      // 0xbb94a67
        rax = Q(st, kSlotTmp930);                       // 0xbb94a6a
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + rdi) = rax; // 0xbb94a71
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + rdi + 8) = r15; // 0xbb94a75
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) + rdi + 0x10) = Q(st, kSlotSavedPtr); // 0xbb94a7a..0xbb94a81
        rcx = rdi; rdx = Q(st, kSlotTmp930); r8 = r14;  // 0xbb94a86
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8)); // 0xbb94a93
        rax = (r13 + 1) * 3;                            // 0xbb94a98
    }
    r14 = rdi + rax * 8;                                // 0xbb94aa0..0xbb94aa3
    rax = r12 + r12 * 2; rax = rax * 8; rbx = rdi + rax; // 0xbb94aa7..0xbb94aab
    r12 = rdi; rdi = Q(st, kSlotOuterIter); r13 = Q(st, kSlotTmp940); // 0xbb94aaf..0xbb94ab9
    goto L_bb94930;                                     // 0xbb94ac0

// end nodes mode 1
L_bb94ac5:
    if (r12 == r14) goto L_bb94b90;                     // 0xbb94ac5/0xbb94ac8
    rdi = r14 - r12; rbx = (rdi >> 3) * kInv3;          // 0xbb94ace..0xbb94adb
    rcx = r12; rdx = r14; r8 = rbx;                     // 0xbb94adf..0xbb94aef
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::int64_t>(r8)); // 0xbb94af2
    if (rbx >= kMaxCount) { st.resume = Resume::BadArrayLen; return; } // 0xbb94af7..0xbb94b04
    rcx = *reinterpret_cast<std::uintptr_t*>(Q(st, kSlotAllocOwn));   // 0xbb94b0a
    rdx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0; // 0xbb94b1a
    r8 = rdi;                                           // 0xbb94b1e
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1)); // 0xbb94b21
    goto L_bb94b27;                                     // 0xbb94b26

// common setup after sort+shrink
L_bb94b27:
    rsi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair2); // 0xbb94b27 [rbp-0x40]
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair0); // 0xbb94b2b [rbp-0x50]
    rbx = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotPair1); // 0xbb94b2f [rbp-0x48]
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);      // 0xbb94b33
    r14 = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotR14Base; // 0xbb94b36 lea r14,[rbp+0x778]
    if (rbx) {                                          // 0xbb94b39/0xbb94b40 je 0xBB94B6D
        auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 8);
        if (_InterlockedDecrement(p) == 0) {            // 0xbb94b42/0xbb94b46
            rax = *reinterpret_cast<std::uintptr_t*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax);
            rcx = rbx;
            vtable_call(reinterpret_cast<void*>(rcx), 0, rcx, 0); // 0xbb94b48..0xbb94b51
        }
        auto* p2 = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rbx) + 0xC);
        if (_InterlockedDecrement(p2) == 0) {           // 0xbb94b57/0xbb94b5b
            rax = *reinterpret_cast<std::uintptr_t*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax) + 8);
            rcx = rbx;
            vtable_call(reinterpret_cast<void*>(rcx), 1, rcx, 0); // 0xbb94b5d..0xbb94b67
        }
    }
L_bb94b6d:
    r15 += rsi;                                         // 0xbb94b6d
    r13 = r15 + rdi;                                    // 0xbb94b70
    // 0xbb94b74..0xbb94b7d call 0xEEC6DE0 (r15, r12, rdi)
    sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(r12), static_cast<std::uint64_t>(rdi));
    rdi = Q(st, kSlotOuterIter);                        // 0xbb94b82
    goto L_bb94b9d;                                     // 0xbb94b89

L_bb94b90:
    r15 = 0; r13 = 0;                                   // 0xbb94b90/0xbb94b93
    r14 = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotR14Base; // 0xbb94b96
L_bb94b9d:
    rax = r13 - r15;                                    // 0xbb94b9d/0xbb94ba0
    Q(st, kSlotByteSize) = rax;                         // 0xbb94ba3 [rbp+0x948]
    rcx = rax; rcx >>= 3; rax = kInv3; rcx *= rax;      // 0xbb94baa..0xbb94bbb
    Q(st, kSlotElemCount) = rcx;                        // 0xbb94bbf [rbp+0x958]
    rcx = reinterpret_cast<std::uintptr_t>(st.frame) + kRbpFromFrame + kSlotContainer; // 0xbb94bc6
    rdx = Q(st, kSlotA3Adv);                            // 0xbb94bcd [rbp+0x8C8]
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0xbb94bd4
    rax = rdi + 0x198; Q(st, kSlotTmp930) = rax; // 0xbb94bd9..0xbb94be0
    rax = rdi + 0x22C; Q(st, kSlotTmp938) = rax; // 0xbb94be7..0xbb94bee
    rbx = r15; Q(st, kSlotTmp940) = r13;                // 0xbb94bf5..0xbb94bf8
    goto L_bb94c24;                                     // 0xbb94bff

// inner-loop head
L_bb94c10:
    rax = r12 + r12 * 2; rax = rax * 8; rbx = rbx + rax;       // 0xbb94c10..0xbb94c14
    // 0xbb94c18 lea rcx,[rbp+0x560]; 0xbb94c1f call 0x655CEA0
    boundary::sub_655cea0(reinterpret_cast<void*>(Q(st, kSlotPartial))); // 0xbb94c1f
L_bb94c24:
    if (rbx == r13) { st.resume = Resume::EmptyInner; st.jump_target = 0xBB95D50; return; } // 0xbb94c24/0xbb94c27 je 0xBB95D50
    r12 = r13 - rbx; r12 >>= 3;                         // 0xbb94c2d..0xbb94c33
    rax = kInv3; r12 *= rax;                            // 0xbb94c37..0xbb94c41
    if (r12 >= 0x200) r12 = 0x200;                      // 0xbb94c45..0xbb94c51 cmovae
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x258); Q(st, kSlotPartial) = rax; // 0xbb94c55/0xbb94c5c
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) - 0x210) = xmm6;  // 0xbb94c63 movups (zero)
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x268);   // 0xbb94c6b
    if (rax) {                                          // 0xbb94c72/0xbb94c75
        auto* p = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rax) + 8);
        _InterlockedIncrement(p);                       // 0xbb94c77
        rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x268); // 0xbb94c7b
    } else {
        rax = 0;                                        // 0xbb94c90
    }
    Q(st, kSlotPartial + 8) = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rdi) + 0x260); // 0xbb94c92 [rbp+0x568]
    Q(st, kSlotPartial + 0x10) = rax;                   // 0xbb94c99 [rbp+0x570]
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) - 0x200) = xmm6;  // 0xbb94ca7 movups (zero)
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) - 0x1F0) = 0;     // 0xbb94caf
    B(st, kSlotPartial + 0x30) = 1;                     // 0xbb94cba [rbp+0x590] = 1
    B(st, kSlotPartial + 0x40) = 0;                     // 0xbb94cc1 [rbp+0x5C0] = 0
    Q(st, kSlotPartial + 0x38) = Q(st, kSlotTmp930);    // 0xbb94cc8 [rbp+0x598] = [rbp+0x920]
    Q(st, kSlotPartial + 0x40) = Q(st, kSlotAllocOwn);  // 0xbb94cd6 [rbp+0x5A0] = [rbp+0x968]
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) - 0x1D0) = xmm6;  // 0xbb94ce4 movups (zero)
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r14) - 0x1C0) = 0;     // 0xbb94cec
    if (r13 == r15) { st.resume = Resume::SkipInner; st.jump_target = 0xBB94DD6; return; } // 0xbb94cf7/0xbb94cfa je 0xBB94DD6
    // fall through to chunk 2 at 0xbb94d00
    st.resume = Resume::Boundary;
    st.jump_target = 0xBB94D00;
    return;

// ---- save state before returning ----
    st.rax = rax; st.rcx = rcx; st.rdx = rdx; st.rbx = rbx;
    st.rsi = rsi; st.rdi = rdi; st.r12 = r12; st.r13 = r13;
    st.r14 = r14; st.r15 = r15; st.sil = sil; st.mode = edi;
    st.distScale = xmm7; st.xmm6 = xmm6;
}

// ==== Assembled wrapper: chunk 1 + chunk 2 loop ====
static inline void sub_bb93d80_chunk_c01_step(SubBb93d80ChunkState& st) {
    st.resume = Resume::Done; // chunk 2 lifted separately
}

void* sub_bb93d80(void* a0, void* a1, uint32_t a2, void* a3, void* a4, uint8_t a5, void* a6, void* a7) {
    SubBb93d80ChunkState st;
    st.a0 = a0; st.a1 = a1; st.a2 = a2; st.a3 = a3;
    st.a4 = a4; st.a5 = a5; st.a6 = a6; st.a7 = a7;
    st.resume = Resume::Start;
    st.distScale = native::gameData<double>(0xF25B278);
    for (;;) {
        sub_bb93d80_chunk_c00_step(st);
        if (st.resume == Resume::Done || st.resume == Resume::Epilogue) break;
        if (st.resume == Resume::Boundary) {
            sub_bb93d80_chunk_c01_step(st);
            if (st.resume == Resume::Done || st.resume == Resume::Epilogue) break;
        }
    }
    return reinterpret_cast<void*>(st.rax);
}

LIFT_FN(sub_bb93d80, "sub_bb93d80", 0xBB93D80, sub_bb93d80, nullptr);

} // namespace helpers
} // namespace native
