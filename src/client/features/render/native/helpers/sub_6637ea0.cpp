// LIFT 0x6637ea0 size 0x178 1.26.62.01 sub_6637ea0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6637ea0.h"


namespace native::helpers {

native::Boundary<void*, std::uint32_t> sub_9bc830("sub_9bc830");
native::Boundary<void*, void*, int, std::uint32_t> sub_eec6ed0("sub_eec6ed0");

LIFT_FN(sub_6637ea0, "sub_6637ea0", 0x6637ea0, sub_6637ea0, nullptr);

#if 0
0x6637ebf  call qword ptr [0xF99FFA0]
0x6637ef9  call 0xEEC6ED0
0x6637f3d  call 0xEEC6ED0
0x663800e  call 0x9BC830
#endif

static_assert(offsetof(sub_6637ea0_rcx, f0) == 0x0, "sub_0x6637ea0 rcx+0x0 field");
static_assert(offsetof(sub_6637ea0_rcx, f8) == 0x8, "sub_0x6637ea0 rcx+0x8 field");
static_assert(offsetof(sub_6637ea0_rax, f0) == 0x0, "sub_0x6637ea0 rax+0x0 field");
static_assert(offsetof(sub_6637ea0_rax, f8) == 0x8, "sub_0x6637ea0 rax+0x8 field");
static_assert(offsetof(sub_6637ea0_rax, f10) == 0x10, "sub_0x6637ea0 rax+0x10 field");
static_assert(offsetof(sub_6637ea0_rax, f18) == 0x18, "sub_0x6637ea0 rax+0x18 field");
static_assert(offsetof(sub_6637ea0_rax, f1c) == 0x1c, "sub_0x6637ea0 rax+0x1c field");
static_assert(offsetof(sub_6637ea0_rax, f28) == 0x28, "sub_0x6637ea0 rax+0x28 field");
static_assert(offsetof(sub_6637ea0_rax, f30) == 0x30, "sub_0x6637ea0 rax+0x30 field");
static_assert(offsetof(sub_6637ea0_rax, f38) == 0x38, "sub_0x6637ea0 rax+0x38 field");
static_assert(offsetof(sub_6637ea0_rax, f40) == 0x40, "sub_0x6637ea0 rax+0x40 field");
static_assert(offsetof(sub_6637ea0_rax, f6a8) == 0x6a8, "sub_0x6637ea0 rax+0x6a8 field");
static_assert(offsetof(sub_6637ea0_rax, f6b0) == 0x6b0, "sub_0x6637ea0 rax+0x6b0 field");
static_assert(offsetof(sub_6637ea0_rax, f6e0) == 0x6e0, "sub_0x6637ea0 rax+0x6e0 field");
static_assert(offsetof(sub_6637ea0_rax, f6e8) == 0x6e8, "sub_0x6637ea0 rax+0x6e8 field");
static_assert(offsetof(sub_6637ea0_rax, f6f0) == 0x6f0, "sub_0x6637ea0 rax+0x6f0 field");
static_assert(offsetof(sub_6637ea0_rax, f700) == 0x700, "sub_0x6637ea0 rax+0x700 field");
static_assert(offsetof(sub_6637ea0_rax, f70c) == 0x70c, "sub_0x6637ea0 rax+0x70c field");
static_assert(offsetof(sub_6637ea0_rax, f714) == 0x714, "sub_0x6637ea0 rax+0x714 field");
static_assert(offsetof(sub_6637ea0_rax, f724) == 0x724, "sub_0x6637ea0 rax+0x724 field");
static_assert(offsetof(sub_6637ea0_rax, f730) == 0x730, "sub_0x6637ea0 rax+0x730 field");
static_assert(offsetof(sub_6637ea0_rax, f738) == 0x738, "sub_0x6637ea0 rax+0x738 field");
static_assert(offsetof(sub_6637ea0_rax, f73c) == 0x73c, "sub_0x6637ea0 rax+0x73c field");
static_assert(offsetof(sub_6637ea0_rax, f740) == 0x740, "sub_0x6637ea0 rax+0x740 field");
static_assert(offsetof(sub_6637ea0_rax, f750) == 0x750, "sub_0x6637ea0 rax+0x750 field");
static_assert(offsetof(sub_6637ea0_rax, f758) == 0x758, "sub_0x6637ea0 rax+0x758 field");

uintptr_t sub_6637ea0(void* self) {
    // 0x6637ea0..0x6637ed1
    void* rsi = self;
    void* allocator = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(allocator);
    void* allocFn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
    void* rdi = reinterpret_cast<void*(*)(void*, std::uint32_t)>(allocFn)(allocator, 0x768);
    if (rdi == nullptr) {
        // 0x6638009..0x6638018
        rdi = sub_9bc830(0x768);
    }
    // 0x6637ed1..0x6638009
    auto* o = reinterpret_cast<sub_6637ea0_rax*>(rdi);
    *reinterpret_cast<std::uint64_t*>(&o->f8) = 0x100000001ULL;
    o->f0 = reinterpret_cast<void*>(native::imageBase() + 0xF2BEA40);
    void* rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    sub_eec6ed0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x18), 0, 0x750);
    std::uint32_t f10_bits = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0xEFD3410);
    *reinterpret_cast<std::uint64_t*>(&o->f10) = static_cast<std::uint64_t>(f10_bits);
    *reinterpret_cast<std::uint32_t*>(&o->f1c) = 0x3DCCCCCDu;
    *reinterpret_cast<std::uint32_t*>(&o->f28) = 0x3Cu;
    *reinterpret_cast<std::uint32_t*>(&o->f30) = 0x41855C29u;
    *reinterpret_cast<std::uint64_t*>(&o->f38) = 0x3CULL;
    sub_eec6ed0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x40), 0, 0x668);
    *reinterpret_cast<void**>(&o->f6a8) = reinterpret_cast<void*>(native::imageBase() + 0xF2BEA60);
    *reinterpret_cast<void**>(&o->f6b0) = reinterpret_cast<void*>(native::imageBase() + 0x67C7C10);
    *reinterpret_cast<void**>(&o->f6e0) = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x6A8);
    double d0 = *reinterpret_cast<double*>(native::imageBase() + 0xF2BDDA0);
    *reinterpret_cast<double*>(&o->f6e8) = d0;
    *reinterpret_cast<std::uint32_t*>(&o->f6f0) = 0x3E19999Au;
    *reinterpret_cast<std::uint32_t*>(&o->f700) = 0x3DCCCCCDu;
    *reinterpret_cast<std::uint32_t*>(&o->f70c) = 2u;
    std::memcpy(&o->f714, reinterpret_cast<void*>(native::imageBase() + 0xF2BDDB0), 16);
    *reinterpret_cast<std::uint64_t*>(&o->f724) = 0x0000000100000001ULL;
    *reinterpret_cast<std::uint64_t*>(&o->f730) = 0x3F99999A00000001ULL;
    *reinterpret_cast<std::uint32_t*>(&o->f738) = 0xB4u;
    *reinterpret_cast<std::uint8_t*>(&o->f73c) = 1;
    double d1 = *reinterpret_cast<double*>(native::imageBase() + 0xEFFE2F0);
    *reinterpret_cast<double*>(&o->f740) = d1;
    *reinterpret_cast<std::uint32_t*>(&o->f750) = 0xBF800000u;
    *reinterpret_cast<std::uint8_t*>(&o->f758) = 1;
    auto* s = reinterpret_cast<sub_6637ea0_rcx*>(rsi);
    s->f0 = rbx;
    *reinterpret_cast<void**>(&s->f8) = rdi;
    return reinterpret_cast<std::uintptr_t>(rsi);
}

} // namespace native::helpers
