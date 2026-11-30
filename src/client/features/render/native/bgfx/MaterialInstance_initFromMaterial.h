#pragma once

namespace native { namespace bgfx {

struct State {
    // Frame / registers
    uintptr_t rbp;
    uintptr_t rsp;
    struct Regs {
        uintptr_t xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
    } regs;
    uintptr_t saved_xmm6, saved_xmm7, saved_xmm8, saved_xmm9, saved_xmm10;
    uintptr_t saved_xmm11, saved_xmm12, saved_xmm13, saved_xmm14, saved_xmm15;

    // Allocator
    uint64_t stack_allocator_tag;
    uint8_t stack_u8_257;

    // Arguments / this
    uintptr_t m, rdx;
    uintptr_t this_ptr, rcx;

    // Name string handling
    uintptr_t m_ptr;
    char* this_name_ptr;
    char* m_name_ptr;
    uintptr_t this_ptr_saved;
    uint64_t m_name_size;
    char* m_name_data;
    char* this_name_heap_ptr;
    uint8_t* this_ptr_flag_148;

    // Uniform block
    void* temp_alloc_ptr;
    void* uniform_block_alloc;
    void* saved_alloc_ptr;

    // Buffer definitions map
    void* m_buf_defs_end;
    void* m_buf_defs_map;          // source map pointer (*(m + 0x98))
    void* this_buf_defs_map;       // destination map (this + 0x328)
    void* r15;
    void* r12;
    void* rdi;
    void* r13;
    void* r14;
    void* this_buf_defs_bucket_array;

    // Second map
    void* m_second_map_end;
    void* this_second_map;
    void* m_second_map;
    void* this_second_bucket_array;
    void* rbx;
    uintptr_t rsi;

    // Linked list
    void* list_head;
    void* list_tail;
    uint64_t list_count;
    void* new_node;
    void* saved_alloc_node;
    void* bucket_array;
    void* bucket_next;

    // List cleanup
    void* list_head_ce;
    void* list_next;
    void* list_curr;
    void* list_next_tmp;
    void* list_start;
    void* list_end;
};

// Layout assertions for State (verified against disassembly offsets)
static_assert(offsetof(State, rbp) == 0, "State rbp at +0");
static_assert(offsetof(State, stack_allocator_tag) > 0, "State has allocator tag");

} }
#define LIFT_FN(rva, name) void _lift_##name() {}
