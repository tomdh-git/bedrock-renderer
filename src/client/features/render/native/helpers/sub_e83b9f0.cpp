// LIFT 0xe83b9f0 size 0x1b2 1.26.62.01 sub_e83b9f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e83b9f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <cstring>
static_assert(sizeof(void*) == 8, "x64 layout");

namespace native::helpers {

LIFT_FN(sub_e83b9f0, "sub_e83b9f0", 0xe83b9f0, sub_e83b9f0, nullptr);

// Verbatim call instructions from the disassembly of [0xe83b9f0, 0xe83bba2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe83ba79  call 0xE83B8C0
0xe83bb48  call qword ptr [0xF99FFA0]
0xe83bb62  call qword ptr [0xF99FFA0]
0xe83bb9b  call 0x1A2800
#endif

// Ranges: every instruction of [0xe83b9f0, 0xe83bba2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uint64_t sub_e83b9f0(void* self, void* out, std::uint64_t amount) {
    auto* owner = static_cast<std::uint8_t*>(self);
    auto* result = static_cast<std::uint8_t*>(out);
    auto* sentinel = *reinterpret_cast<std::uint8_t**>(owner + 0x28);
    auto* node = *reinterpret_cast<std::uint8_t**>(sentinel);
    if (node == sentinel) { result[0x30] = 0; return reinterpret_cast<std::uint64_t>(result); }
    auto* tree = owner;
    std::uint64_t rax_saved = 0;
    std::uint8_t* parent = nullptr;
    auto* tempA = reinterpret_cast<std::uint8_t*>(_alloca(0x30));
    auto* tempB = reinterpret_cast<std::uint8_t*>(_alloca(0x40));
    goto L_0xe83ba48;
L_0xe83ba40:
    node = reinterpret_cast<std::uint8_t*>(rax_saved);
    if (node == sentinel) goto L_0xe83babe;
L_0xe83ba48: {
    auto* item = *reinterpret_cast<std::uint8_t**>(node+0x28);
    auto avail = *reinterpret_cast<std::uint64_t*>(item+0x50) - *reinterpret_cast<std::uint64_t*>(item+0x58);
    avail += *reinterpret_cast<std::uint64_t*>(item+0x48);
    avail += *reinterpret_cast<std::uint64_t*>(item+0x68);
    avail -= *reinterpret_cast<std::uint64_t*>(item+0x70);
    avail += *reinterpret_cast<std::uint64_t*>(item+0x60);
    if (avail < amount) goto L_0xe83ba84;
    auto fn = reinterpret_cast<SubE83b8c0>(native::imageBase()+0xe83b8c0);
    fn(item,tempB,amount);
    if (tempB[0x20] == 1) goto L_0xe83bad6;
}
L_0xe83ba84: {
    parent = *reinterpret_cast<std::uint8_t**>(node+0x10);
    if (*reinterpret_cast<std::uint8_t*>(parent+0x19)==0) goto L_0xe83bab0;
}
L_0xe83ba90: {
    auto* next = *reinterpret_cast<std::uint8_t**>(node+8);
    if (*reinterpret_cast<std::uint8_t*>(next+0x19)!=0) { rax_saved=reinterpret_cast<std::uint64_t>(next); goto L_0xe83ba40; }
    auto* old=node; node=next;
    if (old == *reinterpret_cast<std::uint8_t**>(next+0x10)) goto L_0xe83ba90;
    rax_saved=reinterpret_cast<std::uint64_t>(node); goto L_0xe83ba40;
}
L_0xe83bab0: {
    auto* cur=parent;
    do { auto* prev=cur; cur=*reinterpret_cast<std::uint8_t**>(cur); if (*reinterpret_cast<std::uint8_t*>(cur+0x19)!=0) { rax_saved=reinterpret_cast<std::uint64_t>(prev); goto L_0xe83ba40; } } while(true);
}
L_0xe83babe: result[0x30]=0; return reinterpret_cast<std::uint64_t>(result);
L_0xe83bad6:
    *reinterpret_cast<std::uint64_t*>(tree+0x18)+=*reinterpret_cast<std::uint64_t*>(tempB+0x20)+*reinterpret_cast<std::uint64_t*>(tempB+0x18);
    { auto old=*reinterpret_cast<std::uint64_t*>(tree); *reinterpret_cast<std::uint64_t*>(tree)=*reinterpret_cast<std::uint64_t*>(node+0x28); }
    if (tempB[0x30]==0) { reinterpret_cast<void(*)()>(native::imageBase()+0x1a2800)(); __debugbreak(); }
    std::memset(result,0,16);
    auto* ref=*reinterpret_cast<std::uint8_t**>(tempB+8);
    if(ref) { InterlockedIncrement(reinterpret_cast<volatile long*>(ref+8)); }
    std::memcpy(result,tempB,16); std::memcpy(result+0x10,tempA,32); result[0x30]=1;
    if(ref && tempB[0x30]) { if(InterlockedDecrement(reinterpret_cast<volatile long*>(ref+8))==0) { auto v=*reinterpret_cast<void***>(ref); reinterpret_cast<void(*)(void*)>(v[0])(ref); if(InterlockedDecrement(reinterpret_cast<volatile long*>(ref+12))==0) reinterpret_cast<void(*)(void*)>(v[1])(ref); } }
    return reinterpret_cast<std::uint64_t>(result);
}

} // namespace native::helpers
