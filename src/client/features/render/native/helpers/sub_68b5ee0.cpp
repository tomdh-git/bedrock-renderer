// LIFT 0x68b5ee0 size 0x4a0 1.26.62.01 sub_68b5ee0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_68b5ee0.h"
#include "client/features/render/native/helpers/sub_eec75a0.h"
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <cstring>
namespace native::helpers {
extern "C" void sub_9bc830(std::uint32_t);
extern "C" void sub_32cb4a0(void*,void*,void*,void*,std::uint64_t,std::uint64_t,std::uint64_t,std::uint64_t);
extern "C" void sub_68b4fc0(void*,void*,void*,void*,void*);
float sub_eec75a0(float);
static_assert(offsetof(sub_68b5ee0_rcx,value)==0x10,"layout");
static_assert(offsetof(sub_68b5ee0_rdx,source)==0x10,"layout");
static_assert(offsetof(sub_68b5ee0_r8,f3c)==0x3c,"layout");
static_assert(offsetof(sub_68b5ee0_r9,second)==0x28,"layout");
LIFT_FN(sub_68b5ee0, "sub_68b5ee0", 0x68b5ee0, sub_68b5ee0, nullptr);
using Alloc=void*(*)(void*,std::uint64_t);
static void* allocGame(std::uint64_t n) { void* g=gameData<void*>(0x1233E1A8); auto vt=*reinterpret_cast<void***>(g); auto fn=reinterpret_cast<Alloc>(vt[1]); return fn(g,n); }
using Destroy=void(*)(void*);
std::uintptr_t sub_68b5ee0(sub_68b5ee0_rcx* self,sub_68b5ee0_rdx* a1,sub_68b5ee0_r8* a2,sub_68b5ee0_r9* a3) {
 auto a=reinterpret_cast<std::byte*>(allocGame(0x1a0)); if(!a){sub_9bc830(0x1a0); a=reinterpret_cast<std::byte*>(allocGame(0x1a0));}
 *reinterpret_cast<std::uint64_t*>(a+8)=0x100000001; *reinterpret_cast<void**>(a)=reinterpret_cast<void*>(imageBase()+0xefd1090); *reinterpret_cast<void**>(a+0x10)=reinterpret_cast<void*>(imageBase()+0xf2ccee0);
 sub_32cb4a0(a+0x18,*reinterpret_cast<void**>(reinterpret_cast<std::byte*>(a3)+0x20),*reinterpret_cast<void**>(reinterpret_cast<std::byte*>(a3)+0x28),a3,0,0,0,0);
 auto cv=[](float v){return sub_eec75a0(v);};
 float z=cv(a1->z), y=cv(a1->y), x=cv(a1->x); *reinterpret_cast<std::int32_t*>(a+0x190)=static_cast<int>(x); *reinterpret_cast<std::int32_t*>(a+0x194)=static_cast<int>(y); *reinterpret_cast<std::int32_t*>(a+0x198)=static_cast<int>(z);
 auto b=reinterpret_cast<std::byte*>(allocGame(0x1a0)); if(!b){sub_9bc830(0x1a0); b=reinterpret_cast<std::byte*>(allocGame(0x1a0));}
 *reinterpret_cast<std::uint64_t*>(b+8)=0x100000001; *reinterpret_cast<void**>(b)=reinterpret_cast<void*>(imageBase()+0xefd1090); *reinterpret_cast<void**>(b+0x10)=reinterpret_cast<void*>(imageBase()+0xf2cc830);
 sub_32cb4a0(b+0x18,*reinterpret_cast<void**>(reinterpret_cast<std::byte*>(a3)+0x20),*reinterpret_cast<void**>(reinterpret_cast<std::byte*>(a3)+0x28),a3,0,0,0,0);
 z=cv(a1->z); y=cv(a1->y); x=cv(a1->x); *reinterpret_cast<std::int32_t*>(b+0x190)=static_cast<int>(x)&~15; *reinterpret_cast<std::int32_t*>(b+0x194)=static_cast<int>(y)&~15; *reinterpret_cast<std::int32_t*>(b+0x198)=static_cast<int>(z)&~15;
 std::memset(self,0,0x18); std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(b+8)).fetch_add(1); std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(a+8)).fetch_add(1);
 auto c=reinterpret_cast<std::byte*>(allocGame(0x50)); if(!c){sub_9bc830(0x50); c=reinterpret_cast<std::byte*>(allocGame(0x50));}
 *reinterpret_cast<std::uint64_t*>(c+8)=0x100000001; *reinterpret_cast<void**>(c)=reinterpret_cast<void*>(imageBase()+0xf2be7a0);
 for(unsigned i=0;i<16;i++) *reinterpret_cast<float*>(c+0x10+4*i)=*reinterpret_cast<float*>(reinterpret_cast<std::byte*>(a2)+4*i);
 auto d=reinterpret_cast<std::byte*>(allocGame(0x28)); if(!d){sub_9bc830(0x28); d=reinterpret_cast<std::byte*>(allocGame(0x28));}
 *reinterpret_cast<std::uint64_t*>(d+8)=0x100000001; *reinterpret_cast<void**>(d)=reinterpret_cast<void*>(imageBase()+0xf11e8a0); std::memcpy(d+0x10,a1,0x18);
 std::uintptr_t fbuf[16] = {}; std::uintptr_t* rbp = fbuf + 8;
 rbp[-4]=(std::uintptr_t)(c+0x10); rbp[-3]=(std::uintptr_t)c; rbp[-2]=(std::uintptr_t)(d+0x10); rbp[-1]=(std::uintptr_t)d;
 rbp[0]=0; rbp[1]=(std::uintptr_t)b; rbp[2]=(std::uintptr_t)b; rbp[3]=(std::uintptr_t)a; rbp[5]=(std::uintptr_t)b; rbp[6]=(std::uintptr_t)a; rbp[7]=(std::uintptr_t)self;
 sub_68b4fc0(self,&rbp[-2],&rbp[-4],&rbp[2],rbp);
 auto release=[](std::byte* p){ if(std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(p+8)).fetch_sub(1)==1){ auto vt=*reinterpret_cast<void***>(p); reinterpret_cast<Destroy>(vt[0])(p); if(std::atomic_ref<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(p+0xc)).fetch_sub(1)==1) reinterpret_cast<Destroy>(vt[1])(p); }};
 release(d); release(b); release(a); return reinterpret_cast<std::uintptr_t>(self);
}
}
