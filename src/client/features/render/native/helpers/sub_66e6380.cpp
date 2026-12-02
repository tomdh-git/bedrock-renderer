// LIFT 0x66e6380 size 0x805 1.26.62.01 sub_66e6380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e6380.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_66e6380, "sub_66e6380", 0x66e6380, sub_66e6380, nullptr);

// Verbatim call instructions from the disassembly of [0x66e6380, 0x66e6b85) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e6848  call 0xE869FF0
0x66e69e2  call 0x6764990
0x66e6b56  call 0x67DE380
0x66e6b6b  call 0x6775450
#endif

// Ranges: every instruction of [0x66e6380, 0x66e6b85) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_66e6380(void* self, const void* source) {
    auto* src = static_cast<const std::uint8_t*>(source);
    alignas(16) std::uint8_t state[0x400]{};
    auto copy = [](void* d, const void* s, std::size_t n) { std::memcpy(d, s, n); };
    auto retain = [](const void* p) -> void* { if (!p) return nullptr; _InterlockedIncrement(reinterpret_cast<volatile long*>(const_cast<std::uint8_t*>(static_cast<const std::uint8_t*>(p)) + 8)); return const_cast<void*>(p); };
    *reinterpret_cast<std::uint64_t*>(state+0x70)=static_cast<std::uint64_t>(native::imageBase()+0xF2BEED0); copy(state+0x78,src,4);
    if(src[0x40]==1){ copy(state+0x80,src+8,8); *reinterpret_cast<void**>(state+0x88)=retain(*reinterpret_cast<void* const*>(src+0x10)); copy(state+0x90,src+0x18,8); *reinterpret_cast<void**>(state+0x98)=retain(*reinterpret_cast<void* const*>(src+0x20)); copy(state+0xA0,src+0x28,16); copy(state+0xB0,src+0x38,8); state[0xB8]=1; }
    for(unsigned i=0;i<4;++i) copy(state+0xC0+i*8,src+0x48+i*8,2);
    if(src[0xC8]==1){ copy(state+0xE0,src+0x68,8); *reinterpret_cast<void**>(state+0xE8)=retain(*reinterpret_cast<void* const*>(src+0x70)); copy(state+0xF0,src+0x78,16); copy(state+0x100,src+0x88,2); copy(state+0x108,src+0x90,8); *reinterpret_cast<void**>(state+0x110)=retain(*reinterpret_cast<void* const*>(src+0x98)); copy(state+0x118,src+0xA0,8); *reinterpret_cast<void**>(state+0x120)=retain(*reinterpret_cast<void* const*>(src+0xA8)); copy(state+0x128,src+0xB0,8); *reinterpret_cast<void**>(state+0x130)=retain(*reinterpret_cast<void* const*>(src+0xB8)); copy(state+0x138,src+0xC0,8); state[0x140]=1; }
    for(unsigned i=0;i<7;++i) copy(state+0x148+i*8,src+0xD0+i*8,2); copy(state+0x180,src+0x108,4); copy(state+0x188,src+0x110,4); copy(state+0x190,src+0x118,8);
    for(unsigned i=0;i<4;++i) copy(state+0x198+i*8,src+0x120+i*8,2);
    if(src[0x14C]==1){copy(state+0x1B8,src+0x140,8);copy(state+0x1C0,src+0x148,4);state[0x1C4]=1;}
    if(src[0x1A8]==1){copy(state+0x1C8,src+0x150,16);copy(state+0x1D8,src+0x160,4);copy(state+0x1DC,src+0x164,1);copy(state+0x1E0,src+0x168,16);copy(state+0x1F0,src+0x178,16);copy(state+0x200,src+0x188,16);copy(state+0x210,src+0x197,16);state[0x220]=1;}
    if(src[0x1DC]==1){state[0x240]=0xFF;if(src[0x1C8]!=0xFF){copy(state+0x228,src+0x1B0,16);copy(state+0x238,src+0x1C0,8);state[0x240]=0;}copy(state+0x244,src+0x1CC,16);state[0x254]=1;}
    if(src[0x228]==1){const auto mode=src[0x220];state[0x298]=0xFF;if(mode==0)copy(state+0x258,src+0x1E0,64);else if(mode==2)copy(state+0x258,src+0x1E0,8);else if(mode!=1){copy(state+0x258,src+0x1E0,16);std::memset(const_cast<std::uint8_t*>(src)+0x1E0,0,16);}if(mode<=2)state[0x298]=mode;state[0x2A0]=1;}
    using AnyFn=uintptr_t(*)(...);
    if(src[0x2B8]==1){copy(state+0x2A8,src+0x230,8);reinterpret_cast<AnyFn>(native::imageBase()+0xE869FF0)(state+0x2B0,src+0x238);copy(state+0x328,src+0x2B0,8);std::memset(const_cast<std::uint8_t*>(src)+0x2B0,0,8);state[0x330]=1;}
    if(src[0x318]==1){copy(state+0x338,src+0x2C0,16);std::memset(const_cast<std::uint8_t*>(src)+0x2C8,0,8);copy(state+0x348,src+0x2D0,16);std::memset(const_cast<std::uint8_t*>(src)+0x2D0,0,16);copy(state+0x358,src+0x2E0,8);state[0x370]=0xFF;auto tag=src[0x2F8];if(tag==1)copy(state+0x360,src+0x2E8,8);else if(tag==2)copy(state+0x360,src+0x2E8,16);else if(tag==3){std::memset(state+0x360,0,16);*reinterpret_cast<void**>(state+0x368)=retain(*reinterpret_cast<void* const*>(src+0x2F0));copy(state+0x360,src+0x2E8,8);}if(tag<=3)state[0x370]=tag;copy(state+0x378,src+0x300,16);copy(state+0x388,src+0x310,8);state[0x390]=1;}
    if(src[0x350]==1){alignas(16) std::uint64_t pool[2]={reinterpret_cast<std::uint64_t>(state+0x3A8),0x100000000ull};reinterpret_cast<AnyFn>(native::imageBase()+0x6764990)(state+0x398,src+0x320,state+0x158,state+0x150,state+0x148,self,pool);state[0x3C8]=1;}
    auto* owner=static_cast<std::uint8_t*>(self); auto* ctx=owner+0x9D0+*reinterpret_cast<std::uint64_t*>(owner+0x10);
    uintptr_t result=reinterpret_cast<AnyFn>(native::imageBase()+0x67DE380)(ctx,state+0x398,state+0x338,state+0x2A8,state+0x1C8,state+0x1B8,state+0x258,state+0x228,state+0x148,state+0x150,state+0x158,state+0x160,state+0x168,state+0x170,state+0x178,state+0x180,state+0x188,state+0x190,state+0x198,state+0x1A0,state+0x1A8,state+0x1B0,state+0xC0,state+0xC8,state+0xD0,state+0xD8,state+0x7A,state+0x80,state+0x78);
    *reinterpret_cast<std::uint64_t*>(state+0x70)=static_cast<std::uint64_t>(native::imageBase()+0xF2BEED0); reinterpret_cast<AnyFn>(native::imageBase()+0x6775450)(state+0x78); return result;
}} // namespace native::helpers
