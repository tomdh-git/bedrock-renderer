// LIFT 0x56b3eb0 size 0x414 1.26.62.01 sub_56b3eb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b3eb0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include <cstdint>
#include <cstddef>
#include <cstdlib>`r`n#include <cstring>
#include <intrin.h>
extern "C" void sub_75b60();
namespace native::helpers {
LIFT_FN(sub_56b3eb0, "sub_56b3eb0", 0x56b3eb0, sub_56b3eb0, nullptr);
using VFn = void(*)(void*);
struct AllocOut { void** holder; void* ctrl; std::uintptr_t offset; std::uint64_t pad[3]; };
void* sub_56b3eb0(void* self, void* source, void* graph, void* descriptor) {
 auto* a2=static_cast<std::byte*>(graph); auto* a1=static_cast<std::byte*>(source); auto* desc=static_cast<std::byte*>(descriptor);
 auto* chain=*reinterpret_cast<std::byte**>(a2+0x40); auto* sentinel=a2+0x40;
 std::uint64_t count=0; auto* out_source=*reinterpret_cast<void**>(a1);
 auto* dst=static_cast<std::byte*>(self); auto* dst_end=dst;
 AllocOut ao{}; std::uint64_t offset=0; std::byte* ctrl=nullptr;
 void* rdi_ptr=nullptr; std::byte* node=nullptr; std::byte* endnode=nullptr; std::byte* active=nullptr; std::byte* vector_end=nullptr; std::byte* vector_cap=nullptr; std::byte* it=nullptr;
 if(chain!=sentinel) { do { auto* finish=*reinterpret_cast<std::byte**>(chain+0x18); auto* begin=*reinterpret_cast<std::byte**>(chain+0x10); count += (static_cast<std::uint64_t>((finish-begin)>>3)*0x8F5C28F5C28F5C29ULL); chain=*reinterpret_cast<std::byte**>(chain); } while(chain!=sentinel); }
 if(chain==sentinel || count==0) goto empty_setup;
 if(count>=0xAAAAAAAAAAAAAABULL) goto fail;
 { auto bytes=count*24; sub_a78940(*reinterpret_cast<void**>(out_source),&ao,reinterpret_cast<void*>(bytes),reinterpret_cast<void*>(1)); offset=ao.offset; ctrl=static_cast<std::byte*>(ao.ctrl); node=static_cast<std::byte*>(*ao.holder); if(ctrl){if(_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl+8))==0){auto** vt=*reinterpret_cast<void***>(ctrl);reinterpret_cast<VFn>(vt[0])(ctrl);if(_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl+12))==0){vt=*reinterpret_cast<void***>(ctrl);reinterpret_cast<VFn>(vt[1])(ctrl);}}} node+=offset; vector_end=node+count*24; }
 chain=*reinterpret_cast<std::byte**>(sentinel); if(chain==sentinel) goto done;
 goto loop_init;
empty_setup:
 count=0; node=nullptr; chain=*reinterpret_cast<std::byte**>(sentinel); if(chain==sentinel) goto done;
loop_init:
 active=node; endnode=sentinel; out_source=*reinterpret_cast<void**>(a1); goto outer;
outer_next:
 chain=*reinterpret_cast<std::byte**>(chain); if(chain==sentinel) goto finish_loop;
outer:
 { it=*reinterpret_cast<std::byte**>(chain+0x10); auto* stop=*reinterpret_cast<std::byte**>(chain+0x18); if(it==stop) goto outer_next; endnode=stop; node=chain; }
inner:
 { auto flags=*reinterpret_cast<std::uint32_t*>(it); if((~flags & 0x12407008u)!=0) goto advance; if((flags&1)==0) goto emit; auto* range=*reinterpret_cast<std::byte**>(desc); auto* rb=*reinterpret_cast<std::byte**>(range); auto* re=*reinterpret_cast<std::byte**>(range+8); if(rb==re) goto emit; auto* map=*reinterpret_cast<std::uint16_t**>(node+0x8b0); if(!map) goto emit; auto ix=*reinterpret_cast<std::uint16_t*>(it+0x10); auto id=map[ix]; if(reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rb), reinterpret_cast<wchar_t*>(re), static_cast<wchar_t>(id)))==*reinterpret_cast<std::uintptr_t*>(re)) goto advance_noemit; goto emit; }
emit:
 { auto ix=*reinterpret_cast<std::uint16_t*>(it+0x3c); auto* type_map=*reinterpret_cast<std::uint16_t**>(node+0x6a0); auto id=type_map[ix]; if(active!=vector_end) { *reinterpret_cast<std::uint64_t*>(active)=id; *reinterpret_cast<void**>(active+8)=it; *reinterpret_cast<void**>(active+0x10)=node+0x28; active+=24; } else { auto old=node; auto used=static_cast<std::uint64_t>((active-node)>>3)*0xAAAAAAAAAAAAAAABULL; auto new_count=used+1; auto cap=used+(used>>1); auto max=0xAAAAAAAAAAAAAAAULL; if(cap<new_count)cap=new_count; if(used>max-(used>>1))cap=max; auto* saved=active; (void)saved; auto* src=*reinterpret_cast<void**>(a1); sub_a78940(*reinterpret_cast<void**>(src),&ao,reinterpret_cast<void*>(cap*24),reinterpret_cast<void*>(1)); auto off=ao.offset; auto* c=static_cast<std::byte*>(ao.ctrl); auto* mem=static_cast<std::byte*>(*ao.holder); if(c&&_InterlockedDecrement(reinterpret_cast<volatile long*>(c+8))==0){auto**vt=*reinterpret_cast<void***>(c);reinterpret_cast<VFn>(vt[0])(c);if(_InterlockedDecrement(reinterpret_cast<volatile long*>(c+12))==0){vt=*reinterpret_cast<void***>(c);reinterpret_cast<VFn>(vt[1])(c);}} mem+=off; active=mem+(active-old); *reinterpret_cast<std::uint64_t*>(active)=id; *reinterpret_cast<void**>(active+8)=it; *reinterpret_cast<void**>(active+16)=node+0x28; native::sub_eec6de0(active,old,static_cast<std::size_t>(active-old)); vector_end=mem+cap*24; vector_cap=vector_end; active+=24; node=mem; } }
advance: it+=0xC8; if(it==endnode) goto outer_next;
advance_noemit: goto inner;
finish_loop:
 if(active!=node){ auto bytes=static_cast<std::uint64_t>(active-node); auto elems=(bytes>>3)*0xAAAAAAAAAAAAAAABULL; sub_5689800(reinterpret_cast<SortElement*>(node),reinterpret_cast<SortElement*>(active),static_cast<std::int64_t>(elems)); *reinterpret_cast<void**>(self)=out_source; *reinterpret_cast<void**>(static_cast<std::byte*>(self)+8)=*reinterpret_cast<void**>(a1); std::memset(static_cast<std::byte*>(self)+0x10,0,0x18); if(elems>=0xAAAAAAAAAAAAAABULL)goto fail; auto* src=*reinterpret_cast<void**>(a1); sub_a78940(*reinterpret_cast<void**>(src),&ao,reinterpret_cast<void*>(bytes),reinterpret_cast<void*>(1)); offset=ao.offset; ctrl=static_cast<std::byte*>(ao.ctrl); auto* mem=static_cast<std::byte*>(*ao.holder); if(ctrl&&_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl+8))==0){auto**vt=*reinterpret_cast<void***>(ctrl);reinterpret_cast<VFn>(vt[0])(ctrl);if(_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl+12))==0){vt=*reinterpret_cast<void***>(ctrl);reinterpret_cast<VFn>(vt[1])(ctrl);}} mem+=offset; *reinterpret_cast<void**>(static_cast<std::byte*>(self)+0x10)=mem; *reinterpret_cast<void**>(static_cast<std::byte*>(self)+0x18)=mem; *reinterpret_cast<void**>(static_cast<std::byte*>(self)+0x20)=mem+bytes; native::sub_eec6de0(mem,node,bytes); *reinterpret_cast<void**>(static_cast<std::byte*>(self)+0x18)=mem+bytes; }
 else { *reinterpret_cast<void**>(self)=out_source; *reinterpret_cast<void**>(static_cast<std::byte*>(self)+8)=*reinterpret_cast<void**>(a1); std::memset(static_cast<std::byte*>(self)+0x10,0,0x18); }
 return self;
done:
 *reinterpret_cast<void**>(self)=out_source; *reinterpret_cast<void**>(static_cast<std::byte*>(self)+8)=*reinterpret_cast<void**>(a1); std::memset(static_cast<std::byte*>(self)+0x10,0,0x18); return self;
fail: sub_75b60(); std::abort();
}
} // namespace native::helpers
