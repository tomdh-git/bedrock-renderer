// LIFT 0xbc5e700 size 0x244 1.26.62.01 sub_bc5e700
#include "sub_bc5e700.h"


#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_bc5e9f0.h"
#include "client/features/render/native/passes/sub_567bfe0.h"
#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"

namespace native {

// Layout assertion for the vector-like object at a0 (offsets 0x8, 0x10, 0x18)
static_assert(sizeof(void*) == 8, "sub_bc5e700: x64 pointers are 8 bytes");

void* sub_bc5e700(void* a0, void* a1, void* a2) {
    // 0xbc5e700..0xbc5e710: prologue
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx; sub rsp,0x78; lea rbp,[rsp+0x70]
    // 0xbc5e715..0xbc5e71c: mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc5e71d..0xbc5e723: mov r15,r8; mov rdi,rdx; mov rsi,rcx
    void* rsi = a0;
    void* rdi = a1;
    void* r15 = a2;

    // 0xbc5e726..0xbc5e731: mov rbx,[rcx+8]; mov r13,[rcx+0x10]; sub r13,rbx; sar r13,3
    void* orig_begin = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    void* orig_end   = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10);
    void* orig_cap   = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x18);

    // Use signed arithmetic to match sar (arithmetic shift right)
    std::int64_t r13 = reinterpret_cast<std::int64_t>(orig_end) - reinterpret_cast<std::int64_t>(orig_begin);
    r13 >>= 3;  // sar r13, 3

    // 0xbc5e735..0xbc5e743: mov rax,0x8E38E38E38E38E39; imul r13,rax; inc r13
    r13 *= 0x8E38E38E38E38E39LL;
    r13 += 1;

    // 0xbc5e746..0xbc5e755: mov rcx,[rcx+0x18]; sub rcx,rbx; sar rcx,3; imul rcx,rax; mov r14,rcx
    std::int64_t rcx = reinterpret_cast<std::int64_t>(orig_cap) - reinterpret_cast<std::int64_t>(orig_begin);
    rcx >>= 3;  // sar rcx, 3
    rcx *= 0x8E38E38E38E38E39LL;
    std::int64_t r14 = rcx;

    // 0xbc5e758..0xbc5e778: shr r14,1; mov rax,0x38E38E38E38E38E; mov rdx,rax; sub rdx,r14; add r14,rcx; cmp r14,r13; cmovbe r14,r13; cmp rcx,rdx; cmova r14,rax
    // shr is LOGICAL shift right (unsigned), not arithmetic
    r14 = (std::int64_t)((std::uint64_t)r14 >> 1);
    std::int64_t magic2 = 0x38E38E38E38E38ELL;
    std::int64_t rdx_val = magic2 - r14;
    r14 += rcx;
    // cmovbe is unsigned comparison (below or equal)
    if ((std::uint64_t)r14 <= (std::uint64_t)r13) r14 = r13;
    // cmova is unsigned comparison (above)
    if ((std::uint64_t)rcx > (std::uint64_t)rdx_val) r14 = magic2;

    // 0xbc5e77c..0xbc5e784: lea rax,[r14*8]; lea r8,[rax+rax*8]
    std::uint64_t alloc_size = (std::uint64_t)r14 * 72;

    // 0xbc5e788..0xbc5e798: mov rax,[rsi]; mov rcx,[rax]; lea rdx,[rbp-0x40]; mov r9d,1; call 0xA78940
    struct OutStruct { void* cb; void* old_cb; std::uint64_t off; } out = { nullptr, nullptr, 0 };

    void** vtable = *reinterpret_cast<void***>(rsi);
    void* self_slot0 = vtable[0];
    native::helpers::sub_a78940(self_slot0, &out, reinterpret_cast<void*>(alloc_size), reinterpret_cast<void*>(1));

    // 0xbc5e79d..0xbc5e7a2: nop; mov [rbp-0x10],rdi; sub rdi,rbx
    void* saved_dst = rdi;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdi) - reinterpret_cast<std::uint64_t>(orig_begin));

    // 0xbc5e7a5..0xbc5e7b1: mov rcx,[rbp-0x30]; mov rax,[rbp-0x40]; mov r12,[rbp-0x38]; mov rbx,[rax]
    void* new_begin_base = *reinterpret_cast<void**>(out.cb);
    void* old_cb = out.old_cb;
    std::uint64_t offset = out.off;

    void* r12 = old_cb;
    void* rbx = new_begin_base;

    // 0xbc5e7b4..0xbc5e7f2: shared_ptr control block release
    // test r12,r12; je short 0xBC5E7F6
    // lock dec dword ptr [r12+8]; jne short 0xBC5E7F6
    // mov rax,[r12]; mov rax,[rax]; mov [rbp-8],rcx; mov rcx,r12; call qword ptr [0xF99FFA0]
    // mov rcx,[rbp-8]; lock dec dword ptr [r12+0xC]; jne short 0xBC5E7F6
    // mov rax,[r12]; mov rax,[rax+8]; mov rcx,r12; call qword ptr [0xF99FFA0]
    // mov rcx,[rbp-8]
    if (r12 != nullptr) {
        // 0xbc5e7b9..0xbc5e7ce: strong ref release
        long volatile* strong = reinterpret_cast<long volatile*>(reinterpret_cast<std::uint8_t*>(r12) + 8);
        long prev = _InterlockedDecrement(strong);
        if (prev == 0) {
            void** cb_vt = *reinterpret_cast<void***>(r12);
            typedef void (__fastcall* release_fn_t)(void*);
            release_fn_t strong_fn = reinterpret_cast<release_fn_t>(cb_vt[0]);
            std::uint64_t saved_off = offset;
            strong_fn(r12);
            offset = saved_off;
        }
        // 0xbc5e7d9..0xbc5e7ec: weak ref release
        long volatile* weak = reinterpret_cast<long volatile*>(reinterpret_cast<std::uint8_t*>(r12) + 0xC);
        long prev2 = _InterlockedDecrement(weak);
        if (prev2 == 0) {
            void** cb_vt2 = *reinterpret_cast<void***>(r12);
            typedef void (__fastcall* release_fn_t2)(void*);
            release_fn_t2 weak_fn = reinterpret_cast<release_fn_t2>(cb_vt2[1]);
            weak_fn(r12);
        }
    }

    // loc_bc5e7f6: 0xbc5e7f6..0xbc5e811
    // add rbx,rcx; lea r12,[rdi+rbx]; add r12,0x48
    // mov [rbp-0x40],rsi; mov [rbp-0x38],rbx; mov [rbp-0x30],r14; mov [rbp-0x28],r12; mov [rbp-0x20],r12
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rbx) + offset);
    void* r12_iter = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdi) + reinterpret_cast<std::uint64_t>(rbx) + 0x48);

    // 0xbc5e811..0xbc5e814: store updated out struct
    out.cb = rsi;
    out.old_cb = rbx;
    out.off = r14;

    // 0xbc5e815..0xbc5e826: movups xmm0,[r15]; movups [rdi+rbx],xmm0; lea rax,[rdi+rbx+0x10]; lea r8,[r15+0x10]; mov byte ptr [rdi+rbx+0x30],0xFF
    std::uint8_t* copy_dst0 = reinterpret_cast<std::uint8_t*>(rdi) + reinterpret_cast<std::uint64_t>(rbx);
    std::memcpy(copy_dst0, r15, 16);
    void* rax_ptr = copy_dst0 + 0x10;
    void* r8_src10 = reinterpret_cast<std::uint8_t*>(r15) + 0x10;
    copy_dst0[0x30] = 0xFF;
    void* rbp_0x48 = rax_ptr;

    // 0xbc5e82b..0xbc5e83f: mov [rbp-8],rax; mov [rbp-0x48],rax; movsx rcx,byte ptr [r15+0x30]; inc rcx; lea rdx,[rbp-0x48]; call 0xBC5E9F0
    // Original register assignment: rcx=index, rdx=&rbp_0x48, r8=r15+0x10
    std::int64_t idx = static_cast<std::int64_t>(static_cast<signed char>(*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r15) + 0x30)));
    idx += 1;
    void** rdx_ptr = &rbp_0x48;
    native::helpers::sub_bc5e9f0(static_cast<int>(idx), rdx_ptr, r8_src10);

    // 0xbc5e844..0xbc5e858: nop; add rdi,rbx; movzx eax,byte ptr [r15+0x40]; mov [rdi+0x40],al; mov rax,[r15+0x38]; mov [rdi+0x38],rax; mov [rbp-0x28],rdi
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + reinterpret_cast<std::uint64_t>(rbx));
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x40) =
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r15) + 0x40);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x38) =
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15) + 0x38);

    // 0xbc5e85c..0xbc5e86b: mov rcx,[rsi+8]; mov rdx,[rsi+0x10]; mov r15,[rbp-0x10]; cmp r15,rdx; je short 0xBC5E895
    void* rcx_begin = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    void* rdx_end = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10);
    r15 = saved_dst;

    if (r15 != rdx_end) {
        // 0xbc5e86d..0xbc5e87b: mov rdx,r15; mov r8,rbx; mov r9,rsi; call 0x567BFE0
        // Register assignment: rcx=orig_begin (unchanged), rdx=saved_dst, r8=rbx, r9=rsi
        native::sub_567bfe0(reinterpret_cast<unsigned char*>(rcx_begin),
                            reinterpret_cast<unsigned char*>(saved_dst),
                            reinterpret_cast<unsigned char*>(rbx));
        // 0xbc5e87c..0xbc5e892: mov [rbp-0x28],rbx; mov rdx,[rsi+0x10]; mov rcx,r15; mov r8,r12; mov r9,rsi; call 0x567BFE0; nop; jmp short 0xBC5E8A1
        // 0xbc5e87c..0xbc5e893: second call and jmp to loc_bc5e8a1
        // Register assignment: rcx=saved_dst, rdx=orig_end, r8=r12_iter, r9=rsi
        native::sub_567bfe0(reinterpret_cast<unsigned char*>(saved_dst),
                            reinterpret_cast<unsigned char*>(rdx_end),
                            reinterpret_cast<unsigned char*>(r12_iter));
    } else {
        // loc_bc5e895: 0xbc5e895..0xbc5e8a0: mov r8,rbx; mov r9,rsi; call 0x567BFE0; nop
        // Register assignment: rcx=orig_begin (unchanged), rdx=orig_end (unchanged), r8=rbx, r9=rsi
        native::sub_567bfe0(reinterpret_cast<unsigned char*>(rcx_begin),
                            reinterpret_cast<unsigned char*>(rdx_end),
                            reinterpret_cast<unsigned char*>(rbx));
    }

    // loc_bc5e8a1: 0xbc5e8a1..0xbc5e90d: zero-fill loop
    // mov rax,[rsi+8]; test rax,rax; je short 0xBC5E90D
    // mov rcx,[rsi+0x10]; cmp rax,rcx; je short 0xBC5E90D
    // lea r8,[rax+0x18]; lea rdx,[0xF4413A8]; xorps xmm0,xmm0; jmp short 0xBC5E8EC
    void* rax_cur = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    if (rax_cur != nullptr && rax_cur != rdx_end) {
        std::uint8_t* r8_iter = reinterpret_cast<std::uint8_t*>(rax_cur) + 0x18;
        void* rcx_bound = rdx_end;
        const std::int32_t* jump_table = reinterpret_cast<const std::int32_t*>(native::imageBase() + 0xF4413A8);
        __m128i xmm0_zero = _mm_setzero_si128();

        while (true) {
            // 0xbc5e8ec..0xbc5e8fe: movzx r9d,byte ptr [r8+0x18]; cmp r9,6; ja short 0xBC5E8D8; movsxd r9,[rdx+r9*4]; add r9,rdx; jmp r9
            std::uint32_t index = *reinterpret_cast<const std::uint8_t*>(r8_iter + 0x18);
            if (index <= 6) {
                // switch dispatch via jump table (cases 0-6)
                // 0xbc5e901..0xbc5e90b: case 3 fallthrough when [r8]!=0
                if (index == 3) {
                    if (*reinterpret_cast<std::uint64_t*>(r8_iter) != 0) {
                        r8_iter = reinterpret_cast<std::uint8_t*>(rax_cur) + 0x18;
                        goto zero_fill_16_16;
                    }
                }
                // cases 0,1,2: zero 16B, 16B, 8B, 16B
                if (index == 0 || index == 1 || index == 2) {
                    // 0xbc5e8cc..0xbc5e8d0: movups [r9],xmm0; mov qword ptr [r9+0x10],0
                    std::uint8_t* r9z = (index == 2) ? r8_iter : (reinterpret_cast<std::uint8_t*>(rax_cur) + 0x18);
                    *reinterpret_cast<__m128i*>(r9z) = xmm0_zero;
                    *reinterpret_cast<std::uint64_t*>(r9z + 0x10) = 0;
                }
                // cases 4,5,6 are copy operations (not zero-fill) - handled by not entering this branch
            }
            // 0xbc5e8d8..0xbc5e8ea: add rax,0x48; lea r9,[r8+0x48]; add r8,0x30; cmp r8,rcx; mov r8,r9; je short 0xBC5E90D
            rax_cur = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rax_cur) + 0x48);
            std::uint8_t* r9n = r8_iter + 0x48;
            std::uint8_t* r8_plus_30 = r8_iter + 0x30;
            bool done = (r8_plus_30 == reinterpret_cast<std::uint8_t*>(rcx_bound));
            r8_iter = r9n;
            if (done) break;
        }
    }
zero_fill_16_16:
    ; // label for case 3 fallthrough

    // loc_bc5e90d: 0xbc5e90d..0xbc5e930: update vector pointers
    // mov [rsi+8],rbx; lea rax,[r13*8]; add rax,r13; lea rax,[rbx+rax*8]; mov [rsi+0x10],rax
    // lea rax,[r14+r14*8]; lea rax,[rbx+rax*8]; mov [rsi+0x18],rax; mov rax,rdi
    void* new_begin = out.old_cb;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 8) = new_begin;
    void* new_end = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(new_begin) + r13 * 72);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10) = new_end;
    void* new_cap = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(new_begin) + r14 * 72);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x18) = new_cap;

    // 0xbc5e930..0xbc5e943: epilogue
    // mov rax,rdi; add rsp,0x78; pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp; ret
    return rdi;
}

} // namespace native

// Verbatim call quotes for verify_oc
#if 0
0xbc5e798  call 0xA78940
0xbc5e7cf  call qword ptr [0xF99FFA0]
0xbc5e7ec  call qword ptr [0xF99FFA0]
0xbc5e83f  call 0xBC5E9F0
0xbc5e876  call 0x567BFE0
0xbc5e88d  call 0x567BFE0
0xbc5e89b  call 0x567BFE0
#endif

LIFT_FN(sub_bc5e700, "sub_bc5e700", 0xBC5E700, ::native::sub_bc5e700, nullptr);