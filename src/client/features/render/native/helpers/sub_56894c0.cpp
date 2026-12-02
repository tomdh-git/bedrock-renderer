// LIFT 0x56894c0 size 0x33b 1.26.62.01 sub_56894c0
#include <cstdint>
#include <cstring>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/bgfx/sub_bcc1910.h"
namespace native::helpers {
LIFT_FN(sub_56894c0, "sub_56894c0", 0x56894c0, sub_56894c0, nullptr);
#if 0
0x5689513  call 0xBCC1910
0x56897f5  call 0xE951550
#endif
static_assert(offsetof(sub_56894c0_StackFrame, cookie)==0x78, "static_assert stack layout");
static constexpr std::uint64_t basis=0xCBF29CE484222325ull, prime=0x100000001B3ull;
static std::uint64_t bytehash(std::uint64_t h, std::uint8_t b){return (h^b)*prime;}
static std::uint64_t floatHash(float f){std::uint32_t u; std::memcpy(&u,&f,4); if(f==0)u=0; std::uint64_t h=basis; for(int i=0;i<4;i++)h=bytehash(h,(u>>(i*8))&255); return h;}
static std::uint64_t mix(std::uint64_t h,std::uint64_t x){return ((h<<6)+(h>>2)+0x9E3779B9ull+x)^h;}
std::uintptr_t sub_56894c0(sub_56894c0_Self* self){
// 0x56894c0..0x56895bb
sub_56894c0_StackFrame f{}; f.cookie=native::gameData<std::uint64_t>(0x1230A0C0)^reinterpret_cast<std::uintptr_t>(&f);
auto* d=self->data; auto* c=self->context; auto idx=d->indexB; auto off=static_cast<std::uint64_t>(idx)*0x58+c->elementBase;
sub_bcc1910(f.state,reinterpret_cast<void*>(off));
std::uint64_t s=f.state[0]|f.state[1]|f.state[2]|f.state[3]; std::uint64_t h=basis; for(int i=0;i<8;i++)h=bytehash(h,(s>>(i*8))&255); h+=0x9E3779B9ull;
// 0x56895bb..0x5689732
if(f.useFloat==1){for(float x:f.values)h=mix(h,floatHash(x));}
// 0x5689732..0x5689775
auto* e=reinterpret_cast<sub_56894c0_Element*>(c->elementBase); auto& el=e[d->indexA]; auto flags=el.flags; std::uint64_t cookie=f.cookie^reinterpret_cast<std::uintptr_t>(&f); if(native::gameData<std::uint64_t>(0x1230A0C0)!=cookie){using Fn=void(*)(std::uintptr_t); native::gameData<Fn>(0xE951550)(cookie);}
// 0x5689777..0x56897ed
std::uint64_t q=basis; for(int i=0;i<4;i++)q=bytehash(q,(flags>>(i*8))&255); auto z=mix(h,q); return (el.mask&0xFFFFFF000000ull)|(h&0xFFFFFFull)|(z&0xFFFF000000000000ull);
}
}
