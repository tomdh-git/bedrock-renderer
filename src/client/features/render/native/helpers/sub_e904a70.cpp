// LIFT 0xe904a70 size 0x126 1.26.62.01 sub_e904a70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e904a70.h"
#include "client/features/render/native/helpers/sub_a784c0.h"
#include "client/features/render/native/helpers/sub_e904c20.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Layout assertions for liftcheck (must be in namespace where structs are defined)
static_assert(offsetof(sub_e904a70_rcx, f0) == 0x0, "sub_0xe904a70 rcx+0x0 field");
static_assert(sizeof(sub_e904a70_rcx) >= 0x8, "sub_0xe904a70 rcx sizeof lower bound");
static_assert(offsetof(sub_e904a70_rdx, f0) == 0x0, "sub_0xe904a70 rdx+0x0 field");
static_assert(sizeof(sub_e904a70_rdx) >= 0x10, "sub_0xe904a70 rdx sizeof lower bound");
static_assert(offsetof(sub_e904a70_rax, f0) == 0x0, "sub_0xe904a70 rax+0x0 field");
static_assert(offsetof(sub_e904a70_rax, f10) == 0x10, "sub_0xe904a70 rax+0x10 field");
static_assert(offsetof(sub_e904a70_rax, f13) == 0x13, "sub_0xe904a70 rax+0x13 field");
static_assert(sizeof(sub_e904a70_rax) >= 0x14, "sub_0xe904a70 rax sizeof lower bound");
static_assert(offsetof(sub_e904a70_rbp, f0) == 0x0, "sub_0xe904a70 rbp+0x0 field");
static_assert(sizeof(sub_e904a70_rbp) >= 0x8, "sub_0xe904a70 rbp sizeof lower bound");
static_assert(offsetof(sub_e904a70_rsp, f20) == 0x20, "sub_0xe904a70 rsp+0x20 field");
static_assert(offsetof(sub_e904a70_rsp, f70) == 0x70, "sub_0xe904a70 rsp+0x70 field");
static_assert(sizeof(sub_e904a70_rsp) >= 0x71, "sub_0xe904a70 rsp sizeof lower bound");

LIFT_FN(sub_e904a70, "sub_e904a70", 0xe904a70, sub_e904a70, nullptr);

// Verbatim call instructions from the disassembly of [0xe904a70, 0xe904b96) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe904a93  call 0xA784C0
0xe904abb  call qword ptr [0xF99FFA0]
0xe904b02  call 0xE904C20
0xe904b4c  call 0xE935700
0xe904b56  call 0xA784C0
0xe904b71  call 0x9BC830
0xe904b8f  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe904a70, 0xe904b96) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declarations for external callees not in lift set
extern "C" void* sub_9bc830(std::uint32_t size);  // boundary=alloc
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* unk1, void* unk2);

// Function pointer type for the allocator thunk at 0xF99FFA0 (sub_eea6040)
using alloc_thunk_t = void* (*)(void* allocator, std::uint32_t size);

void* sub_e904a70(void* rcx, void* rdx) {
    // 0xe904a70..0xe904ace: basic block 0
    // 0xe904a70  push rbp
    // 0xe904a71  push rsi
    // 0xe904a72  push rdi
    // 0xe904a73  push rbx
    // 0xe904a74  sub rsp,0x78
    // 0xe904a78  lea rbp,[rsp+0x70]
    // 0xe904a7d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe904a85  mov rsi,rdx
    // 0xe904a88  mov rdi,rcx
    // 0xe904a8b  add rcx,0x30
    // 0xe904a8f  mov [rbp-8],rcx
    // 0xe904a93  call 0xA784C0
    // 0xe904a98  mov byte ptr [rax+8],1
    // 0xe904a9c  mov byte ptr [rax+0x10],1
    // 0xe904aa0  mov qword ptr [rbp-0x20],0
    // 0xe904aa8  mov rcx,[0x1233E1A8]
    // 0xe904aaf  mov rax,[rcx]
    // 0xe904ab2  mov rax,[rax+8]
    // 0xe904ab6  mov edx,0x20
    // 0xe904abb  call qword ptr [0xF99FFA0]
    // 0xe904ac1  nop
    // 0xe904ac2  mov rbx,rax
    // 0xe904ac5  test rax,rax
    // 0xe904ac8  je 0xE904B6C
    // -> if ret@e904abb == 0 goto L_0xe904b6c
    // -> if ret@e904abb != 0 goto L_0xe904ace
    L_0xe904a70:;
    void* rsi = rdx;
    void* rdi = rcx;
    void* rcx_plus_30 = reinterpret_cast<char*>(rcx) + 0x30;
    
    // Call sub_a784c0 with rcx+0x30
    auto* lock_obj = sub_a784c0(rcx_plus_30);
    // Set bytes at offset 8 and 0x10 to 1
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(lock_obj) + 8) = 1;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(lock_obj) + 0x10) = 1;
    
    // Initialize allocation pointer to null
    void* rbx = nullptr;
    
    // Get allocator object from global data_1233e1a8
    void* allocator_obj = native::gameData<void*>(0x1233E1A8);
    // Load vtable from allocator object
    void** vtable = *reinterpret_cast<void***>(allocator_obj);
    // Load allocate function from vtable[1] (offset 8)
    void* allocate_fn = vtable[1];
    
    // Call the allocate function directly (the CFG thunk at 0xF99FFA0 is a `jmp rax` that jumps to RAX)
    // The instruction sequence loads allocate_fn into RAX, then calls the CFG thunk which jumps to it
    using allocate_fn_t = void* (*)(void*, std::uint32_t);
    rbx = reinterpret_cast<allocate_fn_t>(allocate_fn)(allocator_obj, 0x20);
    
    if (rbx == nullptr) {
        goto L_0xe904b6c;
    }
    goto L_0xe904ace;

    // 0xe904ace..0xe904b20: basic block 1
    // 0xe904ace  mov [rbp-0x28],rbx
    // 0xe904ad2  mov qword ptr [rbp-0x18],0x13
    // 0xe904ada  mov qword ptr [rbp-0x10],0x1F
    // 0xe904ae2  movups xmm0,[0xF7C9ADB]
    // 0xe904ae9  movups [rbx],xmm0
    // 0xe904aec  mov dword ptr [rbx+0xF],0x5341206C
    // 0xe904af3  mov byte ptr [rbx+0x13],0
    // 0xe904af7  lea rdx,[rbp-0x40]
    // 0xe904afb  lea r8,[rbp-0x28]
    // 0xe904aff  mov rcx,rdi
    // 0xe904b02  call 0xE904C20
    // 0xe904b07  nop
    // 0xe904b08  movaps xmm0,[rbp-0x40]
    // 0xe904b0c  movups [rsi],xmm0
    // 0xe904b0f  xorps xmm0,xmm0
    // 0xe904b12  movaps [rbp-0x40],xmm0
    // 0xe904b16  mov rax,[rbp-0x10]
    // 0xe904b1a  cmp rax,0x10
    // 0xe904b1e  jb short 0xE904B52
    // -> if ? <u 0x10 goto L_0xe904b52
    // -> if ? >=u 0x10 goto L_0xe904b20
    L_0xe904ace:;
    {
        // Store rbx at [rbp-0x28]
        void* saved_rbx = rbx;
        std::uint64_t field_18 = 0x13;
        std::uint64_t field_10 = 0x1F;
        
        // Load "Pooled Top Level AS" (16 bytes from 0xF7C9ADB) and store to rbx
        const char* pooled_str = native::gameData<const char*>(0xF7C9ADB);
        __m128i xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pooled_str));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx), xmm0);
        
        // Write dword 0x5341206C ("l AS") at rbx+0xF
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rbx) + 0xF) = 0x5341206C;
        // Write byte 0 at rbx+0x13
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rbx) + 0x13) = 0;
        
        // Call sub_e904c20(rdi, &output_buffer, &saved_rbx) - rcx=rdi, rdx=&output_buffer, r8=&saved_rbx
        alignas(16) std::uint64_t output_buffer[2];
        sub_e904c20(
            reinterpret_cast<sub_e904c20_rcx*>(rdi),
            reinterpret_cast<sub_e904c20_rdx*>(output_buffer),
            reinterpret_cast<sub_e904c20_r8*>(&saved_rbx)
        );
        
        // Copy result to rsi (output parameter)
        _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi), _mm_load_si128(reinterpret_cast<const __m128i*>(output_buffer)));
        
        // Zero output_buffer (xorps xmm0,xmm0; movaps [rbp-0x40],xmm0)
        _mm_store_si128(reinterpret_cast<__m128i*>(output_buffer), _mm_setzero_si128());
        
        // Check if field_10 (0x1F) >= 0x10
        if (field_10 < 0x10) {
            goto L_0xe904b52;
        }
        // else fall through to L_0xe904b20
        
        // 0xe904b20..0xe904b31: basic block 2
        // 0xe904b20  mov rcx,[rbp-0x28]
        // 0xe904b24  lea rdx,[rax+1]
        // 0xe904b28  cmp rdx,0x1000
        // 0xe904b2f  jb short 0xE904B4C
        // -> if ? <u 0x1000 goto L_0xe904b4c
        // -> if ? >=u 0x1000 goto L_0xe904b31
        L_0xe904b20:;
        {
            void* rcx_val = saved_rbx;  // [rbp-0x28]
            std::uint64_t rdx_val = field_10 + 1;  // rax was field_10 (0x1F), so rdx = 0x20
            
            if (rdx_val < 0x1000) {
                goto L_0xe904b4c;
            }
            // else fall through to L_0xe904b31
        }

        // 0xe904b31..0xe904b42: basic block 3
        // 0xe904b31  mov r8,[rcx-8]
        // 0xe904b35  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xe904b39  sub rcx,r8
        // 0xe904b3c  cmp rcx,0x20
        // 0xe904b40  jae short 0xE904B7C
        // -> if ? >=u 0x20 goto L_0xe904b7c
        // -> if ? <u 0x20 goto L_0xe904b42
        L_0xe904b31:;
        {
            void* r8_val = *reinterpret_cast<void**>(reinterpret_cast<char*>(saved_rbx) - 8);
            void* rcx_val = reinterpret_cast<char*>(saved_rbx) - 8;
            std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(rcx_val) - reinterpret_cast<std::uintptr_t>(r8_val);
            
            if (diff >= 0x20) {
                goto L_0xe904b7c;
            }
            // else fall through to L_0xe904b42
        }

        // 0xe904b42..0xe904b4c: basic block 4
        // 0xe904b42  add rax,0x28
        // 0xe904b46  mov rdx,rax
        // 0xe904b49  mov rcx,r8
        // -> if fallthrough goto L_0xe904b4c
        L_0xe904b42:;
        {
            std::uint64_t rax_val = field_10 + 0x28;  // 0x1F + 0x28 = 0x47
            std::uint64_t rdx_val = rax_val;
            void* rcx_val = *reinterpret_cast<void**>(reinterpret_cast<char*>(saved_rbx) - 8);
            // fall through to L_0xe904b4c with rdx=rax_val, rcx=r8_val
            sub_e935700(rcx_val, rdx_val, nullptr, nullptr);
            goto L_0xe904b52;
        }

        // 0xe904b4c..0xe904b52: basic block 5
        // 0xe904b4c  call 0xE935700
        // 0xe904b51  nop
        // -> if fallthrough goto L_0xe904b52
        L_0xe904b4c:;
        {
            // At this point: rcx = rbx (saved_rbx), rdx = field_10 + 1 (0x20)
            sub_e935700(saved_rbx, field_10 + 1, nullptr, nullptr);
            // fall through to L_0xe904b52
        }
    }

    // 0xe904b52..0xe904b6c: basic block 6
    // 0xe904b52  mov rcx,[rbp-8]
    // 0xe904b56  call 0xA784C0
    // 0xe904b5b  nop
    // 0xe904b5c  mov byte ptr [rax+0x10],0
    // 0xe904b60  mov rax,rsi
    // 0xe904b63  add rsp,0x78
    // 0xe904b67  pop rbx
    // 0xe904b68  pop rdi
    // 0xe904b69  pop rsi
    // 0xe904b6a  pop rbp
    // 0xe904b6b  ret
    // -> (fall-through / ret / end)
    L_0xe904b52:;
    {
        // Call sub_a784c0 with rcx_plus_30 (saved at rbp-8)
        auto* lock_obj2 = sub_a784c0(rcx_plus_30);
        // Clear byte at offset 0x10
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(lock_obj2) + 0x10) = 0;
        return rsi;
    }

    // 0xe904b6c..0xe904b7c: basic block 7
    // 0xe904b6c  mov ecx,0x20
    // 0xe904b71  call 0x9BC830
    // 0xe904b76  nop
    // 0xe904b77  jmp 0xE904ACE
    // -> if jmp goto L_0xe904ace
    L_0xe904b6c:;
    {
        // Allocation failed, call fallback allocator (sub_9bc830) with size 0x20
        rbx = sub_9bc830(0x20);
        goto L_0xe904ace;
    }

    // 0xe904b7c..0xe904b96: basic block 8
    // 0xe904b7c  mov qword ptr [rsp+0x20],0
    // 0xe904b85  xor ecx,ecx
    // 0xe904b87  xor edx,edx
    // 0xe904b89  xor r8d,r8d
    // 0xe904b8c  xor r9d,r9d
    // 0xe904b8f  call qword ptr [0xF9A8C78]
    // 0xe904b95  int3
    // -> (fall-through / ret / end)
    L_0xe904b7c:;
    {
        // Call error handler at data slot 0xF9A8C78 with zeroed args
        using error_fn_t = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto error_fn = native::gameData<error_fn_t>(0xF9A8C78);
        error_fn(0, 0, 0, 0);
        // int3 - matches the original instruction (breakpoint trap)
        __debugbreak();
    }
}

} // namespace native::helpers