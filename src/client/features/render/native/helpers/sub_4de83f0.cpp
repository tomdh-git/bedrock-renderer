// LIFT 0x4de83f0 size 0x3ab 1.26.62.01 sub_4de83f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4de83f0.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include <cstdint>`r`n#include <immintrin.h>

namespace native::helpers {
extern "C" void sub_75b60();
extern "C" void sub_9bc830(void* ptr);
extern "C" void sub_ab0c50(void* dest_ptr, void* src_ptr);

namespace {
using unary_fn = void (*)(void*);
using alloc_fn = void* (*)(void*, std::uint64_t);
void release_ref(void* p) {
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p)+8)) != 0) return;
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<unary_fn>(vt[0])(p);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(p)+0xc)) == 0) {
        vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<unary_fn>(vt[1])(p);
    }
}
void* allocate_from_game(std::uint64_t size) {
    auto* object = native::gameData<void*>(0x1233E1A8);
    void** table = *reinterpret_cast<void***>(object);
    return reinterpret_cast<alloc_fn>(table[1])(object, size);
}
[[noreturn]] void bad_length() { sub_75b60(); __assume(0); }
}

void* sub_4de83f0(void* dest, void* src) {
    auto* d = static_cast<sub_4de83f0_r14*>(dest);
    auto* s = static_cast<sub_4de83f0_rdx*>(src);
    auto* db = static_cast<std::uint8_t*>(dest);
    auto* sb = static_cast<std::uint8_t*>(src);
    std::uint8_t type = s->kind;
    // 0x4de83f0..0x4de8427
    *reinterpret_cast<std::uint64_t*>(db)=0; *reinterpret_cast<std::uint64_t*>(db+8)=0;
    *reinterpret_cast<std::uint32_t*>(db+0xc)=0; *reinterpret_cast<std::uint32_t*>(db+0x10)=0;
    *reinterpret_cast<std::uint8_t*>(db+0x30)=0xff;
    std::uint32_t kind=type;
    // 0x4de8427..0x4de842b -> if ecx==0 goto 0x4de844f
    if (kind != 0) {
      // 0x4de842b..0x4de8435 (type 1)
      if (kind <= 1) *reinterpret_cast<std::uint64_t*>(db+0x20)=*reinterpret_cast<std::uint64_t*>(sb+0x20);
    }
    // 0x4de8435..0x4de844f -> if kind==2 copy three dwords; otherwise continue
    if(kind==2) { *reinterpret_cast<std::uint32_t*>(db+0x20)=*reinterpret_cast<std::uint32_t*>(sb+0x20); *reinterpret_cast<std::uint32_t*>(db+0x24)=*reinterpret_cast<std::uint32_t*>(sb+0x24); *reinterpret_cast<std::uint32_t*>(db+0x28)=*reinterpret_cast<std::uint32_t*>(sb+0x28); }
    // 0x4de844f..0x4de846f
    db[0x30]=type; db[0x38]=sb[0x38]; db[0x39]=sb[0x39]; *reinterpret_cast<std::uint64_t*>(db+0x40)=0; *reinterpret_cast<std::uint64_t*>(db+0x48)=0;
    if(s->shared_control) { *reinterpret_cast<void**>(db+0x40)=s->shared_data; *reinterpret_cast<void**>(db+0x48)=s->shared_control; _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(s->shared_control)+0xc)); }
    // 0x4de8483..0x4de8497
    sub_ab0c50(db+0x50, sb+0x50);
    // 0x4de8498..0x4de84b3
    *reinterpret_cast<std::uint64_t*>(db+0x1b0)=0;
    void* incoming=*reinterpret_cast<void**>(sb+0x1b8);
    if(!incoming) { // 0x4de84ff..0x4de8518
      *reinterpret_cast<void**>(db+0x1b0)=*reinterpret_cast<void**>(sb+0x1b0); *reinterpret_cast<void**>(db+0x1b8)=nullptr;
    } else {
      // 0x4de84b3..0x4de84cd
      _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(incoming)+8));
      void* old=*reinterpret_cast<void**>(db+0x1b8); *reinterpret_cast<std::uint64_t*>(db+0x1b0)=*reinterpret_cast<std::uint64_t*>(sb+0x1b0);
      // 0x4de84cd..0x4de84ff
      if(old) release_ref(old);
    }
    // 0x4de8518..0x4de8594: second shared string pair, same ownership order
    *reinterpret_cast<std::uint64_t*>(db+0x1c0)=0;
    incoming=*reinterpret_cast<void**>(sb+0x1c8);
    if(!incoming) { *reinterpret_cast<void**>(db+0x1c0)=*reinterpret_cast<void**>(sb+0x1c0); *reinterpret_cast<void**>(db+0x1c8)=nullptr; }
    else { _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(incoming)+8)); void* old=*reinterpret_cast<void**>(db+0x1c8); *reinterpret_cast<std::uint64_t*>(db+0x1c0)=*reinterpret_cast<std::uint64_t*>(sb+0x1c0); if(old) release_ref(old); }
    // 0x4de8594..0x4de862f: copy payload and initialize vector range
    *reinterpret_cast<std::uint64_t*>(db+0x1d0)=*reinterpret_cast<std::uint64_t*>(sb+0x1d0);
    for(unsigned off=0x1d8;off<=0x228;off+=0x10) { *reinterpret_cast<__m128i*>(db+off)=*reinterpret_cast<const __m128i*>(sb+off); }
    *reinterpret_cast<__m128i*>(db+0x236)=*reinterpret_cast<const __m128i*>(sb+0x236);
    *reinterpret_cast<__m128i*>(db+0x248)=_mm_setzero_si128(); *reinterpret_cast<std::uint64_t*>(db+0x258)=0;
    std::uint64_t length=reinterpret_cast<std::uintptr_t>(s->buffer_end)-reinterpret_cast<std::uintptr_t>(s->buffer_begin);
    if(length) {
      // 0x4de8635..0x4de8658 -> if signed length negative goto 0x4de8794
      if(static_cast<std::int64_t>(length)<0) bad_length();
      // 0x4de8658..0x4de8661 -> if length>=0x1000 use aligned allocation
      std::uint8_t* out;
      if(length>=0x1000) {
        // 0x4de8661..0x4de8689: allocation receives size + 0x27 via object vtable slot +8
        auto* raw=static_cast<std::uint8_t*>(allocate_from_game(length+0x27));
        if(!raw) sub_9bc830(reinterpret_cast<void*>(length+0x27));
        out=reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::uintptr_t>(raw)+0x27)&~std::uintptr_t(0x1f));
        *reinterpret_cast<void**>(out-8)=raw;
      } else {
        // 0x4de869a..0x4de86be: small allocation
        out=static_cast<std::uint8_t*>(allocate_from_game(length));
        if(!out) { sub_9bc830(reinterpret_cast<void*>(length)); out=nullptr; }
      }
      // 0x4de86be..0x4de8700: set range, copy bytes, advance end
      *reinterpret_cast<std::uint8_t**>(db+0x248)=out; *reinterpret_cast<std::uint8_t**>(db+0x250)=out; *reinterpret_cast<std::uint64_t*>(db+0x258)=reinterpret_cast<std::uintptr_t>(out)+length;
      sub_eec6de0(out,s->buffer_begin,length);
      *reinterpret_cast<std::uint8_t**>(db+0x250)=out+length;
    }
    // 0x4de8700..0x4de8715: acquire ref and choose null/non-null
    void* newref=s->ref_obj; if(newref) _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(newref)+8));
    // 0x4de8715..0x4de8728: overwrite vtable/ref; old value release follows
    *reinterpret_cast<void**>(db)=s->vtable; void* oldref=*reinterpret_cast<void**>(db+8); *reinterpret_cast<void**>(db+8)=newref;
    // 0x4de8728..0x4de8753
    if(oldref) release_ref(oldref);
    // 0x4de8753..0x4de8776
    d->field_10=s->field_10; d->field_14=s->field_14; d->field_18=s->field_18;
    return d;
}
LIFT_FN(sub_4de83f0, "sub_4de83f0", 0x4de83f0, sub_4de83f0, nullptr);
}
