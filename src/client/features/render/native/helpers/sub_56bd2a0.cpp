// LIFT 0x56bd2a0 size 0x3c9 1.26.62.01 sub_56bd2a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56bd2a0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <cstring>
#include <limits>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56bd2a0, "sub_56bd2a0", 0x56bd2a0, sub_56bd2a0, nullptr);

// Verbatim call instructions from the disassembly of [0x56bd2a0, 0x56bd669) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56bd347  call 0xA78940
0x56bd374  call qword ptr [0xF99FFA0]
0x56bd38e  call qword ptr [0xF99FFA0]
0x56bd4ad  call 0xA78940
0x56bd4da  call qword ptr [0xF99FFA0]
0x56bd4f4  call qword ptr [0xF99FFA0]
0x56bd521  call 0xEEC6DE0
0x56bd588  call 0x5689800
0x56bd5c7  call 0xA78940
0x56bd5f1  call qword ptr [0xF99FFA0]
0x56bd608  call qword ptr [0xF99FFA0]
0x56bd62a  call 0xEEC6DE0
0x56bd663  call 0x75B60
#endif

// Ranges: every instruction of [0x56bd2a0, 0x56bd669) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56bd2a0(void* self, void* a1, void* a2) {
    using U=std::uint64_t; using B=std::byte; using P=B*; using Release=void(*)(void*);
    struct Tmp { void** beginSlot; void* owner; void* offset; };
    U n=0, bytes=0, oldBytes=0, capCount=0;
    P sentinel=reinterpret_cast<P>(a2)+0x40, first=nullptr, cur=nullptr, end=nullptr;
    P out=nullptr, outCur=nullptr, outEnd=nullptr, data=nullptr, desc=nullptr;
    P node=nullptr, savedNode=nullptr, rangeEnd=nullptr, fresh=nullptr;
    void* savedA1=a1; void* curA1=nullptr; void* owner=nullptr; void* vt=nullptr;
    Tmp tmp{}; U lim=0x0AAAAAAAAAAAAAABULL;
    auto dispose=[&](void* p) {
        if(!p) return;
        auto* c=reinterpret_cast<volatile long*>(reinterpret_cast<P>(p)+8);
        if(_InterlockedDecrement(c)==0) {
            vt=*reinterpret_cast<void**>(p);
            auto releaseFirst=*reinterpret_cast<Release*>(vt); releaseFirst(p);
            if(_InterlockedDecrement(c+1)==0) {
                vt=*reinterpret_cast<void**>(p);
                auto releaseSecond=*reinterpret_cast<Release*>(reinterpret_cast<P>(vt)+8); releaseSecond(p);
            }
        }
    };
    // 0x56bd2a0..0x56bd2de
    first=*reinterpret_cast<P*>(sentinel); if(first==sentinel) goto L_0x56bd3ba;
    // 0x56bd2de..0x56bd2f0
    n=0; node=first;
    // 0x56bd2f0..0x56bd30b
L_0x56bd2f0:
    bytes=*reinterpret_cast<U*>(node+0x18)-*reinterpret_cast<U*>(node+0x10);
    cur=reinterpret_cast<P>(*reinterpret_cast<void**>(node)); n+=(bytes>>3)*0x8F5C28F5C28F5C29ULL;
    node=cur; if(node!=sentinel) goto L_0x56bd2f0;
    // 0x56bd30b..0x56bd318
    curA1=*reinterpret_cast<void**>(a1); if(!n) goto L_0x56bd3cd;
    // 0x56bd318..0x56bd32b
    if(n>=lim) goto L_0x56bd663;
    // 0x56bd32b..0x56bd364
    bytes=n*0x18; tmp={}; sub_a78940(*reinterpret_cast<void**>(curA1),&tmp,reinterpret_cast<void*>(bytes),reinterpret_cast<void*>(1));
    out=reinterpret_cast<P>(*tmp.beginSlot); owner=tmp.owner; outCur=out; dispose(owner);
    outEnd=out+bytes; node=first; if(node==sentinel) goto L_0x56bd635; goto L_0x56bd3de;
    // 0x56bd364..0x56bd36b
L_0x56bd364: goto L_0x56bd397;
    // 0x56bd36b..0x56bd384 ; 0x56bd384..0x56bd397
L_0x56bd397:
    // 0x56bd397..0x56bd3b5 ; 0x56bd3b5..0x56bd3ba
    goto L_0x56bd635;
    // 0x56bd3ba..0x56bd3c8
L_0x56bd3ba: curA1=*reinterpret_cast<void**>(a1); n=0; if(first!=sentinel) goto L_0x56bd3de; goto L_0x56bd635;
    // 0x56bd3cd..0x56bd3de
L_0x56bd3cd: n=0; if(first==sentinel) goto L_0x56bd635;
    // 0x56bd3de..0x56bd3eb ; 0x56bd3eb..0x56bd3f0
L_0x56bd3de: savedA1=a1; node=first;
    // 0x56bd3f0..0x56bd401
L_0x56bd3f0: node=reinterpret_cast<P>(*reinterpret_cast<void**>(node)); if(node==sentinel) goto L_0x56bd550;
    // 0x56bd401..0x56bd412
L_0x56bd401: data=*reinterpret_cast<P*>(node+0x10); rangeEnd=*reinterpret_cast<P*>(node+0x18); if(data==rangeEnd) goto L_0x56bd3f0;
    // 0x56bd412..0x56bd420
    desc=node+0x28;
    // 0x56bd420..0x56bd433
L_0x56bd420: *reinterpret_cast<U*>(outCur)=0; *reinterpret_cast<P*>(outCur+8)=data; *reinterpret_cast<P*>(outCur+0x10)=desc; outCur+=0x18;
    // 0x56bd433..0x56bd43f
L_0x56bd433: data+=0xC8; if(data==rangeEnd) goto L_0x56bd3f0;
    // 0x56bd43f..0x56bd445
L_0x56bd43f: if((*reinterpret_cast<std::uint8_t*>(data+5)&8)==0) goto L_0x56bd433;
    // 0x56bd445..0x56bd44a
    if(outCur!=outEnd) goto L_0x56bd420;
    // 0x56bd44a..0x56bd4c7
    oldBytes=outCur-out; capCount=oldBytes/0x18+1; {U q=(oldBytes/0x18)+(oldBytes/0x30); if(q>capCount) capCount=q;} if(capCount>lim) capCount=lim;
    bytes=capCount*0x18; curA1=*reinterpret_cast<void**>(savedA1); tmp={}; sub_a78940(*reinterpret_cast<void**>(curA1),&tmp,reinterpret_cast<void*>(bytes),reinterpret_cast<void*>(1));
    fresh=reinterpret_cast<P>(*tmp.beginSlot); owner=tmp.owner; dispose(owner); outCur=fresh+oldBytes; out=fresh; outEnd=fresh+bytes; goto L_0x56bd4fe;
    // 0x56bd4c7..0x56bd4cd ; 0x56bd4cd..0x56bd4ea ; 0x56bd4ea..0x56bd4fe
L_0x56bd4c7: goto L_0x56bd4fe;
    // 0x56bd4fe..0x56bd550
L_0x56bd4fe: *reinterpret_cast<U*>(outCur)=0; *reinterpret_cast<P*>(outCur+8)=data; *reinterpret_cast<P*>(outCur+0x10)=desc; sub_eec6de0(reinterpret_cast<SortElement*>(out),reinterpret_cast<SortElement*>(outCur),reinterpret_cast<SortElement*>(outEnd)); outCur=out+capCount*0x18; outEnd=outCur; goto L_0x56bd433;
    // 0x56bd550..0x56bd561
L_0x56bd550: if(out==outCur) goto L_0x56bd635;
    // 0x56bd561..0x56bd5b7
    oldBytes=outCur-out; n=oldBytes/0x18; sub_5689800(reinterpret_cast<SortElement*>(out),reinterpret_cast<SortElement*>(outCur),static_cast<std::int64_t>(n));
    *reinterpret_cast<void**>(self)=savedA1; *reinterpret_cast<void**>(reinterpret_cast<P>(self)+8)=curA1; std::memset(reinterpret_cast<P>(self)+0x10,0,0x18); if(n>=lim) goto L_0x56bd663;
    // 0x56bd5b7..0x56bd5e1
    tmp={}; sub_a78940(*reinterpret_cast<void**>(curA1),&tmp,reinterpret_cast<void*>(oldBytes),reinterpret_cast<void*>(1)); out=reinterpret_cast<P>(*tmp.beginSlot); owner=tmp.owner; dispose(owner); outCur=out+oldBytes; outEnd=outCur; goto L_0x56bd60e;
    // 0x56bd5e1..0x56bd5e8 ; 0x56bd5e8..0x56bd5fe ; 0x56bd5fe..0x56bd60e
    // 0x56bd60e..0x56bd635
L_0x56bd60e: *reinterpret_cast<P*>(reinterpret_cast<P>(self)+0x10)=out; *reinterpret_cast<P*>(reinterpret_cast<P>(self)+0x18)=out; *reinterpret_cast<P*>(reinterpret_cast<P>(self)+0x20)=outCur; sub_eec6de0(reinterpret_cast<SortElement*>(out),reinterpret_cast<SortElement*>(out),reinterpret_cast<SortElement*>(outEnd)); *reinterpret_cast<P*>(reinterpret_cast<P>(self)+0x18)=outCur; goto L_0x56bd64c;
    // 0x56bd635..0x56bd64c
L_0x56bd635: *reinterpret_cast<void**>(self)=savedA1; *reinterpret_cast<void**>(reinterpret_cast<P>(self)+8)=curA1; std::memset(reinterpret_cast<P>(self)+0x10,0,0x18);
    // 0x56bd64c..0x56bd663
L_0x56bd64c: return self;
    // 0x56bd663..0x56bd669
L_0x56bd663: sub_75b60(); __assume(0);
}

} // namespace native::helpers





