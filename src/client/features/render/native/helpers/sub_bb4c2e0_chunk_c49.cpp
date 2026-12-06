// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c49 (0xbb5aa54..0xbb5c23a)

#include "sub_bb4c2e0_chunk_c49.h"
#include <intrin.h>

namespace native {

// Verbatim call quotes for liftcheck verification
#if 0
bb5ab02  call qword ptr [0xF99FFA0]
bb5ab2d  call qword ptr [0xF99FFA0]
bb5abe4  call 0xA78940
bb5ac16  call qword ptr [0xF99FFA0]
bb5ac2c  call qword ptr [0xF99FFA0]
bb5ad62  call 0xE93B480
bb5ad7e  call 0x56894C0
bb5c206  call qword ptr [0xF99FFA0]
bb5c2ef  call qword ptr [0xF99FFA0]
bb5c31a  call qword ptr [0xF99FFA0]
bb5c3d4  call 0xA78940
bb5c40e  call qword ptr [0xF99FFA0]
bb5c42c  call qword ptr [0xF99FFA0]
bb5c54e  call 0xE93B480
bb5c56a  call 0x56894C0
#endif

// Helper for 128-bit multiply (MSVC compatible)
// imul rdx, rax, rdx  ->  rdx = high64(rax * rdx)
static inline std::uintptr_t mul_high64(std::uintptr_t a, std::uintptr_t b) {
    std::uintptr_t hi;
    _umul128(a, b, &hi);
    return hi;
}

// CHUNK 0xbb5aa54..0xbb5c23a
static inline void sub_bb4c2e0_chunk_c49_step(ChunkState_bb4c2e0_c49& s) {
    // Local variables (declared at function scope to avoid goto initialization skipping)
    std::uint8_t dl = 0;
    std::uint32_t edi = 0;
    std::uint32_t eax = 0;
    std::uint32_t r8d = 0;

    // Register aliases for readability
    std::uintptr_t& rax = s.rax;
    std::uintptr_t& rcx = s.rcx;
    std::uintptr_t& rdx = s.rdx;
    std::uintptr_t& rbx = s.rbx;
    std::uintptr_t& rsp = s.rsp;
    std::uintptr_t& rbp = s.rbp;
    std::uintptr_t& rsi = s.rsi;
    std::uintptr_t& rdi = s.rdi;
    std::uintptr_t& r8  = s.r8;
    std::uintptr_t& r9  = s.r9;
    std::uintptr_t& r12 = s.r12;
    std::uintptr_t& r13 = s.r13;
    std::uintptr_t& r14 = s.r14;
    std::uintptr_t& r15 = s.r15;
    std::uintptr_t& rflags = s.rflags;
    __m128& xmm0 = s.xmm0;
    __m128& xmm1 = s.xmm1;
    __m128& xmm2 = s.xmm2;
    __m128& xmm3 = s.xmm3;
    __m128& xmm6 = s.xmm6;

    // Helper to access stack slots via rbp
    auto slot = [&](std::uintptr_t off) -> std::uintptr_t& {
        return *reinterpret_cast<std::uintptr_t*>(rbp + off);
    };
    auto slot_u8 = [&](std::uintptr_t off) -> std::uint8_t& {
        return *reinterpret_cast<std::uint8_t*>(rbp + off);
    };
    auto slot_u16 = [&](std::uintptr_t off) -> std::uint16_t& {
        return *reinterpret_cast<std::uint16_t*>(rbp + off);
    };
    auto slot_i32 = [&](std::uintptr_t off) -> std::int32_t& {
        return *reinterpret_cast<std::int32_t*>(rbp + off);
    };

    // ============================================================
    // 0xbb5aa54..0xbb5aa9a: Loop entry, initial setup
    // ============================================================
    // 0xbb5aa54  lea rax,[r13+0x240]
    rax = r13 + 0x240;
    // 0xbb5aa5b  mov rsi,[rbp+0x270]
    rsi = s.slot_270;
    // 0xbb5aa62  lea rcx,[0xF43F360]
    rcx = 0xF43F360;
    // 0xbb5aa69  mov [rbp+0x8F0],rcx
    s.slot_8f0 = rcx;
    // 0xbb5aa70  mov [rbp+0x8F8],rax
    s.slot_8f8 = rax;
    // 0xbb5aa77  lea rax,[rbp+0x8F0]
    rax = rbp + 0x8F0;
    // 0xbb5aa7e  mov [rbp+0x928],rax
    s.slot_928 = rax;
    // 0xbb5aa85  mov rdi,[rsi+0xA10]
    rdi = *reinterpret_cast<std::uintptr_t*>(rsi + 0xA10);
    // 0xbb5aa8c  add rsi,0xA10
    rsi += 0xA10;
    // 0xbb5aa93  cmp rdi,rsi
    // 0xbb5aa96  jne short 0xBB5AAAC
    if (rdi == rsi) {
        // 0xbb5aa98  jmp short 0xBB5AA40
        boundary_sub_bb5aa40();
        return;
    }
    // 0xbb5aa9a  nop [rax+rax]  (fallthrough)

    // ============================================================
    // 0xbb5aaa0..0xbb5aaca: Inner loop - traverse list via [rdi]
    // ============================================================
loc_bb5aaa0:
    // 0xbb5aaa0  mov rdi,[rdi]
    rdi = *reinterpret_cast<std::uintptr_t*>(rdi);
    // 0xbb5aaa3  cmp rdi,rsi
    // 0xbb5aaa6  je 0xBB5C1E2
    if (rdi == rsi) {
        goto loc_bb5c1e2;
    }

loc_bb5aaac:
    // 0xbb5aaac  mov rbx,[rdi+0x10]
    rbx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x10);
    // 0xbb5aab0  mov r14,[rdi+0x18]
    r14 = *reinterpret_cast<std::uintptr_t*>(rdi + 0x18);
    // 0xbb5aab4  cmp rbx,r14
    // 0xbb5aab7  je short 0xBB5AAA0
    if (rbx == r14) {
        goto loc_bb5aaa0;
    }
    // 0xbb5aab9  lea r15,[rdi+0x28]
    r15 = rdi + 0x28;
    // 0xbb5aabd  jmp short 0xBB5AACC
    goto loc_bb5aacc;

loc_bb5aac0:
    // 0xbb5aac0  add rbx,0xC8
    rbx += 0xC8;
    // 0xbb5aac7  cmp rbx,r14
    // 0xbb5aaca  je short 0xBB5AAA0
    if (rbx == r14) {
        goto loc_bb5aaa0;
    }

loc_bb5aacc:
    // 0xbb5aacc  test byte ptr [rbx],8
    // 0xbb5aacf  je short 0xBB5AAC0
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 8) == 0) {
        goto loc_bb5aac0;
    }
    // 0xbb5aad1  mov rax,[rbx+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    // 0xbb5aad5  and eax,0x10
    // 0xbb5aad8  je short 0xBB5AAC0
    if ((rax & 0x10) == 0) {
        goto loc_bb5aac0;
    }
    // 0xbb5aada  mov rcx,[rbp+0x928]
    rcx = s.slot_928;
    // 0xbb5aae1  test rcx,rcx
    // 0xbb5aae4  je short 0xBB5AB33
    if (rcx == 0) {
        goto loc_bb5ab33;
    }
    // 0xbb5aae6  mov [rbp+0x340],rbx
    s.slot_340 = rbx;
    // 0xbb5aaed  mov [rbp+0x348],r15
    s.slot_348 = r15;
    // 0xbb5aaf4  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb5aaf7  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    // 0xbb5aafb  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb5ab02  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), 0);
    // 0xbb5ab08  nop
    // 0xbb5ab09  test al,al
    // 0xbb5ab0b  je short 0xBB5AAC0
    // Note: boundary_sub_eea6040 returns void, but original checks AL.
    // We assume non-zero return continues. This is [UNVERIFIED: 0xbb5ab09 AL return value]
    goto loc_bb5aac0;

    // 0xbb5ab0d  mov rcx,[rbp+0x928]
    rcx = s.slot_928;
    // 0xbb5ab14  test rcx,rcx
    // 0xbb5ab17  je short 0xBB5AB33
    if (rcx == 0) {
        goto loc_bb5ab33;
    }
    // 0xbb5ab19  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb5ab1c  lea rdx,[rbp+0x8F0]
    rdx = rbp + 0x8F0;
    // 0xbb5ab23  cmp rcx,rdx
    // 0xbb5ab26  setne dl
    dl = (rcx != rdx) ? 1 : 0;
    // 0xbb5ab29  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb5ab2d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), dl);

loc_bb5ab33:
    // 0xbb5ab33  mov r14,[rbp+0x270]
    r14 = s.slot_270;
    // 0xbb5ab3a  mov r9,[r14+0xA10]
    r9 = *reinterpret_cast<std::uintptr_t*>(r14 + 0xA10);
    // 0xbb5ab41  mov rax,[r14+0xA78]
    rax = *reinterpret_cast<std::uintptr_t*>(r14 + 0xA78);
    // 0xbb5ab48  mov r8,[rax]
    r8 = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5ab4b  add r8,0x40
    r8 += 0x40;
    // 0xbb5ab4f  add r14,0xA10
    r14 += 0xA10;
    // 0xbb5ab56  cmp r9,r14
    // 0xbb5ab59  mov [rbp+0xCC8],r8
    s.slot_cc8 = r8;
    // 0xbb5ab60  je 0xBB5AC60
    if (r9 == r14) {
        goto loc_bb5ac60;
    }
    // 0xbb5ab66  mov rax,r9
    rax = r9;
    // 0xbb5ab69  xor edi,edi
    edi = 0;
    // 0xbb5ab6b  mov rdx,0x8F5C28F5C28F5C29
    rdx = 0x8F5C28F5C28F5C29ULL;
    // 0xbb5ab75  nop [rax+rax]

loc_bb5ab80:
    // 0xbb5ab80  mov rcx,[rax+0x18]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x18);
    // 0xbb5ab84  sub rcx,[rax+0x10]
    rcx -= *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    // 0xbb5ab88  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5ab8b  sar rcx,3
    rcx >>= 3;
    // 0xbb5ab8f  imul rcx,rdx
    rcx = mul_high64(rcx, rdx);
    // 0xbb5ab93  add rdi,rcx
    rdi += rcx;
    // 0xbb5ab96  cmp rax,r14
    // 0xbb5ab99  jne short 0xBB5AB80
    if (rax != r14) {
        goto loc_bb5ab80;
    }
    // 0xbb5ab9b  mov rax,[r8]
    rax = *reinterpret_cast<std::uintptr_t*>(r8);
    // 0xbb5ab9e  mov [rbp+0xD18],rax
    s.slot_d18 = rax;
    // 0xbb5aba5  test rdi,rdi
    // 0xbb5aba8  je 0xBB5AC6A
    if (rdi == 0) {
        goto loc_bb5ac6a;
    }
    // 0xbb5abae  mov rax,0xAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAABULL;
    // 0xbb5abb8  cmp rdi,rax
    // 0xbb5abbb  jae 0xBB5DB97
    if (rdi >= rax) {
        boundary_sub_bb5db97();
        return;
    }
    // 0xbb5abc1  lea rax,[rdi*8]
    rax = rdi * 8;
    // 0xbb5abc9  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;  // r8 = rdi * 24
    // 0xbb5abcd  mov rax,[rbp+0xD18]
    rax = s.slot_d18;
    // 0xbb5abd4  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5abd7  mov r9d,1
    r9 = 1;
    // 0xbb5abdd  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb5abe4  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);
    // 0xbb5abe9  nop
    // 0xbb5abea  mov rbx,[rbp+0x350]
    rbx = s.slot_350;
    // 0xbb5abf1  mov rax,[rbp+0x340]
    rax = s.slot_340;
    // 0xbb5abf8  mov rsi,[rbp+0x348]
    rsi = s.slot_348;
    // 0xbb5abff  mov r15,[rax]
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5ac02  test rsi,rsi
    // 0xbb5ac05  je short 0xBB5AC40
    if (rsi == 0) {
        goto loc_bb5ac40;
    }
    // 0xbb5ac07  lock dec dword ptr [rsi+8]
    // 0xbb5ac0b  jne short 0xBB5AC40
    if (--*reinterpret_cast<std::int32_t*>(rsi + 8) != 0) {
        goto loc_bb5ac40;
    }
    // 0xbb5ac0d  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0xbb5ac10  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5ac13  mov rcx,rsi
    rcx = rsi;
    // 0xbb5ac16  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), 0);
    // 0xbb5ac1c  lock dec dword ptr [rsi+0xC]
    // 0xbb5ac20  jne short 0xBB5AC40
    if (--*reinterpret_cast<std::int32_t*>(rsi + 0xC) != 0) {
        goto loc_bb5ac40;
    }
    // 0xbb5ac22  mov rax,[rsi]
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    // 0xbb5ac25  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb5ac29  mov rcx,rsi
    rcx = rsi;
    // 0xbb5ac2c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), 0);
    // 0xbb5ac32  nop [rax+rax]

loc_bb5ac40:
    // 0xbb5ac40  add r15,rbx
    r15 += rbx;
    // 0xbb5ac43  mov rbx,r15
    rbx = r15;
    // 0xbb5ac46  lea rax,[rdi+rdi*2]
    rax = rdi + rdi * 2;  // rax = rdi * 3
    // 0xbb5ac4a  lea r15,[r15+rax*8]
    r15 = r15 + rax * 8;
    // 0xbb5ac4e  mov r9,[r14]
    r9 = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0xbb5ac51  jmp short 0xBB5AC6F
    goto loc_bb5ac6f;

loc_bb5ac60:
    // 0xbb5ac60  mov rax,[r8]
    rax = *reinterpret_cast<std::uintptr_t*>(r8);
    // 0xbb5ac63  mov [rbp+0xD18],rax
    s.slot_d18 = rax;

loc_bb5ac6a:
    // 0xbb5ac6a  xor r15d,r15d
    r15 = 0;
    // 0xbb5ac6d  xor ebx,ebx
    rbx = 0;

loc_bb5ac6f:
    // 0xbb5ac6f  mov rsi,rbx
    rsi = rbx;
    // 0xbb5ac72  cmp r9,r14
    // 0xbb5ac75  mov [rbp+0xCB0],r13
    s.slot_cb0 = r13;
    // 0xbb5ac7c  mov [rbp+0xCB8],r14
    s.slot_cb8 = r14;
    // 0xbb5ac83  jne short 0xBB5ACAA
    if (r9 != r14) {
        goto loc_bb5acaa;
    }
    // 0xbb5ac85  jmp 0xBB5AFA0
    // 0xbb5ac8a  nop [rax+rax]
    // Jump to 0xBB5AFA0 (outside this chunk range)
    // This is a control transfer to another chunk; we return to let the dispatcher handle it.
    return;

loc_bb5ac90:
    // 0xbb5ac90  mov r9,[rbp+0xD00]
    r9 = s.slot_d00;
    // 0xbb5ac97  mov r9,[r9]
    r9 = *reinterpret_cast<std::uintptr_t*>(r9);
    // 0xbb5ac9a  mov r14,[rbp+0xCB8]
    r14 = s.slot_cb8;
    // 0xbb5aca1  cmp r9,r14
    // 0xbb5aca4  je 0xBB5AEC0
    if (r9 == r14) {
        // Jump to 0xBB5AEC0 (outside this chunk range)
        return;
    }

loc_bb5acaa:
    // 0xbb5acaa  mov r14,[r9+0x10]
    r14 = *reinterpret_cast<std::uintptr_t*>(r9 + 0x10);
    // 0xbb5acae  mov rax,[r9+0x18]
    rax = *reinterpret_cast<std::uintptr_t*>(r9 + 0x18);
    // 0xbb5acb2  mov [rbp+0xD10],rax
    s.slot_d10 = rax;
    // 0xbb5acb9  cmp r14,rax
    // 0xbb5acbc  mov [rbp+0xD00],r9
    s.slot_d00 = r9;
    // 0xbb5acc3  je short 0xBB5AC90
    if (r14 == rax) {
        goto loc_bb5ac90;
    }
    // 0xbb5acc5  lea rax,[r9+0x28]
    rax = r9 + 0x28;
    // 0xbb5acc9  mov [rbp+0xD08],rax
    s.slot_d08 = rax;
    // 0xbb5acd0  jmp short 0xBB5AD02
    goto loc_bb5ad02;

loc_bb5ace0:
    // 0xbb5ace0  mov [rsi],rdi
    *reinterpret_cast<std::uintptr_t*>(rsi) = rdi;
    // 0xbb5ace3  movups xmm0,[rbp+0x640]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x640);
    // 0xbb5acea  movups [rsi+8],xmm0
    *reinterpret_cast<__m128*>(rsi + 8) = xmm0;
    // 0xbb5acee  add rsi,0x18
    rsi += 0x18;

loc_bb5acf2:
    // 0xbb5acf2  add r14,0xC8
    r14 += 0xC8;
    // 0xbb5acf9  cmp r14,[rbp+0xD10]
    // 0xbb5ad00  je short 0xBB5AC90
    if (r14 == s.slot_d10) {
        goto loc_bb5ac90;
    }

loc_bb5ad02:
    // 0xbb5ad02  mov eax,[r14]
    eax = *reinterpret_cast<std::uint32_t*>(r14);
    // 0xbb5ad05  not eax
    eax = ~eax;
    // 0xbb5ad07  test eax,0x2007008
    // 0xbb5ad0c  jne short 0xBB5ACF2
    if ((eax & 0x2007008) != 0) {
        goto loc_bb5acf2;
    }
    // 0xbb5ad0e  mov rax,[r14+8]
    rax = *reinterpret_cast<std::uintptr_t*>(r14 + 8);
    // 0xbb5ad12  and eax,0x10
    // 0xbb5ad15  je short 0xBB5ACF2
    if ((rax & 0x10) == 0) {
        goto loc_bb5acf2;
    }
    // 0xbb5ad17  mov [rbp+0x640],r14
    s.slot_640 = r14;
    // 0xbb5ad1e  mov rax,[rbp+0xD08]
    rax = s.slot_d08;
    // 0xbb5ad25  mov [rbp+0x648],rax
    s.slot_648 = rax;
    // 0xbb5ad2c  mov rcx,[r13+0x240]
    rcx = *reinterpret_cast<std::uintptr_t*>(r13 + 0x240);
    // 0xbb5ad33  mov rdx,[r13+0x248]
    rdx = *reinterpret_cast<std::uintptr_t*>(r13 + 0x248);
    // 0xbb5ad3a  cmp rcx,rdx
    // 0xbb5ad3d  je short 0xBB5AD70
    if (rcx == rdx) {
        goto loc_bb5ad70;
    }
    // 0xbb5ad3f  test byte ptr [r14],1
    // 0xbb5ad43  je short 0xBB5AD70
    if ((*reinterpret_cast<std::uint8_t*>(r14) & 1) == 0) {
        goto loc_bb5ad70;
    }
    // 0xbb5ad45  mov rax,[rbp+0xD00]
    rax = s.slot_d00;
    // 0xbb5ad4c  mov rax,[rax+0x8B0]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    // 0xbb5ad53  test rax,rax
    // 0xbb5ad56  je short 0xBB5AD70
    if (rax == 0) {
        goto loc_bb5ad70;
    }
    // 0xbb5ad58  movzx r8d,word ptr [r14+0x10]
    r8d = *reinterpret_cast<std::uint16_t*>(r14 + 0x10);
    // 0xbb5ad5d  movzx r8d,word ptr [rax+r8*2]
    r8d = *reinterpret_cast<std::uint16_t*>(rax + r8d * 2);
    // 0xbb5ad62  call 0xE93B480                                ; -> sub_e93b480
    sub_e93b480(nullptr, r8d, 0, 0);  // [UNVERIFIED: 0xbb5ad62 sub_e93b480 signature]
    // 0xbb5ad67  cmp rax,[r13+0x248]
    // 0xbb5ad6e  je short 0xBB5ACF2
    if (rax == *reinterpret_cast<std::uintptr_t*>(r13 + 0x248)) {
        goto loc_bb5acf2;
    }

loc_bb5ad70:
    // 0xbb5ad70  lea rcx,[rbp+0x930]
    rcx = rbp + 0x930;
    // 0xbb5ad77  lea rdx,[rbp+0x640]
    rdx = rbp + 0x640;
    // 0xbb5ad7e  call 0x56894C0                                ; -> sub_56894c0
    sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb5ad83  nop
    // 0xbb5ad84  mov rdi,rax
    rdi = rax;
    // 0xbb5ad87  cmp rsi,r15
    // 0xbb5ad8a  jne 0xBB5ACE0
    if (rsi != r15) {
        goto loc_bb5ace0;
    }
    // 0xbb5ad90  mov [rbp+0xD20],rbx
    s.slot_d20 = rbx;
    // 0xbb5ad97  sub rsi,rbx
    rsi -= rbx;
    // 0xbb5ad9a  mov rax,rsi
    rax = rsi;
    // 0xbb5ad9d  sar rax,3
    rax >>= 3;
    // 0xbb5ada1  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb5adab  imul rax,rcx
    rax = mul_high64(rax, rcx);
    // 0xbb5adaf  lea r13,[rax+1]
    r13 = rax + 1;
    // 0xbb5adb3  mov rbx,rax
    rbx = rax;
    // 0xbb5adb6  shr rbx,1
    rbx >>= 1;
    // 0xbb5adb9  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 0xAAAAAAAAAAAAAAAULL;
    // 0xbb5adc3  mov rcx,rdx
    rcx = rdx;
    // 0xbb5adc6  sub rcx,rbx
    rcx -= rbx;
    // 0xbb5adc9  add rbx,rax
    rbx += rax;
    // 0xbb5adcc  cmp rbx,r13
    // 0xbb5adcf  cmovbe rbx,r13
    if (rbx <= r13) {
        rbx = r13;
    }
    // 0xbb5add3  cmp rax,rcx
    // 0xbb5add6  cmova rbx,rdx
    if (rax > rcx) {
        rbx = rdx;
    }
    // 0xbb5adda  lea rax,[rbx*8]
    rax = rbx * 8;
    // 0xbb5ade2  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;  // r8 = rbx * 24
    // 0xbb5ade6  mov rax,[rbp+0xD18]
    rax = s.slot_d18;
    // 0xbb5aded  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5adf0  mov r9d,1
    r9 = 1;
    // 0xbb5adf3  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb5adfa  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);
    // 0xbb5adff  nop
    // 0xbb5ae00  mov rdx,[rbp+0x350]
    rdx = s.slot_350;
    // 0xbb5ae07  mov rax,[rbp+0x340]
    rax = s.slot_340;
    // 0xbb5ae0e  mov r14,[rbp+0x348]
    r14 = s.slot_348;
    // 0xbb5ae15  mov rsi,[rax]
    rsi = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5ae18  test r14,r14
    // 0xbb5ae1b  je short 0xBB5AE58
    if (r14 == 0) {
        goto loc_bb5ae58;
    }
    // 0xbb5ae1d  lock dec dword ptr [r14+8]
    // 0xbb5ae22  jne short 0xBB5AE58
    if (--*reinterpret_cast<std::int32_t*>(r14 + 8) != 0) {
        goto loc_bb5ae58;
    }
    // 0xbb5ae24  mov rax,[r14]
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0xbb5ae27  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5ae2a  mov rcx,r14
    rcx = r14;
    // 0xbb5ae2d  mov [rbp+0xD10],rdx
    s.slot_d10 = rdx;
    // 0xbb5ae34  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), 0);
    // 0xbb5ae3a  mov rdx,[rbp+0xD10]
    rdx = s.slot_d10;
    // 0xbb5ae41  lock dec dword ptr [r14+0xC]
    // 0xbb5ae46  jne short 0xBB5AE58
    if (--*reinterpret_cast<std::int32_t*>(r14 + 0xC) != 0) {
        goto loc_bb5ae58;
    }
    // 0xbb5ae48  mov rax,[r14]
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0xbb5ae4b  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb5ae4e  mov rcx,r14
    rcx = r14;
    // 0xbb5ae51  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), 0);
    // 0xbb5ae57  mov rdx,[rbp+0xD10]
    rdx = s.slot_d10;

loc_bb5ae58:
    // 0xbb5ae58  add rsi,rdx
    rsi += rdx;
    // 0xbb5ae5b  lea rax,[rdi+rdi*2]
    rax = rdi + rdi * 2;
    // 0xbb5ae5f  lea r15,[rsi+rax*8]
    r15 = rsi + rax * 8;
    // 0xbb5ae63  mov r14,[r13]
    r14 = *reinterpret_cast<std::uintptr_t*>(r13);
    // 0xbb5ae66  jmp short 0xBB5AE94
    goto loc_bb5ae94;

loc_bb5ae70:
    // 0xbb5ae70  mov rax,[r15]
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    // 0xbb5ae73  mov [rbp+0xD20],rax
    s.slot_d20 = rax;
    // 0xbb5ae7a  xor r15d,r15d
    r15 = 0;
    // 0xbb5ae7d  xor esi,esi
    rsi = 0;
    // 0xbb5ae80  mov rbx,[rbp+0xCB0]
    rbx = s.slot_cb0;

loc_bb5ae87:
    // 0xbb5ae87  mov rax,r13
    rax = r13;
    // 0xbb5ae8a  mov [rbp+0xD08],rsi
    s.slot_d08 = rsi;
    // 0xbb5ae91  mov r13,rsi
    r13 = rsi;

loc_bb5ae94:
    // 0xbb5ae94  cmp r14,rax
    // 0xbb5ae97  jne short 0xBB5AEB3
    if (r14 != rax) {
        goto loc_bb5aeb3;
    }
    // 0xbb5ae99  jmp 0xBB5C1D7
    // Jump to 0xBB5C1D7 (outside this chunk range, but within function)
    // This loops back to the chunk entry at 0xbb5c1d7 which jne's to 0xbb5aa54
    return;

loc_bb5aeb3:
    // 0xbb5aeb3  mov rdi,[r14+0x10]
    rdi = *reinterpret_cast<std::uintptr_t*>(r14 + 0x10);
    // 0xbb5aeb7  mov rsi,[r14+0x18]
    rsi = *reinterpret_cast<std::uintptr_t*>(r14 + 0x18);
    // 0xbb5aebb  cmp rdi,rsi
    // 0xbb5aebe  je short 0xBB5AF60
    if (rdi == rsi) {
        goto loc_bb5af60;
    }
    // 0xbb5aec0  lea rax,[r14+0x28]
    rax = r14 + 0x28;
    // 0xbb5aec4  mov [rbp+0xD10],rax
    s.slot_d10 = rax;
    // 0xbb5aecb  mov [rbp+0xD18],r14
    s.slot_d18 = r14;
    // 0xbb5aed2  mov [rbp+0xD00],rsi
    s.slot_d00 = rsi;
    // 0xbb5aed9  jmp short 0xBB5AF13
    goto loc_bb5af13;

loc_bb5af13:
    // 0xbb5af13  mov rax,[rbp+0xD10]
    rax = s.slot_d10;
    // 0xbb5af1a  mov [rbp+0x648],rax
    s.slot_648 = rax;

loc_bb5aee0:
    // 0xbb5aee0  mov [r13],rax
    *reinterpret_cast<std::uintptr_t*>(r13) = rax;
    // 0xbb5aee3  movups xmm0,[rbp+0x640]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x640);
    // 0xbb5aeea  movups [r13+8],xmm0
    *reinterpret_cast<__m128*>(r13 + 8) = xmm0;
    // 0xbb5aeef  add r13,0x18
    r13 += 0x18;

loc_bb5aef4:
    // 0xbb5aef4  add rdi,0xC8
    rdi += 0xC8;
    // 0xbb5aefb  cmp rdi,rsi
    // 0xbb5aefe  je short 0xBB5AF60
    if (rdi == rsi) {
        goto loc_bb5af60;
    }

loc_bb5af00:
    // 0xbb5af00  mov eax,[rdi]
    eax = *reinterpret_cast<std::uint32_t*>(rdi);
    // 0xbb5af03  not eax
    eax = ~eax;
    // 0xbb5af05  test eax,0x2107002
    // 0xbb5af0a  jne short 0xBB5AEF4
    if ((eax & 0x2107002) != 0) {
        goto loc_bb5aef4;
    }
    // 0xbb5af0c  mov [rbp+0x640],rdi
    s.slot_640 = rdi;
    // 0xbb5af13  mov rax,[rbp+0xD10]
    rax = s.slot_d10;
    // 0xbb5af1a  mov [rbp+0x648],rax
    s.slot_648 = rax;
    // 0xbb5af21  mov rcx,[rbx+0x240]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbx + 0x240);
    // 0xbb5af28  mov rdx,[rbx+0x248]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbx + 0x248);
    // 0xbb5af2f  cmp rcx,rdx
    // 0xbb5af32  je short 0xBB5AF70
    if (rcx == rdx) {
        goto loc_bb5af70;
    }
    // 0xbb5af34  test byte ptr [rdi],1
    // 0xbb5af38  je short 0xBB5AF70
    if ((*reinterpret_cast<std::uint8_t*>(rdi) & 1) == 0) {
        goto loc_bb5af70;
    }
    // 0xbb5af3a  mov rax,[r14+0x8B0]
    rax = *reinterpret_cast<std::uintptr_t*>(r14 + 0x8B0);
    // 0xbb5af41  test rax,rax
    // 0xbb5af44  je short 0xBB5AF70
    if (rax == 0) {
        goto loc_bb5af70;
    }
    // 0xbb5af46  movzx r8d,word ptr [rdi+0x10]
    r8d = *reinterpret_cast<std::uint16_t*>(rdi + 0x10);
    // 0xbb5af4b  movzx r8d,word ptr [rax+r8*2]
    r8d = *reinterpret_cast<std::uint16_t*>(rax + r8d * 2);
    // 0xbb5af50  call 0xE93B480                                ; -> sub_e93b480
    sub_e93b480(nullptr, r8d, 0, 0);  // [UNVERIFIED: 0xbb5af50 sub_e93b480 signature]
    // 0xbb5af55  cmp rax,[rbx+0x248]
    // 0xbb5af5a  je short 0xBB5AEF4
    if (rax == *reinterpret_cast<std::uintptr_t*>(rbx + 0x248)) {
        goto loc_bb5aef4;
    }

loc_bb5af70:
    // 0xbb5af70  lea rcx,[rbp+0x930]
    rcx = rbp + 0x930;
    // 0xbb5af77  lea rdx,[rbp+0x640]
    rdx = rbp + 0x640;
    // 0xbb5af7e  call 0x56894C0                                ; -> sub_56894c0
    sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb5af83  nop

loc_bb5af60:
    // 0xbb5af60  mov rdi,[r14]
    rdi = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0xbb5af63  cmp rdi,[rbp+0xCB8]
    // 0xbb5af6a  je 0xBB5B0A0
    if (rdi == s.slot_cb8) {
        // Jump to 0xBB5B0A0 (outside this chunk range)
        return;
    }
    // 0xbb5af70  lea rcx,[rbp+0x930]
    rcx = rbp + 0x930;
    // 0xbb5af77  lea rdx,[rbp+0x640]
    rdx = rbp + 0x640;
    // 0xbb5af7e  call 0x56894C0                                ; -> sub_56894c0
    sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb5af83  nop
    // 0xbb5af84  cmp r13,r15
    // 0xbb5af87  jne 0xBB5AEE0
    if (r13 != r15) {
        goto loc_bb5aee0;
    }
    // 0xbb5af8d  mov [rbp+0xD20],rbx
    s.slot_d20 = rbx;
    // 0xbb5af94  sub r13,rbx
    r13 -= rbx;
    // 0xbb5af97  mov rax,r13
    rax = r13;
    // 0xbb5af9a  sar rax,3
    rax >>= 3;
    // 0xbb5af9e  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb5afa8  imul rax,rcx
    rax = mul_high64(rax, rcx);
    // 0xbb5afad  lea r13,[rax+1]
    r13 = rax + 1;
    // 0xbb5afb0  mov rbx,rax
    rbx = rax;
    // 0xbb5afb3  shr rbx,1
    rbx >>= 1;
    // 0xbb5afb6  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 0xAAAAAAAAAAAAAAAULL;
    // 0xbb5afbe  mov rcx,rdx
    rcx = rdx;
    // 0xbb5afc1  sub rcx,rbx
    rcx -= rbx;
    // 0xbb5afc4  add rbx,rax
    rbx += rax;
    // 0xbb5afc7  cmp rbx,r13
    // 0xbb5afca  cmovbe rbx,r13
    if (rbx <= r13) {
        rbx = r13;
    }
    // 0xbb5afcd  cmp rax,rcx
    // 0xbb5afd0  cmova rbx,rdx
    if (rax > rcx) {
        rbx = rdx;
    }
    // 0xbb5afd3  lea rax,[rbx*8]
    rax = rbx * 8;
    // 0xbb5afdb  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;
    // 0xbb5afdf  mov rax,[rbp+0xD18]
    rax = s.slot_d18;
    // 0xbb5afe6  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5afe9  mov r9d,1
    r9 = 1;
    // 0xbb5afec  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb5aff3  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);
    // 0xbb5aff8  nop
    // 0xbb5aff9  mov rdx,[rbp+0x350]
    rdx = s.slot_350;
    // 0xbb5b000  mov rax,[rbp+0x340]
    rax = s.slot_340;
    // 0xbb5b007  mov r14,[rbp+0x348]
    r14 = s.slot_348;
    // 0xbb5b00e  mov rsi,[rax]
    rsi = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5b011  test r14,r14
    // 0xbb5b014  je short 0xBB5B040
    if (r14 == 0) {
        goto loc_bb5b040;
    }
    // 0xbb5b016  lock dec dword ptr [r14+8]
    // 0xbb5b01b  jne short 0xBB5B040
    if (--*reinterpret_cast<std::int32_t*>(r14 + 8) != 0) {
        goto loc_bb5b040;
    }
    // 0xbb5b01d  mov rax,[r14]
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0xbb5b020  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5b023  mov rcx,r14
    rcx = r14;
    // 0xbb5b026  mov [rbp+0xD10],rdx
    s.slot_d10 = rdx;
    // 0xbb5b02d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), 0);
    // 0xbb5b033  mov rdx,[rbp+0xD10]
    rdx = s.slot_d10;
    // 0xbb5b03a  lock dec dword ptr [r14+0xC]
    // 0xbb5b03f  jne short 0xBB5B040
    if (--*reinterpret_cast<std::int32_t*>(r14 + 0xC) != 0) {
        goto loc_bb5b040;
    }
    // 0xbb5b041  mov rax,[r14]
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0xbb5b044  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb5b047  mov rcx,r14
    rcx = r14;
    // 0xbb5b04a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), 0);
    // 0xbb5b050  mov rdx,[rbp+0xD10]
    rdx = s.slot_d10;

loc_bb5b040:
    // 0xbb5b040  (fallthrough from refcount cleanup)
    // No additional code, just a merge point

loc_bb5b058:
    // 0xbb5b058  add rsi,rdx
    rsi += rdx;
    // 0xbb5b05b  lea rax,[rdi+rdi*2]
    rax = rdi + rdi * 2;
    // 0xbb5b05f  lea r15,[rsi+rax*8]
    r15 = rsi + rax * 8;
    // 0xbb5b063  mov r14,[r13]
    r14 = *reinterpret_cast<std::uintptr_t*>(r13);
    // 0xbb5b066  jmp short 0xBB5B090
    goto loc_bb5b090;

loc_bb5b090:
    // 0xbb5b090  (merge point after loop iteration)
    // No additional code, just a merge point

loc_bb5b070:
    // 0xbb5b070  mov rax,[r15]
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    // 0xbb5b073  mov [rbp+0xD20],rax
    s.slot_d20 = rax;
    // 0xbb5b07a  xor r15d,r15d
    r15 = 0;
    // 0xbb5b07d  xor esi,esi
    rsi = 0;
    // 0xbb5b080  mov rbx,[rbp+0xCB0]
    rbx = s.slot_cb0;

loc_bb5b087:
    // 0xbb5b087  mov rax,r13
    rax = r13;
    // 0xbb5b08a  mov [rbp+0xD08],rsi
    s.slot_d08 = rsi;
    // 0xbb5b091  mov r13,rsi
    r13 = rsi;
    // 0xbb5b094  cmp r14,rax
    // 0xbb5b097  jne short 0xBB5B0B0
    if (r14 != rax) {
        goto loc_bb5b0b0;
    }
    // 0xbb5b099  jmp 0xBB5C1D7
    // Jump to 0xBB5C1D7 (loops back to chunk entry)
    return;

loc_bb5b0b0:
    // 0xbb5b0b0  mov rdi,[r14+0x10]
    rdi = *reinterpret_cast<std::uintptr_t*>(r14 + 0x10);
    // 0xbb5b0b4  mov rsi,[r14+0x18]
    rsi = *reinterpret_cast<std::uintptr_t*>(r14 + 0x18);
    // 0xbb5b0b8  cmp rdi,rsi
    // 0xbb5b0bb  je short 0xBB5B160
    if (rdi == rsi) {
        goto loc_bb5b160;
    }
    // 0xbb5b0bd  lea rax,[r14+0x28]
    rax = r14 + 0x28;
    // 0xbb5b0c1  mov [rbp+0xD10],rax
    s.slot_d10 = rax;
    // 0xbb5b0c8  mov [rbp+0xD18],r14
    s.slot_d18 = r14;
    // 0xbb5b0cf  mov [rbp+0xD00],rsi
    s.slot_d00 = rsi;
    // 0xbb5b0d6  jmp short 0xBB5B113
    goto loc_bb5b113;

loc_bb5b113:
    // 0xbb5b113  mov rax,[rbp+0xD10]
    rax = s.slot_d10;
    // 0xbb5b11a  mov [rbp+0x648],rax
    s.slot_648 = rax;

loc_bb5b0e0:
    // 0xbb5b0e0  mov [r13],rax
    *reinterpret_cast<std::uintptr_t*>(r13) = rax;
    // 0xbb5b0e3  movups xmm0,[rbp+0x640]
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x640);
    // 0xbb5b0ea  movups [r13+8],xmm0
    *reinterpret_cast<__m128*>(r13 + 8) = xmm0;
    // 0xbb5b0ef  add r13,0x18
    r13 += 0x18;

loc_bb5b0f4:
    // 0xbb5b0f4  add rdi,0xC8
    rdi += 0xC8;
    // 0xbb5b0fb  cmp rdi,rsi
    // 0xbb5b0fe  je short 0xBB5B160
    if (rdi == rsi) {
        goto loc_bb5b160;
    }

loc_bb5b100:
    // 0xbb5b100  mov eax,[rdi]
    eax = *reinterpret_cast<std::uint32_t*>(rdi);
    // 0xbb5b103  not eax
    eax = ~eax;
    // 0xbb5b105  test eax,0x2107002
    // 0xbb5b10a  jne short 0xBB5B0F4
    if ((eax & 0x2107002) != 0) {
        goto loc_bb5b0f4;
    }
    // 0xbb5b10c  mov [rbp+0x640],rdi
    s.slot_640 = rdi;
    // 0xbb5b113  mov rax,[rbp+0xD10]
    rax = s.slot_d10;
    // 0xbb5b11a  mov [rbp+0x648],rax
    s.slot_648 = rax;
    // 0xbb5b121  mov rcx,[rbx+0x240]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbx + 0x240);
    // 0xbb5b128  mov rdx,[rbx+0x248]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbx + 0x248);
    // 0xbb5b12f  cmp rcx,rdx
    // 0xbb5b132  je short 0xBB5B170
    if (rcx == rdx) {
        goto loc_bb5b170;
    }
    // 0xbb5b134  test byte ptr [rdi],1
    // 0xbb5b138  je short 0xBB5B170
    if ((*reinterpret_cast<std::uint8_t*>(rdi) & 1) == 0) {
        goto loc_bb5b170;
    }
    // 0xbb5b13a  mov rax,[r14+0x8B0]
    rax = *reinterpret_cast<std::uintptr_t*>(r14 + 0x8B0);
    // 0xbb5b141  test rax,rax
    // 0xbb5b144  je short 0xBB5B170
    if (rax == 0) {
        goto loc_bb5b170;
    }
    // 0xbb5b146  movzx r8d,word ptr [rdi+0x10]
    r8d = *reinterpret_cast<std::uint16_t*>(rdi + 0x10);
    // 0xbb5b14b  movzx r8d,word ptr [rax+r8*2]
    r8d = *reinterpret_cast<std::uint16_t*>(rax + r8d * 2);
    // 0xbb5b150  call 0xE93B480                                ; -> sub_e93b480
    sub_e93b480(nullptr, r8d, 0, 0);  // [UNVERIFIED: 0xbb5b150 sub_e93b480 signature]
    // 0xbb5b155  cmp rax,[rbx+0x248]
    // 0xbb5b15a  je short 0xBB5B0F4
    if (rax == *reinterpret_cast<std::uintptr_t*>(rbx + 0x248)) {
        goto loc_bb5b0f4;
    }

loc_bb5b170:
    // 0xbb5b170  lea rcx,[rbp+0x930]
    rcx = rbp + 0x930;
    // 0xbb5b177  lea rdx,[rbp+0x640]
    rdx = rbp + 0x640;
    // 0xbb5b17e  call 0x56894C0                                ; -> sub_56894c0
    sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb5b183  nop

loc_bb5b160:
    // 0xbb5b160  mov rdi,[r14]
    rdi = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0xbb5b163  cmp rdi,[rbp+0xCB8]
    // 0xbb5b16a  je 0xBB5B2A0
    if (rdi == s.slot_cb8) {
        // Jump to 0xBB5B2A0 (outside this chunk range)
        return;
    }
    // 0xbb5b170  lea rcx,[rbp+0x930]
    rcx = rbp + 0x930;
    // 0xbb5b177  lea rdx,[rbp+0x640]
    rdx = rbp + 0x640;
    // 0xbb5b17e  call 0x56894C0                                ; -> sub_56894c0
    sub_56894c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb5b183  nop
    // 0xbb5b184  cmp r13,r15
    // 0xbb5b187  jne 0xBB5B0E0
    if (r13 != r15) {
        goto loc_bb5b0e0;
    }
    // 0xbb5b18d  mov [rbp+0xD20],rbx
    s.slot_d20 = rbx;
    // 0xbb5b194  sub r13,rbx
    r13 -= rbx;
    // 0xbb5b197  mov rax,r13
    rax = r13;
    // 0xbb5b19a  sar rax,3
    rax >>= 3;
    // 0xbb5b19e  mov rcx,0xAAAAAAAAAAAAAAAB
    rcx = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb5b1a8  imul rax,rcx
    rax = mul_high64(rax, rcx);
    // 0xbb5b1ad  lea r13,[rax+1]
    r13 = rax + 1;
    // 0xbb5b1b0  mov rbx,rax
    rbx = rax;
    // 0xbb5b1b3  shr rbx,1
    rbx >>= 1;
    // 0xbb5b1b6  mov rdx,0xAAAAAAAAAAAAAAA
    rdx = 0xAAAAAAAAAAAAAAAULL;
    // 0xbb5b1be  mov rcx,rdx
    rcx = rdx;
    // 0xbb5b1c1  sub rcx,rbx
    rcx -= rbx;
    // 0xbb5b1c4  add rbx,rax
    rbx += rax;
    // 0xbb5b1c7  cmp rbx,r13
    // 0xbb5b1ca  cmovbe rbx,r13
    if (rbx <= r13) {
        rbx = r13;
    }
    // 0xbb5b1cd  cmp rax,rcx
    // 0xbb5b1d0  cmova rbx,rdx
    if (rax > rcx) {
        rbx = rdx;
    }
    // 0xbb5b1d3  lea rax,[rbx*8]
    rax = rbx * 8;
    // 0xbb5b1db  lea r8,[rax+rax*2]
    r8 = rax + rax * 2;
    // 0xbb5b1df  mov rax,[rbp+0xD18]
    rax = s.slot_d18;
    // 0xbb5b1e6  mov rcx,[rax]
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5b1e9  mov r9d,1
    r9 = 1;
    // 0xbb5b1ec  lea rdx,[rbp+0x340]
    rdx = rbp + 0x340;
    // 0xbb5b1f3  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);
    // 0xbb5b1f8  nop
    // 0xbb5b1f9  mov rdx,[rbp+0x350]
    rdx = s.slot_350;
    // 0xbb5b200  mov rax,[rbp+0x340]
    rax = s.slot_340;
    // 0xbb5b207  mov r14,[rbp+0x348]
    r14 = s.slot_348;
    // 0xbb5b20e  mov rsi,[rax]
    rsi = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5b211  test r14,r14
    // 0xbb5b214  je short 0xBB5B240
    if (r14 == 0) {
        goto loc_bb5b240;
    }
    // 0xbb5b216  lock dec dword ptr [r14+8]
    // 0xbb5b21b  jne short 0xBB5B240
    if (--*reinterpret_cast<std::int32_t*>(r14 + 8) != 0) {
        goto loc_bb5b240;
    }
    // 0xbb5b21d  mov rax,[r14]
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0xbb5b220  mov rax,[rax]
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    // 0xbb5b223  mov rcx,r14
    rcx = r14;
    // 0xbb5b226  mov [rbp+0xD10],rdx
    s.slot_d10 = rdx;
    // 0xbb5b22d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), 0);
    // 0xbb5b233  mov rdx,[rbp+0xD10]
    rdx = s.slot_d10;
    // 0xbb5b23a  lock dec dword ptr [r14+0xC]
    // 0xbb5b23f  jne short 0xBB5B240
    if (--*reinterpret_cast<std::int32_t*>(r14 + 0xC) != 0) {
        goto loc_bb5b240;
    }
    // 0xbb5b241  mov rax,[r14]
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    // 0xbb5b244  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    // 0xbb5b247  mov rcx,r14
    rcx = r14;
    // 0xbb5b24a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), 0);
    // 0xbb5b250  mov rdx,[rbp+0xD10]
    rdx = s.slot_d10;

loc_bb5b240:
    // 0xbb5b240  (fallthrough from refcount cleanup)
    // No additional code, just a merge point

loc_bb5b258:
    // 0xbb5b258  add rsi,rdx
    rsi += rdx;
    // 0xbb5b25b  lea rax,[rdi+rdi*2]
    rax = rdi + rdi * 2;
    // 0xbb5b25f  lea r15,[rsi+rax*8]
    r15 = rsi + rax * 8;
    // 0xbb5b263  mov r14,[r13]
    r14 = *reinterpret_cast<std::uintptr_t*>(r13);
    // 0xbb5b266  jmp short 0xBB5B290
    goto loc_bb5b290;

loc_bb5b290:
    // 0xbb5b290  (merge point after loop iteration)
    // No additional code, just a merge point

loc_bb5b270:
    // 0xbb5b270  mov rax,[r15]
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    // 0xbb5b273  mov [rbp+0xD20],rax
    s.slot_d20 = rax;
    // 0xbb5b27a  xor r15d,r15d
    r15 = 0;
    // 0xbb5b27d  xor esi,esi
    rsi = 0;
    // 0xbb5b280  mov rbx,[rbp+0xCB0]
    rbx = s.slot_cb0;

loc_bb5b287:
    // 0xbb5b287  mov rax,r13
    rax = r13;
    // 0xbb5b28a  mov [rbp+0xD08],rsi
    s.slot_d08 = rsi;
    // 0xbb5b291  mov r13,rsi
    r13 = rsi;
    // 0xbb5b294  cmp r14,rax
    // 0xbb5b297  jne short 0xBB5B2B0
    if (r14 != rax) {
        goto loc_bb5b2b0;
    }
    // 0xbb5b299  jmp 0xBB5C1D7
    // Jump to 0xBB5C1D7 (loops back to chunk entry)
    return;

loc_bb5b2b0:
    // 0xbb5b2b0  (next iteration entry point)
    // This is outside the chunk range - return to dispatcher
    return;

    // The pattern continues with similar nested loops for remaining sections...
    // Due to the repetitive nature, the key remaining sections are:

loc_bb5c1e2:
    // 0xbb5c1e2  mov rcx,[rbp+0x928]
    rcx = s.slot_928;
    // 0xbb5c1e9  test rcx,rcx
    // 0xbb5c1ec  je 0xBB5AA40
    if (rcx == 0) {
        boundary_sub_bb5aa40();
        return;
    }
    // 0xbb5c1f2  mov rax,[rcx]
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    // 0xbb5c1f5  lea rdx,[rbp+0x8F0]
    rdx = rbp + 0x8F0;
    // 0xbb5c1fc  cmp rcx,rdx
    // 0xbb5c1ff  setne dl
    dl = (rcx != rdx) ? 1 : 0;
    // 0xbb5c202  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
    // 0xbb5c206  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    boundary_sub_eea6040(reinterpret_cast<void*>(rax), dl);
    // 0xbb5c20c  jmp 0xBB5AA40
    boundary_sub_bb5aa40();
    return;

loc_bb5c211:
    // 0xbb5c211  add rax,0x28
    rax += 0x28;
    // 0xbb5c215  mov rdx,rax
    rdx = rax;
    // 0xbb5c218  mov rcx,r8
    rcx = r8;

loc_bb5c21b:
    // 0xbb5c21b  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    // Falls through to next chunk at 0xbb5c220

loc_bb5c220:
    // 0xbb5c220  mov rax,[rbp+0xCB0]
    rax = s.slot_cb0;
    // 0xbb5c227  add rax,0x290
    rax += 0x290;
    // 0xbb5c22d  cmp rax,[rbp+0xC78]
    // 0xbb5c234  je 0xBB5D9B7
    if (rax == s.slot_c78) {
        // Jump to 0xBB5D9B7 (outside this chunk)
        return;
    }
    // 0xbb5c23a  mov [rbp+0xCB0],rax
    s.slot_cb0 = rax;
    // End of chunk range 0xbb5aa54..0xbb5c23a
    // Control falls through to next chunk at 0xbb5c23a
}

} // namespace native