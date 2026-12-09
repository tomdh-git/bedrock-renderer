// LIFT 0x661a400 size 0x2e6 1.26.62.01 BgfxFrameBuilder slot 15
#include <intrin.h>
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_661a400.h"
#include "client/features/render/native/helpers/sub_a784c0.h"
#include "client/features/render/native/helpers/sub_6758b90.h"

// Layout assertions for every field read or written (mirrored from the header so
// liftcheck sees them in the compiled source too).
static_assert(offsetof(native::sub_661a400_a0, state28) == 0x28, "sub_0x661a400 a0+0x28");
static_assert(offsetof(native::sub_661a400_a0, flag6A0) == 0x6a0, "sub_0x661a400 a0+0x6a0");
static_assert(offsetof(native::sub_661a400_state, owner18) == 0x18, "sub_0x661a400 state+0x18");
static_assert(offsetof(native::sub_661a400_a2, release38) == 0x38, "sub_0x661a400 a2+0x38");
static_assert(offsetof(native::sub_661a400_pair, f00) == 0x0, "sub_0x661a400 pair+0x0");
static_assert(offsetof(native::sub_661a400_pair, f08) == 0x8, "sub_0x661a400 pair+0x8");
static_assert(offsetof(native::sub_661a400_registry, vtable) == 0x0, "sub_0x661a400 registry+0x0");
static_assert(offsetof(native::sub_661a400_registry, owner08) == 0x8, "sub_0x661a400 registry+0x8");
static_assert(offsetof(native::sub_661a400_registry, owner10) == 0x10, "sub_0x661a400 registry+0x10");
static_assert(offsetof(native::sub_661a400_registry, owner18) == 0x18, "sub_0x661a400 registry+0x18");
static_assert(offsetof(native::sub_661a400_registry, owner20) == 0x20, "sub_0x661a400 registry+0x20");
static_assert(offsetof(native::sub_661a400_registry, owner28) == 0x28, "sub_0x661a400 registry+0x28");
static_assert(offsetof(native::sub_661a400_registry, owner30) == 0x30, "sub_0x661a400 registry+0x30");
static_assert(offsetof(native::sub_661a400_registry, owner38) == 0x38, "sub_0x661a400 registry+0x38");
static_assert(offsetof(native::sub_661a400_registry, owner40) == 0x40, "sub_0x661a400 registry+0x40");
static_assert(sizeof(native::sub_661a400_registry) == 0x48, "sub_0x661a400 registry size");
static_assert(offsetof(native::sub_661a400_tls, epoch4) == 0x4, "sub_0x661a400 tls+0x4");
static_assert(offsetof(native::sub_661a400_tls, beginBA0) == 0xba0, "sub_0x661a400 tls+0xba0");
static_assert(offsetof(native::sub_661a400_tls, endBA8) == 0xba8, "sub_0x661a400 tls+0xba8");
static_assert(offsetof(native::sub_661a400_tls, onceBB8) == 0xbb8, "sub_0x661a400 tls+0xbb8");
static_assert(offsetof(native::sub_661a400_identity, threadId) == 0x0, "sub_0x661a400 identity+0x0");
static_assert(sizeof(native::sub_661a400_identity) == 0x50, "sub_0x661a400 identity size");

namespace native {

LIFT_FN(sub_661a400, "sub_661a400", 0x661A400, sub_661a400, nullptr);

// Verbatim call instructions from the disassembly of [0x661a400, 0x661a6e6).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x661a461  call 0xEEC58F0
0x661a549  call 0xA784C0
0x661a55e  call 0xA784C0
0x661a573  call 0xA784C0
0x661a588  call 0xA784C0
0x661a59d  call 0xA784C0
0x661a5b2  call 0xA784C0
0x661a5ca  call 0xA784C0
0x661a5e2  call 0xA784C0
0x661a5f4  call 0x661A770
0x661a5fe  call 0x6758B90
0x661a609  call 0x661A770
0x661a671  call 0xE9432F8
0x661a684  call 0xE938CB0
0x661a6ca  call 0xEEC58F0
0x661a6dc  call 0xE938D70
#endif

// Boundary callees (classes per docs/data/native_boundary.tsv).
::native::Boundary<std::uint32_t, void*> sub_eec58f0("sub_eec58f0");  // 0xEEC58F0: called with no args, returns EAX
::native::Boundary<void, void*> sub_e938cb0("sub_e938cb0");           // 0xE938CB0: os boundary, (rcx)
::native::Boundary<void, void*> sub_e938d70("sub_e938d70");           // 0xE938D70: os boundary, (rcx)
::native::Boundary<void, void*> sub_e9432f8("sub_e9432f8");           // 0xE9432F8: os boundary, (rcx)

namespace {

// gs:[0x58] is the x64 TLS array base; [0x128767C8] holds the slot index used to index it.
inline sub_661a400_tls* currentTlsSlot() {
    return reinterpret_cast<sub_661a400_tls*>(
        reinterpret_cast<void**>(__readgsqword(0x58))[gameData<std::uint32_t>(kTlsIndex_128767C8)]);
}

// Zero 16 bytes at p (replaces the movups xmm0 stores of block 14).
inline void zero16(void* p) {
    *reinterpret_cast<std::uint64_t*>(p) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(p) + 8) = 0;
}

} // namespace

void sub_661a400(void* a0, void* a1, void* a2) {
    // Register locals mirroring the original register usage across basic blocks.
    void* rsi = a0;                       // 0x661a41d  mov rsi,rcx
    sub_661a400_pair pair{rsi, a1};       // 0x661a428  mov [rbp-0x10],rcx / 0x661a42c  mov [rbp-8],rdx
    std::uint32_t eax = 0;                // 0x661a43c  mov eax,[0x128CC420]
    std::uint32_t ebx = 0;                // 0x661a66f  mov ebx,eax
    void* rdi = nullptr;                  // 0x661a424  mov rdi,[rax+0x18]
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* rax = nullptr;
    sub_661a400_registry reg;             // stack image at rbp-0x58, filled in block 6

    // 0x661a400..0x661a45b: basic block 0
    // 0x661a400  push rbp
    // 0x661a401  push r14
    // 0x661a403  push rsi
    // 0x661a404  push rdi
    // 0x661a405  push rbx
    // 0x661a406  sub rsp,0xA0
    // 0x661a40d  lea rbp,[rsp+0x80]
    // 0x661a415  mov qword ptr [rbp+0x18],0xFFFFFFFFFFFFFFFE
    // 0x661a41d  mov rsi,rcx
    // 0x661a420  mov rax,[rcx+0x28]
    // 0x661a424  mov rdi,[rax+0x18]
    // 0x661a428  mov [rbp-0x10],rcx
    // 0x661a42c  mov [rbp-8],rdx
    // 0x661a430  mov [rbp+0x10],r8
    // 0x661a434  mov [rbp],r8
    // 0x661a438  mov [rbp+8],rdi
    // 0x661a43c  mov eax,[0x128CC420]
    // 0x661a442  mov ecx,[0x128767C8]
    // 0x661a448  mov rdx,gs:[0x58]
    // 0x661a451  mov rcx,[rdx+rcx*8]
    // 0x661a455  cmp eax,[rcx+4]
    // 0x661a45b  jg 0x661A67D
    // -> if (i32)gameData(u32,0x128CC420) > (i32)tlsSlot->epoch4 goto L_0x661a67d
    // -> else fall through to L_0x661a461
    L_0x661a400:;
    {
        auto* const builder = static_cast<sub_661a400_a0*>(rsi);
        rax = builder->state28;
        rdi = static_cast<sub_661a400_state*>(rax)->owner18;
        eax = gameData<std::uint32_t>(kLock_128CC420);
        if (static_cast<std::int32_t>(eax) > static_cast<std::int32_t>(currentTlsSlot()->epoch4)) {
            goto L_0x661a67d;
        }
    }
    goto L_0x661a461;

    // 0x661a461..0x661a480: basic block 1
    // 0x661a461  call 0xEEC58F0
    // 0x661a466  mov ecx,[0x128767C8]
    // 0x661a46c  mov rdx,gs:[0x58]
    // 0x661a475  mov rcx,[rdx+rcx*8]
    // 0x661a479  cmp byte ptr [rcx+0xBB8],0
    // 0x661a480  je 0x661A64E
    // -> eax = thread id; if tlsSlot->onceBB8 == 0 goto L_0x661a64e
    L_0x661a461:;
    eax = static_cast<std::uint32_t>(sub_eec58f0(nullptr));
    if (currentTlsSlot()->onceBB8 == 0) {
        goto L_0x661a64e;
    }
    goto L_0x661a486;

    // 0x661a486..0x661a4ae: basic block 2
    // 0x661a486  mov ecx,[0x128767C8]
    // 0x661a48c  mov rdx,gs:[0x58]
    // 0x661a495  mov rcx,[rdx+rcx*8]
    // 0x661a499  mov r8,[rcx+0xBA8]
    // 0x661a4a0  mov rdx,[rcx+0xBA0]
    // 0x661a4a7  lea rcx,[0x128CC3D0]
    // 0x661a4ae  xchg ax,ax
    // -> walk the TLS list backwards from end to begin looking for key &identity
    L_0x661a486:;
    {
        auto* const slot = currentTlsSlot();
        r8 = slot->endBA8;
        rdx = slot->beginBA0;
        rcx = reinterpret_cast<void*>(native::imageBase() + kIdentity_128CC3D0);
    }
    goto L_0x661a4b0;

    // 0x661a4b0..0x661a4c0: basic block 3
    // 0x661a4b0  cmp r8,rdx
    // 0x661a4b3  je short 0x661A4C9
    // 0x661a4b5  lea r9,[r8-0x10]
    // 0x661a4b9  cmp [r8-0x10],rcx
    // 0x661a4bd  mov r8,r9
    // 0x661a4c0  jne short 0x661A4B0
    // -> if r8 == rdx goto L_0x661a4c9; if *(void**)(r8-0x10) != rcx loop with r8 = r8-0x10
    L_0x661a4b0:;
    if (r8 == rdx) {
        goto L_0x661a4c9;
    }
    {
        r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8) - 0x10);
        if (*reinterpret_cast<void**>(r9) != rcx) {
            r8 = r9;
            goto L_0x661a4b0;
        }
    }
    goto L_0x661a4c2;

    // 0x661a4c2..0x661a4c6: basic block 4
    // 0x661a4c2  add r9,8
    // 0x661a4c6  mov rcx,r9
    // -> entry found: compare against the second qword of the list entry
    L_0x661a4c2:;
    r9 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r9) + 8);
    rcx = r9;
    goto L_0x661a4c9;

    // 0x661a4c9..0x661a4d9: basic block 5
    // 0x661a4c9  cmp [rcx],eax
    // 0x661a4cb  je 0x661A605
    // 0x661a4d1  cmp qword ptr [rsi+0x6A0],0
    // 0x661a4d9  jne 0x661A605
    // -> if *(u32*)rcx == thread id goto L_0x661a605
    // -> if a0->flag6A0 != 0 goto L_0x661a605
    L_0x661a4c9:;
    if (*reinterpret_cast<std::uint32_t*>(rcx) == eax) {
        goto L_0x661a605;
    }
    if (static_cast<sub_661a400_a0*>(rsi)->flag6A0 != 0) {
        goto L_0x661a605;
    }
    goto L_0x661a4df;

    // 0x661a4df..0x661a53e: basic block 6 (registry image on the stack)
    // 0x661a4df  lea rax,[rsi+0x3F0]
    // 0x661a4e6  lea rcx,[rdi+0x1308]
    // 0x661a4ed  lea rdx,[rdi+0x10C0]
    // 0x661a4f4  lea r8,[rdi+0xE60]
    // 0x661a4fb  lea r9,[rdi+0xBE8]
    // 0x661a502  lea r10,[rdi+0x958]
    // 0x661a509  lea r11,[rdi+0x710]
    // 0x661a510  lea rbx,[rdi+0x4C8]
    // 0x661a517  lea r14,[0xF2BE800]
    // 0x661a51e  mov [rbp-0x58],r14
    // 0x661a522  mov [rbp-0x50],rax
    // 0x661a526  mov [rbp-0x48],rcx
    // 0x661a52a  mov [rbp-0x40],rdx
    // 0x661a52e  mov [rbp-0x38],r8
    // 0x661a532  mov [rbp-0x30],r9
    // 0x661a536  mov [rbp-0x28],r10
    // 0x661a53a  mov [rbp-0x20],r11
    // 0x661a53e  mov [rbp-0x18],rbx
    L_0x661a4df:;
    {
        auto* const mgr = static_cast<std::uint8_t*>(rdi);
        reg.vtable = reinterpret_cast<void*>(native::imageBase() + kStoredTable_F2BE800);
        reg.owner08 = static_cast<void*>(static_cast<std::uint8_t*>(rsi) + kA0Owner03F0);
        reg.owner10 = mgr + kMgrOwner1308;
        reg.owner18 = mgr + kMgrOwner10C0;
        reg.owner20 = mgr + kMgrOwner0E60;
        reg.owner28 = mgr + kMgrOwner0BE8;
        reg.owner30 = mgr + kMgrOwner0958;
        reg.owner38 = mgr + kMgrOwner0710;
        reg.owner40 = mgr + kMgrOwner04C8;
    }
    goto L_0x661a542;

    // 0x661a542..0x661a5ec: basic block 7 (eight nodes created and flagged)
    // 0x661a542  lea rcx,[rdi+0x4F8]
    // 0x661a549  call 0xA784C0
    // 0x661a54e  nop
    // 0x661a54f  mov byte ptr [rax+8],1
    // 0x661a553  mov byte ptr [rax+0x10],1
    // 0x661a557  lea rcx,[rdi+0x740]
    // 0x661a55e  call 0xA784C0
    // 0x661a563  nop
    // 0x661a564  mov byte ptr [rax+8],1
    // 0x661a568  mov byte ptr [rax+0x10],1
    // 0x661a56c  lea rcx,[rdi+0x988]
    // 0x661a573  call 0xA784C0
    // 0x661a578  nop
    // 0x661a579  mov byte ptr [rax+8],1
    // 0x661a57d  mov byte ptr [rax+0x10],1
    // 0x661a581  lea rcx,[rdi+0xC18]
    // 0x661a588  call 0xA784C0
    // 0x661a58d  nop
    // 0x661a58e  mov byte ptr [rax+8],1
    // 0x661a592  mov byte ptr [rax+0x10],1
    // 0x661a596  lea rcx,[rdi+0xE90]
    // 0x661a59d  call 0xA784C0
    // 0x661a5a2  nop
    // 0x661a5a3  mov byte ptr [rax+8],1
    // 0x661a5a7  mov byte ptr [rax+0x10],1
    // 0x661a5ab  lea rcx,[rdi+0x10F0]
    // 0x661a5b2  call 0xA784C0
    // 0x661a5b7  nop
    // 0x661a5b8  mov byte ptr [rax+8],1
    // 0x661a5bc  mov byte ptr [rax+0x10],1
    // 0x661a5c0  add rdi,0x1338
    // 0x661a5c7  mov rcx,rdi
    // 0x661a5ca  call 0xA784C0
    // 0x661a5cf  nop
    // 0x661a5d0  mov byte ptr [rax+8],1
    // 0x661a5d4  mov byte ptr [rax+0x10],1
    // 0x661a5d8  add rsi,0x420
    // 0x661a5df  mov rcx,rsi
    // 0x661a5e2  call 0xA784C0
    // 0x661a5e7  nop
    // 0x661a5e8  mov byte ptr [rax+8],1
    // 0x661a5ec  mov byte ptr [rax+0x10],1
    L_0x661a542:;
    {
        auto* const mgr = static_cast<std::uint8_t*>(rdi);
        rax = helpers::sub_a784c0(mgr + kMgrNode04F8);
        static_cast<std::uint8_t*>(rax)[0x8] = 1;
        static_cast<std::uint8_t*>(rax)[0x10] = 1;
        rax = helpers::sub_a784c0(mgr + kMgrNode0740);
        static_cast<std::uint8_t*>(rax)[0x8] = 1;
        static_cast<std::uint8_t*>(rax)[0x10] = 1;
        rax = helpers::sub_a784c0(mgr + kMgrNode0988);
        static_cast<std::uint8_t*>(rax)[0x8] = 1;
        static_cast<std::uint8_t*>(rax)[0x10] = 1;
        rax = helpers::sub_a784c0(mgr + kMgrNode0C18);
        static_cast<std::uint8_t*>(rax)[0x8] = 1;
        static_cast<std::uint8_t*>(rax)[0x10] = 1;
        rax = helpers::sub_a784c0(mgr + kMgrNode0E90);
        static_cast<std::uint8_t*>(rax)[0x8] = 1;
        static_cast<std::uint8_t*>(rax)[0x10] = 1;
        rax = helpers::sub_a784c0(mgr + kMgrNode10F0);
        static_cast<std::uint8_t*>(rax)[0x8] = 1;
        static_cast<std::uint8_t*>(rax)[0x10] = 1;
        rdi = mgr + kMgrNode1338;
        rax = helpers::sub_a784c0(rdi);
        static_cast<std::uint8_t*>(rax)[0x8] = 1;
        static_cast<std::uint8_t*>(rax)[0x10] = 1;
        rsi = static_cast<std::uint8_t*>(rsi) + kA0Node0420;
        rax = helpers::sub_a784c0(rsi);
        static_cast<std::uint8_t*>(rax)[0x8] = 1;
        static_cast<std::uint8_t*>(rax)[0x10] = 1;
    }
    goto L_0x661a5f0;

    // 0x661a5f0..0x661a603: basic block 8
    // 0x661a5f0  lea rcx,[rbp-0x10]
    // 0x661a5f4  call 0x661A770
    // 0x661a5f9  nop
    // 0x661a5fa  lea rcx,[rbp-0x58]
    // 0x661a5fe  call 0x6758B90
    // 0x661a603  jmp short 0x661A60F
    L_0x661a5f0:;
    sub_661a770(&pair);
    (void)helpers::sub_6758b90(reinterpret_cast<helpers::sub_6758b90_rcx*>(&reg));
    goto L_0x661a60f;

    // 0x661a605..0x661a60e: basic block 9 (already initialised / flag set)
    // 0x661a605  lea rcx,[rbp-0x10]
    // 0x661a609  call 0x661A770
    // 0x661a60e  nop
    L_0x661a605:;
    sub_661a770(&pair);
    goto L_0x661a60f;

    // 0x661a60f..0x661a63d: basic block 10 (tail release of a2->+0x38)
    // 0x661a60f  mov rax,[rbp+0x10]
    // 0x661a613  mov rcx,[rax+0x38]
    // 0x661a617  test rcx,rcx
    // 0x661a61a  je short 0x661A640
    // 0x661a61c  cmp rcx,rax
    // 0x661a61f  setne dl
    // 0x661a622  mov rax,[rcx]
    // 0x661a625  mov rax,[rax+0x20]
    // 0x661a629  mov r8,[0xF99FFA0]
    // 0x661a630  add rsp,0xA0
    // 0x661a637  pop rbx
    // 0x661a638  pop rdi
    // 0x661a639  pop rsi
    // 0x661a63a  pop r14
    // 0x661a63c  pop rbp
    // 0x661a63d  jmp r8
    // -> target = vtable[*(void**)holder + 0x20]; call target(holder, holder != a2)
    L_0x661a60f:;
    {
        auto* const holder = static_cast<std::uint8_t*>(static_cast<sub_661a400_a2*>(a2)->release38);
        if (holder == nullptr) {
            goto L_0x661a640;
        }
        void** const vt = *reinterpret_cast<void***>(holder);
        auto const target = reinterpret_cast<void (*)(void*, bool)>(vt[4]);
        target(holder, holder != static_cast<std::uint8_t*>(a2));
    }
    return;

    // 0x661a640..0x661a64d: basic block 11
    // 0x661a640  add rsp,0xA0
    // 0x661a647  pop rbx
    // 0x661a648  pop rdi
    // 0x661a649  pop rsi
    // 0x661a64a  pop r14
    // 0x661a64c  pop rbp
    // 0x661a64d  ret
    L_0x661a640:;
    return;

    // 0x661a64e..0x661a678: basic block 12 (one-time registration)
    // 0x661a64e  mov ecx,[0x128767C8]
    // 0x661a654  mov rdx,gs:[0x58]
    // 0x661a65d  mov rcx,[rdx+rcx*8]
    // 0x661a661  mov byte ptr [rcx+0xBB8],1
    // 0x661a668  lea rcx,[0x3B4570]
    // 0x661a66f  mov ebx,eax
    // 0x661a671  call 0xE9432F8
    // 0x661a676  mov eax,ebx
    // 0x661a678  jmp 0x661A486
    L_0x661a64e:;
    {
        auto* const slot = currentTlsSlot();
        slot->onceBB8 = 1;
        void* const rcx_b = reinterpret_cast<void*>(native::imageBase() + kOnceCallback_3B4570);
        ebx = eax;
        (void)sub_e9432f8(rcx_b);
        eax = ebx;
    }
    goto L_0x661a486;

    // 0x661a67d..0x661a690: basic block 13 (guard acquisition)
    // 0x661a67d  lea rcx,[0x128CC420]
    // 0x661a684  call 0xE938CB0
    // 0x661a689  cmp dword ptr [0x128CC420],0xFFFFFFFF
    // 0x661a690  jne 0x661A461
    // -> if gameData(u32,0x128CC420) != 0xFFFFFFFF goto L_0x661a461
    L_0x661a67d:;
    {
        (void)sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kLock_128CC420));
        if (gameData<std::uint32_t>(kLock_128CC420) != 0xFFFFFFFFu) {
            goto L_0x661a461;
        }
    }
    goto L_0x661a696;

    // 0x661a696..0x661a6e1: basic block 14 (identity init under the lock)
    // 0x661a696  mov dword ptr [0x128CC3D0],0
    // 0x661a6a0  xorps xmm0,xmm0
    // 0x661a6a3  movups [0x128CC3D8],xmm0
    // 0x661a6aa  movups [0x128CC3E8],xmm0
    // 0x661a6b1  movups [0x128CC3F8],xmm0
    // 0x661a6b8  movups [0x128CC408],xmm0
    // 0x661a6bf  mov qword ptr [0x128CC418],0
    // 0x661a6ca  call 0xEEC58F0
    // 0x661a6cf  mov [0x128CC3D0],eax
    // 0x661a6d5  lea rcx,[0x128CC420]
    // 0x661a6dc  call 0xE938D70
    // 0x661a6e1  jmp 0x661A461
    L_0x661a696:;
    {
        gameData<std::uint32_t>(kIdentity_128CC3D0) = 0;
        zero16(reinterpret_cast<void*>(native::imageBase() + 0x128CC3D8));
        zero16(reinterpret_cast<void*>(native::imageBase() + 0x128CC3E8));
        zero16(reinterpret_cast<void*>(native::imageBase() + 0x128CC3F8));
        zero16(reinterpret_cast<void*>(native::imageBase() + 0x128CC408));
        gameData<std::uint64_t>(0x128CC418) = 0;
        eax = static_cast<std::uint32_t>(sub_eec58f0(nullptr));
        gameData<std::uint32_t>(kIdentity_128CC3D0) = eax;
        (void)sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kLock_128CC420));
    }
    goto L_0x661a461;
}

} // namespace native
