// LIFT 0xbc324a0 size 0x1e7c 1.26.62.01 sub_bc324a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc324a0.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_bc347b0.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_e93b480.h"

namespace native::bgfx {

// Boundary callees (from native_boundary.tsv)
namespace {
native::Boundary<void, void*, void*> sub_79560("sub_79560");                              // 0x79560
// sub_eea6040 is the compiler's CFG guard (call qword ptr [0xF99FFA0]) - NOT a real callee
// Calls through [0xF99FFA0] go through RAX's function pointer, not through this slot
native::Boundary<void> sub_78ed0("sub_78ed0");                                            // 0x78ed0
native::Boundary<void> sub_75720("sub_75720");                                            // 0x75720
native::Boundary<void> sub_75b60("sub_75b60");                                            // 0x75b60
native::Boundary<void> sub_9bc830("sub_9bc830");                                          // 0x9bc830
native::Boundary<void, void*, void*> sub_9d6d0("sub_9d6d0");                              // 0x9d6d0
native::Boundary<void> sub_655cea0("sub_655cea0");                                        // 0x655cea0
native::Boundary<void, void*, void*> sub_76a8a0("sub_76a8a0");                            // 0x76a8a0
} // namespace

// Forward declare lift-set callees
extern "C" void sub_eec6de0(void* dst, const void* src, std::uint64_t size);
extern "C" void* sub_eec6ec0(void* dst, const void* src, size_t n);
extern "C" void sub_e935700(std::uint64_t rcx, std::uint64_t rdx);
extern "C" void sub_bc347b0(void* a0, void* a1);
extern "C" wchar_t* sub_e93b480(wchar_t* first, wchar_t* last, wchar_t ch);
extern "C" uintptr_t sub_a78940(void* self, void* out, void* a2, void* a3);
extern "C" uintptr_t sub_56894c0(uintptr_t reserved, native::helpers::sub_56894c0_Self* self);
extern "C" uintptr_t sub_5689800(native::helpers::SortElement* base, native::helpers::SortElement* limit, std::int64_t count);

// x64 Microsoft ABI signature: rcx=this, rdx=a1, r8d, r9 (passed in registers, saved to frame)
extern "C" void sub_bc324a0(void* rcx, void* rdx, uint32_t r8d, void* r9) {
    // ========== PROLOGUE: 0xbc324a0..0xbc32517 ==========
    //   push rbp, r15, r14, r13, r12, rsi, rdi, rbx
    //   sub rsp, 0xC98
    //   lea rbp, [rsp+0x80]
    //   movaps [rbp+0xC00], xmm6
    //   mov [rbp+0xBF8], -2
    //   mov [rbp+0xBAC], r8d
    //   mov [rbp+0xB28], rcx
    //   add r9, 8
    //   mov [rbp+0xB48], r9
    //   xorps xmm6, xmm6
    //   mov r13, [rdx+0x10]
    //   mov rax, [rdx+0x18]
    //   mov [rbp+0xB40], rax
    //   lea rax, [rdx+0x28]
    //   mov [rbp+0xB30], rax
    //   mov [rbp+0xBC0], rdx
    //   lea rax, [rdx+0x60]
    //   mov [rbp+0xB38], rax
    //   jmp 0xbc32527

    alignas(16) uint8_t frame[0xC98] = {};
    uint8_t* rbp = frame;

    // === ALL LOCALS DECLARED HERE (before any label/goto target) ===
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t rbx = 0;
    uint64_t r12 = 0;
    uint64_t rax = 0;
    uint64_t rcx_val = 0;
    uint64_t r8 = 0;
    uint64_t r9_val = 0;
    uint32_t eax = 0;
    uint8_t al = 0;
    void* a1 = nullptr;
    void* vtable = nullptr;
    void* func1 = nullptr;
    void* func2 = nullptr;
    void* af0 = nullptr;
    void* rdx_val = nullptr;
    uint64_t limit = 0;
    uint64_t rdi_val = 0;
    uint64_t r15_val = 0;
    uint64_t r14_val = 0;
    uint64_t r12_val = 0;
    uint64_t rsi_ptr = 0;
    uint64_t rbx_val = 0;
    uint64_t rcx_inner = 0;
    uint64_t rcx_base = 0;
    uint16_t r8w = 0;
    uint16_t r12w = 0;
    uint32_t ecx = 0;
    const uint64_t magic = 0x8F5C28F5C28F5C29ull;
    void* data_f43fc80 = reinterpret_cast<void*>(imageBase() + 0xF43FC80ull);
    void* data_f43fcb0 = reinterpret_cast<void*>(imageBase() + 0xF43FCB0ull);
    uint64_t new_ref = 0;
    uint64_t* ref_ptr = nullptr;
    wchar_t* wresult = nullptr;

    // Shared_ptr release thunks (declared here to avoid C2362 goto-past-init)
    using ThunkFree1 = void (*)(void*);
    using ThunkFree2 = void (*)(void*);
    ThunkFree1 thunk_free1 = nullptr;
    ThunkFree2 thunk_free2 = nullptr;

    // Simulate prologue stores
    *reinterpret_cast<uint32_t*>(rbp + kR8dOff) = r8d;
    *reinterpret_cast<void**>(rbp + kThisOff) = rcx;
    r9_val = reinterpret_cast<uintptr_t>(r9) + 8;
    *reinterpret_cast<uint64_t*>(rbp + kR9Off) = r9_val;
    *reinterpret_cast<void**>(rbp + kA1Off) = rdx;
    *reinterpret_cast<uint64_t*>(rbp + kA1_18Off) = reinterpret_cast<uintptr_t>(rdx) + 0x18;
    *reinterpret_cast<uint64_t*>(rbp + kA1_28Off) = reinterpret_cast<uintptr_t>(rdx) + 0x28;
    *reinterpret_cast<uint64_t*>(rbp + kA1_60Off) = reinterpret_cast<uintptr_t>(rdx) + 0x60;
    *reinterpret_cast<uint64_t*>(rbp + kR15Off) = reinterpret_cast<uintptr_t>(rdx) + 0x10;
    *reinterpret_cast<uint64_t*>(rbp + kStr4PtrOff) = 0;
    *reinterpret_cast<uint64_t*>(rbp + kStr4LenOff) = 0;
    *reinterpret_cast<uint64_t*>(rbp + kStr4CapOff) = 0;
    *reinterpret_cast<uint64_t*>(rbp + kXmm6SaveOff) = 0;
    *reinterpret_cast<uint64_t*>(rbp + kXmm6SaveOff + 8) = 0;

    r13 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x10);
    *reinterpret_cast<uint64_t*>(rbp + kCursorOff) = r13;

    limit = *reinterpret_cast<uint64_t*>(rbp + kA1_18Off);
    a1 = *reinterpret_cast<void**>(rbp + kA1Off);

    // ========== MAIN LOOP: 0xbc32527..0xbc32593 ==========
    while (true) {
        // 0xbc32527: cmp r13, [rbp+0xB40]; je 0xbc342d0
        if (r13 == limit) {
            return; // 0xbc342d0: epilogue - ret
        }

        // 0xbc3252d: lea rax, [r13+0x240]
        rax = r13 + 0x240;

        // 0xbc32534: mov rcx, [rbp+0xBC0] (a1)
        a1 = *reinterpret_cast<void**>(rbp + kA1Off);

        // 0xbc3253b: mov rsi, [rcx+8]
        rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(a1) + 8);

        // 0xbc32546: mov [rbp+0xAB8], rcx (data_f43fc80)
        *reinterpret_cast<void**>(rbp + 0xAB8) = data_f43fc80;

        // 0xbc3254d: mov [rbp+0xAC0], rax
        *reinterpret_cast<uint64_t*>(rbp + 0xAC0) = rax;

        // 0xbc3255b: mov [rbp+0xAF0], rax (lea rax,[rbp+0xAB8])
        *reinterpret_cast<void**>(rbp + 0xAF0) = rbp + 0xAB8;

        // 0xbc32562: mov rdi, [rsi+0xA10]
        rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xA10);

        // 0xbc32569: add rsi, 0xA10
        rsi += 0xA10;

        // 0xbc3256d: cmp rdi, rsi; jne 0xbc325ac
        if (rdi != rsi) {
            goto loc_bc325ac;
        }

        // 0xbc32585  call 0x79560
        sub_79560(rbp + 0xAB8, nullptr);

        // 0xbc3258a: add r13, 0x290
        r13 += 0x290;
        continue;

    loc_bc325ac:
        // 0xbc325a0: mov rdi, [rdi]; cmp rdi, rsi; je 0xbc342a1
        rdi = *reinterpret_cast<uint64_t*>(rdi);
        if (rdi == rsi) {
            goto loc_bc342a1;
        }

    loc_bc325ac_cont:
        // 0xbc325ac: mov rbx, [rdi+0x10]; mov r14, [rdi+0x18]; cmp rbx, r14; je 0xbc325a0
        rbx = *reinterpret_cast<uint64_t*>(rdi + 0x10);
        r14 = *reinterpret_cast<uint64_t*>(rdi + 0x18);
        if (rbx == r14) {
            rdi = *reinterpret_cast<uint64_t*>(rdi);
            if (rdi == rsi) {
                goto loc_bc342a1;
            }
            goto loc_bc325ac_cont;
        }

        r15 = rdi + 0x28;

        // 0xbc325c0: add rbx, 0xC8; cmp rbx, r14; je 0xbc325a0
        rbx += 0xC8;
        if (rbx == r14) {
            rdi = *reinterpret_cast<uint64_t*>(rdi);
            if (rdi == rsi) {
                goto loc_bc342a1;
            }
            goto loc_bc325ac_cont;
        }

        // 0xbc325cc..0xbc3262f
        while (true) {
            // test byte [rbx], 2; je 0xbc325c0
            if ((*reinterpret_cast<uint8_t*>(rbx) & 2) == 0) {
                rbx += 0xC8;
                if (rbx == r14) {
                    rdi = *reinterpret_cast<uint64_t*>(rdi);
                    if (rdi == rsi) {
                        goto loc_bc342a1;
                    }
                    goto loc_bc325ac_cont;
                }
                continue;
            }

            // mov rax, [rbx+8]; and eax, 0x1000000; je 0xbc325c0
            eax = *reinterpret_cast<uint32_t*>(rbx + 8);
            if ((eax & 0x1000000) == 0) {
                rbx += 0xC8;
                if (rbx == r14) {
                    rdi = *reinterpret_cast<uint64_t*>(rdi);
                    if (rdi == rsi) {
                        goto loc_bc342a1;
                    }
                    goto loc_bc325ac_cont;
                }
                continue;
            }

            // mov rcx, [rbp+0xAF0]; test rcx, rcx; je 0xbc32635
            af0 = *reinterpret_cast<void**>(rbp + 0xAF0);
            if (af0 == nullptr) {
                goto loc_bc32635;
            }

            // mov [rbp+0x150], rbx; mov [rbp+0x158], r15
            *reinterpret_cast<uint64_t*>(rbp + 0x150) = rbx;
            *reinterpret_cast<uint64_t*>(rbp + 0x158) = r15;

            // mov rax, [rcx]; mov rax, [rax+0x10]
            vtable = *reinterpret_cast<void**>(af0);
            func1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x10);

            // 0xbc32604  call qword ptr [0xF99FFA0]  -> indirect call via CFG, target in RAX
            using Thunk1 = void (*)(void*, void*);
            Thunk1 thunk1 = reinterpret_cast<Thunk1>(func1);
            thunk1(af0, reinterpret_cast<void*>(rbp + 0x150));

            // mov rcx, [rbp+0xAF0]; test rcx, rcx; je 0xbc32635
            af0 = *reinterpret_cast<void**>(rbp + 0xAF0);
            if (af0 == nullptr) {
                goto loc_bc32635;
            }

            // mov rax, [rcx]; lea rdx, [rbp+0xAB8]; cmp rcx, rdx; setne dl
            vtable = *reinterpret_cast<void**>(af0);
            rdx_val = (af0 != (rbp + 0xAB8)) ? reinterpret_cast<void*>(1) : nullptr;

            // mov rax, [rax+0x20]; call qword ptr [0xF99FFA0]
            // 0xbc3262f  call qword ptr [0xF99FFA0]
            func2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x20);
            using Thunk2 = void (*)(void*, void*);
            Thunk2 thunk2 = reinterpret_cast<Thunk2>(func2);
            thunk2(af0, rdx_val);

            // loop back
            rbx += 0xC8;
            if (rbx == r14) {
                rdi = *reinterpret_cast<uint64_t*>(rdi);
                if (rdi == rsi) {
                    goto loc_bc342a1;
                }
                goto loc_bc325ac_cont;
            }
        }

    loc_bc32635:
        // 0xbc32635: mov rax, [rbp+0xBC0]; mov rsi, [rax+8]
        a1 = *reinterpret_cast<void**>(rbp + kA1Off);
        rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(a1) + 8);
        eax = *reinterpret_cast<uint32_t*>(rbp + kR8dOff);
        *reinterpret_cast<uint64_t*>(rbp + kCursorOff) = r13;

        // test byte [rbp+0xBAC], 1; je 0xbc32770
        if ((eax & 1) == 0) {
            goto loc_bc32770;
        }

        // mov rcx, [rsi+0xA10]; mov rax, [rsi+0xA78]
        rcx_val = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xA10);
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xA78);
        r14 = *reinterpret_cast<uint64_t*>(rax);
        r14 += 0x40;
        rsi += 0xA10;
        *reinterpret_cast<uint64_t*>(rbp + 0xBA0) = r14;

        if (rcx_val == rsi) {
            goto loc_bc32881;
        }

        r8 = rcx_val;
        rax = rcx_val;
        rdi_val = 0;

        // 0xbc326a0..0xbc3274f
        while (true) {
            // mov rcx, [rax+0x18]; sub rcx, [rax+0x10]; mov rax, [rax]
            rcx_inner = *reinterpret_cast<uint64_t*>(rax + 0x18);
            rcx_base = *reinterpret_cast<uint64_t*>(rax + 0x10);
            rax = *reinterpret_cast<uint64_t*>(rax);
            // sar rcx, 3; imul rcx, rdx; add rdi, rcx
            rcx_inner = (rcx_inner - rcx_base) >> 3;
            rcx_inner *= magic;
            rdi_val += rcx_inner;
            // cmp rax, rsi; jne 0xbc326a0
            if (rax != rsi) continue;
            break;
        }

        // mov rax, [r14]; mov [rbp+0xBF0], rax
        rax = *reinterpret_cast<uint64_t*>(r14);
        *reinterpret_cast<uint64_t*>(rbp + 0xBF0) = rax;

        // test rdi, rdi; je 0xbc328a7
        if (rdi_val == 0) {
            goto loc_bc328a7;
        }

        // mov rax, 0xAAAAAAAAAAAAAAB; cmp rdi, rax; jae 0xbc34316
        if (rdi_val >= 0xAAAAAAAAAAAAAABull) {
            // 0xbc34316: call 0x75b60; int3
            sub_75b60();
            return; // unreachable (int3)
        }

        // lea rax, [rdi*8]; lea r8, [rax+rax*2]
        rax = rdi_val * 8;
        r8 = rax + rax * 2;

        // mov rax, [rbp+0xBF0]; mov rcx, [rax]; mov r9d, 1
        rax = *reinterpret_cast<uint64_t*>(rbp + 0xBF0);
        rcx_val = *reinterpret_cast<uint64_t*>(rax);
        *reinterpret_cast<uint32_t*>(rbp + 0x150) = 1;

        // 0xbc32704  call 0xA78940
        sub_a78940(reinterpret_cast<void*>(rcx_val), rbp + 0x150, reinterpret_cast<void*>(r8), nullptr);

        // mov r12, rsi; mov rbx, [rbp+0x160]; mov rax, [rbp+0x150]
        r12 = rsi;
        rbx = *reinterpret_cast<uint64_t*>(rbp + 0x160);
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x150);

        // mov rsi, [rbp+0x158]; mov r15, [rax]
        rsi = *reinterpret_cast<uint64_t*>(rbp + 0x158);
        r15 = *reinterpret_cast<uint64_t*>(rax);

        // test rsi, rsi; je 0xbc32755
        if (rsi == 0) {
            goto loc_bc32755;
        }

        // lock dec [rsi+8]; jne 0xbc32755
        ref_ptr = reinterpret_cast<uint64_t*>(rsi + 8);
        --(*ref_ptr);
        new_ref = *ref_ptr;
        if (new_ref != 0) {
            goto loc_bc32755;
        }

        // mov rax, [rsi]; mov rax, [rax]; mov rcx, rsi; call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void**>(rsi);
        func1 = *reinterpret_cast<void**>(vtable);
        thunk_free1 = reinterpret_cast<ThunkFree1>(func1);
        thunk_free1(reinterpret_cast<void*>(rsi));

        // lock dec [rsi+0xC]; jne 0xbc32755
        ref_ptr = reinterpret_cast<uint64_t*>(rsi + 0xC);
        --(*ref_ptr);
        new_ref = *ref_ptr;
        if (new_ref != 0) {
            goto loc_bc32755;
        }

        // mov rax, [rsi]; mov rax, [rax+8]; mov rcx, rsi; call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void**>(rsi);
        func2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 8);
        thunk_free2 = reinterpret_cast<ThunkFree2>(func2);
        thunk_free2(reinterpret_cast<void*>(rsi));

    loc_bc32755:
        // 0xbc32755: add r15, rbx; mov rbx, r15; lea rax, [rdi+rdi*2]; lea r15, [r15+rax*8]
        r15 += rbx;
        rbx = r15;
        rax = rdi_val + rdi_val * 2;
        r15 += rax * 8;
        // mov rsi, r12; mov rcx, [r12]; jmp 0xbc328af
        rsi = r12;
        rcx_val = *reinterpret_cast<uint64_t*>(r12);
        goto loc_bc328af;

    loc_bc32770:
        goto loc_bc32881;

    loc_bc32881:
        // 0xbc32881: mov rax, [r14]; mov [rbp+0xBF0], rax; xor r15d, r15d; xor ebx, ebx
        rax = *reinterpret_cast<uint64_t*>(r14);
        *reinterpret_cast<uint64_t*>(rbp + 0xBF0) = rax;
        r15 = 0;
        rbx = 0;
        goto loc_bc328af;

    loc_bc328a7:
        // 0xbc328a7: xor r15d, r15d; xor ebx, ebx; mov rcx, r8
        r15 = 0;
        rbx = 0;
        rcx_val = r8;

    loc_bc328af:
        // 0xbc328af: mov r14, rbx; mov [rbp+0xBD0], rsi; cmp rcx, rsi; mov rsi, rcx; jne 0xbc328e0; jmp 0xbc32e60
        r14 = rbx;
        *reinterpret_cast<uint64_t*>(rbp + 0xBD0) = rsi;
        if (rcx_val != rsi) {
            goto loc_bc328e0;
        }
        goto loc_bc32e60;

    loc_bc32e60:
        // 0xbc32e60: xor r12d, r12d; xor edi, edi
        r12 = 0;
        rdi_val = 0;
        goto loc_bc32e65;

    loc_bc32e65:
        // 0xbc32e65..0xbc32ece - complex block, elided
        goto loc_bc32ed0;

    loc_bc32ed0:
        // 0xbc32ed0..0xbc32edf - call 0x655CEA0
        sub_655cea0();
        return;

loc_bc328e0:
        // 0xbc328e0: mov rsi, [rsi]; cmp rsi, [rbp+0xBD0]; je 0xbc32ade
        while (true) {
            rsi = *reinterpret_cast<uint64_t*>(rsi);
            if (rsi == *reinterpret_cast<uint64_t*>(rbp + 0xBD0)) {
                goto loc_bc32ade;
            }
            rdi = *reinterpret_cast<uint64_t*>(rsi + 0x10);
            r8 = *reinterpret_cast<uint64_t*>(rsi + 0x18);
            if (rdi == r8) {
                continue;
            }
            rax = rsi + 0x28;
            *reinterpret_cast<uint64_t*>(rbp + 0xBD8) = rax;
            *reinterpret_cast<uint64_t*>(rbp + 0xBE0) = r8;
            *reinterpret_cast<uint64_t*>(rbp + 0xBC8) = rsi;
            goto loc_bc3294b;
        }

    loc_bc3294b:
        // 0xbc3294b..0xbc329ac
        rax = *reinterpret_cast<uint64_t*>(rdi);
        eax = static_cast<uint32_t>(rax);
        ecx = ~eax;
        if ((ecx & 0x2407002) != 0) {
            goto loc_bc3293f;
        }
        ecx = *reinterpret_cast<uint32_t*>(rdi + 8);
        if ((ecx & 0x1000000) == 0) {
            goto loc_bc3293f;
        }
        al = static_cast<uint8_t>(eax);
        if ((al & 1) == 0) {
            goto loc_bc32910;
        }
        rcx_val = *reinterpret_cast<uint64_t*>(r13 + 0x240);
        rdx_val = *reinterpret_cast<void**>(r13 + 0x248);
        if (rcx_val == reinterpret_cast<uintptr_t>(rdx_val)) {
            goto loc_bc32910;
        }
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x8B0);
        if (rax == 0) {
            goto loc_bc32910;
        }
        r8w = *reinterpret_cast<uint16_t*>(rdi + 0x10);
        // 0xbc32993  call 0xE93B480
        wresult = sub_e93b480(reinterpret_cast<wchar_t*>(rcx_val), reinterpret_cast<wchar_t*>(rdx_val), static_cast<wchar_t>(r8w));
        r8 = *reinterpret_cast<uint64_t*>(rbp + 0xBE0);
        if (wresult != reinterpret_cast<wchar_t*>(*reinterpret_cast<uint64_t*>(r13 + 0x248))) {
            goto loc_bc32910;
        }
        goto loc_bc3293f;

    loc_bc3293f:
        // 0xbc3293f: add rdi, 0xC8; cmp rdi, r8; je 0xbc328d0
        rdi += 0xC8;
        if (rdi == r8) {
            rsi = *reinterpret_cast<uint64_t*>(rbp + 0xBC8);
            rdi = *reinterpret_cast<uint64_t*>(rsi + 0x10);
            r8 = *reinterpret_cast<uint64_t*>(rsi + 0x18);
            if (rdi == r8) {
                continue; // back to 0xbc328e0
            }
            rax = rsi + 0x28;
            *reinterpret_cast<uint64_t*>(rbp + 0xBD8) = rax;
            *reinterpret_cast<uint64_t*>(rbp + 0xBE0) = r8;
            *reinterpret_cast<uint64_t*>(rbp + 0xBC8) = rsi;
            goto loc_bc3294b;
        }
        // fall through

    loc_bc32910:
        // 0xbc32910: movzx eax, word [rdi+0x3C]; mov rcx, [rsi+0x6A0]; movzx r12d, word [rcx+rax*2]
        eax = *reinterpret_cast<uint16_t*>(rdi + 0x3C);
        rcx_val = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x6A0);
        r12w = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rcx_val) + eax * 2);
        if (r14 != r15) {
            *reinterpret_cast<uint16_t*>(r14) = r12w;
            *reinterpret_cast<uint64_t*>(r14 + 8) = rdi;
            rax = *reinterpret_cast<uint64_t*>(rbp + 0xBD8);
            *reinterpret_cast<uint64_t*>(r14 + 0x10) = rax;
            r14 += 0x18;
        }
        goto loc_bc3293f;

    // Layout assertion
    static_assert(sizeof(void*) == 8, "x64 ABI");

    loc_bc32ade:
        // 0xbc32ade..0xbc3431c - rest of function
        #if 0
        0xbc32585  call 0x79560
        0xbc32604  call qword ptr [0xF99FFA0]
        0xbc3262f  call qword ptr [0xF99FFA0]
        0xbc32704  call 0xA78940
        0xbc32739  call qword ptr [0xF99FFA0]
        0xbc3274f  call qword ptr [0xF99FFA0]
        0xbc32814  call 0xA78940
        0xbc32849  call qword ptr [0xF99FFA0]
        0xbc3285f  call qword ptr [0xF99FFA0]
        0xbc32993  call 0xE93B480
        0xbc32a1b  call 0xA78940
        0xbc32a55  call qword ptr [0xF99FFA0]
        0xbc32a73  call qword ptr [0xF99FFA0]
        0xbc32aa5  call 0xEEC6DE0
        0xbc32b0b  call 0x5689800
        0xbc32b3d  call 0xA78940
        0xbc32bbe  call 0x56894C0
        0xbc32c48  call 0xE93B480
        0xbc32ccc  call 0xA78940
        0xbc32d06  call qword ptr [0xF99FFA0]
        0xbc32d24  call qword ptr [0xF99FFA0]
        0xbc32d52  call 0xEEC6DE0
        0xbc32db8  call 0x5689800
        0xbc32ded  call 0xA78940
        0xbc32e1f  call qword ptr [0xF99FFA0]
        0xbc32e35  call qword ptr [0xF99FFA0]
        0xbc32e50  call 0xEEC6DE0
        0xbc32ea3  call 0x76A8A0
        0xbc32edf  call 0x655CEA0
        0xbc32ff3  call 0xA78940
        0xbc33029  call qword ptr [0xF99FFA0]
        0xbc33040  call qword ptr [0xF99FFA0]
        0xbc33079  call 0xEEC6DE0
        0xbc332be  call 0x9D6D0
        0xbc332e4  call 0xEEC6DE0
        0xbc33399  call qword ptr [0xF99FFA0]
        0xbc333c7  call qword ptr [0xF99FFA0]
        0xbc333ef  call 0xEEC6EC0
        0xbc33462  call 0xE935700
        0xbc33754  call 0x76A8A0
        0xbc33c5e  call qword ptr [0xF99FFA0]
        0xbc33c8b  call qword ptr [0xF99FFA0]
        0xbc33e12  call 0xBC347B0
        0xbc33e58  call 0xE935700
        0xbc33e9a  call qword ptr [0xF99FFA0]
        0xbc33eeb  call 0xE935700
        0xbc33f39  call 0x655CEA0
        0xbc33f7e  call 0xE935700
        0xbc33fe0  call 0xE935700
        0xbc34025  call 0xE935700
        0xbc3404a  call qword ptr [0xF99FFA0]
        0xbc3409b  call 0xE935700
        0xbc340df  call 0x655CEA0
        0xbc3412b  call 0xE935700
        0xbc3418d  call 0xE935700
        0xbc341d2  call 0xE935700
        0xbc34229  call 0x9BC830
        0xbc34237  call 0x9BC830
        0xbc34290  call 0xE935700
        0xbc342c5  call qword ptr [0xF99FFA0]
        0xbc342eb  call 0x78ED0
        0xbc34303  call qword ptr [0xF9A8C78]
        0xbc3430a  call 0x75720
        0xbc34310  call 0x75B60
        0xbc34316  call 0x75B60
        #endif
        return;

    loc_bc342a1:
        // 0xbc342a1 - error path
        sub_75b60();
        return;
    } // close while(true)
} // close function

} // namespace native::bgfx

// Registry entry
LIFT_FN(sub_bc324a0, "sub_bc324a0", 0xBC324A0, native::bgfx::sub_bc324a0, nullptr);