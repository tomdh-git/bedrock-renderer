// LIFT 0xe835b50 size 0x1a5 1.26.62.01
// 0xe835b50..0xe835cf5
static_assert(sizeof(void*) == 8, "sub_e835b50: x64 ABI");
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e835b50.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native::d3d12 {

namespace {

// Global allocator object at 0x1233E1A8. Its vtable slot 1 (offset 8) is the allocate function.
inline void* allocate_via_allocator(std::uint64_t size) {
    void* allocator_obj = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(allocator_obj);
    using AllocFn = void* (__fastcall*)(void*, std::uint64_t);
    AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<char*>(vtable) + 8);
    return alloc_fn(allocator_obj, size);
}

// Allocation fallback: sub_9bc830 (boundary, noreturn on OOM).
native::Boundary<void, std::uint64_t> sub_9bc830("sub_9bc830");

// STL bad_array_new_length handler: sub_75740 (boundary, noreturn). It calls _invoke_watson via slot 0xF9A8C78.
native::Boundary<void, std::uint64_t> sub_75740("sub_75740");

// CRT memset: sub_eec6ed0 (boundary via IAT).
native::Boundary<void*, void*, int, std::uint64_t> sub_eec6ed0("sub_eec6ed0");

// Fail handler via data slot 0xF9A8C78 (noreturn, called with zeros).
inline void call_fail_handler() {
    using FailFn = void(__fastcall*)(void*, void*, void*, void*);
    FailFn fn = native::gameData<FailFn>(0xF9A8C78);
    fn(nullptr, nullptr, nullptr, nullptr);
}

} // namespace

void sub_e835b50(void* vec, std::size_t n, std::uintptr_t a3, std::uintptr_t a4, std::uintptr_t a5) {
    char* vec_ptr = static_cast<char*>(vec);
    void* old_begin = *reinterpret_cast<void**>(vec_ptr + kVecData);      // 0xe835b65
    void* cap_ptr = *reinterpret_cast<void**>(vec_ptr + kVecCap);         // 0xe835b68

    std::uint64_t capacity = (reinterpret_cast<std::uintptr_t>(cap_ptr) - reinterpret_cast<std::uintptr_t>(old_begin)) / 8; // 0xe835b6c..0xe835b73
    std::uint64_t new_cap = capacity / 2;                                 // 0xe835b76
    new_cap += capacity;                                                  // 0xe835b89 (capacity * 1.5)
    if (new_cap < n) new_cap = n;                                         // 0xe835b8c..0xe835b8f
    const std::uint64_t max_cap = 0x1FFFFFFFFFFFFFFF;                     // 0xe835b79
    if (capacity > max_cap - new_cap) new_cap = max_cap;                  // 0xe835b83..0xe835b96

    if (new_cap >> 0x3D) {                                                // 0xe835b9a..0xe835ba1
        // 0xe835cd6: call 0x75740 (sub_75740, noreturn)
        sub_75740(n);
        // 0xe835cdb..0xe835cee: fail path (noreturn) -> _invoke_watson via slot 0xF9A8C78
        call_fail_handler();
        return;
    }

    void* old_end = *reinterpret_cast<void**>(vec_ptr + kVecSize);        // 0xe835ba7
    void* begin = nullptr;
    if (new_cap != 0) {                                                   // 0xe835bab..0xe835bae
        if (new_cap >= 0x200) {                                           // 0xe835bbc..0xe835bc3
            if (new_cap > 0x1FFFFFFFFFFFFFFC) {                           // 0xe835bc5..0xe835bd2
                sub_75740(n);                                             // 0xe835cd6
                call_fail_handler();                                      // 0xe835cdb..0xe835cee
                return;
            }
            std::uint64_t alloc_bytes = new_cap * 8 + 0x27;               // 0xe835bd8
            void* allocated = allocate_via_allocator(alloc_bytes);         // 0xe835bdc..0xe835bed
            if (!allocated) {                                             // 0xe835bf3..0xe835bf6
                sub_9bc830(alloc_bytes);                                   // 0xe835cc3..0xe835cc9 (noreturn)
            }
            char* aligned = static_cast<char*>(allocated) + 0x27;          // 0xe835bff
            aligned = reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(aligned) & ~0x1Fu); // 0xe835c03
            *reinterpret_cast<void**>(aligned - 8) = allocated;            // 0xe835c07
            begin = aligned;                                              // 0xe835bfc..0xe835c0b
        } else {
            std::uint64_t alloc_bytes = new_cap * 8;                      // 0xe835bb4
            void* allocated = allocate_via_allocator(alloc_bytes);         // 0xe835c0d..0xe835c1e
            if (!allocated) {                                             // 0xe835c24..0xe835c2a
                sub_9bc830(alloc_bytes);                                   // 0xe835c2c..0xe835c2f (noreturn)
            }
            begin = allocated;                                            // 0xe835c24..0xe835c2a
        }
    }

    // 0xe835c36..0xe835c54: zero-initialize new elements
    std::uint64_t old_size_bytes = reinterpret_cast<std::uintptr_t>(old_end) - reinterpret_cast<std::uintptr_t>(old_begin); // 0xe835c36
    std::uint64_t old_size = old_size_bytes / 8;                          // 0xe835c39..0xe835c3c
    if (n > old_size) {                                                  // 0xe835c40..0xe835c46
        void* zero_start = static_cast<char*>(begin) + old_size * 8;       // 0xe835c48
        std::uint64_t zero_bytes = (n - old_size) * 8;                    // 0xe835c4b
        sub_eec6ed0(zero_start, 0, zero_bytes);                            // 0xe835c4f..0xe835c54
    }

    // 0xe835c59..0xe835c66: memmove old contents into new buffer
    void* current_begin = *reinterpret_cast<void**>(vec_ptr + kVecData);  // 0xe835c59
    void* current_end = *reinterpret_cast<void**>(vec_ptr + kVecSize);    // 0xe835c5c
    std::uint64_t size_bytes = reinterpret_cast<std::uintptr_t>(current_end) - reinterpret_cast<std::uintptr_t>(current_begin); // 0xe835c60
    sub_eec6de0(begin, current_begin, size_bytes);                        // 0xe835c63..0xe835c66

    // 0xe835c6b..0xe835c9a: destroy + free old buffer
    if (current_begin) {                                                  // 0xe835c6b..0xe835c71
        void* old_cap_ptr = *reinterpret_cast<void**>(vec_ptr + kVecCap); // 0xe835c73
        std::uintptr_t old_cap_bytes = reinterpret_cast<std::uintptr_t>(old_cap_ptr) - reinterpret_cast<std::uintptr_t>(current_begin); // 0xe835c77
        if (old_cap_bytes >= 0x1000) {                                    // 0xe835c7a..0xe835c81
            void* stored_ptr = *reinterpret_cast<void**>(static_cast<char*>(current_begin) - 8); // 0xe835c83
            std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(current_begin) - 8 - reinterpret_cast<std::uintptr_t>(stored_ptr); // 0xe835c87..0xe835c8b
            if (diff >= 0x20) {                                           // 0xe835c8e..0xe835c92
                // 0xe835cdb..0xe835cee: fail path (noreturn)
                call_fail_handler();
            } else {
                // 0xe835c94..0xe835c98
                sub_e935700(reinterpret_cast<std::uint64_t>(stored_ptr), old_cap_bytes + 0x27); // 0xe835c9b
            }
        } else {
            // 0xe835c9b: small old buffer
            sub_e935700(reinterpret_cast<std::uint64_t>(current_begin), old_cap_bytes); // 0xe835c9b
        }
    }

    // 0xe835ca0..0xe835cc2: update vector pointers
    *reinterpret_cast<void**>(vec_ptr + kVecData) = begin;                // 0xe835ca0
    *reinterpret_cast<void**>(vec_ptr + kVecSize) = static_cast<char*>(begin) + n * 8; // 0xe835ca3..0xe835ca7
    *reinterpret_cast<void**>(vec_ptr + kVecCap) = static_cast<char*>(begin) + new_cap * 8; // 0xe835cab..0xe835caf
}

} // namespace native::d3d12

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

LIFT_FN(sub_e835b50, "sub_e835b50", 0xe835b50, ::native::d3d12::sub_e835b50, nullptr);