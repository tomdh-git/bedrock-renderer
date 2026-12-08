// LIFT 0xe80b240 size 0xc5 1.26.62.01 sub_e80b240
#include "sub_e80b240.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e8041a0.h"

#include <cstdint>

namespace native::d3d12 {

static_assert(offsetof(E80b240Ctx, p0) == 0x0, "sub_e80b240: p0 @ +0x0");
static_assert(offsetof(E80b240Ctx, count) == 0x8, "sub_e80b240: count @ +0x8");
static_assert(offsetof(E80b240Ctx, a) == 0xC, "sub_e80b240: a @ +0xC");
static_assert(offsetof(E80b240Ctx, b) == 0xE, "sub_e80b240: b @ +0xE");
static_assert(offsetof(E80b240Ctx, flag) == 0x10, "sub_e80b240: flag @ +0x10");

#if 0
0xe80b240  push rsi
0xe80b241  push rdi
0xe80b242  sub rsp,0x38
0xe80b246  mov eax,edx
0xe80b248  shr eax,3
0xe80b24b  cmp eax,1
0xe80b24e  adc eax,0
0xe80b251  shr r8d,4
0xe80b255  cmp r8d,1
0xe80b259  adc r8d,0
0xe80b25d  mov rdx,[rcx]
0xe80b260  test rdx,rdx
0xe80b263  je short 0xE80B27F
0xe80b265  movzx r9d,word ptr [rcx+0xC]
0xe80b26a  cmp eax,r9d
0xe80b26d  jne short 0xE80B27F
0xe80b26f  movzx r9d,word ptr [rcx+0xE]
0xe80b274  cmp r8d,r9d
0xe80b277  jne short 0xE80B27F
0xe80b279  cmp byte ptr [rcx+0x10],0
0xe80b27d  je short 0xE80B2FE
0xe80b27f  mov byte ptr [rcx+0x10],0
0xe80b283  mov [rcx+0xC],ax
0xe80b287  mov [rcx+0xE],r8w
0xe80b28c  mov esi,[rcx+8]
0xe80b28f  movzx eax,ax
0xe80b292  movzx r8d,r8w
0xe80b296  imul r8d,eax
0xe80b29a  mov [rcx+8],r8d
0xe80b29e  mov r9,[0x12ADF800]
0xe80b2a5  test r9,r9
0xe80b2a8  je short 0xE80B2DD
0xe80b2aa  add r8d,r8d
0xe80b2ad  mov rax,[r9]
0xe80b2b0  mov rax,[rax+8]
0xe80b2b4  mov dword ptr [rsp+0x28],0
0xe80b2bc  mov qword ptr [rsp+0x20],0
0xe80b2c5  mov rdi,rcx
0xe80b2c8  mov rcx,r9
0xe80b2cb  xor r9d,r9d
0xe80b2ce  call qword ptr [0xF99FFA0]
0xe80b2d4  mov rcx,rdi
0xe80b2d7  mov r8d,[rdi+8]
0xe80b2db  jmp short 0xE80B2DF
0xe80b2dd  xor eax,eax
0xe80b2df  mov [rcx],rax
0xe80b2e2  cmp r8d,esi
0xe80b2e5  jbe short 0xE80B2FE
0xe80b2e7  sub r8d,esi
0xe80b2ea  add r8,r8
0xe80b2ed  lea rcx,[rax+rsi*2]
0xe80b2f1  xor edx,edx
0xe80b2f3  add rsp,0x38
0xe80b2f7  pop rdi
0xe80b2f8  pop rsi
0xe80b2f9  jmp 0xEBCE430
0xe80b2fe  add rsp,0x38
0xe80b302  pop rdi
0xe80b303  pop rsi
0xe80b304  ret
#endif

// 0xe80b246..0xe80b25b
extern "C" void* sub_e80b240(E80b240Ctx* a0, std::uint32_t edx, std::uint32_t r8d) {
    std::uint32_t eax = edx >> 3;
    if (eax < 1u) eax = 1u;                  // 0xe80b24b cmp eax,1; 0xe80b24e adc eax,0  -> width = max(1,edx>>3)
    std::uint32_t r8 = r8d >> 4;
    if (r8 < 1u) r8 = 1u;                    // 0xe80b255 cmp r8d,1; 0xe80b259 adc r8d,0  -> height = max(1,r8d>>4)

    // 0xe80b25d..0xe80b27d  fast path: same dims and flag clear -> return width in rax
    if (a0->p0 != nullptr
        && a0->a == static_cast<std::uint16_t>(eax)
        && a0->b == static_cast<std::uint16_t>(r8)
        && a0->flag == 0) {
        return reinterpret_cast<void*>(eax);  // 0xe80b2fe: ret, rax = width
    }

    // 0xe80b27f..0xe80b29a
    a0->flag = 0;                            // 0xe80b27f mov byte ptr [rcx+0x10],0
    a0->a = static_cast<std::uint16_t>(eax); // 0xe80b283 mov [rcx+0xC],ax
    a0->b = static_cast<std::uint16_t>(r8);  // 0xe80b287 mov [rcx+0xE],r8w
    std::uint32_t esi = a0->count;           // 0xe80b28c mov esi,[rcx+8]  (old count)
    const std::uint32_t newcount =
        static_cast<std::uint16_t>(eax) * static_cast<std::uint16_t>(r8); // 0xe80b28f..0xe80b296
    a0->count = newcount;                    // 0xe80b29a mov [rcx+8],r8d

    // 0xe80b29e..0xe80b2dd  allocator realloc via vtable[1] (the call at 0xe80b2ce
    // goes through CFG thunk slot 0xF99FFA0 which jumps to RAX = vtable[1]);
    // lifted code calls the loaded vtable pointer directly, never the slot.
    void* allocator = native::gameData<void*>(kAllocatorGlobalRva); // 0xe80b29e mov r9,[0x12ADF800]
    void* rax = nullptr;
    if (allocator != nullptr) {
        // 0xe80b2aa  r8d = newcount*2 (bytes, 32-bit wrap, zero-extended at the call)
        const std::uint64_t bytes =
            static_cast<std::uint64_t>(static_cast<std::uint32_t>(newcount * 2u));
        AllocatorVtable1Fn fn =
            reinterpret_cast<AllocatorVtable1Fn>(
                reinterpret_cast<void**>(*reinterpret_cast<void* volatile*>(allocator))[1]);
        // 0xe80b2ce  call vtable[1](allocator=rcx, a0->p0=rdx, bytes=r8, 0=r9, nullptr,0)
        rax = fn(allocator, a0->p0, bytes, 0, nullptr, 0);
    } else {
        rax = nullptr;                       // 0xe80b2dd: xor eax,eax
    }

    // 0xe80b2df
    a0->p0 = rax;                            // 0xe80b2df mov [rcx],rax
    const std::uint32_t r8u = a0->count;     // 0xe80b2d7 mov r8d,[rdi+8]  (reload count)

    // 0xe80b2e2..0xe80b2fe  no growth -> return the allocation result in rax
    if (r8u <= esi) {
        return rax;                          // 0xe80b2fe: ret, rax = result
    }

    // 0xe80b2e7..0xe80b2f9  zero the grown tail, tail-call memset via sub_ebce430
    const std::uint32_t diff = r8u - esi;    // 0xe80b2e7 sub r8d,esi
    const std::uint64_t zeroBytes = static_cast<std::uint64_t>(diff) * 2u; // 0xe80b2ea add r8,r8
    void* const dst =
        reinterpret_cast<void*>(reinterpret_cast<char*>(rax) +
                                static_cast<std::uint64_t>(esi) * 2u); // 0xe80b2ed lea rcx,[rax+rsi*2]
    // 0xe80b2f9 jmp 0xEBCE430 (memset forwarder) -> returns dst
    return sub_ebce430(dst, 0, static_cast<std::uint32_t>(zeroBytes)); // 0xe80b2f1 xor edx,edx (value 0)
}

LIFT_FN(sub_e80b240, "sub_e80b240", 0xe80b240, native::d3d12::sub_e80b240, nullptr);

} // namespace native::d3d12
