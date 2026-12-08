// LIFT 0xbb3ccc0 size 0xd2 1.26.62.01 sub_bb3ccc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb3ccc0.h"
#include "client/features/render/native/helpers/sub_bc090b0.h"

namespace native::helpers {

// Layout assertions (mirrored from .h for liftcheck)
static_assert(offsetof(sub_bb3ccc0_rcx, f8) == 0x8, "sub_0xbb3ccc0 rcx+0x8 field");
static_assert(offsetof(sub_bb3ccc0_rcx, f10) == 0x10, "sub_0xbb3ccc0 rcx+0x10 field");
static_assert(offsetof(sub_bb3ccc0_rcx, f28) == 0x28, "sub_0xbb3ccc0 rcx+0x28 field");
static_assert(sizeof(sub_bb3ccc0_rcx) >= 0x30, "sub_0xbb3ccc0 rcx sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_rdx, f0) == 0x0, "sub_0xbb3ccc0 rdx+0x0 field");
static_assert(offsetof(sub_bb3ccc0_rdx, f10) == 0x10, "sub_0xbb3ccc0 rdx+0x10 field");
static_assert(sizeof(sub_bb3ccc0_rdx) >= 0x11, "sub_0xbb3ccc0 rdx sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_r8, f0) == 0x0, "sub_0xbb3ccc0 r8+0x0 field");
static_assert(sizeof(sub_bb3ccc0_r8) >= 0x8, "sub_0xbb3ccc0 r8 sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_rax, f0) == 0x0, "sub_0xbb3ccc0 rax+0x0 field");
static_assert(offsetof(sub_bb3ccc0_rax, f8) == 0x8, "sub_0xbb3ccc0 rax+0x8 field");
static_assert(sizeof(sub_bb3ccc0_rax) >= 0x10, "sub_0xbb3ccc0 rax sizeof lower bound");

static_assert(offsetof(sub_bb3ccc0_rsp, f20) == 0x20, "sub_0xbb3ccc0 rsp+0x20 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f28) == 0x28, "sub_0xbb3ccc0 rsp+0x28 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f30) == 0x30, "sub_0xbb3ccc0 rsp+0x30 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f38) == 0x38, "sub_0xbb3ccc0 rsp+0x38 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f40) == 0x40, "sub_0xbb3ccc0 rsp+0x40 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f48) == 0x48, "sub_0xbb3ccc0 rsp+0x48 field");
static_assert(offsetof(sub_bb3ccc0_rsp, f50) == 0x50, "sub_0xbb3ccc0 rsp+0x50 field");
static_assert(sizeof(sub_bb3ccc0_rsp) >= 0x58, "sub_0xbb3ccc0 rsp sizeof lower bound");

LIFT_FN(sub_bb3ccc0, "sub_bb3ccc0", 0xbb3ccc0, sub_bb3ccc0, nullptr);

#if 0
0xbb3ccf6  call 0xBC090B0
0xbb3cd8c  call 0xE951550
#endif

namespace boundary {
    native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");
} // namespace boundary

std::uintptr_t sub_bb3ccc0(sub_bb3ccc0_rcx* self, sub_bb3ccc0_rdx* a1, const sub_bb3ccc0_r8* a2, std::uint8_t a3) {
    // 0xbb3ccc0..0xbb3cd38: stack cookie and sub_bc090b0 call
    // 0xbb3cccc  mov rax,[0x1230A0C0]
    // 0xbb3ccd3  xor rax,rsp
    // 0xbb3ccd6  mov [rsp+0x50],rax
    // 0xbb3ccdb  lea rdx,[rcx+8]        ; rdx = &self->f8 (array header)
    // 0xbb3ccdf  mov rax,[r8]           ; rax = a2->f0
    // 0xbb3cce2  mov [rsp+0x20],rax     ; key.f0 = a2->f0
    // 0xbb3cce7  mov [rsp+0x28],r9b     ; key.f8 = a3
    // 0xbb3ccec  lea rcx,[rsp+0x30]     ; result = &stack[0x30]
    // 0xbb3ccf1  lea r8,[rsp+0x20]      ; r8 = &key
    // 0xbb3ccf6  call 0xBC090B0         ; sub_bc090b0(&result, &self->f8, &key)
    std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
    std::uintptr_t saved_guard = cookie ^ reinterpret_cast<std::uintptr_t>(&saved_guard);

    sub_bc090b0_r8 key;
    key.f0 = reinterpret_cast<std::uintptr_t>(a2->f0);
    key.f8 = a3;

    sub_bc090b0_rcx result;
    sub_bc090b0(&result, reinterpret_cast<sub_bc090b0_rdx*>(&self->f8), &key);

    // 0xbb3ccfb..0xbb3cd38: compare the call result against self
    // 0xbb3ccfb  mov rcx,[rsp+0x30]     ; rcx = result.f0
    // 0xbb3cd00  mov rax,[rsp+0x38]     ; rax = result.f8
    // 0xbb3cd05  mov rdx,[rsp+0x40]     ; rdx = result.f10
    // 0xbb3cd0a  xor rdx,rcx
    // 0xbb3cd0d  mov r8,[rsp+0x48]      ; r8 = result.f18
    // 0xbb3cd12  xor r8,rax
    // 0xbb3cd15  or r8,rdx
    // 0xbb3cd18  mov rdx,[rdi+0x28]     ; rdx = self->f28
    // 0xbb3cd1c  cmove rax,rdx          ; if (or == 0) rax = self->f28
    // 0xbb3cd20  sete r8b               ; r8b = (or == 0)
    // 0xbb3cd24  cmp rcx,[rdi+0x10]     ; result.f0 == self->f10
    // 0xbb3cd28  sete cl
    // 0xbb3cd2b  or cl,r8b
    // 0xbb3cd2e  cmp rax,rdx            ; selected == self->f28
    // 0xbb3cd31  sete dl
    // 0xbb3cd34  test cl,dl
    // 0xbb3cd36  je short 0xBB3CD3C     ; if !(cl && dl) -> copy path
    void* res_f0 = reinterpret_cast<void*>(result.f0);
    void* res_f8 = reinterpret_cast<void*>(result.f8);
    void* res_f10 = reinterpret_cast<void*>(result.f10);
    void* res_f18 = reinterpret_cast<void*>(result.f18);

    std::uintptr_t diff_a = reinterpret_cast<std::uintptr_t>(res_f10) ^ reinterpret_cast<std::uintptr_t>(res_f0);
    std::uintptr_t diff_b = reinterpret_cast<std::uintptr_t>(res_f18) ^ reinterpret_cast<std::uintptr_t>(res_f8);
    std::uintptr_t diff_or = diff_b | diff_a;

    void* self_f28 = self->f28;
    void* selected = (diff_or == 0) ? self_f28 : res_f8;

    bool match_f0 = (res_f0 == self->f10) || (diff_or == 0);
    bool match_sel = (selected == self_f28);

    if (match_f0 && match_sel) {
        // 0xbb3cd38..0xbb3cd3c: no copy, flag stays false
        // 0xbb3cd38  xor eax,eax
        // 0xbb3cd3a  jmp short 0xBB3CD63
        a1->f10 = 0;

        // 0xbb3cd63..0xbb3cd83: flag write, cookie check, return a1
        // 0xbb3cd66  mov rax,[rsp+0x50]
        // 0xbb3cd6b  xor rax,rsp
        // 0xbb3cd6e  mov rcx,[0x1230A0C0]
        // 0xbb3cd75  cmp rcx,rax
        // 0xbb3cd78  jne short 0xBB3CD84
        if (native::gameData<std::uintptr_t>(0x1230A0C0) != (saved_guard ^ reinterpret_cast<std::uintptr_t>(&saved_guard))) {
            // 0xbb3cd84  mov rcx,[rsp+0x50]
            // 0xbb3cd89  xor rcx,rsp
            // 0xbb3cd8c  call 0xE951550     ; stack check failure
            boundary::sub_e951550(reinterpret_cast<std::uintptr_t>(&saved_guard));
        }
        // 0xbb3cd7a  mov rax,rsi
        // 0xbb3cd7d  add rsp,0x58
        // 0xbb3cd81  pop rdi
        // 0xbb3cd82  pop rsi
        // 0xbb3cd83  ret
        return reinterpret_cast<std::uintptr_t>(a1);
    }

    // 0xbb3cd3c..0xbb3cd63: copy the selected object and its refcount
    // 0xbb3cd3c  xorps xmm0,xmm0
    // 0xbb3cd3f  movups [rsi],xmm0      ; zero 16 bytes at a1
    // 0xbb3cd42  mov rcx,[rax+8]        ; rcx = selected->f8
    // 0xbb3cd46  test rcx,rcx
    // 0xbb3cd49  je short 0xBB3CD55     ; no refcount when null
    // 0xbb3cd4b  lock inc dword ptr [rcx+8]
    // 0xbb3cd4f  mov rcx,[rax+8]
    // 0xbb3cd53  jmp short 0xBB3CD57
    // 0xbb3cd55  xor ecx,ecx
    // 0xbb3cd57  mov rax,[rax]          ; rax = selected->f0
    // 0xbb3cd5a  mov [rsi],rax
    // 0xbb3cd5d  mov [rsi+8],rcx
    // 0xbb3cd61  mov al,1
    a1->f0[0] = 0;
    a1->f0[1] = 0;

    sub_bb3ccc0_rax* selected_obj = reinterpret_cast<sub_bb3ccc0_rax*>(selected);
    void* ref_ptr = selected_obj->f8;
    void* ref_out = nullptr;
    if (ref_ptr != nullptr) {
        _InterlockedIncrement(reinterpret_cast<long*>(static_cast<char*>(ref_ptr) + 8));
        ref_out = selected_obj->f8;
    }

    a1->f0[0] = reinterpret_cast<std::uint64_t>(selected_obj->f0);
    a1->f0[1] = reinterpret_cast<std::uint64_t>(ref_out);

    // 0xbb3cd63..0xbb3cd83: flag write, cookie check, return a1
    // 0xbb3cd63  mov [rsi+0x10],al
    // 0xbb3cd66  mov rax,[rsp+0x50]
    // 0xbb3cd6b  xor rax,rsp
    // 0xbb3cd6e  mov rcx,[0x1230A0C0]
    // 0xbb3cd75  cmp rcx,rax
    // 0xbb3cd78  jne short 0xBB3CD84
    a1->f10 = 1;

    if (native::gameData<std::uintptr_t>(0x1230A0C0) != (saved_guard ^ reinterpret_cast<std::uintptr_t>(&saved_guard))) {
        // 0xbb3cd84  mov rcx,[rsp+0x50]
        // 0xbb3cd89  xor rcx,rsp
        // 0xbb3cd8c  call 0xE951550     ; stack check failure
        boundary::sub_e951550(reinterpret_cast<std::uintptr_t>(&saved_guard));
    }
    // 0xbb3cd7a  mov rax,rsi
    // 0xbb3cd7d  add rsp,0x58
    // 0xbb3cd81  pop rdi
    // 0xbb3cd82  pop rsi
    // 0xbb3cd83  ret
    return reinterpret_cast<std::uintptr_t>(a1);
}

} // namespace native::helpers
