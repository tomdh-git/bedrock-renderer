// LIFT 0xc2635e0 size 0x3d9 1.26.62.01 sub_c2635e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2635e0.h"
#include "client/features/render/native/helpers/sub_ac370.h"
#include "client/features/render/native/helpers/sub_20b330.h"
#include <cstdint>
#include <intrin.h>

namespace native::helpers {
LIFT_FN(sub_c2635e0, "sub_c2635e0", 0xc2635e0, sub_c2635e0, nullptr);
static_assert(offsetof(sub_c2635e0_rcx, f30)==0x30 && offsetof(sub_c2635e0_rcx,f38)==0x38 && offsetof(sub_c2635e0_rcx,f258)==0x258, "static_assert layout");

void* sub_9bc830(std::uint64_t);
using Alloc = void*(*)(void*, std::uint64_t);
uintptr_t sub_c2635e0(void* self) {
    auto* table = static_cast<sub_c2635e0_rcx*>(self);
    using Rng = std::uint32_t(*)();
    const auto hash0 = native::gameData<Rng>(0xF9A6FF0)();
    std::uint32_t h = (hash0 ^ (hash0 >> 16)) * 0x85EBCA6Bu;
    h = (h ^ (h >> 13)) * 0xC2B2AE35u;
    std::uint32_t index = h ^ (h >> 16);
    auto* buckets = static_cast<sub_c2635e0_rdi*>(table->f30);
    if (buckets) {
        for (auto* current=buckets; current; current=reinterpret_cast<sub_c2635e0_rdi*>(current->f10)) {
            auto count=reinterpret_cast<std::uintptr_t>(current->f0)-1;
            auto* slots=static_cast<std::uint8_t*>(current->f8);
            for (std::uint64_t probe=index;;++probe) {
                auto offset=(probe&count)<<4;
                auto key=*reinterpret_cast<std::uint32_t*>(slots+offset);
                if(key==hash0) {
                    auto* found=*reinterpret_cast<void**>(slots+offset+8);
                    if(current==buckets) return reinterpret_cast<std::uintptr_t>(found);
                    auto* base=static_cast<sub_c2635e0_rdi*>(buckets);
                    auto mask=static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(base->f0)-1);
                    std::uint32_t slot=index&mask;
                    auto* dst=static_cast<std::uint8_t*>(base->f8);
                    for(;;) {
                        auto old=_InterlockedCompareExchange(reinterpret_cast<volatile long*>(dst+(std::uint64_t(slot)<<4)),static_cast<long>(hash0),0);
                        if(old==0) break;
                        old=_InterlockedCompareExchange(reinterpret_cast<volatile long*>(dst+(std::uint64_t(slot)<<4)),static_cast<long>(hash0),-1);
                        if(old==-1) break;
                        auto n=static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(base->f0)-1);
                        slot=(slot+1)&n;
                    }
                    *reinterpret_cast<void**>(dst+(std::uint64_t(slot)<<4)+8)=found;
                    return reinterpret_cast<std::uintptr_t>(found);
                }
                if(key==0) break;
            }
        }
    }
    auto count=_InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(&table->f38),1)+1;
    for(;;) {
        buckets=static_cast<sub_c2635e0_rdi*>(table->f30);
        auto capacity=reinterpret_cast<std::uintptr_t>(buckets->f0);
        if(count>=capacity/2 && _InterlockedExchange(reinterpret_cast<volatile long*>(&table->f258),1)==0) {
            buckets=static_cast<sub_c2635e0_rdi*>(table->f30);
            capacity=reinterpret_cast<std::uintptr_t>(buckets->f0);
            if(count>=capacity/2) {
                auto newcap=capacity;
                do { newcap*=2; } while(count>=(newcap&0x7fffffffffffffffULL));
                auto size=(newcap<<5)|0x1f;
                void* allocatorObject=native::gameData<void*>(0x1233E1A8);
                auto* vtable=*reinterpret_cast<void***>(allocatorObject);
                auto alloc=reinterpret_cast<Alloc>(vtable[1]);
                auto* fresh=static_cast<sub_c2635e0_rdi*>(alloc(allocatorObject,size));
                if(!fresh) fresh=static_cast<sub_c2635e0_rdi*>(sub_9bc830(size));
                fresh->f0=reinterpret_cast<void*>(newcap);
                auto p=(reinterpret_cast<std::uintptr_t>(fresh)+0x1f)&~std::uintptr_t(7);
                fresh->f8=reinterpret_cast<void*>(p+0x18);
                if(capacity) {
                    auto slots=static_cast<std::uint8_t*>(fresh->f8);
                    for(std::uint64_t i=0;i<capacity;i+=2) {
                        *reinterpret_cast<std::uint32_t*>(slots+i*16)=0;
                        *reinterpret_cast<std::uint64_t*>(slots+i*16+8)=0;
                        *reinterpret_cast<std::uint32_t*>(slots+i*16+16)=0;
                        *reinterpret_cast<std::uint64_t*>(slots+i*16+24)=0;
                    }
                }
                fresh->f10=reinterpret_cast<std::uintptr_t>(buckets);
                table->f30=fresh;
            }
            table->f258=0;
        }
        buckets=static_cast<sub_c2635e0_rdi*>(table->f30);
        capacity=reinterpret_cast<std::uintptr_t>(buckets->f0);
        if(count<capacity/2+capacity/4) break;
    }
    auto* list=reinterpret_cast<sub_c2635e0_rsi*>(table->f0);
    sub_c2635e0_r15* node=nullptr;
    while(list) {
        auto* candidate=reinterpret_cast<sub_c2635e0_r15*>(reinterpret_cast<std::uintptr_t>(list->f8)-8);
        if(!candidate) break;
        if((candidate->f10&1) && !candidate->f48 && _InterlockedCompareExchange8(reinterpret_cast<volatile char*>(&candidate->f10),0,1)==1) { node=candidate; break; }
        list=reinterpret_cast<sub_c2635e0_rsi*>(candidate->f8-8);
    }
    if(!node) {
        void* allocatorObject=native::gameData<void*>(0x1233E1A8);
        auto* vtable=*reinterpret_cast<void***>(allocatorObject);
        auto alloc=reinterpret_cast<Alloc>(vtable[1]);
        node=static_cast<sub_c2635e0_r15*>(alloc(allocatorObject,0x88));
        if(!node) node=static_cast<sub_c2635e0_r15*>(sub_9bc830(0x88));
        node->f8=0; node->f10=0;
        *reinterpret_cast<std::uint64_t*>(&node->f18[0])=0; *reinterpret_cast<std::uint64_t*>(&node->f28[0])=0; *reinterpret_cast<std::uint64_t*>(&node->f38[0])=0;
        node->f48=0; *reinterpret_cast<std::uintptr_t*>(&node->f50)=reinterpret_cast<std::uintptr_t>(table);
        *reinterpret_cast<std::uintptr_t*>(&node->f0)=native::imageBase()+0xF478570;
        node->f58=0x20; node->f60=0;
        sub_20b330(reinterpret_cast<sub_20b330_rcx*>(node));
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&table->f8));
        auto* head=reinterpret_cast<sub_c2635e0_rsi*>(table->f0);
        for(;;) { node->f8=head?reinterpret_cast<std::uintptr_t>(head)+8:0; auto old=_InterlockedCompareExchange64(reinterpret_cast<volatile long long*>(&table->f0),reinterpret_cast<long long>(node),reinterpret_cast<long long>(head)); if(old==reinterpret_cast<long long>(head)) break; head=reinterpret_cast<sub_c2635e0_rsi*>(old); }
    }
    *reinterpret_cast<std::uintptr_t*>(&node->f68)=native::imageBase()+0xAC2D0;
    *reinterpret_cast<std::uintptr_t*>(&node->f70)=reinterpret_cast<std::uintptr_t>(node);
    sub_ac370(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(node)+0x68));
    auto mask=static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(buckets->f0)-1);
    std::uint32_t slot=index&mask;
    auto* slots=static_cast<std::uint8_t*>(buckets->f8);
    for(;;) {
        auto old=_InterlockedCompareExchange(reinterpret_cast<volatile long*>(slots+(std::uint64_t(slot)<<4)),hash0,-1);
        if(old==-1) { _InterlockedDecrement64(reinterpret_cast<volatile long long*>(&table->f38)); break; }
        old=_InterlockedCompareExchange(reinterpret_cast<volatile long*>(slots+(std::uint64_t(slot)<<4)),hash0,0);
        if(old==0) break;
        slot=(slot+1)&mask;
    }
    *reinterpret_cast<void**>(slots+(std::uint64_t(slot)<<4)+8)=node;
    return reinterpret_cast<std::uintptr_t>(node);
}
}

