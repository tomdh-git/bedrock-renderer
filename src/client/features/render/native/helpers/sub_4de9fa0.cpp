// LIFT 0x4de9fa0 size 0x866 1.26.62.01 sub_4de9fa0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4de9fa0.h"
#include "client/features/render/native/helpers/sub_1751bf0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
namespace native::helpers {
LIFT_FN(sub_4de9fa0, "sub_4de9fa0", 0x4de9fa0, sub_4de9fa0, nullptr);
#if 0
0x4dea006  call 0x116730
0x4dea053  call 0x116730
0x4dea0d2  call qword ptr [0xF99FFA0]
0x4dea0e8  call qword ptr [0xF99FFA0]
0x4dea13a  call qword ptr [0xF99FFA0]
0x4dea154  call qword ptr [0xF99FFA0]
0x4dea1a7  call 0xE935700
0x4dea238  call qword ptr [0xF99FFA0]
0x4dea24e  call qword ptr [0xF99FFA0]
0x4dea298  call qword ptr [0xF99FFA0]
0x4dea2ae  call qword ptr [0xF99FFA0]
0x4dea302  call qword ptr [0xF99FFA0]
0x4dea318  call qword ptr [0xF99FFA0]
0x4dea361  call qword ptr [0xF99FFA0]
0x4dea377  call qword ptr [0xF99FFA0]
0x4dea3d9  call 0x1751BF0
0x4dea3f7  call qword ptr [0xF99FFA0]
0x4dea40d  call qword ptr [0xF99FFA0]
0x4dea42b  call qword ptr [0xF99FFA0]
0x4dea441  call qword ptr [0xF99FFA0]
0x4dea467  call qword ptr [0xF99FFA0]
0x4dea481  call qword ptr [0xF99FFA0]
0x4dea4db  call qword ptr [0xF99FFA0]
0x4dea54f  call 0x26E9D0
0x4dea5a4  call qword ptr [0xF99FFA0]
0x4dea5d9  call qword ptr [0xF99FFA0]
0x4dea607  call 0xEEC6DE0
0x4dea6a1  call qword ptr [0xF99FFA0]
0x4dea6b7  call qword ptr [0xF99FFA0]
0x4dea704  call 0xE935700
0x4dea720  call qword ptr [0xF99FFA0]
0x4dea739  call qword ptr [0xF99FFA0]
0x4dea75c  call qword ptr [0xF99FFA0]
0x4dea777  call qword ptr [0xF99FFA0]
0x4dea787  call 0x9BC830
0x4dea795  call 0x9BC830
0x4dea7a3  call 0x9BC830
0x4dea7c3  call qword ptr [0xF9A8C78]
0x4dea7d0  call 0xE938CB0
0x4dea7e9  call 0xE935740
0x4dea7f5  call 0xE938D70
0x4dea7ff  call 0x75B60
#endif
extern "C" void sub_116730(std::uint64_t* vec, std::uint64_t unk, std::uint64_t* val);
extern "C" void sub_26e9d0(std::uint64_t* ptr);
extern "C" std::uintptr_t sub_75b60();
extern "C" void sub_e935740(void* a);
extern "C" void sub_e938cb0(void* a);
extern "C" void sub_e938d70(void* a);
extern "C" std::uintptr_t sub_9bc830(std::uintptr_t size);
static inline void vtcall(std::uintptr_t obj, std::size_t slot) {
    if (!obj) return;
    std::uintptr_t vt = *reinterpret_cast<std::uintptr_t*>(obj);
    using Fn = void(*)(std::uintptr_t);
    reinterpret_cast<Fn>(*reinterpret_cast<std::uintptr_t*>(vt + slot * 8))(obj);
}
static inline void inc_ref(std::uintptr_t obj) {
    if (obj) _InterlockedIncrement(reinterpret_cast<volatile long*>(obj + 8));
}
static inline void dec_ref(std::uintptr_t obj) {
    if (!obj) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(obj + 8)) != 0) return;
    vtcall(obj, 0);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(obj + 0xC)) != 0) return;
    vtcall(obj, 1);
}
static inline std::uintptr_t game_alloc_raw(std::uintptr_t size) {
    std::uintptr_t obj = native::gameData<std::uintptr_t>(0x1233E1A8);
    std::uintptr_t vt = *reinterpret_cast<std::uintptr_t*>(obj);
    using Fn = std::uintptr_t(*)(std::uintptr_t, std::uintptr_t);
    return reinterpret_cast<Fn>(*reinterpret_cast<std::uintptr_t*>(vt + 8))(obj, size);
}
struct Vec3 { std::uint64_t b, e, c; };
struct Pair2 { std::uint64_t a, b; };
struct Pair50 { std::uint32_t lo, hi; };

uintptr_t sub_4de9fa0(void* a0, void* a1) {
    auto* rcx = static_cast<sub_4de9fa0_rcx*>(a0);
    auto* rdx = static_cast<sub_4de9fa0_rdx*>(a1);
    Vec3 vec{0,0,0};
    Pair50 p50{0,0};
    Pair2 pr30{0,0};
    Pair2 locM{0,0};
    Pair2 loc0{0,0};
    Vec3 vec10{0,0,0};
    std::uint32_t flag_dword = 0;
    std::uint64_t loc28_handle = 0;
    std::uint64_t loc28p = 0;
    std::uint64_t loc40 = 0;
    std::uint64_t loc48 = 0;
    std::uintptr_t rdi_reg = 0, rbx_reg = 0, r14_reg = 0, r15_reg = 0, r12_reg = 0;
    volatile std::uint16_t sink16 = 0;

    // 0x4de9fcb..0x4de9fe6
    p50.lo = rcx->word_1f8;
    p50.hi = rcx->flag_1d4 ? rcx->index_1d0 : 0;
    // 0x4de9fe9..0x4dea006
    sub_116730(reinterpret_cast<std::uint64_t*>(&vec), 0, reinterpret_cast<std::uint64_t*>(&p50));
    // 0x4dea00c..0x4dea059
    if (rcx->flag_244 == 1) {
        Pair50 p50b{ static_cast<std::uint32_t>(rcx->word_21c), rcx->flag_1d4 ? rcx->index_1d0 : 0u };
        std::uint64_t combined = (static_cast<std::uint64_t>(p50b.hi) << 32) | p50b.lo;
        if (vec.e != vec.c) {
            *reinterpret_cast<std::uint64_t*>(vec.e) = combined;
            vec.e += 8;
        } else {
            sub_116730(reinterpret_cast<std::uint64_t*>(&vec), 0, reinterpret_cast<std::uint64_t*>(&p50b));
        }
    }
    // 0x4dea059..0x4dea079
    if (rcx->handle_lo != 0) {
        std::uint64_t combined = (static_cast<std::uint64_t>(rcx->handle_lo) << 32) | rcx->handle_hi;
        if ((flag_dword & 1) == 0) flag_dword = (flag_dword & ~0xffu) | 1u;
        loc28_handle = combined;
    }
    // 0x4dea079..0x4dea0ee
    {
        std::uintptr_t res = reinterpret_cast<std::uintptr_t>(rcx->resource_ptr_1b0);
        if (res) sink16 = *reinterpret_cast<volatile std::uint16_t*>(res + 0x10);
        std::uintptr_t ref = reinterpret_cast<std::uintptr_t>(rcx->refobj_1b8);
        rbx_reg = 0;
        if (ref) { inc_ref(ref); rbx_reg = ref; }
        res = reinterpret_cast<std::uintptr_t>(rcx->resource_ptr_1b0);
        r14_reg = res ? *reinterpret_cast<std::uintptr_t*>(res + 0x18) : 0;
        if (rbx_reg) dec_ref(rbx_reg);
    }
    // 0x4dea0ee..0x4dea15c
    if (!r14_reg || *reinterpret_cast<std::uint8_t*>(r14_reg + 0x28) != 2) goto zero_output;
    {
        pr30.a = 0; pr30.b = 0;
        std::uintptr_t refb = *reinterpret_cast<std::uintptr_t*>(r14_reg + 8);
        if (!refb) {
            pr30.a = *reinterpret_cast<std::uintptr_t*>(r14_reg);
            pr30.b = 0;
        } else {
            inc_ref(refb);
            std::uint64_t oldb = pr30.b;
            pr30.a = *reinterpret_cast<std::uintptr_t*>(r14_reg);
            pr30.b = refb;
            if (oldb) dec_ref(oldb);
        }
    }
    // 0x4dea1d4..0x4dea2b4
    locM.a = 0; locM.b = 0;
    {
        std::uintptr_t res2 = reinterpret_cast<std::uintptr_t>(rcx->resource_ptr_1c0);
        if (res2) {
            sink16 = *reinterpret_cast<volatile std::uint16_t*>(res2 + 0x10);
            std::uintptr_t ref2 = reinterpret_cast<std::uintptr_t>(rcx->refobj_1c8);
            std::uintptr_t rbx2 = 0;
            if (ref2) { inc_ref(ref2); rbx2 = ref2; }
            std::uintptr_t res2b = reinterpret_cast<std::uintptr_t>(rcx->resource_ptr_1c0);
            std::uintptr_t r14_2 = res2b ? *reinterpret_cast<std::uintptr_t*>(res2b + 0x18) : 0;
            if (rbx2) dec_ref(rbx2);
            if (r14_2 && *reinterpret_cast<std::uint8_t*>(r14_2 + 0x28) == 2) {
                std::uintptr_t refb2 = *reinterpret_cast<std::uintptr_t*>(r14_2 + 8);
                if (refb2) inc_ref(refb2);
                std::uint64_t oldb = locM.b;
                locM.a = *reinterpret_cast<std::uintptr_t*>(r14_2);
                locM.b = refb2;
                if (oldb) dec_ref(oldb);
            }
        }
    }
    // 0x4dea2b4..0x4dea37d
    loc0.a = 0; loc0.b = 0;
    {
        std::uintptr_t resv = reinterpret_cast<std::uintptr_t>(rcx->vtable);
        if (resv) sink16 = *reinterpret_cast<volatile std::uint16_t*>(resv + 0x10);
        std::uintptr_t ref8 = reinterpret_cast<std::uintptr_t>(rcx->refobj_8);
        std::uintptr_t rbx3 = 0;
        if (ref8) { inc_ref(ref8); rbx3 = ref8; }
        std::uintptr_t resvb = reinterpret_cast<std::uintptr_t>(rcx->vtable);
        std::uintptr_t rdiobj = resvb ? *reinterpret_cast<std::uintptr_t*>(resvb + 0x18) : 0;
        rdi_reg = rdiobj;
        if (rbx3) dec_ref(rbx3);
        if (rdiobj && *reinterpret_cast<std::uint8_t*>(rdiobj + 0x28) == 3) {
            std::uintptr_t tmp = *reinterpret_cast<std::uintptr_t*>(rdiobj + 8);
            if (tmp) inc_ref(tmp);
            std::uint64_t oldb = loc0.b;
            loc0.a = *reinterpret_cast<std::uintptr_t*>(rdiobj);
            loc0.b = tmp;
            if (oldb) dec_ref(oldb);
        }
    }
    // 0x4dea37d..0x4dea3cb
    rdi_reg = locM.a;
    if (!rdi_reg) goto pathB;
    {
        std::uint32_t v129 = native::gameData<std::uint32_t>(0x129441AC);
        std::uint32_t idx = native::gameData<std::uint32_t>(0x128767C8);
        std::uintptr_t tlsbase = __readgsqword(0x58);
        std::uintptr_t slot = *reinterpret_cast<std::uintptr_t*>(tlsbase + static_cast<std::uintptr_t>(idx) * 8);
        std::uint32_t tlsval = *reinterpret_cast<std::uint32_t*>(slot + 4);
        if (static_cast<std::int32_t>(v129) > static_cast<std::int32_t>(tlsval)) goto tls_init;
    }
    goto field_check;
tls_init:
    // 0x4dea7c9..0x4dea7fa
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129441AC));
    if (native::gameData<std::int32_t>(0x129441AC) == -1) {
        sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x1F59570));
        sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129441AC));
    }
field_check:
    // 0x4dea3ab..0x4dea3cb
    if (*reinterpret_cast<std::uint8_t*>(rdi_reg + 0x10) != 1) goto pathB;
    // 0x4dea3b1..0x4dea54f path A
    {
        std::uintptr_t ref38 = static_cast<std::uintptr_t>(pr30.b);
        std::uintptr_t rax2 = 0;
        if (ref38) { inc_ref(ref38); rax2 = ref38; }
        loc28p = rax2;
        rbx_reg = pr30.a;
        if (locM.b) { inc_ref(locM.b); loc40 = locM.b; } else loc40 = 0;
        r14_reg = locM.a;
        vec10.b = 0; vec10.e = 0; vec10.c = 0;
        std::uintptr_t alloc_rax = game_alloc_raw(0x20);
        rdi_reg = alloc_rax;
        if (!alloc_rax) { alloc_rax = sub_9bc830(0x20); }
        vec10.b = rdi_reg; vec10.e = rdi_reg; vec10.c = rdi_reg + 0x20;
        loc48 = reinterpret_cast<std::uint64_t>(&vec10);
        *reinterpret_cast<std::uint64_t*>(rdi_reg) = 0;
        *reinterpret_cast<std::uint64_t*>(rdi_reg + 8) = 0;
        r15_reg = loc28p;
        if (r15_reg) inc_ref(r15_reg);
        *reinterpret_cast<std::uintptr_t*>(rdi_reg) = rbx_reg;
        *reinterpret_cast<std::uintptr_t*>(rdi_reg + 8) = r15_reg;
        *reinterpret_cast<std::uint64_t*>(rdi_reg + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(rdi_reg + 0x18) = 0;
        r12_reg = loc40;
        if (r12_reg) inc_ref(r12_reg);
        *reinterpret_cast<std::uintptr_t*>(rdi_reg + 0x10) = r14_reg;
        *reinterpret_cast<std::uintptr_t*>(rdi_reg + 0x18) = r12_reg;
        vec10.e = rdi_reg + 0x20;
        loc48 = 0;
        sub_26e9d0(&loc48);
        // 0x4dea554..0x4dea61b
        *reinterpret_cast<std::uint64_t*>(rdx) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 8) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x10) = 0;
        std::uint64_t vecsize = vec.e - vec.b;
        if (vecsize != 0) {
            std::int64_t sar = static_cast<std::int64_t>(vecsize) >> 3;
            if ((static_cast<std::uint64_t>(sar) >> 0x3D) != 0) {
                sub_75b60();
            }
            std::uintptr_t dest = 0;
            if (static_cast<std::uint64_t>(sar) >= 0x200) {
                std::uintptr_t need = vecsize + 0x27;
                std::uintptr_t raw = game_alloc_raw(need);
                rbx_reg = raw;
                if (!raw) { sub_9bc830(need); }
                std::uintptr_t aligned = (rbx_reg + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
                *reinterpret_cast<std::uintptr_t*>(aligned - 8) = rbx_reg;
                dest = aligned;
                rbx_reg = aligned;
            } else {
                std::uintptr_t raw = game_alloc_raw(vecsize);
                rbx_reg = raw;
                if (!raw) { sub_9bc830(vecsize); rbx_reg = 0; }
                dest = rbx_reg;
            }
            *reinterpret_cast<std::uintptr_t*>(rdx) = dest;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x10) = dest + vecsize;
            native::sub_eec6de0(reinterpret_cast<void*>(dest), reinterpret_cast<const void*>(vec.b), vecsize);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 8) = dest + vecsize;
            r15_reg = loc28p;
            r12_reg = loc40;
        }
        // 0x4dea61b..0x4dea77d
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x20) = flag_dword;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x18) = loc28_handle;
        {
            std::uint64_t saved_cap = vec10.c;
            vec10.c = 0;
            std::uint64_t pa = vec10.b, pb = vec10.e;
            vec10.b = 0; vec10.e = 0;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x28) = pa;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x30) = pb;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x38) = saved_cap;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x40) = 0;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x48) = 0;
        }
        if (loc0.b) {
            inc_ref(loc0.b);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x40) = loc0.a;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x48) = loc0.b;
            if (vec10.b) {
                std::uintptr_t cur = vec10.b;
                while (cur != vec10.e) {
                    std::uintptr_t elem_ref = *reinterpret_cast<std::uintptr_t*>(cur + 8);
                    if (elem_ref) dec_ref(elem_ref);
                    cur += 0x10;
                }
                std::uint64_t outsz = vec10.c - vec10.b;
                if (outsz >= 0x1000) {
                    std::uint64_t base = *reinterpret_cast<std::uint64_t*>(vec10.b - 8);
                    if ((vec10.b - 8) - base >= 0x20) {
                        using Fn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
                        reinterpret_cast<Fn>(native::gameData<std::uintptr_t>(0xF9A8C78))(0,0,0,0,0);
                    }
                    outsz += 0x27;
                    native::sub_e935700(base, outsz);
                } else {
                    native::sub_e935700(vec10.b, outsz);
                }
            }
        } else {
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x40) = loc0.a;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x48) = 0;
        }
        // 0x4dea709..0x4dea77d
        if (r12_reg) dec_ref(r12_reg);
        if (r15_reg) dec_ref(r15_reg);
    }
    goto releases;
pathB:
    // 0x4dea3cb..0x4dea3d9
    sub_1751bf0(reinterpret_cast<sub_1751bf0_rcx*>(rdx), reinterpret_cast<sub_1751bf0_rdx*>(&vec), reinterpret_cast<sub_1751bf0_r8*>(&pr30), reinterpret_cast<sub_1751bf0_r9*>(&loc0));
releases:
    // 0x4dea3df..0x4dea447
    if (loc0.b) dec_ref(loc0.b);
    if (locM.b) dec_ref(locM.b);
    if (pr30.b) dec_ref(pr30.b);
    goto exit_cleanup;
zero_output:
    // 0x4dea15c..0x4dea172
    std::memset(rdx, 0, 0x50);
exit_cleanup:
    // 0x4dea172..0x4dea1ac
    if (vec.b) {
        std::uint64_t sz = vec.c - vec.b;
        if (sz >= 0x1000) {
            std::uint64_t base = *reinterpret_cast<std::uint64_t*>(vec.b - 8);
            if ((vec.b - 8) - base >= 0x20) {
                using Fn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
                reinterpret_cast<Fn>(native::gameData<std::uintptr_t>(0xF9A8C78))(0,0,0,0,0);
            }
            sz += 0x27;
            native::sub_e935700(base, sz);
        } else {
            native::sub_e935700(vec.b, sz);
        }
    }
    return reinterpret_cast<std::uintptr_t>(a1);
}
} // namespace native::helpers
