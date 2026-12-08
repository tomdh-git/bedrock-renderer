// LIFT 0xbb682b0 size 0x39f 1.26.62.01 sub_bb682b0
#include <intrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb682b0.h"


namespace native::helpers {

static_assert(offsetof(sub_bb682b0_rcx, f0) == 0x0, "layout rcx+0x0");
static_assert(offsetof(sub_bb682b0_rcx, f8) == 0x8, "layout rcx+0x8");
static_assert(offsetof(sub_bb682b0_rcx, fc) == 0xc, "layout rcx+0xc");
static_assert(offsetof(sub_bb682b0_rcx, f10) == 0x10, "layout rcx+0x10");
static_assert(offsetof(sub_bb682b0_rcx, f18) == 0x18, "layout rcx+0x18");
static_assert(offsetof(sub_bb682b0_rcx, f22) == 0x22, "layout rcx+0x22");
static_assert(offsetof(sub_bb682b0_rcx, f28) == 0x28, "layout rcx+0x28");

LIFT_FN(sub_bb682b0, "sub_bb682b0", 0xbb682b0, sub_bb682b0, nullptr);

// Verbatim call instructions from the disassembly of [0xbb682b0, 0xbb6864f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbb68377  call 0xBCE0600
0xbb68429  call 0xE935700
0xbb6844a  call 0xE938CB0
0xbb6847a  call 0x76A6F0
0xbb6848e  call 0x79580
0xbb6849b  call 0xE935740
0xbb684a7  call 0xE938D70
0xbb684c4  call 0xE938CB0
0xbb684f4  call 0x76A6F0
0xbb68508  call 0x79580
0xbb68515  call 0xE935740
0xbb68521  call 0xE938D70
0xbb68544  call qword ptr [0xF9A8C78]
0xbb68551  call 0xE938CB0
0xbb68571  call 0x79580
0xbb68639  call 0x73150
0xbb68645  call 0xE938D70
#endif

namespace boundary {

void sub_73150(void* a1);
void sub_76a6f0(uintptr_t a0, const char* a1);
void sub_79580(uintptr_t a0, const char* a1);
void sub_e938cb0(uintptr_t a0);
void sub_e938d70(uintptr_t a0);
void sub_e935740(uintptr_t a0);

} // namespace boundary

void* sub_e935700(void* a0);

// sub_bce0600 (0xbce0600): not in docs/data/native_functions.tsv and not in
// docs/data/native_boundary.tsv (only a boundary candidate). Forward-declared so the
// lifted body can call it. Args: RCX=&st.f0 ([rbp-0x30]), RDX=incoming RDX (a2),
// R8=[rbp+0x60] (stack input 6), R9=[rbp+0x68] (stack input 7).
void sub_bce0600(void* a0, void* a1, void* a2, void* a3);

uintptr_t sub_bb682b0(void* self, uintptr_t a2, void* a3, void* a4, uintptr_t a5, uintptr_t a6, uintptr_t a7, uintptr_t a8) {
    sub_bb682b0_rbp st{};                          // rbp frame
    sub_bb682b0_rcx* rsi_obj = static_cast<sub_bb682b0_rcx*>(self);
    std::uint64_t rdx_reg = a2;                    // live-in RDX
    std::uint64_t r8_reg = reinterpret_cast<std::uint64_t>(a3);   // live-in R8
    std::uint64_t r9_reg = reinterpret_cast<std::uint64_t>(a4);   // live-in R9
    // rbp = rsp_entry - 0x38 (4 pushes + sub rsp,0x98; lea rbp,[rsp+0x80]), so
    // [rbp+0x60] = rsp_entry + 0x28 (stack input 6), [rbp+0x68] = rsp_entry + 0x30 (input 7),
    // [rbp+0x70] = rsp_entry + 0x38 (input 8). These arrive as parameters a6, a7, a8.
    st.f60 = a6;                                      // [rbp+0x60] = stack input 6
    st.f68 = a7;                                      // [rbp+0x68] = stack input 7
    st.f70 = reinterpret_cast<void*>(a8);            // [rbp+0x70] = stack input 8
    std::uint64_t rax_reg = 0;
    std::uint64_t rcx_reg = 0;
    std::uint64_t fnv_index = 0;                   // block-local r9 for FNV loop
    std::uint64_t fnv_prime = 0;
    std::uint64_t fnv_rdx = 0;
    char* fnv_ptr = nullptr;
    char fnv_buf[0x18];                            // [rbp-0x18] scratch buffer
    std::uint64_t local_rbp_m28 = 0;               // [rbp-0x28] zero-initialized local
    std::uint64_t local_rbp_m20 = 0;               // [rbp-0x20] zero-initialized local

    // ---- block 0: 0xbb682b0..0xbb682fe ----
    st.f10 = 0xFFFFFFFFFFFFFFFFui64;
    st.ff = static_cast<std::uint8_t>(*reinterpret_cast<const std::uint8_t*>(r9_reg + 0x9a8));
    {
        std::uint32_t tls_index = gameData<std::uint32_t>(0x128767c8);
        void** tls_base = reinterpret_cast<void**>(__readgsqword(0x58));
        void* tls_slot = tls_base[tls_index];
        std::int32_t cmp_val = *reinterpret_cast<std::int32_t*>(static_cast<char*>(tls_slot) + 4);
        if ((std::int32_t)gameData<std::uint32_t>(0x12ade7c8) > cmp_val) goto L_0xbb6843d;
    }
    goto L_0xbb682fe;

    // ---- block 1: 0xbb682fe..0xbb68323 ----
L_0xbb682fe:;
    {
        std::uint32_t tls_index = gameData<std::uint32_t>(0x128767c8);
        void** tls_base = reinterpret_cast<void**>(__readgsqword(0x58));
        void* tls_slot = tls_base[tls_index];
        std::int32_t cmp_val = *reinterpret_cast<std::int32_t*>(static_cast<char*>(tls_slot) + 4);
        if ((std::int32_t)gameData<std::uint32_t>(0x12ade828) > cmp_val) goto L_0xbb684b7;
    }
    goto L_0xbb68323;

    // ---- block 2: 0xbb68323..0xbb68389 ----
L_0xbb68323:;
    {
        std::uint64_t saved_r8 = r8_reg;
        std::uint64_t saved_rdx = rdx_reg;
        std::uint64_t rax_val = st.f60;
        std::uint64_t* rcx_arg = &st.f0;            // [rbp-0x30]
        // Call site: RCX=&[rbp-0x30], RDX=saved incoming RDX (a2), R8=[rbp+0x60] (input 6),
        // R9=[rbp+0x68] (input 7)
        sub_bce0600(rcx_arg, reinterpret_cast<void*>(saved_rdx),
                    reinterpret_cast<void*>(rax_val),
                    reinterpret_cast<void*>(st.f68));
        rcx_reg = st.f0;                            // [rbp-0x30] reloaded
        rax_reg = local_rbp_m28;                    // [rbp-0x28] (zero-initialized local)
        if (rcx_reg == rax_reg) goto L_0xbb683f4;
        goto L_0xbb68389;
    }

    // ---- block 3: 0xbb68389..0xbb68390 ----
L_0xbb68389:;
    rdx_reg = rcx_reg;
    goto L_0xbb68390;

    // ---- block 4: 0xbb68390..0xbb68396 ----
L_0xbb68390:;
    if (*reinterpret_cast<std::uint64_t*>(rdx_reg) == 0) goto L_0xbb683f4;
    goto L_0xbb68396;

    // ---- block 5: 0xbb68396..0xbb6839f ----
L_0xbb68396:;
    rdx_reg += 8;
    if (rdx_reg != rax_reg) goto L_0xbb68390;
    goto L_0xbb6839f;

    // ---- block 6: 0xbb6839f..0xbb683c4 ----
L_0xbb6839f:;
    {
        std::uint32_t tls_index = gameData<std::uint32_t>(0x128767c8);
        void** tls_base = reinterpret_cast<void**>(__readgsqword(0x58));
        void* tls_slot = tls_base[tls_index];
        std::int32_t cmp_val = *reinterpret_cast<std::int32_t*>(static_cast<char*>(tls_slot) + 4);
        if ((std::int32_t)gameData<std::uint32_t>(0x12ade838) > cmp_val) goto L_0xbb6854a;
    }
    goto L_0xbb683c4;

    // ---- block 7: 0xbb683c4..0xbb683f4 ----
L_0xbb683c4:;
    {
        rax_reg = gameData<std::uint64_t>(0x12ade830);
        rcx_reg = st.f0;
        rdx_reg = *reinterpret_cast<std::uint64_t*>(rcx_reg);
        rsi_obj->f0 = rax_reg;
        *reinterpret_cast<std::uint16_t*>(&rsi_obj->f8) = 0x555ui16;
        rsi_obj->fc = 0;
        rsi_obj->f10 = 0;
        rsi_obj->f18 = static_cast<std::uint8_t>(rdx_reg);
        rsi_obj->f22 = 0;
        rsi_obj->f28 = 1;
        goto L_0xbb683fd;
    }

    // ---- block 8: 0xbb683f4..0xbb683fd ----
L_0xbb683f4:;
    rsi_obj->f28 = 0;
    if (rcx_reg == 0) goto L_0xbb6842e;
    goto L_0xbb683fd;

    // ---- block 9: 0xbb683fd..0xbb6840d ----
L_0xbb683fd:;
    {
        rdx_reg = local_rbp_m20;                    // [rbp-0x20] zero-initialized local
        rdx_reg -= rcx_reg;
        if (rdx_reg < 0x1000ui64) goto L_0xbb68429;
        goto L_0xbb6840d;
    }

    // ---- block 10: 0xbb6840d..0xbb68422 ----
L_0xbb6840d:;
    {
        rax_reg = *reinterpret_cast<std::uint64_t*>(rcx_reg - 8);
        rcx_reg += 0xFFFFFFFFFFFFFFF8ui64;
        rcx_reg -= rax_reg;
        if (rcx_reg >= 0x20ui64) goto L_0xbb68531;
        goto L_0xbb68422;
    }

    // ---- block 11: 0xbb68422..0xbb68429 ----
L_0xbb68422:;
    rdx_reg += 0x27ui64;
    rcx_reg = rax_reg;
    goto L_0xbb68429;

    // ---- block 12: 0xbb68429..0xbb6842e ----
L_0xbb68429:;
    sub_e935700(reinterpret_cast<void*>(rcx_reg));
    goto L_0xbb6842e;

    // ---- block 13: 0xbb6842e..0xbb6843d ----
L_0xbb6842e:;
    return reinterpret_cast<uintptr_t>(rsi_obj);

    // ---- block 14: 0xbb6843d..0xbb68462 ----
L_0xbb6843d:;
    {
        std::uint64_t rdi_save = rdx_reg;
        std::uint64_t rbx_save = r8_reg;
        boundary::sub_e938cb0(reinterpret_cast<uintptr_t>(&gameData<std::uint32_t>(0x12ade7c8)));
        r8_reg = rbx_save;
        rdx_reg = rdi_save;
        if (gameData<std::uint32_t>(0x12ade7c8) != 0xFFFFFFFFui32) goto L_0xbb682fe;
        goto L_0xbb68462;
    }

    // ---- block 15: 0xbb68462..0xbb684b7 ----
L_0xbb68462:;
    {
        gameData<std::uint32_t>(0x12ade770) = 0;
        boundary::sub_76a6f0(reinterpret_cast<uintptr_t>(&gameData<std::uint32_t>(0x12ade778)),
                             reinterpret_cast<const char*>(imageBase() + 0xF5BE057));
        boundary::sub_79580(reinterpret_cast<uintptr_t>(&gameData<std::uint32_t>(0x12ade7a8)),
                            reinterpret_cast<const char*>(imageBase() + 0xF51B4B8));
        boundary::sub_e935740(imageBase() + 0xBB68750);
        boundary::sub_e938d70(reinterpret_cast<uintptr_t>(&gameData<std::uint32_t>(0x12ade7c8)));
        goto L_0xbb682fe;
    }

    // ---- block 16: 0xbb684b7..0xbb684dc ----
L_0xbb684b7:;
    {
        std::uint64_t rdi_save = rdx_reg;
        std::uint64_t rbx_save = r8_reg;
        boundary::sub_e938cb0(reinterpret_cast<uintptr_t>(&gameData<std::uint32_t>(0x12ade828)));
        r8_reg = rbx_save;
        rdx_reg = rdi_save;
        if (gameData<std::uint32_t>(0x12ade828) != 0xFFFFFFFFui32) goto L_0xbb68323;
        goto L_0xbb684dc;
    }

    // ---- block 17: 0xbb684dc..0xbb68531 ----
L_0xbb684dc:;
    {
        gameData<std::uint32_t>(0x12ade7d0) = 0;
        boundary::sub_76a6f0(reinterpret_cast<uintptr_t>(&gameData<std::uint32_t>(0x12ade7d8)),
                             reinterpret_cast<const char*>(imageBase() + 0xF52CF20));
        boundary::sub_79580(reinterpret_cast<uintptr_t>(&gameData<std::uint32_t>(0x12ade808)),
                            reinterpret_cast<const char*>(imageBase() + 0xF51B4B8));
        boundary::sub_e935740(imageBase() + 0xBB68840);
        boundary::sub_e938d70(reinterpret_cast<uintptr_t>(&gameData<std::uint32_t>(0x12ade828)));
        goto L_0xbb68323;
    }

    // ---- block 18: 0xbb68531..0xbb6854a ----
L_0xbb68531:;
    {
        std::uintptr_t fn = gameData<std::uintptr_t>(0xF9A8C78);
        reinterpret_cast<uintptr_t(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(fn)(0, 0, 0, 0);
        goto L_0xbb6854a;
    }

    // ---- block 19: 0xbb6854a..0xbb68563 ----
L_0xbb6854a:;
    {
        boundary::sub_e938cb0(reinterpret_cast<uintptr_t>(&gameData<std::uint32_t>(0x12ade838)));
        if (gameData<std::uint32_t>(0x12ade838) != 0xFFFFFFFFui32) goto L_0xbb683c4;
        goto L_0xbb68563;
    }

    // ---- block 20: 0xbb68563..0xbb68582 ----
L_0xbb68563:;
    {
        char* rdi = fnv_buf;                        // [rbp-0x18]
        boundary::sub_79580(reinterpret_cast<uintptr_t>(rdi),
                            reinterpret_cast<const char*>(imageBase() + 0xF55CDFE));
        r8_reg = reinterpret_cast<std::uint64_t>(&st.ff);  // [rbp-8] = &st.ff
        fnv_ptr = fnv_buf;                          // hash input buffer
        if (st.f0 < 0x10ui64) goto L_0xbb68586;     // [rbp] vs 0x10
        rdi = reinterpret_cast<char*>(&st.fe);      // rdi = [rbp-0x18] = &st.fe
        goto L_0xbb68586;
    }

    // ---- block 21: 0xbb68582..0xbb68586 ----
L_0xbb68582:;
    goto L_0xbb68586;

    // ---- block 22: 0xbb68586..0xbb6858b ----
L_0xbb68586:;
    if (r8_reg == 0) goto L_0xbb685b0;
    goto L_0xbb6858b;

    // ---- block 23: 0xbb6858b..0xbb685a1 ----
L_0xbb6858b:;
    {
        std::uint32_t eax = static_cast<std::uint32_t>(r8_reg);
        eax &= 3ui32;
        fnv_prime = 0x100000001B3ui64;
        if (r8_reg >= 4ui64) goto L_0xbb685bc;
        goto L_0xbb685a1;
    }

    // ---- block 24: 0xbb685a1..0xbb685b0 ----
L_0xbb685a1:;
    {
        fnv_rdx = 0xCBF29CE484222325ui64;
        fnv_index = 0;
        goto L_0xbb6860e;
    }

    // ---- block 25: 0xbb685b0..0xbb685bc ----
L_0xbb685b0:;
    {
        fnv_rdx = 0xCBF29CE484222325ui64;
        goto L_0xbb6862e;
    }

    // ---- block 26: 0xbb685bc..0xbb685cd ----
L_0xbb685bc:;
    {
        r8_reg &= 0xFFFFFFFFFFFFFFFCui64;
        fnv_rdx = 0xCBF29CE484222325ui64;
        fnv_index = 0;
        goto L_0xbb685cd;
    }

    // ---- block 27: 0xbb685cd..0xbb68609 ----
L_0xbb685cd:;
    {
        while (fnv_index < r8_reg) {
            std::uint64_t r10 = static_cast<std::uint8_t>(fnv_ptr[fnv_index]);
            r10 ^= fnv_rdx;
            r10 *= fnv_prime;
            std::uint64_t edx = static_cast<std::uint8_t>(fnv_ptr[fnv_index + 1]);
            edx ^= r10;
            edx *= fnv_prime;
            r10 = static_cast<std::uint8_t>(fnv_ptr[fnv_index + 2]);
            r10 ^= edx;
            r10 *= fnv_prime;
            edx = static_cast<std::uint8_t>(fnv_ptr[fnv_index + 3]);
            edx ^= r10;
            edx *= fnv_prime;
            fnv_index += 4;
            fnv_rdx = edx;
        }
        goto L_0xbb68609;
    }

    // ---- block 28: 0xbb68609..0xbb6860e ----
L_0xbb68609:;
    if (rax_reg == 0) goto L_0xbb6862e;
    goto L_0xbb6860e;

    // ---- block 29: 0xbb6860e..0xbb68617 ----
L_0xbb6860e:;
    {
        fnv_ptr += fnv_index;
        std::uint64_t r8_local = 0;
        fnv_index = fnv_rdx;
        (void)r8_local;
        goto L_0xbb68617;
    }

    // ---- block 30: 0xbb68617..0xbb6862e ----
L_0xbb68617:;
    {
        std::uint64_t r8_local = 0;
        while (rax_reg != r8_local) {
            std::uint64_t edx = static_cast<std::uint8_t>(fnv_ptr[r8_local]);
            edx ^= fnv_index;
            edx *= fnv_prime;
            r8_local += 1;
            fnv_index = edx;
        }
        goto L_0xbb6862e;
    }

    // ---- block 31: 0xbb6862e..0xbb6864f ----
L_0xbb6862e:;
    {
        gameData<std::uint64_t>(0x12ade830) = fnv_rdx;
        boundary::sub_73150(reinterpret_cast<char*>(&st) - 0x18);  // [rbp-0x18]
        boundary::sub_e938d70(reinterpret_cast<uintptr_t>(&gameData<std::uint32_t>(0x12ade838)));
        goto L_0xbb683c4;
    }

    return 0;
}

} // namespace native::helpers
