// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c52
// CHUNK 0xbb5d9b7..0xbb5da3d

#include "sub_bb4c2e0_chunk_c52.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
bb5d9b7  mov rax,[rbp+0xBD0]
bb5d9be  cmp rax,0x10
bb5d9c2  jb short 0xBB5D9FC
bb5d9c4  mov rcx,[rbp+0xBB8]
bb5d9cb  lea rdx,[rax+1]
bb5d9cf  cmp rdx,0x1000
bb5d9d6  jb short 0xBB5D9F7
bb5d9d8  mov r8,[rcx-8]
bb5d9dc  add rcx,0xFFFFFFFFFFFFFFF8
bb5d9e0  sub rcx,r8
bb5d9e3  cmp rcx,0x20
bb5d9e7  jae 0xBB5DA6D
bb5d9ed  add rax,0x28
bb5d9f1  mov rdx,rax
bb5d9f4  mov rcx,r8

loc_bb5d9f7:  ; from bb5d9d6
bb5d9f7  call 0xE935700

loc_bb5d9fc:  ; from bb5d9c2
bb5d9fc  mov rax,[rbp+0xCE8]
bb5da03  cmp rax,0x10
bb5da07  jb short 0xBB5DA3D
bb5da09  mov rcx,[rbp+0xCD0]
bb5da10  lea rdx,[rax+1]
bb5da14  cmp rdx,0x1000
bb5da1b  jb short 0xBB5DA38
bb5da1d  mov r8,[rcx-8]
bb5da21  add rcx,0xFFFFFFFFFFFFFFF8
bb5da25  sub rcx,r8
bb5da28  cmp rcx,0x20
bb5da2c  jae short 0xBB5DA6D
bb5da2e  add rax,0x28
bb5da32  mov rdx,rax
bb5da35  mov rcx,r8

loc_bb5da38:  ; from bb5da1b
bb5da38  call 0xE935700

loc_bb5da3d:  ; from bb5da07
bb5da3d  lea rcx,[rbp+0x1C0]
#endif

static inline void* read_stack_slot(std::uintptr_t rbp, std::ptrdiff_t offset) {
    return *reinterpret_cast<void**>(rbp + offset);
}

static inline std::size_t read_stack_size(std::uintptr_t rbp, std::ptrdiff_t offset) {
    return *reinterpret_cast<std::size_t*>(rbp + offset);
}

static inline void sub_bb4c2e0_chunk_c52_step(ChunkState_bb4c2e0_c52& s) {
    std::uintptr_t rbp = s.rbp_base;
    s.string1_freed = false;
    s.string2_freed = false;
    s.goto_error = false;
    s.error_path_taken = false;

    // 0xbb5d9b7..0xbb5d9fc: First string cleanup (SSO check at [rbp+0xBD0])
    // 0xbb5d9b7  mov rax,[rbp+0xBD0]
    std::size_t len1 = read_stack_size(rbp, kSlot_String1_Len);
    // 0xbb5d9be  cmp rax,0x10
    // 0xbb5d9c2  jb short 0xBB5D9FC
    if (len1 < 0x10) {
        // Short string (SSO): skip free, go to second string at 0xbb5d9fc
    } else {
        // 0xbb5d9c4  mov rcx,[rbp+0xBB8]
        void* str1_ptr = read_stack_slot(rbp, kSlot_String1_Ptr);
        // 0xbb5d9cb  lea rdx,[rax+1]
        std::size_t size1 = len1 + 1;
        // 0xbb5d9cf  cmp rdx,0x1000
        // 0xbb5d9d6  jb short 0xBB5D9F7
        if (size1 < 0x1000) {
            // 0xbb5d9f7  call 0xE935700
            sub_e935700(str1_ptr, size1);
            s.string1_freed = true;
        } else {
            // 0xbb5d9d8  mov r8,[rcx-8]
            // 0xbb5d9dc  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb5d9e0  sub rcx,r8
            // 0xbb5d9e3  cmp rcx,0x20
            // 0xbb5d9e7  jae 0xBB5DA6D
            std::uintptr_t base = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(str1_ptr) - 8);
            std::uintptr_t alloc_start = reinterpret_cast<std::uintptr_t>(str1_ptr) - 8;
            std::size_t alloc_size = alloc_start - base;
            if (alloc_size >= 0x20) {
                // 0xbb5da6d: error path (allocation size mismatch)
                s.goto_error = true;
                s.error_path_taken = true;
                return;
            }
            // 0xbb5d9ed  add rax,0x28
            // 0xbb5d9f1  mov rdx,rax
            // 0xbb5d9f4  mov rcx,r8
            size1 = len1 + 0x28;
            sub_e935700(reinterpret_cast<void*>(base), size1);
            s.string1_freed = true;
        }
    }

    // 0xbb5d9fc..0xbb5da3d: Second string cleanup (SSO check at [rbp+0xCE8])
    // 0xbb5d9fc  mov rax,[rbp+0xCE8]
    std::size_t len2 = read_stack_size(rbp, kSlot_String2_Len);
    // 0xbb5da03  cmp rax,0x10
    // 0xbb5da07  jb short 0xBB5DA3D
    if (len2 < 0x10) {
        // Short string (SSO): skip free, fall through to 0xbb5da3d (next chunk)
    } else {
        // 0xbb5da09  mov rcx,[rbp+0xCD0]
        void* str2_ptr = read_stack_slot(rbp, kSlot_String2_Ptr);
        // 0xbb5da10  lea rdx,[rax+1]
        std::size_t size2 = len2 + 1;
        // 0xbb5da14  cmp rdx,0x1000
        // 0xbb5da1b  jb short 0xBB5DA38
        if (size2 < 0x1000) {
            // 0xbb5da38  call 0xE935700
            sub_e935700(str2_ptr, size2);
            s.string2_freed = true;
        } else {
            // 0xbb5da1d  mov r8,[rcx-8]
            // 0xbb5da21  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb5da25  sub rcx,r8
            // 0xbb5da28  cmp rcx,0x20
            // 0xbb5da2c  jae short 0xBB5DA6D
            std::uintptr_t base = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(str2_ptr) - 8);
            std::uintptr_t alloc_start = reinterpret_cast<std::uintptr_t>(str2_ptr) - 8;
            std::size_t alloc_size = alloc_start - base;
            if (alloc_size >= 0x20) {
                // 0xbb5da6d: error path (allocation size mismatch)
                s.goto_error = true;
                s.error_path_taken = true;
                return;
            }
            // 0xbb5da2e  add rax,0x28
            // 0xbb5da32  mov rdx,rax
            // 0xbb5da35  mov rcx,r8
            size2 = len2 + 0x28;
            sub_e935700(reinterpret_cast<void*>(base), size2);
            s.string2_freed = true;
        }
    }

    // Fall through to 0xbb5da3d (next chunk: lea rcx,[rbp+0x1C0]; call sub_5669ae0)
    // No state change for the fall-through path
}

} // namespace native