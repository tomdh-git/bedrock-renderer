// LIFT 0x668ef10 size 0x164 1.26.62.01 sub_668ef10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_668ef10.h"
#include "client/features/render/native/helpers/sub_56aeff0.h"


namespace native {

// sub_e935700 (0xe935700, lift set): a tail jump to sub_392960(void*). The single
// argument arrives in RCX and the result is returned in RAX. Forward-declared here
// (signature identical to sub_e935700.h) so this translation unit does not pull in
// that header's heavyweight SDK includes.
void* sub_e935700(void* a0);

// sub_9bc830 (0x9bc830, class alloc, docs/data/native_boundary.tsv line 149):
// allocator out-of-memory handler reached when the slot allocation returns NULL,
// called with RCX = allocation size (0x10). It does not return (the process is
// terminated); the `mov rax,rdi` / `jmp 0x668EF5C` after the call in the exe are
// unreachable dead code. Its result is discarded by the original, so it is modeled
// as returning std::uint64_t and the value is ignored.
Boundary<std::uint64_t, std::uint64_t> sub_9bc830("sub_9bc830");

} // namespace native

namespace native::helpers {

LIFT_FN(sub_668ef10, "sub_668ef10", 0x668ef10, sub_668ef10, nullptr);

// Verbatim call instructions from the disassembly of [0x668ef10, 0x668f074) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x668ef4d  call qword ptr [0xF99FFA0]
0x668ef80  call 0x56AEFF0
0x668efe2  call 0x56AEFF0
0x668effa  call 0xE935700
0x668f067  call 0x9BC830
#endif

// Ranges: every instruction of [0x668ef10, 0x668f074) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions (mirror the header; liftcheck scans this translation unit).
static_assert(offsetof(sub_668ef10_rcx, f338) == 0x338, "sub_668ef10: self+0x338 list head");
static_assert(offsetof(sub_668ef10_rcx, f360) == 0x360, "sub_668ef10: self+0x360 word flag");
static_assert(offsetof(sub_668ef10_rax, f0) == 0x0, "sub_668ef10: record+0x0 back-pointer");
static_assert(offsetof(sub_668ef10_rax, f8) == 0x8, "sub_668ef10: record+0x8");
static_assert(offsetof(sub_668ef10_rsp, f28) == 0x28, "sub_668ef10: stk+0x28 scratch head");

void* sub_668ef10(void* self) {
    sub_668ef10_rcx* a0 = reinterpret_cast<sub_668ef10_rcx*>(self);
    sub_668ef10_rsp stk{};

    // 0x668ef10..0x668ef5c: basic block 0
    // 0x668ef10  push rsi / push rdi / push rbx / sub rsp,0x50   (prologue)
    // 0x668ef17  mov rsi,rcx                                    ; rsi = self
    // 0x668ef1a  mov word ptr [rcx+0x360],0                      ; W self+0x360 = 0
    // 0x668ef23  mov dword ptr [rcx+0x2A8],0                     ; W self+0x2A8 = 0
    // 0x668ef2d  xorps xmm0,xmm0
    // 0x668ef30  movups [rsp+0x40],xmm0                          ; W stk+0x40 = 0
    // 0x668ef35  movups [rsp+0x30],xmm0                          ; W stk+0x30 = 0
    // 0x668ef3a  mov rcx,[0x1233E1A8]                            ; R allocator object
    // 0x668ef41  mov rax,[rcx]                                   ; R *allocator (vtable)
    // 0x668ef44  mov rax,[rax+8]                                 ; R vtable[1] (allocate)
    // 0x668ef48  mov edx,0x10                                    ; size = 0x10
    // 0x668ef4d  call qword ptr [0xF99FFA0]                      ; RAX = record or NULL
    // 0x668ef53  test rax,rax
    // 0x668ef56  je 0x668F05F                                    ; -> block 8 (allocation failure)
    a0->f360 = 0;
    a0->f2a8 = 0;
    stk.f40[0] = 0; stk.f40[1] = 0;
    stk.f30[0] = 0; stk.f30[1] = 0;

    void* allocator = gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(allocator);
    using AllocFn = void* (*)(void*, std::uint32_t);
    AllocFn allocFn = reinterpret_cast<AllocFn>(
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 8));
    void* node = allocFn(allocator, static_cast<std::uint32_t>(0x10));

    if (node == nullptr) {
        // 0x668f05f..0x668f074: basic block 8 (allocation failure)
        // 0x668f05f  mov ecx,0x10
        // 0x668f064  mov rdi,rax                                    ; rax == 0 (dead: callee is noreturn)
        // 0x668f067  call 0x9BC830                                  ; sub_9bc830(0x10), noreturn OOM handler
        // 0x668f06c  mov rax,rdi                                    ; unreachable
        // 0x668f06f  jmp 0x668EF5C                                  ; unreachable
        std::uint64_t oomRet = sub_9bc830(static_cast<std::uint64_t>(0x10));
        (void)oomRet;
        __assume(false);   // sub_9bc830 does not return
    }

    // 0x668ef5c..0x668ef7d: basic block 1
    // 0x668ef5c  mov qword ptr [rax+8],0                          ; W node+0x8 = 0
    // 0x668ef64  mov [rsp+0x28],rax                               ; W stk+0x28 = node
    // 0x668ef69  lea rbx,[rsp+0x28]                               ; rbx = &stk+0x28
    // 0x668ef6e  mov [rax],rbx                                   ; W node+0x0 = &stk+0x28
    // 0x668ef71  lea rdi,[rsi+0x338]                              ; rdi = &self+0x338
    // 0x668ef78  cmp rdi,rbx
    // 0x668ef7b  je short 0x668EFDD                               ; &self+0x338 != &stk+0x28, never taken
    sub_668ef10_rax* nodeObj = reinterpret_cast<sub_668ef10_rax*>(node);
    nodeObj->f8 = nullptr;
    stk.f28 = node;
    nodeObj->f0 = reinterpret_cast<void*>(&stk.f28);

    // 0x668ef7d..0x668efa2: basic blocks 2 and 3
    // 0x668ef7d  mov rcx,rdi
    // 0x668ef80  call 0x56AEFF0                                  ; sub_56aeff0(&self+0x338)
    // 0x668ef85  mov rax,[rdi]                                   ; R head = self+0x338
    // 0x668ef88  mov rcx,[rsp+0x28]                              ; rcx = node
    // 0x668ef8d  mov [rdi],rcx                                   ; W self+0x338 = node
    // 0x668ef90  mov [rsp+0x28],rax                              ; W stk+0x28 = old head
    // 0x668ef95  test rcx,rcx
    // 0x668ef98  je short 0x668EFA2                              ; node != 0, never taken
    // 0x668ef9a  mov [rcx],rdi                                   ; W node+0x0 = &self+0x338
    // 0x668ef9d  mov rax,[rsp+0x28]                              ; rax = old head
    void** headSlot = reinterpret_cast<void**>(&a0->f338);
    sub_56aeff0(reinterpret_cast<void*>(headSlot));
    void* head = a0->f338;
    a0->f338 = node;
    stk.f28 = head;
    nodeObj->f0 = reinterpret_cast<void*>(headSlot);

    // 0x668efa2..0x668efaf: basic blocks 4 and 5
    // 0x668efa2  lea rcx,[rsp+0x30]
    // 0x668efa7  test rax,rax                                    ; rax = old head
    // 0x668efaa  je short 0x668EFAF                              ; old head == 0 -> skip
    // 0x668efac  mov [rax],rbx                                   ; W old_head+0x0 = &stk+0x28
    if (head != nullptr) {
        reinterpret_cast<sub_668ef10_rax*>(head)->f0 = reinterpret_cast<void*>(&stk.f28);
    }

    // 0x668efaf..0x668efdd: basic block 6
    // 0x668efaf  mov rax,[rsp+0x30]                              ; rax = stk+0x30
    // 0x668efb4  mov [rsi+0x340],rax                             ; W self+0x340 = stk+0x30
    // 0x668efbb  movups xmm0,[rsp+0x38]                          ; xmm0 = {stk+0x38, stk+0x40}
    // 0x668efc0  movups [rsi+0x348],xmm0                         ; W self+0x348 = {stk+0x38, stk+0x40}
    // 0x668efc7  mov rax,[rsp+0x48]                              ; rax = stk+0x48
    // 0x668efcc  mov [rsi+0x358],rax                             ; W self+0x358 = stk+0x48
    // 0x668efd3  xorps xmm0,xmm0
    // 0x668efd6  movups [rcx+0x10],xmm0                          ; W stk+0x40 = 0
    // 0x668efda  movups [rcx],xmm0                               ; W stk+0x30 = 0
    a0->f340 = stk.f30[0];
    a0->f348[0] = stk.f30[1];
    a0->f348[1] = stk.f40[0];
    a0->f358 = stk.f40[1];
    stk.f40[0] = 0; stk.f40[1] = 0;
    stk.f30[0] = 0; stk.f30[1] = 0;

    // 0x668efdd..0x668f05e: basic block 7 (reached by fall-through from block 6)
    // 0x668efdd  lea rcx,[rsp+0x28]
    // 0x668efe2  call 0x56AEFF0                                  ; sub_56aeff0(&stk+0x28)
    // 0x668efe7  mov rcx,[rsp+0x28]                              ; rcx = stk+0x28
    // 0x668efec  mov qword ptr [rsp+0x28],0                      ; W stk+0x28 = 0
    // 0x668eff5  mov edx,0x10                                    ; dead: callee reads only RCX
    // 0x668effa  call 0xE935700                                  ; sub_e935700(old head); RAX = result
    // 0x668efff  mov byte ptr [rsi],0                            ; W self+0x0 = 0
    // 0x668f002  xorps xmm0,xmm0
    // 0x668f005  movups [rsi+0x2B0],xmm0                         ; W self+0x2B0 = 0
    // 0x668f00c  movups [rsi+0x2C0],xmm0                         ; W self+0x2C0 = 0
    // 0x668f013  movups [rsi+0x2D0],xmm0                         ; W self+0x2D0 = 0
    // 0x668f01a  movups [rsi+0x2DA],xmm0                         ; W self+0x2DA..0x2E9 = 0
    // 0x668f021  movsd xmm1,[0xF0FD5A0]                          ; R double constant
    // 0x668f029  movsd [rsi+0x2EC],xmm1                          ; W self+0x2EC = constant
    // 0x668f031  mov dword ptr [rsi+0x2F4],0x7F7FFFFF            ; W self+0x2F4 = 0x7F7FFFFF
    // 0x668f03b  movups [rsi+0x2F8],xmm0                         ; W self+0x2F8 = 0
    // 0x668f042  movups [rsi+0x308],xmm0                         ; W self+0x308 = 0
    // 0x668f049  movups [rsi+0x318],xmm0                         ; W self+0x318 = 0
    // 0x668f050  movups [rsi+0x324],xmm0                         ; W self+0x324..0x333 = 0
    // 0x668f057  add rsp,0x50 / pop rbx / pop rdi / pop rsi / ret ; return RAX
    sub_56aeff0(reinterpret_cast<void*>(&stk.f28));
    head = stk.f28;
    stk.f28 = nullptr;
    void* ret = sub_e935700(head);
    a0->f0 = 0;
    a0->f2b0[0] = 0; a0->f2b0[1] = 0;
    a0->f2c0[0] = 0; a0->f2c0[1] = 0;
    a0->f2d0[0] = 0; a0->f2d0[1] = 0;
    std::memset(a0->pad0x2e0, 0, 0xa);   // 0x668f01a high half: self+0x2E0..0x2E9
    a0->f2ec = *reinterpret_cast<const double*>(imageBase() + 0xF0FD5A0);
    a0->f2f4 = 0x7F7FFFFF;
    a0->f2f8[0] = 0; a0->f2f8[1] = 0;
    a0->f308[0] = 0; a0->f308[1] = 0;
    a0->f318[0] = 0; a0->f318[1] = 0;
    std::memset(a0->pad0x328, 0, 0xc);   // 0x668f050 high half: self+0x328..0x333
    return ret;
}

} // namespace native::helpers