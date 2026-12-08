// LIFT 0x567e2b0 size 0x141 1.26.62.01 sub_567e2b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567e2b0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(StringObject, f0) == 0x00, "StringObject layout check");

LIFT_FN(sub_567e2b0, "sub_567e2b0", 0x567e2b0, sub_567e2b0, nullptr);

// sub_aa710 (lifted in the lift set): void* sub_aa710(void* dest, void* src).
void* sub_aa710(void* a0_dest, void* a1_src);

// sub_9bc830 is a boundary alloc function: void* sub_9bc830(size_t n).
void* sub_9bc830(size_t n);

// sub_75720 is a boundary STL function: void sub_75720().
void sub_75720();

// sub_eec6ec0 is CRT memcpy: void* memcpy(void* dest, const void* src, size_t count).
extern "C" void* sub_eec6ec0(void* dest, const void* src, size_t count);

// Verbatim call instructions from the disassembly of [0x567e2b0, 0x567e3f1).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567e349  call qword ptr [0xF99FFA0]
0x567e36c  call qword ptr [0xF99FFA0]
0x567e391  call 0xEEC6EC0
0x567e3a7  call 0xAA710
0x567e3d6  call 0x9BC830
0x567e3e3  call 0x75720
0x567e3eb  call 0x9BC830
#endif

uintptr_t sub_567e2b0(void* a0, void* a1) {
    StringObject* dest = static_cast<StringObject*>(a0);
    StringObject* src = static_cast<StringObject*>(a1);

    // 0x567e2b0..0x567e2e9: prologue & zero-init
    // push rbp; push r15; push r14; push r12; push rsi; push rdi; push rbx
    // sub rsp,0x40; lea rbp,[rsp+0x40]
    // mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // mov rsi,rdx; mov r12,rcx
    // xorps xmm0,xmm0
    // movups [rcx+0x10],xmm0   ; zero f10, f18
    // movups [rcx],xmm0        ; zero f0[0], f0[1]
    dest->f0[0] = nullptr;
    dest->f0[1] = nullptr;
    dest->f10 = 0;
    dest->f18 = 0;

    // 0x567e2db..0x567e2e9: select source buffer
    // mov rdi,[rdx+0x10]       ; rdi = src->f10 (size)
    // cmp qword ptr [rdx+0x18],0x10
    // mov rbx,rdx              ; rbx = src (default, SSO case)
    // jb short 0x567E2EC
    // mov rbx,[rsi]            ; rbx = src->f0[0] (heap pointer, when capacity >= 0x10)
    std::uint64_t rdi = src->f10;  // source size
    void* rbx = a1;                // rbx = src (SSO buffer pointer)
    if (src->f18 >= 0x10) {
        rbx = src->f0[0];          // heap pointer when source is not SSO
    }

    // 0x567e2ec..0x567e2f5: negative size check
    // test rdi,rdi
    // js 0x567E3E3               ; if size < 0: call sub_75720, alloc 0, return
    if ((std::int64_t)rdi < 0) {
        sub_75720();
        void* rax = sub_9bc830(0);
        return reinterpret_cast<uintptr_t>(rax);
    }

    // 0x567e2f5..0x567e316: small path (SSO, size <= 0xF)
    // cmp rdi,0xF
    // ja short 0x567E316         ; > 0xF -> heap path
    // mov [r12+0x10],rdi         ; dest->f10 = size
    // mov qword ptr [r12+0x18],0xF ; dest->f18 = 0xF
    // movups xmm0,[rbx]          ; load 16B from source buffer
    // movups [r12],xmm0          ; store to dest->f0
    // jmp 0x567E396              ; jump to tail
    if (rdi <= 0xF) {
        dest->f10 = rdi;
        dest->f18 = 0xF;
        std::memcpy(&dest->f0[0], rbx, 16);
    } else {
        // 0x567e316..0x567e396: heap path (size > 0xF)
        // mov rdx,rdi
        // or rdx,0xF             ; rdx = size | 0xF
        // cmp rdx,0x17
        // mov r15d,0x16
        // cmovae r15,rdx         ; r15 = max(size|0xF, 0x16) = capacity
        // mov rcx,[0x1233E1A8]   ; allocator object
        // mov rax,[rcx]          ; vtable
        // mov rax,[rax+8]        ; vtable[1] = alloc fn
        // cmp rdx,0xFFF
        // jb short 0x567E365     ; < 0xFFF -> small heap alloc
        std::uint64_t rdx = rdi | 0xF;
        std::uint64_t r15 = (rdx >= 0x17) ? rdx : 0x16;

        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(obj);
        using AllocFn = void* (__cdecl*)(void*, std::size_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(vtable[1]);

        void* raw_ptr = nullptr;
        bool large = (rdx >= 0xFFF);

        if (rdx < 0xFFF) {
            // 0x567e365..0x567e378: small heap allocation (< 0xFFF)
            // lea r14,[r15+1]       ; r14 = capacity + 1
            // mov rdx,r14
            // call qword ptr [0xF99FFA0]  ; vtable[1](obj, capacity+1)
            // mov rcx,rax
            // test rax,rax
            // je short 0x567E3E8    ; if null -> sub_9bc830 -> int3
            raw_ptr = alloc_fn(obj, static_cast<std::size_t>(r15 + 1));
            if (raw_ptr == nullptr) {
                raw_ptr = sub_9bc830(static_cast<std::size_t>(r15 + 1));
            }
        } else {
            // 0x567e342..0x567e363: large heap allocation (>= 0xFFF)
            // lea r14,[r15+0x28]    ; r14 = capacity + 0x28
            // mov rdx,r14
            // call qword ptr [0xF99FFA0]  ; vtable[1](obj, capacity+0x28)
            // test rax,rax
            // je short 0x567E3D0    ; if null -> fallback to sub_9bc830
            // mov rcx,rax
            // add rcx,0x27
            // and rcx,0xFFFFFFFFFFFFFFE0 ; align to 32 bytes
            // mov [rcx-8],rax       ; store back-pointer at aligned-8
            raw_ptr = alloc_fn(obj, static_cast<std::size_t>(r15 + 0x28));
            if (raw_ptr == nullptr) {
                raw_ptr = sub_9bc830(static_cast<std::size_t>(r15 + 0x28));
            }
            if (raw_ptr != nullptr) {
                std::uintptr_t aligned = (reinterpret_cast<std::uintptr_t>(raw_ptr) + 0x27) & ~0x1FULL;
                *reinterpret_cast<void**>(aligned - 8) = raw_ptr;
                raw_ptr = reinterpret_cast<void*>(aligned);
            }
        }

        // 0x567e37a..0x567e396: common heap tail
        // mov [r12],rcx            ; dest->f0[0] = data_ptr
        // mov [r12+0x10],rdi       ; dest->f10 = size
        // mov [r12+0x18],r15       ; dest->f18 = capacity
        // inc rdi                  ; size + 1 (null terminator)
        // mov rdx,rbx              ; source buffer
        // mov r8,rdi               ; count
        // call 0xEEC6EC0           ; memcpy(dest, src, size+1)
        dest->f0[0] = raw_ptr;
        dest->f10 = rdi;
        dest->f18 = r15;
        rdi = rdi + 1;
        sub_eec6ec0(raw_ptr, rbx, static_cast<std::size_t>(rdi));
    }

    // 0x567e396..0x567e3cf: tail copy
    // lea rcx,[r12+0x20]           ; &dest->f20
    // lea rdx,[rsi+0x20]           ; &src->f20
    // lea r8,[rbp-9]               ; scratch (unused by callee)
    // mov [rbp-0x18],r12           ; save dest
    // call 0xAA710                 ; sub_aa710(&dest->f20, &src->f20)
    // nop
    // mov rcx,[rsi+0x70]           ; src->f70
    // mov rax,[rbp-0x18]           ; dest
    // mov [rax+0x70],rcx           ; dest->f70 = src->f70
    // movups xmm0,[rsi+0x60]       ; src->f60 (16B)
    // movups [rax+0x60],xmm0       ; dest->f60 = src->f60
    sub_aa710(&dest->f20, &src->f20);
    dest->f60[0] = src->f60[0];
    dest->f60[1] = src->f60[1];
    dest->f70 = src->f70;

    return reinterpret_cast<uintptr_t>(dest);
}

} // namespace native::helpers
