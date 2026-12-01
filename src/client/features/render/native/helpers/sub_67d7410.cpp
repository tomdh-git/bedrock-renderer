// LIFT 0x67d7410 size 0x610 1.26.62.01 sub_67d7410
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d7410.h"


namespace native::helpers {

LIFT_FN(sub_67d7410, "sub_67d7410", 0x67d7410, sub_67d7410, nullptr);

// Verbatim call instructions from the disassembly of [0x67d7410, 0x67d7a20) (rdis `fn` output).
#if 0
0x67d7443  call qword ptr [0xF99FFA0]
0x67d757e  call qword ptr [0xF99FFA0]
0x67d75b3  call qword ptr [0xF99FFA0]
0x67d75c6  call 0x9BC830
0x67d7922  call qword ptr [0xF99FFA0]
0x67d7939  call qword ptr [0xF99FFA0]
0x67d7959  call qword ptr [0xF99FFA0]
0x67d7970  call qword ptr [0xF99FFA0]
0x67d79a6  call 0xE935700
0x67d79da  call qword ptr [0xF99FFA0]
0x67d79f5  call 0x9BC830
0x67d7a00  call 0x75740
0x67d7a19  call qword ptr [0xF9A8C78]
#endif

// Helper: atomic increment of refcount at offset +8 of a refcounted object
static inline void refcount_inc(void* obj) {
    if (obj) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(obj) + 8));
    }
}

// Helper: atomic decrement of refcount at offset +8, returns true if reached zero
static inline bool refcount_dec(void* obj) {
    if (obj) {
        return _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(obj) + 8)) == 0;
    }
    return false;
}

// Helper: atomic decrement of weak refcount at offset +0xC, returns true if reached zero
static inline bool weakref_dec(void* obj) {
    if (obj) {
        return _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(obj) + 0xC)) == 0;
    }
    return false;
}

// Helper: call vtable destructor (slot 0) via guarded thunk at 0xF99FFA0
// The assembly loads vtable slot into RAX, then calls through the CFG guard at 0xF99FFA0
static inline void call_vtable_dtor(void* obj) {
    if (obj) {
        auto vtable = *reinterpret_cast<void***>(obj);
        auto dtor = vtable[0];
        reinterpret_cast<void(*)(void*)>(dtor)(obj);
    }
}

// Helper: call vtable scalar deleting destructor (slot 1) via guarded thunk
static inline void call_vtable_scalar_dtor(void* obj) {
    if (obj) {
        auto vtable = *reinterpret_cast<void***>(obj);
        auto scalar_dtor = vtable[1];
        reinterpret_cast<void(*)(void*, unsigned int)>(scalar_dtor)(obj, 1);
    }
}

// Helper: acquire lock via global object at 0x1233E1B0, vtable slot 2
// Assembly: mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]
static inline uint32_t acquire_lock(uint8_t lock_type) {
    void* lock_obj = native::gameData<void*>(0x1233E1B0);
    void** vtable = *reinterpret_cast<void***>(lock_obj);
    using LockFn = uint32_t(*)(void*, uint8_t);
    LockFn lock_fn = reinterpret_cast<LockFn>(vtable[2]); // slot 2 = offset 0x10
    return lock_fn(lock_obj, lock_type);
}

// Helper: release lock via global object at 0x1233E1B0, vtable slot 2
// Assembly: mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov edx,r9d; call qword ptr [0xF99FFA0]
static inline void release_lock(uint32_t lock_token) {
    void* lock_obj = native::gameData<void*>(0x1233E1B0);
    void** vtable = *reinterpret_cast<void***>(lock_obj);
    using UnlockFn = void(*)(void*, uint32_t);
    UnlockFn unlock_fn = reinterpret_cast<UnlockFn>(vtable[2]); // slot 2 = offset 0x10
    unlock_fn(lock_obj, lock_token);
}

// Helper: allocate via arena at 0x1233E1A8, vtable slot 1
// Assembly: mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov rdx,size; call qword ptr [0xF99FFA0]
static inline void* arena_alloc(size_t size) {
    void* alloc_arena = native::gameData<void*>(0x1233E1A8);
    void** vtable = *reinterpret_cast<void***>(alloc_arena);
    using AllocFn = void*(*)(void*, size_t);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(vtable[1]); // slot 1 = offset 0x8
    return alloc_fn(alloc_arena, size);
}

uintptr_t sub_67d7410(void* container, const void* source_element) {
    using Container = sub_67d7410_rcx;
    using Element = sub_67d7410_r13;
    using SrcElement = sub_67d7410_rdx;

    Container* self = static_cast<Container*>(container);
    const SrcElement* src = static_cast<const SrcElement*>(source_element);

    // Variables used across multiple labels - declare at function scope
    char* begin_ptr = nullptr;
    char* end_ptr = nullptr;
    size_t current_size_bytes = 0;
    size_t current_count = 0;
    size_t new_count = 0;
    size_t grow_count = 0;
    constexpr size_t MAX_COUNT = 0x3FFFFFFFFFFFFFF;
    size_t new_capacity_bytes = 0;
    size_t allocation_size = 0;
    size_t alloc_bytes = 0;
    void* new_buffer = nullptr;
    char* new_begin = nullptr;
    char* new_end = nullptr;
    char* new_capacity = nullptr;
    Element* dst_new = nullptr;
    char* old_begin = nullptr;
    char* old_end = nullptr;
    Element* saved_old_end = nullptr;
    uint32_t lock_token = 0;

    // 0x67d7410..0x67d745a: basic block 0 - prologue and fast path check
    L_0x67d7410:;
    {
        // Acquire global lock (slot 2 of vtable at 0x1233E1B0)
        lock_token = acquire_lock(0x4A);

        end_ptr = static_cast<char*>(self->end);
        char* capacity_ptr = static_cast<char*>(self->capacity);

        if (end_ptr == capacity_ptr) {
            goto L_0x67d750a; // L_grow
        }

        // 0x67d745a..0x67d750a: basic blocks 1-5 - fast path insert
        Element* end_elem = reinterpret_cast<Element*>(end_ptr);

        // Zero vtable and ref_ptr1 initially
        end_elem->vtable = nullptr;
        end_elem->ref_ptr1 = nullptr;

        // Copy and addref ref_ptr1
        if (src->ref_ptr1) {
            refcount_inc(src->ref_ptr1);
        }
        end_elem->vtable = src->vtable;
        end_elem->ref_ptr1 = src->ref_ptr1;

        // Zero ref_ptr2 and ref_ptr3 initially
        end_elem->ref_ptr2 = nullptr;
        end_elem->ref_ptr3 = nullptr;

        // Copy and addref ref_ptr3
        if (src->ref_ptr3) {
            refcount_inc(src->ref_ptr3);
        }
        end_elem->ref_ptr2 = src->ref_ptr2;
        end_elem->ref_ptr3 = src->ref_ptr3;

        // Copy transform matrix (8 floats)
        end_elem->transform_m00 = src->transform_m00;
        end_elem->transform_m01 = src->transform_m01;
        end_elem->transform_m02 = src->transform_m02;
        end_elem->transform_m03 = src->transform_m03;
        end_elem->transform_m10 = src->transform_m10;
        end_elem->transform_m11 = src->transform_m11;
        end_elem->transform_m12 = src->transform_m12;
        end_elem->transform_m13 = src->transform_m13;

        // Advance end pointer
        self->end = reinterpret_cast<void*>(end_ptr + 0x40);

        goto L_0x67d79c9; // L_epilogue
    }

    // 0x67d750a..0x67d7553: basic block 6 - grow path entry
    L_0x67d750a:;
    {
        begin_ptr = static_cast<char*>(self->begin);
        end_ptr = static_cast<char*>(self->end);
        current_size_bytes = end_ptr - begin_ptr;
        current_count = current_size_bytes >> 6; // divide by 64 (element size)
        new_count = current_count + 1;

        // Growth policy: 1.5x current, but at least new_count
        grow_count = current_count + (current_count >> 1);
        if (grow_count < new_count) {
            grow_count = new_count;
        }

        // Max capacity check
        if (current_count > (MAX_COUNT - (current_count >> 1))) {
            grow_count = MAX_COUNT;
        }

        // Check for overflow in size calculation (grow_count * 64)
        if ((grow_count >> 58) != 0) {
            goto L_0x67d7a00; // L_length_error
        }

        new_capacity_bytes = grow_count << 6; // * 64
        allocation_size = new_capacity_bytes + 0x27; // +39 for alignment padding
        alloc_bytes = new_capacity_bytes;

        if (grow_count == 0) {
            goto L_0x67d75cc; // L_zero_alloc
        }

        L_0x67d75cc:; // L_zero_alloc - basic block 13
        // 0x67d75cc  xor ebx,ebx                ; rbx = 0 (null buffer)
        // -> fallthrough to allocation logic below

        // 0x67d7563..0x67d7569: basic block 8 - size comparison
        if (grow_count < 0x40) {
            // 0x67d75a2..0x67d75c2: basic block 11 - small allocation
            new_buffer = arena_alloc(alloc_bytes);

            if (!new_buffer) {
                new_buffer = sub_9bc830(alloc_bytes);
            }
        } else {
            // 0x67d7569..0x67d7591: basic block 9 - large allocation
            size_t padded_size = alloc_bytes | 0x27;
            void* raw_ptr = arena_alloc(padded_size);

            if (!raw_ptr) {
                // 0x67d79f2..0x67d7a00: basic block 65 - allocation failure retry
                raw_ptr = sub_9bc830(padded_size);
                if (!raw_ptr) {
                    goto L_0x67d7a06; // L_fatal_error
                }
            }

            // Align to 32 bytes and store original pointer at aligned_ptr - 8
            char* aligned_ptr = reinterpret_cast<char*>((reinterpret_cast<uintptr_t>(raw_ptr) + 0x27) & ~0x1F);
            *reinterpret_cast<void**>(aligned_ptr - 8) = raw_ptr;
            new_buffer = aligned_ptr;
        }

        // L_0x67d75ce:; // L_alloc_done - basic block 14
        if (grow_count == 0) {
            new_buffer = nullptr;
        }

        new_begin = static_cast<char*>(new_buffer);
        new_end = new_begin;
        new_capacity = new_begin + new_capacity_bytes;

        // 0x67d75ce..0x67d767d: basic blocks 14-18 - initialize new element at new_end
        dst_new = reinterpret_cast<Element*>(new_begin + current_size_bytes);

        // Initialize new element
        dst_new->vtable = nullptr;
        dst_new->ref_ptr1 = nullptr;

        if (src->ref_ptr1) {
            refcount_inc(src->ref_ptr1);
        }
        dst_new->vtable = src->vtable;
        dst_new->ref_ptr1 = src->ref_ptr1;

        dst_new->ref_ptr2 = nullptr;
        dst_new->ref_ptr3 = nullptr;

        if (src->ref_ptr3) {
            refcount_inc(src->ref_ptr3);
        }
        dst_new->ref_ptr2 = src->ref_ptr2;
        dst_new->ref_ptr3 = src->ref_ptr3;

        dst_new->transform_m00 = src->transform_m00;
        dst_new->transform_m01 = src->transform_m01;
        dst_new->transform_m02 = src->transform_m02;
        dst_new->transform_m03 = src->transform_m03;
        dst_new->transform_m10 = src->transform_m10;
        dst_new->transform_m11 = src->transform_m11;
        dst_new->transform_m12 = src->transform_m12;
        dst_new->transform_m13 = src->transform_m13;

        // Save old pointers for cleanup/move
        old_begin = static_cast<char*>(self->begin);
        old_end = static_cast<char*>(self->end);
        saved_old_end = reinterpret_cast<Element*>(old_end); // r13 was old end

        // Check if container was modified during allocation
        if (saved_old_end == reinterpret_cast<Element*>(old_end)) {
            goto L_0x67d7813; // L_copy_old_elements
        }

        // 0x67d767d..0x67d7686: basic block 19
        if (old_begin == old_end) {
            goto L_0x67d7741; // L_no_old_elements
        }

        // 0x67d7686..0x67d773d: basic blocks 20-27 - move existing elements forward
        L_0x67d7686:;
        {
            Element* dst = reinterpret_cast<Element*>(new_begin);
            Element* src_old = reinterpret_cast<Element*>(old_begin);
            Element* src_old_end = saved_old_end;

            while (src_old != src_old_end) {
                dst->vtable = nullptr;
                dst->ref_ptr1 = nullptr;

                if (src_old->ref_ptr1) {
                    refcount_inc(src_old->ref_ptr1);
                }
                dst->vtable = src_old->vtable;
                dst->ref_ptr1 = src_old->ref_ptr1;

                dst->ref_ptr2 = nullptr;
                dst->ref_ptr3 = nullptr;

                if (src_old->ref_ptr3) {
                    refcount_inc(src_old->ref_ptr3);
                }
                dst->ref_ptr2 = src_old->ref_ptr2;
                dst->ref_ptr3 = src_old->ref_ptr3;

                dst->transform_m00 = src_old->transform_m00;
                dst->transform_m01 = src_old->transform_m01;
                dst->transform_m02 = src_old->transform_m02;
                dst->transform_m03 = src_old->transform_m03;
                dst->transform_m10 = src_old->transform_m10;
                dst->transform_m11 = src_old->transform_m11;
                dst->transform_m12 = src_old->transform_m12;
                dst->transform_m13 = src_old->transform_m13;

                ++dst;
                ++src_old;
            }

            // 0x67d773d..0x67d7741: basic block 27
            old_end = static_cast<char*>(self->end);
        }

        // 0x67d7741..0x67d77d2: basic blocks 28-35 - handle remaining elements
        L_0x67d7741:;
        if (saved_old_end != reinterpret_cast<Element*>(old_end)) {
            Element* dst = reinterpret_cast<Element*>(new_begin + current_size_bytes + 0x40); // after new element
            Element* src_rem = saved_old_end;
            Element* src_rem_end = reinterpret_cast<Element*>(old_end);

            while (src_rem != src_rem_end) {
                dst->vtable = nullptr;
                dst->ref_ptr1 = nullptr;

                if (src_rem->ref_ptr1) {
                    refcount_inc(src_rem->ref_ptr1);
                }
                dst->vtable = src_rem->vtable;
                dst->ref_ptr1 = src_rem->ref_ptr1;

                dst->ref_ptr2 = nullptr;
                dst->ref_ptr3 = nullptr;

                if (src_rem->ref_ptr3) {
                    refcount_inc(src_rem->ref_ptr3);
                }
                dst->ref_ptr2 = src_rem->ref_ptr2;
                dst->ref_ptr3 = src_rem->ref_ptr3;

                dst->transform_m00 = src_rem->transform_m00;
                dst->transform_m01 = src_rem->transform_m01;
                dst->transform_m02 = src_rem->transform_m02;
                dst->transform_m03 = src_rem->transform_m03;
                dst->transform_m10 = src_rem->transform_m10;
                dst->transform_m11 = src_rem->transform_m11;
                dst->transform_m12 = src_rem->transform_m12;
                dst->transform_m13 = src_rem->transform_m13;

                ++dst;
                ++src_rem;
            }
        }

        L_0x67d78dd:; // L_done_copying
        // 0x67d78dd..0x67d78e0: basic block 44
        // fallthrough to L_destroy_old_elements
    }

    // 0x67d7813..0x67d78dd: basic blocks 36-43 - copy old elements when new buffer is BELOW old buffer
    L_0x67d7813:;
    {
        old_begin = static_cast<char*>(self->begin);
        if (old_begin == reinterpret_cast<char*>(saved_old_end)) {
            goto L_0x67d78e0; // L_destroy_old_elements (no old elements to copy)
        }

        Element* dst = reinterpret_cast<Element*>(new_begin);
        Element* src_old = reinterpret_cast<Element*>(old_begin);
        Element* src_old_end = saved_old_end;

        while (src_old != src_old_end) {
            dst->vtable = nullptr;
            dst->ref_ptr1 = nullptr;

            if (src_old->ref_ptr1) {
                refcount_inc(src_old->ref_ptr1);
            }
            dst->vtable = src_old->vtable;
            dst->ref_ptr1 = src_old->ref_ptr1;

            dst->ref_ptr2 = nullptr;
            dst->ref_ptr3 = nullptr;

            if (src_old->ref_ptr3) {
                refcount_inc(src_old->ref_ptr3);
            }
            dst->ref_ptr2 = src_old->ref_ptr2;
            dst->ref_ptr3 = src_old->ref_ptr3;

            dst->transform_m00 = src_old->transform_m00;
            dst->transform_m01 = src_old->transform_m01;
            dst->transform_m02 = src_old->transform_m02;
            dst->transform_m03 = src_old->transform_m03;
            dst->transform_m10 = src_old->transform_m10;
            dst->transform_m11 = src_old->transform_m11;
            dst->transform_m12 = src_old->transform_m12;
            dst->transform_m13 = src_old->transform_m13;

            ++dst;
            ++src_old;
        }

        goto L_0x67d78dd; // L_done_copying
    }

    // 0x67d78e0..0x67d79ab: basic blocks 45-59 - destroy old elements and free old buffer
    L_0x67d78e0:;
    {
        char* old_begin_ptr = static_cast<char*>(self->begin);
        if (old_begin_ptr) {
            char* old_end_ptr = static_cast<char*>(self->end);
            if (old_begin_ptr != old_end_ptr) {
                // 0x67d7909..0x67d7976: basic blocks 50-57 - destroy each old element
                Element* elem = reinterpret_cast<Element*>(old_begin_ptr);
                Element* elem_end = reinterpret_cast<Element*>(old_end_ptr);

                while (elem != elem_end) {
                    // Destroy ref_ptr3 (at +0x18)
                    if (elem->ref_ptr3) {
                        if (refcount_dec(elem->ref_ptr3)) {
                            call_vtable_dtor(elem->ref_ptr3);
                            if (weakref_dec(elem->ref_ptr3)) {
                                call_vtable_scalar_dtor(elem->ref_ptr3);
                            }
                        }
                    }

                    // Destroy ref_ptr1 (at +0x8)
                    if (elem->ref_ptr1) {
                        if (refcount_dec(elem->ref_ptr1)) {
                            call_vtable_dtor(elem->ref_ptr1);
                            if (weakref_dec(elem->ref_ptr1)) {
                                call_vtable_scalar_dtor(elem->ref_ptr1);
                            }
                        }
                    }

                    ++elem;
                }
            }

            // 0x67d7978..0x67d797b: basic block 58
            // 0x67d797b..0x67d79a3: basic blocks 59-61 - free old buffer
            size_t allocated_size = static_cast<char*>(self->capacity) - old_begin_ptr;
            void* ptr_to_free = old_begin_ptr;

            if (allocated_size >= 0x1000) {
                // Large allocation: original pointer stored at begin - 8
                void* original_ptr = *reinterpret_cast<void**>(old_begin_ptr - 8);
                char* check_ptr = old_begin_ptr - 8;
                size_t offset = check_ptr - static_cast<char*>(original_ptr);
                if (offset >= 0x20) {
                    goto L_0x67d7a06; // L_fatal_error (corruption)
                }
                ptr_to_free = original_ptr;
            }

            sub_e935700(ptr_to_free);
        }
    }

    L_0x67d79ab:; // L_update_container
    // 0x67d79ab..0x67d79c9: basic block 63 - update container pointers
    self->begin = new_buffer;
    self->end = new_begin + (new_count << 6); // new_count * 64
    self->capacity = new_begin + new_capacity_bytes;

    goto L_0x67d79c9; // L_epilogue

    // 0x67d79c9..0x67d79f2: basic block 64 - epilogue (release lock and return)
    L_0x67d79c9:;
    {
        // Release lock (vtable slot 2)
        release_lock(lock_token);

        // Return the new end pointer
        return reinterpret_cast<uintptr_t>(self->end);
    }

    // 0x67d7a00..0x67d7a06: basic block 66 - length error (overflow)
    L_0x67d7a00:;
    {
        sub_75740(); // Does not return
        goto L_0x67d7a06;
    }

    // 0x67d7a06..0x67d7a20: basic block 67 - fatal error / corruption detected
    L_0x67d7a06:;
    {
        using FatalFn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
        FatalFn fatal_fn = reinterpret_cast<FatalFn>(native::gameData<void*>(0xF9A8C78));
        fatal_fn(0, 0, 0, 0);
        __debugbreak(); // int3
        return 0;
    }
}

// Layout assertions for liftcheck verification
static_assert(sizeof(sub_67d7410_rcx) == 0x18, "Container layout size");
static_assert(sizeof(sub_67d7410_rdx) == 0x40, "Source element layout size");
static_assert(sizeof(sub_67d7410_r13) == 0x40, "Dest element layout size");

} // namespace native::helpers