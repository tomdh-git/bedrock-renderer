// LIFT 0xc2a4cb0 size 0x140 1.26.62.01 sub_c2a4cb0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2a4cb0.h"


namespace native::helpers {

LIFT_FN(sub_c2a4cb0, "sub_c2a4cb0", 0xc2a4cb0, sub_c2a4cb0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2a4cb0, 0xc2a4df0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2a4ccc  call 0xC2A3FE0
0xc2a4d4d  call 0xC2A5080
0xc2a4d85  call qword ptr [0xF99FFA0]
0xc2a4dab  call qword ptr [0xF99FFA0]
0xc2a4dea  call 0xE951550
#endif

// Callees called by this function (native symbols / boundary functions).
// Signatures are reconstructions from the observed call sites; return values
// observed unused are dropped.
uintptr_t sub_c2a3fe0(void* a0, void* a1);           // 0xc2a3fe0: lift-set callee; return value unused
void sub_c2a5080(int count, void** dst_ptr, const void* src);  // 0xc2a5080: boundary=stl; return value unused
[[noreturn]] void sub_e951550(uintptr_t cookie);      // 0xe951550: boundary=crt; does not return

namespace {

// Direct vtable calls replacing the CFG-guarded `call qword ptr [0xF99FFA0]`.
// The listing loads the vtable pointer from the object (rbx+0), then the
// function pointer from the vtable (vtable+0 or vtable+8), then calls it.
// We replicate by reading the function pointer from the vtable and invoking it.
inline void call_release_strong(void* obj) {
    using Fn = void(__cdecl*)(void*);
    auto* rbx_obj = reinterpret_cast<sub_c2a4cb0_rbx*>(obj);
    void* vtable = rbx_obj->f0;
    Fn fn = *reinterpret_cast<Fn*>(vtable);  // vtable[0]
    fn(obj);
}

inline void call_release_weak(void* obj) {
    using Fn = void(__cdecl*)(void*);
    auto* rbx_obj = reinterpret_cast<sub_c2a4cb0_rbx*>(obj);
    void* vtable = rbx_obj->f0;
    Fn fn = *reinterpret_cast<Fn*>(reinterpret_cast<uintptr_t>(vtable) + 8);  // vtable[1]
    fn(obj);
}

} // namespace

uintptr_t sub_c2a4cb0(void* a0, void* a1) {
    // 0xc2a4cb0..0xc2a4d2f: basic block 0
    // 0xc2a4cb0  push rsi
    // 0xc2a4cb1  push rdi
    // 0xc2a4cb2  push rbx
    // 0xc2a4cb3  sub rsp,0x30
    // 0xc2a4cb7  mov rdi,rdx        (a1)
    // 0xc2a4cba  mov rsi,rcx        (a0)
    // 0xc2a4cbd  mov rax,[0x1230A0C0]
    // 0xc2a4cc4  xor rax,rsp
    // 0xc2a4cc7  mov [rsp+0x28],rax
    // 0xc2a4ccc  call 0xC2A3FE0
    // 0xc2a4cd1  xorps xmm0,xmm0
    // 0xc2a4cd4  movups [rsi+0x10],xmm0   ; W a0+0x10
    // 0xc2a4cd8  movups [rsi],xmm0        ; W a0+0x0
    // 0xc2a4cdb  movups xmm0,[rdi]        ; R a1+0x0
    // 0xc2a4cde  movups xmm1,[rdi+0x10]   ; R a1+0x10
    // 0xc2a4ce2  movups [rsi+0x10],xmm1   ; W a0+0x10
    // 0xc2a4ce6  movups [rsi],xmm0        ; W a0+0x0
    // 0xc2a4ce9  mov qword ptr [rdi+0x10],0   ; W a1+0x10
    // 0xc2a4cf1  mov qword ptr [rdi+0x18],0xF ; W a1+0x18
    // 0xc2a4cf9  mov byte ptr [rdi],0       ; W a1+0x0
    // 0xc2a4cfc  movups xmm0,[rdi+0x30]   ; R a1+0x30
    // 0xc2a4d00  movups xmm1,[rdi+0x40]   ; R a1+0x40
    // 0xc2a4d04  movups [rsi+0x30],xmm0   ; W a0+0x30
    // 0xc2a4d08  movzx eax,byte ptr [rdi+0x50]  ; R a1+0x50
    // 0xc2a4d0c  mov [rsi+0x50],al        ; W a0+0x50
    // 0xc2a4d0f  movups [rsi+0x40],xmm1   ; W a0+0x40
    // 0xc2a4d13  movups xmm0,[rdi+0x20]   ; R a1+0x20
    // 0xc2a4d17  movups [rsi+0x20],xmm0   ; W a0+0x20
    // 0xc2a4d1b  mov byte ptr [rsi+0x88],0  ; W a0+0x88
    // 0xc2a4d22  cmp byte ptr [rdi+0x88],1  ; R a1+0x88
    // 0xc2a4d29  jne 0xC2A4DBC            ; -> if *u8(a1+0x88) != 0x1 goto L_0xc2a4dbc
    // -> if *u8(a1+0x88) == 0x1 goto L_0xc2a4d2f
    L_0xc2a4cb0:;
    auto& cookie_slot = native::gameData<uintptr_t>(0x1230A0C0);
    uintptr_t stack_cookie = cookie_slot ^ reinterpret_cast<uintptr_t>(&stack_cookie);
    void* stack_tmp = nullptr;

    auto* dst_obj = reinterpret_cast<sub_c2a4cb0_rcx*>(a0);
    auto* src_obj = reinterpret_cast<sub_c2a4cb0_rdx*>(a1);

    sub_c2a3fe0(a0, a1);                            // 0xc2a4ccc  call 0xC2A3FE0

    dst_obj->range[0] = 0;                          // 0xc2a4cd4 movups [rsi+0x10], xmm0  (zero)
    dst_obj->range[1] = 0;
    dst_obj->handle[0] = 0;                         // 0xc2a4cd8 movups [rsi], xmm0     (zero)
    dst_obj->handle[1] = 0;

    auto h0 = src_obj->head[0];                     // 0xc2a4cdb movups xmm0,[rdi]      R a1+0x0 (first)
    auto h1 = src_obj->head[1];
    auto r0 = src_obj->range[0];                    // 0xc2a4cde movups xmm1,[rdi+0x10] R a1+0x10
    auto r1 = src_obj->range[1];
    dst_obj->range[0] = r0;                         // 0xc2a4ce2 movups [rsi+0x10], xmm1 W a0+0x10
    dst_obj->range[1] = r1;
    dst_obj->handle[0] = h0;                        // 0xc2a4ce6 movups [rsi], xmm0     W a0+0x0
    dst_obj->handle[1] = h1;

    src_obj->range[0] = 0;                          // 0xc2a4ce9 mov [rdi+0x10], 0    W a1+0x10
    src_obj->range[1] = 0xF;                        // 0xc2a4cf1 mov [rdi+0x18], 0xF  W a1+0x18
    *reinterpret_cast<std::uint8_t*>(&src_obj->head[0]) = 0;  // 0xc2a4cf9 mov byte [rdi], 0 W a1+0x0

    auto v30_0 = src_obj->vec30[0];                 // 0xc2a4cfc movups xmm0,[rdi+0x30] R a1+0x30
    auto v30_1 = src_obj->vec30[1];
    auto v40_0 = src_obj->vec40[0];                 // 0xc2a4d00 movups xmm1,[rdi+0x40] R a1+0x40
    auto v40_1 = src_obj->vec40[1];
    dst_obj->unk30[0] = v30_0;                      // 0xc2a4d04 movups [rsi+0x30], xmm0 W a0+0x30
    dst_obj->unk30[1] = v30_1;
    dst_obj->type50 = src_obj->flag50;              // 0xc2a4d08 movzx eax,byte [rdi+0x50] R a1+0x50
                                                    // 0xc2a4d0c mov [rsi+0x50], al       W a0+0x50
    dst_obj->unk40[0] = v40_0;                      // 0xc2a4d0f movups [rsi+0x40], xmm1 W a0+0x40
    dst_obj->unk40[1] = v40_1;
    dst_obj->vec20[0] = src_obj->vec20[0];          // 0xc2a4d13 movups xmm0,[rdi+0x20] R a1+0x20
    dst_obj->vec20[1] = src_obj->vec20[1];          // 0xc2a4d17 movups [rsi+0x20], xmm0 W a0+0x20
    dst_obj->flag88 = 0;                            // 0xc2a4d1b mov byte [rsi+0x88], 0 W a0+0x88

    if (src_obj->flag88 != 1) goto L_0xc2a4dbc;     // 0xc2a4d22 cmp byte [rdi+0x88], 1 / 0xc2a4d29 jne L_0xc2a4dbc

    // 0xc2a4d2f..0xc2a4d69: basic block 1
    // 0xc2a4d2f  lea r8,[rdi+0x58]                   ; R a1+0x58
    // 0xc2a4d33  lea rax,[rsi+0x58]                  ; R a0+0x58
    // 0xc2a4d37  mov byte ptr [rsi+0x78],0           ; W a0+0x78
    // 0xc2a4d3b  mov [rsp+0x20],rax
    // 0xc2a4d40  movsx rcx,byte ptr [rdi+0x78]       ; R a1+0x78
    // 0xc2a4d45  inc rcx
    // 0xc2a4d48  lea rdx,[rsp+0x20]
    // 0xc2a4d4d  call 0xC2A5080
    // 0xc2a4d52  mov rax,[rdi+0x80]                  ; R a1+0x80
    // 0xc2a4d59  mov [rsi+0x80],rax                  ; W a0+0x80
    // 0xc2a4d60  movzx eax,byte ptr [rdi+0x78]       ; R a1+0x78
    // 0xc2a4d64  cmp eax,1
    // 0xc2a4d67  jg short 0xC2A4D8D                  ; -> if *u8(a1+0x78) >s 0x1 goto L_0xc2a4d8d
    // -> if *u8(a1+0x78) <=s 0x1 goto L_0xc2a4d69
    L_0xc2a4d2f:;
    {
        void* dst = &dst_obj->inline_buf[0];        // 0xc2a4d33 lea rax,[rsi+0x58]  R/W a0+0x58 (address)
        const void* src = &src_obj->flag58;         // 0xc2a4d2f lea r8,[rdi+0x58]   R a1+0x58 (address)
        dst_obj->tag78 = 0;                         // 0xc2a4d37 mov byte [rsi+0x78], 0 W a0+0x78
        stack_tmp = dst;                            // 0xc2a4d3b mov [rsp+0x20], rax
        int count = static_cast<int>(src_obj->tag78) + 1;  // 0xc2a4d40 movsx rcx,byte [rdi+0x78]; 0xc2a4d45 inc rcx
        // 0xc2a4d48 lea rdx,[rsp+0x20]              ; &stack_tmp
        sub_c2a5080(count, &stack_tmp, src);        // 0xc2a4d4d call 0xC2A5080 (rcx=count, rdx=&stack_tmp, r8=&a1+0x58)
    }
    dst_obj->ref80 = src_obj->ref80;                // 0xc2a4d52 mov rax,[rdi+0x80] R a1+0x80
                                                    // 0xc2a4d59 mov [rsi+0x80], rax W a0+0x80
    // 0xc2a4d69..0xc2a4d6d: basic block 2 (tag == 1 falls through here)
    {
        unsigned int tag = static_cast<unsigned char>(src_obj->tag78);  // 0xc2a4d60 movzx eax,byte [rdi+0x78]
        if (tag > 1u) goto L_0xc2a4d8d;                 // 0xc2a4d64 cmp eax,1 / 0xc2a4d67 jg L_0xc2a4d8d
        if (tag == 0u) goto L_0xc2a4db5;                // 0xc2a4d69 test eax,eax / 0xc2a4d6b je L_0xc2a4db5

        void* obj;
        sub_c2a4cb0_rbx* rbx_obj;

        // tag == 1 : 0xc2a4d6d..0xc2a4d9b
    L_0xc2a4d6d:;
    obj = src_obj->strong_obj;                      // 0xc2a4d6d mov rbx,[rdi+0x60]   R a1+0x60
    if (obj == nullptr) goto L_0xc2a4db1;           // 0xc2a4d71 test rbx,rbx / 0xc2a4d74 je L_0xc2a4db1
    rbx_obj = reinterpret_cast<sub_c2a4cb0_rbx*>(obj);
    if (--rbx_obj->strong_refs != 0) goto L_0xc2a4db1;   // 0xc2a4d76 lock dec [rbx+8] / 0xc2a4d7a jne L_0xc2a4db1
    {
        auto* rbx_obj = reinterpret_cast<sub_c2a4cb0_rbx*>(obj);
        void* vtable = rbx_obj->f0;                 // 0xc2a4d7c mov rax,[rbx]      R *(rbx+0x0)
        (void)vtable;
        void* fn_ptr = *reinterpret_cast<void**>(vtable);  // 0xc2a4d7f mov rax,[rax]      R *(*(rbx)+0x0)
        (void)fn_ptr;
        call_release_strong(obj);                   // 0xc2a4d85 call qword ptr [0xF99FFA0] (rcx=rbx)
    }
    goto L_0xc2a4d9b;                               // 0xc2a4d8b jmp short L_0xc2a4d9b

    // tag == 2 : 0xc2a4d8d..0xc2a4d9b
    L_0xc2a4d8d:;
    obj = src_obj->weak_obj;                        // 0xc2a4d92 mov rbx,[rdi+0x70]
    if (obj == nullptr) goto L_0xc2a4db1;           // 0xc2a4d96 test rbx,rbx / 0xc2a4d99 je L_0xc2a4db1
    rbx_obj = reinterpret_cast<sub_c2a4cb0_rbx*>(obj);
    goto L_0xc2a4d9b;

    L_0xc2a4d9b:;                                       // 0xc2a4d9b lock dec dword ptr [rbx+0xC]
    if (--rbx_obj->weak_refs != 0) goto L_0xc2a4db1;   // 0xc2a4d9f jne short L_0xc2a4db1
    {
        auto* rbx_obj = reinterpret_cast<sub_c2a4cb0_rbx*>(obj);
        void* vtable = rbx_obj->f0;                 // 0xc2a4da1 mov rax,[rbx]      R *(rbx+0x0)
        (void)vtable;
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8);  // 0xc2a4da4 mov rax,[rax+8]    R *(*(rbx)+0x0)+0x8
        (void)fn_ptr;
        call_release_weak(obj);                     // 0xc2a4dab call qword ptr [0xF99FFA0] (rcx=rbx)
    }

    // 0xc2a4db1..0xc2a4db5: basic block 10
    L_0xc2a4db1:;
        src_obj->tag78 = 0;                             // 0xc2a4db1 mov byte ptr [rdi+0x78], 0
    }

    // 0xc2a4db5..0xc2a4dbc: basic block 11
    L_0xc2a4db5:;
    dst_obj->flag88 = 1;                            // 0xc2a4db5 mov byte ptr [rsi+0x88], 1

    // 0xc2a4dbc..0xc2a4de2: basic block 12
    // 0xc2a4dbc  mov byte ptr [rsi+0x90],1         ; W a0+0x90
    // 0xc2a4dc3  mov rax,[rsp+0x28]
    // 0xc2a4dc8  xor rax,rsp
    // 0xc2a4dcb  mov rcx,[0x1230A0C0]
    // 0xc2a4dd2  cmp rcx,rax
    // 0xc2a4dd5  jne short 0xC2A4DE2               ; -> if *(&data_1230a0c0) != recovered goto L_0xc2a4de2
    // -> if *(&data_1230a0c0) == recovered goto L_0xc2a4dd7
    L_0xc2a4dbc:;
    dst_obj->flag90 = 1;                            // 0xc2a4dbc mov byte ptr [rsi+0x90], 1 W a0+0x90
    {
        uintptr_t recovered = stack_cookie ^ reinterpret_cast<uintptr_t>(&stack_cookie);  // 0xc2a4dc3 mov rax,[rsp+0x28]; 0xc2a4dc8 xor rax,rsp
        if (recovered != cookie_slot)   // 0xc2a4dcb mov rcx,[0x1230A0C0]; 0xc2a4dd2 cmp rcx,rax
            sub_e951550(recovered);                 // 0xc2a4dd5 jne L_0xc2a4de2 / 0xc2a4dea call 0xE951550 (noreturn)
    }

    // 0xc2a4dd7..0xc2a4de2: basic block 13
    // 0xc2a4dd7  mov rax,rsi
    // 0xc2a4dda  add rsp,0x30
    // 0xc2a4dde  pop rbx
    // 0xc2a4ddf  pop rdi
    // 0xc2a4de0  pop rsi
    // 0xc2a4de1  ret
    L_0xc2a4dd7:;
    return reinterpret_cast<uintptr_t>(a0);         // rax = rsi = a0

    // 0xc2a4de2..0xc2a4df0: basic block 14
    // 0xc2a4de2  mov rcx,[rsp+0x28]
    // 0xc2a4de7  xor rcx,rsp
    // 0xc2a4dea  call 0xE951550                    ; stack-cookie failure (noreturn, int3 follows)
    // 0xc2a4def  int3
}

// Layout assertions mirroring the header (every field read or written in the listing).
static_assert(offsetof(sub_c2a4cb0_rcx, handle) == 0x0, "sub_0xc2a4cb0 rcx+0x0 field");
static_assert(offsetof(sub_c2a4cb0_rcx, range) == 0x10, "sub_0xc2a4cb0 rcx+0x10 field");
static_assert(offsetof(sub_c2a4cb0_rcx, vec20) == 0x20, "sub_0xc2a4cb0 rcx+0x20 field");
static_assert(offsetof(sub_c2a4cb0_rcx, unk30) == 0x30, "sub_0xc2a4cb0 rcx+0x30 field");
static_assert(offsetof(sub_c2a4cb0_rcx, unk40) == 0x40, "sub_0xc2a4cb0 rcx+0x40 field");
static_assert(offsetof(sub_c2a4cb0_rcx, type50) == 0x50, "sub_0xc2a4cb0 rcx+0x50 field");
static_assert(offsetof(sub_c2a4cb0_rcx, inline_buf) == 0x58, "sub_0xc2a4cb0 rcx+0x58 field");
static_assert(offsetof(sub_c2a4cb0_rcx, tag78) == 0x78, "sub_0xc2a4cb0 rcx+0x78 field");
static_assert(offsetof(sub_c2a4cb0_rcx, ref80) == 0x80, "sub_0xc2a4cb0 rcx+0x80 field");
static_assert(offsetof(sub_c2a4cb0_rcx, flag88) == 0x88, "sub_0xc2a4cb0 rcx+0x88 field");
static_assert(offsetof(sub_c2a4cb0_rcx, flag90) == 0x90, "sub_0xc2a4cb0 rcx+0x90 field");
static_assert(sizeof(sub_c2a4cb0_rcx) >= 0x91, "sub_0xc2a4cb0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2a4cb0_rdx, head) == 0x0, "sub_0xc2a4cb0 rdx+0x0 field");
static_assert(offsetof(sub_c2a4cb0_rdx, range) == 0x10, "sub_0xc2a4cb0 rdx+0x10 field");
static_assert(offsetof(sub_c2a4cb0_rdx, vec20) == 0x20, "sub_0xc2a4cb0 rdx+0x20 field");
static_assert(offsetof(sub_c2a4cb0_rdx, vec30) == 0x30, "sub_0xc2a4cb0 rdx+0x30 field");
static_assert(offsetof(sub_c2a4cb0_rdx, vec40) == 0x40, "sub_0xc2a4cb0 rdx+0x40 field");
static_assert(offsetof(sub_c2a4cb0_rdx, flag50) == 0x50, "sub_0xc2a4cb0 rdx+0x50 field");
static_assert(offsetof(sub_c2a4cb0_rdx, flag58) == 0x58, "sub_0xc2a4cb0 rdx+0x58 field");
static_assert(offsetof(sub_c2a4cb0_rdx, strong_obj) == 0x60, "sub_0xc2a4cb0 rdx+0x60 field");
static_assert(offsetof(sub_c2a4cb0_rdx, weak_obj) == 0x70, "sub_0xc2a4cb0 rdx+0x70 field");
static_assert(offsetof(sub_c2a4cb0_rdx, tag78) == 0x78, "sub_0xc2a4cb0 rdx+0x78 field");
static_assert(offsetof(sub_c2a4cb0_rdx, ref80) == 0x80, "sub_0xc2a4cb0 rdx+0x80 field");
static_assert(offsetof(sub_c2a4cb0_rdx, flag88) == 0x88, "sub_0xc2a4cb0 rdx+0x88 field");
static_assert(sizeof(sub_c2a4cb0_rdx) >= 0x89, "sub_0xc2a4cb0 rdx sizeof lower bound");

static_assert(offsetof(sub_c2a4cb0_rax, f0) == 0x0, "sub_0xc2a4cb0 rax+0x0 field");
static_assert(offsetof(sub_c2a4cb0_rax, f8) == 0x8, "sub_0xc2a4cb0 rax+0x8 field");
static_assert(sizeof(sub_c2a4cb0_rax) >= 0x10, "sub_0xc2a4cb0 rax sizeof lower bound");

static_assert(offsetof(sub_c2a4cb0_rbx, f0) == 0x0, "sub_0xc2a4cb0 rbx+0x0 field");
static_assert(offsetof(sub_c2a4cb0_rbx, strong_refs) == 0x8, "sub_0xc2a4cb0 rbx+0x8 field");
static_assert(offsetof(sub_c2a4cb0_rbx, weak_refs) == 0xc, "sub_0xc2a4cb0 rbx+0xc field");
static_assert(sizeof(sub_c2a4cb0_rbx) >= 0x10, "sub_0xc2a4cb0 rbx sizeof lower bound");

static_assert(offsetof(sub_c2a4cb0_rsp, tmp) == 0x20, "sub_0xc2a4cb0 rsp+0x20 field");
static_assert(offsetof(sub_c2a4cb0_rsp, cookie) == 0x28, "sub_0xc2a4cb0 rsp+0x28 field");
static_assert(sizeof(sub_c2a4cb0_rsp) >= 0x30, "sub_0xc2a4cb0 rsp sizeof lower bound");

} // namespace native::helpers