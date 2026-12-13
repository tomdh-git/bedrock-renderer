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
extern "C" void sub_e935700(std::uintptr_t ptr, std::uintptr_t size);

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

// offsetof static_assert layout checks for the lifted state structs are in sub_4de9fa0.h

uintptr_t sub_4de9fa0(void* a0, void* a1) {
    auto* rcx = static_cast<sub_4de9fa0_rcx*>(a0);
    auto* rdx = static_cast<sub_4de9fa0_rdx*>(a1);

    std::uint64_t vec_b = 0, vec_e = 0, vec_c = 0;
    std::uint8_t flag_byte = 0;
    std::uint32_t p50_lo = 0, p50_hi = 0;
    std::uint64_t loc28_handle = 0;
    std::uint64_t pr30_a = 0, pr30_b = 0;
    std::uint64_t locM_a = 0, locM_b = 0;
    std::uint64_t loc0_a = 0, loc0_b = 0;
    std::uint64_t vec10_b = 0, vec10_e = 0, vec10_c = 0;
    std::uint64_t loc40 = 0, loc48 = 0;
    std::uintptr_t rdi_reg = 0, rbx_reg = 0, r14_reg = 0, r15_reg = 0, r12_reg = 0;
    volatile std::uint16_t sink16 = 0;

    // 0x4de9fcb..0x4de9fe6
    p50_lo = rcx->word_1f8;
    p50_hi = rcx->flag_1d4 ? rcx->index_1d0 : 0;

    // 0x4de9fe9..0x4dea006: pair at [rbp-0x50] is one packed qword (hi<<32|lo);
    // vec struct at [rbp-0x40] spans +0x18 handle and +0x20 flag slots too.
    std::uint64_t p50_val = (static_cast<std::uint64_t>(p50_hi) << 32) | p50_lo;
    std::uint64_t vec_arr[5] = { 0, 0, 0, 0, 0 };
    sub_116730(vec_arr, 0, &p50_val);
    vec_b = vec_arr[0]; vec_e = vec_arr[1]; vec_c = vec_arr[2];
    loc28_handle = vec_arr[3];
    flag_byte = static_cast<std::uint8_t>(vec_arr[4]);

    // 0x4dea00c..0x4dea059
    if (rcx->flag_244 == 1) {
        std::uint32_t p50b_lo = rcx->word_21c;
        std::uint32_t p50b_hi = rcx->flag_1d4 ? rcx->index_1d0 : 0u;
        std::uint64_t combined = (static_cast<std::uint64_t>(p50b_hi) << 32) | p50b_lo;
        if (vec_e != vec_c) {
            *reinterpret_cast<std::uint64_t*>(vec_e) = combined;
            vec_e += 8;
            vec_arr[1] = vec_e;
        } else {
            // 0x4dea04b: rdx still holds vec_e from 0x4dea033 (insert position)
            sub_116730(vec_arr, vec_e, &combined);
            vec_b = vec_arr[0]; vec_e = vec_arr[1]; vec_c = vec_arr[2];
            loc28_handle = vec_arr[3];
            flag_byte = static_cast<std::uint8_t>(vec_arr[4]);
        }
    }

    // 0x4dea059..0x4dea079
    if (rcx->handle_lo != 0) {
        std::uint64_t combined = (static_cast<std::uint64_t>(rcx->handle_lo) << 32) | rcx->handle_hi;
        if ((flag_byte & 1) == 0) flag_byte = 1;
        loc28_handle = combined;
    }

    // 0x4dea079..0x4dea0ee - first r14 from resource_ptr_1b0
    {
        std::uintptr_t res = reinterpret_cast<std::uintptr_t>(rcx->resource_ptr_1b0);
        if (res) {
            sink16 = *reinterpret_cast<volatile std::uint16_t*>(res + 0x10);
        }
        std::uintptr_t ref = reinterpret_cast<std::uintptr_t>(rcx->refobj_1b8);
        rbx_reg = 0;
        if (ref) {
            inc_ref(ref);
            rbx_reg = ref;
        }
        std::uintptr_t res2 = reinterpret_cast<std::uintptr_t>(rcx->resource_ptr_1b0);
        if (res2) {
            r14_reg = *reinterpret_cast<std::uintptr_t*>(res2 + 0x18);
            if (rbx_reg) dec_ref(rbx_reg);
        } else {
            r14_reg = 0;
            if (rbx_reg) dec_ref(rbx_reg);
        }
    }

    // 0x4dea0ee..0x4dea15c - r14 validity check (type == 2)
    bool r14_valid = false;
    if (r14_reg) {
        if (*reinterpret_cast<volatile std::uint8_t*>(r14_reg + 0x28) == 2) {
            r14_valid = true;
        }
    }

    if (!r14_valid) {
        // 0x4dea15c..0x4dea172 - zero_output
        std::memset(rdx, 0, 0x50);
    } else {
        // 0x4dea0fa..0x4dea1d4 (pr30 from first r14)
        std::uintptr_t refb = *reinterpret_cast<std::uintptr_t*>(r14_reg + 8);
        if (!refb) {
            pr30_a = *reinterpret_cast<std::uintptr_t*>(r14_reg);
            pr30_b = 0;
        } else {
            inc_ref(refb);
            pr30_a = *reinterpret_cast<std::uintptr_t*>(r14_reg);
            pr30_b = refb;
        }

        // 0x4dea1d4..0x4dea2b4 (locM from resource_ptr_1c0)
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
                    // 0x4dea27c: old locM_b is [rbp-8], zeroed at 0x4dea1d7
                    std::uintptr_t old_locM_b = locM_b;
                    locM_a = *reinterpret_cast<std::uintptr_t*>(r14_2);
                    locM_b = refb2;
                    if (old_locM_b) dec_ref(old_locM_b);
                }
            }
        }

        // 0x4dea2b4..0x4dea37d (loc0 from vtable/refobj_8)
        {
            std::uintptr_t resv = reinterpret_cast<std::uintptr_t>(rcx->vtable);
            if (resv) sink16 = *reinterpret_cast<volatile std::uint16_t*>(resv + 0x10);
            std::uintptr_t ref8 = reinterpret_cast<std::uintptr_t>(rcx->refobj_8);
            std::uintptr_t rbx3 = 0;
            if (ref8) { inc_ref(ref8); rbx3 = ref8; }
            std::uintptr_t resvb = reinterpret_cast<std::uintptr_t>(rcx->vtable);
            std::uintptr_t rdiobj = resvb ? *reinterpret_cast<std::uintptr_t*>(resvb + 0x18) : 0;
            if (rbx3) dec_ref(rbx3);
            if (rdiobj && *reinterpret_cast<std::uint8_t*>(rdiobj + 0x28) == 3) {
                std::uintptr_t tmp = *reinterpret_cast<std::uintptr_t*>(rdiobj + 8);
                if (tmp) inc_ref(tmp);
                loc0_a = *reinterpret_cast<std::uintptr_t*>(rdiobj);
                loc0_b = tmp;
            }
        }

        rdi_reg = locM_a;

        // 0x4dea37d..0x4dea3ab - TLS check (only when rdi_reg != 0)
        if (rdi_reg) {
            std::uint32_t v129 = native::gameData<std::uint32_t>(0x129441AC);
            std::uint32_t idx = native::gameData<std::uint32_t>(0x128767C8);
            std::uintptr_t tlsbase = __readgsqword(0x58);
            std::uintptr_t slot = *reinterpret_cast<std::uintptr_t*>(tlsbase + static_cast<std::uintptr_t>(idx) * 8);
            std::uint32_t tlsval = *reinterpret_cast<std::uint32_t*>(slot + 4);
            if (static_cast<std::int32_t>(v129) > static_cast<std::int32_t>(tlsval)) {
                sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x129441AC));
                if (native::gameData<std::int32_t>(0x129441AC) == -1) {
                    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x1F59570));
                    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x129441AC));
                }
            }
        }

        // 0x4dea3ab.. - field_check & path selection
        bool take_pathA = false;
        if (rdi_reg && *reinterpret_cast<std::uint8_t*>(rdi_reg + 0x10) == 1) {
            take_pathA = true;
        }

        if (take_pathA) {
            // path A (0x4dea3b1..0x4dea77d)
            // 0x4dea3b1: [rbp+0x28] = incref(pr30_b); 0x4dea492: rbx = pr30_a
            // 0x4dea496: [rbp+0x40] = incref(locM_b); 0x4dea4b5: r14 = locM_a
            r15_reg = 0;
            if (pr30_b) { inc_ref(pr30_b); r15_reg = pr30_b; }
            rbx_reg = pr30_a;
            r12_reg = 0;
            if (locM_b) { inc_ref(locM_b); r12_reg = locM_b; }
            vec10_b = 0; vec10_e = 0; vec10_c = 0;
            std::uintptr_t alloc_rax = game_alloc_raw(0x20);
            rdi_reg = alloc_rax;
            // 0x4dea782: fallback result in rax is not used; rdi stays 0 (0x4dea4ee uses rdi)
            if (!alloc_rax) { sub_9bc830(0x20); }
            vec10_b = rdi_reg; vec10_e = rdi_reg; vec10_c = rdi_reg + 0x20;
            std::uint64_t slot48 = reinterpret_cast<std::uint64_t>(&vec10_b);
            (void)slot48;
            // 0x4dea50c: movups [rdi],xmm0
            *reinterpret_cast<std::uint64_t*>(rdi_reg) = 0;
            *reinterpret_cast<std::uint64_t*>(rdi_reg + 8) = 0;
            // 0x4dea50f: r15 = [rbp+0x28], incref, store pair at alloc+0
            if (r15_reg) inc_ref(r15_reg);
            *reinterpret_cast<std::uintptr_t*>(rdi_reg) = rbx_reg;
            *reinterpret_cast<std::uintptr_t*>(rdi_reg + 8) = r15_reg;
            // 0x4dea524: movups [rdi+0x10],xmm0
            *reinterpret_cast<std::uint64_t*>(rdi_reg + 0x10) = 0;
            *reinterpret_cast<std::uint64_t*>(rdi_reg + 0x18) = 0;
            // 0x4dea528: r12 = [rbp+0x40], incref, store (locM_a, r12) at alloc+0x10
            if (r12_reg) inc_ref(r12_reg);
            *reinterpret_cast<std::uintptr_t*>(rdi_reg + 0x10) = locM_a;
            *reinterpret_cast<std::uintptr_t*>(rdi_reg + 0x18) = r12_reg;
            vec10_e = rdi_reg + 0x20;
            slot48 = 0;
            sub_26e9d0(&slot48);

            *reinterpret_cast<std::uint64_t*>(rdx) = 0;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 8) = 0;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x10) = 0;
            std::uint64_t vecsize = vec_c - vec_b;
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
                    // 0x4dea792: fallback call, rbx (0) is what 0x4dea5b7 aligns
                    if (!raw) { sub_9bc830(need); }
                    std::uintptr_t aligned = (rbx_reg + 0x27) & ~static_cast<std::uintptr_t>(0x1F);
                    *reinterpret_cast<std::uintptr_t*>(aligned - 8) = rbx_reg;
                    dest = aligned;
                    rbx_reg = aligned;
                } else {
                    std::uintptr_t raw = game_alloc_raw(vecsize);
                    rbx_reg = raw;
                    // 0x4dea7a0: fallback call, then xor ebx,ebx at 0x4dea7a9
                    if (!raw) { sub_9bc830(vecsize); rbx_reg = 0; }
                    dest = rbx_reg;
                }
                *reinterpret_cast<std::uintptr_t*>(rdx) = dest;
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x10) = dest + vecsize;
                native::sub_eec6de0(reinterpret_cast<void*>(dest), reinterpret_cast<const void*>(vec_b), vecsize);
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 8) = dest + vecsize;
                // 0x4dea613: r15/r12 reload the same [rbp+0x28]/[rbp+0x40] copies
            }
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 0x20) = flag_byte;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x18) = loc28_handle;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x28) = vec10_b;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x30) = vec10_e;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x38) = vec10_c;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x40) = 0;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x48) = 0;
            if (loc0_b) {
                inc_ref(loc0_b);
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x40) = loc0_a;
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x48) = loc0_b;
            } else {
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x40) = loc0_a;
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdx) + 0x48) = 0;
            }
            // 0x4dea635-639: vec10 pair moved to output and [rbp+0x10] zeroed, so the
            // element loop at 0x4dea680 and free at 0x4dea704 are skipped (je 0x4dea709
            // at 0x4dea668, rdi = [rbp+0x10] = 0).
            // 0x4dea709: release r12 ([rbp+0x40] copy); 0x4dea73f: release r15 ([rbp+0x28] copy)
            if (r12_reg) dec_ref(r12_reg);
            if (r15_reg) dec_ref(r15_reg);
        } else {
            // path B (0x4dea3cb..0x4dea3d9): rdx = &vec at [rbp-0x40], whose
            // +0x18 qword is the handle from [rbp-0x28] and +0x20 dword is the
            // flag from [rbp-0x20]; sub_1751bf0 reads both (f18/f20).
            std::uint64_t vec_full[5] = { vec_b, vec_e, vec_c, loc28_handle,
                                          static_cast<std::uint64_t>(flag_byte) };
            sub_1751bf0_r8 arg2_tmp{};
            arg2_tmp.f0 = pr30_a;
            arg2_tmp.f8 = pr30_b;
            sub_1751bf0_r9 arg3_tmp{};
            arg3_tmp.f0 = loc0_a;
            arg3_tmp.f8 = loc0_b;
            sub_1751bf0(reinterpret_cast<sub_1751bf0_rcx*>(a1),
                        reinterpret_cast<sub_1751bf0_rdx*>(vec_full), &arg2_tmp, &arg3_tmp);
        }

        // 0x4dea3df..0x4dea447 (releases)
        if (loc0_b) dec_ref(loc0_b);
        if (locM_b) dec_ref(locM_b);
        if (pr30_b) dec_ref(pr30_b);
    }

    // 0x4dea172..0x4dea1ac (exit_cleanup)
    if (vec_b) {
        std::uint64_t sz = vec_c - vec_b;
        if (sz >= 0x1000) {
            std::uint64_t base = *reinterpret_cast<std::uint64_t*>(vec_b - 8);
            if ((vec_b - 8) - base >= 0x20) {
                using Fn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
                reinterpret_cast<Fn>(native::gameData<std::uintptr_t>(0xF9A8C78))(0,0,0,0,0);
            }
            sz += 0x27;
            native::sub_e935700(base, sz);
        } else {
            native::sub_e935700(vec_b, sz);
        }
    }

    return reinterpret_cast<std::uintptr_t>(a1);
}
} // namespace native::helpers