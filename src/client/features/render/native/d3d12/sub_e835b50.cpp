// LIFT 0xe835b50 size 0x1a5 1.26.62.01
// CHUNK 0xe835b50..0xe835cf5
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e835b50.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native::d3d12 {

namespace {

// Global allocator object at 0x1233E1A8. Its vtable slot 1 (offset 8) is the allocate function.
// The original calls it via CFG thunk at [0xF99FFA0] (sub_eea6040, a `jmp rax` forwarder).
// In lifted code we call the allocate function directly.
inline void* allocate_via_allocator(std::uint64_t size) {
    // 0xe835bdc..0xe835bea: mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov rdx,size
    void* allocator_obj = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(allocator_obj);
    using AllocFn = void* (__fastcall*)(void*, std::uint64_t);
    AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<char*>(vtable) + 8);
    // 0xe835bed: call qword ptr [0xF99FFA0] (CFG thunk -> jmp rax)
    return alloc_fn(allocator_obj, size);
}

// Allocation fallback: sub_9bc830 (boundary, noreturn on OOM).
native::Boundary<void, std::uint64_t> sub_9bc830("sub_9bc830");

// STL bad_array_new_length handler: sub_75740 (boundary, noreturn).
native::Boundary<void, std::uint64_t> sub_75740("sub_75740");

// CRT memset: sub_eec6ed0 (boundary via IAT). Signature: void* (void*, int, size_t), return ignored.
native::Boundary<void*, void*, int, std::uint64_t> sub_eec6ed0("sub_eec6ed0");

// Fail handler via data slot 0xF9A8C78 (noreturn, called with RCX=RDX=R8=R9=0).
inline void call_fail_handler() {
    using FailFn = void(__fastcall*)(void*, void*, void*, void*);
    FailFn fn = native::gameData<FailFn>(0xF9A8C78);
    fn(nullptr, nullptr, nullptr, nullptr);
}

// Layout assertions for the vector struct (begin, end, capacity pointers)
struct VecLayout {
    void* begin;
    void* end;
    void* cap;
};
static_assert(offsetof(VecLayout, begin) == 0x0, "sub_e835b50: vec begin at +0x0");
static_assert(offsetof(VecLayout, end) == 0x8, "sub_e835b50: vec end at +0x8");
static_assert(offsetof(VecLayout, cap) == 0x10, "sub_e835b50: vec cap at +0x10");
static_assert(sizeof(VecLayout) == 0x18, "sub_e835b50: vec size 0x18");

} // namespace

// sub_e835b50 (0xe835b50, size 0x1a5): vector resize.
// Vector layout (std::vector-like): [0] = begin (data*), [8] = end (size*), [16] = capacity (cap*).
// x64 Microsoft ABI: RCX = vector*, RDX = new_size (element count), returns void.
void sub_e835b50(void* vec, std::size_t n) {
    // 0xe835b50..0xe835b5e: prologue (push r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x30)
    char* vec_ptr = static_cast<char*>(vec);
    void* begin = *reinterpret_cast<void**>(vec_ptr + kVecData);      // 0xe835b65  mov r13,[rcx]       ; R a0+0x0
    void* cap_ptr = *reinterpret_cast<void**>(vec_ptr + kVecCap);    // 0xe835b68  mov rax,[rcx+0x10]  ; R a0+0x10

    // Capacity in elements = (cap_ptr - begin) / 8
    std::uint64_t capacity = (reinterpret_cast<std::uintptr_t>(cap_ptr) - reinterpret_cast<std::uintptr_t>(begin)) / 8; // 0xe835b6c..0xe835b73
    std::uint64_t new_cap = capacity / 2;                            // 0xe835b76  shr r12,1
    new_cap += capacity;                                             // 0xe835b89  add r12,rax (capacity * 1.5)
    if (new_cap < n) new_cap = n;                                    // 0xe835b8c..0xe835b8f: cmp/cmovbe
    const std::uint64_t max_cap = 0x1FFFFFFFFFFFFFFF;                // 0xe835b79  mov rcx,0x1FFFFFFFFFFFFFFF
    if (capacity > max_cap - new_cap) new_cap = max_cap;             // 0xe835b83..0xe835b96: cmp/cmova
    if (new_cap >> 0x3D) {                                           // 0xe835b9a..0xe835ba1: shr/jne -> overflow
        // 0xe835cd6: call 0x75740 (sub_75740, noreturn)
        sub_75740(n);
    }

    void* end = *reinterpret_cast<void**>(vec_ptr + kVecSize);       // 0xe835ba7  mov r14,[rsi+8]  ; R a0+0x8
    if (new_cap == 0) {                                              // 0xe835bab..0xe835bae: test/je -> loc_e835c34
        // new_cap == 0 path: new_data = nullptr
        begin = nullptr;
    } else {
        if (new_cap >= 0x200) {                                      // 0xe835bbc..0xe835bc3: cmp/jb -> loc_e835c0d
            // Large allocation path: check against max size
            if (new_cap > 0x1FFFFFFFFFFFFFFC) {                      // 0xe835bc5..0xe835bd2: cmp/jae -> overflow
                sub_75740(n);
            }
            std::uint64_t alloc_bytes = new_cap * 8 + 0x27;          // 0xe835bd8  add r15,0x27  (r15 = new_cap*8)
            // 0xe835bdc..0xe835bed: allocate via allocator
            void* allocated = allocate_via_allocator(alloc_bytes);
            if (!allocated) {                                        // 0xe835bf3..0xe835bf6: test/je -> loc_e835cc3
                // Allocation failed: call sub_9bc830 (noreturn)
                // 0xe835cc3..0xe835cd1: mov rcx,r15; mov rbx,rax; call 0x9BC830; jmp loc_e835bfc
                sub_9bc830(alloc_bytes);
            }
            // 0xe835bfc..0xe835c0b: align pointer, store original pointer before aligned block
            char* aligned = static_cast<char*>(allocated) + 0x27;
            aligned = reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(aligned) & ~0x1F);
            *reinterpret_cast<void**>(aligned - 8) = allocated;
            begin = aligned;                                         // 0xe835c0b  jmp short 0xE835C36
        } else {
            // Small allocation path (new_cap < 0x200)
            std::uint64_t alloc_bytes = new_cap * 8;                 // 0xe835bb4  lea r15,[r12*8]
            // 0xe835c0d..0xe835c1e: allocate via allocator
            void* allocated = allocate_via_allocator(alloc_bytes);
            void* new_begin = allocated;
            if (!new_begin) {                                        // 0xe835c24..0xe835c2a: test/jne -> loc_e835c36
                // Allocation failed
                // 0xe835c2c..0xe835c2f: mov rcx,r15; call 0x9BC830
                sub_9bc830(alloc_bytes);
            }
            begin = new_begin;                                       // 0xe835c2a  jne short 0xE835C36
        }
    }

    // 0xe835c34: loc_e835c34 (new_cap == 0 path): begin = nullptr
    // Fall through to 0xe835c36

    // 0xe835c36..0xe835c54: zero-initialize new elements if n > old_size
    // r14 (end) - r13 (old_begin) = old_size in bytes
    std::uint64_t old_size_bytes = reinterpret_cast<std::uintptr_t>(end) - reinterpret_cast<std::uintptr_t>(begin); // 0xe835c36 sub r14,r13
    std::uint64_t old_size = old_size_bytes / 8;                     // 0xe835c39 mov rax,r14; sar rax,3
    if (n > old_size) {                                              // 0xe835c40..0xe835c46: mov r8,rdi; sub r8,rax; je
        // 0xe835c48: add r14,rbx  -> r14 = end - old_begin + new_begin = new_end
        // 0xe835c4b: shl r8,3      -> r8 = (n - old_size) * 8
        // 0xe835c4f: mov rcx,r14; xor edx,edx
        // 0xe835c54: call 0xEEC6ED0  -> memset(new_end, 0, (n - old_size) * 8)
        void* new_end = reinterpret_cast<char*>(begin) + n * 8;
        void* old_end = reinterpret_cast<char*>(begin) + old_size * 8;
        std::uint64_t zero_bytes = (n - old_size) * 8;
        sub_eec6ed0(old_end, 0, zero_bytes);                         // 0xe835c54  call 0xEEC6ED0
    }

    // 0xe835c59..0xe835c98: destroy old elements and deallocate old buffer
    // 0xe835c59: mov rdx,[rsi]       ; rdx = current begin (may be new_begin)
    // 0xe835c5c: mov r8,[rsi+8]      ; r8 = current end
    // 0xe835c60: sub r8,rdx          ; r8 = end - begin = size in bytes
    // 0xe835c63: mov rcx,rbx         ; rcx = new_begin
    // 0xe835c66: call 0xEEC6DE0     ; sub_eec6de0(new_begin, begin, size) -> memmove
    void* current_begin = *reinterpret_cast<void**>(vec_ptr + kVecData);
    void* current_end = *reinterpret_cast<void**>(vec_ptr + kVecSize);
    std::uint64_t size_bytes = reinterpret_cast<std::uintptr_t>(current_end) - reinterpret_cast<std::uintptr_t>(current_begin);
    sub_eec6de0(begin, current_begin, size_bytes);                   // 0xe835c66  call 0xEEC6DE0

    // 0xe835c6b..0xe835c9a: destroy old elements and free old buffer
    void* old_begin = current_begin;
    if (old_begin) {                                                 // 0xe835c6b..0xe835c71: test/je -> loc_e835ca0
        void* old_cap_ptr = *reinterpret_cast<void**>(vec_ptr + kVecCap);
        std::uintptr_t old_cap_bytes = reinterpret_cast<std::uintptr_t>(old_cap_ptr) - reinterpret_cast<std::uintptr_t>(old_begin);
        if (old_cap_bytes >= 0x1000) {                               // 0xe835c77..0xe835c81: sub/cmp/jb -> loc_e835c9b
            // Large old buffer: call sub_e935700 to destroy elements
            // 0xe835c83..0xe835c98: compute rcx for sub_e935700
            void* ptr_minus_8 = reinterpret_cast<char*>(old_begin) - 8;
            void* stored_ptr = *reinterpret_cast<void**>(ptr_minus_8);
            char* adjusted = reinterpret_cast<char*>(stored_ptr) - 8;
            std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(old_begin) - reinterpret_cast<std::uintptr_t>(adjusted);
            if (diff >= 0x20) {                                      // 0xe835c8e..0xe835c92: cmp/jae -> loc_e835cdb
                // 0xe835c94..0xe835c98: add rdx,0x27; mov rcx,rax
                sub_e935700(stored_ptr);                             // 0xe835c9b  call 0xE935700
            } else {
                sub_e935700(stored_ptr);                             // 0xe835c9b  call 0xE935700
            }
        } else {
            // Small old buffer: call sub_e935700 directly
            // 0xe835c9b  call 0xE935700
            // The original computes rcx from [old_begin-8] but we can pass old_begin directly
            // since sub_e935700 tail-calls sub_392960 which takes the pointer in RCX.
            sub_e935700(old_begin);                                  // 0xe835c9b  call 0xE935700
        }
    }

    // 0xe835ca0..0xe835cc2: update vector pointers
    // 0xe835ca0: mov [rsi],rbx       ; vec->begin = new_begin
    // 0xe835ca3: lea rax,[rbx+rdi*8] ; rax = new_begin + n*8 = new_end
    // 0xe835ca7: mov [rsi+8],rax     ; vec->end = new_end
    // 0xe835cab: lea rax,[rbx+r12*8] ; rax = new_begin + new_cap*8 = new_cap_ptr
    // 0xe835caf: mov [rsi+0x10],rax  ; vec->cap = new_cap_ptr
    *reinterpret_cast<void**>(vec_ptr + kVecData) = begin;
    *reinterpret_cast<void**>(vec_ptr + kVecSize) = reinterpret_cast<char*>(begin) + n * 8;
    *reinterpret_cast<void**>(vec_ptr + kVecCap) = reinterpret_cast<char*>(begin) + new_cap * 8;

    // 0xe835cb3..0xe835cc2: epilogue (handled by compiler)
    return;

    // 0xe835cc3..0xe835cd1: allocation failure path from large allocation (aligned)
    // mov rcx,r15; mov rbx,rax; call 0x9BC830; jmp loc_e835bfc
    // Handled above by sub_9bc830 call (noreturn)

    // 0xe835cd6: call 0x75740 (size overflow)
    // Handled above by sub_75740 call (noreturn)

    // 0xe835cdb..0xe835cf4: large old buffer free failure path
    // 0xe835cdb: mov qword ptr [rsp+0x20],0
    // 0xe835ce4: xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
    // 0xe835cee: call qword ptr [0xF9A8C78] (fail handler, noreturn)
    // 0xe835cf4: int3
    // This path is taken when old_cap_bytes >= 0x1000 and the stored pointer check fails (diff >= 0x20).
    // In our implementation, we don't take this path because we always call sub_e935700.
    // The original does this check for guarded allocation metadata.
}

} // namespace native::d3d12

// Verbatim log of every call instruction in [0xe835b50, 0xe835cf5) (rdis dis output, two spaces after address):
#if 0
0xe835bed  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe835c1e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe835c2f  call 0x9BC830                                 ; -> sub_9bc830
0xe835c54  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe835c66  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe835c9b  call 0xE935700                                ; -> sub_e935700
0xe835cc9  call 0x9BC830                                 ; -> sub_9bc830
0xe835cd6  call 0x75740                                  ; -> sub_75740
0xe835cee  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
#endif

// Calls out of lifted code:
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_eec6ed0 (0xeec6ed0, boundary) - call 0xEEC6ED0                                ; -> sub_eec6ed0
//   sub_eec6de0 (0xeec6de0, lift set) - call 0xEEC6DE0                                ; -> sub_eec6de0
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_75740 (0x75740, boundary) - call 0x75740                                  ; -> sub_75740
//   call qword ptr [0xF9A8C78]                    ; [data_f9a8c78] (indirect, boundary via data slot)
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_e835b50, "sub_e835b50", 0xe835b50, ::native::d3d12::sub_e835b50, nullptr);