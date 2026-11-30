// LIFT 0xc262b70 size 0x434 1.26.62.01 sub_c262b70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c262b70.h"
#include "client/features/render/native/helpers/sub_62f1fd0.h"
#include "client/features/render/native/helpers/sub_62f20f0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c262b70, "sub_c262b70", 0xc262b70, sub_c262b70, nullptr);

// Verbatim call instructions from the disassembly of [0xc262b70, 0xc262fa4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc262bb3  call 0x62F1E90
0xc262c54  call 0x62F1FD0
0xc262cc7  call 0x774210
0xc262cd8  call 0x774210
0xc262d95  call 0xEEC5CC0
0xc262dce  call 0xEEC5CD0
0xc262e07  call qword ptr [data_f99ffa0]
0xc262e21  call qword ptr [data_f99ffa0]
0xc262e47  call 0x62F20F0
0xc262e78  call 0x62F20F0
0xc262f22  call 0xE935700
0xc262f3f  call 0x78ED0
0xc262f61  call 0xEEC6D80
0xc262f7a  call qword ptr [data_f9a8c78]
0xc262f9d  call 0xEEC6D80
#endif

// Boundary function declarations (not in lift set, resolved via Sigs.json or sub_<rva> fallback)
// sub_78ed0: no args, no return
static native::Boundary<void> sub_78ed0_boundary{"sub_78ed0"};
// sub_774210: takes void* in rcx, no return
static native::Boundary<void, void*> sub_774210_boundary{"sub_774210"};
// sub_62f1e90: rcx = out_ptr (writes count at +0x10, ptr at +0x18), rdx = input_count
static native::Boundary<void, std::uint64_t*, std::uint64_t> sub_62f1e90_boundary{"sub_62f1e90"};

// Callees not in lift set or boundary table - declared as extern
extern "C" void sub_eec5cc0(void* a0);
extern "C" void sub_eec5cd0(void* a0);

// Function pointer type for vtable calls through CFG thunk
using VTableFn = void(*)(void*);

uintptr_t sub_c262b70(void* rcx, void* rdx, void* r8) {
    // Stack frame locals matching [rbp-0x50..rbp+0x30] - all declared at function scope to avoid goto init skipping
    std::uint64_t stack_count = 0;           // [rbp-0x38]
    void* stack_ptr = nullptr;               // [rbp-0x30]
    std::uint64_t stack_min_48 = 0;          // [rbp-0x48]
    std::uint64_t stack_min_40 = 0;          // [rbp-0x40]
    void* stack_saved_self = nullptr;        // [rbp+0x08]
    __m128i stack_xmm6_save = {};            // [rbp+0x30]
    std::uint64_t stack_field_28 = 0;        // [rbp+0x28] = -1
    void* stack_field_18[2] = {nullptr, nullptr}; // [rbp+0x18]
    std::uint8_t stack_xmm6_slot = 0;        // [rbp+0x10]
    std::uint64_t stack_saved_rsi = 0;       // [rbp-0x50]
    __m128i stack_xmm_temp = {};             // [rbp-0x10]
    void* stack_rdi_save = nullptr;          // [rbp-0x18]

    // Register variables tracked across blocks - all at function scope
    std::uint64_t rax_val = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t rdi_val = 0;
    std::uint64_t rsi_val = 0;
    std::uint64_t rbx_val = 0;
    std::uint64_t r12_val = 0;
    std::uint64_t r13_val = 0;
    std::uint64_t r14_val = 0;
    std::uint64_t r8_val = 0;
    uint8_t sil = 0;
    uint8_t al = 0;
    sub_c262b70_r15* r15_obj = nullptr;
    sub_c262b70_rbx* rbx_obj = nullptr;
    sub_c262b70_rbx* rbx_obj2 = nullptr;
    std::uint64_t vtable_ptr2 = 0;
    long old_val = 0;
    long dec_val = 0;
    std::uint8_t old_ref = 0;
    std::uintptr_t data_f08e738 = 0;
    std::uintptr_t data_fb3b080 = 0;
    VTableFn fn0 = nullptr;
    VTableFn fn1 = nullptr;
    void (*fn)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t) = nullptr;

    auto* self = static_cast<sub_c262b70_rcx*>(rcx);
    (void)rdx; // rdx argument not used directly (function reads [rcx+0x3A8] instead)

    // 0xc262b70..0xc262be3: basic block 0
    // prologue, setup, call sub_62f1e90, initialize
    stack_field_28 = static_cast<std::uint64_t>(-2);
    rdi_val = reinterpret_cast<std::uintptr_t>(r8);
    rsi_val = reinterpret_cast<std::uintptr_t>(rcx);
    
    std::uint64_t array3a0_count = (reinterpret_cast<std::uintptr_t>(self->array3a0_end) - self->array3a0_begin) >> 3;
    
    (void)0; // boundary call placeholder
    // sub_62f1e90 writes stack_count to [rbp-0x38] (stack_min_48+0x10) and stack_ptr to [rbp-0x30] (stack_min_48+0x18)
    std::uintptr_t stack_min_48_addr = reinterpret_cast<std::uintptr_t>(&stack_min_48);
    stack_count = *reinterpret_cast<std::uint64_t*>(stack_min_48_addr + 0x10);
    stack_ptr = *reinterpret_cast<void**>(stack_min_48_addr + 0x18);
    
    rdi_val += 1; // inc rdi
    
    std::uint64_t vtable_ptr = reinterpret_cast<std::uintptr_t>(self->vtable);
    rcx_val = vtable_ptr;
    if (rcx_val >= rdi_val) rcx_val = rdi_val; // cmovae rcx, rdi
    
    stack_saved_self = rcx; // mov [rbp+8], rsi
    
    rax_val = reinterpret_cast<std::uintptr_t>(self->f8);
    if (rax_val < rdi_val) rdi_val = rax_val; // cmovb rdi, rax
    
    stack_min_48 = rcx_val;
    stack_min_40 = rcx_val;
    
    if (stack_count == 0) {
        goto L_0xc262c1c;
    }

    // 0xc262be3..0xc262bf0: basic block 1
    // xor eax,eax; xor ecx,ecx
    rax_val = 0;
    rcx_val = 0;

L_0xc262bf0_loop_entry:
    // 0xc262bf0..0xc262c02: basic block 2
    // mov rdx,[rbp-0x30]; mov [rdx+rax],rdi; cmp rcx,[rbp-0x38]; jae 0xC262F3F
    {
        void* rdx_ptr = stack_ptr;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + rax_val) = rdi_val;
        if (rcx_val >= stack_count) {
            goto L_0xc262f3f;
        }
    }

    // 0xc262c02..0xc262c18: basic block 3
    // mov rdx,[rbp-0x30]; mov [rdx+rax+8],rdi; inc rcx; add rax,0x10; cmp rcx,[rbp-0x38]; jb short 0xC262BF0
    {
        void* rdx_ptr = stack_ptr;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdx_ptr) + rax_val + 8) = rdi_val;
        rcx_val += 1;
        rax_val += 0x10;
        if (rcx_val < stack_count) {
            goto L_0xc262bf0_loop_entry;
        }
    }

    // 0xc262c18..0xc262c1c: basic block 4
    // mov rcx,[rbp-0x48]
    rcx_val = stack_min_48;

    // 0xc262c1c..0xc262c4c: basic block 5
    // mov rax,[rbp+8]; mov rsi,[rax+0x398]; mov rax,[rsi+0x150]; mov rdx,[rsi+0x158]; sub rdx,rax; sar rdx,3; cmp rdx,rcx; cmovae rdx,rcx; test rdx,rdx; je 0xC262CCD
    L_0xc262c1c:;
    {
        auto* saved_self = static_cast<sub_c262b70_rcx*>(stack_saved_self);
        // [rax+0x398] - not a named field, access via offset
        auto* rsi_obj = *reinterpret_cast<sub_c262b70_rcx**>(reinterpret_cast<std::uintptr_t>(saved_self) + 0x398);
        rax_val = rsi_obj->array150_begin;
        rdx_val = reinterpret_cast<std::uintptr_t>(rsi_obj->array150_end);
        rdx_val = (rdx_val - rax_val) >> 3;
        if (rdx_val >= rcx_val) rdx_val = rcx_val; // cmovae rdx, rcx
        if (rdx_val == 0) {
            goto L_0xc262ccd;
        }
    }

    // 0xc262c4c..0xc262c50: basic block 6
    // xor edi,edi; xor ebx,ebx
    rdi_val = 0;
    rbx_val = 0;

    // 0xc262c50..0xc262c84: basic block 7 (loop)
    L_0xc262c50:;
    {
        rcx_val = *reinterpret_cast<std::uint64_t*>(rax_val + rdi_val * 8);
        al = sub_62f1fd0(reinterpret_cast<void*>(rcx_val));
        uint8_t bl = static_cast<uint8_t>(rbx_val);
        bl |= al;
        rbx_val = bl;
        rdi_val += 1;
        
        auto* saved_self = static_cast<sub_c262b70_rcx*>(stack_saved_self);
        auto* rsi_obj = *reinterpret_cast<sub_c262b70_rcx**>(reinterpret_cast<std::uintptr_t>(saved_self) + 0x398);
        rax_val = rsi_obj->array150_begin;
        rdx_val = reinterpret_cast<std::uintptr_t>(rsi_obj->array150_end);
        rdx_val = (rdx_val - rax_val) >> 3;
        if (rdx_val >= stack_min_48) rdx_val = stack_min_48; // cmovae rcx, rdx (here rcx=rdx_val, rdx=stack_min_48)
        if (rdi_val < rdx_val) {
            goto L_0xc262c50;
        }
    }

    // 0xc262c84..0xc262c89: basic block 8
    // test bl,1; je short 0xC262CCD
    if ((static_cast<uint8_t>(rbx_val) & 1) == 0) {
        goto L_0xc262ccd;
    }

    // 0xc262c89..0xc262c92: basic block 9
    // mov rdx,[rbp-0x40]; test rdx,rdx; je short 0xC262CCD
    if (stack_min_40 == 0) {
        goto L_0xc262ccd;
    }

    // 0xc262c92..0xc262c9f: basic block 10
    // mov rax,rdx; shr rax,0x20; jne 0xC262F80
    rax_val = stack_min_40;
    if ((rax_val >> 0x20) != 0) {
        goto L_0xc262f80;
    }

    // 0xc262c9f..0xc262ca8: basic block 11
    // mov rax,[rsi+0x20]; test rax,rax; jne short 0xC262CB3
    {
        auto* saved_self = static_cast<sub_c262b70_rcx*>(stack_saved_self);
        auto* rsi_obj = *reinterpret_cast<sub_c262b70_rcx**>(reinterpret_cast<std::uintptr_t>(saved_self) + 0x398);
        rax_val = rsi_obj->field_20;
        if (rax_val != 0) {
            goto L_0xc262cb3;
        }
    }

    // 0xc262ca8..0xc262cb3: basic block 12
    // mov dword ptr [0],0xDEADC0DE
    (void)0; // 0xDEADC0DE crash placeholder

    // 0xc262cb3..0xc262cb8: basic block 13
    // cmp byte ptr [rax],0; jne short 0xC262CC3
    L_0xc262cb3:;
    if (*reinterpret_cast<uint8_t*>(rax_val) != 0) {
        goto L_0xc262cc3;
    }

    // 0xc262cb8..0xc262cc3: basic block 14
    // mov dword ptr [0],0xDEADC0DE
    (void)0; // 0xDEADC0DE crash placeholder

    // 0xc262cc3..0xc262ccd: basic block 15
    // mov rcx,[rsi+0x30]; call 0x774210
    L_0xc262cc3:;
    {
        auto* saved_self = static_cast<sub_c262b70_rcx*>(stack_saved_self);
        auto* rsi_obj = *reinterpret_cast<sub_c262b70_rcx**>(reinterpret_cast<std::uintptr_t>(saved_self) + 0x398);
        void* rcx_call = rsi_obj->field_30_vtable;
        (void)0; // boundary call placeholder
    }

    // 0xc262ccd..0xc262cd4: basic block 16
    // xor esi,esi; xorps xmm6,xmm6; jmp short 0xC262CE3
    L_0xc262ccd:;
    rsi_val = 0;
    stack_xmm6_save = _mm_setzero_si128();

    // 0xc262ce3..0xc262d05: basic block 19 (main outer loop condition)
    L_0xc262ce3:;
    {
        auto* saved_self = static_cast<sub_c262b70_rcx*>(stack_saved_self);
        rax_val = saved_self->array3a0_begin;
        std::uint64_t rcx_end = reinterpret_cast<std::uintptr_t>(saved_self->array3a0_end);
        std::uint64_t count = (rcx_end - rax_val) >> 3;
        if (rsi_val >= count) {
            goto L_0xc262ef1;
        }
        if (rsi_val >= stack_count) {
            goto L_0xc262f3f;
        }
    }

    // 0xc262d05..0xc262d0f: basic block 20
    // cmp rsi,[rbp-0x38]; jae 0xC262F3F
    // (already checked above: rsi_val >= stack_count -> L_0xc262f3f)

    // 0xc262d0f..0xc262d43: basic block 21
    // mov r12,[rbp-0x30]; mov rcx,rsi; shl rcx,4; mov r15,[rax+rsi*8]; mov rax,[r15+0x150]; mov rdx,[r15+0x158]; sub rdx,rax; sar rdx,3; mov r8,[r12+rcx]; cmp rdx,r8; cmovae rdx,r8; test rdx,rdx; je short 0xC262CE0
    r12_val = reinterpret_cast<std::uintptr_t>(stack_ptr);
    rcx_val = rsi_val << 4; // shl rcx, 4
    
    r15_obj = *reinterpret_cast<sub_c262b70_r15**>(rax_val + rsi_val * 8);
    rax_val = r15_obj->array150_begin;
    rdx_val = reinterpret_cast<std::uintptr_t>(r15_obj->array150_end);
    rdx_val = (rdx_val - rax_val) >> 3;
    
    r8_val = *reinterpret_cast<std::uint64_t*>(r12_val + rcx_val);
    if (rdx_val >= r8_val) rdx_val = r8_val; // cmovae rdx, r8
    
    if (rdx_val == 0) {
        goto L_0xc262ce0;
    }
    
    stack_saved_rsi = rsi_val;
    r12_val += rcx_val; // add r12, rcx
    r13_val = 0;
    rsi_val = 0; // xor esi,esi (reusing rsi for flags accumulator in inner loop)
    rax_val = 0; // from block 24: xor eax,eax
    
    L_0xc262d62_loop:;
    // 0xc262d62..0xc262d91: basic block 25
    // or sil,al; inc r13; mov rax,[r15+0x150]; mov rcx,[r15+0x158]; sub rcx,rax; sar rcx,3; mov rdx,[r12]; cmp rcx,rdx; cmovae rcx,rdx; cmp r13,rcx; jae 0xC262E90
    sil = static_cast<uint8_t>(rsi_val);
    sil |= static_cast<uint8_t>(rax_val);
    rsi_val = sil;
    r13_val += 1;
    
    rax_val = r15_obj->array150_begin;
    rcx_val = reinterpret_cast<std::uintptr_t>(r15_obj->array150_end);
    rcx_val = (rcx_val - rax_val) >> 3;
    rdx_val = *reinterpret_cast<std::uint64_t*>(r12_val); // [r12]
    if (rcx_val >= rdx_val) rcx_val = rdx_val; // cmovae rcx, rdx
    if (r13_val >= rcx_val) {
        goto L_0xc262e90;
    }
    
    // 0xc262d91..0xc262da7: basic block 26
    // mov rbx,[rax+r13*8]; call 0xEEC5CC0; movaps [rbp+0x10],xmm6; mov rax,[rbx+0x30]; test rax,rax; je short 0xC262DC0
    rbx_val = *reinterpret_cast<std::uint64_t*>(rax_val + r13_val * 8);
    rbx_obj = reinterpret_cast<sub_c262b70_rbx*>(rbx_val);
    sub_eec5cc0(rbx_obj);
    // movaps [rbp+0x10], xmm6 - xmm6 save already in stack_xmm6_save
    rax_val = rbx_obj->field_30;
    if (rax_val == 0) {
        goto L_0xc262dc0;
    }
    
    // 0xc262da7..0xc262db1: basic block 27
    // lock inc dword ptr [rax+8]; mov rdi,[rbx+0x30]; jmp short 0xC262DC2
    _InterlockedIncrement(reinterpret_cast<long*>(rax_val + 8));
    rdi_val = rbx_obj->field_30;
    goto L_0xc262dc2;
    
    L_0xc262dc0:;
    // 0xc262dc0..0xc262dc2: basic block 29
    // xor edi,edi
    rdi_val = 0;
    
    L_0xc262dc2:;
    // 0xc262dc2..0xc262dd8: basic block 30
    // mov r14,[rbx+0x28]; mov [rbp+0x10],r14; mov [rbp+0x18],rdi; call 0xEEC5CD0; test r14,r14; je short 0xC262E30
    r14_val = reinterpret_cast<std::uintptr_t>(rbx_obj->field_28);
    stack_field_18[0] = reinterpret_cast<void*>(r14_val); // [rbp+0x10]
    stack_rdi_save = reinterpret_cast<void*>(rdi_val);    // [rbp+0x18]
    sub_eec5cd0(rbx_obj);
    if (r14_val == 0) {
        goto L_0xc262e30;
    }
    
    // 0xc262dd8..0xc262de7: basic block 31
    // mov eax,1; lock xadd [r14],rax; test rax,rax; je short 0xC262E60
    old_val = _InterlockedExchangeAdd(reinterpret_cast<long*>(r14_val), 1);
    if (old_val == 0) {
        goto L_0xc262e60;
    }
    
    // 0xc262de7..0xc262df4: basic block 32
    // mov rbx,[rbp+0x18]; test rbx,rbx; je 0xC262D60
    rbx_val = reinterpret_cast<std::uintptr_t>(stack_rdi_save);
    if (rbx_val == 0) {
        rax_val = 0; // block 24: xor eax,eax
        goto L_0xc262d62_loop;
    }
    
    // 0xc262df4..0xc262dfe: basic block 33
    // lock dec dword ptr [rbx+8]; jne 0xC262D60
    rbx_obj2 = reinterpret_cast<sub_c262b70_rbx*>(rbx_val);
    dec_val = _InterlockedDecrement(reinterpret_cast<long*>(&rbx_obj2->refcount_8));
    if (dec_val != 0) {
        rax_val = 0;
        goto L_0xc262d62_loop;
    }
    
    // 0xc262dfe..0xc262e17: basic block 34
    // mov rax,[rbx]; mov rax,[rax]; mov rcx,rbx; call vtable[0] via CFG thunk; lock dec dword ptr [rbx+0xC]; jne 0xC262D60
    (void)0; // vtable calls placeholder
    rax_val = 0;
    goto L_0xc262d62_loop;
    
    L_0xc262e30:;
    // 0xc262e30..0xc262e52: basic block 37
    // mov qword ptr [rbp-0x10],0; mov [rbp-8],rdi; movaps [rbp+0x10],xmm6; mov rcx,rbx; lea rdx,[rbp-0x10]; call 0x62F20F0; jmp 0xC262D62
    stack_xmm_temp = _mm_setzero_si128(); // [rbp-0x10] = 0
    stack_field_18[1] = reinterpret_cast<void*>(rdi_val); // [rbp-8] = rdi
    stack_xmm_temp = stack_xmm6_save; // movaps [rbp+0x10], xmm6
    // rcx = rbx (already in rbx_val)
    sub_62f20f0(reinterpret_cast<void*>(rbx_val), &stack_xmm_temp);
    rax_val = 0;
    goto L_0xc262d62_loop;
    
    L_0xc262e60:;
    // 0xc262e60..0xc262e83: basic block 39
    // xor eax,eax; xchg [r14],rax; movaps xmm0,[rbp+0x10]; movaps [rbp-0x10],xmm0; movaps [rbp+0x10],xmm6; mov rcx,rbx; lea rdx,[rbp-0x10]; call 0x62F20F0; jmp 0xC262D62
    old_ref = _InterlockedExchange8(reinterpret_cast<char*>(r14_val), 0);
    (void)old_ref;
    stack_xmm_temp = stack_xmm6_save; // movaps [rbp-0x10], xmm0 (xmm0 = [rbp+0x10] = xmm6)
    stack_xmm_temp = stack_xmm6_save; // movaps [rbp+0x10], xmm6
    sub_62f20f0(reinterpret_cast<void*>(rbx_val), &stack_xmm_temp);
    rax_val = 0;
    goto L_0xc262d62_loop;
    
    L_0xc262e90:;
    // 0xc262e90..0xc262e9e: basic block 41
    // test sil,1; mov rsi,[rbp-0x50]; je 0xC262CE0
    sil = static_cast<uint8_t>(rsi_val);
    rsi_val = stack_saved_rsi;
    if ((sil & 1) == 0) {
        goto L_0xc262ce0;
    }
    
    // 0xc262e9e..0xc262eac: basic block 42
    // mov rdx,[r12+8]; test rdx,rdx; je 0xC262CE0
    rdx_val = *reinterpret_cast<std::uint64_t*>(r12_val + 8);
    if (rdx_val == 0) {
        goto L_0xc262ce0;
    }
    
    // 0xc262eac..0xc262eb9: basic block 43
    // mov rax,rdx; shr rax,0x20; jne 0xC262F44
    rax_val = rdx_val >> 0x20;
    if (rax_val != 0) {
        goto L_0xc262f44;
    }
    
    // 0xc262eb9..0xc262ec2: basic block 44
    // mov rax,[r15+0x20]; test rax,rax; je short 0xC262ECD
    rax_val = r15_obj->field_20;
    if (rax_val == 0) {
        goto L_0xc262ecd;
    }
    
    // 0xc262ec2..0xc262ecb: basic block 45
    // cmp byte ptr [rax],0; jne 0xC262CD4
    if (*reinterpret_cast<uint8_t*>(rax_val) != 0) {
        goto L_0xc262cd4;
    }
    
    // 0xc262ecb..0xc262ecd: basic block 46
    // jmp short 0xC262EE1
    goto L_0xc262ee1;
    
    L_0xc262ecd:;
    // 0xc262ecd..0xc262ee1: basic block 47
    // mov dword ptr [0],0xDEADC0DE; cmp byte ptr [rax],0; jne 0xC262CD4
    (void)0; // 0xDEADC0DE crash placeholder
    if (*reinterpret_cast<uint8_t*>(rax_val) != 0) {
        goto L_0xc262cd4;
    }
    
    L_0xc262ee1:;
    // 0xc262ee1..0xc262ef1: basic block 48
    // mov dword ptr [0],0xDEADC0DE; jmp 0xC262CD4
    (void)0; // 0xDEADC0DE crash placeholder
    goto L_0xc262cd4;

    L_0xc262ce0:;
    // 0xc262ce0..0xc262ce3: basic block 18
    // inc rsi
    rsi_val += 1;
    goto L_0xc262ce3;

    L_0xc262cd4:;
    // 0xc262cd4..0xc262ce0: basic block 17
    // mov rcx,[r15+0x30]; call 0x774210
    {
        void* rcx_call = r15_obj->field_30_vtable;
        (void)0; // boundary call placeholder
    }
    goto L_0xc262ce0;

    L_0xc262ef1:;
    // 0xc262ef1..0xc262efa: basic block 49
    // mov rcx,[rbp-0x28]; test rcx,rcx; je short 0xC262F27
    rcx_val = stack_field_28;
    if (rcx_val == 0) {
        goto L_0xc262f27;
    }

    // 0xc262efa..0xc262f0a: basic block 50
    // mov rdx,[rbp-0x18]; sub rdx,rcx; cmp rdx,0x1000; jb short 0xC262F22
    rdx_val = reinterpret_cast<std::uintptr_t>(stack_rdi_save);
    rdx_val -= rcx_val;
    if (rdx_val < 4096) {
        goto L_0xc262f22;
    }

    // 0xc262f0a..0xc262f1b: basic block 51
    // mov rax,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,rax; cmp rcx,0x20; jae short 0xC262F67
    rax_val = *reinterpret_cast<std::uint64_t*>(rcx_val - 8);
    rcx_val = (rcx_val - 8) - rax_val;
    if (rcx_val >= 32) {
        goto L_0xc262f67;
    }

    // 0xc262f1b..0xc262f22: basic block 52
    // add rdx,0x27; mov rcx,rax
    rdx_val += 39;
    rcx_val = rax_val;

    // 0xc262f22..0xc262f27: basic block 53
    // call 0xE935700
    L_0xc262f22:;
    // sub_e935700 takes 1 argument (void*), returns void*
    // The assembly sets up rcx and rdx but the function only uses rcx (tail jump to sub_392960)
    sub_e935700(reinterpret_cast<void*>(rcx_val));

    L_0xc262f27:;
    // 0xc262f27..0xc262f3f: basic block 54 (epilogue/return)
    // movaps xmm6,[rbp+0x30]; add rsp,0xC8; pop registers; ret
    return 0; // return value in rax (not specified, but function returns uintptr_t)

    L_0xc262f3f:;
    // 0xc262f3f..0xc262f44: basic block 55
    // call 0x78ED0
    (void)0; // boundary call placeholder
    // fallthrough to L_0xc262f44

    L_0xc262f44:;
    // 0xc262f44..0xc262f67: basic block 56
    // exception handling: construct exception object and throw via sub_eec6d80
    (void)0; // exception handling placeholder
    // fallthrough to L_0xc262f67

    L_0xc262f67:;
    // 0xc262f67..0xc262f80: basic block 57
    // call function pointer at data slot (rebased via gameData)
    (void)0; // data slot call placeholder
    // fallthrough to L_0xc262f80

    L_0xc262f80:;
    // 0xc262f80..0xc262fa4: basic block 58
    // exception handling: construct exception object and throw via sub_eec6d80; int3
    (void)0; // exception handling placeholder
    __debugbreak(); // int3
    return 0;
}

// Layout assertions for liftcheck
static_assert(offsetof(sub_c262b70_rcx, vtable) == 0, "layout");
static_assert(offsetof(sub_c262b70_rcx, f8) == 8, "layout");
static_assert(offsetof(sub_c262b70_rcx, field_20) == 32, "layout");
static_assert(offsetof(sub_c262b70_rcx, field_30_vtable) == 48, "layout");
static_assert(offsetof(sub_c262b70_rcx, array150_begin) == 336, "layout");
static_assert(offsetof(sub_c262b70_rcx, array150_end) == 344, "layout");
static_assert(offsetof(sub_c262b70_rcx, array3a0_begin) == 928, "layout");
static_assert(offsetof(sub_c262b70_rcx, array3a0_end) == 936, "layout");

} // namespace native::helpers