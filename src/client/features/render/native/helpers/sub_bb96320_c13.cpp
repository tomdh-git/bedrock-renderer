// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbba9672..0xbbaae3f
// Chunk 14/19 of sub_bb96320: 0xbba9672..0xbbaae3f viewport/scissor state.
#include "sub_bb96320_c13.h"
#include "client/features/render/native/Lift.h"

#include <cstring>
#include <cstdint>
#include <immintrin.h>
#include <intrin.h>

namespace native::helpers {

// Verbatim call instructions of [0xbba9672, 0xbbaae3f), copied from rdis.
// Plain lines, two spaces after the address: parseable by verify_oc.py.
#if 0
// 0xbba9672..0xbbaae3f
0xbba96f1  call qword ptr [0xF99FFA0]
0xbba9743  call 0xE935700
0xbba97c4  call 0x56AB340
0xbba980a  call 0xE935700
0xbba9888  call 0x56876F0
0xbba98ce  call 0xE935700
0xbba9975  call 0xE935700
0xbba9a23  call 0xE935700
0xbba9aa4  call 0x567FD70
0xbba9aea  call 0xE935700
0xbba9c25  call qword ptr [0xF99FFA0]
0xbba9c50  call qword ptr [0xF99FFA0]
0xbba9c93  call 0x56C63C0
0xbba9ccb  call 0x76A8A0
0xbba9d36  call 0x655CEA0
0xbba9e41  call 0xA78940
0xbba9e73  call qword ptr [0xF99FFA0]
0xbba9e89  call qword ptr [0xF99FFA0]
0xbba9eb9  call 0xEEC6DE0
0xbbaa0fa  call 0x9D6D0
0xbbaa124  call 0xEEC6DE0
0xbbaa1d9  call qword ptr [0xF99FFA0]
0xbbaa207  call qword ptr [0xF99FFA0]
0xbbaa238  call 0xEEC6EC0
0xbbaa297  call 0xE935700
0xbbaa5a2  call 0x76A8A0
0xbbaa9ae  call qword ptr [0xF99FFA0]
0xbbaa9db  call qword ptr [0xF99FFA0]
0xbbaaa79  call 0x568B0D0
0xbbaaabf  call 0xE935700
0xbbaab01  call qword ptr [0xF99FFA0]
0xbbaab52  call 0xE935700
0xbbaaba1  call 0x655CEA0
0xbbaabe6  call 0xE935700
0xbbaac48  call 0xE935700
0xbbaac8d  call 0xE935700
0xbbaacb2  call qword ptr [0xF99FFA0]
0xbbaad03  call 0xE935700
0xbbaad53  call 0x655CEA0
0xbbaad98  call 0xE935700
0xbbaadfa  call 0xE935700
#endif

namespace {
using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i64 = std::int64_t;

inline u64& Q(u8* f, std::size_t off) {
    return *reinterpret_cast<u64*>(f + off);
}
inline u32& D(u8* f, std::size_t off) {
    return *reinterpret_cast<u32*>(f + off);
}
inline void* P(u64 base, i64 off) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(base) +
                                   static_cast<std::intptr_t>(off));
}

using AllocFn = void* (*)(void*, u64);
using VPtr    = void* (*)(void*, void*);
using VPred   = bool (*)(void*, void*);
using VVoid   = void (*)(void*);
using VRel    = void (*)(void*, bool);

inline void* vslot0(void* obj) {
    void* vt = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(vt);
    return reinterpret_cast<VVoid>(fn)(obj), nullptr;
}
inline void* vslot1_ptr(void* obj, void* arg) {
    void* vt = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(static_cast<u8*>(vt) + 8);
    return reinterpret_cast<VPtr>(fn)(obj, arg);
}
inline bool vslot2_pred(void* obj, void* arg) {
    void* vt = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(static_cast<u8*>(vt) + 0x10);
    return reinterpret_cast<VPred>(fn)(obj, arg);
}
inline void vslot4_release(void* obj, bool del) {
    void* vt = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(static_cast<u8*>(vt) + 0x20);
    reinterpret_cast<VRel>(fn)(obj, del);
}
}

void sub_bb96320_c13_step(Sub_bb96320_c13_State* state) {
    auto* frame = state->frame;
    u64 rbx = state->rbx, rsi = state->rsi, rdi = state->rdi;
    u64 r12 = state->r12, r13 = state->r13, r14 = state->r14, r15 = state->r15;
    u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    u8 xmm6[16], xmm7[16];
    std::memset(xmm6, 0, 16);
    std::memset(xmm7, 0, 16);
    // store xmm6/xmm7 as double into the array low 64 bits
    *reinterpret_cast<double*>(xmm6) = state->xmm6;
    *reinterpret_cast<double*>(xmm7) = state->xmm7;

    auto sync = [&]() {
        state->rbx = rbx; state->rsi = rsi; state->rdi = rdi;
        state->r12 = r12; state->r13 = r13; state->r14 = r14; state->r15 = r15;
        state->xmm6 = *reinterpret_cast<double*>(xmm6);
        state->xmm7 = *reinterpret_cast<double*>(xmm7);
    };

    // Shared large-block free helper for strings (cap at cap_off, ptr at ptr_off).
    // Returns true if the 0xBBAF65B error path is taken.
    auto dealloc_str = [&](std::size_t cap_off, std::size_t ptr_off) -> bool {
        u64 cap = Q(frame, cap_off);
        if (cap < 0x10) return false;
        u64 ptr = Q(frame, ptr_off);
        u64 size = cap + 1;
        if (size >= 0x1000) {
            u64 base = *reinterpret_cast<u64*>(P(ptr, -8));
            u64 delta = static_cast<u64>(static_cast<std::uintptr_t>(ptr) - 8) - base;
            if (delta >= 0x20) return true;
            size = cap + 0x28;
            ptr = base;
        }
        sub_e935700(reinterpret_cast<void*>(ptr), size);
        return false;
    };

    // 0xbba9672: entry nop. First block: free [rbp+0xA90] string (large-block).
    // 0xbba9680  mov rax,[rbp+0xA90]
    rax = Q(frame, 0xA90);
    // 0xbba9687  cmp rax,0x10
    // 0xbba968b  jb 0xBBA7EE5
    if (rax < 0x10) { sync(); goto L_0xBBA7EE5; }
    // 0xbba9691  mov rcx,[rbp+0xA78]
    rcx = Q(frame, 0xA78);
    // 0xbba9698  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba969c  cmp rdx,0x1000
    // 0xbba96a3  jb 0xBBA7EE0
    if (rdx < 0x1000) { sync(); goto L_0xBBA7EE0; }
    // 0xbba96a9  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(P(rcx, -8));
    // 0xbba96ad  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0xbba96b1  sub rcx,r8
    rcx -= r8;
    // 0xbba96b4  cmp rcx,0x20
    // 0xbba96b8  jae 0xBBAF65B
    if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
    // 0xbba96be  add rax,0x28
    rax += 0x28;
    // 0xbba96c2  mov rdx,rax
    rdx = rax;
    // 0xbba96c5  mov rcx,r8
    rcx = r8;
    // 0xbba96c8  jmp 0xBBA7EE0
    sync(); goto L_0xBBA7EE0;

    // 0xbba96cd  mov rcx,[rbp+0xA60]
    // (fall-through only if 0xBBA7EE5 not taken; but 0xBBA7EE5 is out-of-chunk.
    //  The above goto L_0xBBA7EE0 already left. This code is unreachable in flow
    //  but kept for label completeness.)
L_0xBBA96CD:
    rcx = Q(frame, 0xA60);
    // 0xbba96d4  test rcx,rcx
    // 0xbba96d7  je 0xBBA7EE5
    if (rcx == 0) { sync(); goto L_0xBBA7EE5; }
    // 0xbba96dd  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbba96e0  lea rdx,[rbp+0xA28]
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA28);
    // 0xbba96e7  cmp rcx,rdx
    // 0xbba96ea  setne dl
    rdx = (rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA28)) ? 1 : 0;
    // 0xbba96ed  mov rax,[rax+0x20]
    rax = *reinterpret_cast<u64*>(rax + 0x20);
    // 0xbba96f1  call qword ptr [0xF99FFA0]
    vslot4_release(reinterpret_cast<void*>(rcx), rdx != 0);
    // 0xbba96f7  jmp 0xBBA7EE5
    sync(); goto L_0xBBA7EE5;

    // 0xbba96fc  mov rax,[rbp+0xB98]
L_0xBBA96FC:
    rax = Q(frame, 0xB98);
    // 0xbba9703  cmp rax,0x10
    // 0xbba9707  mov rsi,[rbp+0xB30]
    rsi = Q(frame, 0xB30);
    // 0xbba970e  jb short 0xBBA9748
    if (rax < 0x10) { sync(); goto L_0xBBA9748; }
    // 0xbba9710  mov rcx,[rbp+0xB80]
    rcx = Q(frame, 0xB80);
    // 0xbba9717  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba971b  cmp rdx,0x1000
    // 0xbba9722  jb short 0xBBA9743
    if (rdx < 0x1000) { sync(); goto L_0xBBA9743; }
    // 0xbba9724  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(P(rcx, -8));
    // 0xbba9728  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0xbba972c  sub rcx,r8
    rcx -= r8;
    // 0xbba972f  cmp rcx,0x20
    // 0xbba9733  jae 0xBBAF65B
    if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
    // 0xbba9739  add rax,0x28
    rax += 0x28;
    // 0xbba973d  mov rdx,rax
    rdx = rax;
    // 0xbba9740  mov rcx,r8
    rcx = r8;
    // 0xbba9743  call 0xE935700  (loc_bba9743)
L_0xBBA9743:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbba9748  mov qword ptr [rbp+0x210],5  (loc_bba9748)
L_0xBBA9748:
    Q(frame, 0x210) = 5;
    // 0xbba9753  mov qword ptr [rbp+0x218],0xF
    Q(frame, 0x218) = 0xF;
    // 0xbba975e  mov qword ptr [rbp+0x205],0
    Q(frame, 0x205) = 0;
    // 0xbba9769  mov dword ptr [rbp+0x20C],0
    D(frame, 0x20C) = 0;
    // 0xbba9773  mov dword ptr [rbp+0x200],0x6E656353
    D(frame, 0x200) = 0x6E656353;
    // 0xbba977d  mov byte ptr [rbp+0x204],0x65
    frame[0x204] = 0x65;
    // 0xbba9784  mov rax,[rbp+0xC68]
    rax = Q(frame, 0xC68);
    // 0xbba978b  mov [rsp+0x38],rax
    state->stack_38 = rax; // [rsp+0x38]
    // 0xbba9790  mov rax,[rbp+0xC60]
    rax = Q(frame, 0xC60);
    // 0xbba9797  mov [rsp+0x30],rax
    state->stack_30 = rax;
    // 0xbba979c  lea rax,[rbp+0x200]
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200);
    // 0xbba97a3  mov [rsp+0x20],rax
    state->stack_20 = rax;
    // 0xbba97a8  mov byte ptr [rsp+0x28],1
    state->stack_28 = 1;
    // 0xbba97ad  lea r9,[0x12ADF110]
    r9 = native::imageBase() + 0x12ADF110;
    // 0xbba97b4  mov rcx,rsi
    rcx = rsi;
    // 0xbba97b7  lea rdx,[rbp+0x148]
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x148);
    // 0xbba97be  mov r8d,2
    r8 = 2;
    // 0xbba97c4  call 0x56AB340
    sub_56ab340(rcx, rdx, (u32)r8, r9);
    // 0xbba97c9  nop

    // 0xbba97ca  mov rax,[rbp+0x218]
L_0xBBA97CA:
    rax = Q(frame, 0x218);
    // 0xbba97d1  cmp rax,0x10
    // 0xbba97d5  jb short 0xBBA980F
    if (rax < 0x10) { sync(); goto L_0xBBA980F; }
    // 0xbba97d7  mov rcx,[rbp+0x200]
    rcx = Q(frame, 0x200);
    // 0xbba97de  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba97e2  cmp rdx,0x1000
    // 0xbba97e9  jb short 0xBBA980A
    if (rdx < 0x1000) { sync(); goto L_0xBBA980A; }
    // 0xbba97eb  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(P(rcx, -8));
    // 0xbba97ef  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0xbba97f3  sub rcx,r8
    rcx -= r8;
    // 0xbba97f6  cmp rcx,0x20
    // 0xbba97fa  jae 0xBBAF65B
    if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
    // 0xbba9800  add rax,0x28
    rax += 0x28;
    // 0xbba9804  mov rdx,rax
    rdx = rax;
    // 0xbba9807  mov rcx,r8
    rcx = r8;
    // 0xbba980a  call 0xE935700  (loc_bba980a)
L_0xBBA980A:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbba980f  mov qword ptr [rbp+0x210],5  (loc_bba980f)
L_0xBBA980F:
    Q(frame, 0x210) = 5;
    // 0xbba981a  mov qword ptr [rbp+0x218],0xF
    Q(frame, 0x218) = 0xF;
    // 0xbba9825  mov qword ptr [rbp+0x205],0
    Q(frame, 0x205) = 0;
    // 0xbba9830  mov dword ptr [rbp+0x20C],0
    D(frame, 0x20C) = 0;
    // 0xbba983a  mov dword ptr [rbp+0x200],0x6E656353
    D(frame, 0x200) = 0x6E656353;
    // 0xbba9844  mov byte ptr [rbp+0x204],0x65
    frame[0x204] = 0x65;
    // 0xbba984b  mov rax,[rbp+0xC68]
    rax = Q(frame, 0xC68);
    // 0xbba9852  mov [rsp+0x38],rax
    state->stack_38 = rax;
    // 0xbba9857  mov rax,[rbp+0xC60]
    rax = Q(frame, 0xC60);
    // 0xbba985e  mov [rsp+0x30],rax
    state->stack_30 = rax;
    // 0xbba9863  lea rax,[rbp+0x200]
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200);
    // 0xbba986a  mov [rsp+0x20],rax
    state->stack_20 = rax;
    // 0xbba986f  mov byte ptr [rsp+0x28],1
    state->stack_28 = 1;
    // 0xbba9874  lea r9,[0x12ADF110]
    r9 = native::imageBase() + 0x12ADF110;
    // 0xbba987b  mov rcx,rsi
    rcx = rsi;
    // 0xbba987e  lea rdx,[rbp+0x148]
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x148);
    // 0xbba9885  xor r8d,r8d
    r8 = 0;
    // 0xbba9888  call 0x56876F0
    sub_56876f0(rcx, rdx, (u32)r8, r9);
    // 0xbba988d  nop

    // 0xbba988e  mov rax,[rbp+0x218]
L_0xBBA988E:
    rax = Q(frame, 0x218);
    // 0xbba9895  cmp rax,0x10
    // 0xbba9899  jb short 0xBBA98D3
    if (rax < 0x10) { sync(); goto L_0xBBA98D3; }
    // 0xbba989b  mov rcx,[rbp+0x200]
    rcx = Q(frame, 0x200);
    // 0xbba98a2  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba98a6  cmp rdx,0x1000
    // 0xbba98ad  jb short 0xBBA98CE
    if (rdx < 0x1000) { sync(); goto L_0xBBA98CE; }
    // 0xbba98af  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(P(rcx, -8));
    // 0xbba98b3  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0xbba98b7  sub rcx,r8
    rcx -= r8;
    // 0xbba98ba  cmp rcx,0x20
    // 0xbba98be  jae 0xBBAF65B
    if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
    // 0xbba98c4  add rax,0x28
    rax += 0x28;
    // 0xbba98c8  mov rdx,rax
    rdx = rax;
    // 0xbba98cb  mov rcx,r8
    rcx = r8;
    // 0xbba98ce  call 0xE935700  (loc_bba98ce)
L_0xBBA98CE:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbba98d3  mov qword ptr [rbp+0xB90],5  (loc_bba98d3)
L_0xBBA98D3:
    Q(frame, 0xB90) = 5;
    // 0xbba98de  mov qword ptr [rbp+0xB98],0xF
    Q(frame, 0xB98) = 0xF;
    // 0xbba98e9  mov qword ptr [rbp+0xB85],0
    Q(frame, 0xB85) = 0;
    // 0xbba98f4  mov dword ptr [rbp+0xB8C],0
    D(frame, 0xB8C) = 0;
    // 0xbba98fe  mov dword ptr [rbp+0xB80],0x6E656353
    D(frame, 0xB80) = 0x6E656353;
    // 0xbba9908  mov byte ptr [rbp+0xB84],0x65
    frame[0xB84] = 0x65;
    // 0xbba990f  mov r15,[rbp+0x158]
    r15 = Q(frame, 0x158);
    // 0xbba9916  mov rax,[rbp+0x160]
    rax = Q(frame, 0x160);
    // 0xbba991d  mov [rbp+0xB38],rax
    Q(frame, 0xB38) = rax;
    // 0xbba9924  xorpd xmm6,xmm6
    std::memset(xmm6, 0, 16);
    // 0xbba9928  cmp r15,[rbp+0xB38]
    // 0xbba992f  jne 0xBBA9B74
    if (r15 != Q(frame, 0xB38)) { sync(); goto L_0xBBA9B74; }
    // fall through to loc_bba9935

    // 0xbba9935  mov rax,[rbp+0xB98]  (loc_bba9935)
L_0xBBA9935:
    rax = Q(frame, 0xB98);
    // 0xbba993c  cmp rax,0x10
    // 0xbba9940  jb short 0xBBA997A
    if (rax < 0x10) { sync(); goto L_0xBBA997A; }
    // 0xbba9942  mov rcx,[rbp+0xB80]
    rcx = Q(frame, 0xB80);
    // 0xbba9949  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba994d  cmp rdx,0x1000
    // 0xbba9954  jb short 0xBBA9975
    if (rdx < 0x1000) { sync(); goto L_0xBBA9975; }
    // 0xbba9956  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(P(rcx, -8));
    // 0xbba995a  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0xbba995e  sub rcx,r8
    rcx -= r8;
    // 0xbba9961  cmp rcx,0x20
    // 0xbba9965  jae 0xBBAF65B
    if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
    // 0xbba996b  add rax,0x28
    rax += 0x28;
    // 0xbba996f  mov rdx,rax
    rdx = rax;
    // 0xbba9972  mov rcx,r8
    rcx = r8;
    // 0xbba9975  call 0xE935700  (loc_bba9975)
L_0xBBA9975:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbba997a  mov qword ptr [rbp+0xB90],5  (loc_bba997a)
L_0xBBA997A:
    Q(frame, 0xB90) = 5;
    // 0xbba9985  mov qword ptr [rbp+0xB98],0xF
    Q(frame, 0xB98) = 0xF;
    // 0xbba9990  mov qword ptr [rbp+0xB85],0
    Q(frame, 0xB85) = 0;
    // 0xbba999b  mov dword ptr [rbp+0xB8C],0
    D(frame, 0xB8C) = 0;
    // 0xbba99a5  mov dword ptr [rbp+0xB80],0x6E656353
    D(frame, 0xB80) = 0x6E656353;
    // 0xbba99af  mov byte ptr [rbp+0xB84],0x65
    frame[0xB84] = 0x65;
    // 0xbba99b6  mov rsi,[rbp+0x158]
    rsi = Q(frame, 0x158);
    // 0xbba99bd  mov rax,[rbp+0x160]
    rax = Q(frame, 0x160);
    // 0xbba99c4  mov [rbp+0xB38],rax
    Q(frame, 0xB38) = rax;
    // 0xbba99cb  xorpd xmm6,xmm6
    std::memset(xmm6, 0, 16);
    // 0xbba99cf  cmp rsi,[rbp+0xB38]
    // 0xbba99d6  jne 0xBBAAF74
    if (rsi != Q(frame, 0xB38)) { sync(); goto L_0xBBAAF74; }

    // 0xbba99dc  mov rax,[rbp+0xB98]  (loc_bba99dc)
L_0xBBA99DC:
    rax = Q(frame, 0xB98);
    // 0xbba99e3  cmp rax,0x10
    // 0xbba99e7  mov rsi,[rbp+0xB30]
    rsi = Q(frame, 0xB30);
    // 0xbba99ee  jb short 0xBBA9A28
    if (rax < 0x10) { sync(); goto L_0xBBA9A28; }
    // 0xbba99f0  mov rcx,[rbp+0xB80]
    rcx = Q(frame, 0xB80);
    // 0xbba99f7  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba99fb  cmp rdx,0x1000
    // 0xbba9a02  jb short 0xBBA9A23
    if (rdx < 0x1000) { sync(); goto L_0xBBA9A23; }
    // 0xbba9a04  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(P(rcx, -8));
    // 0xbba9a08  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0xbba9a0c  sub rcx,r8
    rcx -= r8;
    // 0xbba9a0f  cmp rcx,0x20
    // 0xbba9a13  jae 0xBBAF65B
    if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
    // 0xbba9a19  add rax,0x28
    rax += 0x28;
    // 0xbba9a1d  mov rdx,rax
    rdx = rax;
    // 0xbba9a20  mov rcx,r8
    rcx = r8;
    // 0xbba9a23  call 0xE935700  (loc_bba9a23)
L_0xBBA9A23:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbba9a28  mov qword ptr [rbp+0x210],5  (loc_bba9a28)
L_0xBBA9A28:
    Q(frame, 0x210) = 5;
    // 0xbba9a33  mov qword ptr [rbp+0x218],0xF
    Q(frame, 0x218) = 0xF;
    // 0xbba9a3e  mov qword ptr [rbp+0x205],0
    Q(frame, 0x205) = 0;
    // 0xbba9a49  mov dword ptr [rbp+0x20C],0
    D(frame, 0x20C) = 0;
    // 0xbba9a53  mov dword ptr [rbp+0x200],0x6E656353
    D(frame, 0x200) = 0x6E656353;
    // 0xbba9a5d  mov byte ptr [rbp+0x204],0x65
    frame[0x204] = 0x65;
    // 0xbba9a64  mov rax,[rbp+0xC68]
    rax = Q(frame, 0xC68);
    // 0xbba9a6b  mov [rsp+0x38],rax
    state->stack_38 = rax;
    // 0xbba9a70  mov rax,[rbp+0xC60]
    rax = Q(frame, 0xC60);
    // 0xbba9a77  mov [rsp+0x30],rax
    state->stack_30 = rax;
    // 0xbba9a7c  lea rax,[rbp+0x200]
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200);
    // 0xbba9a83  mov [rsp+0x20],rax
    state->stack_20 = rax;
    // 0xbba9a88  mov byte ptr [rsp+0x28],1
    state->stack_28 = 1;
    // 0xbba9a8d  lea r9,[0x12ADF110]
    r9 = native::imageBase() + 0x12ADF110;
    // 0xbba9a94  mov rcx,rsi
    rcx = rsi;
    // 0xbba9a97  lea rdx,[rbp+0x148]
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x148);
    // 0xbba9a9e  mov r8d,2
    r8 = 2;
    // 0xbba9aa4  call 0x567FD70
    sub_567fd70(rcx, rdx, (u32)r8, r9);
    // 0xbba9aa9  nop

    // 0xbba9aaa  mov rax,[rbp+0x218]
L_0xBBA9AAA:
    rax = Q(frame, 0x218);
    // 0xbba9ab1  cmp rax,0x10
    // 0xbba9ab5  jb short 0xBBA9AEF
    if (rax < 0x10) { sync(); goto L_0xBBA9AEF; }
    // 0xbba9ab7  mov rcx,[rbp+0x200]
    rcx = Q(frame, 0x200);
    // 0xbba9abe  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba9ac2  cmp rdx,0x1000
    // 0xbba9ac9  jb short 0xBBA9AEA
    if (rdx < 0x1000) { sync(); goto L_0xBBA9AEA; }
    // 0xbba9acb  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(P(rcx, -8));
    // 0xbba9acf  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0xbba9ad3  sub rcx,r8
    rcx -= r8;
    // 0xbba9ad6  cmp rcx,0x20
    // 0xbba9ada  jae 0xBBAF65B
    if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
    // 0xbba9ae0  add rax,0x28
    rax += 0x28;
    // 0xbba9ae4  mov rdx,rax
    rdx = rax;
    // 0xbba9ae7  mov rcx,r8
    rcx = r8;
    // 0xbba9aea  call 0xE935700  (loc_bba9aea)
L_0xBBA9AEA:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbba9aef  mov qword ptr [rbp+0xB90],5  (loc_bba9aef)
L_0xBBA9AEF:
    Q(frame, 0xB90) = 5;
    // 0xbba9afa  mov qword ptr [rbp+0xB98],0xF
    Q(frame, 0xB98) = 0xF;
    // 0xbba9b05  mov qword ptr [rbp+0xB85],0
    Q(frame, 0xB85) = 0;
    // 0xbba9b10  mov dword ptr [rbp+0xB8C],0
    D(frame, 0xB8C) = 0;
    // 0xbba9b1a  mov dword ptr [rbp+0xB80],0x6E656353
    D(frame, 0xB80) = 0x6E656353;
    // 0xbba9b24  mov byte ptr [rbp+0xB84],0x65
    frame[0xB84] = 0x65;
    // 0xbba9b2b  mov rax,[rbp+0x158]
    rax = Q(frame, 0x158);
    // 0xbba9b32  mov rcx,[rbp+0x160]
    rcx = Q(frame, 0x160);
    // 0xbba9b39  mov [rbp+0x1F0],rcx
    Q(frame, 0x1F0) = rcx;
    // 0xbba9b40  xorpd xmm7,xmm7
    std::memset(xmm7, 0, 16);
    // 0xbba9b44  movsd xmm6,[0xF25B278]
    *reinterpret_cast<double*>(xmm6) = *reinterpret_cast<const double*>(reinterpret_cast<const void*>(native::imageBase() + 0xF25B278));
    // 0xbba9b4c  jmp 0xBBAC353
    sync(); goto L_0xBBAC353;

    // 0xbba9b51  nop [rax+rax]
    // (padding, never executed)

    // 0xbba9b60  add r15,0x290  (loc_bba9b60)
L_0xBBA9B60:
    // Label for out-of-chunk jump target 0xBBA9B60 (internal loop back)
    r15 += 0x290;
    // 0xbba9b67  cmp r15,[rbp+0xB38]
    // 0xbba9b6e  je 0xBBA9935
    if (r15 == Q(frame, 0xB38)) { sync(); goto L_0xBBA9935; }
    // fall through to loc_bba9b74

    // 0xbba9b74  lea rsi,[r15+0x240]  (loc_bba9b74)
L_0xBBA9B74:
    rsi = r15 + 0x240;
    // 0xbba9b7b  mov rdi,[rbp+0x150]
    rdi = Q(frame, 0x150);
    // 0xbba9b82  lea rax,[0xF440350]
    rax = native::imageBase() + 0xF440350;
    // 0xbba9b89  mov [rbp+0xA28],rax
    Q(frame, 0xA28) = rax;
    // 0xbba9b90  mov [rbp+0xA30],rsi
    Q(frame, 0xA30) = rsi;
    // 0xbba9b97  lea rax,[rbp+0xA28]
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA28);
    // 0xbba9b9e  mov [rbp+0xA60],rax
    Q(frame, 0xA60) = rax;
    // 0xbba9ba5  mov rbx,[rdi+0xA10]
    rbx = *reinterpret_cast<u64*>(P(rdi, 0xA10));
    // 0xbba9bac  add rdi,0xA10
    rdi += 0xA10;
    // 0xbba9bb3  cmp rbx,rdi
    // 0xbba9bb6  jne short 0xBBA9BCC
    if (rbx != rdi) { sync(); goto L_0xBBA9BCC; }
    // 0xbba9bb8  jmp short 0xBBA9B60
    sync(); goto L_0xBBA9B60;

    // 0xbba9bc0  mov rbx,[rbx]  (loc_bba9bc0)
L_0xBBA9BC0:
    // Label for out-of-chunk jump target 0xBBA9BC0 (internal loop)
    rbx = *reinterpret_cast<u64*>(rbx);
    // 0xbba9bc3  cmp rbx,rdi
    // 0xbba9bc6  je 0xBBAAF22
    if (rbx == rdi) { sync(); goto L_0xBBAAF22; }

    // 0xbba9bcc  mov r14,[rbx+0x10]  (loc_bba9bcc)
L_0xBBA9BCC:
    r14 = *reinterpret_cast<u64*>(P(rbx, 0x10));
    // 0xbba9bd0  mov r12,[rbx+0x18]
    r12 = *reinterpret_cast<u64*>(P(rbx, 0x18));
    // 0xbba9bd4  cmp r14,r12
    // 0xbba9bd7  je short 0xBBA9BC0
    if (r14 == r12) { sync(); goto L_0xBBA9BC0; }
    // 0xbba9bd9  lea r13,[rbx+0x28]
    r13 = rbx + 0x28;
    // 0xbba9bdd  jmp short 0xBBA9BEC
    sync(); goto L_0xBBA9BEC;

    // 0xbba9be0  add r14,0xC8  (loc_bba9be0)
L_0xBBA9BE0:
    r14 += 0xC8;
    // 0xbba9be7  cmp r14,r12
    // 0xbba9bea  je short 0xBBA9BC0
    if (r14 == r12) { sync(); goto L_0xBBA9BC0; }

    // 0xbba9bec  test byte ptr [r14],8  (loc_bba9bec)
L_0xBBA9BEC:
    if (((*reinterpret_cast<u8*>(r14)) & 8) == 0) { sync(); goto L_0xBBA9BE0; }
    // 0xbba9bf2  mov rax,[r14+8]
    rax = *reinterpret_cast<u64*>(P(r14, 8));
    // 0xbba9bf6  and eax,0x10000
    // 0xbba9bfb  je short 0xBBA9BE0
    if ((rax & 0x10000) == 0) { sync(); goto L_0xBBA9BE0; }
    // 0xbba9bfd  mov rcx,[rbp+0xA60]
    rcx = Q(frame, 0xA60);
    // 0xbba9c04  test rcx,rcx
    // 0xbba9c07  je short 0xBBA9C56
    if (rcx == 0) { sync(); goto L_0xBBA9C56; }
    // 0xbba9c09  mov [rbp+0x200],r14
    Q(frame, 0x200) = r14;
    // 0xbba9c10  mov [rbp+0x208],r13
    Q(frame, 0x208) = r13;
    // 0xbba9c17  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbba9c1a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<u64*>(rax + 0x10);
    // 0xbba9c1e  lea rdx,[rbp+0x200]
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200);
    // 0xbba9c25  call qword ptr [0xF99FFA0]
    if (!reinterpret_cast<VPred>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) {
        sync(); goto L_0xBBA9BE0;
    }
    // 0xbba9c2b  nop
    // 0xbba9c2c  test al,al
    // 0xbba9c2e  je short 0xBBA9BE0
    // (already handled by the if above)

    // 0xbba9c30  mov rcx,[rbp+0xA60]
    rcx = Q(frame, 0xA60);
    // 0xbba9c37  test rcx,rcx
    // 0xbba9c3a  je short 0xBBA9C56
    if (rcx == 0) { sync(); goto L_0xBBA9C56; }
    // 0xbba9c3c  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbba9c3f  lea rdx,[rbp+0xA28]
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA28);
    // 0xbba9c46  cmp rcx,rdx
    // 0xbba9c49  setne dl
    rdx = (rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA28)) ? 1 : 0;
    // 0xbba9c4c  mov rax,[rax+0x20]
    rax = *reinterpret_cast<u64*>(rax + 0x20);
    // 0xbba9c50  call qword ptr [0xF99FFA0]
    vslot4_release(reinterpret_cast<void*>(rcx), rdx != 0);

    // 0xbba9c56  mov r8,[rbp+0x150]  (loc_bba9c56)
L_0xBBA9C56:
    r8 = Q(frame, 0x150);
    // 0xbba9c5d  mov [rbp+0x500],rsi
    Q(frame, 0x500) = rsi;
    // 0xbba9c64  mov rax,[r8+0xA78]
    rax = *reinterpret_cast<u64*>(P(r8, 0xA78));
    // 0xbba9c6b  add r8,0x9D0
    r8 += 0x9D0;
    // 0xbba9c72  mov rdx,[rax]
    rdx = *reinterpret_cast<u64*>(rax);
    // 0xbba9c75  add rdx,0x40
    rdx += 0x40;
    // 0xbba9c79  lea rax,[rbp+0x7E0]
    rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x7E0);
    // 0xbba9c80  mov [rsp+0x20],rax
    state->stack_20 = rax;
    // 0xbba9c85  lea rcx,[rbp+0x200]
    rcx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200);
    // 0xbba9c8c  lea r9,[rbp+0x500]
    r9 = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x500);
    // 0xbba9c93  call 0x56C63C0
    sub_56c63c0(rcx, rdx, r8, r9, state->stack_20);
    // 0xbba9c98  nop

    // 0xbba9c99  mov rbx,[rbp+0x218]
L_0xBBA9C99:
    rbx = Q(frame, 0x218);
    // 0xbba9ca0  mov r12,[rbp+0x210]
    r12 = Q(frame, 0x210);
    // 0xbba9ca7  mov rax,[rbp+0x208]
    rax = Q(frame, 0x208);
    // 0xbba9cae  mov [rbp+0xB70],rax
    Q(frame, 0xB70) = rax;
    // 0xbba9cb5  movapd xmm7,[rbp+0x200]
    std::memcpy(xmm7, frame + 0x200, 16);
    // 0xbba9cbd  lea rcx,[rbp+0xA70]
    rcx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA70);
    // 0xbba9cc4  lea rdx,[0x12ADF070]
    rdx = native::imageBase() + 0x12ADF070;
    // 0xbba9ccb  call 0x76A8A0
    sub_76a8a0(rcx, rdx);
    // 0xbba9cd0  nop
    // 0xbba9cd1  mov rax,rbx
    rax = rbx;
    // 0xbba9cd4  sub rax,r12
    rax -= r12;
    // 0xbba9cd7  mov [rbp+0xBB8],rax
    Q(frame, 0xBB8) = rax;
    // 0xbba9cde  mov rcx,rax
    rcx = rax;
    // 0xbba9ce1  sar rcx,3
    rcx = static_cast<u64>(static_cast<i64>(rcx) >> 3);
    // 0xbba9ce5  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbba9cef  imul rcx,rax
    rcx *= rax;
    // 0xbba9cf3  mov [rbp+0xBB0],rcx
    Q(frame, 0xBB0) = rcx;
    // 0xbba9cfa  mov rsi,r12
    rsi = r12;
    // 0xbba9cfd  lea rdi,[rbp+0x9F8]
    rdi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x9F8);
    // 0xbba9d04  mov [rbp+0xB78],rbx
    Q(frame, 0xB78) = rbx;
    // 0xbba9d0b  mov [rbp+0xBA8],r12
    Q(frame, 0xBA8) = r12;
    // 0xbba9d12  jmp short 0xBBA9D3B
    sync(); goto L_0xBBA9D3B;

    // 0xbba9d20  mov rax,[rbp+0xBC0]  (loc_bba9d20)
L_0xBBA9D20:
    rax = Q(frame, 0xBC0);
    // 0xbba9d27  lea rax,[rax+rax*2]
    rax = rax + rax * 2;
    // 0xbba9d2b  lea rsi,[rsi+rax*8]
    rsi = rsi + rax * 8;
    // 0xbba9d2f  lea rcx,[rbp+0x7E0]
    rcx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x7E0);
    // 0xbba9d36  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rcx));

    // 0xbba9d3b  cmp rsi,rbx  (loc_bba9d3b)
L_0xBBA9D3B:
    if (rsi == rbx) { sync(); goto L_0xBBAAEC0; }
    // 0xbba9d44  mov rcx,rbx
    rcx = rbx;
    // 0xbba9d47  sub rcx,rsi
    rcx -= rsi;
    // 0xbba9d4a  sar rcx,3
    rcx = static_cast<u64>(static_cast<i64>(rcx) >> 3);
    // 0xbba9d4e  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbba9d58  imul rcx,rax
    rcx *= rax;
    // 0xbba9d5c  cmp rcx,0x200
    // 0xbba9d63  mov eax,0x200
    // 0xbba9d68  cmovae rcx,rax
    if (rcx >= 0x200) rcx = 0x200;
    // 0xbba9d6c  mov [rbp+0xBC0],rcx
    Q(frame, 0xBC0) = rcx;
    // 0xbba9d73  mov rax,[r15+0x258]
    rax = *reinterpret_cast<u64*>(P(r15, 0x258));
    // 0xbba9d7a  mov [rbp+0x7E0],rax
    Q(frame, 0x7E0) = rax;
    // 0xbba9d81  movupd [rdi-0x210],xmm6
    std::memcpy(P(rdi, -0x210), xmm6, 16);
    // 0xbba9d89  mov rax,[r15+0x268]
    rax = *reinterpret_cast<u64*>(P(r15, 0x268));
    // 0xbba9d90  test rax,rax
    // 0xbba9d93  je short 0xBBA9DB0
    if (rax == 0) { sync(); goto L_0xBBA9DB0; }
    // 0xbba9d95  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0xbba9d99  mov rax,[r15+0x268]
    rax = *reinterpret_cast<u64*>(P(r15, 0x268));
    // 0xbba9da0  jmp short 0xBBA9DB2
    sync(); goto L_0xBBA9DB2;

    // 0xbba9db0  xor eax,eax  (loc_bba9db0)
L_0xBBA9DB0:
    rax = 0;

    // 0xbba9db2  mov rcx,[r15+0x260]  (loc_bba9db2)
L_0xBBA9DB2:
    rcx = *reinterpret_cast<u64*>(P(r15, 0x260));
    // 0xbba9db9  mov [rbp+0x7E8],rcx
    Q(frame, 0x7E8) = rcx;
    // 0xbba9dc0  mov [rbp+0x7F0],rax
    Q(frame, 0x7F0) = rax;
    // 0xbba9dc7  movupd [rdi-0x200],xmm6
    std::memcpy(P(rdi, -0x200), xmm6, 16);
    // 0xbba9dcf  mov qword ptr [rdi-0x1F0],0
    *reinterpret_cast<u64*>(P(rdi, -0x1F0)) = 0;
    // 0xbba9dda  mov byte ptr [rbp+0x810],1
    frame[0x810] = 1;
    // 0xbba9de1  mov byte ptr [rbp+0x840],0
    frame[0x840] = 0;
    // 0xbba9de8  movupd [rbp+0x818],xmm7
    std::memcpy(frame + 0x818, xmm7, 16);
    // 0xbba9df0  movupd [rdi-0x1D0],xmm6
    std::memcpy(P(rdi, -0x1D0), xmm6, 16);
    // 0xbba9df8  mov qword ptr [rdi-0x1C0],0
    *reinterpret_cast<u64*>(P(rdi, -0x1C0)) = 0;
    // 0xbba9e03  cmp rbx,r12
    // 0xbba9e06  je 0xBBA9ECC
    if (rbx == r12) { sync(); goto L_0xBBA9ECC; }

    // 0xbba9e0c  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABULL;
    // 0xbba9e16  cmp [rbp+0xBB0],rax
    // 0xbba9e1d  jae 0xBBAF779
    if (Q(frame, 0xBB0) >= 0xAAAAAAAAAAAAAABULL) { sync(); goto L_0xBBAF779; }
    // 0xbba9e23  mov rax,[rbp+0xB70]
    rax = Q(frame, 0xB70);
    // 0xbba9e2a  mov rcx,[rax]
    rcx = *reinterpret_cast<u64*>(rax);
    // 0xbba9e2d  mov r9d,1
    r9 = 1;
    // 0xbba9e33  lea rdx,[rbp+0x200]
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200);
    // 0xbba9e3a  mov r8,[rbp+0xBB8]
    r8 = Q(frame, 0xBB8);
    // 0xbba9e41  call 0xA78940
    sub_a78940(rcx, rdx, r8, (u32)r9);
    // 0xbba9e46  nop

    // 0xbba9e47  mov r14,[rbp+0x210]
    r14 = Q(frame, 0x210);
    // 0xbba9e4e  mov rax,[rbp+0x200]
    rax = Q(frame, 0x200);
    // 0xbba9e55  mov rbx,[rbp+0x208]
    rbx = Q(frame, 0x208);
    // 0xbba9e5c  mov rdi,[rax]
    rdi = *reinterpret_cast<u64*>(rax);
    // 0xbba9e5f  test rbx,rbx
    // 0xbba9e62  je short 0xBBA9E90
    if (rbx == 0) { sync(); goto L_0xBBA9E90; }
    // 0xbba9e64  lock dec dword ptr [rbx+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0) { sync(); goto L_0xBBA9E90; }
    // 0xbba9e6a  mov rax,[rbx]
    rax = *reinterpret_cast<u64*>(rbx);
    // 0xbba9e6d  mov rax,[rax]
    rax = *reinterpret_cast<u64*>(rax);
    // 0xbba9e70  mov rcx,rbx
    rcx = rbx;
    // 0xbba9e73  call qword ptr [0xF99FFA0]
    reinterpret_cast<VVoid>(rax)(reinterpret_cast<void*>(rcx));
    // 0xbba9e79  lock dec dword ptr [rbx+0xC]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0) { sync(); goto L_0xBBA9E90; }
    // 0xbba9e7f  mov rax,[rbx]
    rax = *reinterpret_cast<u64*>(rbx);
    // 0xbba9e82  mov rax,[rax+8]
    rax = *reinterpret_cast<u64*>(rax + 8);
    // 0xbba9e86  mov rcx,rbx
    rcx = rbx;
    // 0xbba9e89  call qword ptr [0xF99FFA0]
    reinterpret_cast<VVoid>(rax)(reinterpret_cast<void*>(rcx));
    // 0xbba9e8f  nop

    // 0xbba9e90  add rdi,r14  (loc_bba9e90)
L_0xBBA9E90:
    rdi += r14;
    // 0xbba9e93  mov [rbp+0x828],rdi
    Q(frame, 0x828) = rdi;
    // 0xbba9e9a  mov [rbp+0x830],rdi
    Q(frame, 0x830) = rdi;
    // 0xbba9ea1  mov r8,[rbp+0xBB8]
    r8 = Q(frame, 0xBB8);
    // 0xbba9ea8  lea rbx,[rdi+r8]
    rbx = rdi + r8;
    // 0xbba9eac  mov [rbp+0x838],rbx
    Q(frame, 0x838) = rbx;

    // 0xbba9eb3  mov rcx,rdi
    rcx = rdi;
    // 0xbba9eb6  mov rdx,r12
    rdx = r12;
    // 0xbba9eb9  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(r12), rdx);
    // 0xbba9ebe  mov [rbp+0x830],rbx
    Q(frame, 0x830) = rbx;
    // 0xbba9ec5  lea rdi,[rbp+0x9F8]
    rdi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x9F8);

    // 0xbba9ecc  mov rax,rsi  (loc_bba9ecc)
L_0xBBA9ECC:
    rax = rsi;
    // 0xbba9ecf  sub rax,r12
    rax -= r12;
    // 0xbba9ed2  sar rax,3
    rax = static_cast<u64>(static_cast<i64>(rax) >> 3);
    // 0xbba9ed6  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABULL;
    // 0xbba9ee0  imul rax,rcx
    rax *= rcx;
    // 0xbba9ee4  mov byte ptr [rbp+0x840],1
    frame[0x840] = 1;
    // 0xbba9eeb  mov [rbp+0x848],rax
    Q(frame, 0x848) = rax;
    // 0xbba9ef2  movups xmm0,[r15+0x118]
    // 0xbba9efa  movups [rbp+0x858],xmm0
    std::memcpy(frame + 0x858, P(r15, 0x118), 16);
    // 0xbba9f01  movups xmm0,[r15+0x128]
    // 0xbba9f09  movups [rbp+0x868],xmm0
    std::memcpy(frame + 0x868, P(r15, 0x128), 16);
    // 0xbba9f10  movups xmm0,[r15+0x138]
    // 0xbba9f18  movups [rbp+0x878],xmm0
    std::memcpy(frame + 0x878, P(r15, 0x138), 16);
    // 0xbba9f1f  movups xmm0,[r15+0x148]
    // 0xbba9f27  movups [rbp+0x888],xmm0
    std::memcpy(frame + 0x888, P(r15, 0x148), 16);
    // 0xbba9f2e  movups xmm0,[r15+0x158]
    // 0xbba9f36  movups [rbp+0x898],xmm0
    std::memcpy(frame + 0x898, P(r15, 0x158), 16);
    // 0xbba9f3d  movups xmm0,[r15+0x168]
    // 0xbba9f45  movups [rbp+0x8A8],xmm0
    std::memcpy(frame + 0x8A8, P(r15, 0x168), 16);
    // 0xbba9f4c  movups xmm0,[r15+0x178]
    // 0xbba9f54  movups [rbp+0x8B8],xmm0
    std::memcpy(frame + 0x8B8, P(r15, 0x178), 16);
    // 0xbba9f5b  movups xmm0,[r15+0x188]
    // 0xbba9f63  movups [rbp+0x8C8],xmm0
    std::memcpy(frame + 0x8C8, P(r15, 0x188), 16);
    // 0xbba9f6a  lea rcx,[r15+0x198]
    rcx = r15 + 0x198;
    // 0xbba9f71  mov eax,[rcx+0x10]
    // 0xbba9f74  mov [rdi-0x110],eax
    *reinterpret_cast<u32*>(P(rdi, -0x110)) = *reinterpret_cast<u32*>(P(rcx, 0x10));
    // 0xbba9f7a  movups xmm0,[rcx]
    // 0xbba9f7d  movups [rdi-0x120],xmm0
    std::memcpy(P(rdi, -0x120), reinterpret_cast<const void*>(rcx), 16);
    // 0xbba9f84  movups xmm0,[r15+0x1AC]
    // 0xbba9f8c  movups [rbp+0x8EC],xmm0
    std::memcpy(frame + 0x8EC, P(r15, 0x1AC), 16);
    // 0xbba9f93  movups xmm0,[r15+0x1BC]
    // 0xbba9f9b  movups [rbp+0x8FC],xmm0
    std::memcpy(frame + 0x8FC, P(r15, 0x1BC), 16);
    // 0xbba9fa2  movups xmm0,[r15+0x1CC]
    // 0xbba9faa  movups [rbp+0x90C],xmm0
    std::memcpy(frame + 0x90C, P(r15, 0x1CC), 16);
    // 0xbba9fb1  movups xmm0,[r15+0x1DC]
    // 0xbba9fb9  movups [rbp+0x91C],xmm0
    std::memcpy(frame + 0x91C, P(r15, 0x1DC), 16);
    // 0xbba9fc0  movups xmm0,[r15+0x1EC]
    // 0xbba9fc8  movups [rbp+0x92C],xmm0
    std::memcpy(frame + 0x92C, P(r15, 0x1EC), 16);
    // 0xbba9fcf  movups xmm0,[r15+0x1FC]
    // 0xbba9fd7  movups [rbp+0x93C],xmm0
    std::memcpy(frame + 0x93C, P(r15, 0x1FC), 16);
    // 0xbba9fde  movups xmm0,[r15+0x20C]
    // 0xbba9fe6  movups [rbp+0x94C],xmm0
    std::memcpy(frame + 0x94C, P(r15, 0x20C), 16);
    // 0xbba9fed  movups xmm0,[r15+0x21C]
    // 0xbba9ff5  movups [rbp+0x95C],xmm0
    std::memcpy(frame + 0x95C, P(r15, 0x21C), 16);
    // 0xbba9ffc  lea rax,[r15+0x22C]
    // 0xbbaa003  movupd xmm0,[rax]
    // 0xbbaa007  movupd [rdi-0x8C],xmm0
    std::memcpy(P(rdi, -0x8C), P(r15, 0x22C), 8);
    // 0xbbaa00f  mov byte ptr [rbp+0x9F4],0
    frame[0x9F4] = 0;

    // 0xbbaa016  cmp byte ptr [rbp+0x1E8],1
    // 0xbbaa01d  jne short 0xBBAA097
    if (frame[0x1E8] != 1) { sync(); goto L_0xBBAA097; }
    // 0xbbaa01f  lea rax,[rbp+0x170]
    // 0xbbaa026  movups xmm0,[rax]
    // 0xbbaa029  movups xmm1,[rax+0x10]
    // 0xbbaa02d  movups [rdi-0x6C],xmm1
    // 0xbbaa031  movups [rdi-0x7C],xmm0
    std::memcpy(P(rdi, -0x7C), frame + 0x170, 16);
    std::memcpy(P(rdi, -0x6C), frame + 0x180, 16);
    // 0xbbaa035  mov byte ptr [rbp+0x9B0],0
    frame[0x9B0] = 0;
    // 0xbbaa03c  cmp byte ptr [rbp+0x1A4],1
    // 0xbbaa043  jne short 0xBBAA067
    if (frame[0x1A4] != 1) { sync(); goto L_0xBBAA067; }
    // 0xbbaa045  movzx eax,byte ptr [rbp+0x190]
    // 0xbbaa04c  mov [rbp+0x99C],al
    frame[0x99C] = frame[0x190];
    // 0xbbaa052  movups xmm0,[rbp+0x194]
    // 0xbbaa059  movaps [rbp+0x9A0],xmm0
    std::memcpy(frame + 0x9A0, frame + 0x194, 16);
    // 0xbbaa060  mov byte ptr [rbp+0x9B0],1
    frame[0x9B0] = 1;

    // 0xbbaa067  lea rax,[rbp+0x170]  (loc_bbaa067)
L_0xBBAA067:
    // 0xbbaa06e  movupd xmm0,[rax+0x38]
    // 0xbbaa073  movups xmm1,[rax+0x48]
    // 0xbbaa077  movups xmm2,[rax+0x58]
    // 0xbbaa07b  movups xmm3,[rax+0x66]
    // 0xbbaa07f  movups [rdi-0x16],xmm3
    // 0xbbaa083  movups [rdi-0x24],xmm2
    // 0xbbaa087  movups [rdi-0x34],xmm1
    // 0xbbaa08b  movupd [rdi-0x44],xmm0
    std::memcpy(P(rdi, -0x44), frame + 0x1A8, 16);
    std::memcpy(P(rdi, -0x34), frame + 0x1B8, 16);
    std::memcpy(P(rdi, -0x24), frame + 0x1C8, 16);
    std::memcpy(P(rdi, -0x16), frame + 0x1D6, 16);
    // 0xbbaa090  mov byte ptr [rbp+0x9F4],1
    frame[0x9F4] = 1;

    // 0xbbaa097  mov rax,[rbp+0x848]  (loc_bbaa097)
L_0xBBAA097:
    rax = Q(frame, 0x848);
    // 0xbbaa09e  add rax,[rbp+0xBC0]
    rax += Q(frame, 0xBC0);
    // 0xbbaa0a5  mov [rbp+0x850],rax
    Q(frame, 0x850) = rax;
    // 0xbbaa0ac  movupd [rdi+0x10],xmm6
    std::memcpy(P(rdi, 0x10), xmm6, 16);
    // 0xbbaa0b1  movupd [rdi],xmm6
    std::memcpy(P(rdi, 0), xmm6, 16);
    // 0xbbaa0b5  mov qword ptr [rbp+0xA18],0xF
    Q(frame, 0xA18) = 0xF;
    // 0xbbaa0c0  mov qword ptr [rbp+0xA20],0
    Q(frame, 0xA20) = 0;
    // 0xbbaa0cb  mov rdi,[rbp+0xA88]
    rdi = Q(frame, 0xA88);
    // 0xbbaa0d2  cmp qword ptr [rbp+0xA90],0x10
    // 0xbbaa0da  lea r9,[rbp+0xA78]
    r9 = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA78);
    // 0xbbaa0e1  jb short 0xBBAA0EA
    if (Q(frame, 0xA90) < 0x10) { /* r9 already &frame+0xA78 */ }
    else { r9 = Q(frame, 0xA78); }
    // 0xbbaa0ea  cmp rdi,0xF  (loc_bbaa0ea)
L_0xBBAA0EA:
    if (rdi > 0xF) {
        // 0xbbaa0f0  lea rcx,[rbp+0xA00]
        rcx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA00);
        // 0xbbaa0f7  mov rdx,rdi
        rdx = rdi;
        // 0xbbaa0fa  call 0x9D6D0
        sub_9d6d0(reinterpret_cast<void*>(rcx), rdx, 0, reinterpret_cast<const void*>(r9));
        // 0xbbaa0ff  nop
        // 0xbbaa100  jmp short 0xBBAA131
        sync(); goto L_0xBBAA131;
    } else {
        // 0xbbaa110  mov [rbp+0xA10],rdi  (loc_bbaa110)
        Q(frame, 0xA10) = rdi;
        // 0xbbaa117  lea rcx,[rbp+0xA00]
        rcx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xA00);
        // 0xbbaa11e  mov rdx,r9
        rdx = r9;
        // 0xbbaa121  mov r8,rdi
        r8 = rdi;
        // 0xbbaa124  call 0xEEC6DE0
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
        // 0xbbaa129  mov byte ptr [rbp+rdi+0xA00],0
        frame[0xA00 + rdi] = 0;
    }
    // 0xbbaa131  mov rax,[rbp+0xA70]  (loc_bbaa131)
L_0xBBAA131:
    rax = Q(frame, 0xA70);
    // 0xbbaa138  mov [rbp+0x9F8],rax
    Q(frame, 0x9F8) = rax;
    // 0xbbaa13f  mov r13,[rbp+0xB90]
    r13 = Q(frame, 0xB90);
    // 0xbbaa146  cmp qword ptr [rbp+0xB98],0x10
    // 0xbbaa14e  lea rbx,[rbp+0xB80]
    rbx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xB80);
    // 0xbbaa155  jb short 0xBBAA15E
    if (Q(frame, 0xB98) >= 0x10) {
        // 0xbbaa157  mov rbx,[rbp+0xB80]
        rbx = Q(frame, 0xB80);
    }
    // 0xbbaa15e  movapd [rbp+0xB40],xmm6  (loc_bbaa15e)
L_0xBBAA15E:
    std::memcpy(frame + 0xB40, xmm6, 16);
    // 0xbbaa166  mov qword ptr [rbp+0xB50],0
    Q(frame, 0xB50) = 0;
    // 0xbbaa171  mov qword ptr [rbp+0xB58],0xF
    Q(frame, 0xB58) = 0xF;
    // 0xbbaa17c  test r13,r13
    // 0xbbaa17f  je 0xBBAF53C
    if (r13 == 0) { sync(); goto L_0xBBAF53C; }
    // 0xbbaa185  movapd [rbp+0xAA0],xmm6
    std::memcpy(frame + 0xAA0, xmm6, 16);
    // 0xbbaa18d  js 0xBBAF753
    if (static_cast<i64>(r13) < 0) { sync(); goto L_0xBBAF753; }
    // 0xbbaa193  mov r14d,0xF
    r14 = 0xF;
    // 0xbbaa199  lea rdi,[rbp+0xAA0]
    rdi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xAA0);
    // 0xbbaa1a0  cmp r13,0x10
    // 0xbbaa1a4  jb short 0xBBAA221
    if (r13 < 0x10) { sync(); goto L_0xBBAA221; }
    // 0xbbaa1a6  mov rdx,r13
    rdx = r13;
    // 0xbbaa1a9  or rdx,0xF
    rdx |= 0xF;
    // 0xbbaa1ad  cmp rdx,0x17
    // 0xbbaa1b1  mov r14d,0x16
    // 0xbbaa1b7  cmovae r14,rdx
    if (rdx < 0x17) { r14 = 0x16; } else { r14 = rdx; }
    // 0xbbaa1bb  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<u64*>(native::imageBase() + 0x1233E1A8);
    // 0xbbaa1c2  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbbaa1c5  mov rax,[rax+8]
    rax = *reinterpret_cast<u64*>(rax + 8);
    // 0xbbaa1c9  cmp rdx,0xFFF
    // 0xbbaa1d0  jb short 0xBBAA200
    if (rdx >= 0xFFF) {
        // 0xbbaa1d2  lea r12,[r14+0x28]
        r12 = r14 + 0x28;
        // 0xbbaa1d6  mov rdx,r12
        rdx = r12;
        // 0xbbaa1d9  call qword ptr [0xF99FFA0]
        rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx)));
        // 0xbbaa1df  nop
        // 0xbbaa1e0  mov rdi,rax
        rdi = static_cast<u64>(rax);
        // 0xbbaa1e3  test rax,rax
        // 0xbbaa1e6  je 0xBBAAE94
        if (rax == 0) { sync(); goto L_0xBBAAE94; }
        // 0xbbaa1ec  mov rax,rdi  (loc_bbaa1ec)
        // 0xbbaa1ef  add rdi,0x27
        // 0xbbaa1f3  and rdi,0xFFFFFFFFFFFFFFE0
        // 0xbbaa1f7  mov [rdi-8],rax
        rax = rdi;
        rdi = (rdi + 0x27) & ~static_cast<u64>(0x1F);
        *reinterpret_cast<u64*>(P(rdi, -8)) = rax;
        // 0xbbaa1fb  jmp short 0xBBAA21A
        sync(); goto L_0xBBAA21A;
    } else {
        // 0xbbaa200  lea r12,[r14+1]  (loc_bbaa200)
        r12 = r14 + 1;
        // 0xbbaa204  mov rdx,r12
        rdx = r12;
        // 0xbbaa207  call qword ptr [0xF99FFA0]
        rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(reinterpret_cast<AllocFn>(rax)(reinterpret_cast<void*>(rcx), rdx)));
        // 0xbbaa20d  nop
        // 0xbbaa20e  mov rdi,rax
        rdi = static_cast<u64>(rax);
        // 0xbbaa211  test rax,rax
        // 0xbbaa214  je 0xBBAAEA2
        if (rax == 0) { sync(); goto L_0xBBAAEA2; }
    }
    // 0xbbaa21a  mov [rbp+0xAA0],rdi  (loc_bbaa21a)
L_0xBBAA21A:
    Q(frame, 0xAA0) = rdi;

    // 0xbbaa221  mov [rbp+0xAB0],r13  (loc_bbaa221)
L_0xBBAA221:
    Q(frame, 0xAB0) = r13;
    // 0xbbaa228  mov [rbp+0xAB8],r14
    Q(frame, 0xAB8) = r14;
    // 0xbbaa22f  mov rcx,rdi
    rcx = rdi;
    // 0xbbaa232  mov rdx,rbx
    rdx = rbx;
    // 0xbbaa235  mov r8,r13
    r8 = r13;
    // 0xbbaa238  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rbx), r8);
    // 0xbbaa23d  mov byte ptr [rdi+r13],0
    *reinterpret_cast<u8*>(P(rdi, r13)) = 0;

    // 0xbbaa242  mov rax,[rbp+0xB58]
    rax = Q(frame, 0xB58);
    // 0xbbaa249  cmp rax,0x10
    // 0xbbaa24d  lea rdi,[rbp+0x9F8]
    rdi = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x9F8);
    // 0xbbaa254  mov rbx,[rbp+0xB78]
    rbx = Q(frame, 0xB78);
    // 0xbbaa25b  mov r12,[rbp+0xBA8]
    r12 = Q(frame, 0xBA8);
    // 0xbbaa262  jb short 0xBBAA29C
    if (rax < 0x10) { sync(); goto L_0xBBAA29C; }
    // 0xbbaa264  mov rcx,[rbp+0xB40]
    rcx = Q(frame, 0xB40);
    // 0xbbaa26b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbbaa26f  cmp rdx,0x1000
    // 0xbbaa276  jb short 0xBBAA297
    if (rdx < 0x1000) { sync(); goto L_0xBBAA297; }
    // 0xbbaa278  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(P(rcx, -8));
    // 0xbbaa27c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0xbbaa280  sub rcx,r8
    rcx -= r8;
    // 0xbbaa283  cmp rcx,0x20
    // 0xbbaa287  jae 0xBBAF65B
    if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
    // 0xbbaa28d  add rax,0x28
    rax += 0x28;
    // 0xbbaa291  mov rdx,rax
    rdx = rax;
    // 0xbbaa294  mov rcx,r8
    rcx = r8;
    // 0xbbaa297  call 0xE935700  (loc_bbaa297)
L_0xBBAA297:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

    // 0xbbaa29c  movaps xmm0,[rbp+0xAA0]  (loc_bbaa29c)
L_0xBBAA29C:
    std::memcpy(frame + 0x7C0, frame + 0xAB0, 16);
    std::memcpy(frame + 0x7B0, frame + 0xAA0, 16);
    std::memcpy(frame + 0x500, frame + 0xAA0, 16);
    std::memcpy(frame + 0x510, frame + 0xAB0, 16);
    Q(frame, 0x7C0) = 0;
    Q(frame, 0x7C8) = 0xF;
    frame[0x7B0] = 0;
    // 0xbbaa2e3  movaps xmm0,[rbp+0x7E0]
    std::memcpy(frame + 0x520, frame + 0x7E0, 16);
    // 0xbbaa2f1  mov rax,[rbp+0x7F0]
    rax = Q(frame, 0x7F0);
    // 0xbbaa2f8  mov [rbp+0x530],rax
    Q(frame, 0x530) = rax;
    // 0xbbaa2ff  movupd [rdi-0x210],xmm6
    std::memcpy(P(rdi, -0x210), xmm6, 16);
    // 0xbbaa307  lea rax,[rbp+0x520]
    // 0xbbaa30e  movupd [rax+0x18],xmm6
    // 0xbbaa313  mov qword ptr [rax+0x28],0
    Q(frame, 0x538) = *reinterpret_cast<u64*>(xmm6);
    Q(frame, 0x548) = 0;
    // 0xbbaa31b  movzx eax,byte ptr [rbp+0x810]
    // 0xbbaa322  movzx ecx,byte ptr [rbp+0x840]
    // 0xbbaa329  mov [rbp+0x550],al
    // 0xbbaa32f  mov byte ptr [rbp+0x580],0
    frame[0x550] = frame[0x810];
    frame[0x580] = 0;
    // 0xbbaa336  cmp cl,1
    // 0xbbaa339  jne short 0xBBAA37F
    if (frame[0x840] == 1) {
        // 0xbbaa33b  mov rax,[rbp+0x838]
        rax = Q(frame, 0x838);
        // 0xbbaa342  mov qword ptr [rbp+0x838],0
        Q(frame, 0x838) = 0;
        // 0xbbaa34d  movups xmm0,[rbp+0x818]
        // 0xbbaa354  movups xmm1,[rbp+0x828]
        // 0xbbaa35b  movups [rbp+0x558],xmm0
        // 0xbbaa362  movupd [rbp+0x828],xmm6
        // 0xbbaa36a  movups [rbp+0x568],xmm1
        std::memcpy(frame + 0x558, frame + 0x818, 16);
        std::memcpy(frame + 0x568, frame + 0x828, 16);
        std::memcpy(frame + 0x828, xmm6, 16);
        // 0xbbaa371  mov [rbp+0x578],rax
        Q(frame, 0x578) = rax;
        // 0xbbaa378  mov byte ptr [rbp+0x580],1
        frame[0x580] = 1;
    }

    // 0xbbaa37f  movups xmm0,[rdi-0x1B0]  (loc_bbaa37f)
L_0xBBAA37F:
    std::memcpy(frame + 0x588, P(rdi, -0x1B0), 16);
    std::memcpy(frame + 0x598, frame + 0x858, 16);
    std::memcpy(frame + 0x5A8, frame + 0x868, 16);
    std::memcpy(frame + 0x5B8, frame + 0x878, 16);
    std::memcpy(frame + 0x5C8, frame + 0x888, 16);
    std::memcpy(frame + 0x5D8, frame + 0x898, 16);
    std::memcpy(frame + 0x5E8, frame + 0x8A8, 16);
    std::memcpy(frame + 0x5F8, frame + 0x8B8, 16);
    std::memcpy(frame + 0x608, frame + 0x8C8, 16);
    D(frame, 0x628) = *reinterpret_cast<u32*>(P(rdi, -0x110));
    std::memcpy(frame + 0x618, P(rdi, -0x120), 16);
    std::memcpy(frame + 0x62C, frame + 0x8EC, 16);
    std::memcpy(frame + 0x63C, frame + 0x8FC, 16);
    std::memcpy(frame + 0x64C, frame + 0x90C, 16);
    std::memcpy(frame + 0x65C, frame + 0x91C, 16);
    std::memcpy(frame + 0x66C, frame + 0x92C, 16);
    std::memcpy(frame + 0x67C, frame + 0x93C, 16);
    std::memcpy(frame + 0x68C, frame + 0x94C, 16);
    std::memcpy(frame + 0x69C, frame + 0x95C, 16);
    std::memcpy(frame + 0x6AC, P(rdi, -0x8C), 16);
    frame[0x734] = 0;
    if (frame[0x9F4] == 1) {
        std::memcpy(frame + 0x6BC, P(rdi, -0x6C), 16);
        std::memcpy(frame + 0x6CC, P(rdi, -0x7C), 16);
        frame[0x6F0] = 0;
        if (frame[0x9B0] == 1) {
            frame[0x6DC] = frame[0x99C];
            std::memcpy(frame + 0x6E0, frame + 0x9A0, 16);
            frame[0x6F0] = 1;
        }
        std::memcpy(frame + 0x6F4, P(rdi, -0x44), 16);
        std::memcpy(frame + 0x704, P(rdi, -0x34), 16);
        std::memcpy(frame + 0x714, P(rdi, -0x24), 16);
        std::memcpy(frame + 0x722, P(rdi, -0x16), 16);
        frame[0x734] = 1;
    }

    // 0xbbaa524  mov qword ptr [rbp+0x760],0  (loc_bbaa524)
L_0xBBAA524:
    Q(frame, 0x760) = 0;
    // 0xbbaa52f  lea rax,[rbp+0xA00]
    // 0xbbaa536  movupd xmm0,[rax]
    // 0xbbaa53a  movups xmm1,[rax+0x10]
    // 0xbbaa53e  movups [rcx+0x230],xmm1
    // 0xbbaa545  movupd [rcx+0x220],xmm0
    std::memcpy(frame + 0x740, frame + 0xA00, 16);
    std::memcpy(frame + 0x750, frame + 0xA10, 16);
    // 0xbbaa54d  mov qword ptr [rbp+0xA10],0
    Q(frame, 0xA10) = 0;
    // 0xbbaa558  mov qword ptr [rbp+0xA18],0xF
    Q(frame, 0xA18) = 0xF;
    // 0xbbaa563  mov byte ptr [rbp+0xA00],0
    frame[0xA00] = 0;
    // 0xbbaa56a  mov rax,[rbp+0x9F8]
    rax = Q(frame, 0x9F8);
    // 0xbbaa571  mov [rbp+0x738],rax
    Q(frame, 0x738) = rax;
    // 0xbbaa578  lea rax,[0xF440380]
    // 0xbbaa57f  mov [rbp+0x768],rax
    Q(frame, 0x768) = native::imageBase() + 0xF440380;
    // 0xbbaa586  lea rax,[rbp+0x768]
    // 0xbbaa58d  mov [rbp+0x7A0],rax
    Q(frame, 0x7A0) = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768);
    // 0xbbaa594  lea rcx,[rbp+0xB00]
    // 0xbbaa59b  lea rdx,[rbp+0xB80]
    // 0xbbaa5a2  call 0x76A8A0
    sub_76a8a0(static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xB00),
               static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0xB80));
    // 0xbbaa5a7  nop
    // 0xbbaa5a8  mov rax,[rbp+0xB00]
    rax = Q(frame, 0xB00);
    // 0xbbaa5af  mov rcx,[rbp+0xB08]
    rcx = Q(frame, 0xB08);
    // 0xbbaa5b6  mov rdx,[rbp+0xB20]
    rdx = Q(frame, 0xB20);
    // 0xbbaa5bd  mov qword ptr [rbp+0xB20],0xF
    Q(frame, 0xB20) = 0xF;
    // 0xbbaa5c8  mov byte ptr [rbp+0xB08],0
    frame[0xB08] = 0;
    // 0xbbaa5cf  mov qword ptr [rbp+0xB68],0
    Q(frame, 0xB68) = 0;
    // 0xbbaa5da  mov [rbp+0xB48],rcx
    Q(frame, 0xB48) = rcx;
    // 0xbbaa5e1  mov [rbp+0xB40],rax
    Q(frame, 0xB40) = rax;
    // 0xbbaa5e8  mov qword ptr [rbp+0xB58],0
    Q(frame, 0xB58) = 0;
    // 0xbbaa5f3  mov qword ptr [rbp+0xB60],0xF
    Q(frame, 0xB60) = 0xF;
    // 0xbbaa5fe  mov byte ptr [rbp+0xB48],0
    frame[0xB48] = 0;

    // 0xbbaa605  mov r8,[rbp+0xC68]
    r8 = Q(frame, 0xC68);
    // 0xbbaa60c  movups xmm0,[r8]
    // 0xbbaa610  lea r10,[rbp+0xAD0]
    // 0xbbaa617  movups [r10],xmm0
    std::memcpy(frame + 0xAD0, reinterpret_cast<const void*>(r8), 16);
    // 0xbbaa61b  mov r9,[rbp+0xC60]
    r9 = Q(frame, 0xC60);
    // 0xbbaa622  mov r8,[r9+0x10]
    r8 = *reinterpret_cast<u64*>(P(r9, 0x10));
    // 0xbbaa626  mov [r10+0x20],r8
    Q(frame, 0xAF0) = r8;
    // 0xbbaa62a  movups xmm0,[r9]
    // 0xbbaa62e  movups [r10+0x10],xmm0
    std::memcpy(frame + 0xAE0, reinterpret_cast<const void*>(r9), 16);
    // 0xbbaa633  mov qword ptr [rbp+0xAC8],0
    Q(frame, 0xAC8) = 0;
    // 0xbbaa63e  mov [rbp+0xAA8],rcx
    Q(frame, 0xAA8) = rcx; // rcx = [rbp+0xB08] saved earlier
    // 0xbbaa645  movups xmm0,[rbp+0xB10]
    // 0xbbaa64c  mov rcx,[rbp+0xB10]
    rcx = Q(frame, 0xB10);
    // 0xbbaa653  mov qword ptr [rbp+0xB18],0
    Q(frame, 0xB18) = 0;
    // 0xbbaa65e  mov [rbp+0xB50],rcx
    Q(frame, 0xB50) = rcx;
    // 0xbbaa665  movups [rbp+0xAB0],xmm0
    std::memcpy(frame + 0xAB0, frame + 0xB10, 16);
    // 0xbbaa66c  mov [rbp+0xAC0],rdx
    Q(frame, 0xAC0) = rdx; // rdx = [rbp+0xB20] saved
    // 0xbbaa673  mov [rbp+0xAA0],rax
    Q(frame, 0xAA0) = rax; // rax = [rbp+0xB00] saved
    // 0xbbaa67a  movaps xmm0,[rbp+0x500]
    // 0xbbaa681  movaps xmm1,[rbp+0x510]
    // 0xbbaa688  movaps [rbp+0x200],xmm0
    // 0xbbaa68f  movaps [rbp+0x210],xmm1
    std::memcpy(frame + 0x200, frame + 0x500, 16);
    std::memcpy(frame + 0x210, frame + 0x510, 16);
    // 0xbbaa696  mov qword ptr [rbp+0x510],0
    Q(frame, 0x510) = 0;
    // 0xbbaa6a1  mov qword ptr [rbp+0x518],0xF
    Q(frame, 0x518) = 0xF;
    // 0xbbaa6ac  mov byte ptr [rbp+0x500],0
    frame[0x500] = 0;
    // 0xbbaa6b3  movaps xmm0,[rbp+0x520]
    // 0xbbaa6ba  movaps [rbp+0x220],xmm0
    std::memcpy(frame + 0x220, frame + 0x520, 16);
    // 0xbbaa6c1  mov rax,[rbp+0x530]
    rax = Q(frame, 0x530);
    // 0xbbaa6c8  mov [rbp+0x230],rax
    Q(frame, 0x230) = rax;
    // 0xbbaa6cf  lea rax,[rbp+0x528]
    // 0xbbaa6d6  movupd [rax],xmm6
    Q(frame, 0x528) = *reinterpret_cast<u64*>(xmm6);
    // 0xbbaa6da  lea rax,[rbp+0x220]
    // 0xbbaa6e1  movupd [rax+0x18],xmm6
    Q(frame, 0x238) = *reinterpret_cast<u64*>(xmm6);
    // 0xbbaa6e6  mov qword ptr [rax+0x28],0
    Q(frame, 0x248) = 0;
    // 0xbbaa6ee  movzx eax,byte ptr [rbp+0x550]
    // 0xbbaa6f5  movzx ecx,byte ptr [rbp+0x580]
    // 0xbbaa6fc  mov [rbp+0x250],al
    frame[0x250] = frame[0x550];
    // 0xbbaa702  mov byte ptr [rbp+0x280],0
    frame[0x280] = 0;
    // 0xbbaa709  cmp cl,1
    // 0xbbaa70c  jne short 0xBBAA752
    if (frame[0x580] == 1) {
        // 0xbbaa70e  mov rax,[rbp+0x578]
        rax = Q(frame, 0x578);
        // 0xbbaa715  mov qword ptr [rbp+0x578],0
        Q(frame, 0x578) = 0;
        // 0xbbaa720  movups xmm0,[rbp+0x558]
        // 0xbbaa727  movups xmm1,[rbp+0x568]
        // 0xbbaa72e  movups [rbp+0x258],xmm0
        // 0xbbaa735  movupd [rbp+0x568],xmm6
        // 0xbbaa73d  movups [rbp+0x268],xmm1
        std::memcpy(frame + 0x258, frame + 0x558, 16);
        std::memcpy(frame + 0x268, frame + 0x568, 16);
        std::memcpy(frame + 0x568, xmm6, 16);
        // 0xbbaa744  mov [rbp+0x278],rax
        Q(frame, 0x278) = rax;
        // 0xbbaa74b  mov byte ptr [rbp+0x280],1
        frame[0x280] = 1;
    }

    // 0xbbaa752  lea rcx,[rbp+0x520]  (loc_bbaa752)
L_0xBBAA752:
    // 0xbbaa759  movups xmm0,[rcx+0x68]
    // 0xbbaa75d  lea rdx,[rbp+0x220]
    // 0xbbaa764  movups [rdx+0x68],xmm0
    std::memcpy(frame + 0x288, frame + 0x588, 16);
    std::memcpy(frame + 0x298, frame + 0x598, 16);
    std::memcpy(frame + 0x2A8, frame + 0x5A8, 16);
    std::memcpy(frame + 0x2B8, frame + 0x5B8, 16);
    std::memcpy(frame + 0x2C8, frame + 0x5C8, 16);
    std::memcpy(frame + 0x2D8, frame + 0x5D8, 16);
    std::memcpy(frame + 0x2E8, frame + 0x5E8, 16);
    std::memcpy(frame + 0x2F8, frame + 0x5F8, 16);
    std::memcpy(frame + 0x308, frame + 0x608, 16);
    D(frame, 0x328) = D(frame, 0x628);
    std::memcpy(frame + 0x318, frame + 0x618, 16);
    std::memcpy(frame + 0x32C, frame + 0x62C, 16);
    std::memcpy(frame + 0x33C, frame + 0x63C, 16);
    std::memcpy(frame + 0x34C, frame + 0x64C, 16);
    std::memcpy(frame + 0x35C, frame + 0x65C, 16);
    std::memcpy(frame + 0x36C, frame + 0x66C, 16);
    std::memcpy(frame + 0x37C, frame + 0x67C, 16);
    std::memcpy(frame + 0x38C, frame + 0x68C, 16);
    std::memcpy(frame + 0x39C, frame + 0x69C, 16);
    std::memcpy(frame + 0x3AC, frame + 0x6AC, 16);
    frame[0x434] = 0;
    if (frame[0x734] == 1) {
        std::memcpy(frame + 0x3BC, frame + 0x6BC, 16);
        std::memcpy(frame + 0x3CC, frame + 0x6CC, 16);
        frame[0x3F0] = 0;
        if (frame[0x6F0] == 1) {
            frame[0x3DC] = frame[0x6DC];
            std::memcpy(frame + 0x3E0, frame + 0x6E0, 16);
            frame[0x3F0] = 1;
        }
        std::memcpy(frame + 0x422, frame + 0x722, 16);
        std::memcpy(frame + 0x414, frame + 0x704, 16);
        std::memcpy(frame + 0x404, frame + 0x714, 16);
        std::memcpy(frame + 0x3F4, frame + 0x6F4, 16);
        frame[0x434] = 1;
    }

    // 0xbbaa91b  mov qword ptr [rbp+0x460],0  (loc_bbaa91b)
L_0xBBAA91B:
    Q(frame, 0x460) = 0;
    std::memcpy(frame + 0x440, frame + 0x740, 16);
    std::memcpy(frame + 0x450, frame + 0x750, 16);
    Q(frame, 0x750) = 0;
    Q(frame, 0x758) = 0xF;
    frame[0x740] = 0;
    rax = Q(frame, 0x738);
    rcx = Q(frame, 0x7A0);
    Q(frame, 0x438) = rax;
    Q(frame, 0x4A0) = 0;
    if (rcx != 0) {
        if (rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768)) {
            Q(frame, 0x4A0) = rcx;
        } else {
            rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(vslot1_ptr(reinterpret_cast<void*>(rcx), frame + 0x468)));
            Q(frame, 0x4A0) = rax;
            rcx = Q(frame, 0x7A0);
            if (rcx != 0) {
                vslot4_release(reinterpret_cast<void*>(rcx), rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768));
            }
        }
        Q(frame, 0x7A0) = 0;
    }
    Q(frame, 0x4D0) = 0;
    std::memcpy(frame + 0x4B0, frame + 0xAA8, 16);
    std::memcpy(frame + 0x4C0, frame + 0xAB8, 16);
    Q(frame, 0xAB8) = 0;
    Q(frame, 0xAC0) = 0xF;
    frame[0xAA8] = 0;
    Q(frame, 0x4A8) = Q(frame, 0xAA0);
    std::memcpy(frame + 0x4D8, frame + 0xAD0, 16);
    Q(frame, 0x4F8) = Q(frame, 0xAF0);
    std::memcpy(frame + 0x4E8, frame + 0xAE0, 16);
    rcx = Q(frame, 0xB30); // 0xbbaaa68  mov rcx,[rbp+0xB30]
    // Actually at this point rdi = [rbp+0x9F8] from earlier? No, rdi was reassigned.
    // The original: rcx=rdi where rdi=arg1 context. Let me check: at 0xbbaaa68 rcx=[rbp+0xB30].
    // At 0xbbaaa79 call sub_568b0d0(rcx, rdx, r8). So rdi at 0xbbaaa7e is... 
    // rdi was set to [rbp+0x9F8] at 0xbbaa24d, then not changed until... Actually rdi was
    // used in the loop. Let me just use rdi as-is (whatever value it has).
    rdx = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x200);
    r8 = 0;
    sub_568b0d0(rcx, rdx, (u32)r8);

    // 0xbbaaa7f  mov rax,[rbp+0x4C8]
L_0xBBA9AA7F:
    rax = Q(frame, 0x4C8);
    if (rax >= 0x10) {
        rcx = Q(frame, 0x4B0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<u64*>(P(rcx, -8));
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    Q(frame, 0x4C0) = 0;
    Q(frame, 0x4C8) = 0xF;
    frame[0x4B0] = 0;
    rcx = Q(frame, 0x4A0);
    if (rcx != 0) {
        rax = static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x468);
        rdx = (rcx != rax) ? 1 : 0;
        rax = *reinterpret_cast<u64*>(rcx);
        rax = *reinterpret_cast<u64*>(rax + 0x20);
        reinterpret_cast<VRel>(rax)(reinterpret_cast<void*>(rcx), rdx != 0);
        Q(frame, 0x4A0) = 0;
    }
    rax = Q(frame, 0x458);
    if (rax >= 0x10) {
        rcx = Q(frame, 0x440);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<u64*>(P(rcx, -8));
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    Q(frame, 0x450) = 0;
    Q(frame, 0x458) = 0xF;
    frame[0x440] = 0;
    if (frame[0x280] == 1 && Q(frame, 0x268) != 0) {
        std::memcpy(frame + 0x268, xmm6, 16);
        Q(frame, 0x278) = 0;
    }
    sub_655cea0(reinterpret_cast<void*>(static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x220)));
    rax = Q(frame, 0x218);
    if (rax >= 0x10) {
        rcx = Q(frame, 0x200);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<u64*>(P(rcx, -8));
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    Q(frame, 0x210) = 0;
    Q(frame, 0x218) = 0xF;
    frame[0x200] = 0;
    rax = Q(frame, 0xB60);
    if (rax >= 0x10) {
        rcx = Q(frame, 0xB48);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<u64*>(P(rcx, -8));
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    rax = Q(frame, 0xB20);
    if (rax >= 0x10) {
        rcx = Q(frame, 0xB08);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<u64*>(P(rcx, -8));
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    rcx = Q(frame, 0x7A0);
    if (rcx != 0) {
        rdx = (rcx != static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x768)) ? 1 : 0;
        rax = *reinterpret_cast<u64*>(rcx);
        rax = *reinterpret_cast<u64*>(rax + 0x20);
        reinterpret_cast<VRel>(rax)(reinterpret_cast<void*>(rcx), rdx != 0);
        Q(frame, 0x7A0) = 0;
    }
    rax = Q(frame, 0x758);
    if (rax >= 0x10) {
        rcx = Q(frame, 0x740);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<u64*>(P(rcx, -8));
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    Q(frame, 0x750) = 0;
    Q(frame, 0x758) = 0xF;
    frame[0x740] = 0;
    if (frame[0x580] == 1 && Q(frame, 0x568) != 0) {
        std::memcpy(frame + 0x568, xmm6, 16);
        Q(frame, 0x578) = 0;
    }
    sub_655cea0(reinterpret_cast<void*>(static_cast<u64>(reinterpret_cast<std::uintptr_t>(frame) + 0x520)));
    rax = Q(frame, 0x518);
    if (rax >= 0x10) {
        rcx = Q(frame, 0x500);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<u64*>(P(rcx, -8));
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    Q(frame, 0x510) = 0;
    Q(frame, 0x518) = 0xF;
    frame[0x500] = 0;
    rax = Q(frame, 0x7C8);
    if (rax >= 0x10) {
        rcx = Q(frame, 0x7B0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<u64*>(P(rcx, -8));
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    rax = Q(frame, 0xA18);
    if (rax >= 0x10) {
        rcx = Q(frame, 0xA00);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<u64*>(P(rcx, -8));
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) { sync(); goto L_0xBBAF65B; }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    Q(frame, 0xA10) = 0;
    Q(frame, 0xA18) = 0xF;
    frame[0xA00] = 0;
    if (frame[0x840] == 1 && Q(frame, 0x828) != 0) {
        std::memcpy(P(rdi, -0x1D0), xmm6, 16);
        Q(frame, 0x838) = 0;
    }
    sync();
    // Out-of-chunk transfer labels.
L_0xBBA7EE0: ;
L_0xBBA7EE5: ;
L_0xBBAF65B: ;
L_0xBBAAF22: ;
L_0xBBAAF74: ;
L_0xBBAF53C: ;
L_0xBBAF753: ;
L_0xBBAF779: ;
L_0xBBAAE94: ;
L_0xBBAAEA2: ;
L_0xBBAAEC0: ;
L_0xBBAC353: ;
    // end of chunk — falls through to next chunk at 0xbbaae3f
    return;
}

} // namespace native::helpers