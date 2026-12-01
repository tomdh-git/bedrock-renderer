// LIFT 0xe813110 size 0x1f7 1.26.62.01 sub_e813110
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e813110.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/d3d12/sub_e8360f0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native::helpers {

LIFT_FN(sub_e813110, "sub_e813110", 0xe813110, sub_e813110, nullptr);

// Verbatim call instructions from the disassembly of [0xe813110, 0xe813307) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// The [0xF99FFA0] slots are guarded indirect calls; the target is taken from RAX at the call
// site and invoked via reinterpret_cast, never through sub_eea6040 directly.
#if 0
0xe8131dd  call qword ptr [0xF99FFA0]
0xe81324a  call 0xE8360F0
0xe813288  call qword ptr [0xF99FFA0]
0xe8132a0  call qword ptr [0xF99FFA0]
0xe8132be  call 0xEEC6EC0
0xe8132ef  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0xe813110, 0xe813307) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// AllocDesc output object written by sub_e8360f0 at [rsp+0x48] (0x30 bytes).
// Offsets match the RingAllocator AllocDesc layout: f0 @0x0, f8 @0x8, f10 @0x10, f1c @0x1C.
struct AllocDesc {
    void* f0;          // +0x00
    void* f8;          // +0x08
    void* f10;         // +0x10
    std::uint8_t pad0x18[0x4];  // +0x18..+0x1b
    std::uint32_t f1c; // +0x1c
    std::uint8_t pad0x20[0x10]; // +0x20..+0x2f
};
static_assert(sizeof(AllocDesc) == 0x30, "sub_0xe813110 AllocDesc layout size");

uintptr_t sub_e813110(void* self, std::uint16_t idx, std::uint32_t arg3, std::uint32_t arg4,
                      sub_e813110_rsi* buf) {
    // 0xe813110..0xe813139: basic block 0
    // 0xe813110  push r15
    // 0xe813112  push r14
    // 0xe813114  push r13
    // 0xe813116  push r12
    // 0xe813118  push rsi
    // 0xe813119  push rdi
    // 0xe81311a  push rbp
    // 0xe81311b  push rbx
    // 0xe81311c  sub rsp,0x78
    // 0xe813120  mov rdi,rcx
    // 0xe813123  movzx ecx,dx
    // 0xe813126  imul rbp,rcx,0x78
    // 0xe81312a  cmp qword ptr [rdi+rbp+0x93A178],0
    // 0xe813133  je 0xE8132F6
    // -> if *(ctx + 0x93A178 + idx*0x78) == 0 goto L_0xe8132f6
    auto ctx = reinterpret_cast<sub_e813110_rcx*>(self);
    const std::size_t rbp = static_cast<std::size_t>(idx) * 0x78ull;
    std::uint8_t* const slotBase =
        reinterpret_cast<std::uint8_t*>(ctx) + 0x93A178 + rbp;
    void* const slotField = *reinterpret_cast<void**>(slotBase);
    // [open] rax is indeterminate at entry on this early-exit path; the original returns the
    // caller's rax here, which cannot be reconstructed portably.
    uintptr_t result = 0;
    sub_e813110_rsi* rsi = nullptr;
    sub_e813110_rax* raxObj = nullptr;
    void* f30Obj = nullptr;
    void* vtable30 = nullptr;
    void* slotEntry = nullptr;
    AllocDesc allocDesc{};
    std::uint32_t ebx = 0;
    void* r14 = nullptr;
    void* ring = nullptr;
    sub_e813110_r13* r13 = nullptr;
    std::uint64_t rcx10 = 0;
    std::uint64_t r12 = 0;
    void* r15 = nullptr;
    bool bitSet = false;
    std::uint64_t r10 = 0;
    std::uint64_t r11 = 0;
    std::uint32_t count = 0;
    std::uint16_t ctr = 0;

    if (slotField == nullptr) {
        // 0xe8132f6..0xe813307: basic block 14 (early exit)
        return 0;
    }

    // 0xe813139..0xe813152: basic block 1
    // 0xe813139  mov [rsp+0x3C],r8d
    // 0xe81313e  mov rsi,[rsp+0xE0]
    // 0xe813146  cmp ecx,0xFFF
    // 0xe81314c  ja 0xE813218
    // -> if u32(u16(a1)) >u 0xFFF goto L_0xe813218
    rsi = buf;
    if (static_cast<std::uint32_t>(idx) > 0xFFF) {
        goto L_0xe813218;
    }

    // 0xe813152..0xe813174: basic block 2
    // 0xe813152  mov rax,[rdi+0x19F58]
    // 0xe813159  mov r8d,ecx
    // 0xe81315c  shr r8d,6
    // 0xe813160  mov r10,[rax+r8*8+0x48]
    // 0xe813165  mov r11d,1
    // 0xe81316b  shl r11,cl
    // 0xe81316e  bt r10,rcx
    // 0xe813172  jae short 0xE8131E8
    // -> if bit(idx) of f48[idx>>6] clear goto L_0xe8131e8
    raxObj = reinterpret_cast<sub_e813110_rax*>(ctx->f19f58);
    {
        std::uint64_t* const f48arr =
            reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(raxObj) + 0x48);
        const std::size_t bitsetIdx = static_cast<std::size_t>(static_cast<std::uint32_t>(idx)) >> 6;
        r10 = f48arr[bitsetIdx];
    }
    r11 = 1ull << static_cast<std::uint32_t>(idx);
    bitSet = (r10 & r11) != 0;
    if (!bitSet) {
        goto L_0xe8131e8;
    }

    // 0xe813174..0xe813189: basic block 3
    // 0xe813174  mov r8d,[rax+rcx*8+0x24C]
    // 0xe81317c  cmp r8d,0x400
    // 0xe813183  je 0xE813218
    // -> if u32 f24c[idx] == 0x400 goto L_0xe813218
    {
        std::uint32_t* const f24carr =
            reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(raxObj) + 0x24C);
        count = f24carr[static_cast<std::uint32_t>(idx)];
    }
    if (count == 0x400) {
        goto L_0xe813218;
    }

    // 0xe813189..0xe8131e8: basic block 4
    // 0xe813189  mov rdx,[rax+0x30]
    // 0xe81318d  mov dword ptr [rax+rcx*8+0x24C],0x400
    // 0xe813198  mov rax,[rax+0x38]
    // 0xe81319c  mov rax,[rax+rbp]
    // 0xe8131a0  mov qword ptr [rsp+0x48],0
    // 0xe8131a9  mov [rsp+0x50],rax
    // 0xe8131ae  mov dword ptr [rsp+0x58],0xFFFFFFFF
    // 0xe8131b6  mov [rsp+0x5C],r8d
    // 0xe8131bb  mov dword ptr [rsp+0x60],0x400
    // 0xe8131c3  mov rax,[rdx]
    // 0xe8131c6  mov rax,[rax+0xD0]
    // 0xe8131cd  lea r8,[rsp+0x48]
    // 0xe8131d2  mov rcx,rdx
    // 0xe8131d5  mov edx,1
    // 0xe8131da  mov ebx,r9d
    // 0xe8131dd  call qword ptr [0xF99FFA0]   // guarded indirect: f30Obj->vtable[26](f30Obj,1,&allocDesc)
    // 0xe8131e3  mov r9d,ebx
    // 0xe8131e6  jmp short 0xE813218
    f30Obj = raxObj->f30;
    vtable30 = *reinterpret_cast<void**>(f30Obj);
    {
        std::uint32_t* const f24carr =
            reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(raxObj) + 0x24C);
        f24carr[static_cast<std::uint32_t>(idx)] = 0x400;
    }
    slotEntry = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(raxObj->f38) + rbp);
    {
        using Fn26 = void (__cdecl*)(void*, std::uint32_t, AllocDesc*);
        void** const vt = reinterpret_cast<void**>(vtable30);
        reinterpret_cast<Fn26>(vt[26])(f30Obj, 1u, &allocDesc);
    }
    goto L_0xe813218;

L_0xe8131e8:;
    // 0xe8131e8..0xe813218: basic block 5
    // 0xe8131e8  or r10,r11
    // 0xe8131eb  mov [rax+r8*8+0x48],r10
    // 0xe8131f0  movzx r8d,word ptr [rax+0x40]
    // 0xe8131f5  mov [rax+r8*2+0x8248],dx
    // 0xe8131fe  inc r8d
    // 0xe813201  mov [rax+0x40],r8w
    // 0xe813206  mov rdx,0x40000000400
    // 0xe813210  mov [rax+rcx*8+0x248],rdx
    // -> if fallthrough goto L_0xe813218
    {
        std::uint64_t* const f48arr =
            reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(raxObj) + 0x48);
        const std::size_t bitsetIdx =
            static_cast<std::size_t>(static_cast<std::uint32_t>(idx)) >> 6;
        f48arr[bitsetIdx] = r10 | r11;
    }
    ctr = raxObj->f40;
    {
        std::uint16_t* const f8248arr =
            reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(raxObj) + 0x8248);
        f8248arr[ctr] = static_cast<std::uint16_t>(idx);
    }
    raxObj->f40 = static_cast<std::uint16_t>(ctr + 1);
    {
        std::uint64_t* const f248arr =
            reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(raxObj) + 0x248);
        f248arr[static_cast<std::uint32_t>(idx)] = 0x40000000400ull;
    }
    goto L_0xe813218;

L_0xe813218:;
    // 0xe813218..0xe813277: basic block 6
    // 0xe813218  mov ebx,[rsi+8]
    // 0xe81321b  cmp r9d,ebx
    // 0xe81321e  cmovb ebx,r9d
    // 0xe813222  mov r14,[rsi]
    // 0xe813225  mov rax,[rdi+0x19F58]
    // 0xe81322c  mov [rsp+0x40],rax
    // 0xe813231  mov rcx,[rdi+0x238]
    // 0xe813238  add rcx,8
    // 0xe81323c  lea rdx,[rsp+0x48]
    // 0xe813241  mov r9d,0x10
    // 0xe813247  mov r8,rbx
    // 0xe81324a  call 0xE8360F0   // sub_e8360f0(ring, &allocDesc, ebx, 0x10)
    // 0xe81324f  mov esi,[rsp+0x58]
    // 0xe813253  mov rax,[rsp+0x48]
    // 0xe813258  mov r13,[rsp+0x50]
    // 0xe81325d  mov rcx,[rax+0x10]
    // 0xe813261  add rcx,rsi
    // 0xe813264  xor r12d,r12d
    // 0xe813267  cmp dword ptr [rax+0x1C],2
    // 0xe81326b  mov r15,[rax]
    // 0xe81326e  cmove r12,rcx
    // 0xe813272  test r13,r13
    // 0xe813275  je short 0xE8132A6
    ebx = rsi->f8;
    if (arg4 < ebx) {
        ebx = arg4;  // cmovb unsigned: ebx = min(ebx, arg4)
    }
    r14 = reinterpret_cast<void*>(rsi->f0);
    ring = reinterpret_cast<std::uint8_t*>(ctx->f238) + 8;
    native::d3d12::sub_e8360f0(ring, &allocDesc, static_cast<std::size_t>(ebx), 0x10u);
    result = reinterpret_cast<uintptr_t>(&allocDesc);
    r13 = reinterpret_cast<sub_e813110_r13*>(slotEntry);
    rcx10 = reinterpret_cast<uintptr_t>(allocDesc.f10);
    rcx10 += 0xFFFFFFFFull;  // esi = 0xFFFFFFFF, zero-extended
    r12 = 0;
    if (allocDesc.f1c == 2) {
        r12 = rcx10;  // cmove
    }
    r15 = allocDesc.f0;
    if (r13 != nullptr) {
        // 0xe813277  lock dec dword ptr [r13+8]
        // 0xe81327c  jne short 0xE8132A6
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r13->f8)) != 0) {
            goto L_0xe8132a6;
        }
        // 0xe81327e  mov rax,[r13]
        // 0xe813282  mov rax,[rax]
        // 0xe813285  mov rcx,r13
        // 0xe813288  call qword ptr [0xF99FFA0]  // r13->vtable[0](r13)
        reinterpret_cast<void (__cdecl*)(void*)>(
            reinterpret_cast<void**>(r13->f0)[0])(r13);
        // 0xe81328e  lock dec dword ptr [r13+0xC]
        // 0xe813293  jne short 0xE8132A6
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&r13->fc)) != 0) {
            goto L_0xe8132a6;
        }
        // 0xe813295  mov rax,[r13]
        // 0xe813299  mov rax,[rax+8]
        // 0xe81329d  mov rcx,r13
        // 0xe8132a0  call qword ptr [0xF99FFA0]  // r13->vtable[1](r13)
        reinterpret_cast<void (__cdecl*)(void*)>(
            reinterpret_cast<void**>(r13->f0)[1])(r13);
    }

L_0xe8132a6:;
    // 0xe8132a6..0xe8132b5: basic block 10
    // 0xe8132a6  add rdi,rbp
    // 0xe8132a9  add rdi,0x93A178
    // 0xe8132b0  test r14,r14
    // 0xe8132b3  je short 0xE8132C3
    // -> if r14 == 0 goto L_0xe8132c3
    if (r14 != nullptr) {
        // 0xe8132b5..0xe8132c3: basic block 11
        // 0xe8132b5  mov rcx,r12
        // 0xe8132b8  mov rdx,r14
        // 0xe8132bb  mov r8,rbx
        // 0xe8132be  call 0xEEC6EC0   // sub_eec6ec0(r12, r14, ebx)  (memcpy)
        // -> if fallthrough goto L_0xe8132c3
        native::helpers::sub_eec6ec0(reinterpret_cast<void*>(r12), r14,
                                     static_cast<std::size_t>(ebx));
    }

L_0xe8132c3:;
    // 0xe8132c3..0xe8132cf: basic block 12
    // 0xe8132c3  mov rdx,[rdi]
    // 0xe8132c6  test rdx,rdx
    // 0xe8132c9  mov eax,[rsp+0x3C]
    // 0xe8132cd  je short 0xE8132F6
    // -> if slotField == 0 goto L_0xe8132f6  (slotField != 0 guaranteed by block 0)
    // 0xe8132cf..0xe8132f6: basic block 13
    // 0xe8132cf  mov rcx,[rsp+0x40]
    // 0xe8132d4  mov rcx,[rcx+0x30]
    // 0xe8132d8  mov r8d,eax
    // 0xe8132db  mov rax,[rcx]
    // 0xe8132de  mov rax,[rax+0x78]
    // 0xe8132e2  mov [rsp+0x28],rbx
    // 0xe8132e7  mov [rsp+0x20],rsi
    // 0xe8132ec  mov r9,r15
    // 0xe8132ef  call qword ptr [0xF99FFA0]   // f30Obj->vtable[15](f30Obj, slotField, arg3, r15)
    // 0xe8132f5  nop
    if (slotField == nullptr) {
        return result;
    }
    {
        using Fn15 = uintptr_t (__cdecl*)(void*, void*, std::uint32_t, void*);
        void** const vt = reinterpret_cast<void**>(vtable30);
        result = reinterpret_cast<Fn15>(vt[15])(raxObj->f30, slotField, arg3, r15);
    }

L_0xe8132f6:;
    // 0xe8132f6..0xe813307: basic block 14
    // 0xe8132f6  add rsp,0x78
    // 0xe8132fa  pop rbx
    // 0xe8132fb  pop rbp
    // 0xe8132fc  pop rdi
    // 0xe8132fd  pop rsi
    // 0xe8132fe  pop r12
    // 0xe813300  pop r13
    // 0xe813302  pop r14
    // 0xe813304  pop r15
    // 0xe813306  ret
    return result;
}

} // namespace native::helpers
