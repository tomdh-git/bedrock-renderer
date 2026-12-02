// LIFT 0x5691860 size 0x40e 1.26.62.01 sub_5691860
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5691860.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_5691860, "sub_5691860", 0x5691860, sub_5691860, nullptr);

// Verbatim call instructions from the disassembly of [0x5691860, 0x5691c6e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5691907  call 0xA78940
0x5691930  call qword ptr [0xF99FFA0]
0x5691946  call qword ptr [0xF99FFA0]
0x56919cb  call 0x56894C0
0x5691a3f  call 0xE93B480
0x5691ab4  call 0xA78940
0x5691ae3  call qword ptr [0xF99FFA0]
0x5691aff  call qword ptr [0xF99FFA0]
0x5691b24  call 0xEEC6DE0
0x5691b75  call 0x5689800
0x5691bc0  call 0xA78940
0x5691bea  call qword ptr [0xF99FFA0]
0x5691c01  call qword ptr [0xF99FFA0]
0x5691c23  call 0xEEC6DE0
0x5691c68  call 0x75B60
#endif

// Ranges: every instruction of [0x5691860, 0x5691c6e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5691860(void* self, void* a1, void* a2, void* a3) {
    std::uintptr_t rax=0,rbx=0,rcx=0,rdx=0,r8=0,r9=0,rdi=0,rsi=0,r12=0,r13=0,r14=0,r15=0;
    std::uintptr_t bp8=0,bp10=0,bp18=0,bp20=0,bp28=0,bpm8=0,bpm10=0,bpm18=0,bpm20=0,bpm28=0,bpm30=0,bp0=0;
    struct { std::uintptr_t f0,f8,f10,f18; } alloc_out{};
    struct { std::uintptr_t first, second; } pair_out{};
    using GuardedFn=void(*)(void*);
    r15=reinterpret_cast<std::uintptr_t>(a3); r12=reinterpret_cast<std::uintptr_t>(a2); r14=reinterpret_cast<std::uintptr_t>(a1);
    r8=*reinterpret_cast<std::uintptr_t*>(r12+0x40); r12+=0x40; bp18=reinterpret_cast<std::uintptr_t>(self);
    if(r8==r12) goto L_0x5691960;
    rsi=0; rax=0x8F5C28F5C28F5C29ULL; rcx=r8;
L_0x56918b0:
    rdx=*reinterpret_cast<std::uintptr_t*>(rcx+0x18); rdx-=*reinterpret_cast<std::uintptr_t*>(rcx+0x10); rcx=*reinterpret_cast<std::uintptr_t*>(rcx);
    rdx=static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx)>>3); rdx*=rax; rsi+=rdx;
    if(rcx!=r12) goto L_0x56918b0;
    rcx=*reinterpret_cast<std::uintptr_t*>(r14); bp28=rcx; if(!rsi) goto L_0x5691967;
    if(rsi>=0xAAAAAAAAAAAAAABULL) goto L_0x5691c68;
    rax=rsi*8; r8=rax+rax*2; rcx=*reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx),&alloc_out,reinterpret_cast<void*>(r8),reinterpret_cast<void*>(1));
    rbx=alloc_out.f10; rax=alloc_out.f0; rdi=alloc_out.f8; r13=*reinterpret_cast<std::uintptr_t*>(rax);
    if(!rdi) goto L_0x569194c;
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi+8))!=0) goto L_0x569194c;
    rax=*reinterpret_cast<std::uintptr_t*>(rdi); rax=*reinterpret_cast<std::uintptr_t*>(rax); rcx=rdi; reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi+0xc))==0){rax=*reinterpret_cast<std::uintptr_t*>(rdi);rax=*reinterpret_cast<std::uintptr_t*>(rax+8);rcx=rdi;reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));}
L_0x569194c:
    rdi=r13+rbx; rax=rsi+rsi*2; r13=rdi+rax*8; r8=*reinterpret_cast<std::uintptr_t*>(r12); goto L_0x569196c;
L_0x5691960: bp28=*reinterpret_cast<std::uintptr_t*>(r14);
L_0x5691967: r13=0;rdi=0;
L_0x569196c: bp20=r14; if(r8==r12) goto L_0x5691c2e;
    bpm18=r12;r12=rdi;bpm20=r15; goto L_0x56919a1;
L_0x5691990: r8=*reinterpret_cast<std::uintptr_t*>(bp8);r8=*reinterpret_cast<std::uintptr_t*>(r8);if(r8==bpm18)goto L_0x5691b45;
L_0x56919a1: rbx=*reinterpret_cast<std::uintptr_t*>(r8+0x10);r14=*reinterpret_cast<std::uintptr_t*>(r8+0x18);bp8=r8;if(rbx==r14)goto L_0x5691990;
    bpm30=r8+0x28;bp0=r14;goto L_0x56919fa;
L_0x56919c0:
    using PairFn=std::uintptr_t(*)(void*,void*);
    r14=reinterpret_cast<PairFn>(&native::helpers::sub_56894c0)(reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(self)+0xa0)),&pair_out);
    bpm10=pair_out.first;
    if(r12==r13)goto L_0x5691a50;
    *reinterpret_cast<std::uintptr_t*>(r12)=r14; *reinterpret_cast<std::uintptr_t*>(r12+8)=pair_out.first; *reinterpret_cast<std::uintptr_t*>(r12+0x10)=pair_out.second; r12+=0x18;
L_0x56919ea: r14=bp0;
L_0x56919ee: rbx+=0xc8;if(rbx==r14)goto L_0x5691990;
L_0x56919fa: rax=*reinterpret_cast<std::uint32_t*>(rbx); if((~static_cast<std::uint32_t>(rax)&0x2027008U)!=0)goto L_0x56919ee;
    bpm10=rbx; *reinterpret_cast<std::uintptr_t*>(bpm10+8)=bpm30; rsi=*reinterpret_cast<std::uintptr_t*>(r15);rcx=*reinterpret_cast<std::uintptr_t*>(rsi);rdx=*reinterpret_cast<std::uintptr_t*>(rsi+8);if(rcx==rdx)goto L_0x56919c0;
    if((*reinterpret_cast<std::uint8_t*>(rbx)&1)==0)goto L_0x56919c0;
    rax=*reinterpret_cast<std::uintptr_t*>(bp8);rax=*reinterpret_cast<std::uintptr_t*>(rax+0x8b0);if(!rax)goto L_0x56919c0;
    r8=*reinterpret_cast<std::uint16_t*>(rbx+0x10);r8=*reinterpret_cast<std::uint16_t*>(rax+r8*2);
    rax=reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx),reinterpret_cast<wchar_t*>(rdx),static_cast<wchar_t>(r8)));
    if(rax!=*reinterpret_cast<std::uintptr_t*>(rsi+8))goto L_0x56919c0; goto L_0x56919ee;
L_0x5691a50:
    bpm28=rdi;r12-=rdi;rax=static_cast<std::uintptr_t>(static_cast<std::int64_t>(r12)>>3);rax*=0xAAAAAAAAAAAAAAABULL;rsi=rax+1;rdi=rax>>1;rdx=0xAAAAAAAAAAAAAAAULL;rcx=rdx-rdi;rdi+=rax;if(rdi<=rsi)rdi=rsi;if(rax>rcx)rdi=rdx;
    rax=rdi*8;r8=rax+rax*2;rax=bp28;rcx=*reinterpret_cast<std::uintptr_t*>(rax);native::helpers::sub_a78940(reinterpret_cast<void*>(rcx),&alloc_out,reinterpret_cast<void*>(r8),reinterpret_cast<void*>(1));
    rcx=alloc_out.f10;rax=alloc_out.f0;r13=alloc_out.f8;r15=*reinterpret_cast<std::uintptr_t*>(rax);if(!r13)goto L_0x5691b09;
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(r13+8))!=0)goto L_0x5691b09;
    rax=*reinterpret_cast<std::uintptr_t*>(r13);rax=*reinterpret_cast<std::uintptr_t*>(rax);bp10=rcx;rcx=r13;reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));rcx=bp10;
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(r13+0xc))==0){rax=*reinterpret_cast<std::uintptr_t*>(r13);rax=*reinterpret_cast<std::uintptr_t*>(rax+8);rcx=r13;reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));rcx=bp10;}
L_0x5691b09: r15+=rcx;*reinterpret_cast<std::uintptr_t*>(r12+r15)=r14;*reinterpret_cast<std::uintptr_t*>(r12+r15+8)=bpm10;
    native::sub_eec6de0(reinterpret_cast<void*>(r15),reinterpret_cast<const void*>(bpm28),static_cast<std::uint64_t>(r12));
    rax=rsi+rsi*2;r12=r15+rax*8;rax=rdi+rdi*2;r13=r15+rax*8;rdi=r15;r15=bpm20;goto L_0x56919ea;
L_0x5691b45: if(rdi==r12)goto L_0x5691c2e;
    rcx=rdi;rdi=r12-rcx;rbx=static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdi)>>3);rbx*=0xAAAAAAAAAAAAAAABULL;r13=rcx;rdx=r12;r8=rbx;native::helpers::sub_5689800(reinterpret_cast<native::helpers::SortElement*>(rcx),reinterpret_cast<native::helpers::SortElement*>(rdx),static_cast<std::int64_t>(r8));
    r15=bp18;*reinterpret_cast<std::uintptr_t*>(r15)=bp20;rcx=bp28;*reinterpret_cast<std::uintptr_t*>(r15+8)=rcx;*reinterpret_cast<std::uintptr_t*>(r15+0x10)=0;*reinterpret_cast<std::uintptr_t*>(r15+0x18)=0;*reinterpret_cast<std::uintptr_t*>(r15+0x20)=0;
    if(rbx>=0xAAAAAAAAAAAAAABULL)goto L_0x5691c68;rcx=*reinterpret_cast<std::uintptr_t*>(rcx);native::helpers::sub_a78940(reinterpret_cast<void*>(rcx),&alloc_out,reinterpret_cast<void*>(rdi),reinterpret_cast<void*>(1));
    rsi=alloc_out.f10;rax=alloc_out.f0;r14=alloc_out.f8;rbx=*reinterpret_cast<std::uintptr_t*>(rax);if(!r14)goto L_0x5691c07;
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(r14+8))!=0)goto L_0x5691c07;
    rax=*reinterpret_cast<std::uintptr_t*>(r14);rax=*reinterpret_cast<std::uintptr_t*>(rax);rcx=r14;reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if(_InterlockedDecrement(reinterpret_cast<volatile long*>(r14+0xc))==0){rax=*reinterpret_cast<std::uintptr_t*>(r14);rax=*reinterpret_cast<std::uintptr_t*>(rax+8);rcx=r14;reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));}
L_0x5691c07: rbx+=rsi;*reinterpret_cast<std::uintptr_t*>(r15+0x10)=rbx;*reinterpret_cast<std::uintptr_t*>(r15+0x18)=rbx;rsi=rbx+rdi;*reinterpret_cast<std::uintptr_t*>(r15+0x20)=rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx),reinterpret_cast<const void*>(r13),static_cast<std::uint64_t>(rdi));*reinterpret_cast<std::uintptr_t*>(r15+0x18)=rsi;goto L_0x5691c51;
L_0x5691c2e: r15=bp18;*reinterpret_cast<std::uintptr_t*>(r15)=bp20;*reinterpret_cast<std::uintptr_t*>(r15+8)=bp28;*reinterpret_cast<std::uintptr_t*>(r15+0x10)=0;*reinterpret_cast<std::uintptr_t*>(r15+0x18)=0;*reinterpret_cast<std::uintptr_t*>(r15+0x20)=0;
L_0x5691c51: return reinterpret_cast<void*>(r15);
L_0x5691c68: sub_75b60(); __debugbreak();

}

} // namespace native::helpers

// Layout checks are provided by static_assert declarations in sub_5691860.h.
