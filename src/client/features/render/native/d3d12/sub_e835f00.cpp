// LIFT 0xe835f00 size 0x1e6 1.26.62.01 sub_e835f00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e835f00.h"

static_assert(sizeof(std::size_t) == 8);

namespace native {

// 0xeec6ed0 is the CRT memset IAT thunk (docs/data/native_boundary.tsv, class crt):
// memset(block, 0, 0xC008) right after every fresh 0xC008-byte block allocation.
Boundary<void, void*, std::uintptr_t, std::size_t> sub_eec6ed0("sub_eec6ed0");

} // namespace native

// Verbatim call instructions in [0xe835f00, 0xe8360e6):
#if 0
0xe835f94  call qword ptr [0xF99FFA0]
0xe836019  call qword ptr [0xF99FFA0]
0xe83602d  call 0xEEC6ED0
#endif

namespace native {

// Both `call qword ptr [0xF99FFA0]` sites are the loader-resolved indirect call:
// the real target is loaded into rax immediately before the call (rax = (*(rcx))->[+8]
// with rcx = *[0x12ADF800]), so the lifted code calls that value. The preceding
// `xor edx,edx` zeroes rdx (the "NOFILE" string stored to [rsp+0x20] is never read).
extern "C" std::size_t sub_e835f00(void* a0, std::size_t a1) {
    using alloc_fn = void* (*)(void* rcx, std::uintptr_t rdx, std::size_t r8, std::size_t r9);

    std::uint64_t* const self = reinterpret_cast<std::uint64_t*>(a0);          // rsi
    const std::uint64_t magic = 0xAAAAAAAAAAAAAAABull;                         // rdi (unsigned /12)
    std::size_t r8 = a1;                                                       // r8
    std::size_t r14 = 0;                                                       // r14
    std::uintptr_t r15 = 0;                                                    // r15
    std::size_t rax = 0;                                                       // rax
    std::size_t rcx = 0;                                                       // rcx
    std::size_t cap = 0;                                                       // rdx (capacity in elements)
    std::uint64_t capHi = 0;                                                   // high 64 bits of the /12 multiply
    void* cur = nullptr;                                                       // rax: current block
    void* target = nullptr;                                                    // rax: indirect-call target
    void* g = nullptr;                                                         // rcx: allocator object
    void* rbx = nullptr;                                                       // rbx: freshly allocated block

    // 0xe835f00..0xe835f0b : prologue (push r15..rbx ; sub rsp,0x30) - compiler.
    // 0xe835f0f..0xe835f1c : r8 = a1 ; rsi = a0 ; if a1 < 0x1001 -> tail 0xe8360b9
    if (a1 < 0x1001u) goto L_tail;

    // 0xe835f22..0xe835f3d : cap = (*(a0+0xC010) * magic) >> 67 (= /12) ;
    //   if a1 <= cap -> tail 0xe8360b9
    (void)_umul128(magic, self[0xC010 / 8], &capHi);                           // 0xe835f2f mul qword ptr [rsi+0xC010]
    cap = capHi >> 3;                                                          // 0xe835f36 shr rdx,3
    if (a1 <= cap) goto L_tail;

    // 0xe835f43..0xe835f52 : r14 = a1*12 - 0x4000 (add 0xFFFFFFFFFFFF4000 wraps mod 2^64)
    r14 = a1 * 0xCu;
    r14 -= 0x4000u;
    // 0xe835f59 : if r14 == 0 -> 0xe836091
    if (r14 == 0) goto L_e836091;

    // 0xe835f4b..0xe835f62 : cur = *(a0+0xC000) ; if cur != 0 -> 0xe835faf
    cur = reinterpret_cast<void*>(self[0xC000 / 8]);
    if (cur != nullptr) goto L_e835faf;

    // 0xe835f64..0xe835fa8 : first block: allocate 0x18 bytes through the allocator
    //   vtable[1] (indirect call via rax), zero it, store it at a0+0xC000.
    g = reinterpret_cast<void*>(native::gameData<std::uintptr_t>(0x12ADF800U));   // 0xe835f64 mov rcx,[0x12ADF800]
    target = *reinterpret_cast<void**>(g);                                        // 0xe835f6b mov rax,[rcx]
    target = *reinterpret_cast<void**>(static_cast<char*>(target) + 8);            // 0xe835f6e mov rax,[rax+8]
    cur = reinterpret_cast<alloc_fn>(target)(g, 0, 0x18, 8);                       // 0xe835f94 call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint64_t*>(cur) = 0;                                    // 0xe835f9d movups [rax],xmm0
    *reinterpret_cast<std::uint64_t*>(static_cast<char*>(cur) + 8) = 0;            // 0xe835f9d movups [rax],xmm0
    *reinterpret_cast<std::uint64_t*>(static_cast<char*>(cur) + 0x10) = 0;         // 0xe835fa0 mov [rax+0x10],0
    self[0xC000 / 8] = reinterpret_cast<std::uint64_t>(cur);                       // 0xe835fa8 mov [rsi+0xC000],rax

L_e835faf:
    // 0xe835faf..0xe835fb6 : rcx = cur->used ; if r14 <= used -> 0xe8360a5
    //   (sub r14,rcx ; jbe); otherwise r14 keeps the difference for the walk below.
    rcx = *reinterpret_cast<std::size_t*>(static_cast<char*>(cur) + 0x10);
    if (r14 <= rcx) goto L_e8360a5;
    r14 -= rcx;

    // 0xe835fbc..0xe835fe3 : next = cur->next ; r15 = next+0xC000, or &cur->next
    //   when next == 0 (cmove) ; if *r15 != 0 -> walk at 0xe836070.
    {
        const std::uintptr_t next = *reinterpret_cast<std::uintptr_t*>(static_cast<char*>(cur) + 8);
        r15 = next + 0xC000u;
        if (next == 0) r15 = reinterpret_cast<std::uintptr_t>(static_cast<char*>(cur) + 8);
    }
    if (*reinterpret_cast<std::uintptr_t*>(r15) != 0) goto L_e836070;

L_e835ff0:
    // 0xe835ff0..0xe83602d : allocate a 0xC008-byte block through the allocator
    //   vtable[1] (indirect call via rax) and zero it (call 0xEEC6ED0 = memset).
    g = reinterpret_cast<void*>(native::gameData<std::uintptr_t>(0x12ADF800U));   // 0xe835ff0 mov rcx,[0x12ADF800]
    target = *reinterpret_cast<void**>(g);                                        // 0xe835ff7 mov rax,[rcx]
    target = *reinterpret_cast<void**>(static_cast<char*>(target) + 8);            // 0xe835ffa mov rax,[rax+8]
    rbx = reinterpret_cast<alloc_fn>(target)(g, 0, 0xC008, 8);                     // 0xe836019 call qword ptr [0xF99FFA0]
    sub_eec6ed0(rbx, 0, 0xC008);                                                   // 0xe83602d call 0xEEC6ED0

    // 0xe836032..0xe836062 : link the new block in: *r15 = rbx ; cur->next = rbx ;
    //   cur->used += 0xC000 ; if cur->head == 0 then cur->head = *r15.
    *reinterpret_cast<std::uintptr_t*>(r15) = reinterpret_cast<std::uintptr_t>(rbx);                       // 0xe836032 mov [r15],rbx
    *reinterpret_cast<std::uintptr_t*>(static_cast<char*>(cur) + 8) = reinterpret_cast<std::uintptr_t>(rbx); // 0xe83603c mov [rax+8],rbx
    *reinterpret_cast<std::size_t*>(static_cast<char*>(cur) + 0x10) += 0xC000;                            // 0xe836047 add [rax+0x10],0xC000
    if (*reinterpret_cast<std::uintptr_t*>(cur) == 0)                                                      // 0xe836056 cmp [rax],0
        *reinterpret_cast<std::uintptr_t*>(cur) = *reinterpret_cast<std::uintptr_t*>(r15);                 // 0xe83605c mov rcx,[r15] ; 0xe83605f mov [rax],rcx

L_e836070:
    // 0xe836070..0xe83608c : walk the chain while more room is needed:
    //   r15 = *r15 + 0xC000 ; r14 -= 0x4000 ; a null link jumps back to allocate.
    if (r14 < 0xC001u) goto L_e83609a;                                   // 0xe836070 cmp r14,0xC001 ; 0xe836077 jb
    r15 = *reinterpret_cast<std::uintptr_t*>(r15) + 0xC000u;             // 0xe836079 mov r15,[r15] ; 0xe83607c add r15,0xC000
    r14 -= 0x4000u;                                                      // 0xe83607f add r14,0xFFFFFFFFFFFF4000
    if (*reinterpret_cast<std::uintptr_t*>(r15) != 0) goto L_e836070;    // 0xe836086 cmp qword ptr [r15],0 ; 0xe83608a jne
    goto L_e835ff0;                                                      // 0xe83608c jmp

L_e836091:
    // 0xe836091..0xe836098 : if cur != 0 -> 0xe8360a1, else rcx = 0.
    if (cur != nullptr) goto L_e8360a1;
    rcx = 0;
    goto L_e8360a5;

L_e83609a:
    // 0xe83609a : reload cur from a0+0xC000.
    cur = reinterpret_cast<void*>(self[0xC000 / 8]);

L_e8360a1:
    // 0xe8360a1 : rcx = cur->used
    rcx = *reinterpret_cast<std::size_t*>(static_cast<char*>(cur) + 0x10);

L_e8360a5:
    // 0xe8360a5..0xe8360b2 : rax = rcx ; r8 = (rax * magic) >> 67 (= /12) ;
    //   r8 += 0x1000. Falls through into the tail.
    rax = rcx;
    (void)_umul128(magic, rax, &capHi);                                        // 0xe8360a8 mul rdi
    r8 = capHi >> 3;                                                           // 0xe8360ab mov r8,rdx ; 0xe8360ae shr r8,3
    r8 += 0x1000;

L_tail:
    // 0xe8360b9..0xe8360cf : r8 <<= 2 ; rax = r8*3 ;
    //   rax = max(rax, *(a0+0xC010)) ; *(a0+0xC010) = rax.
    r8 <<= 2;
    rax = r8 + r8 * 2;
    rcx = self[0xC010 / 8];
    if (rcx > rax) rax = rcx;
    self[0xC010 / 8] = rax;

    // 0xe8360d6..0xe8360e5 : epilogue (add rsp,0x30 ; pop rbx/rdi/rsi/r12/r13/r14/r15 ; ret) - compiler.
    return rax;
}

// Registry entry: NAME = Sigs.json symbol (sig anchors are appended at the milestone gate).
LIFT_FN(sub_e835f00, "sub_e835f00", 0xe835f00, sub_e835f00, nullptr);

} // namespace native