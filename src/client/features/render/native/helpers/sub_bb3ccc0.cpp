// LIFT 0xbb3ccc0 size 0xd2 1.26.62.01 sub_bb3ccc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb3ccc0.h"
#include "client/features/render/native/helpers/sub_bc090b0.h"


namespace native::helpers {

// Layout assertions (mirrored from .h for liftcheck)
static_assert(offsetof(sub_bb3ccc0_rcx, f8) == 0x8, "sub_0xbb3ccc0 rcx+0x8 field");
static_assert(offsetof(sub_bb3ccc0_rcx, f18) == 0x18, "sub_0xbb3ccc0 rcx+0x18 field");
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
    // 0xbb3ccc0..0xbb3cd38: basic block 0
    // 0xbb3ccc0  push rsi
    // 0xbb3ccc1  push rdi
    // 0xbb3ccc2  sub rsp,0x58
    // 0xbb3ccc6  mov rsi,rdx           ; rsi = a1
    // 0xbb3ccc9  mov rdi,rcx           ; rdi = self
    // 0xbb3cccc  mov rax,[0x1230A0C0]  ; load stack cookie
    // 0xbb3ccd3  xor rax,rsp
    // 0xbb3ccd6  mov [rsp+0x50],rax    ; save cookie ^ rsp
    // 0xbb3ccdb  lea rdx,[rcx+8]       ; rdx = &self->f8
    // 0xbb3ccdf  mov rax,[r8]          ; rax = a2->f0
    // 0xbb3cce2  mov [rsp+0x20],rax    ; stack[0x20] = a2->f0
    // 0xbb3cce7  mov [rsp+0x28],r9b    ; stack[0x28] = a3
    // 0xbb3ccec  lea rcx,[rsp+0x30]    ; rcx = &stack[0x30] (output for sub_bc090b0)
    // 0xbb3ccf1  lea r8,[rsp+0x20]     ; r8 = &stack[0x20] (input for sub_bc090b0)
    // 0xbb3ccf6  call 0xBC090B0        ; call sub_bc090b0
    // 0xbb3ccfb  mov rcx,[rsp+0x30]    ; rcx = result.f0
    // 0xbb3cd00  mov rax,[rsp+0x38]    ; rax = result.f8
    // 0xbb3cd05  mov rdx,[rsp+0x40]    ; rdx = result.f10
    // 0xbb3cd0a  xor rdx,rcx
    // 0xbb3cd0d  mov r8,[rsp+0x48]     ; r8 = result.f18
    // 0xbb3cd12  xor r8,rax
    // 0xbb3cd15  or r8,rdx
    // 0xbb3cd18  mov rdx,[rdi+0x28]    ; rdx = self->f28
    // 0xbb3cd1c  cmove rax,rdx         ; if (r8==0) rax = rdx
    // 0xbb3cd20  sete r8b              ; r8b = (r8==0)
    // 0xbb3cd24  cmp rcx,[rdi+0x10]    ; cmp rcx with self->f18
    // 0xbb3cd28  sete cl               ; cl = (rcx == self->f18)
    // 0xbb3cd2b  or cl,r8b             ; cl = cl | r8b
    // 0xbb3cd2e  cmp rax,rdx           ; cmp rax with rdx (self->f28)
    // 0xbb3cd31  sete dl               ; dl = (rax == rdx)
    // 0xbb3cd34  test cl,dl
    // 0xbb3cd36  je short 0xBB3CD3C    ; if ((cl & dl) == 0) goto L_bb3cd3c
    // -> if ((cl & dl) != 0) goto L_bb3cd38
    // -> if ((cl & dl) == 0) goto L_bb3cd3c

    std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
    std::uintptr_t guard = cookie ^ reinterpret_cast<std::uintptr_t>(&guard);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(&guard) + 0x50) = guard; // [rsp+0x50]

    // Prepare input for sub_bc090b0
    sub_bc090b0_rcx bc090b0_out{};
    sub_bc090b0_rdx bc090b0_a1{};
    sub_bc090b0_r8 bc090b0_a2{};

    bc090b0_a1.f0 = reinterpret_cast<std::uintptr_t>(self->f8);  // &self->f8
    bc090b0_a1.f8 = 0;  // not used by sub_bc090b0 in this path
    bc090b0_a1.f18 = 0; // not used
    bc090b0_a2.f0 = reinterpret_cast<std::uintptr_t>(a2->f0);
    bc090b0_a2.f8 = a3;

    // Call sub_bc090b0(&bc090b0_out, &self->f8, a2->f0, a3)
    sub_bc090b0(&bc090b0_out, &bc090b0_a1, &bc090b0_a2);

    // Extract results from bc090b0_out
    void* rcx_res = reinterpret_cast<void*>(bc090b0_out.f0);   // [rsp+0x30]
    void* rax_res = reinterpret_cast<void*>(bc090b0_out.f8);   // [rsp+0x38]
    void* rdx_res = reinterpret_cast<void*>(bc090b0_out.f10);  // [rsp+0x40]
    void* r8_res  = reinterpret_cast<void*>(bc090b0_out.f18);  // [rsp+0x48]

    // 0xbb3cd0a  xor rdx,rcx
    // 0xbb3cd12  xor r8,rax
    // 0xbb3cd15  or r8,rdx
    std::uintptr_t rdx_xor = reinterpret_cast<std::uintptr_t>(rdx_res) ^ reinterpret_cast<std::uintptr_t>(rcx_res);
    std::uintptr_t r8_xor  = reinterpret_cast<std::uintptr_t>(r8_res)  ^ reinterpret_cast<std::uintptr_t>(rax_res);
    std::uintptr_t r8_or   = r8_xor | rdx_xor;

    // 0xbb3cd18  mov rdx,[rdi+0x28]    ; rdx = self->f28
    // 0xbb3cd1c  cmove rax,rdx         ; if (r8_or == 0) rax = rdx (self->f28)
    void* self_f28 = self->f28;
    void* rax_cmove = (r8_or == 0) ? self_f28 : rax_res;

    // 0xbb3cd20  sete r8b              ; r8b = (r8_or == 0)
    // 0xbb3cd24  cmp rcx,[rdi+0x10]    ; cmp rcx with self->f18
    // 0xbb3cd28  sete cl               ; cl = (rcx == self->f18)
    // 0xbb3cd2b  or cl,r8b             ; cl = cl | r8b
    bool cl = (rcx_res == self->f18) || (r8_or == 0);

    // 0xbb3cd2e  cmp rax,rdx           ; cmp rax_cmove with rdx (self->f28)
    // 0xbb3cd31  sete dl               ; dl = (rax_cmove == self->f28)
    bool dl = (rax_cmove == self_f28);

    // 0xbb3cd34  test cl,dl
    // 0xbb3cd36  je short 0xBB3CD3C
    if (!(cl && dl)) {
        // 0xbb3cd38..0xbb3cd3c: basic block 1
        // 0xbb3cd38  xor eax,eax
        // 0xbb3cd3a  jmp short 0xBB3CD63
        // -> goto L_bb3cd63

        // 0xbb3cd63..0xbb3cd7a: basic block 6
        // 0xbb3cd63  mov [rsi+0x10],al    ; a1->f10 = al (0)
        // 0xbb3cd66  mov rax,[rsp+0x50]   ; load saved cookie
        // 0xbb3cd6b  xor rax,rsp
        // 0xbb3cd6e  mov rcx,[0x1230A0C0] ; load current cookie
        // 0xbb3cd75  cmp rcx,rax
        // 0xbb3cd78  jne short 0xBB3CD84  ; if mismatch goto stack_chk_fail
        // 0xbb3cd7a  mov rax,rsi          ; rax = a1
        // 0xbb3cd7d  add rsp,0x58
        // 0xbb3cd81  pop rdi
        // 0xbb3cd82  pop rsi
        // 0xbb3cd83  ret

        a1->f10 = 0;

        std::uintptr_t guard_check = cookie ^ reinterpret_cast<std::uintptr_t>(&guard);
        if (native::gameData<std::uintptr_t>(0x1230A0C0) != guard_check) {
            // 0xbb3cd84..0xbb3cd92: basic block 8
            // 0xbb3cd84  mov rcx,[rsp+0x50]
            // 0xbb3cd89  xor rcx,rsp
            // 0xbb3cd8c  call 0xE951550     ; __stack_chk_fail
            boundary::sub_e951550(reinterpret_cast<std::uintptr_t>(&guard));
            __assume(false);
        }

        return reinterpret_cast<std::uintptr_t>(a1);
    }

    // 0xbb3cd3c..0xbb3cd4b: basic block 2
    // 0xbb3cd3c  xorps xmm0,xmm0
    // 0xbb3cd3f  movups [rsi],xmm0         ; zero 16 bytes at a1
    // 0xbb3cd42  mov rcx,[rax+8]           ; rcx = rax_cmove->f8
    // 0xbb3cd46  test rcx,rcx
    // 0xbb3cd49  je short 0xBB3CD55        ; if rcx == 0 goto L_bb3cd55
    // -> if rcx != 0 goto L_bb3cd4b
    // -> if rcx == 0 goto L_bb3cd55

    // Zero a1 (16 bytes at f0, f8)
    a1->f0[0] = 0;
    a1->f0[1] = 0;

    // Get pointer from rax_cmove->f8
    sub_bb3ccc0_rax* rax_obj = reinterpret_cast<sub_bb3ccc0_rax*>(rax_cmove);
    void* ref_ptr = rax_obj->f8;

    void* rcx_ref = nullptr;
    if (ref_ptr != nullptr) {
        // 0xbb3cd4b..0xbb3cd55: basic block 3
        // 0xbb3cd4b  lock inc dword ptr [rcx+8]  ; increment refcount at ref_ptr+8
        // 0xbb3cd4f  mov rcx,[rax+8]            ; rcx = ref_ptr
        // 0xbb3cd53  jmp short 0xBB3CD57
        // -> goto L_bb3cd57
        _InterlockedIncrement(reinterpret_cast<long*>(static_cast<char*>(ref_ptr) + 8));
        rcx_ref = ref_ptr;
    } else {
        // 0xbb3cd55..0xbb3cd57: basic block 4
        // 0xbb3cd55  xor ecx,ecx
        // -> fallthrough to L_bb3cd57
        rcx_ref = nullptr;
    }

    // 0xbb3cd57..0xbb3cd63: basic block 5
    // 0xbb3cd57  mov rax,[rax]           ; rax = rax_cmove->f0
    // 0xbb3cd5a  mov [rsi],rax           ; a1->f0 = rax
    // 0xbb3cd5d  mov [rsi+8],rcx         ; a1->f8 = rcx_ref
    // 0xbb3cd61  mov al,1                ; al = 1
    // -> fallthrough to L_bb3cd63

    a1->f0[0] = reinterpret_cast<std::uint64_t>(rax_obj->f0);
    a1->f0[1] = reinterpret_cast<std::uint64_t>(rcx_ref);
    std::uint8_t al = 1;

    // 0xbb3cd63..0xbb3cd7a: basic block 6
    // 0xbb3cd63  mov [rsi+0x10],al       ; a1->f10 = al (1)
    // 0xbb3cd66  mov rax,[rsp+0x50]      ; load saved cookie
    // 0xbb3cd6b  xor rax,rsp
    // 0xbb3cd6e  mov rcx,[0x1230A0C0]    ; load current cookie
    // 0xbb3cd75  cmp rcx,rax
    // 0xbb3cd78  jne short 0xBB3CD84     ; if mismatch goto stack_chk_fail
    // 0xbb3cd7a  mov rax,rsi             ; rax = a1
    // 0xbb3cd7d  add rsp,0x58
    // 0xbb3cd81  pop rdi
    // 0xbb3cd82  pop rsi
    // 0xbb3cd83  ret

    a1->f10 = al;

    std::uintptr_t guard_check = cookie ^ reinterpret_cast<std::uintptr_t>(&guard);
    if (native::gameData<std::uintptr_t>(0x1230A0C0) != guard_check) {
        // 0xbb3cd84..0xbb3cd92: basic block 8
        // 0xbb3cd84  mov rcx,[rsp+0x50]
        // 0xbb3cd89  xor rcx,rsp
        // 0xbb3cd8c  call 0xE951550     ; __stack_chk_fail
        boundary::sub_e951550(reinterpret_cast<std::uintptr_t>(&guard));
        __assume(false);
    }

    return reinterpret_cast<std::uintptr_t>(a1);
}

} // namespace native::helpers