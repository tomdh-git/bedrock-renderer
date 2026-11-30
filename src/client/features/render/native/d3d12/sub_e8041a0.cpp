// LIFT 0xe8041a0 size 0x21c 1.26.62.01 sub_e8041a0
#include "sub_e8041a0.h"
#include "client/features/render/native/Lift.h"

static_assert(sizeof(void*) == 8, "ptr");

namespace native::d3d12 {

namespace {

// Load vtable[1] from an allocator object (reproduces: mov rax,[rcx]; mov rax,[rax+8]).
AllocatorVtable1Fn loadAllocatorVtable1(void* alloc) {
    void* const vtable = *reinterpret_cast<void* volatile*>(alloc);
    return reinterpret_cast<AllocatorVtable1Fn>(reinterpret_cast<void**>(vtable)[1]);
}

// Free a pointer via allocator: allocator->vtable[1](alloc, ptr, 0, 0, nullptr, 0)
void allocatorFree(void* alloc, void* ptr) {
    if (alloc != nullptr && ptr != nullptr) {
        AllocatorVtable1Fn fn = loadAllocatorVtable1(alloc);
        fn(alloc, ptr, 0, 0, nullptr, 0);
    }
}

// Allocate bytes via allocator: allocator->vtable[1](alloc, nullptr, size, 0, nullptr, 0)
void* allocatorAlloc(void* alloc, std::uint64_t size) {
    if (alloc != nullptr) {
        AllocatorVtable1Fn fn = loadAllocatorVtable1(alloc);
        return fn(alloc, nullptr, size, 0, nullptr, 0);
    }
    return nullptr;
}

} // namespace

extern "C" void sub_e8041a0(void* a0) {
    const std::uintptr_t base = RewriteRegistry::imageBase();
    char* const container = static_cast<char*>(a0); // rcx = a0, saved in rsi

    // Declare all variables at function scope to avoid goto initialization issues
    void* current;
    void* end_ptr;
    void* capacity_end;
    void* alloc;
    void* new_buffer;
    void* old_begin;
    void* old_end;

    // 0xe8041b7..0xe8041c1: rdx = container+8 (begin), rcx = *rdx (first element)
    current = *reinterpret_cast<void**>(container + 0x08); // mov rdx,[rcx+8]; mov rcx,[rdx]
    if (current == nullptr) {
        goto loc_217; // je 0xE804217
    }

    // Loop: destroy all elements in the linked list at container+8
    // 0xe8041d0..0xe804211
    for (;;) {
        // 0xe8041d8: rdi = next element (current+0x10)
        void* next = *reinterpret_cast<void**>(static_cast<char*>(current) + 0x10);
        // 0xe8041dc: load allocator global
        alloc = *reinterpret_cast<void**>(base + kAllocatorGlobalRva);
        if (alloc != nullptr) { // test rcx,rcx; je 0xE8041D0
            // 0xe8041e8..0xe80420d: call allocator->vtable[1](alloc, current, 0,0,nullptr,0)
            allocatorFree(alloc, current);
        }
        current = next; // mov rdx,rdi
        if (next == nullptr) break; // test rdi,rdi; je 0xE804213
    }

    // 0xe804213: reload begin
    current = *reinterpret_cast<void**>(container + 0x08);

loc_217:
    // 0xe804217: store end = current (which is nullptr after loop)
    *reinterpret_cast<void**>(container + 0x10) = current; // mov [rsi+0x10],rdx

    // 0xe80421b..0xe804223: check if capacity allows 0x48 more bytes
    // rax = current + 0x48; cmp rax, [container+0x18]
    end_ptr = current;
    capacity_end = *reinterpret_cast<void**>(container + 0x18);
    char* required_ptr = static_cast<char*>(end_ptr) + kRequiredBytes;
    if (required_ptr <= static_cast<char*>(capacity_end)) { // jbe 0xE8042D6
        goto loc_2D6; // enough space, skip reallocation
    }

    // 0xe804229..0xe804263: not enough space, allocate new buffer
    alloc = *reinterpret_cast<void**>(base + kAllocatorGlobalRva);
    new_buffer = nullptr;
    old_begin = nullptr;
    old_end = nullptr;
    if (alloc != nullptr) { // test rcx,rcx; je 0xE8042DB
        new_buffer = allocatorAlloc(alloc, kRequiredBytes); // call vtable[1](alloc, nullptr, 0x48, 0, nullptr, 0)
    } else {
        goto loc_2DB; // xor edi,edi; jmp 0xE8042DD
    }

    // 0xe804267..0xe804275: copy existing elements if any
    old_begin = *reinterpret_cast<void**>(container + 0x08);
    old_end = *reinterpret_cast<void**>(container + 0x10);
    if (old_begin != old_end) { // cmp rdx,rax; je 0xE8042DD
        // Memory copy from old_begin to new_buffer
        // Original uses vectorized (16-byte) copy for aligned chunks, then scalar for remainder.
        // We reproduce the exact logic: copy (old_end - old_begin) bytes.
        std::uintptr_t src = reinterpret_cast<std::uintptr_t>(old_begin);
        std::uintptr_t dst = reinterpret_cast<std::uintptr_t>(new_buffer);
        std::uintptr_t src_end = reinterpret_cast<std::uintptr_t>(old_end);
        std::size_t total_bytes = src_end - src;

        // Vectorized copy: 32 bytes (2 xmm registers) per iteration, 4 elements at a time
        // Original: shr r9,3 (count/8), inc, and ~3 (round down to multiple of 4 elements)
        std::size_t vec_count = (total_bytes / kElementSize + 1) & ~3u;
        if (vec_count > total_bytes / kElementSize) vec_count = total_bytes / kElementSize;
        vec_count &= ~3u; // round down to multiple of 4

        // Copy vec_count * 8 bytes in 32-byte chunks
        std::size_t vec_bytes = vec_count * kElementSize;
        for (std::size_t i = 0; i < vec_bytes; i += 32) {
            // 0xe8042b0..0xe8042c6: movups xmm0,[src]; movups xmm1,[src+16]; movups [dst],xmm0; movups [dst+16],xmm1
            std::memcpy(reinterpret_cast<void*>(dst + i), reinterpret_cast<const void*>(src + i), 32);
        }

        // Scalar copy for remainder
        // 0xe8042f0..0xe804301: mov rdx,[r8]; mov [rcx],rdx; add r8,8; add rcx,8; cmp r8,rax; jne
        for (std::size_t i = vec_bytes; i < total_bytes; i += kElementSize) {
            *reinterpret_cast<void**>(dst + i) = *reinterpret_cast<void* const*>(src + i);
        }
    }

    // 0xe804303..0xe80433d: free old buffer
    if (old_begin != nullptr) { // test rdx,rdx; je 0xE804341
        alloc = *reinterpret_cast<void**>(base + kAllocatorGlobalRva); // reload alloc
        if (alloc != nullptr) { // test rcx,rcx; je 0xE804341
            allocatorFree(alloc, old_begin);
        }
    }

    // 0xe804341..0xe804349: update container pointers
    *reinterpret_cast<void**>(container + 0x08) = new_buffer; // mov [rsi+8],rdi
    *reinterpret_cast<void**>(container + 0x18) = static_cast<char*>(new_buffer) + kRequiredBytes; // lea rax,[rdi+0x48]; mov [rsi+0x18],rax
    end_ptr = new_buffer;
    goto loc_34D; // jmp 0xE80434D

loc_2DB: // allocator null, new_buffer = nullptr
    new_buffer = nullptr;
    // fall through to loc_2DD

loc_2DD: // 0xe8042DD..0xE8042E2
    if (old_begin != nullptr) { // test rdx,rdx; jne 0xE80430C
        goto loc_30C; // free old buffer
    }
    goto loc_341; // jmp 0xE804341

loc_30C: // 0xE80430C..0xE80433D: free old buffer
    alloc = *reinterpret_cast<void**>(base + kAllocatorGlobalRva);
    if (alloc != nullptr) {
        allocatorFree(alloc, old_begin);
    }
    goto loc_341;

loc_341: // 0xE804341..0xE804349
    *reinterpret_cast<void**>(container + 0x08) = new_buffer;
    *reinterpret_cast<void**>(container + 0x18) = static_cast<char*>(new_buffer) + kRequiredBytes;

loc_2D6: // 0xE8042D6: enough space case
    // 0xE8042D6: mov rdi,rdx; jmp 0xE80434D
    // rdi = current (end_ptr), fall through to zeroing

loc_34D: // 0xE80434D..0xE804373: zero-initialize the new space (0x48 bytes at end_ptr)
    // 0xE80434D..0xE80435C: xorps xmm0,xmm0; movups [rdi+0x30],xmm0; movups [rdi+0x20],xmm0; movups [rdi+0x10],xmm0; movups [rdi],xmm0
    // 0xE80435F: mov qword ptr [rdi+0x40],0
    if (end_ptr != nullptr) {
        std::memset(end_ptr, 0, kRequiredBytes);
    }

    // 0xE804367..0xE80436F: rdx = old_begin; lea rax,[rdx+0x48]; mov [rsi+0x10],rax
    void* old_begin2 = *reinterpret_cast<void**>(container + 0x08);
    *reinterpret_cast<void**>(container + 0x10) = static_cast<char*>(old_begin2) + kRequiredBytes;

    // 0xE804373: mov qword ptr [rsi],0
    *reinterpret_cast<void**>(container + 0x00) = nullptr;

    // 0xE80437A..0xE8043B0: if old_begin existed, free it
    if (old_begin2 != nullptr) { // test rdx,rdx; je 0xE8043B4
        alloc = *reinterpret_cast<void**>(base + kAllocatorGlobalRva);
        if (alloc != nullptr) { // test rcx,rcx; je 0xE8043B4
            allocatorFree(alloc, old_begin2);
        }
    }

    // 0xE8043B4: epilogue (handled by compiler)
}

// Verbatim call instructions in [0xe8041a0, 0xe8043bc) (rdis dis, two spaces after address):
#if 0
0xe8041dc  mov rcx,[0x12ADF800]
0xe8041e8  mov rax,[rcx]
0xe8041eb  mov rax,[rax+8]
0xe8041ef  mov r10,[0xF99FFA0]
0xe80420d  call r10
0xe804229  mov rcx,[0x12ADF800]
0xe804239  mov rax,[rcx]
0xe80423c  mov rax,[rax+8]
0xe804240  mov r10,[0xF99FFA0]
0xe804263  call r10
0xe80430c  mov rcx,[0x12ADF800]
0xe804318  mov rax,[rcx]
0xe80431b  mov rax,[rax+8]
0xe80431f  mov r10,[0xF99FFA0]
0xe80433d  call r10
0xe80437f  mov rcx,[0x12ADF800]
0xe80438b  mov rax,[rcx]
0xe80438e  mov rax,[rax+8]
0xe804392  mov r10,[0xF99FFA0]
0xe8043b0  call r10
#endif

// Registry entry: NAME is the registry key / Sigs.json symbol (sig anchors are appended at the milestone gate).
LIFT_FN(sub_e8041a0, "sub_e8041a0", 0xe8041a0, native::d3d12::sub_e8041a0, nullptr);

} // namespace native::d3d12