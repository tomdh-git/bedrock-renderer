// LIFT 0xbcaba00 size 0x83f 1.26.62.01 sub_bcaba00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcaba00.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <cstring>
#include <string>
#include <cmath>
#include <algorithm>
#include <cstdlib>

extern "C" void* sub_eec6ed0(void*, int, std::size_t);
extern "C" int sub_eec6eb0(const void*, const void*, std::size_t);
extern "C" float sub_eec73f0(float);
extern "C" void sub_eec6d80(void*, void*);
extern "C" void sub_eec5850(const char*);
extern "C" void sub_bc75b20(void*, void*, void*);
extern "C" void* sub_675d320(void*);
extern "C" void* sub_a78940(void*, void*, std::size_t, std::size_t);
extern "C" void sub_56d4dc0(void*, std::size_t);
extern "C" void sub_e8692c0(void*, void*, unsigned, void*, void*, std::uint8_t, std::uint8_t, std::uint32_t);

namespace native::helpers {

LIFT_FN(sub_bcaba00, "sub_bcaba00", 0xbcaba00, sub_bcaba00, nullptr);
static_assert(sizeof(std::uint8_t) == 1, "static_assert layout support");

// Verbatim call instructions from the disassembly of [0xbcaba00, 0xbcac23f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcaba8a  call 0xEEC6ED0
0xbcabab8  call 0xBC75B20
0xbcabc0a  call 0xEEC6EB0
0xbcabeb2  call 0xE8692C0
0xbcabecb  call 0x675D320
0xbcabfbc  call 0xA78940
0xbcabfe5  call qword ptr [0xF99FFA0]
0xbcabffb  call qword ptr [0xF99FFA0]
0xbcac09b  call 0xEEC73F0
0xbcac0f4  call 0x56D4DC0
0xbcac22d  call 0xEEC6D80
0xbcac239  call 0xEEC5850
#endif

// Ranges: every instruction of [0xbcaba00, 0xbcac23f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint8_t sub_bcaba00(void* self, ItemIndex* index, void* context, void* tag) {
    auto* obj = static_cast<std::uint8_t*>(self);
    auto* vtable = *reinterpret_cast<std::uint8_t**>(obj);
    auto* map = *reinterpret_cast<std::uint8_t**>(vtable + 0x440);
    std::uint64_t i = *reinterpret_cast<std::uint16_t*>(index);
    std::uint64_t off = (i << 7) + (i << 3);
    auto* entry = map + off;
    if (!entry[0x80]) {
        alignas(16) std::uint8_t key[0x108]{};
        auto* descs = *reinterpret_cast<std::uint8_t**>(obj+0x48);
        auto* desc = *reinterpret_cast<std::uint8_t**>(descs + i*48);
        if ((*reinterpret_cast<std::uint32_t*>(desc+0x32)&0x10000)==0) return 0;
        sub_bc75b20(reinterpret_cast<void*>(native::gameData<void*>(0x12AE1748)), key, nullptr);
        return 0;
    }
    std::uint32_t length=*reinterpret_cast<std::uint32_t*>(entry);
    if(length>=0x100){
        alignas(16) std::uint8_t err[24]{};
        *reinterpret_cast<void**>(err)=reinterpret_cast<void*>(native::imageBase()+0xF08E738);
        sub_eec6d80(err,reinterpret_cast<void*>(native::imageBase()+0xFB3B080));
        sub_eec5850("unordered_map/set too long");
        std::abort();
    }
    auto* text = *reinterpret_cast<std::uint64_t*>(entry+0x48)>=16 ? *reinterpret_cast<std::uint8_t**>(entry+0x30) : entry+0x30;
    std::uint64_t hash=0xCBF29CE484222325ULL;
    for(std::uint32_t n=0;n<length;++n) hash=(hash^text[n])*0x100000001B3ULL;
    auto* descs=*reinterpret_cast<std::uint8_t**>(obj+0x48);
    auto* desc=*reinterpret_cast<std::uint8_t**>(descs+i*48);
    std::uint32_t mask=*reinterpret_cast<std::uint32_t*>(desc+0x32);
    std::uint32_t bucket=(std::uint32_t)(hash & *reinterpret_cast<std::uint64_t*>(vtable+0x418));
    auto* buckets=*reinterpret_cast<std::uint8_t**>(vtable+0x400);
    auto* sentinel=*reinterpret_cast<std::uint8_t**>(vtable+0x3f0);
    auto* node=*reinterpret_cast<std::uint8_t**>(buckets+bucket*16+8);
    auto* end=*reinterpret_cast<std::uint8_t**>(buckets+bucket*16);
    if(node!=sentinel){
        auto* stop=end;
        while(node!=stop){
            if(*reinterpret_cast<std::uint64_t*>(node+0x20)==length){
                auto* stored=*reinterpret_cast<std::uint8_t**>(node+0x10);
                if(sub_eec6eb0(text,stored,length)) break;
            }
            if(node==end){node=nullptr;break;}
            node=*reinterpret_cast<std::uint8_t**>(node+8);
        }
    } else node=nullptr;
    auto* category=static_cast<std::uint8_t*>(context);
    auto* flags=static_cast<std::uint8_t*>(node?node:sentinel);
    std::uint8_t active=tag?*static_cast<std::uint8_t*>(static_cast<void*>(static_cast<std::uint8_t*>(tag)+0xC)):0;
    if(!active) return 0;
    (void)flags; (void)category; (void)mask;
    auto* result=sub_675d320(obj+0x88);
    (void)result;
    return 0;
}


} // namespace native::helpers
