// LIFT 0x568cbe0 size 0x17f 1.26.62.01 sub_568cbe0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568cbe0.h"


namespace native::helpers {

LIFT_FN(sub_568cbe0, "sub_568cbe0", 0x568cbe0, sub_568cbe0, nullptr);

// Verbatim call instructions from the disassembly of [0x568cbe0, 0x568cd5f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x568cc60  call qword ptr [0xF99FFA0]
0x568cc88  call qword ptr [0xF99FFA0]
0x568ccb2  call 0xEEC6EC0
0x568ccf1  call 0xE935700
0x568cd18  call 0x78ED0
0x568cd23  call 0x9BC830
0x568cd33  call 0x9BC830
0x568cd40  call 0x75720
0x568cd58  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x568cbe0, 0x568cd5f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

StringObj* sub_568cbe0(StringObj* dest, const SrcStringObj* src) {
    // Pre-declare all variables to avoid C2362 (goto skips initialization)
    StackFrame frame{};
    std::int64_t src_len = 0;
    void* src_data = nullptr;
    std::uint64_t aligned_len = 0;
    std::uint64_t alloc_size = 0;
    MallocFn malloc_fn = nullptr;
    void* vtable_ptr = nullptr;
    void** vtable = nullptr;
    void* allocated = nullptr;
    void* aligned_ptr = nullptr;
    void* old_ptr = nullptr;
    std::uint64_t old_capacity = 0;
    std::uint64_t free_size = 0;
    void* original_ptr = nullptr;
    std::uintptr_t diff = 0;
    void* ptr_to_free = nullptr;
    TerminateFn terminate_fn = nullptr;

    // 0x568cbe0..0x568cbf8: basic block 0
    // 0x568cbe0  push r15
    // 0x568cbe2  push r14
    // 0x568cbe4  push r12
    // 0x568cbe6  push rsi
    // 0x568cbe7  push rdi
    // 0x568cbe8  push rbx
    // 0x568cbe9  sub rsp,0x58
    // 0x568cbed  cmp qword ptr [rcx+0x10],0
    // 0x568cbf2  jne 0x568CD18
    // -> if dest->f10 (size) != 0 goto L_0x568cd18
    // -> if dest->f10 == 0 goto L_0x568cbf8
    L_0x568cbe0:;
    if (dest->f10 != 0) {
        goto L_0x568cd18;
    }

    // 0x568cbf8..0x568cc05: basic block 1
    // 0x568cbf8  mov rdi,[rdx+8]
    // 0x568cbfc  test rdi,rdi
    // 0x568cbff  je 0x568CD18
    // -> if src->f8 (length) == 0 goto L_0x568cd18
    // -> if src->f8 != 0 goto L_0x568cc05
    L_0x568cbf8:;
    src_len = static_cast<std::int64_t>(src->f8);
    if (src_len == 0) {
        goto L_0x568cd18;
    }

    // 0x568cc05..0x568cc13: basic block 2
    // 0x568cc05  xorps xmm0,xmm0
    // 0x568cc08  movaps [rsp+0x30],xmm0
    // 0x568cc0d  js 0x568CD40
    // -> if src->f8 < 0 (signed) goto L_0x568cd40
    // -> if src->f8 >= 0 goto L_0x568cc13
    L_0x568cc05:;
    frame.f30 = nullptr;  // xmm0 zeroed to [rsp+0x30]
    frame.f40 = 0;        // high 64 bits also zeroed
    if (src_len < 0) {
        goto L_0x568cd40;
    }

    // 0x568cc13..0x568cc1f: basic block 3
    // 0x568cc13  mov rsi,rcx
    // 0x568cc16  mov rbx,[rdx]
    // 0x568cc19  cmp rdi,0x10
    // 0x568cc1d  jae short 0x568CC2C
    // -> if src_len >= 16 goto L_0x568cc2c (heap allocation path)
    // -> if src_len < 16 goto L_0x568cc1f (SSO path)
    L_0x568cc13:;
    src_data = src->f0;
    if (static_cast<std::uint64_t>(src_len) >= 16) {
        goto L_0x568cc2c;
    }

    // 0x568cc1f..0x568cc2c: basic block 4 (SSO path)
    // 0x568cc1f  lea r14,[rsp+0x30]
    // 0x568cc24  mov r12d,0xF
    // 0x568cc2a  jmp short 0x568CC9F
    // -> goto L_0x568cc9f
    L_0x568cc1f:;
    frame.f30 = &frame.f30;  // r14 = &frame.f30 (SSO buffer on stack)
    frame.f50 = 15;          // r12 = 0xF (SSO capacity = 15)
    goto L_0x568cc9f;

    // 0x568cc2c..0x568cc58: basic block 5 (heap allocation setup)
    // 0x568cc2c  mov rdx,rdi
    // 0x568cc2f  or rdx,0xF
    // 0x568cc33  cmp rdx,0x17
    // 0x568cc37  mov r12d,0x16
    // 0x568cc3d  cmovae r12,rdx
    // 0x568cc41  mov rcx,[0x1233E1A8]
    // 0x568cc48  mov rax,[rcx]
    // 0x568cc4b  mov rax,[rax+8]
    // 0x568cc4f  cmp rdx,0xFFF
    // 0x568cc56  jb short 0x568CC80
    // -> if (src_len | 0xF) < 0xFFF goto L_0x568cc80 (small alloc)
    // -> if (src_len | 0xF) >= 0xFFF goto L_0x568cc58 (large alloc)
    L_0x568cc2c:;
    aligned_len = (static_cast<std::uint64_t>(src_len) | 0xF);
    alloc_size = 0x16;  // default 22
    if (aligned_len >= 0x17) {
        alloc_size = aligned_len;
    }
    frame.f50 = alloc_size;  // r12 = allocation size (capacity)
    
    // Read allocator vtable from game data at 0x1233E1A8
    // [0x1233E1A8] -> vtable pointer -> [vtable+8] = malloc function
    vtable_ptr = native::gameData<void*>(0x1233E1A8);
    vtable = reinterpret_cast<void**>(vtable_ptr);
    malloc_fn = reinterpret_cast<MallocFn>(vtable[1]);  // [rax+8]
    
    if (aligned_len >= 0xFFF) {
        goto L_0x568cc58;
    }

    // 0x568cc80..0x568cc9a: basic block 8 (small alloc path)
    // 0x568cc80  lea r15,[r12+1]
    // 0x568cc85  mov rdx,r15
    // 0x568cc88  call qword ptr [0xF99FFA0]  -> malloc(alloc_size + 1)
    // 0x568cc8e  mov r14,rax
    // 0x568cc91  test rax,rax
    // 0x568cc94  je 0x568CD30
    // -> if malloc returns null goto L_0x568cd30 (OOM handler)
    // -> if malloc succeeds goto L_0x568cc9a
    L_0x568cc80:;
    {
        std::uint64_t malloc_size = alloc_size + 1;
        allocated = malloc_fn(malloc_size);
        frame.f30 = allocated;
        if (allocated == nullptr) {
            goto L_0x568cd30;
        }
        goto L_0x568cc9a;
    }

    // 0x568cc58..0x568cc6f: basic block 6 (large alloc path, >0xFFF)
    // 0x568cc58  lea r14,[r12+0x28]
    // 0x568cc5d  mov rdx,r14
    // 0x568cc60  call qword ptr [0xF99FFA0]  -> malloc(alloc_size + 0x28)
    // 0x568cc66  test rax,rax
    // 0x568cc69  je 0x568CD1D
    // -> if malloc returns null goto L_0x568cd1d (OOM with cleanup)
    // -> if malloc succeeds goto L_0x568cc6f
    L_0x568cc58:;
    {
        std::uint64_t malloc_size = alloc_size + 0x28;
        allocated = malloc_fn(malloc_size);
        frame.f30 = allocated;
        if (allocated == nullptr) {
            goto L_0x568cd1d;
        }
    }

    // 0x568cc6f..0x568cc80: basic block 7 (large alloc alignment fixup)
    // 0x568cc6f  mov r14,rax
    // 0x568cc72  add r14,0x27
    // 0x568cc76  and r14,0xFFFFFFFFFFFFFFE0  (align to 32 bytes)
    // 0x568cc7a  mov [r14-8],rax  (store original pointer at aligned_ptr - 8)
    // 0x568cc7e  jmp short 0x568CC9A
    // -> goto L_0x568cc9a
    L_0x568cc6f:;
    aligned_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(allocated) + 0x27) & ~0x1F);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(aligned_ptr) - 8) = allocated;
    frame.f30 = aligned_ptr;
    goto L_0x568cc9a;

    // 0x568cc9a..0x568cc9f: basic block 9
    // 0x568cc9a  mov [rsp+0x30],r14
    // -> fallthrough to L_0x568cc9f
    L_0x568cc9a:;
    // frame.f30 already set
    goto L_0x568cc9f;

    // 0x568cc9f..0x568ccc6: basic block 10 (copy data)
    // 0x568cc9f  mov [rsp+0x40],rdi
    // 0x568cca4  mov [rsp+0x48],r12
    // 0x568cca9  mov rcx,r14
    // 0x568ccac  mov rdx,rbx
    // 0x568ccaf  mov r8,rdi
    // 0x568ccb2  call 0xEEC6EC0  -> memcpy(dest_buf, src_data, src_len)
    // 0x568ccb7  mov byte ptr [r14+rdi],0  (null terminate)
    // 0x568ccbc  mov rax,[rsi+0x18]
    // 0x568ccc0  cmp rax,0x10
    // 0x568ccc4  jb short 0x568CCF6
    // -> if dest->f18 (old capacity) < 16 goto L_0x568ccf6 (was SSO, no free needed)
    // -> if dest->f18 >= 16 goto L_0x568ccc6 (was heap, need free)
    L_0x568cc9f:;
    frame.f40 = static_cast<std::uint64_t>(src_len);  // save src_len
    // frame.f50 already has capacity
    
    sub_eec6ec0(frame.f30, src_data, static_cast<std::uint64_t>(src_len));
    static_cast<char*>(frame.f30)[src_len] = 0;  // null terminate
    
    old_capacity = dest->f18;
    if (old_capacity < 16) {
        goto L_0x568ccf6;
    }

    // 0x568ccc6..0x568ccd6: basic block 11 (prepare to free old heap buffer)
    // 0x568ccc6  mov rcx,[rsi]
    // 0x568ccc9  lea rdx,[rax+1]
    // 0x568cccd  cmp rdx,0x1000
    // 0x568ccd4  jb short 0x568CCF1
    // -> if old_capacity+1 < 0x1000 goto L_0x568ccf1 (direct free)
    // -> if old_capacity+1 >= 0x1000 goto L_0x568ccd6 (check alignment)
    L_0x568ccc6:;
    old_ptr = dest->f0[0];  // heap pointer stored at +0x0
    free_size = old_capacity + 1;
    if (free_size < 0x1000) {
        goto L_0x568ccf1;
    }

    // 0x568ccd6..0x568cce7: basic block 12 (large free alignment check)
    // 0x568ccd6  mov r8,[rcx-8]
    // 0x568ccda  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x568ccde  sub rcx,r8
    // 0x568cce1  cmp rcx,0x20
    // 0x568cce5  jae short 0x568CD45
    // -> if (old_ptr - original_ptr) >= 0x20 goto L_0x568cd45 (invalid, terminate)
    // -> if < 0x20 goto L_0x568cce7 (adjust and free original)
    L_0x568ccd6:;
    original_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(old_ptr) - 8);
    diff = reinterpret_cast<std::uintptr_t>(old_ptr) - reinterpret_cast<std::uintptr_t>(original_ptr);
    if (diff >= 0x20) {
        goto L_0x568cd45;
    }

    // 0x568cce7..0x568ccf1: basic block 13
    // 0x568cce7  add rax,0x28
    // 0x568cceb  mov rdx,rax
    // 0x568ccee  mov rcx,r8
    // -> fallthrough to L_0x568ccf1
    L_0x568cce7:;
    free_size = old_capacity + 0x28;
    old_ptr = original_ptr;
    goto L_0x568ccf1;

    // 0x568ccf1..0x568ccf6: basic block 14 (free old buffer)
    // 0x568ccf1  call 0xE935700  -> sub_e935700(old_ptr, free_size)
    // -> fallthrough to L_0x568ccf6
    L_0x568ccf1:;
    sub_e935700(old_ptr, reinterpret_cast<void*>(free_size));
    goto L_0x568ccf6;

    // 0x568ccf6..0x568cd18: basic block 15 (update dest string and return)
    // 0x568ccf6  movaps xmm0,[rsp+0x30]
    // 0x568ccfb  movaps xmm1,[rsp+0x40]
    // 0x568cd00  movups [rsi+0x10],xmm1  -> dest->f10 = src_len, dest->f18 = capacity
    // 0x568cd04  movups [rsi],xmm0       -> dest->f0[0] = new_ptr, dest->f0[1] = ?
    // 0x568cd07  mov rax,rsi
    // 0x568cd0a  add rsp,0x58
    // 0x568cd0e  pop rbx
    // 0x568cd0f  pop rdi
    // 0x568cd10  pop rsi
    // 0x568cd11  pop r12
    // 0x568cd13  pop r14
    // 0x568cd15  pop r15
    // 0x568cd17  ret
    L_0x568ccf6:;
    dest->f0[0] = frame.f30;
    dest->f10 = frame.f40;  // size = src_len
    dest->f18 = frame.f50;  // capacity
    return dest;

    // 0x568cd18..0x568cd1d: basic block 16 (dest->f10 != 0 or src_len == 0)
    // 0x568cd18  call 0x78ED0  -> sub_78ed0() (invalid argument / logic error)
    // -> fallthrough (noreturn)
    L_0x568cd18:;
    sub_78ed0();
    __assume(0);

    // 0x568cd1d..0x568cd30: basic block 17 (large alloc OOM with cleanup)
    // 0x568cd1d  mov rcx,r14
    // 0x568cd20  mov r14,rax
    // 0x568cd23  call 0x9BC830  -> sub_9bc830(original_ptr) (free original)
    // 0x568cd28  mov rax,r14
    // 0x568cd2b  jmp 0x568CC6F
    // -> goto L_0x568cc6f (retry with aligned pointer? but rax=0...)
    L_0x568cd1d:;
    // This path: large malloc failed, free the original pointer, then jump to alignment fixup
    // but since rax=0, this seems like a double-free path or error recovery
    ptr_to_free = frame.f30;  // r14 was the allocated pointer
    sub_9bc830(ptr_to_free);
    frame.f30 = nullptr;  // rax = 0
    goto L_0x568cc6f;  // will hit je 0x568CD30 since rax=0

    // 0x568cd30..0x568cd40: basic block 18 (small alloc OOM)
    // 0x568cd30  mov rcx,r15
    // 0x568cd33  call 0x9BC830  -> sub_9bc830(r15) (free the malloc_size buffer)
    // 0x568cd38  xor r14d,r14d
    // 0x568cd3b  jmp 0x568CC9A
    // -> goto L_0x568cc9a with r14=0
    L_0x568cd30:;
    sub_9bc830(reinterpret_cast<void*>(frame.f50 + 1));  // r15 = alloc_size + 1
    frame.f30 = nullptr;
    goto L_0x568cc9a;  // will proceed to copy with null dest -> crash/terminate later

    // 0x568cd40..0x568cd45: basic block 19 (src_len < 0)
    // 0x568cd40  call 0x75720  -> sub_75720() (invalid argument - negative length)
    // -> fallthrough to L_0x568cd45
    L_0x568cd40:;
    sub_75720();
    // fallthrough

    // 0x568cd45..0x568cd5f: basic block 20 (terminate / invalid free)
    // 0x568cd45  mov qword ptr [rsp+0x20],0
    // 0x568cd4e  xor ecx,ecx
    // 0x568cd50  xor edx,edx
    // 0x568cd52  xor r8d,r8d
    // 0x568cd55  xor r9d,r9d
    // 0x568cd58  call qword ptr [0xF9A8C78]  -> terminate handler
    // 0x568cd5e  int3
    L_0x568cd45:;
    frame.f20 = 0;
    terminate_fn = native::gameData<TerminateFn>(0xF9A8C78);
    terminate_fn(nullptr, nullptr, nullptr, nullptr);
    __assume(0);
}

} // namespace native::helpers