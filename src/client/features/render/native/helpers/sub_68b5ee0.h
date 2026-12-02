#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
struct sub_68b5ee0_rcx { void* vtable; std::uint32_t strong; std::uint32_t weak; std::uint64_t value; };
struct sub_68b5ee0_rdx { float x,y,z; std::uint32_t pad; std::uint64_t source; };
struct sub_68b5ee0_r8 { float f0,f4,f8,fc,f10,f14,f18,f1c,f20,f24,f28,f2c,f30,f34,f38,f3c; };
struct sub_68b5ee0_r9 { std::byte pad[0x20]; void* first; void* second; };
static_assert(offsetof(sub_68b5ee0_rcx,vtable)==0 && offsetof(sub_68b5ee0_rcx,strong)==8 && offsetof(sub_68b5ee0_rcx,value)==0x10);
static_assert(offsetof(sub_68b5ee0_rdx,x)==0 && offsetof(sub_68b5ee0_rdx,y)==4 && offsetof(sub_68b5ee0_rdx,z)==8 && offsetof(sub_68b5ee0_rdx,source)==0x10);
static_assert(offsetof(sub_68b5ee0_r8,f0)==0 && offsetof(sub_68b5ee0_r8,f4)==4 && offsetof(sub_68b5ee0_r8,f8)==8 && offsetof(sub_68b5ee0_r8,fc)==0xc && offsetof(sub_68b5ee0_r8,f10)==0x10 && offsetof(sub_68b5ee0_r8,f14)==0x14 && offsetof(sub_68b5ee0_r8,f18)==0x18 && offsetof(sub_68b5ee0_r8,f1c)==0x1c && offsetof(sub_68b5ee0_r8,f20)==0x20 && offsetof(sub_68b5ee0_r8,f24)==0x24 && offsetof(sub_68b5ee0_r8,f28)==0x28 && offsetof(sub_68b5ee0_r8,f2c)==0x2c && offsetof(sub_68b5ee0_r8,f30)==0x30 && offsetof(sub_68b5ee0_r8,f34)==0x34 && offsetof(sub_68b5ee0_r8,f38)==0x38 && offsetof(sub_68b5ee0_r8,f3c)==0x3c);
static_assert(offsetof(sub_68b5ee0_r9,first)==0x20 && offsetof(sub_68b5ee0_r9,second)==0x28);
using sub_68b5ee0_fn=std::uintptr_t(*)(sub_68b5ee0_rcx*,sub_68b5ee0_rdx*,sub_68b5ee0_r8*,sub_68b5ee0_r9*);
std::uintptr_t sub_68b5ee0(sub_68b5ee0_rcx*,sub_68b5ee0_rdx*,sub_68b5ee0_r8*,sub_68b5ee0_r9*);
}
