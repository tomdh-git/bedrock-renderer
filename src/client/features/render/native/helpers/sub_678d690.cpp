// LIFT 0x678d690 size 0x5d5 1.26.62.01 sub_678d690
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678d690.h"


namespace native::helpers {

LIFT_FN(sub_678d690, "sub_678d690", 0x678d690, sub_678d690, nullptr);

// Verbatim call instructions from the disassembly of [0x678d690, 0x678dc65) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678d6c3  call qword ptr [0xF99FFA0]
0x678d814  call qword ptr [0xF99FFA0]
0x678d849  call qword ptr [0xF99FFA0]
0x678d85b  call 0x9BC830
0x678dba3  call 0x673CEF0
0x678dbdf  call 0xE935700
0x678dc1f  call qword ptr [0xF99FFA0]
0x678dc3a  call 0x9BC830
0x678dc45  call 0x75740
0x678dc5e  call qword ptr [0xF9A8C78]
#endif

// Helper: call allocator vtable slot 2 (allocate)
static inline void* allocator_allocate(size_t size) {
    auto* alloc = native::gameData<Allocator*>(0x1233E1B0);
    using AllocFn = void*(__fastcall*)(Allocator*, size_t);
    return reinterpret_cast<AllocFn>(alloc->vtable->slot2)(alloc, size);
}

// Helper: call allocator vtable slot 1 (allocate_aligned)
static inline void* allocator_allocate_aligned(size_t size) {
    auto* alloc = native::gameData<Allocator*>(0x1233E1A8);
    using AllocAlignedFn = void*(__fastcall*)(Allocator*, size_t);
    return reinterpret_cast<AllocAlignedFn>(alloc->vtable->slot1)(alloc, size);
}

// Helper: call allocator vtable slot 0 (deallocate)
static inline void allocator_deallocate(void* ptr) {
    auto* alloc = native::gameData<Allocator*>(0x1233E1B0);
    using DeallocFn = void(__fastcall*)(Allocator*, void*);
    reinterpret_cast<DeallocFn>(alloc->vtable->slot0)(alloc, ptr);
}

// Helper: increment refcount (lock inc dword ptr [ptr+8])
static inline void refcount_inc(void* ptr) {
    if (ptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ptr) + 8));
    }
}

// Helper: copy element with refcount increments
static inline void copy_element(Element* dst, const Element* src) {
    // Zero first 16 bytes
    *reinterpret_cast<uint64_t*>(dst) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(dst) + 8) = 0;
    
    refcount_inc(src->ptr1);
    dst->ptr0 = src->ptr0;
    dst->ptr1 = src->ptr1;
    dst->data10[0] = src->data10[0];
    dst->data10[1] = src->data10[1];
    dst->field20 = src->field20;
    
    *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(dst) + 0x28) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(dst) + 0x30) = 0;
    
    refcount_inc(src->ptr30);
    dst->ptr28 = src->ptr28;
    dst->ptr30 = src->ptr30;
    
    *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(dst) + 0x38) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(dst) + 0x40) = 0;
    
    refcount_inc(src->ptr40);
    dst->ptr38 = src->ptr38;
    dst->ptr40 = src->ptr40;
    
    *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(dst) + 0x48) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(dst) + 0x50) = 0;
    
    refcount_inc(src->ptr50);
    dst->ptr48 = src->ptr48;
    dst->ptr50 = src->ptr50;
    dst->ptr58 = src->ptr58;
}

uintptr_t sub_678d690(VectorBase* vec, const Element* elem) {
    // 0x678d690..0x678d6da: basic block 0
    uint8_t guard = 0;
    Element* end = reinterpret_cast<Element*>(vec->end);
    Element* capacity = reinterpret_cast<Element*>(vec->capacity);
    
    // Call allocator vtable slot 2 with size 0x4A (74)
    guard = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(allocator_allocate(0x4A)));
    
    if (end != capacity) {
        // 0x678d6da..0x678d783: fast path - space available
        // Zero out the new element slot (16 bytes at end)
        *reinterpret_cast<uint64_t*>(end) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(end) + 8) = 0;
        
        // Inc refcount of elem->ptr1 if non-null
        refcount_inc(elem->ptr1);
        
        // Copy element fields
        end->ptr0 = elem->ptr0;
        end->ptr1 = elem->ptr1;
        end->data10[0] = elem->data10[0];
        end->data10[1] = elem->data10[1];
        end->field20 = elem->field20;
        
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(end) + 0x28) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(end) + 0x30) = 0;
        
        refcount_inc(elem->ptr30);
        end->ptr28 = elem->ptr28;
        end->ptr30 = elem->ptr30;
        
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(end) + 0x38) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(end) + 0x40) = 0;
        
        refcount_inc(elem->ptr40);
        end->ptr38 = elem->ptr38;
        end->ptr40 = elem->ptr40;
        
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(end) + 0x48) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(end) + 0x50) = 0;
        
        refcount_inc(elem->ptr50);
        end->ptr48 = elem->ptr48;
        end->ptr50 = elem->ptr50;
        end->ptr58 = elem->ptr58;
        
        vec->end = reinterpret_cast<void*>(reinterpret_cast<char*>(end) + 0x60);
    } else {
        // 0x678d788..: slow path - need to reallocate/grow
        ptrdiff_t old_size_bytes = reinterpret_cast<char*>(end) - reinterpret_cast<char*>(vec->begin);
        size_t old_count = static_cast<size_t>(old_size_bytes) / 0x60;
        
        // Compute new capacity count: grow by 1.5x (matching assembly logic)
        // Assembly: r12 = old_size_bytes, rax = r12/32 = old_count*3
        // imul with 0xAAAAAAAAAAAAAAAB -> rdx = old_count
        // r15 = old_count/2 + old_count = 1.5*old_count
        size_t new_count = old_count + old_count / 2;
        if (new_count < old_count + 1) new_count = old_count + 1;
        constexpr size_t MAX_COUNT = 0x2AAAAAAAAAAAAABull / 0x60;
        if (new_count > MAX_COUNT) new_count = MAX_COUNT;
        
        void* new_buffer = nullptr;
        if (new_count == 0) {
            new_buffer = nullptr;
        } else {
            size_t new_size_bytes = new_count * 0x60;
            
            if (new_count >= 0x2B) {  // 43 elements
                size_t aligned_size = (new_size_bytes + 0x27) & ~0x1Fu;
                void* raw_ptr = allocator_allocate_aligned(aligned_size);
                if (raw_ptr) {
                    // Align up: add 0x27, align down to 32 bytes
                    new_buffer = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(raw_ptr) + 0x27) & ~0x1Fu);
                    // Store original pointer at aligned_ptr - 8
                    *reinterpret_cast<void**>(reinterpret_cast<char*>(new_buffer) - 8) = raw_ptr;
                }
            } else {
                new_buffer = allocator_allocate_aligned(new_size_bytes);
                if (!new_buffer) {
                    new_buffer = sub_9bc830(new_size_bytes);
                }
            }
            
            if (!new_buffer) {
                sub_9bc830(new_size_bytes);
                sub_75740();
                using CrashFn = void(*)();
                reinterpret_cast<CrashFn>(native::gameData<void*>(0xF9A8C78))();
                __debugbreak();
            }
            
            // Zero 16 bytes at new_buffer + old_size_bytes
            *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(new_buffer) + old_size_bytes) = 0;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(new_buffer) + old_size_bytes + 8) = 0;
            
            // Copy old elements to new buffer
            Element* src = reinterpret_cast<Element*>(vec->begin);
            Element* dst = reinterpret_cast<Element*>(new_buffer);
            Element* src_end = reinterpret_cast<Element*>(vec->end);
            
            while (src != src_end) {
                copy_element(dst, src);
                src = reinterpret_cast<Element*>(reinterpret_cast<char*>(src) + 0x60);
                dst = reinterpret_cast<Element*>(reinterpret_cast<char*>(dst) + 0x60);
            }
            
            // Copy new element (elem) at the insertion point (old end position)
            dst = reinterpret_cast<Element*>(reinterpret_cast<char*>(new_buffer) + old_size_bytes);
            copy_element(dst, elem);
            dst = reinterpret_cast<Element*>(reinterpret_cast<char*>(dst) + 0x60);
            
            // Copy remaining elements after insertion point (if any)
            Element* remaining_src = reinterpret_cast<Element*>(reinterpret_cast<char*>(vec->begin) + old_size_bytes);
            Element* remaining_end = reinterpret_cast<Element*>(vec->end);
            Element* remaining_dst = reinterpret_cast<Element*>(reinterpret_cast<char*>(new_buffer) + old_size_bytes + 0x60);
            
            while (remaining_src != remaining_end) {
                copy_element(remaining_dst, remaining_src);
                remaining_src = reinterpret_cast<Element*>(reinterpret_cast<char*>(remaining_src) + 0x60);
                remaining_dst = reinterpret_cast<Element*>(reinterpret_cast<char*>(remaining_dst) + 0x60);
            }
        }
        
        // Cleanup old buffer
        if (vec->begin) {
            Element* destroy_src = reinterpret_cast<Element*>(vec->begin);
            Element* destroy_end = reinterpret_cast<Element*>(vec->end);
            while (destroy_src != destroy_end) {
                sub_673cef0(destroy_src);
                destroy_src = reinterpret_cast<Element*>(reinterpret_cast<char*>(destroy_src) + 0x60);
            }
            
            ptrdiff_t capacity_bytes = reinterpret_cast<char*>(vec->capacity) - reinterpret_cast<char*>(vec->begin);
            void* dealloc_ptr = vec->begin;
            
            if (capacity_bytes >= 0x1000) {
                void* header_ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(vec->begin) - 8);
                ptrdiff_t header_size = reinterpret_cast<char*>(vec->begin) - reinterpret_cast<char*>(header_ptr);
                if (header_size >= 0x20) {
                    capacity_bytes += 0x27;
                    dealloc_ptr = header_ptr;
                }
            }
            
            sub_e935700(dealloc_ptr);
        }
        
        // Update vector pointers
        vec->begin = new_buffer;
        vec->capacity = reinterpret_cast<void*>(reinterpret_cast<char*>(new_buffer) + new_count * 0x60);
        vec->end = reinterpret_cast<void*>(reinterpret_cast<char*>(new_buffer) + (old_count + 1) * 0x60);
    }
    
    // Epilog: call allocator slot 2 with guard value
    auto* alloc = native::gameData<Allocator*>(0x1233E1B0);
    using AllocFn = void*(__fastcall*)(Allocator*, size_t);
    void* result = reinterpret_cast<AllocFn>(alloc->vtable->slot2)(alloc, guard);
    
    return reinterpret_cast<uintptr_t>(result);
}

} // namespace native::helpers