// LIFT 0xc26c9c0 size 0x98 1.26.62.01 sub_c26c9c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c26c9c0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"

#include <cstdint>
#include <cstddef>

// Layout assertions for liftcheck (must be in the .cpp file for the checker to see them)
static_assert(offsetof(native::helpers::sub_c26c9c0_rcx, f0) == 0x0, "sub_0xc26c9c0 rcx+0x0 field");
static_assert(offsetof(native::helpers::sub_c26c9c0_rcx, f8) == 0x8, "sub_0xc26c9c0 rcx+0x8 field");
static_assert(offsetof(native::helpers::sub_c26c9c0_rcx, f20) == 0x20, "sub_0xc26c9c0 rcx+0x20 field");
static_assert(offsetof(native::helpers::sub_c26c9c0_rcx, f30) == 0x30, "sub_0xc26c9c0 rcx+0x30 field");
static_assert(sizeof(native::helpers::sub_c26c9c0_rcx) >= 0x34, "sub_0xc26c9c0 rcx sizeof lower bound");

static_assert(offsetof(native::helpers::sub_c26c9c0_rax, f0) == 0x0, "sub_0xc26c9c0 rax+0x0 field");
static_assert(offsetof(native::helpers::sub_c26c9c0_rax, f20) == 0x20, "sub_0xc26c9c0 rax+0x20 field");
static_assert(offsetof(native::helpers::sub_c26c9c0_rax, f48) == 0x48, "sub_0xc26c9c0 rax+0x48 field");
static_assert(sizeof(native::helpers::sub_c26c9c0_rax) >= 0x50, "sub_0xc26c9c0 rax sizeof lower bound");

static_assert(offsetof(native::helpers::sub_c26c9c0_rsp, f70) == 0x70, "sub_0xc26c9c0 rsp+0x70 field");
static_assert(sizeof(native::helpers::sub_c26c9c0_rsp) >= 0x71, "sub_0xc26c9c0 rsp sizeof lower bound");

namespace native::helpers {

LIFT_FN(sub_c26c9c0, "sub_c26c9c0", 0xc26c9c0, sub_c26c9c0, nullptr);

// Verbatim call instructions from the disassembly of [0xc26c9c0, 0xc26ca58) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc26ca19  call 0xABD50
0xc26ca2b  call 0x5F6920
0xc26ca4b  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xc26c9c0, 0xc26ca58) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c26c9c0(void* self) {
    // 0xc26c9c0..0xc26c9db: basic block 0
    // 0xc26c9c0  push rbp
    // 0xc26c9c1  sub rsp,0x70
    // 0xc26c9c5  lea rbp,[rsp+0x70]
    // 0xc26c9ca  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xc26c9d2  test byte ptr [0x12ADFA54],0x10
    // 0xc26c9d9  je short 0xC26CA52
    // -> if (*u8(&data_12adfa54) & 0x10) == 0 goto L_0xc26ca52
    // -> if (*u8(&data_12adfa54) & 0x10) != 0 goto L_0xc26c9db
    L_0xc26c9c0:;
    if ((gameData<std::uint8_t>(0x12ADFA54) & 0x10) == 0) {
        return 0;
    }

    // 0xc26c9db..0xc26c9ed: basic block 1
    // 0xc26c9db  mov eax,[rcx+0x30]
    // 0xc26c9de  mov edx,eax
    // 0xc26c9e0  or edx,0x400000
    // 0xc26c9e6  mov [rcx+0x30],edx
    // 0xc26c9e9  cmp eax,edx
    // 0xc26c9eb  je short 0xC26CA52
    // -> if original flags == (flags | 0x400000) goto L_0xc26ca52
    // -> if original flags != (flags | 0x400000) goto L_0xc26c9ed
    L_0xc26c9db:;
    auto* rcx_obj = static_cast<sub_c26c9c0_rcx*>(self);
    std::uint32_t original_flags = rcx_obj->f30;
    std::uint32_t new_flags = original_flags | 0x400000;
    rcx_obj->f30 = new_flags;
    if (original_flags == new_flags) {
        return 0;
    }

    // 0xc26c9ed..0xc26ca24: basic block 2
    // 0xc26c9ed  mov rax,[rcx+0x20]
    // 0xc26c9f1  add rcx,0x28
    // 0xc26c9f5  mov edx,[rcx+8]
    // 0xc26c9f8  mov [rbp-0x38],edx
    // 0xc26c9fb  mov rcx,[rcx]
    // 0xc26c9fe  mov [rbp-0x40],rcx
    // 0xc26ca02  lea rcx,[0xF478950]
    // 0xc26ca09  mov [rbp-0x48],rcx
    // 0xc26ca0d  lea rcx,[rbp-0x48]
    // 0xc26ca11  mov [rbp-0x10],rcx
    // 0xc26ca15  mov rcx,[rax+0x48]
    // 0xc26ca19  call 0xABD50
    // 0xc26ca1e  nop
    // 0xc26ca1f  test rax,rax
    // 0xc26ca22  je short 0xC26CA31
    // -> if ret@c26ca19 == 0 goto L_0xc26ca31
    // -> if ret@c26ca19 != 0 goto L_0xc26ca24
    L_0xc26c9ed:;
    auto* rax_obj = reinterpret_cast<sub_c26c9c0_rax*>(rcx_obj->f20);

    // Stack frame locals (rbp-relative)
    std::uint32_t saved_f8 = rcx_obj->f8;           // [rbp-0x38]
    void* saved_f0 = rcx_obj->f0;                   // [rbp-0x40]
    void* data_f478950 = reinterpret_cast<void*>(imageBase() + 0xF478950); // [rbp-0x48]
    void** addr_of_data_f478950 = &data_f478950;    // [rbp-0x10]

    // Call sub_abd50 with rax_obj->f48
    uintptr_t abd50_result = sub_abd50(reinterpret_cast<void*>(rax_obj->f48));

    if (abd50_result == 0) {
        goto L_0xc26ca31;
    }

    // 0xc26ca24..0xc26ca31: basic block 3
    // 0xc26ca24  lea rdx,[rbp-0x48]
    // 0xc26ca28  mov rcx,rax
    // 0xc26ca2b  call 0x5F6920
    // 0xc26ca30  nop
    // -> if fallthrough goto L_0xc26ca31
    L_0xc26ca24:;
    sub_5f6920(reinterpret_cast<void*>(abd50_result), addr_of_data_f478950);

    // 0xc26ca31..0xc26ca3a: basic block 4
    // 0xc26ca31  mov rcx,[rbp-0x10]
    // 0xc26ca35  test rcx,rcx
    // 0xc26ca38  je short 0xC26CA52
    // -> if addr_of_data_f478950 == 0 goto L_0xc26ca52
    // -> if addr_of_data_f478950 != 0 goto L_0xc26ca3a
    L_0xc26ca31:;
    void* rcx_val = addr_of_data_f478950;
    if (rcx_val == nullptr) {
        return 0;
    }

    // 0xc26ca3a..0xc26ca52: basic block 5
    // 0xc26ca3a  lea rax,[rbp-0x48]
    // 0xc26ca3e  cmp rcx,rax
    // 0xc26ca41  setne dl
    // 0xc26ca44  mov rax,[rcx]
    // 0xc26ca47  mov rax,[rax+0x20]
    // 0xc26ca4b  call qword ptr [0xF99FFA0]
    // 0xc26ca51  nop
    // -> if fallthrough goto L_0xc26ca52
    L_0xc26ca3a:;
    {
        void* rax_lea = &data_f478950;  // lea rax, [rbp-0x48]
        std::uint8_t dl = (rcx_val != rax_lea) ? 1 : 0;  // setne dl

        // rcx_val is &data_f478950, so [rcx_val] reads data_f478950 (which is imageBase()+0xF478950)
        void* vptr = *reinterpret_cast<void**>(rcx_val);  // mov rax, [rcx]
        using FnType = void (*)(void*, std::uint8_t);
        FnType fn = *reinterpret_cast<FnType*>(reinterpret_cast<std::uintptr_t>(vptr) + 0x20);  // mov rax, [rax+0x20]

        // call qword ptr [0xF99FFA0] - this is the guarded indirect call veneer for sub_eea6040
        // The veneer calls the function pointer in rax with rcx and dl
        // We call the boundary function directly
        fn(rcx_val, dl);
    }

    // 0xc26ca52..0xc26ca58: basic block 6
    // 0xc26ca52  add rsp,0x70
    // 0xc26ca56  pop rbp
    // 0xc26ca57  ret
    // -> (fall-through / ret / end)
    L_0xc26ca52:;
    return 0;
}

} // namespace native::helpers