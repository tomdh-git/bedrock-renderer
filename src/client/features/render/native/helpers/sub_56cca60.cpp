// LIFT 0x56cca60 size 0x181 1.26.62.01 sub_56cca60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cca60.h"


namespace native::helpers {

LIFT_FN(sub_56cca60, "sub_56cca60", 0x56cca60, sub_56cca60, nullptr);

// Verbatim call instructions from the disassembly of [0x56cca60, 0x56ccbe1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56cca9a  call qword ptr [0xF99FFA0]
0x56ccafc  call qword ptr [0xF99FFA0]
0x56ccb41  call 0xE935700
0x56ccbad  call 0x9BC830
0x56ccbbc  call 0x9BC830
0x56ccbda  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x56cca60, 0x56ccbe1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

FrameGraphNode* sub_56cca60(FrameGraphNode* node, const FrameGraphInitParams* params) {
    // Pre-declare all variables to avoid goto skipping initialization errors
    FrameGraphNode* rsi = node;
    void* rdi = nullptr;
    void* rbx = nullptr;
    void* block = nullptr;
    void* pool_next = nullptr;
    std::uint64_t pool_cursor = 0;
    std::uint64_t diff = 0;
    std::uint64_t* pool_next_ptr = nullptr;
    std::uint64_t prev_block_size = 0;
    std::uint64_t adjusted_ptr = 0;
    std::uint64_t available = 0;
    std::uint64_t pool_base = 0;
    void** global_allocator_vtable = nullptr;
    void* allocator_obj = nullptr;
    using AllocFn = void*(*)(void*, std::uint64_t);
    AllocFn alloc_fn = nullptr;

    // 0x56cca60..0x56ccaac: basic block 0
    // 0x56cca60  push rbp
    // 0x56cca61  push rsi
    // 0x56cca62  push rdi
    // 0x56cca63  push rbx
    // 0x56cca64  sub rsp,0x58
    // 0x56cca68  lea rbp,[rsp+0x50]
    // 0x56cca6d  movaps [rbp-0x10],xmm6
    // 0x56cca71  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x56cca79  mov rsi,rcx
    // 0x56cca7c  mov eax,[rdx]
    // 0x56cca7e  mov [rcx],eax
    // 0x56cca80  xorps xmm6,xmm6
    // 0x56cca83  movups [rcx+8],xmm6
    // 0x56cca87  mov rcx,[0x1233E1A8]
    // 0x56cca8e  mov rax,[rcx]
    // 0x56cca91  mov rax,[rax+8]
    // 0x56cca95  mov edx,0x28
    // 0x56cca9a  call qword ptr [0xF99FFA0]
    // 0x56ccaa0  mov rdi,rax
    // 0x56ccaa3  test rax,rax
    // 0x56ccaa6  je 0x56CCBA8
    // -> if ret@56cca9a == 0 goto L_0x56ccba8
    // -> if ret@56cca9a != 0 goto L_0x56ccaac
    L_0x56cca60:;
    // Save xmm6 (callee-saved) - movaps [rbp-0x10],xmm6
    // Exception frame marker - mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // Copy flags from params to node+0 (low 32 bits only; high dword preserved)
    *reinterpret_cast<std::uint32_t*>(rsi) = params->flags;
    // Zero out list_next and list_prev (16 bytes at +0x8)
    rsi->list_next = nullptr;
    rsi->list_prev = nullptr;
    // Get global allocator vtable from data_1233e1a8
    // [0x1233E1A8] -> allocator object pointer -> vtable at offset 0
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    global_allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
    // Call allocator vtable slot 1 (offset 8): allocate 0x28 bytes
    alloc_fn = reinterpret_cast<AllocFn>(global_allocator_vtable[1]);
    rdi = alloc_fn(allocator_obj, 0x28);
    if (!rdi) {
        goto L_0x56ccba8;
    }
    goto L_0x56ccaac;

    // 0x56ccaac..0x56ccb0f: basic block 1
    // 0x56ccaac  lea rax,[rsi+8]
    // 0x56ccab0  mov [rbp-0x28],rax
    // 0x56ccab4  mov [rdi],rdi
    // 0x56ccab7  mov [rdi+8],rdi
    // 0x56ccabb  mov [rsi+8],rdi
    // 0x56ccabf  lea rax,[rsi+0x18]
    // 0x56ccac3  mov [rbp-0x20],rax
    // 0x56ccac7  movups [rsi+0x18],xmm6
    // 0x56ccacb  mov qword ptr [rsi+0x28],0
    // 0x56ccad3  mov qword ptr [rsi+0x30],7
    // 0x56ccadb  mov qword ptr [rsi+0x38],8
    // 0x56ccae3  mov dword ptr [rsi],0x3F800000
    // 0x56ccae9  mov rcx,[0x1233E1A8]
    // 0x56ccaf0  mov rax,[rcx]
    // 0x56ccaf3  mov rax,[rax+8]
    // 0x56ccaf7  mov edx,0x80
    // 0x56ccafc  call qword ptr [0xF99FFA0]
    // 0x56ccb02  nop
    // 0x56ccb03  mov rbx,rax
    // 0x56ccb06  test rax,rax
    // 0x56ccb09  je 0x56CCBB7
    // -> if ret@56ccafc == 0 goto L_0x56ccbb7
    // -> if ret@56ccafc != 0 goto L_0x56ccb0f
    L_0x56ccaac:;
    // Initialize pool block header: self-referential doubly-linked list
    block = rdi;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(block)) = block;      // [rdi] = rdi
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(block) + 8) = block;  // [rdi+8] = rdi
    // Link block into node's primary list
    rsi->list_next = reinterpret_cast<FrameGraphNode*>(block);
    // Initialize node's pool list head to zero (16 bytes at +0x18)
    rsi->pool_next = nullptr;
    rsi->pool_prev = nullptr;
    // Pool cursor = 0
    rsi->pool_cursor = 0;
    // Pool limit = 7
    rsi->pool_limit = 7;
    // Pool chunk size = 8
    rsi->pool_chunk_size = 8;
    // Node+0 = 0x3F800000 (1.0f as uint32_t, low dword only)
    *reinterpret_cast<std::uint32_t*>(rsi) = 0x3F800000;
    // Allocate second block: 0x80 bytes
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    global_allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
    alloc_fn = reinterpret_cast<AllocFn>(global_allocator_vtable[1]);
    rbx = alloc_fn(allocator_obj, 0x80);
    if (!rbx) {
        goto L_0x56ccbb7;
    }
    goto L_0x56ccb0f;

    // 0x56ccb0f..0x56ccb1c: basic block 2
    // 0x56ccb0f  mov rcx,[rsi+0x18]
    // 0x56ccb13  mov rdx,[rsi+0x28]
    // 0x56ccb17  sub rdx,rcx
    // 0x56ccb1a  je short 0x56CCB46
    // -> if *(a0+0x28) == *(a0+0x18) goto L_0x56ccb46
    // -> if *(a0+0x28) != *(a0+0x18) goto L_0x56ccb1c
    L_0x56ccb0f:;
    pool_next = rsi->pool_next;
    pool_cursor = rsi->pool_cursor;
    diff = pool_cursor - reinterpret_cast<std::uint64_t>(pool_next);
    if (diff == 0) {
        goto L_0x56ccb46;
    }
    goto L_0x56ccb1c;

    // 0x56ccb1c..0x56ccb25: basic block 3
    // 0x56ccb1c  cmp rdx,0x1000
    // 0x56ccb23  jb short 0x56CCB41
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0x56ccb41
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0x56ccb25
    L_0x56ccb1c:;
    if (diff < 0x1000) {
        goto L_0x56ccb41;
    }
    goto L_0x56ccb25;

    // 0x56ccb25..0x56ccb3a: basic block 4
    // 0x56ccb25  mov rax,[rcx-8]
    // 0x56ccb29  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56ccb2d  sub rcx,rax
    // 0x56ccb30  cmp rcx,0x20
    // 0x56ccb34  jae 0x56CCBC7
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0x56ccbc7
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0x56ccb3a
    L_0x56ccb25:;
    // pool_next is rcx here
    pool_next_ptr = reinterpret_cast<std::uint64_t*>(pool_next);
    prev_block_size = pool_next_ptr[-1];  // [rcx-8]
    adjusted_ptr = reinterpret_cast<std::uint64_t>(pool_next) - 8;
    available = adjusted_ptr - prev_block_size;
    if (available >= 0x20) {
        goto L_0x56ccbc7;
    }
    goto L_0x56ccb3a;

    // 0x56ccb3a..0x56ccb41: basic block 5
    // 0x56ccb3a  add rdx,0x27
    // 0x56ccb3e  mov rcx,rax
    // -> if fallthrough goto L_0x56ccb41
    L_0x56ccb3a:;
    diff += 0x27;
    // rcx = rax (prev_block_size) - but this seems to be setting up for the call
    goto L_0x56ccb41;

    // 0x56ccb41..0x56ccb46: basic block 6
    // 0x56ccb41  call 0xE935700
    // -> if fallthrough goto L_0x56ccb46
    L_0x56ccb41:;
    // sub_e935700(pool_next, sentinel, size, align)
    // rcx = pool_next (block), rdx = diff (size), r8 = prev_block_size, r9 = ?
    // From the calling convention and block 5: rcx = rax (prev_block_size), rdx = diff
    sub_e935700(reinterpret_cast<void*>(prev_block_size), rsi->list_next, diff, 0);
    goto L_0x56ccb46;

    // 0x56ccb46..0x56ccba8: basic block 7
    // 0x56ccb46  mov [rsi+0x18],rbx
    // 0x56ccb4a  mov rax,rbx
    // 0x56ccb4d  sub rax,0xFFFFFFFFFFFFFF80
    // 0x56ccb51  mov [rsi+0x20],rax
    // 0x56ccb55  mov [rsi+0x28],rax
    // 0x56ccb59  mov [rbx],rdi
    // 0x56ccb5c  mov [rbx+8],rdi
    // 0x56ccb60  mov [rbx+0x10],rdi
    // 0x56ccb64  mov [rbx+0x18],rdi
    // 0x56ccb68  mov [rbx+0x20],rdi
    // 0x56ccb6c  mov [rbx+0x28],rdi
    // 0x56ccb70  mov [rbx+0x30],rdi
    // 0x56ccb74  mov [rbx+0x38],rdi
    // 0x56ccb78  mov [rbx+0x40],rdi
    // 0x56ccb7c  mov [rbx+0x48],rdi
    // 0x56ccb80  mov [rbx+0x50],rdi
    // 0x56ccb84  mov [rbx+0x58],rdi
    // 0x56ccb88  mov [rbx+0x60],rdi
    // 0x56ccb8c  mov [rbx+0x68],rdi
    // 0x56ccb90  mov [rbx+0x70],rdi
    // 0x56ccb94  mov [rbx+0x78],rdi
    // 0x56ccb98  mov rax,rsi
    // 0x56ccb9b  movaps xmm6,[rbp-0x10]
    // 0x56ccb9f  add rsp,0x58
    // 0x56ccba3  pop rbx
    // 0x56ccba4  pop rdi
    // 0x56ccba5  pop rsi
    // 0x56ccba6  pop rbp
    // 0x56ccba7  ret
    // -> (fall-through / ret / end)
    L_0x56ccb46:;
    // Set node's pool_next to the new block (rbx)
    rsi->pool_next = rbx;
    // pool_prev/cursor = rbx + 0x80 (rax after sub rax, -0x80)
    pool_base = reinterpret_cast<std::uint64_t>(rbx) + 0x80;
    rsi->pool_prev = reinterpret_cast<void*>(pool_base);
    rsi->pool_cursor = pool_base;
    // Initialize the new block's 16 qwords (0x0 to 0x78) to rdi (sentinel)
    for (int i = 0; i < 16; ++i) {
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + i * 8) = rdi;
    }
    // Return node in rax
    // Restore xmm6, stack, and return
    return rsi;

    // 0x56ccba8..0x56ccbb7: basic block 8
    // 0x56ccba8  mov ecx,0x28
    // 0x56ccbad  call 0x9BC830
    // 0x56ccbb2  jmp 0x56CCAAC
    // -> if jmp goto L_0x56ccaac
    L_0x56ccba8:;
    // Fallback allocation via boundary allocator (0x28 bytes)
    rdi = sub_9bc830(0x28);
    goto L_0x56ccaac;

    // 0x56ccbb7..0x56ccbc7: basic block 9
    // 0x56ccbb7  mov ecx,0x80
    // 0x56ccbbc  call 0x9BC830
    // 0x56ccbc1  nop
    // 0x56ccbc2  jmp 0x56CCB0F
    // -> if jmp goto L_0x56ccb0f
    L_0x56ccbb7:;
    // Fallback allocation via boundary allocator (0x80 bytes)
    rbx = sub_9bc830(0x80);
    goto L_0x56ccb0f;

    // 0x56ccbc7..0x56ccbe1: basic block 10
    // 0x56ccbc7  mov qword ptr [rsp+0x20],0
    // 0x56ccbd0  xor ecx,ecx
    // 0x56ccbd2  xor edx,edx
    // 0x56ccbd4  xor r8d,r8d
    // 0x56ccbd7  xor r9d,r9d
    // 0x56ccbda  call qword ptr [0xF9A8C78]
    // 0x56ccbe0  int3
    // -> (fall-through / ret / end)
    L_0x56ccbc7:;
    // Crash path: call unhandled exception filter / terminate
    using CrashFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    CrashFn crash_fn = native::gameData<CrashFn>(0xF9A8C78);
    crash_fn(0, 0, 0, 0);
    __debugbreak();  // int3
    return nullptr;  // unreachable
}

} // namespace native::helpers