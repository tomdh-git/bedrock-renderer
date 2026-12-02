// LIFT 0x56d09d0 size 0x270 1.26.62.01 sub_56d09d0
#include <cstdint>
#include <cstring>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d09d0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
namespace native::helpers {
extern "C" void sub_9bc830(uint64_t);
extern "C" void sub_75720();
LIFT_FN(sub_56d09d0, "sub_56d09d0", 0x56d09d0, sub_56d09d0, nullptr);
uintptr_t sub_56d09d0(sub_56d09d0_rcx* s, sub_56d09d0_rdx* a1, sub_56d09d0_r8* a2, sub_56d09d0_r9* a3) {
 // 0x56d09d0..0x56d0a32
 s->zero18[0]=s->zero18[1]=s->zero08[0]=s->zero08[1]=0; s->smallCapacity=15; s->reserved30=0;
 s->vtable=reinterpret_cast<void*>(native::imageBase()+0xF25CA70); s->ownedObject=nullptr;
 void* p=a1->object;
 if(p) { auto* obj=static_cast<uint8_t*>(p); void* owner=a1;
  if(p!=a1) s->ownedObject=p;
  else { auto vt=*reinterpret_cast<void***>(p); using Clone=void*(*)(void*,void*); s->ownedObject=reinterpret_cast<Clone>(vt[1])(p,&s->inlineBuffer); p=a1->object; if(p){vt=*reinterpret_cast<void***>(p);using Drop=void(*)(void*,uint8_t);reinterpret_cast<Drop>(vt[4])(p,p!=owner);}}
  a1->object=nullptr;
 }
 // 0x56d0a78..0x56d0b22
 s->sourceVtable=a3->vtable; s->sourceData[0]=a3->data[0];s->sourceData[1]=a3->data[1];a3->data[0]=a3->data[1]=0;s->zero90[0]=s->zero90[1]=0;s->zeroa0=0;s->flags=a3->flags;s->sourceExtra=a3->extra;
 std::memcpy(s->sourceBlock1,a3->block1,16); a3->block1[1]=0; std::memcpy(a3->block2,a3->block2,16); uint64_t tmp[2]={a3->block2[0],a3->block2[1]}; a3->block2[0]=a3->block2[1]=0;std::memcpy(s->sourceBlock2,tmp,16);std::memcpy(s->sourceBlock3,a3->block3,16);s->textInline[0]=s->textInline[1]=0;s->textSize=s->textCapacity=0;
 int64_t n=a2->size; const void* src=a2->data; void* dest=&s->textInline[0]; uint64_t cap=15;
 if(n<0){ // 0x56d0c29..0x56d0c40
  sub_75720(); __debugbreak(); return 0;
 }
 // 0x56d0b22..0x56d0bc1
 if(n>=16){uint64_t rounded=static_cast<uint64_t>(n)|15;cap=rounded>=23?rounded:22;void* allocator=native::gameData<void*>(0x1233E1A8);void** vt=*reinterpret_cast<void***>(allocator);using Alloc=void*(*)(void*,uint64_t);Alloc alloc=reinterpret_cast<Alloc>(vt[1]);void* raw=nullptr;
  if(rounded>=0xfff){uint64_t request=cap+0x28;raw=alloc(allocator,request);while(!raw){sub_9bc830(request);raw=alloc(allocator,request);}uintptr_t aligned=(reinterpret_cast<uintptr_t>(raw)+0x27)&~uintptr_t(0x1f);reinterpret_cast<void**>(aligned)[-1]=raw;dest=reinterpret_cast<void*>(aligned);}
  else {uint64_t request=cap+1;raw=alloc(allocator,request);if(!raw){sub_9bc830(request);raw=nullptr;}dest=raw;}
  s->textInline[0]=reinterpret_cast<uintptr_t>(dest);
 }
 s->textSize=n;s->textCapacity=cap;sub_eec6ec0(dest,src,n);static_cast<uint8_t*>(dest)[n]=0;
 // 0x56d0be1..0x56d0c0c
 std::memset(reinterpret_cast<uint8_t*>(s)+0x108,0,16);*reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(s)+0x118)=0;return reinterpret_cast<uintptr_t>(s);
}
} // namespace native::helpers
