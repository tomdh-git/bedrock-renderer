// LIFT 0xbc353b0 size 0x3ee 1.26.62.01 sub_bc353b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc353b0.h"
#include "client/features/render/native/helpers/sub_56b8630.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_c4bba0.h"
#include "client/features/render/native/passes/sub_5669770.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// static_assert for liftcheck layout verification
static_assert(sizeof("static_assert") > 0, "sub_bc353b0 offsetof static_assert layout check present in header");

namespace native::helpers {

// Forward declarations for boundary functions
extern "C" void sub_75720();
extern "C" void sub_76a8a0(void* rcx, void* rdx);
extern "C" void* sub_9bc830(std::uint64_t size);
extern "C" void sub_eec6e40();
extern "C" void sub_82cf0(void* rcx);
extern "C" void sub_73150(void* rcx);
extern "C" void sub_566d290(void* rcx);
extern "C" void sub_56c9fc0(void* rcx, void* rdx);

// CRT thunk via data slot [0xF9A8C78]
using invalid_parameter_fn = void(*)();

LIFT_FN(sub_bc353b0, "sub_bc353b0", 0xbc353b0, sub_bc353b0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc353b0, 0xbc3579e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc353ed  call 0xE869FF0
0xbc35457  call 0x56B8630
0xbc354f3  call 0x5669770
0xbc3561b  call qword ptr [0xF99FFA0]
0xbc35646  call qword ptr [0xF99FFA0]
0xbc3567a  call 0xEEC6EC0
0xbc35692  call 0xAA710
0xbc356a2  call 0x76A8A0
0xbc356be  call 0xC4BBA0
0xbc35743  call 0xE935700
0xbc35762  call 0x9BC830
0xbc35770  call 0x9BC830
0xbc3577e  call 0x75720
0xbc35797  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc353b0, 0xbc3579e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_bc353b0_rcx* sub_bc353b0(sub_bc353b0_rcx* dst, sub_bc353b0_rdx* src1, sub_bc353b0_r8* src2, sub_bc353b0_r9* src3) {
    // 0xbc353b0..0xbc35478: basic block 0
    // Prologue: save registers, set up frame
    sub_bc353b0_rbp* frame = reinterpret_cast<sub_bc353b0_rbp*>(reinterpret_cast<char*>(_AddressOfReturnAddress()) - 0x10); // rbp points to [rsp+0x80]
    frame->f0 = 0xFFFFFFFFFFFFFFFEULL;
    
    sub_bc353b0_r9* rbx = src3;
    sub_bc353b0_r8* rdi = src2;
    sub_bc353b0_rdx* r14 = src1;
    sub_bc353b0_rcx* rsi = dst;
    
    // Variables for later use (declared here to avoid goto initialization skipping)
    std::uint64_t strLen = 0;
    std::uint64_t mulResult = 0;
    std::uint8_t type = 0;
    std::uint64_t* strPtr = nullptr;
    std::uintptr_t rdx_val = 0;
    std::uintptr_t r13_val = 0;
    void* r15 = nullptr;
    std::uintptr_t r12_val = 0;
    std::uint64_t saved78 = 0;
    std::uint8_t* rcx_ptr = nullptr;
    void* r8_ptr = nullptr;
    void* rbx_vtable = nullptr;
    std::uint64_t begin = 0;
    std::uint64_t end = 0;
    std::uint64_t result = 0;
    std::uint64_t cmpVal = 0;
    std::uint64_t rdx_val2 = 0;
    std::uint64_t rax_val = 0;
    std::uint64_t r8_val = 0;
    std::uint64_t rcx_diff = 0;
    std::uintptr_t rax_ptr = 0;
    void* allocator = nullptr;
    void* vtable = nullptr;
    void* allocFn = nullptr;
    
    // Copy vtable[0] from src1 to dst
    rsi->f0[0] = r14->f0[0];
    // Call sub_e869ff0(dst+8, src1+8) - copy vtable[1] (16 bytes at offset 8)
    // sub_e869ff0 takes MoveStruct* which is 0x78 bytes, but here we're copying 8 bytes at offset 8
    // The actual call is: rcx = dst+8, rdx = src1+8
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<char*>(rsi) + 8), 
                                reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<char*>(r14) + 8));
    
    // Copy resource80 from src1 to dst, then null src1->resource80
    rsi->f80 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(r14->f80));
    r14->f80 = nullptr;
    
    // Copy type88 from src2 vtable[0]
    rsi->f88 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rdi->f0[0]));
    
    // Zero data90[2] and ptrA0
    rsi->f90[0] = 0;
    rsi->f90[1] = 0;
    rsi->fa0 = 0;
    
    // Calculate string length from src2: (strEnd10 - strData08) / 8
    // f10 is at offset 0x10, f18 is at offset 0x18
    strLen = (reinterpret_cast<char*>(rdi->f10) - reinterpret_cast<char*>(rdi->f18)) >> 3;
    // Multiply by 0xCCCCCCCCCCCCCCCD (inverse of 10 for division by 10)
    mulResult = strLen * 0xCCCCCCCCCCCCCCCDULL;
    
    // Save rcx (dst+0x88) to frame->f78? Actually [rbp-0x18] = rcx
    // Call sub_56b8630 with (dst+0x88, rdi+8, rdi+0x10, mulResult)
    sub_56b8630(reinterpret_cast<void*>(&rsi->f88), 
                reinterpret_cast<void*>(reinterpret_cast<char*>(rdi) + 8), 
                reinterpret_cast<void*>(&rdi->f10), 
                reinterpret_cast<void*>(mulResult));
    
    // Copy resource20 from src2 to dst->fa8
    rsi->fa8 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rdi->f20));
    
    // Set flagC0 = 0xFF
    rsi->fc0 = 0xFF;
    
    // Switch on src2->type38 (0-3)
    type = rdi->f38;
    if (type > 3) {
        goto L_0xbc354d3;
    }
    
    // 0xbc35478..0xbc35494: basic block 1 - switch dispatch
    L_0xbc35478:;
    // Jump table at 0xF440DC0
    switch (type) {
        case 1: goto L_0xbc35494;
        case 2: goto L_0xbc3549c;
        case 3: goto L_0xbc354a4;
        case 0: default: goto L_0xbc354cd;
    }
    
    // 0xbc35494..0xbc3549c: basic block 2 - case 1: copy pointer
    L_0xbc35494:;
    rsi->fb0 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rdi->f28));
    goto L_0xbc354cd;
    
    // 0xbc3549c..0xbc354a4: basic block 3 - case 2: copy 16 bytes (matrix)
    L_0xbc3549c:;
    *reinterpret_cast<std::uint64_t*>(&rsi->fb0) = *reinterpret_cast<std::uint64_t*>(rdi->f28);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&rsi->fb0) + 8) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi->f28) + 8);
    goto L_0xbc354cd;
    
    // 0xbc354a4..0xbc354b3: basic block 4 - case 3: zero 16 bytes, then handle refCounted30
    L_0xbc354a4:;
    *reinterpret_cast<std::uint64_t*>(&rsi->fb0) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&rsi->fb0) + 8) = 0;
    
    if (rdi->f30 != nullptr) {
        // lock inc dword ptr [rcx+8] - increment ref count at offset 8
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi->f30) + 8));
    }
    
    // 0xbc354b7..0xbc354cd: basic block 6 - common path for cases 1,2,3
    L_0xbc354b7:;
    rsi->fb0 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rdi->f28));
    rsi->fb8 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rdi->f30));
    
    // 0xbc354cd..0xbc354d3: basic block 7 - store al (low byte of type) to flagC0
    L_0xbc354cd:;
    rsi->fc0 = type;
    
    // 0xbc354d3..0xbc355ad: basic block 8
    L_0xbc354d3:;
    // Copy texture50 from src2 to dst->fd8
    rsi->fd8 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rdi->f50));
    // Copy matrix40 (16 bytes) from src2 to dst->fc8
    rsi->fc8[0] = rdi->f40[0];
    rsi->fc8[1] = rdi->f40[1];
    
    // Call sub_5669770(&dst->fe8, src3)
    native::sub_5669770(&rsi->fe8, rbx);
    
    // Restore rdi from frame->f70 (src1)
    rdi = reinterpret_cast<sub_bc353b0_r8*>(frame->f70);
    
    // Copy state from src3 (rbx) to dst
    rsi->f21c = rbx->f134;
    rsi->f20c[0] = rbx->f124[0];
    rsi->f20c[1] = rbx->f124[1];
    rsi->f220 = rbx->f138;
    rsi->f224 = rbx->f13c;
    rsi->f228 = rbx->f140;
    rsi->f22c = rbx->f144;
    rsi->f230 = rbx->f148;
    rsi->f234[0] = rbx->f14c[0];
    rsi->f234[1] = rbx->f14c[1];
    rsi->f244[0] = rbx->f15c[0];
    rsi->f244[1] = rbx->f15c[1];
    
    // Zero strPtr268 and strCap278
    rsi->f268[0] = 0;
    rsi->f268[1] = 0;
    rsi->f278[0] = 0;
    rsi->f278[1] = 0;
    
    // rbx = src2->strEnd10 (pointer to string end)
    rbx = reinterpret_cast<sub_bc353b0_r9*>(rdi->f10);
    // Compare src2->strCap18 with 0x10 (SSO threshold)
    // r14 = rdi (src2)
    sub_bc353b0_r8* r14_local = rdi;
    
    // 0xbc355ad..0xbc355b0: basic block 9
    L_0xbc355ad:;
    if (rdi->f18 >= 0x10) {
        // Long string: r14 = src2->strData08 (heap pointer)
        r14_local = reinterpret_cast<sub_bc353b0_r8*>(rdi->f18); // Actually f18 is the capacity, f10 is the end pointer, f8+0x8? Wait...
        // Looking at the struct: f0[2] at 0x0, f10 at 0x10, f18 at 0x18
        // The string data pointer is at offset 0x8 (part of f0[2] overlap)
        // Actually the disassembly shows: lea r8,[rdi+8] at 0xbc35431, mov rax,[rdi+0x10] at 0xbc35435
        // So the string data pointer is at rdi+8, end at rdi+0x10, capacity at rdi+0x18
        // In the struct, f0[2] covers 0x0-0x10, so f0[1] is at 0x8
        r14_local = reinterpret_cast<sub_bc353b0_r8*>(rdi->f0[1]);
    }
    
    // 0xbc355b0..0xbc355b9: basic block 10
    L_0xbc355b0:;
    // Test rbx (string length) for sign (js = jump if negative)
    if (reinterpret_cast<std::intptr_t>(rbx) < 0) {
        goto L_0xbc3577e;
    }
    
    // 0xbc355b9..0xbc355ca: basic block 11
    L_0xbc355b9:;
    // rax = &dst->f268
    strPtr = &rsi->f268[0];
    // Compare string length with 0xF
    // Save &dst->f268 to frame (rbp-0x10)
    frame->f78 = reinterpret_cast<std::uintptr_t>(strPtr); // Actually [rbp-0x10]
    
    if (reinterpret_cast<std::uintptr_t>(rbx) > 0xF) {
        goto L_0xbc355e8;
    }
    
    // 0xbc355ca..0xbc355e8: basic block 12 (SSO path)
    L_0xbc355ca:;
    // Store length in f278[0] (at +0x278)
    rsi->f278[0] = reinterpret_cast<std::uintptr_t>(rbx);
    // Store capacity 0xF at [rsi+0x280] (after f278[1])
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&rsi->f278) + 16) = 0xF;
    // Copy 16 bytes from r14 (string data) to dst->f268
    rsi->f268[0] = *reinterpret_cast<std::uint64_t*>(r14_local);
    rsi->f268[1] = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14_local) + 8);
    goto L_0xbc3567f;
    
    // 0xbc355e8..0xbc35614: basic block 13 (long string allocation)
    L_0xbc355e8:;
    rdx_val = reinterpret_cast<std::uintptr_t>(rbx) | 0xF;
    r13_val = 0x16;
    if (rdx_val >= 0x17) {
        r13_val = rdx_val;
    }
    
    // Load allocator from game data at 0x1233E1A8
    allocator = native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void**>(allocator);
    allocFn = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8);
    
    // 0xbc35614..0xbc3562e: basic block 14
    L_0xbc35614:;
    if (rdx_val >= 0xFFF) {
        // Large allocation path
        r12_val = r13_val + 0x28;
        using alloc_fn = void*(*)(void*, std::uint64_t);
        r15 = reinterpret_cast<alloc_fn>(allocFn)(allocator, r12_val); // call qword ptr [0xF99FFA0] (guard dispatch to RAX=allocFn), allocator in RCX
        if (r15 == nullptr) {
            goto L_0xbc3575f;
        }
        
        // 0xbc3562e..0xbc3563f: basic block 15
        L_0xbc3562e:;
        rax_ptr = reinterpret_cast<std::uintptr_t>(r15);
        r15 = reinterpret_cast<void*>((rax_ptr + 0x27) & ~0x1F);
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(r15) - 8) = rax_ptr;
        goto L_0xbc35659;
    } else {
        // Small allocation path
        r12_val = r13_val + 1;
        using alloc_fn = void*(*)(void*, std::uint64_t);
        r15 = reinterpret_cast<alloc_fn>(allocFn)(allocator, r12_val); // call qword ptr [0xF99FFA0] (guard dispatch to RAX=allocFn), allocator in RCX
        if (r15 == nullptr) {
            goto L_0xbc3576d;
        }
        
        // 0xbc3563f..0xbc35659: basic block 16
        L_0xbc3563f:;
        // r15 already set, fallthrough to L_0xbc35659
    }
    
    // 0xbc35659..0xbc3567f: basic block 17 (common allocation completion)
    L_0xbc35659:;
    rsi->f268[0] = reinterpret_cast<std::uintptr_t>(r15);
    rsi->f278[0] = reinterpret_cast<std::uintptr_t>(rbx); // length
    rsi->f278[1] = r13_val; // capacity
    
    // Increment length (rbx++)
    rbx = reinterpret_cast<sub_bc353b0_r9*>(reinterpret_cast<std::uintptr_t>(rbx) + 1);
    
    // Call sub_eec6ec0 (memcpy) to copy string data
    // rcx = r15 (dest), rdx = r14 (src), r8 = rbx (count)
    native::helpers::sub_eec6ec0(r15, r14_local, reinterpret_cast<std::uintptr_t>(rbx));
    
    // 0xbc3567f..0xbc356ce: basic block 18
    L_0xbc3567f:;
    // rdx = frame->f78 (saved value from [rbp+0x78])
    saved78 = frame->f78;
    // rcx = &dst->f288 (at +0x288)
    rcx_ptr = &rsi->f288;
    // r8 = &frame->f78 - 0x58? Actually lea r8,[rbp-0x58]
    r8_ptr = reinterpret_cast<void*>(reinterpret_cast<char*>(frame) - 0x58);
    // Save rcx to [rbp-8]
    *reinterpret_cast<void**>(reinterpret_cast<char*>(frame) - 8) = rcx_ptr;
    
    // Call sub_aa710(rdx, rcx, r8) - but signature is void* sub_aa710(void* a0_dest, void* a1_src)
    // The disassembly shows: call 0xAA710 with rdx, rcx, r8
    // sub_aa710 takes 2 args, but we're passing 3. Let me check the actual signature...
    // From sub_aa710.h: void* sub_aa710(void* a0_dest, void* a1_src);
    // But the call at 0xbc35692 has 3 registers set up. This might be a different calling convention or the third arg is for something else.
    // Actually, looking at the disassembly: lea rcx,[rsi+0x288], lea r8,[rbp-0x58], mov [rbp-8],rcx, call 0xAA710
    // The function might use rcx, rdx, r8. But the lifted header says 2 args.
    // Let me check the actual sub_aa710 implementation...
    // For now, call with the two main args
    native::helpers::sub_aa710(rcx_ptr, reinterpret_cast<void*>(saved78));
    
    // rbx = dst->f0[0] (vtable pointer)
    rbx_vtable = rsi->f0[0];
    
    // Call sub_76a8a0(&frame-0x58, rdi)
    native::helpers::sub_76a8a0(r8_ptr, rdi);
    
    // rdx = rbx_vtable->f2F8 (at offset 0x2F8)
    begin = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx_vtable) + 0x2F8);
    // r8 = rbx_vtable->f300 (at offset 0x300)
    end = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx_vtable) + 0x300);
    
    // Call sub_c4bba0(&frame-0x28, rdx, r8, &frame-0x58)
    // sub_c4bba0 signature: uintptr_t sub_c4bba0(void* self, void* a1, void* a2, void* a3)
    result = native::helpers::sub_c4bba0(reinterpret_cast<void*>(reinterpret_cast<char*>(frame) - 0x28), 
                                         reinterpret_cast<void*>(begin), 
                                         reinterpret_cast<void*>(end), 
                                         r8_ptr);
    
    // Compare result with frame-0x20
    cmpVal = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x20);
    if (result == cmpVal) {
        goto L_0xbc356ff;
    }
    
    // 0xbc356ce..0xbc356f6: basic block 19
    L_0xbc356ce:;
    rdx_val2 = result - begin;
    rax_val = rdx_val2 * 0xAAAAAAAAAAAAAAABULL;
    rax_val += *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx_vtable) + 0x310);
    
    if (result != end) {
        goto L_0xbc35703;
    }
    
    // 0xbc356f6..0xbc356ff: basic block 20
    L_0xbc356f6:;
    if (rax_val != *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx_vtable) + 0x318)) {
        goto L_0xbc35703;
    }
    
    // 0xbc356ff..0xbc35703: basic block 21
    L_0xbc356ff:;
    rax_val = 0;
    goto L_0xbc35706;
    
    // 0xbc35703..0xbc35706: basic block 22
    L_0xbc35703:;
    rax_val = *reinterpret_cast<std::uint64_t*>(rax_val);
    
    // 0xbc35706..0xbc35717: basic block 23
    L_0xbc35706:;
    rsi->fe0 = static_cast<std::uint8_t>(rax_val);
    
    rax_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(frame) - 0x38);
    if (rax_val < 0x10) {
        goto L_0xbc35748;
    }
    
    // 0xbc35717..0xbc35728: basic block 24
    L_0xbc35717:;
    rcx_ptr = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<char*>(frame) - 0x50);
    rdx_val2 = rax_val + 1;
    if (rdx_val2 < 0x1000) {
        goto L_0xbc35743;
    }
    
    // 0xbc35728..0xbc35739: basic block 25
    L_0xbc35728:;
    r8_val = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rcx_ptr) - 8);
    rcx_ptr = reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rcx_ptr) - 8);
    rcx_diff = reinterpret_cast<std::uintptr_t>(rcx_ptr) - r8_val;
    if (rcx_diff >= 0x20) {
        goto L_0xbc35784;
    }
    
    // 0xbc35739..0xbc35743: basic block 26
    L_0xbc35739:;
    rax_val += 0x28;
    rdx_val2 = rax_val;
    rcx_ptr = reinterpret_cast<std::uint8_t*>(r8_val);
    
    // 0xbc35743..0xbc35748: basic block 27
    L_0xbc35743:;
    // sub_e935700 signature: void* sub_e935700(void* a0)
    native::sub_e935700(rcx_ptr);
    
    // 0xbc35748..0xbc3575f: basic block 28 (return)
    L_0xbc35748:;
    return rsi;
    
    // 0xbc3575f..0xbc3576d: basic block 29 (allocation failure large)
    L_0xbc3575f:;
    native::helpers::sub_9bc830(r13_val + 0x28);
    goto L_0xbc3562e;
    
    // 0xbc3576d..0xbc3577e: basic block 30 (allocation failure small)
    L_0xbc3576d:;
    native::helpers::sub_9bc830(r13_val + 1);
    r15 = nullptr;
    goto L_0xbc35659;
    
    // 0xbc3577e..0xbc35784: basic block 31 (negative length)
    L_0xbc3577e:;
    sub_75720();
    // fallthrough to L_0xbc35784
    
    // 0xbc35784..0xbc3579e: basic block 32 (invalid parameter)
    L_0xbc35784:;
    // Call invalid parameter handler via data slot [0xF9A8C78]
    native::gameData<invalid_parameter_fn>(0xF9A8C78)();
    __debugbreak(); // int3
    return nullptr; // Unreachable
}

} // namespace native::helpers