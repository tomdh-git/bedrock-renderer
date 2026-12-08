// LIFT 0xbc55100 size 0x58e 1.26.62.01 sub_bc55100
#include <cstring>
#include <intrin.h>
#include <cmath>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc55100.h"
#include "client/features/render/native/helpers/sub_5698290.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"


namespace native::helpers {

LIFT_FN(sub_bc55100, "sub_bc55100", 0xbc55100, sub_bc55100, nullptr);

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

extern "C" void* sub_9bc830(std::uint64_t size);
extern "C" void sub_e935700(void* ptr, std::uint64_t size);
extern "C" void sub_eec70e0(double* result, std::uint32_t index);
extern "C" void sub_75740();
extern "C" void sub_e938cb0(std::uint32_t* counter);
extern "C" void sub_79580(void* string_builder, const char* str);
extern "C" void sub_73150(void* string_builder);
extern "C" void sub_e938d70(std::uint32_t* counter);

using TerminateFn = void (*)();

inline void* allocator_instance() { return native::gameData<void*>(0x1233E1A8); }
inline std::uint32_t& frame_counter_ref() { return native::gameData<std::uint32_t>(0x12ADF740); }
inline std::uint32_t& thread_local_index_ref() { return native::gameData<std::uint32_t>(0x128767C8); }
inline double& hash_constant_ref() { return native::gameData<double>(0xEEC8068); }
inline std::uint64_t& hash_seed_ref() { return native::gameData<std::uint64_t>(0x12ADF738); }
inline void* exception_vtable_ptr() { return reinterpret_cast<void*>(native::imageBase() + 0xF08E738); }
inline void* terminate_handler_ptr() { return reinterpret_cast<void*>(native::imageBase() + 0xFB3B080); }
inline const char* color0_string_ptr() { return reinterpret_cast<const char*>(native::imageBase() + 0xF7E41CA); }
inline TerminateFn terminate_handler_fn() { return native::gameData<TerminateFn>(0xF9A8C78); }

inline void* call_allocator_allocate(void* allocator, std::uint64_t size) {
    void* vtable = *reinterpret_cast<void**>(allocator);
    void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
    return reinterpret_cast<void*(*)(void*, std::uint64_t)>(alloc_fn)(allocator, size);
}

static_assert(offsetof(sub_bc55100_rcx, data_ptr) == 0x0, "sub_bc55100 rcx+0x0");
static_assert(offsetof(sub_bc55100_rcx, size_ptr) == 0x8, "sub_bc55100 rcx+0x8");
static_assert(offsetof(sub_bc55100_rcx, capacity) == 0x10, "sub_bc55100 rcx+0x10");

uintptr_t sub_bc55100(void* vector, const char* name, uint8_t flags, uint16_t divisor, uint16_t hash_seed_hi) {
    sub_bc55100_rcx& vec = *reinterpret_cast<sub_bc55100_rcx*>(vector);
    void* saved_vector = vector;
    void* rsi = nullptr;
    void* r14_ptr = nullptr;
    uint32_t r14d = 0;
    void* header = nullptr;
    void* adjusted_ptr = nullptr;
    std::uint64_t block_size = 0;
    void* teb = nullptr;
    void* tls_array = nullptr;
    std::uint32_t* tls_counter = nullptr;
    std::uint32_t counter_val = 0;
    std::uint32_t tls_index = 0;
    std::uint64_t r13_val = 0;
    std::uint64_t rdi_val = 0;
    std::uint64_t saved_rax = 0;
    std::uint64_t stack_0x30 = 0;
    std::uint64_t stack_0x38 = 0;
    std::uint64_t alloc_size = 0;
    std::uint64_t alloc_bytes = 0;
    uint32_t r12d = 0;
    uint32_t r15d = 0;
    uint16_t si = 0;
    uint32_t saved_flags = 0;
    double xmm6_val = 0.0;
    double xmm7_val = 0.0;
    double xmm0 = 0.0;
    double xmm1 = 0.0;
    int32_t ecx = 0;
    uint32_t eax = 0;
    uint64_t rax_global = 0;
    void* rbx_ptr = nullptr;
    void* old_data = nullptr;
    void* dest2 = nullptr;
    void* src2 = nullptr;
    std::uint64_t copy_len4 = 0;
    uint64_t r8_val = 0;
    uint64_t rdx_hash3 = 0;
    void* rsi_str = nullptr;
    uint32_t eax_hash = 0;
    uint32_t r8d = 0;

    // 0xbc55100..0xbc55159
    vec.data_ptr = nullptr;
    vec.size_ptr = nullptr;
    vec.capacity = 0;

    if (flags == 0) goto L_0xbc55231;

    // 0xbc55159..0xbc55165
    alloc_size = static_cast<std::uint64_t>(flags) << 5;
    saved_vector = vector;

    if (static_cast<int8_t>(flags) >= 0) goto L_0xbc55165;

    // 0xbc55192..0xbc551ba
    alloc_size += 0x27;
    {
        void* alloc = call_allocator_allocate(allocator_instance(), alloc_size);
        if (alloc == nullptr) goto L_0xbc55508;
        rsi = alloc;
        goto L_0xbc551ba;
    }

L_0xbc55165:
    {
        void* alloc = call_allocator_allocate(allocator_instance(), alloc_size);
        if (alloc != nullptr) { rsi = alloc; goto L_0xbc551c9; }
    }
    {
        sub_9bc830(alloc_size);
        rsi = nullptr;
        goto L_0xbc551c9;
    }

L_0xbc551ba:
    {
        void* original = rsi;
        rsi = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rsi) + 0x27) & ~0x1FULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) - 8) = original;
    }

L_0xbc551c9:
    {
        old_data = vec.data_ptr;
        std::uint64_t count = reinterpret_cast<std::uintptr_t>(vec.size_ptr) - reinterpret_cast<std::uintptr_t>(old_data);
        native::sub_eec6de0(rsi, old_data, count);
        if (vec.data_ptr == nullptr) goto L_0xbc5521a;
        void* old_dp = vec.data_ptr;
        std::uint64_t cap_diff = vec.capacity - reinterpret_cast<std::uintptr_t>(old_dp);
        void* free_ptr = old_dp;
        if (cap_diff < 0x1000) goto L_0xbc55215;
        header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(old_dp) - 8);
        adjusted_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(vec.data_ptr) - 8);
        block_size = reinterpret_cast<std::uintptr_t>(adjusted_ptr) - reinterpret_cast<std::uintptr_t>(header);
        if (block_size >= 0x20) goto L_0xbc55541;
        cap_diff += 0x27;
        free_ptr = header;
L_0xbc55215:
        sub_e935700(free_ptr, cap_diff);
    }

L_0xbc5521a:
    vec.data_ptr = rsi;
    vec.size_ptr = rsi;
    vec.capacity = reinterpret_cast<std::uintptr_t>(rsi) + (static_cast<std::uint64_t>(flags) << 5);

L_0xbc55231:
    saved_flags = flags;
    counter_val = frame_counter_ref();
    tls_index = thread_local_index_ref();
    teb = reinterpret_cast<void*>(__readgsqword(0x58));
    tls_array = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(teb) + static_cast<std::uintptr_t>(tls_index) * 8);
    tls_counter = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tls_array) + 4);
    if (static_cast<std::int32_t>(counter_val) > static_cast<std::int32_t>(*tls_counter)) goto L_0xbc55561;

L_0xbc5525a:
    xmm6_val = hash_constant_ref();
    xmm7_val = 0.0;
    r15d = 0;
    if (r15d >= saved_flags) goto L_0xbc5526f;

L_0xbc552aa:
    r15d++;
    xmm0 = xmm6_val;
    sub_eec70e0(&xmm0, r15d);
    if (xmm7_val > xmm0) goto L_0xbc55516;
    ecx = static_cast<int32_t>(xmm0);
    eax = static_cast<uint16_t>(ecx);
    xmm1 = static_cast<double>(eax);
    if (xmm0 != xmm1 || std::isnan(xmm0)) goto L_0xbc55516;

    {
        uint16_t cx = static_cast<uint16_t>(ecx);
        si = static_cast<uint16_t>(divisor / cx);
        r14d = static_cast<uint32_t>(hash_seed_hi / cx);
        // local elem struct at rbp-0x28
        struct { uint32_t tag; uint32_t field1; uint16_t field2; uint32_t field3; uint8_t field4; } local;
        local.tag = static_cast<uint32_t>(si) | (static_cast<uint32_t>(static_cast<uint16_t>(r14d)) << 16);
        local.field1 = 0x1A;
        local.field2 = 0x415;
        local.field3 = 0;
        local.field4 = 0;
        rax_global = hash_seed_ref(); // placeholder ordering: load after call instead
        // call sub_5698290(name, name, &local) -> rbx
        rbx_ptr = reinterpret_cast<void*>(sub_5698290(const_cast<char*>(name), const_cast<char*>(name), &local));
        rax_global = hash_seed_ref();
        sub_bc55100_rcx& vec_ref = vec;
        void* rsi_local = vec_ref.size_ptr;
        if (rsi_local != reinterpret_cast<void*>(vec_ref.capacity)) goto L_0xbc55290;

        // growth path 0xbc55363
        saved_rax = rax_global;
        r13_val = reinterpret_cast<std::uintptr_t>(rsi_local) - reinterpret_cast<std::uintptr_t>(vec_ref.data_ptr);
        std::uint64_t rcx_val2 = r13_val >> 5;
        rdi_val = rcx_val2 + 1;
        std::uint64_t rax_div = rcx_val2 >> 1;
        std::uint64_t rdx_val2 = 0x7FFFFFFFFFFFFFFULL - rax_div;
        std::uint64_t rax_sum = rax_div + rcx_val2;
        if (rax_sum <= rdi_val) rax_sum = rdi_val;
        if (rcx_val2 > rdx_val2) rax_sum = 0x7FFFFFFFFFFFFFFULL;
        std::uint64_t new_count = rax_sum;
        if ((new_count >> 0x3B) != 0) goto L_0xbc5553b;
        alloc_bytes = new_count << 5;
        stack_0x30 = alloc_bytes;
        if (new_count == 0) goto L_0xbc5543b;
        if (new_count < 0x80) goto L_0xbc55414;
        if (new_count == 0x7FFFFFFFFFFFFFFULL) goto L_0xbc5555b;
        alloc_bytes += 0x27;
        stack_0x38 = alloc_bytes;
        {
            void* alloc = call_allocator_allocate(allocator_instance(), alloc_bytes);
            if (alloc == nullptr) goto L_0xbc554f9;
            r14_ptr = alloc;
            goto L_0xbc55403;
        }
    }

L_0xbc55290:
    {
        sub_bc55100_rcx& vec_ref = vec;
        *reinterpret_cast<std::uint32_t*>(vec_ref.size_ptr) = r12d;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(vec_ref.size_ptr) + 8) = rax_global;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(vec_ref.size_ptr) + 0x10) = reinterpret_cast<std::uint64_t>(rbx_ptr);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(vec_ref.size_ptr) + 0x1a) = 0;
        vec_ref.size_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(vec_ref.size_ptr) + 0x20);
        if (r15d >= saved_flags) goto L_0xbc5526f;
        goto L_0xbc552aa;
    }

L_0xbc55403:
    {
        void* original = r14_ptr;
        r14_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14_ptr) + 0x27) & ~0x1FULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r14_ptr) - 8) = original;
    }

L_0xbc55414:
    {
        void* result = call_allocator_allocate(allocator_instance(), alloc_bytes);
        if (result != nullptr) { r14_ptr = result; goto L_0xbc5543e; }
    }

L_0xbc55431:
    sub_9bc830(alloc_bytes);

L_0xbc5543b:
    r14_ptr = nullptr;

L_0xbc5543e:
    {
        sub_bc55100_rcx& vec_ref = vec;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(r14_ptr) + r13_val) = r12d;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14_ptr) + r13_val + 8) = saved_rax;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r14_ptr) + r13_val + 0x10) = reinterpret_cast<std::uint64_t>(rbx_ptr);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r14_ptr) + r13_val + 0x1a) = 0;
        void* old_size_ptr = vec_ref.size_ptr;
        (void)old_size_ptr;
        void* old_data_ptr = vec_ref.data_ptr;
        // memmove new block data copy
        std::uint64_t used = reinterpret_cast<std::uintptr_t>(old_size_ptr) - reinterpret_cast<std::uintptr_t>(old_data_ptr);
        native::sub_eec6de0(r14_ptr, old_data_ptr, used);
        // free old buffer if needed
        if (old_data_ptr != nullptr) {
            std::uint64_t cap_diff2 = vec_ref.capacity - reinterpret_cast<std::uintptr_t>(old_data_ptr);
            void* free_ptr2 = nullptr;
            if (cap_diff2 < 0x1000) {
                free_ptr2 = old_data_ptr;
            } else {
                header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(old_data_ptr) - 8);
                adjusted_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_data_ptr) - 8);
                block_size = reinterpret_cast<std::uintptr_t>(adjusted_ptr) - reinterpret_cast<std::uintptr_t>(header);
                if (block_size >= 0x20) goto L_0xbc55541;
                cap_diff2 += 0x27;
                free_ptr2 = header;
            }
            sub_e935700(free_ptr2, cap_diff2);
        }
        vec_ref.data_ptr = r14_ptr;
        vec_ref.size_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14_ptr) + (rdi_val << 5));
        vec_ref.capacity = reinterpret_cast<std::uintptr_t>(r14_ptr) + stack_0x30;
        if (r15d < saved_flags) goto L_0xbc552aa;
        goto L_0xbc5526f;
    }

L_0xbc554f4:
    goto L_0xbc5526f;

L_0xbc554f9:
    sub_9bc830(stack_0x38);
    goto L_0xbc55403;

L_0xbc55508:
    sub_9bc830(alloc_size);
    goto L_0xbc551ba;

L_0xbc55516:
    {
        double xmm0_zero = 0.0;
        (void)xmm0_zero;
        void* evptr = exception_vtable_ptr();
        void* handler = terminate_handler_ptr();
        void* exception_obj = &evptr;
        native::sub_eec6d80(exception_obj, reinterpret_cast<std::uintptr_t>(handler), 0, 0);
    }

L_0xbc5553b:
    sub_75740();
    goto L_0xbc55541;

L_0xbc55541:
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&vector) + 0x20) = 0;
    terminate_handler_fn()();
    return 0;

L_0xbc5555b:
    sub_75740();
    goto L_0xbc55561;

L_0xbc55561:
    sub_e938cb0(&frame_counter_ref());
    if (frame_counter_ref() != 0xFFFFFFFFu) goto L_0xbc5525a;
    {
        void* string_builder = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&vector) + 0x58);
        sub_79580(string_builder, color0_string_ptr());
        r8_val = *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uintptr_t>(&vector) + 0x68);
        uint64_t rbp_10 = *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uintptr_t>(&vector) + 0x70);
        if (rbp_10 < 0x10) goto L_0xbc5559d;
        rsi_str = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&vector) + 0x58);
        goto L_0xbc555a2;
L_0xbc5559d:
        if (r8_val == 0) goto L_0xbc555c7;
L_0xbc555a2:
        eax_hash = static_cast<uint32_t>(r8_val) & 7;
        if (r8_val >= 8) goto L_0xbc555d6;
L_0xbc555b8:
        rdx_hash3 = 0xCBF29CE484222325ULL;
        goto L_0xbc55652;
L_0xbc555c7:
        rdx_hash3 = 0xCBF29CE484222325ULL;
        goto L_0xbc55669;
L_0xbc555d6:
        r8_val &= ~0x7ULL;
        rdx_hash3 = 0xCBF29CE484222325ULL;
        goto L_0xbc555e4;
L_0xbc555e4:
        while (r8_val != 0) {
            uint8_t b0 = *reinterpret_cast<uint8_t*>(rsi_str);
            rdx_hash3 = rdx_hash3 * 0x100000001B3ULL ^ b0;
            uint8_t b1 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 1);
            rdx_hash3 = rdx_hash3 * 0x100000001B3ULL ^ b1;
            uint8_t b2 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 2);
            rdx_hash3 = rdx_hash3 * 0x100000001B3ULL ^ b2;
            uint8_t b3 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 3);
            rdx_hash3 = rdx_hash3 * 0x100000001B3ULL ^ b3;
            uint8_t b4 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 4);
            rdx_hash3 = rdx_hash3 * 0x100000001B3ULL ^ b4;
            uint8_t b5 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 5);
            rdx_hash3 = rdx_hash3 * 0x100000001B3ULL ^ b5;
            uint8_t b6 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 6);
            rdx_hash3 = rdx_hash3 * 0x100000001B3ULL ^ b6;
            uint8_t b7 = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 7);
            rdx_hash3 = rdx_hash3 * 0x100000001B3ULL ^ b7;
            rsi_str = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi_str) + 8);
            r8_val -= 8;
        }
        if (r8_val == 0) goto L_0xbc55669;
        goto L_0xbc55652;
L_0xbc55652:
        r8d = 0;
        while (r8d < eax_hash) {
            uint8_t b = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rsi_str) + r8d);
            rdx_hash3 = rdx_hash3 * 0x100000001B3ULL ^ b;
            r8d++;
        }
        goto L_0xbc55669;
L_0xbc55669:
        hash_seed_ref() = rdx_hash3;
        void* sb_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&vector) + 0x58);
        sub_73150(sb_ptr);
        sub_e938d70(&frame_counter_ref());
        goto L_0xbc5525a;
    }

L_0xbc5526f:
    return reinterpret_cast<std::uintptr_t>(saved_vector);
}

} // namespace native::helpers
