// LIFT 0xc26c9c0 size 0x98 1.26.62.01 sub_c26c9c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c26c9c0.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"


// Layout assertions for liftcheck (must be in the .cpp file for the checker to see them)
static_assert(offsetof(native::helpers::sub_c26c9c0_rcx, f20) == 0x20, "sub_0xc26c9c0 rcx+0x20 field");
static_assert(offsetof(native::helpers::sub_c26c9c0_rcx, f28) == 0x28, "sub_0xc26c9c0 rcx+0x28 field");
static_assert(offsetof(native::helpers::sub_c26c9c0_rcx, f30) == 0x30, "sub_0xc26c9c0 rcx+0x30 field");
static_assert(sizeof(native::helpers::sub_c26c9c0_rcx) >= 0x34, "sub_0xc26c9c0 rcx sizeof lower bound");

static_assert(offsetof(native::helpers::sub_c26c9c0_rax, f48) == 0x48, "sub_0xc26c9c0 rax+0x48 field");
static_assert(sizeof(native::helpers::sub_c26c9c0_rax) >= 0x50, "sub_0xc26c9c0 rax sizeof lower bound");

static_assert(offsetof(native::helpers::sub_c26c9c0_gd, f0) == 0x0, "sub_0xc26c9c0 gd+0x0 field");
static_assert(offsetof(native::helpers::sub_c26c9c0_gd, f20) == 0x20, "sub_0xc26c9c0 gd+0x20 field");
static_assert(sizeof(native::helpers::sub_c26c9c0_gd) >= 0x28, "sub_0xc26c9c0 gd sizeof lower bound");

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

void sub_c26c9c0(void* self) {
    // 0xc26c9c0..0xc26c9db: basic block 0
    // 0xc26c9c0  push rbp
    // 0xc26c9c1  sub rsp,0x70
    // 0xc26c9c5  lea rbp,[rsp+0x70]
    // 0xc26c9ca  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xc26c9d2  test byte ptr [0x12ADFA54],0x10   ; [data_12adfa54]
    // 0xc26c9d9  je short 0xC26CA52                 ; -> loc_c26ca52
    // -> if (*u8(&data_12adfa54) & 0x10) == 0 goto L_0xc26ca52
    if ((gameData<std::uint8_t>(0x12ADFA54) & 0x10) == 0) {
        return;
    }

    // 0xc26c9db..0xc26c9ed: basic block 1
    // 0xc26c9db  mov eax,[rcx+0x30]               ; R a0+0x30
    // 0xc26c9de  mov edx,eax
    // 0xc26c9e0  or edx,0x400000
    // 0xc26c9e6  mov [rcx+0x30],edx               ; W a0+0x30
    // 0xc26c9e9  cmp eax,edx
    // 0xc26c9eb  je short 0xC26CA52               ; -> loc_c26ca52
    // -> if flags == (flags | 0x400000) goto L_0xc26ca52
    auto* rcx_obj = static_cast<sub_c26c9c0_rcx*>(self);
    std::uint32_t flags = rcx_obj->f30;
    std::uint32_t flags_or = flags | 0x400000u;
    rcx_obj->f30 = flags_or;
    if (flags == flags_or) {
        return;
    }

    // 0xc26c9ed..0xc26ca24: basic block 2
    // 0xc26c9ed  mov rax,[rcx+0x20]               ; R a0+0x20
    // 0xc26c9f1  add rcx,0x28
    // 0xc26c9f5  mov edx,[rcx+8]                  ; re-read of original a0+0x30
    // 0xc26c9f8  mov [rbp-0x38],edx               ; dead spill (never read again)
    // 0xc26c9fb  mov rcx,[rcx]                    ; R original a0+0x28
    // 0xc26c9fe  mov [rbp-0x40],rcx               ; dead spill (never read again)
    // 0xc26ca02  lea rcx,[0xF478950]              ; [data_f478950] -> imageBase()+0xF478950
    // 0xc26ca09  mov [rbp-0x48],rcx               ; stack slot holding data_f478950
    // 0xc26ca0d  lea rcx,[rbp-0x48]
    // 0xc26ca11  mov [rbp-0x10],rcx               ; &stack slot
    // 0xc26ca15  mov rcx,[rax+0x48]               ; R *(a0+0x20)+0x48
    // 0xc26ca19  call 0xABD50                     ; -> sub_abd50
    // 0xc26ca1e  nop
    // 0xc26ca1f  test rax,rax
    // 0xc26ca22  je short 0xC26CA31               ; -> loc_c26ca31
    auto* rax_obj = reinterpret_cast<sub_c26c9c0_rax*>(rcx_obj->f20);
    std::uint32_t flags_again = rcx_obj->f30;      // 0xc26c9f5:R re-read of original a0+0x30
    void* f28 = rcx_obj->f28;                      // 0xc26c9fb:R original a0+0x28
    (void)flags_again;

    void* data_f478950 = reinterpret_cast<void*>(imageBase() + 0xF478950);

    // Stack-tail replica: at the indirect call the game passes rcx = &[rbp-0x48],
    // so memory reachable through rcx is [rbp-0x48]=D, [rbp-0x40]=f28,
    // [rbp-0x38]=f30 after OR, and the game's stack has additional slots
    // down to [rbp-0x10]=&slot. Replicate at least 0x40 bytes (8 pointers)
    // to cover what the target might read through rcx.
    struct alignas(void*) stack_tail {
        void* slot;             // +0x00 [rbp-0x48]: D
        void* f28;              // +0x08 [rbp-0x40]
        std::uint32_t f30;      // +0x10 [rbp-0x38]
        std::uint32_t pad14;    // +0x14
        void* pad18;            // +0x18 [rbp-0x30]
        void* pad20;            // +0x20 [rbp-0x28]
        void* pad28;            // +0x28 [rbp-0x20]
        void* pad30;            // +0x30 [rbp-0x18]
        void* slot_addr;        // +0x38 [rbp-0x10]: &slot
    } tail = {};
    tail.slot = data_f478950;
    tail.f28 = f28;
    tail.f30 = flags_or;
    tail.slot_addr = &tail.slot;

    void** data_slot = &tail.slot;   // [rbp-0x48]; &slot is [rbp-0x10]

    uintptr_t abd50_ret = sub_abd50(rax_obj->f48);

    // 0xc26ca24..0xc26ca31: basic block 3
    // 0xc26ca24  lea rdx,[rbp-0x48]
    // 0xc26ca28  mov rcx,rax
    // 0xc26ca2b  call 0x5F6920                    ; -> sub_5f6920
    // 0xc26ca30  nop
    if (abd50_ret != 0) {
        sub_5f6920(reinterpret_cast<void*>(abd50_ret), reinterpret_cast<void*>(data_slot));
    }

    // 0xc26ca31..0xc26ca52: basic blocks 4-5
    // 0xc26ca31  mov rcx,[rbp-0x10]
    // 0xc26ca35  test rcx,rcx
    // 0xc26ca38  je short 0xC26CA52               ; -> loc_c26ca52 (never taken: &stack slot != 0)
    // 0xc26ca3a  lea rax,[rbp-0x48]
    // 0xc26ca3e  cmp rcx,rax
    // 0xc26ca41  setne dl
    // 0xc26ca44  mov rax,[rcx]                    ; *&slot = D
    // 0xc26ca47  mov rax,[rax+0x20]               ; function pointer from game data
    // 0xc26ca4b  call qword ptr [0xF99FFA0]       ; guarded indirect veneer -> call rax with rcx=&slot, dl=0
    void* rcx_val = reinterpret_cast<void*>(data_slot);
    if (rcx_val == nullptr) {
        return;
    }
    std::uint8_t dl = static_cast<std::uint8_t>(rcx_val != reinterpret_cast<void*>(data_slot) ? 1 : 0);
    void* vptr = *reinterpret_cast<void**>(rcx_val);
    auto* gd = reinterpret_cast<sub_c26c9c0_gd*>(vptr);
    std::uintptr_t fn_addr = reinterpret_cast<std::uintptr_t>(gd->f20);

    // 0xc26ca52..0xc26ca58: basic block 6 (epilogue, ret)
    // 0xc26ca52  add rsp,0x70
    // 0xc26ca56  pop rbp
    // 0xc26ca57  ret
    reinterpret_cast<void (*)(void*, std::uint8_t)>(fn_addr)(rcx_val, dl);
}

} // namespace native::helpers
