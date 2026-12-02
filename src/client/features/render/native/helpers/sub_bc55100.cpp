// LIFT 0xbc55100 size 0x58e 1.26.62.01 sub_bc55100
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc55100.h"
#include "client/features/render/native/helpers/sub_5698290.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"


namespace native::helpers {

LIFT_FN(sub_bc55100, "sub_bc55100", 0xbc55100, sub_bc55100, nullptr);

// Verbatim call instructions from the disassembly of [0xbc55100, 0xbc5568e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc55176  call qword ptr [0xF99FFA0]
0xbc55188  call 0x9BC830
0xbc551a7  call qword ptr [0xF99FFA0]
0xbc551db  call 0xEEC6DE0
0xbc55215  call 0xE935700
0xbc552b4  call 0xEEC70E0
0xbc55336  call 0x5698290
0xbc553f0  call qword ptr [0xF99FFA0]
0xbc55422  call qword ptr [0xF99FFA0]
0xbc55435  call 0x9BC830
0xbc55473  call 0xEEC6DE0
0xbc55493  call 0xEEC6DE0
0xbc554cb  call 0xE935700
0xbc554fd  call 0x9BC830
0xbc5550b  call 0x9BC830
0xbc55535  call 0xEEC6D80
0xbc5553b  call 0x75740
0xbc55554  call qword ptr [0xF9A8C78]
0xbc5555b  call 0x75740
0xbc55568  call 0xE938CB0
0xbc55588  call 0x79580
0xbc55674  call 0x73150
0xbc55680  call 0xE938D70
#endif

// Forward declarations for boundary callees
extern "C" void* sub_9bc830(std::uint64_t size);
extern "C" void sub_eec70e0(double* result, uint32_t index);
extern "C" void sub_75740();
extern "C" void sub_e938cb0(uint32_t* counter);
extern "C" void sub_79580(void* string_builder, const char* str);
extern "C" void sub_73150(void* string_builder);
extern "C" void sub_e938d70(uint32_t* counter);

// Function pointer type for allocator vtable slot 1 (allocate)
using AllocFn = void* (*)(void* allocator, std::uint64_t size);
// Function pointer type for terminate handler
using TerminateFn = void (*)();

// Game data accessors for global pointers
inline void* allocator_instance() {
    return native::gameData<void*>(0x1233E1A8);
}
inline uint32_t& frame_counter() {
    return native::gameData<uint32_t>(0x12ADF740);
}
inline uint32_t& thread_local_index() {
    return native::gameData<uint32_t>(0x128767C8);
}
inline double& hash_constant() {
    return native::gameData<double>(0xEEC8068);
}
inline uint64_t& hash_seed() {
    return native::gameData<uint64_t>(0x12ADF738);
}
inline void* exception_vtable() {
    return reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
}
inline void* terminate_handler() {
    return reinterpret_cast<void*>(native::imageBase() + 0xFB3B080);
}
inline const char* color0_string() {
    return reinterpret_cast<const char*>(native::imageBase() + 0xF7E41CA);
}
inline TerminateFn terminate_handler_fn() {
    return native::gameData<TerminateFn>(0xF9A8C78);
}

// Helper to call allocator vtable slot 1 (allocate) via the guarded indirect call
inline void* call_allocator_allocate(void* allocator, std::uint64_t size) {
    void* vtable = *reinterpret_cast<void**>(allocator);
    AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
    return alloc_fn(allocator, size);
}

// Static assertions for layout verification
static_assert(offsetof(sub_bc55100_rcx, data_ptr) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_bc55100_rcx, size_ptr) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_bc55100_rcx, capacity) == 0x10, "rcx+0x10");

uintptr_t sub_bc55100(void* vector, const char* name, uint8_t flags, uint16_t divisor) {
    // Declare ALL variables at function scope to avoid C++ goto initialization errors
    sub_bc55100_rcx& vec = *reinterpret_cast<sub_bc55100_rcx*>(vector);
    void* saved_vector = nullptr;
    std::uint64_t alloc_size = 0;
    void* rsi = nullptr;
    void* r14_ptr = nullptr;
    std::uint64_t stack_0x30 = 0;
    std::uint64_t stack_0x38 = 0;
    std::uintptr_t r13_val = 0;
    std::uint64_t rcx_val2 = 0;
    std::uint64_t rdi_val = 0;
    std::uint64_t saved_rax = 0;
    uint32_t r12d = 0;
    uint32_t rbx_val = 0;
    uint64_t rax_global = 0;
    uint32_t r14d = 0;
    uint16_t si = 0;
    uint32_t eax_hash = 0;
    uint64_t rcx_hash = 0x100000001B3;
    uint64_t rdx_hash3 = 0xCBF29CE484222325;
    void* rsi_str = nullptr;
    uint64_t r8_val = 0;
    uint32_t r8d = 0;
    // Block 0-11 variables
    sub_bc55100_rcx* vec_ref = nullptr;
    void* old_data = nullptr;
    void* old_size = nullptr;
    std::uint64_t old_count = 0;
    void* current_data = nullptr;
    std::uint64_t capacity_diff = 0;
    void* header = nullptr;
    void* adjusted_ptr = nullptr;
    std::uint64_t block_size = 0;
    void* free_ptr = nullptr;
    std::uint64_t new_capacity = 0;
    // Block 12+ variables
    uint32_t saved_rcx = 0;
    double xmm6_val = 0.0;
    double xmm7_val = 0.0;
    uint32_t r15d = 0;
    uint32_t counter_val = 0;
    uint32_t tls_index = 0;
    void* teb = nullptr;
    void* tls_array = nullptr;
    uint32_t* tls_counter = nullptr;
    // Block 17+ variables
    double xmm0 = 0.0;
    int32_t ecx = 0;
    uint32_t eax = 0;
    double xmm1 = 0.0;
    // Block 20+ variables
    uint16_t ax = 0;
    uint32_t edx = 0;
    uint32_t dividend = 0;
    uint16_t quotient = 0;
    uint16_t ax2 = 0;
    uint16_t quotient2 = 0;
    uint64_t rax_val = 0;
    uint16_t stack_si = 0;
    uint16_t stack_r14w = 0;
    uint32_t stack_0x1a = 0;
    uint16_t stack_0x415 = 0;
    uint32_t stack_0 = 0;
    uint8_t stack_0_2 = 0;
    void* rdx_val = nullptr;
    void* rcx_val = nullptr;
    void* r8_ptr = nullptr;
    // Block 21+ variables
    std::uint64_t rax_div = 0;
    const std::uint64_t MAX_SIZE = 0x7FFFFFFFFFFFFFF;
    std::uint64_t rdx_val2 = 0;
    std::uint64_t rax_sum = 0;
    std::uint64_t new_count = 0;
    std::uint64_t alloc_bytes = 0;
    // Block 30+ variables
    void* old_data2 = nullptr;
    std::uint64_t copy_len1 = 0;
    std::uint64_t copy_len2 = 0;
    void* dest = nullptr;
    void* src = nullptr;
    void* old_data3 = nullptr;
    std::uint64_t copy_len3 = 0;
    void* r14_ptr2 = nullptr;
    std::uint64_t copy_len4 = 0;
    void* dest2 = nullptr;
    void* src2 = nullptr;
    // Block 34+ variables
    std::uint64_t cap_diff2 = 0;
    void* header2 = nullptr;
    void* adjusted_ptr2 = nullptr;
    std::uint64_t block_size2 = 0;
    void* free_ptr2 = nullptr;
    std::uint64_t new_size = 0;
    uint64_t new_cap = 0;
    // Block 42 exception
    double xmm0_zero = 0.0;
    void* exception_ptr = nullptr;
    void* handler = nullptr;
    void* exception_obj = nullptr;
    // Block 47+ variables
    void* string_builder = nullptr;
    uint64_t rbp_10 = 0;
    // Block 54 loop
    uint8_t byte0 = 0, byte1 = 0, byte2 = 0, byte3 = 0, byte4 = 0, byte5 = 0, byte6 = 0, byte7 = 0;
    void* sb_ptr = nullptr;

    // 0xbc55100..0xbc55159: basic block 0
    // prologue, save registers, initialize vector
    vec.data_ptr = nullptr;
    vec.size_ptr = nullptr;
    vec.capacity = 0;

    if (flags == 0) {
        goto L_0xbc55231;
    }

    // 0xbc55159..0xbc55165: basic block 1
    alloc_size = static_cast<std::uint64_t>(flags) << 5; // *32
    saved_vector = vector;

    if ((int8_t)flags >= 0) {
        goto L_0xbc55165;
    }

    // 0xbc55192..0xbc551ba: basic block 4 (negative flags path)
    alloc_size += 0x27;
    {
        void* alloc = allocator_instance();
        rsi = call_allocator_allocate(alloc, alloc_size);
        if (rsi == nullptr) {
            goto L_0xbc55508;
        }
        goto L_0xbc551ba;
    }

L_0xbc55165:
    // 0xbc55165..0xbc55185: basic block 2 (positive flags, fast path)
    {
        void* alloc = allocator_instance();
        rsi = call_allocator_allocate(alloc, alloc_size);
        if (rsi != nullptr) {
            goto L_0xbc551c9;
        }
    }

    // 0xbc55185..0xbc55192: basic block 3 (allocation failed, try fallback)
    {
        rsi = sub_9bc830(alloc_size);
        goto L_0xbc551c9;
    }

L_0xbc551ba:
    // 0xbc551ba..0xbc551c9: basic block 5 (alignment fixup)
    {
        void* original = rsi;
        rsi = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rsi) + 0x27) & ~0x1F);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) - 8) = original;
    }

L_0xbc551c9:
    // 0xbc551c9..0xbc551e9: basic block 6 (copy existing data to new buffer)
    vec_ref = reinterpret_cast<sub_bc55100_rcx*>(saved_vector);
    old_data = vec_ref->data_ptr;
    old_size = vec_ref->size_ptr;
    old_count = reinterpret_cast<std::uintptr_t>(old_size) - reinterpret_cast<std::uintptr_t>(old_data);
    sub_eec6de0(rsi, old_data, old_count);

    current_data = vec_ref->data_ptr;
    if (current_data == nullptr) {
        goto L_0xbc5521a;
    }

    // 0xbc551e9..0xbc551f9: basic block 7 (check if reallocation needed)
    capacity_diff = vec_ref->capacity - reinterpret_cast<std::uintptr_t>(current_data);
    if (capacity_diff < 0x1000) {
        goto L_0xbc55215;
    }

    // 0xbc551f9..0xbc5520e: basic block 8 (large buffer, free old)
    header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(current_data) - 8);
    adjusted_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_data) - 8);
    block_size = reinterpret_cast<std::uintptr_t>(adjusted_ptr) - reinterpret_cast<std::uintptr_t>(header);
    if (block_size >= 0x20) {
        goto L_0xbc55541;
    }
    capacity_diff += 0x27;
    free_ptr = header;

    // 0xbc5520e..0xbc55215: basic block 9
    // fallthrough to free

L_0xbc55215:
    // 0xbc55215..0xbc5521a: basic block 10 (free old buffer)
    sub_e935700(free_ptr);

L_0xbc5521a:
    // 0xbc5521a..0xbc55231: basic block 11 (update vector pointers)
    vec_ref->data_ptr = rsi;
    vec_ref->size_ptr = rsi;
    new_capacity = reinterpret_cast<std::uintptr_t>(rsi) + (static_cast<std::uint64_t>(flags) << 5);
    vec_ref->capacity = new_capacity;

L_0xbc55231:
    // 0xbc55231..0xbc5525a: basic block 12 (check frame counter)
    saved_rcx = reinterpret_cast<std::uintptr_t>(vector);
    counter_val = frame_counter();
    tls_index = thread_local_index();
    teb = reinterpret_cast<void*>(__readgsqword(0x58));
    tls_array = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(teb) + tls_index * 8);
    tls_counter = reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(tls_array) + 4);
    if (counter_val > *tls_counter) {
        goto L_0xbc55561;
    }

L_0xbc5525a:
    // 0xbc5525a..0xbc5526f: basic block 13 (init loop constants)
    xmm6_val = hash_constant();
    xmm7_val = 0.0;
    r15d = 0;
    if (r15d >= saved_rcx) {
        goto L_0xbc5526f;
    }

L_0xbc552aa:
    // 0xbc552aa..0xbc552c3: basic block 17 (loop increment and hash computation)
    r15d++;
    xmm0 = xmm6_val;
    sub_eec70e0(&xmm0, r15d);
    if (xmm7_val > xmm0) {
        goto L_0xbc55516;
    }
    ecx = static_cast<int32_t>(xmm0);
    eax = static_cast<uint16_t>(ecx);
    xmm1 = static_cast<double>(eax);
    if (xmm0 != xmm1 || std::fpclassify(xmm0) == FP_NAN) {
        goto L_0xbc55516;
    }

    // 0xbc552e1..0xbc55363: basic block 20 (compute hash parameters)
    ax = divisor;
    si = ax;
    edx = 0;
    dividend = eax;
    quotient = static_cast<uint16_t>(dividend / divisor);
    si = quotient;

    ax2 = *reinterpret_cast<uint16_t*>(reinterpret_cast<std::uintptr_t>(&vector) + 0xa0);
    edx = 0;
    dividend = ax2;
    quotient2 = static_cast<uint16_t>(dividend / divisor);
    r14d = quotient2;

    rax_val = 0x300000001;
    stack_si = si;
    stack_r14w = static_cast<uint16_t>(r14d);
    stack_0x1a = 0x1A;
    stack_0x415 = 0x415;
    stack_0 = 0;
    stack_0_2 = 0;

    rdx_val = const_cast<char*>(name);
    rcx_val = const_cast<char*>(name);
    r8_ptr = &stack_si;

    // call sub_5698290(rcx, rdx) - takes 2 args per header
    rbx_val = static_cast<uint32_t>(sub_5698290(rcx_val, rdx_val));

    rax_global = hash_seed();
    r14d <<= 16;
    r12d = static_cast<uint16_t>(si);
    r12d |= r14d;

    vec_ref = reinterpret_cast<sub_bc55100_rcx*>(saved_vector);
    rsi = vec_ref->size_ptr;
    if (rsi != reinterpret_cast<void*>(vec_ref->capacity)) {
        goto L_0xbc55290;
    }

L_0xbc55290:
    // 0xbc55290..0xbc552aa: basic block 16 (write element, advance size_ptr)
    *reinterpret_cast<uint32_t*>(rsi) = r12d;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 8) = rax_global;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x10) = rbx_val;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x1a) = 0;
    vec_ref->size_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x20);
    if (r15d >= saved_rcx) {
        goto L_0xbc5526f;
    }
    goto L_0xbc552aa;

L_0xbc55363:
    // 0xbc55363..0xbc553af: basic block 21 (compute growth size)
    saved_rax = rax_global;
    vec_ref = reinterpret_cast<sub_bc55100_rcx*>(saved_vector);
    r13_val = reinterpret_cast<std::uintptr_t>(rsi) - reinterpret_cast<std::uintptr_t>(vec_ref->data_ptr);
    rcx_val2 = r13_val >> 5;
    rdi_val = rcx_val2 + 1;
    rax_div = rcx_val2 >> 1;
    rdx_val2 = MAX_SIZE - rax_div;
    rax_sum = rax_div + rcx_val2;
    if (rax_sum <= rdi_val) {
        rax_sum = rdi_val;
    }
    if (rcx_val2 > rdx_val2) {
        rax_sum = MAX_SIZE;
    }
    new_count = rax_sum;
    if ((new_count >> 0x3B) != 0) {
        goto L_0xbc5553b;
    }
    alloc_bytes = new_count << 5;
    stack_0x30 = alloc_bytes;
    if (new_count == 0) {
        goto L_0xbc5543b;
    }
    if (new_count < 0x80) {
        goto L_0xbc55414;
    }
    if (new_count == MAX_SIZE) {
        goto L_0xbc5555b;
    }
    alloc_bytes += 0x27;
    stack_0x38 = alloc_bytes;
    {
        void* alloc = allocator_instance();
        r14_ptr = call_allocator_allocate(alloc, alloc_bytes);
        if (r14_ptr == nullptr) {
            goto L_0xbc554f9;
        }
        goto L_0xbc55403;
    }

L_0xbc55403:
    // 0xbc55403..0xbc55414: basic block 26 (alignment fixup for large alloc)
    {
        void* original = r14_ptr;
        r14_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14_ptr) + 0x27) & ~0x1F);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14_ptr) - 8) = original;
        goto L_0xbc5543e;
    }

L_0xbc55414:
    // 0xbc55414..0xbc55431: basic block 27 (small alloc path)
    {
        void* alloc = allocator_instance();
        void* result = call_allocator_allocate(alloc, alloc_bytes);
        if (result != nullptr) {
            r14_ptr = result;
            goto L_0xbc5543e;
        }
    }

L_0xbc55431:
    // 0xbc55431..0xbc5543b: basic block 28 (fallback alloc)
    sub_9bc830(alloc_bytes);

L_0xbc5543b:
    // 0xbc5543b..0xbc5543e: basic block 29 (zero allocation)
    r14_ptr = nullptr;

L_0xbc5543e:
    // 0xbc5543e..0xbc55460: basic block 30 (write new element)
    *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(r14_ptr) + r13_val) = r12d;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uintptr_t>(r14_ptr) + r13_val + 8) = saved_rax;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uintptr_t>(r14_ptr) + r13_val + 0x10) = rbx_val;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(r14_ptr) + r13_val + 0x1a) = 0;

    vec_ref = reinterpret_cast<sub_bc55100_rcx*>(saved_vector);
    if (rsi == vec_ref->size_ptr) {
        goto L_0xbc55487;
    }

L_0xbc55460:
    // 0xbc55460..0xbc55487: basic block 31 (copy old data to new buffer, first part)
    r13_val += reinterpret_cast<std::uintptr_t>(r14_ptr) + 0x20;
    old_data2 = vec_ref->data_ptr;
    copy_len1 = reinterpret_cast<std::uintptr_t>(rsi) - reinterpret_cast<std::uintptr_t>(old_data2);
    sub_eec6de0(r14_ptr, old_data2, copy_len1);
    copy_len2 = vec_ref->capacity - reinterpret_cast<std::uintptr_t>(rsi);
    dest = reinterpret_cast<void*>(r13_val);
    src = rsi;
    goto L_0xbc55493;

L_0xbc55487:
    // 0xbc55487..0xbc55493: basic block 32 (copy old data, second part only)
    old_data3 = vec_ref->data_ptr;
    copy_len3 = reinterpret_cast<std::uintptr_t>(rsi) - reinterpret_cast<std::uintptr_t>(old_data3);
    r14_ptr2 = r14_ptr;
    copy_len4 = copy_len3;
    dest2 = r14_ptr2;
    src2 = rsi;

L_0xbc55493:
    // 0xbc55493..0xbc554a3: basic block 33 (copy remaining)
    sub_eec6de0(dest2, src2, copy_len4);
    vec_ref = reinterpret_cast<sub_bc55100_rcx*>(saved_vector);
    vec_ref->data_ptr = r14_ptr;
    current_data = vec_ref->data_ptr;
    if (current_data == nullptr) {
        goto L_0xbc554d0;
    }

    // 0xbc554a3..0xbc554b3: basic block 34 (check if need to free old)
    cap_diff2 = vec_ref->capacity - reinterpret_cast<std::uintptr_t>(current_data);
    if (cap_diff2 < 0x1000) {
        goto L_0xbc554cb;
    }

    // 0xbc554b3..0xbc554c4: basic block 35 (large old buffer)
    header2 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(current_data) - 8);
    adjusted_ptr2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current_data) - 8);
    block_size2 = reinterpret_cast<std::uintptr_t>(adjusted_ptr2) - reinterpret_cast<std::uintptr_t>(header2);
    if (block_size2 >= 0x20) {
        goto L_0xbc55541;
    }
    cap_diff2 += 0x27;
    free_ptr2 = header2;

L_0xbc554c4:
    // 0xbc554c4..0xbc554cb: basic block 36
    // fallthrough

L_0xbc554cb:
    // 0xbc554cb..0xbc554d0: basic block 37 (free old buffer)
    sub_e935700(free_ptr2);

L_0xbc554d0:
    // 0xbc554d0..0xbc554f4: basic block 38 (update vector to new buffer)
    vec_ref->data_ptr = r14_ptr;
    new_size = (rdi_val << 5) + reinterpret_cast<std::uintptr_t>(r14_ptr);
    vec_ref->size_ptr = reinterpret_cast<void*>(new_size);
    new_cap = stack_0x30 + reinterpret_cast<std::uintptr_t>(r14_ptr);
    vec_ref->capacity = new_cap;
    if (r15d < saved_rcx) {
        goto L_0xbc552aa;
    }
    goto L_0xbc5526f;

L_0xbc554f4:
    // 0xbc554f4..0xbc554f9: basic block 39
    goto L_0xbc5526f;

L_0xbc554f9:
    // 0xbc554f9..0xbc55508: basic block 40 (fallback alloc failed)
    sub_9bc830(stack_0x38);
    goto L_0xbc55403;

L_0xbc55508:
    // 0xbc55508..0xbc55516: basic block 41 (negative flags alloc failed)
    sub_9bc830(alloc_size);
    goto L_0xbc551ba;

L_0xbc55516:
    // 0xbc55516..0xbc5553b: basic block 42 (exception path)
    xmm0_zero = 0.0;
    exception_ptr = exception_vtable();
    handler = terminate_handler();
    exception_obj = &xmm0_zero;
    sub_eec6d80(exception_obj, reinterpret_cast<std::uintptr_t>(handler), 0, 0);

L_0xbc5553b:
    // 0xbc5553b..0xbc55541: basic block 43
    sub_75740();

L_0xbc55541:
    // 0xbc55541..0xbc5555b: basic block 44 (invalid free, terminate)
    *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uintptr_t>(&vector) + 0x20) = 0;
    terminate_handler_fn()();

L_0xbc5555b:
    // 0xbc5555b..0xbc55561: basic block 45
    sub_75740();

L_0xbc55561:
    // 0xbc55561..0xbc5557a: basic block 46 (frame counter sync)
    sub_e938cb0(&frame_counter());
    if (frame_counter() != 0xFFFFFFFF) {
        goto L_0xbc5525a;
    }

L_0xbc5557a:
    // 0xbc5557a..0xbc55599: basic block 47 (hash string "Color0")
    string_builder = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&vector) - 0x28);
    sub_79580(string_builder, color0_string());
    r8_val = *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uintptr_t>(&vector) - 0x18);
    rbp_10 = *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uintptr_t>(&vector) - 0x10);
    if (rbp_10 < 0x10) {
        goto L_0xbc5559d;
    }
    rsi_str = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&vector) - 0x28);
    goto L_0xbc555a2;

L_0xbc5559d:
    // 0xbc5559d..0xbc555a2: basic block 49
    if (r8_val == 0) {
        goto L_0xbc555c7;
    }

L_0xbc555a2:
    // 0xbc555a2..0xbc555b8: basic block 50
    eax_hash = static_cast<uint32_t>(r8_val) & 7;
    if (r8_val >= 8) {
        goto L_0xbc555d6;
    }

L_0xbc555b8:
    // 0xbc555b8..0xbc555c7: basic block 51
    rdx_hash3 = 0xCBF29CE484222325;
    goto L_0xbc55652;

L_0xbc555c7:
    // 0xbc555c7..0xbc555d6: basic block 52
    rdx_hash3 = 0xCBF29CE484222325;
    goto L_0xbc55669;

L_0xbc555d6:
    // 0xbc555d6..0xbc555e4: basic block 53
    r8_val &= ~0x7;
    rdx_hash3 = 0xCBF29CE484222325;

L_0xbc555e4:
    // 0xbc555e4..0xbc5564d: basic block 54 (FNV-1a hash 8 bytes at a time)
    while (r8_val != 0) {
        byte0 = *reinterpret_cast<uint8_t*>(rsi_str);
        rdx_hash3 = rdx_hash3 * rcx_hash ^ byte0;
        byte1 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 1);
        rdx_hash3 = rdx_hash3 * rcx_hash ^ byte1;
        byte2 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 2);
        rdx_hash3 = rdx_hash3 * rcx_hash ^ byte2;
        byte3 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 3);
        rdx_hash3 = rdx_hash3 * rcx_hash ^ byte3;
        byte4 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 4);
        rdx_hash3 = rdx_hash3 * rcx_hash ^ byte4;
        byte5 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 5);
        rdx_hash3 = rdx_hash3 * rcx_hash ^ byte5;
        byte6 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 6);
        rdx_hash3 = rdx_hash3 * rcx_hash ^ byte6;
        byte7 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 7);
        rdx_hash3 = rdx_hash3 * rcx_hash ^ byte7;
        rsi_str = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 8);
        r8_val -= 8;
    }
    if (rcx_hash == 0) {
        goto L_0xbc55669;
    }

L_0xbc55652:
    // 0xbc55652..0xbc55655: basic block 56
    r8d = 0;

L_0xbc55655:
    // 0xbc55655..0xbc55669: basic block 57 (FNV-1a hash remaining bytes)
    while (r8d < eax_hash) {
        uint8_t byte = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + r8d);
        rdx_hash3 = rdx_hash3 * rcx_hash ^ byte;
        r8d++;
    }

L_0xbc55669:
    // 0xbc55669..0xbc5568e: basic block 58 (store hash, cleanup, loop)
    hash_seed() = rdx_hash3;
    sb_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&vector) - 0x28);
    sub_73150(sb_ptr);
    sub_e938d70(&frame_counter());
    goto L_0xbc5525a;

L_0xbc5526f:
    // 0xbc5526f..0xbc5528e: basic block 14 (return)
    return reinterpret_cast<std::uintptr_t>(saved_vector);
}

} // namespace native::helpers