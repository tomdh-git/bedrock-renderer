// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbba7e82..0xbba9672

#include "sub_bb96320_c12.h"
#include "client/features/render/native/Lift.h"


namespace native::helpers {

// Verbatim call instructions of [0xbba7e82, 0xbba9672), copied from rdis.
// Plain lines, two spaces after the address: parseable by verify_oc.py.
#if 0
// 0xbba7e82..0xbba9672
0xbba7e82  call 0xE935700
0xbba7ee0  call 0xE935700
0xbba7fb9  call qword ptr [0xF99FFA0]
0xbba7fe4  call qword ptr [0xF99FFA0]
0xbba80a4  call 0xA78940
0xbba80d6  call qword ptr [0xF99FFA0]
0xbba80ec  call qword ptr [0xF99FFA0]
0xbba8225  call 0xE93B480
0xbba824e  call 0x56894C0
0xbba82cd  call 0xA78940
0xbba8308  call qword ptr [0xF99FFA0]
0xbba8327  call qword ptr [0xF99FFA0]
0xbba83ad  call 0x5689800
0xbba83e3  call 0xA78940
0xbba8415  call qword ptr [0xF99FFA0]
0xbba842b  call qword ptr [0xF99FFA0]
0xbba8450  call 0xEEC6DE0
0xbba8474  call 0x76A8A0
0xbba84ef  call 0x655CEA0
0xbba8605  call 0xA78940
0xbba8637  call qword ptr [0xF99FFA0]
0xbba864d  call qword ptr [0xF99FFA0]
0xbba8689  call 0xEEC6DE0
0xbba88bd  call 0x9D6D0
0xbba88e4  call 0xEEC6DE0
0xbba8999  call qword ptr [0xF99FFA0]
0xbba89c7  call qword ptr [0xF99FFA0]
0xbba89f8  call 0xEEC6EC0
0xbba8a57  call 0xE935700
0xbba8d62  call 0x76A8A0
0xbba916e  call qword ptr [0xF99FFA0]
0xbba919b  call qword ptr [0xF99FFA0]
0xbba9239  call 0x568B0D0
0xbba927f  call 0xE935700
0xbba92c1  call qword ptr [0xF99FFA0]
0xbba9312  call 0xE935700
0xbba9361  call 0x655CEA0
0xbba93a6  call 0xE935700
0xbba9408  call 0xE935700
0xbba944d  call 0xE935700
0xbba9472  call qword ptr [0xF99FFA0]
0xbba94c3  call 0xE935700
0xbba9513  call 0x655CEA0
0xbba9558  call 0xE935700
0xbba95ba  call 0xE935700
0xbba95ff  call 0xE935700
0xbba9657  call 0x9BC830
0xbba9665  call 0x9BC830
#endif

namespace {
using u8  = std::uint8_t;
using u16 = std::uint16_t;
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

void sub_bb96320_c12_step(Sub_bb96320_c12_State* state) {
    auto* frame = state->frame;
    u64 rbx = state->rbx, rsi = state->rsi, rdi = state->rdi;
    u64 r12 = state->r12, r13 = state->r13, r14 = state->r14, r15 = state->r15;
    u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
    u32 eax = 0, ecx = 0;
    u8 xmm6[16], xmm7[16];
    std::memset(xmm6, 0, 16);
    std::memset(xmm7, 0, 16);
    *reinterpret_cast<double*>(xmm6) = _mm_cvtsd_f64(state->xmm6);
    *reinterpret_cast<double*>(xmm7) = _mm_cvtsd_f64(state->xmm7);

    auto sync = [&]() {
        state->rbx = rbx; state->rsi = rsi; state->rdi = rdi;
        state->r12 = r12; state->r13 = r13; state->r14 = r14; state->r15 = r15;
        state->xmm6 = _mm_set_sd(*reinterpret_cast<double*>(xmm6));
        state->xmm7 = _mm_set_sd(*reinterpret_cast<double*>(xmm7));
    };

    // 0xbba7e82..0xbba7ee5
    // 0xbba7e82  call 0xE935700
    sub_e935700(nullptr, nullptr, nullptr);
    // 0xbba7e87  mov qword ptr [rbp+0xB90],5
    Q(frame, kOff_B90) = 5;
    // 0xbba7e92  mov qword ptr [rbp+0xB98],0xF
    Q(frame, kOff_B98) = 0xF;
    // 0xbba7e9d  mov qword ptr [rbp+0xB85],0
    // 0xbba7ea8  mov dword ptr [rbp+0xB8C],0
    // 0xbba7eb2  mov dword ptr [rbp+0xB80],0x6E656353
    // 0xbba7ebc  mov byte ptr [rbp+0xB84],0x65
    // "Scene" string at [rbp+0xB80..0xB85]
    *reinterpret_cast<uint32_t*>(frame + kOff_B80) = 0x6E656353; // "Scen"
    frame[kOff_B84] = 0x65; // 'e'
    frame[kOff_B85] = 0;
    D(frame, kOff_B8C) = 0;
    // 0xbba7ec3  mov rax,[rbp+0x158]
    rax = Q(frame, kOff_158);
    // 0xbba7eca  mov rcx,[rbp+0x160]
    rcx = Q(frame, kOff_160);
    // 0xbba7ed1  mov [rbp+0x1F0],rcx
    Q(frame, kOff_1F0) = rcx;
    // 0xbba7ed8  xorpd xmm6,xmm6
    _mm_store_pd(reinterpret_cast<double*>(xmm6), _mm_setzero_pd());
    // 0xbba7edc  jmp short 0xBBA7EF2
    goto loc_bba7ef2;

loc_bba7ee0:
    // 0xbba7ee0  call 0xE935700
    sub_e935700(nullptr, nullptr, nullptr);

loc_bba7ee5:
    // 0xbba7ee5  mov rax,[rbp+0xBA8]
    rax = Q(frame, kOff_BA8);
    // 0xbba7eec  add rax,0x290
    rax += 0x290;

loc_bba7ef2:
    // 0xbba7ef2  cmp rax,[rbp+0x1F0]
    // 0xbba7ef9  je 0xBBA96FC
    if (rax == Q(frame, kOff_1F0)) {
        goto loc_bba96fc;
    }
    // 0xbba7eff  mov [rbp+0xBA8],rax
    Q(frame, kOff_BA8) = rax;
    // 0xbba7f06  add rax,0x240
    rax += 0x240;
    // 0xbba7f0c  mov rsi,[rbp+0x150]
    rsi = Q(frame, kOff_150);
    // 0xbba7f13  lea rcx,[0xF4402F0]
    rcx = native::imageBase() + 0xF4402F0;
    // 0xbba7f1a  mov [rbp+0xA28],rcx
    Q(frame, kOff_A28) = rcx;
    // 0xbba7f21  mov [rbp+0xA30],rax
    Q(frame, kOff_A30) = rax;
    // 0xbba7f28  lea rax,[rbp+0xA28]
    rax = reinterpret_cast<u64>(frame + kOff_A28);
    // 0xbba7f2f  mov [rbp+0xA60],rax
    Q(frame, kOff_A60) = rax;
    // 0xbba7f36  mov rdi,[rsi+0xA10]
    rdi = *reinterpret_cast<u64*>(rsi + 0xA10);
    // 0xbba7f3d  add rsi,0xA10
    rsi += 0xA10;
    // 0xbba7f44  cmp rdi,rsi
    // 0xbba7f47  jne short 0xBBA7F5C
    if (rdi != rsi) {
        goto loc_bba7f5c;
    }
    // 0xbba7f49  jmp short 0xBBA7EE5
    goto loc_bba7ee5;

loc_bba7f50:
    // 0xbba7f50  mov rdi,[rdi]
    rdi = *reinterpret_cast<u64*>(rdi);
    // 0xbba7f53  cmp rdi,rsi
    // 0xbba7f56  je 0xBBA96CD
    if (rdi == rsi) {
        goto loc_bba96cd;
    }

loc_bba7f5c:
    // 0xbba7f5c  mov rbx,[rdi+0x10]
    rbx = *reinterpret_cast<u64*>(rdi + 0x10);
    // 0xbba7f60  mov r14,[rdi+0x18]
    r14 = *reinterpret_cast<u64*>(rdi + 0x18);
    // 0xbba7f64  cmp rbx,r14
    // 0xbba7f67  je short 0xBBA7F50
    if (rbx == r14) {
        goto loc_bba7f50;
    }
    // 0xbba7f69  lea r15,[rdi+0x28]
    r15 = rdi + 0x28;
    // 0xbba7f6d  jmp short 0xBBA7F7C
    goto loc_bba7f7c;

loc_bba7f70:
    // 0xbba7f70  add rbx,0xC8
    rbx += 0xC8;
    // 0xbba7f77  cmp rbx,r14
    // 0xbba7f7a  je short 0xBBA7F50
    if (rbx == r14) {
        goto loc_bba7f50;
    }

loc_bba7f7c:
    // 0xbba7f7c  mov rax,[rbx]
    rax = *reinterpret_cast<u64*>(rbx);
    // 0xbba7f7f  not rax
    rax = ~rax;
    // 0xbba7f82  mov rcx,0x400000000002
    rcx = 0x400000000002;
    // 0xbba7f8c  test rax,rcx
    // 0xbba7f8f  jne short 0xBBA7F70
    if ((rax & rcx) != 0) {
        goto loc_bba7f70;
    }
    // 0xbba7f91  mov rcx,[rbp+0xA60]
    rcx = Q(frame, kOff_A60);
    // 0xbba7f98  test rcx,rcx
    // 0xbba7f9b  je short 0xBBA7FEA
    if (rcx == 0) {
        goto loc_bba7fea;
    }
    // 0xbba7f9d  mov [rbp+0x200],rbx
    Q(frame, kOff_200) = rbx;
    // 0xbba7fa4  mov [rbp+0x208],r15
    Q(frame, kOff_208) = r15;
    // 0xbba7fab  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbba7fae  mov rax,[rax+0x10]
    rax = *reinterpret_cast<u64*>(rax + 0x10);
    // 0xbba7fb2  lea rdx,[rbp+0x200]
    rdx = reinterpret_cast<u64>(frame + kOff_200);
    // 0xbba7fb9  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 predicate
    // vtable call: [rcx] is vtable, [vtable+0x10] is predicate slot
    if (!vslot2_pred(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx))) {
        // 0xbba7fc0  test al,al
        // 0xbba7fc2  je short 0xBBA7F70
        goto loc_bba7f70;
    }
    // 0xbba7fc4  mov rcx,[rbp+0xA60]
    rcx = Q(frame, kOff_A60);
    // 0xbba7fcb  test rcx,rcx
    // 0xbba7fce  je short 0xBBA7FEA
    if (rcx == 0) {
        goto loc_bba7fea;
    }
    // 0xbba7fd0  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbba7fd3  lea rdx,[rbp+0xA28]
    rdx = reinterpret_cast<u64>(frame + kOff_A28);
    // 0xbba7fda  cmp rcx,rdx
    // 0xbba7fdd  setne dl
    // 0xbba7fe0  mov rax,[rax+0x20]
    rax = *reinterpret_cast<u64*>(rax + 0x20);
    // 0xbba7fe4  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 release
    // vtable call: [rcx] is vtable, [vtable+0x20] is release slot
    vslot4_release(reinterpret_cast<void*>(rcx), rcx != rdx);

loc_bba7fea:
    // 0xbba7fea  mov r15,[rbp+0x150]
    r15 = Q(frame, kOff_150);
    // 0xbba7ff1  mov rcx,[r15+0xA10]
    rcx = *reinterpret_cast<u64*>(r15 + 0xA10);
    // 0xbba7ff8  mov rax,[r15+0xA78]
    rax = *reinterpret_cast<u64*>(r15 + 0xA78);
    // 0xbba7fff  mov r14,[rax]
    r14 = *reinterpret_cast<u64*>(rax);
    // 0xbba8002  add r14,0x40
    r14 += 0x40;
    // 0xbba8006  add r15,0xA10
    r15 += 0xA10;
    // 0xbba800d  cmp rcx,r15
    // 0xbba8010  mov [rbp+0x1F8],r14
    Q(frame, kOff_1F8) = r14;
    // 0xbba8017  je 0xBBA8110
    if (rcx == r15) {
        goto loc_bba8110;
    }
    // 0xbba801d  mov r8,rcx
    r8 = rcx;
    // 0xbba8020  mov rax,rcx
    rax = rcx;
    // 0xbba8023  xor esi,esi
    rsi = 0;
    // 0xbba8025  mov rdx,0x8F5C28F5C28F5C29
    rdx = 0x8F5C28F5C28F5C29;
    // 0xbba802f  mov rdi,0x400002007002
    rdi = 0x400002007002;

loc_bba8040:
    // 0xbba8040  mov rcx,[rax+0x18]
    rcx = *reinterpret_cast<u64*>(rax + 0x18);
    // 0xbba8044  sub rcx,[rax+0x10]
    rcx -= *reinterpret_cast<u64*>(rax + 0x10);
    // 0xbba8048  mov rax,[rax]
    rax = *reinterpret_cast<u64*>(rax);
    // 0xbba804b  sar rcx,3
    rcx >>= 3;
    // 0xbba804f  imul rcx,rdx
    rcx *= rdx;
    // 0xbba8053  add rsi,rcx
    rsi += rcx;
    // 0xbba8056  cmp rax,r15
    // 0xbba8059  jne short 0xBBA8040
    if (rax != r15) {
        goto loc_bba8040;
    }
    // 0xbba805b  mov rax,[r14]
    rax = *reinterpret_cast<u64*>(r14);
    // 0xbba805e  mov [rbp+0xBB0],rax
    Q(frame, kOff_BB0) = rax;
    // 0xbba8065  test rsi,rsi
    // 0xbba8068  je 0xBBA812C
    if (rsi == 0) {
        goto loc_bba812c;
    }
    // 0xbba806e  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAB;
    // 0xbba8078  cmp rsi,rax
    // 0xbba807b  jae 0xBBAF98F
    if (rsi >= rax) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba812c; // placeholder
    }
    // 0xbba8081  lea rax,[rsi*8]
    rax = rsi * 8;
    // 0xbba8089  lea r8,[rax+rax*2]
    r8 = rax + rax * 2; // rsi * 24
    // 0xbba808d  mov rax,[rbp+0xBB0]
    rax = Q(frame, kOff_BB0);
    // 0xbba8094  mov rcx,[rax]
    rcx = *reinterpret_cast<u64*>(rax);
    // 0xbba8097  mov r9d,1
    r9 = 1;
    // 0xbba809d  lea rdx,[rbp+0x200]
    rdx = reinterpret_cast<u64>(frame + kOff_200);
    // 0xbba80a4  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, static_cast<u32>(r9));
    // 0xbba80a9  nop
    // 0xbba80aa  mov rbx,[rbp+0x210]
    rbx = Q(frame, kOff_210);
    // 0xbba80b1  mov rax,[rbp+0x200]
    rax = Q(frame, kOff_200);
    // 0xbba80b8  mov rdi,[rbp+0x208]
    rdi = Q(frame, kOff_208);
    // 0xbba80bf  mov r12,[rax]
    r12 = *reinterpret_cast<u64*>(rax);
    // 0xbba80c2  test rdi,rdi
    // 0xbba80c5  je short 0xBBA8100
    if (rdi != 0) {
        // 0xbba80c7  lock dec dword ptr [rdi+8]
        u32* refcnt1 = reinterpret_cast<u32*>(rdi + 8);
        _InterlockedDecrement(refcnt1);
        // 0xbba80cb  jne short 0xBBA8100
        if (*refcnt1 != 0) {
            goto loc_bba8100;
        }
        // 0xbba80cd  mov rax,[rdi]
        rax = *reinterpret_cast<u64*>(rdi);
        // 0xbba80d0  mov rax,[rax]
        rax = *reinterpret_cast<u64*>(rax);
        // 0xbba80d3  mov rcx,rdi
        rcx = rdi;
        // 0xbba80d6  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 destroy
        vslot0(reinterpret_cast<void*>(rcx));
        // 0xbba80dc  lock dec dword ptr [rdi+0xC]
        u32* refcnt2 = reinterpret_cast<u32*>(rdi + 0xC);
        _InterlockedDecrement(refcnt2);
        // 0xbba80e0  jne short 0xBBA8100
        if (*refcnt2 != 0) {
            goto loc_bba8100;
        }
        // 0xbba80e2  mov rax,[rdi]
        rax = *reinterpret_cast<u64*>(rdi);
        // 0xbba80e5  mov rax,[rax+8]
        rax = *reinterpret_cast<u64*>(rax + 8);
        // 0xbba80e9  mov rcx,rdi
        rcx = rdi;
        // 0xbba80ec  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 deallocate
        vslot1_ptr(reinterpret_cast<void*>(rcx), nullptr); // deallocate path
    }

loc_bba8100:
    // 0xbba8100  add r12,rbx
    r12 += rbx;
    // 0xbba8103  lea rax,[rsi+rsi*2]
    rax = rsi + rsi * 2; // rsi * 3
    // 0xbba8107  lea r13,[r12+rax*8]
    r13 = r12 + rax * 8;
    // 0xbba810b  mov rcx,[r15]
    rcx = *reinterpret_cast<u64*>(r15);
    // 0xbba810e  jmp short 0xBBA8120
    goto loc_bba8120;

loc_bba8110:
    // 0xbba8110  mov rax,[r14]
    rax = *reinterpret_cast<u64*>(r14);
    // 0xbba8113  mov [rbp+0xBB0],rax
    Q(frame, kOff_BB0) = rax;
    // 0xbba811a  xor r13d,r13d
    r13 = 0;
    // 0xbba811d  xor r12d,r12d
    r12 = 0;

loc_bba8120:
    // 0xbba8120  mov rdi,0x400002007002
    rdi = 0x400002007002;
    // 0xbba812a  jmp short 0xBBA8135
    goto loc_bba8135;

loc_bba812c:
    // 0xbba812c  xor r13d,r13d
    r13 = 0;
    // 0xbba812f  xor r12d,r12d
    r12 = 0;
    // 0xbba8132  mov rcx,r8
    rcx = r8;

loc_bba8135:
    // 0xbba8135  mov r14,r12
    r14 = r12;
    // 0xbba8138  cmp rcx,r15
    // 0xbba813b  mov rsi,[rbp+0xBA8]
    rsi = Q(frame, kOff_BA8);
    // 0xbba8142  mov [rbp+0xA68],r15
    Q(frame, kOff_A68) = r15;
    // 0xbba8149  jne short 0xBBA816A
    if (rcx != r15) {
        goto loc_bba816a;
    }
    // 0xbba814b  jmp 0xBBA8460
    goto loc_bba8460;

loc_bba8150:
    // 0xbba8150  mov rcx,[rbp+0xB70]
    rcx = Q(frame, kOff_B70);
    // 0xbba8157  mov rcx,[rcx]
    rcx = *reinterpret_cast<u64*>(rcx);
    // 0xbba815a  mov r15,[rbp+0xA68]
    r15 = Q(frame, kOff_A68);
    // 0xbba8161  cmp rcx,r15
    // 0xbba8164  je 0xBBA8380
    if (rcx == r15) {
        goto loc_bba8380;
    }

loc_bba816a:
    // 0xbba816a  mov r15,[rcx+0x10]
    r15 = *reinterpret_cast<u64*>(rcx + 0x10);
    // 0xbba816e  mov rax,[rcx+0x18]
    rax = *reinterpret_cast<u64*>(rcx + 0x18);
    // 0xbba8172  mov [rbp+0xBC0],rax
    Q(frame, kOff_BC0) = rax;
    // 0xbba8179  cmp r15,rax
    // 0xbba817c  mov [rbp+0xB70],rcx
    Q(frame, kOff_B70) = rcx;
    // 0xbba8183  je short 0xBBA8150
    if (r15 == rax) {
        goto loc_bba8150;
    }
    // 0xbba8185  lea rax,[rcx+0x28]
    rax = rcx + 0x28;
    // 0xbba8189  mov [rbp+0xBB8],rax
    Q(frame, kOff_BB8) = rax;
    // 0xbba8190  jmp short 0xBBA81CF
    goto loc_bba81cf;

loc_bba81a0:
    // 0xbba81a0  mov [r14],rbx
    *reinterpret_cast<u64*>(r14) = rbx;
    // 0xbba81a3  movupd xmm0,[rbp+0x500]
    // 0xbba81ab  movupd [r14+8],xmm0
    *reinterpret_cast<__m128i*>(r14 + 8) = *reinterpret_cast<__m128i*>(frame + kOff_500);
    // 0xbba81b1  add r14,0x18
    r14 += 0x18;

loc_bba81b5:
    // 0xbba81b5  mov rdi,0x400002007002
    rdi = 0x400002007002;

loc_bba81bf:
    // 0xbba81bf  add r15,0xC8
    r15 += 0xC8;
    // 0xbba81c6  cmp r15,[rbp+0xBC0]
    // 0xbba81cd  je short 0xBBA8150
    if (r15 == Q(frame, kOff_BC0)) {
        goto loc_bba8150;
    }

loc_bba81cf:
    // 0xbba81cf  mov rax,[r15]
    rax = *reinterpret_cast<u64*>(r15);
    // 0xbba81d2  not rax
    rax = ~rax;
    // 0xbba81d5  test rax,rdi
    // 0xbba81d8  jne short 0xBBA81BF
    if ((rax & rdi) != 0) {
        goto loc_bba81bf;
    }
    // 0xbba81da  mov [rbp+0x500],r15
    Q(frame, kOff_500) = r15;
    // 0xbba81e1  mov rax,[rbp+0xBB8]
    rax = Q(frame, kOff_BB8);
    // 0xbba81e8  mov [rbp+0x508],rax
    Q(frame, kOff_508) = rax;
    // 0xbba81ef  mov rcx,[rsi+0x240]
    rcx = *reinterpret_cast<u64*>(rsi + 0x240);
    // 0xbba81f6  mov rdx,[rsi+0x248]
    rdx = *reinterpret_cast<u64*>(rsi + 0x248);
    // 0xbba81fd  cmp rcx,rdx
    // 0xbba8200  je short 0xBBA8240
    if (rcx == rdx) {
        goto loc_bba8240;
    }
    // 0xbba8202  test byte ptr [r15],1
    // 0xbba8206  je short 0xBBA8240
    if ((*reinterpret_cast<u8*>(r15) & 1) == 0) {
        goto loc_bba8240;
    }
    // 0xbba8208  mov rax,[rbp+0xB70]
    rax = Q(frame, kOff_B70);
    // 0xbba820f  mov rax,[rax+0x8B0]
    rax = *reinterpret_cast<u64*>(rax + 0x8B0);
    // 0xbba8216  test rax,rax
    // 0xbba8219  je short 0xBBA8240
    if (rax == 0) {
        goto loc_bba8240;
    }
    // 0xbba821b  movzx r8d,word ptr [r15+0x10]
    r8 = *reinterpret_cast<u16*>(r15 + 0x10);
    // 0xbba8220  movzx r8d,word ptr [rax+r8*2]
    r8 = *reinterpret_cast<u16*>(rax + r8 * 2);
    // 0xbba8225  call 0xE93B480
    rax = reinterpret_cast<u64>(sub_e93b480(nullptr, nullptr, static_cast<u32>(r8)));
    // 0xbba822a  cmp rax,[rsi+0x248]
    // 0xbba8231  je short 0xBBA81BF
    if (rax == *reinterpret_cast<u64*>(rsi + 0x248)) {
        goto loc_bba81bf;
    }
    // 0xbba8233  nop [rax+rax]

loc_bba8240:
    // 0xbba8240  lea rcx,[rbp+0x7E0]
    rcx = reinterpret_cast<u64>(frame + kOff_7E0);
    // 0xbba8247  lea rdx,[rbp+0x500]
    rdx = reinterpret_cast<u64>(frame + kOff_500);
    // 0xbba824e  call 0x56894C0
    rax = reinterpret_cast<u64>(sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    // 0xbba8253  nop
    // 0xbba8254  mov rbx,rax
    rbx = rax;
    // 0xbba8257  cmp r14,r13
    // 0xbba825a  jne 0xBBA81A0
    if (r14 != r13) {
        goto loc_bba81a0;
    }

    // 0xbba8260  mov [rbp+0xB78],r12
    Q(frame, kOff_B78) = r12;
    // 0xbba8267  sub r14,r12
    r14 -= r12;
    // 0xbba826a  mov rax,r14
    rax = r14;
    // 0xbba826d  sar rax,3
    rax >>= 3;
    // 0xbba8271  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAAB;
    // 0xbba827b  imul rax,rcx
    rax *= rcx;
    // 0xbba827f  lea rsi,[rax+1]
    rsi = rax + 1;
    // 0xbba8283  mov r12,rax
    r12 = rax;
    // 0xbba8286  shr r12,1
    r12 >>= 1;
    // 0xbba8289  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 0xAAAAAAAAAAAAAAA;
    // 0xbba8293  mov rcx,rdx
    rcx = rdx;
    // 0xbba8296  sub rcx,r12
    rcx -= r12;
    // 0xbba8299  add r12,rax
    r12 += rax;
    // 0xbba829c  cmp r12,rsi
    // 0xbba829f  cmovbe r12,rsi
    if (r12 <= rsi) {
        r12 = rsi;
    }
    // 0xbba82a3  cmp rax,rcx
    // 0xbba82a6  cmova r12,rdx
    if (rax > rcx) {
        r12 = rdx;
    }
    // 0xbba82aa  lea rax,[r12*8]
    rax = r12 * 8;
    // 0xbba82b2  lea r8,[rax+rax*2]
    r8 = rax + rax * 2; // r12 * 24
    // 0xbba82b6  mov rax,[rbp+0xBB0]
    rax = Q(frame, kOff_BB0);
    // 0xbba82bd  mov rcx,[rax]
    rcx = *reinterpret_cast<u64*>(rax);
    // 0xbba82c0  mov r9d,1
    r9 = 1;
    // 0xbba82c6  lea rdx,[rbp+0x200]
    rdx = reinterpret_cast<u64>(frame + kOff_200);
    // 0xbba82cd  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, static_cast<u32>(r9));
    // 0xbba82d2  nop
    // 0xbba82d3  mov rcx,[rbp+0x210]
    rcx = Q(frame, kOff_210);
    // 0xbba82da  mov rax,[rbp+0x200]
    rax = Q(frame, kOff_200);
    // 0xbba82e1  mov r13,[rbp+0x208]
    r13 = Q(frame, kOff_208);
    // 0xbba82e8  mov rdi,[rax]
    rdi = *reinterpret_cast<u64*>(rax);
    // 0xbba82eb  test r13,r13
    // 0xbba82ee  je short 0xBBA8334
    if (r13 != 0) {
        // 0xbba82f0  lock dec dword ptr [r13+8]
        u32* refcnt1 = reinterpret_cast<u32*>(r13 + 8);
        _InterlockedDecrement(refcnt1);
        // 0xbba82f5  jne short 0xBBA8334
        if (*refcnt1 != 0) {
            goto loc_bba8334;
        }
        // 0xbba82f7  mov rax,[r13]
        rax = *reinterpret_cast<u64*>(r13);
        // 0xbba82fb  mov rax,[rax]
        rax = *reinterpret_cast<u64*>(rax);
        // 0xbba82fe  mov [rbp+0xB38],rcx
        Q(frame, kOff_B38) = rcx;
        // 0xbba8305  mov rcx,r13
        rcx = r13;
        // 0xbba8308  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 destroy
        vslot0(reinterpret_cast<void*>(rcx));
        // 0xbba830e  mov rcx,[rbp+0xB38]
        rcx = Q(frame, kOff_B38);
        // 0xbba8315  lock dec dword ptr [r13+0xC]
        u32* refcnt2 = reinterpret_cast<u32*>(r13 + 0xC);
        _InterlockedDecrement(refcnt2);
        // 0xbba831a  jne short 0xBBA8334
        if (*refcnt2 != 0) {
            goto loc_bba8334;
        }
        // 0xbba831c  mov rax,[r13]
        rax = *reinterpret_cast<u64*>(r13);
        // 0xbba8320  mov rax,[rax+8]
        rax = *reinterpret_cast<u64*>(rax + 8);
        // 0xbba8324  mov rcx,r13
        rcx = r13;
        // 0xbba8327  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 deallocate
        vslot1_ptr(reinterpret_cast<void*>(rcx), nullptr);
    }

loc_bba8334:
    // 0xbba8334  add rdi,rcx
    rdi += rcx;
    // 0xbba8337  mov [r14+rdi],rbx
    *reinterpret_cast<u64*>(r14 + rdi) = rbx;
    // 0xbba833b  movupd xmm0,[rbp+0x500]
    // 0xbba8343  movupd [r14+rdi+8],xmm0
    *reinterpret_cast<__m128i*>(r14 + rdi + 8) = *reinterpret_cast<__m128i*>(frame + kOff_500);
    // 0xbba834a  mov rcx,rdi
    rcx = rdi;
    // 0xbba834d  mov rdx,[rbp+0xB78]
    rdx = Q(frame, kOff_B78);
    // 0xbba8354  mov r8,r14
    r8 = r14;
    // 0xbba8357  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbba835c  lea rax,[rsi+rsi*2]
    rax = rsi + rsi * 2; // rsi * 3
    // 0xbba8360  lea r14,[rdi+rax*8]
    r14 = rdi + rax * 8;
    // 0xbba8364  lea rax,[r12+r12*2]
    rax = r12 + r12 * 2; // r12 * 3
    // 0xbba8368  lea r13,[rdi+rax*8]
    r13 = rdi + rax * 8;
    // 0xbba836c  mov r12,rdi
    r12 = rdi;
    // 0xbba836f  mov rsi,[rbp+0xBA8]
    rsi = Q(frame, kOff_BA8);
    // 0xbba8376  jmp 0xBBA81B5
    goto loc_bba81b5;

loc_bba8380:
    // 0xbba8380  cmp r12,r14
    // 0xbba8383  je 0xBBA8460
    if (r12 == r14) {
        goto loc_bba8460;
    }
    // 0xbba8389  mov rbx,r14
    rbx = r14;
    // 0xbba838c  sub rbx,r12
    rbx -= r12;
    // 0xbba838f  mov rdi,rbx
    rdi = rbx;
    // 0xbba8392  sar rdi,3
    rdi >>= 3;
    // 0xbba8396  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAAB;
    // 0xbba83a0  imul rdi,rax
    rdi *= rax;
    // 0xbba83a4  mov rcx,r12
    rcx = r12;
    // 0xbba83a7  mov rdx,r14
    rdx = r14;
    // 0xbba83aa  mov r8,rdi
    r8 = rdi;
    // 0xbba83ad  call 0x5689800
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbba83b2  nop
    // 0xbba83b3  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAB;
    // 0xbba83bd  cmp rdi,rax
    // 0xbba83c0  jae 0xBBAF995
    if (rdi >= rax) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba8460; // placeholder
    }
    // 0xbba83c6  mov r14,r12
    r14 = r12;
    // 0xbba83c9  mov rax,[rbp+0xBB0]
    rax = Q(frame, kOff_BB0);
    // 0xbba83d0  mov rcx,[rax]
    rcx = *reinterpret_cast<u64*>(rax);
    // 0xbba83d3  mov r9d,1
    r9 = 1;
    // 0xbba83d9  lea rdx,[rbp+0x200]
    rdx = reinterpret_cast<u64>(frame + kOff_200);
    // 0xbba83e0  mov r8,rbx
    r8 = rbx;
    // 0xbba83e3  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, static_cast<u32>(r9));
    // 0xbba83e8  nop
    // 0xbba83e9  mov rsi,[rbp+0x210]
    rsi = Q(frame, kOff_210);
    // 0xbba83f0  mov rax,[rbp+0x200]
    rax = Q(frame, kOff_200);
    // 0xbba83f7  mov rdi,[rbp+0x208]
    rdi = Q(frame, kOff_208);
    // 0xbba83fe  mov r12,[rax]
    r12 = *reinterpret_cast<u64*>(rax);
    // 0xbba8401  test rdi,rdi
    // 0xbba8404  je short 0xBBA8440
    if (rdi != 0) {
        // 0xbba8406  lock dec dword ptr [rdi+8]
        u32* refcnt1 = reinterpret_cast<u32*>(rdi + 8);
        _InterlockedDecrement(refcnt1);
        // 0xbba840a  jne short 0xBBA8440
        if (*refcnt1 != 0) {
            goto loc_bba8440;
        }
        // 0xbba840c  mov rax,[rdi]
        rax = *reinterpret_cast<u64*>(rdi);
        // 0xbba840f  mov rax,[rax]
        rax = *reinterpret_cast<u64*>(rax);
        // 0xbba8412  mov rcx,rdi
        rcx = rdi;
        // 0xbba8415  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 destroy
        vslot0(reinterpret_cast<void*>(rcx));
        // 0xbba841b  lock dec dword ptr [rdi+0xC]
        u32* refcnt2 = reinterpret_cast<u32*>(rdi + 0xC);
        _InterlockedDecrement(refcnt2);
        // 0xbba841f  jne short 0xBBA8440
        if (*refcnt2 != 0) {
            goto loc_bba8440;
        }
        // 0xbba8421  mov rax,[rdi]
        rax = *reinterpret_cast<u64*>(rdi);
        // 0xbba8424  mov rax,[rax+8]
        rax = *reinterpret_cast<u64*>(rax + 8);
        // 0xbba8428  mov rcx,rdi
        rcx = rdi;
        // 0xbba842b  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 deallocate
        vslot1_ptr(reinterpret_cast<void*>(rcx), nullptr);
    }

loc_bba8440:
    // 0xbba8440  add r12,rsi
    r12 += rsi;
    // 0xbba8443  lea r15,[r12+rbx]
    r15 = r12 + rbx;
    // 0xbba8447  mov rcx,r12
    rcx = r12;
    // 0xbba844a  mov rdx,r14
    rdx = r14;
    // 0xbba844d  mov r8,rbx
    r8 = rbx;
    // 0xbba8450  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbba8455  mov rsi,[rbp+0xBA8]
    rsi = Q(frame, kOff_BA8);
    // 0xbba845c  jmp short 0xBBA8466
    goto loc_bba8466;

loc_bba8460:
    // 0xbba8460  xor r12d,r12d
    r12 = 0;
    // 0xbba8463  xor r15d,r15d
    r15 = 0;

loc_bba8466:
    // 0xbba8466  lea rcx,[rbp+0xA70]
    rcx = reinterpret_cast<u64>(frame + kOff_A70);
    // 0xbba846d  lea rdx,[0x12ADF0E0]
    rdx = native::imageBase() + 0x12ADF0E0;
    // 0xbba8474  call 0x76A8A0
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbba8479  nop
    // 0xbba847a  mov rax,r15
    rax = r15;
    // 0xbba847d  sub rax,r12
    rax -= r12;
    // 0xbba8480  mov [rbp+0xBC0],rax
    Q(frame, kOff_BC0) = rax;
    // 0xbba8487  mov rcx,rax
    rcx = rax;
    // 0xbba848a  sar rcx,3
    rcx >>= 3;
    // 0xbba848e  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAAB;
    // 0xbba8498  imul rcx,rax
    rcx *= rax;
    // 0xbba849c  mov [rbp+0xA68],rcx
    Q(frame, kOff_A68) = rcx;
    // 0xbba84a3  lea rax,[rsi+0x198]
    rax = rsi + 0x198;
    // 0xbba84aa  mov [rbp+0xBB8],rax
    Q(frame, kOff_BB8) = rax;
    // 0xbba84b1  lea rax,[rsi+0x22C]
    rax = rsi + 0x22C;
    // 0xbba84b8  mov [rbp+0xB78],rax
    Q(frame, kOff_B78) = rax;
    // 0xbba84bf  mov rsi,r12
    rsi = r12;
    // 0xbba84c2  lea rdi,[rbp+0x9F8]
    rdi = reinterpret_cast<u64>(frame + kOff_9F8);
    // 0xbba84c9  mov [rbp+0xB70],r12
    Q(frame, kOff_B70) = r12;
    // 0xbba84d0  mov [rbp+0xB38],r15
    Q(frame, kOff_B38) = r15;
    // 0xbba84d7  jmp short 0xBBA84F4
    goto loc_bba84f4;

loc_bba84e0:
    // 0xbba84e0  lea rax,[r14+r14*2]
    rax = r14 + r14 * 2; // r14 * 3
    // 0xbba84e4  lea rsi,[rsi+rax*8]
    rsi = rsi + rax * 8;
    // 0xbba84e8  lea rcx,[rbp+0x7E0]
    rcx = reinterpret_cast<u64>(frame + kOff_7E0);
    // 0xbba84ef  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0xbba84f4  jmp short 0xBBA84F4 (fallthrough)

loc_bba84f4:
    // 0xbba84f4  cmp rsi,r15
    // 0xbba84f7  je 0xBBA9680
    if (rsi == r15) {
        goto loc_bba9680;
    }
    // 0xbba84fd  mov r14,r15
    r14 = r15;
    // 0xbba8500  sub r14,rsi
    r14 -= rsi;
    // 0xbba8503  sar r14,3
    r14 >>= 3;
    // 0xbba8507  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAAB;
    // 0xbba8511  imul r14,rax
    r14 *= rax;
    // 0xbba8515  cmp r14,0x200
    // 0xbba851c  mov eax,0x200
    // 0xbba8521  cmovae r14,rax
    if (r14 >= 0x200) {
        r14 = 0x200;
    }
    // 0xbba8525  mov rcx,[rbp+0xBA8]
    rcx = Q(frame, kOff_BA8);
    // 0xbba852c  mov rax,[rcx+0x258]
    rax = *reinterpret_cast<u64*>(rcx + 0x258);
    // 0xbba8533  mov [rbp+0x7E0],rax
    Q(frame, kOff_7E0) = rax;
    // 0xbba853a  movupd [rdi-0x210],xmm6
    *reinterpret_cast<__m128i*>(rdi - 0x210) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba8542  mov rax,[rcx+0x268]
    rax = *reinterpret_cast<u64*>(rcx + 0x268);
    // 0xbba8549  test rax,rax
    // 0xbba854c  je short 0xBBA8560
    if (rax == 0) {
        goto loc_bba8560;
    }
    // 0xbba854e  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<u32*>(rax + 8));
    // 0xbba8552  mov rax,[rcx+0x268]
    rax = *reinterpret_cast<u64*>(rcx + 0x268);
    // 0xbba8559  jmp short 0xBBA8562
    goto loc_bba8562;

loc_bba8560:
    // 0xbba8560  xor eax,eax
    rax = 0;

loc_bba8562:
    // 0xbba8562  mov rcx,[rcx+0x260]
    rcx = *reinterpret_cast<u64*>(rcx + 0x260);
    // 0xbba8569  mov [rbp+0x7E8],rcx
    Q(frame, kOff_7E8) = rcx;
    // 0xbba8570  mov [rbp+0x7F0],rax
    Q(frame, kOff_7F0) = rax;
    // 0xbba8577  movupd [rdi-0x200],xmm6
    *reinterpret_cast<__m128i*>(rdi - 0x200) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba857f  mov qword ptr [rdi-0x1F0],0
    *reinterpret_cast<u64*>(rdi - 0x1F0) = 0;
    // 0xbba858a  mov byte ptr [rbp+0x810],1
    frame[kOff_810] = 1;
    // 0xbba8591  mov byte ptr [rbp+0x840],0
    frame[kOff_840] = 0;
    // 0xbba8598  mov rax,[rbp+0x1F8]
    rax = Q(frame, kOff_1F8);
    // 0xbba859f  mov [rbp+0x818],rax
    Q(frame, kOff_818) = rax;
    // 0xbba85a6  mov rax,[rbp+0xBB0]
    rax = Q(frame, kOff_BB0);
    // 0xbba85ad  mov [rbp+0x820],rax
    Q(frame, kOff_820) = rax;
    // 0xbba85b4  movupd [rdi-0x1D0],xmm6
    *reinterpret_cast<__m128i*>(rdi - 0x1D0) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba85bc  mov qword ptr [rdi-0x1C0],0
    *reinterpret_cast<u64*>(rdi - 0x1C0) = 0;
    // 0xbba85c7  cmp r15,r12
    // 0xbba85ca  je 0xBBA869C
    if (r15 == r12) {
        goto loc_bba869c;
    }
    // 0xbba85d0  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAB;
    // 0xbba85da  cmp [rbp+0xA68],rax
    // 0xbba85e1  jae 0xBBAF75F
    if (Q(frame, kOff_A68) >= rax) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba869c; // placeholder
    }
    // 0xbba85e7  mov rax,[rbp+0xBB0]
    rax = Q(frame, kOff_BB0);
    // 0xbba85ee  mov rcx,[rax]
    rcx = *reinterpret_cast<u64*>(rax);
    // 0xbba85f1  mov r9d,1
    r9 = 1;
    // 0xbba85f7  lea rdx,[rbp+0x200]
    rdx = reinterpret_cast<u64>(frame + kOff_200);
    // 0xbba85fe  mov r8,[rbp+0xBC0]
    r8 = Q(frame, kOff_BC0);
    // 0xbba8605  call 0xA78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, static_cast<u32>(r9));
    // 0xbba860a  nop
    // 0xbba860b  mov r15,[rbp+0x210]
    r15 = Q(frame, kOff_210);
    // 0xbba8612  mov rax,[rbp+0x200]
    rax = Q(frame, kOff_200);
    // 0xbba8619  mov rbx,[rbp+0x208]
    rbx = Q(frame, kOff_208);
    // 0xbba8620  mov rdi,[rax]
    rdi = *reinterpret_cast<u64*>(rax);
    // 0xbba8623  test rbx,rbx
    // 0xbba8626  je short 0xBBA8660
    if (rbx != 0) {
        // 0xbba8628  lock dec dword ptr [rbx+8]
        u32* refcnt1 = reinterpret_cast<u32*>(rbx + 8);
        _InterlockedDecrement(refcnt1);
        // 0xbba862c  jne short 0xBBA8660
        if (*refcnt1 != 0) {
            goto loc_bba8660;
        }
        // 0xbba862e  mov rax,[rbx]
        rax = *reinterpret_cast<u64*>(rbx);
        // 0xbba8631  mov rax,[rax]
        rax = *reinterpret_cast<u64*>(rax);
        // 0xbba8634  mov rcx,rbx
        rcx = rbx;
        // 0xbba8637  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 destroy
        vslot0(reinterpret_cast<void*>(rcx));
        // 0xbba863d  lock dec dword ptr [rbx+0xC]
        u32* refcnt2 = reinterpret_cast<u32*>(rbx + 0xC);
        _InterlockedDecrement(refcnt2);
        // 0xbba8641  jne short 0xBBA8660
        if (*refcnt2 != 0) {
            goto loc_bba8660;
        }
        // 0xbba8643  mov rax,[rbx]
        rax = *reinterpret_cast<u64*>(rbx);
        // 0xbba8646  mov rax,[rax+8]
        rax = *reinterpret_cast<u64*>(rax + 8);
        // 0xbba864a  mov rcx,rbx
        rcx = rbx;
        // 0xbba864d  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 deallocate
        vslot1_ptr(reinterpret_cast<void*>(rcx), nullptr);
    }

loc_bba8660:
    // 0xbba8660  add rdi,r15
    rdi += r15;
    // 0xbba8663  mov [rbp+0x828],rdi
    Q(frame, kOff_828) = rdi;
    // 0xbba866a  mov [rbp+0x830],rdi
    Q(frame, kOff_830) = rdi;
    // 0xbba8671  mov r8,[rbp+0xBC0]
    r8 = Q(frame, kOff_BC0);
    // 0xbba8678  lea rbx,[rdi+r8]
    rbx = rdi + r8;
    // 0xbba867c  mov [rbp+0x838],rbx
    Q(frame, kOff_838) = rbx;
    // 0xbba8683  mov rcx,rdi
    rcx = rdi;
    // 0xbba8686  mov rdx,r12
    rdx = r12;
    // 0xbba8689  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbba868e  mov [rbp+0x830],rbx
    Q(frame, kOff_830) = rbx;
    // 0xbba8695  lea rdi,[rbp+0x9F8]
    rdi = reinterpret_cast<u64>(frame + kOff_9F8);

loc_bba869c:
    // 0xbba869c  mov rax,rsi
    rax = rsi;
    // 0xbba869f  sub rax,r12
    rax -= r12;
    // 0xbba86a2  sar rax,3
    rax >>= 3;
    // 0xbba86a6  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAAB;
    // 0xbba86b0  imul rax,rcx
    rax *= rcx;
    // 0xbba86b4  mov byte ptr [rbp+0x840],1
    frame[kOff_840] = 1;
    // 0xbba86bb  mov [rbp+0x848],rax
    Q(frame, kOff_848) = rax;
    // 0xbba86c2  mov rcx,[rbp+0xBA8]
    rcx = Q(frame, kOff_BA8);
    // 0xbba86c9  movups xmm0,[rcx+0x118]
    // 0xbba86d0  movups [rbp+0x858],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_858) = *reinterpret_cast<__m128i*>(rcx + 0x118);
    // 0xbba86d7  movups xmm0,[rcx+0x128]
    // 0xbba86de  movups [rbp+0x868],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_868) = *reinterpret_cast<__m128i*>(rcx + 0x128);
    // 0xbba86e5  movups xmm0,[rcx+0x138]
    // 0xbba86ec  movups [rbp+0x878],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_878) = *reinterpret_cast<__m128i*>(rcx + 0x138);
    // 0xbba86f3  movups xmm0,[rcx+0x148]
    // 0xbba86fa  movups [rbp+0x888],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_888) = *reinterpret_cast<__m128i*>(rcx + 0x148);
    // 0xbba8701  movups xmm0,[rcx+0x158]
    // 0xbba8708  movups [rbp+0x898],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_898) = *reinterpret_cast<__m128i*>(rcx + 0x158);
    // 0xbba870f  movups xmm0,[rcx+0x168]
    // 0xbba8716  movups [rbp+0x8A8],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_8A8) = *reinterpret_cast<__m128i*>(rcx + 0x168);
    // 0xbba871d  movups xmm0,[rcx+0x178]
    // 0xbba8724  movups [rbp+0x8B8],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_8B8) = *reinterpret_cast<__m128i*>(rcx + 0x178);
    // 0xbba872b  movups xmm0,[rcx+0x188]
    // 0xbba8732  movups [rbp+0x8C8],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_8C8) = *reinterpret_cast<__m128i*>(rcx + 0x188);
    // 0xbba8739  mov rdx,[rbp+0xBB8]
    rdx = Q(frame, kOff_BB8);
    // 0xbba8740  mov eax,[rdx+0x10]
    eax = *reinterpret_cast<u32*>(rdx + 0x10);
    // 0xbba8743  mov [rdi-0x110],eax
    *reinterpret_cast<u32*>(rdi - 0x110) = eax;
    // 0xbba8749  movups xmm0,[rdx]
    // 0xbba874c  movups [rdi-0x120],xmm0
    *reinterpret_cast<__m128i*>(rdi - 0x120) = *reinterpret_cast<__m128i*>(rdx);
    // 0xbba8753  movups xmm0,[rcx+0x1AC]
    // 0xbba875a  movups [rbp+0x8EC],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_8EC) = *reinterpret_cast<__m128i*>(rcx + 0x1AC);
    // 0xbba8761  movups xmm0,[rcx+0x1BC]
    // 0xbba8768  movups [rbp+0x8FC],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_8FC) = *reinterpret_cast<__m128i*>(rcx + 0x1BC);
    // 0xbba876f  movups xmm0,[rcx+0x1CC]
    // 0xbba8776  movups [rbp+0x90C],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_90C) = *reinterpret_cast<__m128i*>(rcx + 0x1CC);
    // 0xbba877d  movups xmm0,[rcx+0x1DC]
    // 0xbba8784  movups [rbp+0x91C],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_91C) = *reinterpret_cast<__m128i*>(rcx + 0x1DC);
    // 0xbba878b  movups xmm0,[rcx+0x1EC]
    // 0xbba8792  movups [rbp+0x92C],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_92C) = *reinterpret_cast<__m128i*>(rcx + 0x1EC);
    // 0xbba8799  movups xmm0,[rcx+0x1FC]
    // 0xbba87a0  movups [rbp+0x93C],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_93C) = *reinterpret_cast<__m128i*>(rcx + 0x1FC);
    // 0xbba87a7  movups xmm0,[rcx+0x20C]
    // 0xbba87ae  movups [rbp+0x94C],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_94C) = *reinterpret_cast<__m128i*>(rcx + 0x20C);
    // 0xbba87b5  movups xmm0,[rcx+0x21C]
    // 0xbba87bc  movups [rbp+0x95C],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_95C) = *reinterpret_cast<__m128i*>(rcx + 0x21C);
    // 0xbba87c3  mov rax,[rbp+0xB78]
    rax = Q(frame, kOff_B78);
    // 0xbba87ca  movupd xmm0,[rax]
    // 0xbba87ce  movupd [rdi-0x8C],xmm0
    *reinterpret_cast<__m128i*>(rdi - 0x8C) = *reinterpret_cast<__m128i*>(rax);
    // 0xbba87d6  mov byte ptr [rbp+0x9F4],0
    frame[kOff_9F4] = 0;
    // 0xbba87dd  cmp byte ptr [rbp+0x1E8],1
    // 0xbba87e4  jne short 0xBBA885E
    if (frame[0x1E8] != 1) {
        goto loc_bba885e;
    }
    // 0xbba87e6  lea rax,[rbp+0x170]
    rax = reinterpret_cast<u64>(frame + 0x170);
    // 0xbba87ed  movups xmm0,[rax]
    // 0xbba87f0  movups xmm1,[rax+0x10]
    // 0xbba87f4  movups [rdi-0x6C],xmm1
    *reinterpret_cast<__m128i*>(rdi - 0x6C) = *reinterpret_cast<__m128i*>(rax + 0x10);
    // 0xbba87f8  movups [rdi-0x7C],xmm0
    *reinterpret_cast<__m128i*>(rdi - 0x7C) = *reinterpret_cast<__m128i*>(rax);
    // 0xbba87fc  mov byte ptr [rbp+0x9B0],0
    frame[kOff_9B0] = 0;
    // 0xbba8803  cmp byte ptr [rbp+0x1A4],1
    // 0xbba880a  jne short 0xBBA882E
    if (frame[0x1A4] != 1) {
        goto loc_bba882e;
    }
    // 0xbba880c  movzx eax,byte ptr [rbp+0x190]
    eax = frame[0x190];
    // 0xbba8813  mov [rbp+0x99C],al
    frame[kOff_99C] = static_cast<u8>(eax);
    // 0xbba8819  movups xmm0,[rbp+0x194]
    // 0xbba8820  movaps [rbp+0x9A0],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_9A0) = *reinterpret_cast<__m128i*>(frame + 0x194);
    // 0xbba8827  mov byte ptr [rbp+0x9B0],1
    frame[kOff_9B0] = 1;

loc_bba882e:
    // 0xbba882e  lea rax,[rbp+0x170]
    rax = reinterpret_cast<u64>(frame + 0x170);
    // 0xbba8835  movupd xmm0,[rax+0x38]
    // 0xbba883a  movups xmm1,[rax+0x48]
    // 0xbba883e  movups xmm2,[rax+0x58]
    // 0xbba8842  movups xmm3,[rax+0x66]
    // 0xbba8846  movups [rdi-0x16],xmm3
    *reinterpret_cast<__m128i*>(rdi - 0x16) = *reinterpret_cast<__m128i*>(rax + 0x66);
    // 0xbba884a  movups [rdi-0x24],xmm2
    *reinterpret_cast<__m128i*>(rdi - 0x24) = *reinterpret_cast<__m128i*>(rax + 0x58);
    // 0xbba884e  movups [rdi-0x34],xmm1
    *reinterpret_cast<__m128i*>(rdi - 0x34) = *reinterpret_cast<__m128i*>(rax + 0x48);
    // 0xbba8852  movupd [rdi-0x44],xmm0
    *reinterpret_cast<__m128i*>(rdi - 0x44) = *reinterpret_cast<__m128i*>(rax + 0x38);
    // 0xbba8857  mov byte ptr [rbp+0x9F4],1
    frame[kOff_9F4] = 1;

loc_bba885e:
    // 0xbba885e  mov rax,[rbp+0x848]
    rax = Q(frame, kOff_848);
    // 0xbba8865  add rax,r14
    rax += r14;
    // 0xbba8868  mov [rbp+0x850],rax
    Q(frame, kOff_850) = rax;
    // 0xbba886f  movupd [rdi+0x10],xmm6
    *reinterpret_cast<__m128i*>(rdi + 0x10) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba8874  movupd [rdi],xmm6
    *reinterpret_cast<__m128i*>(rdi) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba8878  mov qword ptr [rbp+0xA18],0xF
    Q(frame, kOff_A18) = 0xF;
    // 0xbba8883  mov qword ptr [rbp+0xA20],0
    Q(frame, kOff_A20) = 0;
    // 0xbba888e  mov rdi,[rbp+0xA88]
    rdi = Q(frame, kOff_A88);
    // 0xbba8895  cmp qword ptr [rbp+0xA90],0x10
    // 0xbba889d  lea r9,[rbp+0xA78]
    r9 = reinterpret_cast<u64>(frame + kOff_A78);
    // 0xbba88a4  jb short 0xBBA88AD
    if (Q(frame, kOff_A90) < 0x10) {
        goto loc_bba88ad;
    }
    // 0xbba88a6  mov r9,[rbp+0xA78]
    r9 = Q(frame, kOff_A78);

loc_bba88ad:
    // 0xbba88ad  cmp rdi,0xF
    // 0xbba88b1  jbe short 0xBBA88D0
    if (rdi <= 0xF) {
        goto loc_bba88d0;
    }
    // 0xbba88b3  lea rcx,[rbp+0xA00]
    rcx = reinterpret_cast<u64>(frame + kOff_A00);
    // 0xbba88ba  mov rdx,rdi
    rdx = rdi;
    // 0xbba88bd  call 0x9D6D0
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), rdx);
    // 0xbba88c2  nop
    // 0xbba88c3  jmp short 0xBBA88F1
    goto loc_bba88f1;

loc_bba88d0:
    // 0xbba88d0  mov [rbp+0xA10],rdi
    Q(frame, kOff_A10) = rdi;
    // 0xbba88d7  lea rcx,[rbp+0xA00]
    rcx = reinterpret_cast<u64>(frame + kOff_A00);
    // 0xbba88de  mov rdx,r9
    rdx = r9;
    // 0xbba88e1  mov r8,rdi
    r8 = rdi;
    // 0xbba88e4  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbba88e9  mov byte ptr [rbp+rdi+0xA00],0
    frame[kOff_A00 + rdi] = 0;

loc_bba88f1:
    // 0xbba88f1  mov rax,[rbp+0xA70]
    rax = Q(frame, kOff_A70);
    // 0xbba88f8  mov [rbp+0x9F8],rax
    Q(frame, kOff_9F8) = rax;
    // 0xbba88ff  mov r13,[rbp+0xB90]
    r13 = Q(frame, kOff_B90);
    // 0xbba8906  cmp qword ptr [rbp+0xB98],0x10
    // 0xbba890e  lea rbx,[rbp+0xB80]
    rbx = reinterpret_cast<u64>(frame + kOff_B80);
    // 0xbba8915  jb short 0xBBA891E
    if (Q(frame, kOff_B98) < 0x10) {
        goto loc_bba891e;
    }
    // 0xbba8917  mov rbx,[rbp+0xB80]
    rbx = Q(frame, kOff_B80);

loc_bba891e:
    // 0xbba891e  movapd [rbp+0xB40],xmm6
    *reinterpret_cast<__m128i*>(frame + kOff_B40) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba8926  mov qword ptr [rbp+0xB50],0
    Q(frame, kOff_B50) = 0;
    // 0xbba8931  mov qword ptr [rbp+0xB58],0xF
    Q(frame, kOff_B58) = 0xF;
    // 0xbba893c  test r13,r13
    // 0xbba893f  je 0xBBAF53C
    if (r13 == 0) {
        goto loc_bba89e1; // placeholder
    }
    // 0xbba8945  movapd [rbp+0xAA0],xmm6
    *reinterpret_cast<__m128i*>(frame + kOff_AA0) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba894d  js 0xBBAF741
    if ((static_cast<i64>(r13) < 0)) {
        goto loc_bba89e1; // placeholder
    }
    // 0xbba8953  mov r15d,0xF
    r15 = 0xF;
    // 0xbba8959  lea rdi,[rbp+0xAA0]
    rdi = reinterpret_cast<u64>(frame + kOff_AA0);
    // 0xbba8960  cmp r13,0x10
    // 0xbba8964  jb short 0xBBA89E1
    if (r13 < 0x10) {
        goto loc_bba89e1;
    }
    // 0xbba8966  mov rdx,r13
    rdx = r13;
    // 0xbba8969  or rdx,0xF
    rdx |= 0xF;
    // 0xbba896d  cmp rdx,0x17
    // 0xbba8971  mov r15d,0x16
    r15 = 0x16;
    // 0xbba8977  cmovae r15,rdx
    if (rdx >= 0x17) {
        r15 = rdx;
    }
    // 0xbba897b  mov rcx,[0x1233E1A8]
    rcx = native::gameData<u64>(0x1233E1A8);
    // 0xbba8982  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbba8985  mov rax,[rax+8]
    rax = *reinterpret_cast<u64*>(rax + 8);
    // 0xbba8989  cmp rdx,0xFFF
    // 0xbba8990  jb short 0xBBA89C0
    if (rdx < 0xFFF) {
        goto loc_bba89c0;
    }
    // 0xbba8992  lea r12,[r15+0x28]
    r12 = r15 + 0x28;
    // 0xbba8996  mov rdx,r12
    rdx = r12;
    // 0xbba8999  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 allocate
    // vtable call: [rcx] is vtable, [vtable+0x08] is allocate slot
    rdi = reinterpret_cast<u64>(vslot1_ptr(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    // 0xbba899f  nop
    // 0xbba89a0  mov rdi,rax
    rdi = rax;
    // 0xbba89a3  test rax,rax
    // 0xbba89a6  je 0xBBA9654
    if (rax == 0) {
        goto loc_bba9654;
    }

loc_bba89ac:
    // 0xbba89ac  mov rax,rdi
    rax = rdi;
    // 0xbba89af  add rdi,0x27
    rdi += 0x27;
    // 0xbba89b3  and rdi,0xFFFFFFFFFFFFFFE0
    rdi &= 0xFFFFFFFFFFFFFFE0;
    // 0xbba89b7  mov [rdi-8],rax
    *reinterpret_cast<u64*>(rdi - 8) = rax;
    // 0xbba89bb  jmp short 0xBBA89DA
    goto loc_bba89da;

loc_bba89c0:
    // 0xbba89c0  lea r12,[r15+1]
    r12 = r15 + 1;
    // 0xbba89c4  mov rdx,r12
    rdx = r12;
    // 0xbba89c7  call qword ptr [0xF99FFA0]  ; -> sub_eea6040 allocate
    rdi = reinterpret_cast<u64>(vslot1_ptr(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    // 0xbba89cd  nop
    // 0xbba89ce  mov rdi,rax
    rdi = rax;
    // 0xbba89d1  test rax,rax
    // 0xbba89d4  je 0xBBA9662
    if (rax == 0) {
        goto loc_bba9662;
    }

loc_bba89da:
    // 0xbba89da  mov [rbp+0xAA0],rdi
    Q(frame, kOff_AA0) = rdi;
loc_bba89e1:
    // 0xbba89e1  mov [rbp+0xAB0],r13
    Q(frame, kOff_AB0) = r13;
    // 0xbba89e8  mov [rbp+0xAB8],r15
    Q(frame, kOff_AB8) = r15;
    // 0xbba89ef  mov rcx,rdi
    rcx = rdi;
    // 0xbba89f2  mov rdx,rbx
    rdx = rbx;
    // 0xbba89f5  mov r8,r13
    r8 = r13;
    // 0xbba89f8  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbba89fd  mov byte ptr [rdi+r13],0
    *reinterpret_cast<u8*>(rdi + r13) = 0;
    // 0xbba8a02  mov rax,[rbp+0xB58]
    rax = Q(frame, kOff_B58);
    // 0xbba8a09  cmp rax,0x10
    // 0xbba8a0d  lea rdi,[rbp+0x9F8]
    rdi = reinterpret_cast<u64>(frame + kOff_9F8);
    // 0xbba8a14  mov r12,[rbp+0xB70]
    r12 = Q(frame, kOff_B70);
    // 0xbba8a1b  mov r15,[rbp+0xB38]
    r15 = Q(frame, kOff_B38);
    // 0xbba8a22  jb short 0xBBA8A5C
    if (rax < 0x10) {
        goto loc_bba8a5c;
    }
    // 0xbba8a24  mov rcx,[rbp+0xB40]
    rcx = Q(frame, kOff_B40);
    // 0xbba8a2b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba8a2f  cmp rdx,0x1000
    // 0xbba8a36  jb short 0xBBA8A57
    if (rdx < 0x1000) {
        goto loc_bba8a57;
    }
    // 0xbba8a38  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(rcx - 8);
    // 0xbba8a3c  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= 8;
    // 0xbba8a40  sub rcx,r8
    rcx -= r8;
    // 0xbba8a43  cmp rcx,0x20
    // 0xbba8a47  jae 0xBBAF65B
    if (rcx >= 0x20) {
        goto loc_bba8a5c; // placeholder
    }
    // 0xbba8a4d  add rax,0x28
    rax += 0x28;
    // 0xbba8a51  mov rdx,rax
    rdx = rax;
    // 0xbba8a54  mov rcx,r8
    rcx = r8;

loc_bba8a57:
    // 0xbba8a57  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);

loc_bba8a5c:
    // 0xbba8a5c  movaps xmm0,[rbp+0xAA0]
    *reinterpret_cast<__m128i*>(frame + kOff_AA0) = *reinterpret_cast<__m128i*>(frame + kOff_AA0); // self-copy, but actually load
    // 0xbba8a63  movaps xmm1,[rbp+0xAB0]
    // 0xbba8a6a  movaps [rbp+0x7C0],xmm1
    *reinterpret_cast<__m128i*>(frame + 0x7C0) = *reinterpret_cast<__m128i*>(frame + kOff_AB0);
    // 0xbba8a71  movaps [rbp+0x7B0],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x7B0) = *reinterpret_cast<__m128i*>(frame + kOff_AA0);
    // 0xbba8a78  movaps [rbp+0x500],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_500) = *reinterpret_cast<__m128i*>(frame + kOff_AA0);
    // 0xbba8a7f  movaps [rbp+0x510],xmm1
    *reinterpret_cast<__m128i*>(frame + 0x510) = *reinterpret_cast<__m128i*>(frame + kOff_AB0);
    // 0xbba8a86  mov qword ptr [rbp+0x7C0],0
    Q(frame, 0x7C0) = 0;
    // 0xbba8a91  mov qword ptr [rbp+0x7C8],0xF
    Q(frame, 0x7C8) = 0xF;
    // 0xbba8a9c  mov byte ptr [rbp+0x7B0],0
    frame[0x7B0] = 0;
    // 0xbba8aa3  movaps xmm0,[rbp+0x7E0]
    // 0xbba8aaa  movaps [rbp+0x520],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x520) = *reinterpret_cast<__m128i*>(frame + kOff_7E0);
    // 0xbba8ab1  mov rax,[rbp+0x7F0]
    rax = Q(frame, kOff_7F0);
    // 0xbba8ab8  mov [rbp+0x530],rax
    Q(frame, 0x530) = rax;
    // 0xbba8abf  movupd [rdi-0x210],xmm6
    *reinterpret_cast<__m128i*>(rdi - 0x210) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba8ac7  lea rax,[rbp+0x520]
    rax = reinterpret_cast<u64>(frame + 0x520);
    // 0xbba8ace  movupd [rax+0x18],xmm6
    *reinterpret_cast<__m128i*>(rax + 0x18) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba8ad3  mov qword ptr [rax+0x28],0
    Q(frame, 0x520 + 0x28) = 0;
    // 0xbba8adb  movzx eax,byte ptr [rbp+0x810]
    eax = frame[kOff_810];
    // 0xbba8ae2  movzx ecx,byte ptr [rbp+0x840]
    ecx = frame[kOff_840];
    // 0xbba8ae9  mov [rbp+0x550],al
    frame[0x550] = static_cast<u8>(eax);
    // 0xbba8aef  mov byte ptr [rbp+0x580],0
    frame[0x580] = 0;
    // 0xbba8af6  cmp cl,1
    // 0xbba8af9  jne short 0xBBA8B3F
    if (static_cast<u8>(ecx) != 1) {
        goto loc_bba8b3f;
    }
    // 0xbba8afb  mov rax,[rbp+0x838]
    rax = Q(frame, 0x838);
    // 0xbba8b02  mov qword ptr [rbp+0x838],0
    Q(frame, 0x838) = 0;
    // 0xbba8b0d  movups xmm0,[rbp+0x818]
    // 0xbba8b14  movups xmm1,[rbp+0x828]
    // 0xbba8b1b  movups [rbp+0x558],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x558) = *reinterpret_cast<__m128i*>(frame + kOff_818);
    // 0xbba8b22  movupd [rbp+0x828],xmm6
    *reinterpret_cast<__m128i*>(frame + kOff_828) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba8b2a  movups [rbp+0x568],xmm1
    *reinterpret_cast<__m128i*>(frame + 0x568) = *reinterpret_cast<__m128i*>(frame + kOff_828);
    // 0xbba8b31  mov [rbp+0x578],rax
    Q(frame, 0x578) = rax;
    // 0xbba8b38  mov byte ptr [rbp+0x580],1
    frame[0x580] = 1;

loc_bba8b3f:
    // 0xbba8b3f  movups xmm0,[rdi-0x1B0]
    // 0xbba8b46  lea rcx,[rbp+0x520]
    rcx = reinterpret_cast<u64>(frame + 0x520);
    // 0xbba8b4d  movups [rcx+0x68],xmm0
    *reinterpret_cast<__m128i*>(rcx + 0x68) = *reinterpret_cast<__m128i*>(rdi - 0x1B0);
    // 0xbba8b51  movups xmm0,[rbp+0x858]
    // 0xbba8b58  movups xmm1,[rbp+0x868]
    // 0xbba8b5f  movups xmm2,[rbp+0x878]
    // 0xbba8b66  movups xmm3,[rbp+0x888]
    // 0xbba8b6d  movups [rbp+0x598],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x598) = *reinterpret_cast<__m128i*>(frame + kOff_858);
    // 0xbba8b74  movups [rbp+0x5A8],xmm1
    *reinterpret_cast<__m128i*>(frame + 0x5A8) = *reinterpret_cast<__m128i*>(frame + kOff_868);
    // 0xbba8b7b  movups [rbp+0x5B8],xmm2
    *reinterpret_cast<__m128i*>(frame + 0x5B8) = *reinterpret_cast<__m128i*>(frame + kOff_878);
    // 0xbba8b82  movups [rbp+0x5C8],xmm3
    *reinterpret_cast<__m128i*>(frame + 0x5C8) = *reinterpret_cast<__m128i*>(frame + kOff_888);
    // 0xbba8b89  movups xmm0,[rbp+0x898]
    // 0xbba8b90  movups [rbp+0x5D8],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x5D8) = *reinterpret_cast<__m128i*>(frame + kOff_898);
    // 0xbba8b97  movups xmm0,[rbp+0x8A8]
    // 0xbba8b9e  movups [rbp+0x5E8],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x5E8) = *reinterpret_cast<__m128i*>(frame + kOff_8A8);
    // 0xbba8ba5  movups xmm0,[rbp+0x8B8]
    // 0xbba8bac  movups [rbp+0x5F8],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x5F8) = *reinterpret_cast<__m128i*>(frame + kOff_8B8);
    // 0xbba8bb3  movups xmm0,[rbp+0x8C8]
    // 0xbba8bba  movups [rbp+0x608],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x608) = *reinterpret_cast<__m128i*>(frame + kOff_8C8);
    // 0xbba8bc1  mov eax,[rdi-0x110]
    eax = *reinterpret_cast<u32*>(rdi - 0x110);
    // 0xbba8bc7  mov [rcx+0x108],eax
    *reinterpret_cast<u32*>(rcx + 0x108) = eax;
    // 0xbba8bcd  movups xmm0,[rdi-0x120]
    // 0xbba8bd4  movups [rcx+0xF8],xmm0
    *reinterpret_cast<__m128i*>(rcx + 0xF8) = *reinterpret_cast<__m128i*>(rdi - 0x120);
    // 0xbba8bdb  movups xmm0,[rbp+0x8EC]
    // 0xbba8be2  movups xmm1,[rbp+0x8FC]
    // 0xbba8be9  movups [rbp+0x62C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x62C) = *reinterpret_cast<__m128i*>(frame + kOff_8EC);
    // 0xbba8bf0  movups [rbp+0x63C],xmm1
    *reinterpret_cast<__m128i*>(frame + 0x63C) = *reinterpret_cast<__m128i*>(frame + kOff_8FC);
    // 0xbba8bf7  movups xmm0,[rbp+0x90C]
    // 0xbba8bfe  movups [rbp+0x64C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x64C) = *reinterpret_cast<__m128i*>(frame + kOff_90C);
    // 0xbba8c05  movups xmm0,[rbp+0x91C]
    // 0xbba8c0c  movups [rbp+0x65C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x65C) = *reinterpret_cast<__m128i*>(frame + kOff_91C);
    // 0xbba8c13  movups xmm0,[rbp+0x92C]
    // 0xbba8c1a  movups [rbp+0x66C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x66C) = *reinterpret_cast<__m128i*>(frame + kOff_92C);
    // 0xbba8c21  movups xmm0,[rbp+0x93C]
    // 0xbba8c28  movups [rbp+0x67C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x67C) = *reinterpret_cast<__m128i*>(frame + kOff_93C);
    // 0xbba8c2f  movups xmm0,[rbp+0x94C]
    // 0xbba8c36  movups [rbp+0x68C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x68C) = *reinterpret_cast<__m128i*>(frame + kOff_94C);
    // 0xbba8c3d  movups xmm0,[rbp+0x95C]
    // 0xbba8c44  movups [rbp+0x69C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x69C) = *reinterpret_cast<__m128i*>(frame + kOff_95C);
    // 0xbba8c4b  movups xmm0,[rdi-0x8C]
    // 0xbba8c52  movups [rcx+0x18C],xmm0
    *reinterpret_cast<__m128i*>(rcx + 0x18C) = *reinterpret_cast<__m128i*>(rdi - 0x8C);
    // 0xbba8c59  mov byte ptr [rbp+0x734],0
    frame[0x734] = 0;
    // 0xbba8c60  cmp byte ptr [rbp+0x9F4],1
    // 0xbba8c67  jne short 0xBBA8CE4
    if (frame[kOff_9F4] != 1) {
        goto loc_bba8ce4;
    }
    // 0xbba8c69  movups xmm0,[rdi-0x7C]
    // 0xbba8c6d  movups xmm1,[rdi-0x6C]
    // 0xbba8c71  movups [rcx+0x1AC],xmm1
    *reinterpret_cast<__m128i*>(rcx + 0x1AC) = *reinterpret_cast<__m128i*>(rdi - 0x6C);
    // 0xbba8c78  movups [rcx+0x19C],xmm0
    *reinterpret_cast<__m128i*>(rcx + 0x19C) = *reinterpret_cast<__m128i*>(rdi - 0x7C);
    // 0xbba8c7f  mov byte ptr [rbp+0x6F0],0
    frame[0x6F0] = 0;
    // 0xbba8c86  cmp byte ptr [rbp+0x9B0],1
    // 0xbba8c8d  jne short 0xBBA8CB1
    if (frame[kOff_9B0] != 1) {
        goto loc_bba8cb1;
    }
    // 0xbba8c8f  movzx eax,byte ptr [rbp+0x99C]
    eax = frame[kOff_99C];
    // 0xbba8c96  mov [rbp+0x6DC],al
    frame[0x6DC] = static_cast<u8>(eax);
    // 0xbba8c9c  movaps xmm0,[rbp+0x9A0]
    // 0xbba8ca3  movaps [rbp+0x6E0],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x6E0) = *reinterpret_cast<__m128i*>(frame + kOff_9A0);
    // 0xbba8caa  mov byte ptr [rbp+0x6F0],1
    frame[0x6F0] = 1;

loc_bba8cb1:
    // 0xbba8cb1  movups xmm0,[rdi-0x44]
    // 0xbba8cb5  movups xmm1,[rdi-0x34]
    // 0xbba8cb9  movups xmm2,[rdi-0x24]
    // 0xbba8cbd  movups xmm3,[rdi-0x16]
    // 0xbba8cc1  movups [rcx+0x202],xmm3
    *reinterpret_cast<__m128i*>(rcx + 0x202) = *reinterpret_cast<__m128i*>(rdi - 0x16);
    // 0xbba8cc8  movups [rcx+0x1F4],xmm2
    *reinterpret_cast<__m128i*>(rcx + 0x1F4) = *reinterpret_cast<__m128i*>(rdi - 0x24);
    // 0xbba8ccf  movups [rcx+0x1E4],xmm1
    *reinterpret_cast<__m128i*>(rcx + 0x1E4) = *reinterpret_cast<__m128i*>(rdi - 0x34);
    // 0xbba8cd6  movups [rcx+0x1D4],xmm0
    *reinterpret_cast<__m128i*>(rcx + 0x1D4) = *reinterpret_cast<__m128i*>(rdi - 0x44);
    // 0xbba8cdd  mov byte ptr [rbp+0x734],1
    frame[0x734] = 1;

loc_bba8ce4:
    // 0xbba8ce4  mov qword ptr [rbp+0x760],0
    Q(frame, 0x760) = 0;
    // 0xbba8cef  lea rax,[rbp+0xA00]
    rax = reinterpret_cast<u64>(frame + kOff_A00);
    // 0xbba8cf6  movupd xmm0,[rax]
    // 0xbba8cfa  movups xmm1,[rax+0x10]
    // 0xbba8cfe  movups [rcx+0x230],xmm1
    *reinterpret_cast<__m128i*>(rcx + 0x230) = *reinterpret_cast<__m128i*>(rax + 0x10);
    // 0xbba8d05  movupd [rcx+0x220],xmm0
    *reinterpret_cast<__m128i*>(rcx + 0x220) = *reinterpret_cast<__m128i*>(rax);
    // 0xbba8d0d  mov qword ptr [rbp+0xA10],0
    Q(frame, kOff_A10) = 0;
    // 0xbba8d18  mov qword ptr [rbp+0xA18],0xF
    Q(frame, kOff_A18) = 0xF;
    // 0xbba8d23  mov byte ptr [rbp+0xA00],0
    frame[kOff_A00] = 0;
    // 0xbba8d2a  mov rax,[rbp+0x9F8]
    rax = Q(frame, kOff_9F8);
    // 0xbba8d31  mov [rbp+0x738],rax
    Q(frame, 0x738) = rax;
    // 0xbba8d38  lea rax,[0xF440320]
    rax = native::imageBase() + 0xF440320;
    // 0xbba8d3f  mov [rbp+0x768],rax
    Q(frame, 0x768) = rax;
    // 0xbba8d46  lea rax,[rbp+0x768]
    rax = reinterpret_cast<u64>(frame + 0x768);
    // 0xbba8d4d  mov [rbp+0x7A0],rax
    Q(frame, 0x7A0) = rax;
    // 0xbba8d54  lea rcx,[rbp+0xB00]
    rcx = reinterpret_cast<u64>(frame + kOff_B00);
    // 0xbba8d5b  lea rdx,[rbp+0xB80]
    rdx = reinterpret_cast<u64>(frame + kOff_B80);
    // 0xbba8d62  call 0x76A8A0
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbba8d67  nop
    // 0xbba8d68  mov rax,[rbp+0xB00]
    rax = Q(frame, kOff_B00);
    // 0xbba8d6f  mov rcx,[rbp+0xB08]
    rcx = Q(frame, kOff_B08);
    // 0xbba8d76  mov rdx,[rbp+0xB20]
    rdx = Q(frame, kOff_B20);
    // 0xbba8d7d  mov qword ptr [rbp+0xB20],0xF
    Q(frame, kOff_B20) = 0xF;
    // 0xbba8d88  mov byte ptr [rbp+0xB08],0
    frame[kOff_B08] = 0;
    // 0xbba8d8f  mov qword ptr [rbp+0xB68],0
    Q(frame, kOff_B68) = 0;
    // 0xbba8d9a  mov [rbp+0xB48],rcx
    Q(frame, kOff_B48) = rcx;
    // 0xbba8da1  mov [rbp+0xB40],rax
    Q(frame, kOff_B40) = rax;
    // 0xbba8da8  mov qword ptr [rbp+0xB58],0
    Q(frame, kOff_B58) = 0;
    // 0xbba8db3  mov qword ptr [rbp+0xB60],0xF
    Q(frame, kOff_B60) = 0xF;
    // 0xbba8dbe  mov byte ptr [rbp+0xB48],0
    frame[kOff_B48] = 0;
    // 0xbba8dc5  mov r8,[rbp+0xC68]
    r8 = Q(frame, kOff_C68);
    // 0xbba8dcc  movups xmm0,[r8]
    // 0xbba8dd0  lea r10,[rbp+0xAD0]
    r10 = reinterpret_cast<u64>(frame + 0xAD0);
    // 0xbba8dd7  movups [r10],xmm0
    *reinterpret_cast<__m128i*>(r10) = *reinterpret_cast<__m128i*>(r8);
    // 0xbba8ddb  mov r9,[rbp+0xC60]
    r9 = Q(frame, kOff_C60);
    // 0xbba8de2  mov r8,[r9+0x10]
    r8 = *reinterpret_cast<u64*>(r9 + 0x10);
    // 0xbba8de6  mov [r10+0x20],r8
    *reinterpret_cast<u64*>(r10 + 0x20) = r8;
    // 0xbba8dea  movups xmm0,[r9]
    // 0xbba8dee  movups [r10+0x10],xmm0
    *reinterpret_cast<__m128i*>(r10 + 0x10) = *reinterpret_cast<__m128i*>(r9);
    // 0xbba8df3  mov qword ptr [rbp+0xAC8],0
    Q(frame, 0xAC8) = 0;
    // 0xbba8dfe  mov [rbp+0xAA8],rcx
    Q(frame, 0xAA8) = rcx;
    // 0xbba8e05  movups xmm0,[rbp+0xB10]
    // 0xbba8e0c  mov rcx,[rbp+0xB10]
    rcx = Q(frame, kOff_B10);
    // 0xbba8e13  mov qword ptr [rbp+0xB18],0
    Q(frame, kOff_B18) = 0;
    // 0xbba8e1e  mov [rbp+0xB50],rcx
    Q(frame, kOff_B50) = rcx;
    // 0xbba8e25  movups [rbp+0xAB0],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_AB0) = *reinterpret_cast<__m128i*>(frame + kOff_B10);
    // 0xbba8e2c  mov [rbp+0xAC0],rdx
    Q(frame, 0xAC0) = rdx;
    // 0xbba8e33  mov [rbp+0xAA0],rax
    Q(frame, kOff_AA0) = rax;
    // 0xbba8e3a  movaps xmm0,[rbp+0x500]
    // 0xbba8e41  movaps xmm1,[rbp+0x510]
    // 0xbba8e48  movaps [rbp+0x200],xmm0
    *reinterpret_cast<__m128i*>(frame + kOff_200) = *reinterpret_cast<__m128i*>(frame + 0x500);
    // 0xbba8e4f  movaps [rbp+0x210],xmm1
    *reinterpret_cast<__m128i*>(frame + 0x210) = *reinterpret_cast<__m128i*>(frame + 0x510);
    // 0xbba8e56  mov qword ptr [rbp+0x510],0
    Q(frame, 0x510) = 0;
    // 0xbba8e61  mov qword ptr [rbp+0x518],0xF
    Q(frame, 0x518) = 0xF;
    // 0xbba8e6c  mov byte ptr [rbp+0x500],0
    frame[kOff_500] = 0;
    // 0xbba8e73  movaps xmm0,[rbp+0x520]
    // 0xbba8e7a  movaps [rbp+0x220],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x220) = *reinterpret_cast<__m128i*>(frame + 0x520);
    // 0xbba8e81  mov rax,[rbp+0x530]
    rax = Q(frame, 0x530);
    // 0xbba8e88  mov [rbp+0x230],rax
    Q(frame, 0x230) = rax;
    // 0xbba8e8f  lea rax,[rbp+0x528]
    rax = reinterpret_cast<u64>(frame + 0x528);
    // 0xbba8e96  movupd [rax],xmm6
    *reinterpret_cast<__m128i*>(rax) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba8e9a  lea rax,[rbp+0x220]
    rax = reinterpret_cast<u64>(frame + 0x220);
    // 0xbba8ea1  movupd [rax+0x18],xmm6
    *reinterpret_cast<__m128i*>(rax + 0x18) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba8ea6  mov qword ptr [rax+0x28],0
    *reinterpret_cast<u64*>(rax + 0x28) = 0;
    // 0xbba8eae  movzx eax,byte ptr [rbp+0x550]
    eax = frame[0x550];
    // 0xbba8eb5  movzx ecx,byte ptr [rbp+0x580]
    ecx = frame[0x580];
    // 0xbba8ebc  mov [rbp+0x250],al
    frame[0x250] = static_cast<u8>(eax);
    // 0xbba8ec2  mov byte ptr [rbp+0x280],0
    frame[0x280] = 0;
    // 0xbba8ec9  cmp cl,1
    // 0xbba8ecc  jne short 0xBBA8F12
    if (static_cast<u8>(ecx) != 1) {
        goto loc_bba8f12;
    }
    // 0xbba8ece  mov rax,[rbp+0x578]
    rax = Q(frame, 0x578);
    // 0xbba8ed5  mov qword ptr [rbp+0x578],0
    Q(frame, 0x578) = 0;
    // 0xbba8ee0  movups xmm0,[rbp+0x558]
    // 0xbba8ee7  movups xmm1,[rbp+0x568]
    // 0xbba8eee  movups [rbp+0x258],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x258) = *reinterpret_cast<__m128i*>(frame + 0x558);
    // 0xbba8ef5  movupd [rbp+0x568],xmm6
    *reinterpret_cast<__m128i*>(frame + 0x568) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba8efd  movups [rbp+0x268],xmm1
    *reinterpret_cast<__m128i*>(frame + 0x268) = *reinterpret_cast<__m128i*>(frame + 0x568);
    // 0xbba8f04  mov [rbp+0x278],rax
    Q(frame, 0x278) = rax;
    // 0xbba8f0b  mov byte ptr [rbp+0x280],1
    frame[0x280] = 1;

loc_bba8f12:
    // 0xbba8f12  lea rcx,[rbp+0x520]
    rcx = reinterpret_cast<u64>(frame + 0x520);
    // 0xbba8f19  movups xmm0,[rcx+0x68]
    // 0xbba8f1d  lea rdx,[rbp+0x220]
    rdx = reinterpret_cast<u64>(frame + 0x220);
    // 0xbba8f24  movups [rdx+0x68],xmm0
    *reinterpret_cast<__m128i*>(rdx + 0x68) = *reinterpret_cast<__m128i*>(rcx + 0x68);
    // 0xbba8f28  movups xmm0,[rbp+0x598]
    // 0xbba8f2f  movups xmm1,[rbp+0x5A8]
    // 0xbba8f36  movups xmm2,[rbp+0x5B8]
    // 0xbba8f3d  movups xmm3,[rbp+0x5C8]
    // 0xbba8f44  movups [rbp+0x298],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x298) = *reinterpret_cast<__m128i*>(frame + 0x598);
    // 0xbba8f4b  movups [rbp+0x2A8],xmm1
    *reinterpret_cast<__m128i*>(frame + 0x2A8) = *reinterpret_cast<__m128i*>(frame + 0x5A8);
    // 0xbba8f52  movups [rbp+0x2B8],xmm2
    *reinterpret_cast<__m128i*>(frame + 0x2B8) = *reinterpret_cast<__m128i*>(frame + 0x5B8);
    // 0xbba8f59  movups [rbp+0x2C8],xmm3
    *reinterpret_cast<__m128i*>(frame + 0x2C8) = *reinterpret_cast<__m128i*>(frame + 0x5C8);
    // 0xbba8f60  movups xmm0,[rbp+0x5D8]
    // 0xbba8f67  movups [rbp+0x2D8],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x2D8) = *reinterpret_cast<__m128i*>(frame + 0x5D8);
    // 0xbba8f6e  movups xmm0,[rbp+0x5E8]
    // 0xbba8f75  movups [rbp+0x2E8],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x2E8) = *reinterpret_cast<__m128i*>(frame + 0x5E8);
    // 0xbba8f7c  movups xmm0,[rbp+0x5F8]
    // 0xbba8f83  movups [rbp+0x2F8],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x2F8) = *reinterpret_cast<__m128i*>(frame + 0x5F8);
    // 0xbba8f8a  movups xmm0,[rbp+0x608]
    // 0xbba8f91  movups [rbp+0x308],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x308) = *reinterpret_cast<__m128i*>(frame + 0x608);
    // 0xbba8f98  mov eax,[rcx+0x108]
    eax = *reinterpret_cast<u32*>(rcx + 0x108);
    // 0xbba8f9e  mov [rdx+0x108],eax
    *reinterpret_cast<u32*>(rdx + 0x108) = eax;
    // 0xbba8fa4  mov rax,rdx
    rax = rdx;
    // 0xbba8fa7  movups xmm0,[rcx+0xF8]
    // 0xbba8fae  movups [rdx+0xF8],xmm0
    *reinterpret_cast<__m128i*>(rdx + 0xF8) = *reinterpret_cast<__m128i*>(rcx + 0xF8);
    // 0xbba8fb5  movups xmm0,[rbp+0x62C]
    // 0xbba8fbc  movups xmm1,[rbp+0x63C]
    // 0xbba8fc3  movups [rbp+0x32C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x32C) = *reinterpret_cast<__m128i*>(frame + 0x62C);
    // 0xbba8fca  movups [rbp+0x33C],xmm1
    *reinterpret_cast<__m128i*>(frame + 0x33C) = *reinterpret_cast<__m128i*>(frame + 0x63C);
    // 0xbba8fd1  movups xmm0,[rbp+0x64C]
    // 0xbba8fd8  movups [rbp+0x34C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x34C) = *reinterpret_cast<__m128i*>(frame + 0x64C);
    // 0xbba8fdf  movups xmm0,[rbp+0x65C]
    // 0xbba8fe6  movups [rbp+0x35C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x35C) = *reinterpret_cast<__m128i*>(frame + 0x65C);
    // 0xbba8fed  movups xmm0,[rbp+0x66C]
    // 0xbba8ff4  movups [rbp+0x36C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x36C) = *reinterpret_cast<__m128i*>(frame + 0x66C);
    // 0xbba8ffb  movups xmm0,[rbp+0x67C]
    // 0xbba9002  movups [rbp+0x37C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x37C) = *reinterpret_cast<__m128i*>(frame + 0x67C);
    // 0xbba9009  movups xmm0,[rbp+0x68C]
    // 0xbba9010  movups [rbp+0x38C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x38C) = *reinterpret_cast<__m128i*>(frame + 0x68C);
    // 0xbba9017  movups xmm0,[rbp+0x69C]
    // 0xbba901e  movups [rbp+0x39C],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x39C) = *reinterpret_cast<__m128i*>(frame + 0x69C);
    // 0xbba9025  movups xmm0,[rcx+0x18C]
    // 0xbba902c  movups [rdx+0x18C],xmm0
    *reinterpret_cast<__m128i*>(rdx + 0x18C) = *reinterpret_cast<__m128i*>(rcx + 0x18C);
    // 0xbba9033  mov byte ptr [rbp+0x434],0
    frame[0x434] = 0;
    // 0xbba903a  cmp byte ptr [rbp+0x734],1
    // 0xbba9041  jne 0xBBA90DB
    if (frame[0x734] != 1) {
        goto loc_bba90db;
    }
    // 0xbba9047  movups xmm0,[rcx+0x19C]
    // 0xbba904e  movups xmm1,[rcx+0x1AC]
    // 0xbba9055  movups [rax+0x1AC],xmm1
    *reinterpret_cast<__m128i*>(rax + 0x1AC) = *reinterpret_cast<__m128i*>(rcx + 0x1AC);
    // 0xbba905c  movups [rax+0x19C],xmm0
    *reinterpret_cast<__m128i*>(rax + 0x19C) = *reinterpret_cast<__m128i*>(rcx + 0x19C);
    // 0xbba9063  mov byte ptr [rbp+0x3F0],0
    frame[0x3F0] = 0;
    // 0xbba906a  cmp byte ptr [rbp+0x6F0],1
    // 0xbba9071  jne short 0xBBA909C
    if (frame[0x6F0] != 1) {
        goto loc_bba909c;
    }
    // 0xbba9073  movzx eax,byte ptr [rbp+0x6DC]
    eax = frame[0x6DC];
    // 0xbba907a  mov [rbp+0x3DC],al
    frame[0x3DC] = static_cast<u8>(eax);
    // 0xbba9080  lea rax,[rbp+0x220]
    rax = reinterpret_cast<u64>(frame + 0x220);
    // 0xbba9087  movaps xmm0,[rbp+0x6E0]
    // 0xbba908e  movaps [rbp+0x3E0],xmm0
    *reinterpret_cast<__m128i*>(frame + 0x3E0) = *reinterpret_cast<__m128i*>(frame + 0x6E0);
    // 0xbba9095  mov byte ptr [rbp+0x3F0],1
    frame[0x3F0] = 1;

loc_bba909c:
    // 0xbba909c  movups xmm0,[rcx+0x1D4]
    // 0xbba90a3  movups xmm1,[rcx+0x1E4]
    // 0xbba90aa  movups xmm2,[rcx+0x1F4]
    // 0xbba90b1  movups xmm3,[rcx+0x202]
    // 0xbba90b8  movups [rax+0x202],xmm3
    *reinterpret_cast<__m128i*>(rax + 0x202) = *reinterpret_cast<__m128i*>(rcx + 0x202);
    // 0xbba90bf  movups [rax+0x1F4],xmm2
    *reinterpret_cast<__m128i*>(rax + 0x1F4) = *reinterpret_cast<__m128i*>(rcx + 0x1F4);
    // 0xbba90c6  movups [rax+0x1E4],xmm1
    *reinterpret_cast<__m128i*>(rax + 0x1E4) = *reinterpret_cast<__m128i*>(rcx + 0x1E4);
    // 0xbba90cd  movups [rax+0x1D4],xmm0
    *reinterpret_cast<__m128i*>(rax + 0x1D4) = *reinterpret_cast<__m128i*>(rcx + 0x1D4);
    // 0xbba90d4  mov byte ptr [rbp+0x434],1
    frame[0x434] = 1;

loc_bba90db:
    // 0xbba90db  mov qword ptr [rbp+0x460],0
    Q(frame, 0x460) = 0;
    // 0xbba90e6  movups xmm0,[rcx+0x220]
    // 0xbba90ed  movups xmm1,[rcx+0x230]
    // 0xbba90f4  movups [rax+0x230],xmm1
    *reinterpret_cast<__m128i*>(rax + 0x230) = *reinterpret_cast<__m128i*>(rcx + 0x230);
    // 0xbba90fb  movups [rax+0x220],xmm0
    *reinterpret_cast<__m128i*>(rax + 0x220) = *reinterpret_cast<__m128i*>(rcx + 0x220);
    // 0xbba9102  mov qword ptr [rbp+0x750],0
    Q(frame, 0x750) = 0;
    // 0xbba910d  mov qword ptr [rbp+0x758],0xF
    Q(frame, 0x758) = 0xF;
    // 0xbba9118  mov byte ptr [rbp+0x740],0
    frame[0x740] = 0;
    // 0xbba911f  mov rax,[rbp+0x738]
    rax = Q(frame, 0x738);
    // 0xbba9126  mov rcx,[rbp+0x7A0]
    rcx = Q(frame, 0x7A0);
    // 0xbba912d  mov [rbp+0x438],rax
    Q(frame, 0x438) = rax;
    // 0xbba9134  mov qword ptr [rbp+0x4A0],0
    Q(frame, 0x4A0) = 0;
    // 0xbba913f  test rcx,rcx
    // 0xbba9142  je short 0xBBA91AC
    if (rcx == 0) {
        goto loc_bba91ac;
    }
    // 0xbba9144  lea rax,[rbp+0x768]
    rax = reinterpret_cast<u64>(frame + 0x768);
    // 0xbba914b  cmp rcx,rax
    // 0xbba914e  je short 0xBBA9160
    if (rcx == rax) {
        goto loc_bba9160;
    }
    // 0xbba9150  mov [rbp+0x4A0],rcx
    Q(frame, 0x4A0) = rcx;
    // 0xbba9157  jmp short 0xBBA91A1
    goto loc_bba91a1;

loc_bba9160:
    // 0xbba9160  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbba9163  mov rax,[rax+8]
    rax = *reinterpret_cast<u64*>(rax + 8);
    // 0xbba9167  lea rdx,[rbp+0x468]
    rdx = reinterpret_cast<u64>(frame + 0x468);
    // 0xbba916e  call qword ptr [0xF99FFA0]  ; -> sub_eea6040
    // vtable call: [rcx] is vtable, [vtable+0x08] is allocate/deallocate slot
    rax = reinterpret_cast<u64>(vslot1_ptr(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)));
    // 0xbba9174  mov [rbp+0x4A0],rax
    Q(frame, 0x4A0) = rax;
    // 0xbba917b  mov rcx,[rbp+0x7A0]
    rcx = Q(frame, 0x7A0);
    // 0xbba9182  test rcx,rcx
    // 0xbba9185  je short 0xBBA91AC
    if (rcx == 0) {
        goto loc_bba91ac;
    }
    // 0xbba9187  lea rax,[rbp+0x768]
    rax = reinterpret_cast<u64>(frame + 0x768);
    // 0xbba918e  cmp rcx,rax
    // 0xbba9191  setne dl
    // 0xbba9194  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbba9197  mov rax,[rax+0x20]
    rax = *reinterpret_cast<u64*>(rax + 0x20);
    // 0xbba919b  call qword ptr [0xF99FFA0]  ; -> sub_eea6040
    // vtable call: [rcx] is vtable, [vtable+0x20] is release slot
    vslot4_release(reinterpret_cast<void*>(rcx), rcx != rax);

loc_bba91a1:
    // 0xbba91a1  mov qword ptr [rbp+0x7A0],0
    Q(frame, 0x7A0) = 0;

loc_bba91ac:
    // 0xbba91ac  mov qword ptr [rbp+0x4D0],0
    Q(frame, 0x4D0) = 0;
    // 0xbba91b7  lea rdx,[rbp+0xAD0]
    rdx = reinterpret_cast<u64>(frame + 0xAD0);
    // 0xbba91be  movups xmm0,[rdx-0x28]
    // 0xbba91c2  movups xmm1,[rdx-0x18]
    // 0xbba91c6  lea rcx,[rbp+0x220]
    rcx = reinterpret_cast<u64>(frame + 0x220);
    // 0xbba91cd  movups [rcx+0x2A0],xmm1
    *reinterpret_cast<__m128i*>(rcx + 0x2A0) = *reinterpret_cast<__m128i*>(rdx - 0x18);
    // 0xbba91d4  movups [rcx+0x290],xmm0
    *reinterpret_cast<__m128i*>(rcx + 0x290) = *reinterpret_cast<__m128i*>(rdx - 0x28);
    // 0xbba91db  mov qword ptr [rbp+0xAB8],0
    Q(frame, 0xAB8) = 0;
    // 0xbba91e6  mov qword ptr [rbp+0xAC0],0xF
    Q(frame, 0xAC0) = 0xF;
    // 0xbba91f1  mov byte ptr [rbp+0xAA8],0
    frame[0xAA8] = 0;
    // 0xbba91f8  mov rax,[rbp+0xAA0]
    rax = Q(frame, kOff_AA0);
    // 0xbba91ff  mov [rbp+0x4A8],rax
    Q(frame, 0x4A8) = rax;
    // 0xbba9206  movups xmm0,[rdx]
    // 0xbba9209  movups [rcx+0x2B8],xmm0
    *reinterpret_cast<__m128i*>(rcx + 0x2B8) = *reinterpret_cast<__m128i*>(rdx);
    // 0xbba9210  mov rax,[rdx+0x20]
    rax = *reinterpret_cast<u64*>(rdx + 0x20);
    // 0xbba9214  mov [rcx+0x2D8],rax
    *reinterpret_cast<u64*>(rcx + 0x2D8) = rax;
    // 0xbba921b  movupd xmm0,[rdx+0x10]
    // 0xbba9220  movupd [rcx+0x2C8],xmm0
    *reinterpret_cast<__m128i*>(rcx + 0x2C8) = *reinterpret_cast<__m128i*>(rdx + 0x10);
    // 0xbba9228  mov rcx,[rbp+0xB30]
    rcx = Q(frame, kOff_B30);
    // 0xbba922f  lea rdx,[rbp+0x200]
    rdx = reinterpret_cast<u64>(frame + kOff_200);
    // 0xbba9236  xor r8d,r8d
    r8 = 0;
    // 0xbba9239  call 0x568B0D0
    sub_568b0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbba923e  nop
    // 0xbba923f  mov rax,[rbp+0x4C8]
    rax = Q(frame, 0x4C8);
    // 0xbba9246  cmp rax,0x10
    // 0xbba924a  jb short 0xBBA9284
    if (rax < 0x10) {
        goto loc_bba9284;
    }
    // 0xbba924c  mov rcx,[rbp+0x4B0]
    rcx = Q(frame, 0x4B0);
    // 0xbba9253  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba9257  cmp rdx,0x1000
    // 0xbba925e  jb short 0xBBA927F
    if (rdx < 0x1000) {
        goto loc_bba927f;
    }
    // 0xbba9260  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(rcx - 8);
    // 0xbba9264  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0xbba9268  sub rcx,r8
    rcx -= r8;
    // 0xbba926b  cmp rcx,0x20
    // 0xbba926f  jae 0xBBAF65B
    if (rcx >= 0x20) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba927f; // placeholder
    }
    // 0xbba9275  add rax,0x28
    rax += 0x28;
    // 0xbba9279  mov rdx,rax
    rdx = rax;
    // 0xbba927c  mov rcx,r8
    rcx = r8;

loc_bba927f:
    // 0xbba927f  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);

loc_bba9284:
    // 0xbba9284  mov qword ptr [rbp+0x4C0],0
    Q(frame, 0x4C0) = 0;
    // 0xbba928f  mov qword ptr [rbp+0x4C8],0xF
    Q(frame, 0x4C8) = 0xF;
    // 0xbba929a  mov byte ptr [rbp+0x4B0],0
    frame[0x4B0] = 0;
    // 0xbba92a1  mov rcx,[rbp+0x4A0]
    rcx = Q(frame, 0x4A0);
    // 0xbba92a8  test rcx,rcx
    // 0xbba92ab  je short 0xBBA92D2
    if (rcx == 0) {
        goto loc_bba92d2;
    }
    // 0xbba92ad  lea rax,[rbp+0x468]
    rax = reinterpret_cast<u64>(frame + 0x468);
    // 0xbba92b4  cmp rcx,rax
    // 0xbba92b7  setne dl
    // 0xbba92ba  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbba92bd  mov rax,[rax+0x20]
    rax = *reinterpret_cast<u64*>(rax + 0x20);
    // 0xbba92c1  call qword ptr [0xF99FFA0]  ; -> sub_eea6040
    // vtable call: [rcx] is vtable, [vtable+0x20] is release slot
    vslot4_release(reinterpret_cast<void*>(rcx), rcx != rax);
    // 0xbba92c7  mov qword ptr [rbp+0x4A0],0
    Q(frame, 0x4A0) = 0;

loc_bba92d2:
    // 0xbba92d2  mov rax,[rbp+0x458]
    rax = Q(frame, 0x458);
    // 0xbba92d9  cmp rax,0x10
    // 0xbba92dd  jb short 0xBBA9317
    if (rax < 0x10) {
        goto loc_bba9317;
    }
    // 0xbba92df  mov rcx,[rbp+0x440]
    rcx = Q(frame, 0x440);
    // 0xbba92e6  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba92ea  cmp rdx,0x1000
    // 0xbba92f1  jb short 0xBBA9312
    if (rdx < 0x1000) {
        goto loc_bba9312;
    }
    // 0xbba92f3  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(rcx - 8);
    // 0xbba92f7  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0xbba92fb  sub rcx,r8
    rcx -= r8;
    // 0xbba92fe  cmp rcx,0x20
    // 0xbba9302  jae 0xBBAF65B
    if (rcx >= 0x20) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba9312; // placeholder
    }
    // 0xbba9308  add rax,0x28
    rax += 0x28;
    // 0xbba930c  mov rdx,rax
    rdx = rax;
    // 0xbba930f  mov rcx,r8
    rcx = r8;

loc_bba9312:
    // 0xbba9312  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);

loc_bba9317:
    // 0xbba9317  mov qword ptr [rbp+0x450],0
    Q(frame, 0x450) = 0;
    // 0xbba9322  mov qword ptr [rbp+0x458],0xF
    Q(frame, 0x458) = 0xF;
    // 0xbba932d  mov byte ptr [rbp+0x440],0
    frame[0x440] = 0;
    // 0xbba9334  cmp byte ptr [rbp+0x280],1
    // 0xbba933b  jne short 0xBBA935A
    if (frame[0x280] != 1) {
        goto loc_bba935a;
    }
    // 0xbba933d  cmp qword ptr [rbp+0x268],0
    // 0xbba9345  je short 0xBBA935A
    if (Q(frame, 0x268) == 0) {
        goto loc_bba935a;
    }
    // 0xbba9347  lea rax,[rbp+0x268]
    rax = reinterpret_cast<u64>(frame + 0x268);
    // 0xbba934e  movupd [rax],xmm6
    *reinterpret_cast<__m128i*>(rax) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba9352  mov qword ptr [rax+0x10],0
    *reinterpret_cast<u64*>(rax + 0x10) = 0;

loc_bba935a:
    // 0xbba935a  lea rcx,[rbp+0x220]
    rcx = reinterpret_cast<u64>(frame + 0x220);
    // 0xbba9361  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0xbba9366  mov rax,[rbp+0x218]
    rax = Q(frame, 0x218);
    // 0xbba936d  cmp rax,0x10
    // 0xbba9371  jb short 0xBBA93AB
    if (rax < 0x10) {
        goto loc_bba93ab;
    }
    // 0xbba9373  mov rcx,[rbp+0x200]
    rcx = Q(frame, kOff_200);
    // 0xbba937a  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba937e  cmp rdx,0x1000
    // 0xbba9385  jb short 0xBBA93A6
    if (rdx < 0x1000) {
        goto loc_bba93a6;
    }
    // 0xbba9387  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(rcx - 8);
    // 0xbba938b  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0xbba938f  sub rcx,r8
    rcx -= r8;
    // 0xbba9392  cmp rcx,0x20
    // 0xbba9396  jae 0xBBAF65B
    if (rcx >= 0x20) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba93a6; // placeholder
    }
    // 0xbba939c  add rax,0x28
    rax += 0x28;
    // 0xbba93a0  mov rdx,rax
    rdx = rax;
    // 0xbba93a3  mov rcx,r8
    rcx = r8;

loc_bba93a6:
    // 0xbba93a6  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);

loc_bba93ab:
    // 0xbba93ab  mov qword ptr [rbp+0x210],0
    Q(frame, kOff_210) = 0;
    // 0xbba93b6  mov qword ptr [rbp+0x218],0xF
    Q(frame, 0x218) = 0xF;
    // 0xbba93c1  mov byte ptr [rbp+0x200],0
    frame[kOff_200] = 0;
    // 0xbba93c8  mov rax,[rbp+0xB60]
    rax = Q(frame, kOff_B60);
    // 0xbba93cf  cmp rax,0x10
    // 0xbba93d3  jb short 0xBBA940D
    if (rax < 0x10) {
        goto loc_bba940d;
    }
    // 0xbba93d5  mov rcx,[rbp+0xB48]
    rcx = Q(frame, kOff_B48);
    // 0xbba93dc  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba93e0  cmp rdx,0x1000
    // 0xbba93e7  jb short 0xBBA9408
    if (rdx < 0x1000) {
        goto loc_bba9408;
    }
    // 0xbba93e9  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(rcx - 8);
    // 0xbba93ed  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0xbba93f1  sub rcx,r8
    rcx -= r8;
    // 0xbba93f4  cmp rcx,0x20
    // 0xbba93f8  jae 0xBBAF65B
    if (rcx >= 0x20) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba9408; // placeholder
    }
    // 0xbba93fe  add rax,0x28
    rax += 0x28;
    // 0xbba9402  mov rdx,rax
    rdx = rax;
    // 0xbba9405  mov rcx,r8
    rcx = r8;

loc_bba9408:
    // 0xbba9408  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);

loc_bba940d:
    // 0xbba940d  mov rax,[rbp+0xB20]
    rax = Q(frame, kOff_B20);
    // 0xbba9414  cmp rax,0x10
    // 0xbba9418  jb short 0xBBA9452
    if (rax < 0x10) {
        goto loc_bba9452;
    }
    // 0xbba941a  mov rcx,[rbp+0xB08]
    rcx = Q(frame, kOff_B08);
    // 0xbba9421  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba9425  cmp rdx,0x1000
    // 0xbba942c  jb short 0xBBA944D
    if (rdx < 0x1000) {
        goto loc_bba944d;
    }
    // 0xbba942e  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(rcx - 8);
    // 0xbba9432  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0xbba9436  sub rcx,r8
    rcx -= r8;
    // 0xbba9439  cmp rcx,0x20
    // 0xbba943d  jae 0xBBAF65B
    if (rcx >= 0x20) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba944d; // placeholder
    }
    // 0xbba9443  add rax,0x28
    rax += 0x28;
    // 0xbba9447  mov rdx,rax
    rdx = rax;
    // 0xbba944a  mov rcx,r8
    rcx = r8;

loc_bba944d:
    // 0xbba944d  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);

loc_bba9452:
    // 0xbba9452  mov rcx,[rbp+0x7A0]
    rcx = Q(frame, 0x7A0);
    // 0xbba9459  test rcx,rcx
    // 0xbba945c  je short 0xBBA9483
    if (rcx == 0) {
        goto loc_bba9483;
    }
    // 0xbba945e  lea rax,[rbp+0x768]
    rax = reinterpret_cast<u64>(frame + 0x768);
    // 0xbba9465  cmp rcx,rax
    // 0xbba9468  setne dl
    // 0xbba946b  mov rax,[rcx]
    rax = *reinterpret_cast<u64*>(rcx);
    // 0xbba946e  mov rax,[rax+0x20]
    rax = *reinterpret_cast<u64*>(rax + 0x20);
    // 0xbba9472  call qword ptr [0xF99FFA0]  ; -> sub_eea6040
    // vtable call: [rcx] is vtable, [vtable+0x20] is release slot
    vslot4_release(reinterpret_cast<void*>(rcx), rcx != rax);
    // 0xbba9478  mov qword ptr [rbp+0x7A0],0
    Q(frame, 0x7A0) = 0;

loc_bba9483:
    // 0xbba9483  mov rax,[rbp+0x758]
    rax = Q(frame, 0x758);
    // 0xbba948a  cmp rax,0x10
    // 0xbba948e  jb short 0xBBA94C8
    if (rax < 0x10) {
        goto loc_bba94c8;
    }
    // 0xbba9490  mov rcx,[rbp+0x740]
    rcx = Q(frame, 0x740);
    // 0xbba9497  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba949b  cmp rdx,0x1000
    // 0xbba94a2  jb short 0xBBA94C3
    if (rdx < 0x1000) {
        goto loc_bba94c3;
    }
    // 0xbba94a4  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(rcx - 8);
    // 0xbba94a8  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0xbba94ac  sub rcx,r8
    rcx -= r8;
    // 0xbba94af  cmp rcx,0x20
    // 0xbba94b3  jae 0xBBAF65B
    if (rcx >= 0x20) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba94c3; // placeholder
    }
    // 0xbba94b9  add rax,0x28
    rax += 0x28;
    // 0xbba94bd  mov rdx,rax
    rdx = rax;
    // 0xbba94c0  mov rcx,r8
    rcx = r8;

loc_bba94c3:
    // 0xbba94c3  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);

loc_bba94c8:
    // 0xbba94c8  mov qword ptr [rbp+0x750],0
    Q(frame, 0x750) = 0;
    // 0xbba94d3  mov qword ptr [rbp+0x758],0xF
    Q(frame, 0x758) = 0xF;
    // 0xbba94de  mov byte ptr [rbp+0x740],0
    frame[0x740] = 0;
    // 0xbba94e5  cmp byte ptr [rbp+0x580],1
    // 0xbba94ec  jne short 0xBBA950C
    if (frame[0x580] != 1) {
        goto loc_bba950c;
    }
    // 0xbba94ee  cmp qword ptr [rbp+0x568],0
    // 0xbba94f6  je short 0xBBA950C
    if (Q(frame, 0x568) == 0) {
        goto loc_bba950c;
    }
    // 0xbba94f8  lea rax,[rbp+0x520]
    rax = reinterpret_cast<u64>(frame + 0x520);
    // 0xbba94ff  movupd [rax+0x48],xmm6
    *reinterpret_cast<__m128i*>(rax + 0x48) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba9504  mov qword ptr [rax+0x58],0
    *reinterpret_cast<u64*>(rax + 0x58) = 0;

loc_bba950c:
    // 0xbba950c  lea rcx,[rbp+0x520]
    rcx = reinterpret_cast<u64>(frame + 0x520);
    // 0xbba9513  call 0x655CEA0
    sub_655cea0(reinterpret_cast<void*>(rcx));
    // 0xbba9518  mov rax,[rbp+0x518]
    rax = Q(frame, 0x518);
    // 0xbba951f  cmp rax,0x10
    // 0xbba9523  jb short 0xBBA955D
    if (rax < 0x10) {
        goto loc_bba955d;
    }
    // 0xbba9525  mov rcx,[rbp+0x500]
    rcx = Q(frame, kOff_500);
    // 0xbba952c  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba9530  cmp rdx,0x1000
    // 0xbba9537  jb short 0xBBA9558
    if (rdx < 0x1000) {
        goto loc_bba9558;
    }
    // 0xbba9539  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(rcx - 8);
    // 0xbba953d  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0xbba9541  sub rcx,r8
    rcx -= r8;
    // 0xbba9544  cmp rcx,0x20
    // 0xbba9548  jae 0xBBAF65B
    if (rcx >= 0x20) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba9558; // placeholder
    }
    // 0xbba954e  add rax,0x28
    rax += 0x28;
    // 0xbba9552  mov rdx,rax
    rdx = rax;
    // 0xbba9555  mov rcx,r8
    rcx = r8;

loc_bba9558:
    // 0xbba9558  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);

loc_bba955d:
    // 0xbba955d  mov qword ptr [rbp+0x510],0
    Q(frame, 0x510) = 0;
    // 0xbba9568  mov qword ptr [rbp+0x518],0xF
    Q(frame, 0x518) = 0xF;
    // 0xbba9573  mov byte ptr [rbp+0x500],0
    frame[kOff_500] = 0;
    // 0xbba957a  mov rax,[rbp+0x7C8]
    rax = Q(frame, 0x7C8);
    // 0xbba9581  cmp rax,0x10
    // 0xbba9585  jb short 0xBBA95BF
    if (rax < 0x10) {
        goto loc_bba95bf;
    }
    // 0xbba9587  mov rcx,[rbp+0x7B0]
    rcx = Q(frame, 0x7B0);
    // 0xbba958e  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba9592  cmp rdx,0x1000
    // 0xbba9599  jb short 0xBBA95BA
    if (rdx < 0x1000) {
        goto loc_bba95ba;
    }
    // 0xbba959b  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(rcx - 8);
    // 0xbba959f  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0xbba95a3  sub rcx,r8
    rcx -= r8;
    // 0xbba95a6  cmp rcx,0x20
    // 0xbba95aa  jae 0xBBAF65B
    if (rcx >= 0x20) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba95ba; // placeholder
    }
    // 0xbba95b0  add rax,0x28
    rax += 0x28;
    // 0xbba95b4  mov rdx,rax
    rdx = rax;
    // 0xbba95b7  mov rcx,r8
    rcx = r8;

loc_bba95ba:
    // 0xbba95ba  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);

loc_bba95bf:
    // 0xbba95bf  mov rax,[rbp+0xA18]
    rax = Q(frame, kOff_A18);
    // 0xbba95c6  cmp rax,0x10
    // 0xbba95ca  jb short 0xBBA9604
    if (rax < 0x10) {
        goto loc_bba9604;
    }
    // 0xbba95cc  mov rcx,[rbp+0xA00]
    rcx = Q(frame, kOff_A00);
    // 0xbba95d3  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbba95d7  cmp rdx,0x1000
    // 0xbba95de  jb short 0xBBA95FF
    if (rdx < 0x1000) {
        goto loc_bba95ff;
    }
    // 0xbba95e0  mov r8,[rcx-8]
    r8 = *reinterpret_cast<u64*>(rcx - 8);
    // 0xbba95e4  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8;
    // 0xbba95e8  sub rcx,r8
    rcx -= r8;
    // 0xbba95eb  cmp rcx,0x20
    // 0xbba95ef  jae 0xBBAF65B
    if (rcx >= 0x20) {
        // This callee is outside the lift set and not in boundary.tsv
        goto loc_bba95ff; // placeholder
    }
    // 0xbba95f5  add rax,0x28
    rax += 0x28;
    // 0xbba95f9  mov rdx,rax
    rdx = rax;
    // 0xbba95fc  mov rcx,r8
    rcx = r8;

loc_bba95ff:
    // 0xbba95ff  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr);

loc_bba9604:
    // 0xbba9604  mov qword ptr [rbp+0xA10],0
    Q(frame, kOff_A10) = 0;
    // 0xbba960f  mov qword ptr [rbp+0xA18],0xF
    Q(frame, kOff_A18) = 0xF;
    // 0xbba961a  mov byte ptr [rbp+0xA00],0
    frame[kOff_A00] = 0;
    // 0xbba9621  cmp byte ptr [rbp+0x840],1
    // 0xbba9628  jne 0xBBA84E0
    if (frame[kOff_840] != 1) {
        goto loc_bba84e0;
    }
    // 0xbba962e  cmp qword ptr [rbp+0x828],0
    // 0xbba9636  je 0xBBA84E0
    if (Q(frame, kOff_828) == 0) {
        goto loc_bba84e0;
    }
    // 0xbba963c  movupd [rdi-0x1D0],xmm6
    *reinterpret_cast<__m128i*>(rdi - 0x1D0) = *reinterpret_cast<__m128i*>(xmm6);
    // 0xbba9644  mov qword ptr [rdi-0x1C0],0
    *reinterpret_cast<u64*>(rdi - 0x1C0) = 0;
    // 0xbba964f  jmp 0xBBA84E0
    goto loc_bba84e0;

loc_bba9654:
    // 0xbba9654  mov rcx,r12
    rcx = r12;
    // 0xbba9657  call 0x9BC830
    boundary::sub_9bc830(rcx);
    // 0xbba965c  nop
    // 0xbba965d  jmp 0xBBA89AC
    goto loc_bba89ac;

loc_bba9662:
    // 0xbba9662  mov rcx,r12
    rcx = r12;
    // 0xbba9665  call 0x9BC830
    boundary::sub_9bc830(rcx);
    // 0xbba966a  nop
    // 0xbba966b  xor edi,edi
    // 0xbba966d  jmp 0xBBA89DA
    rdi = 0;
    goto loc_bba89da;

loc_bba9680:
    (void)0;
loc_bba96cd:
    (void)0;
loc_bba96fc:
    (void)0;

} // sub_bb96320_c12_step

} // namespace native::helpers
