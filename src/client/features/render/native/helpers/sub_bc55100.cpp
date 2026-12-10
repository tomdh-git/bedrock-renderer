// LIFT 0xbc55100 size 0x58e 1.26.62.01 sub_bc55100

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

extern "C" void* sub_9bc830(std::uint64_t);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" double sub_eec70e0(double value, std::uint32_t index);
extern "C" void sub_75740();
extern "C" void sub_e938cb0(std::uint32_t*);
extern "C" void sub_79580(void*, const char*);
extern "C" void sub_73150(void*);
extern "C" void sub_e938d70(std::uint32_t*);

using AllocateFn = void* (*)(void*, std::uint64_t);
using TerminateFn = void (*)();

static_assert(offsetof(sub_bc55100_rcx, data_ptr) == 0x0, "sub_bc55100 rcx+0x0 field");
static_assert(offsetof(sub_bc55100_rcx, size_ptr) == 0x8, "sub_bc55100 rcx+0x8 field");
static_assert(offsetof(sub_bc55100_rcx, capacity) == 0x10, "sub_bc55100 rcx+0x10 field");
static_assert(offsetof(sub_bc55100_elem, tag) == 0x0, "sub_bc55100 elem+0x0 field");
static_assert(offsetof(sub_bc55100_elem, seed) == 0x8, "sub_bc55100 elem+0x8 field");
static_assert(offsetof(sub_bc55100_elem, hash) == 0x10, "sub_bc55100 elem+0x10 field");
static_assert(offsetof(sub_bc55100_elem, type) == 0x1a, "sub_bc55100 elem+0x1a field");

static void* allocate(std::uint64_t size) {
    void* allocator = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(allocator);
    AllocateFn fn = *reinterpret_cast<AllocateFn*>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
    return fn(allocator, size);
}

std::uintptr_t sub_bc55100(void* vector, const char* name, std::uint8_t flags,
                           std::uint16_t divisor, std::uint16_t hash_seed_hi) {
    // 0xbc55100..0xbc5568e
    sub_bc55100_rcx& vec = *reinterpret_cast<sub_bc55100_rcx*>(vector);
    void* rsi = nullptr;
    std::uint64_t rbx = 0;
    std::uint32_t r15 = 0;

    // 0xbc55100..0xbc55159
    vec.data_ptr = nullptr;
    vec.size_ptr = nullptr;
    vec.capacity = 0;

    if (flags != 0) {
        std::uint64_t alloc_size = static_cast<std::uint64_t>(flags) << 5;

        // 0xbc55159..0xbc55192
        if (static_cast<std::int8_t>(flags) < 0) {
            // 0xbc55192..0xbc551ba
            alloc_size += 0x27;
            rsi = allocate(alloc_size);
            if (rsi == nullptr) {
                sub_9bc830(alloc_size);
                rsi = nullptr;
            } else {
                void* original = rsi;
                rsi = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(rsi) + 0x27) & ~0x1FULL);
                *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rsi) - 8) = original;
            }
        } else {
            rsi = allocate(alloc_size);
            if (rsi == nullptr) {
                sub_9bc830(alloc_size);
                rsi = nullptr;
            }
        }

        // 0xbc551c9..0xbc55231
        void* old_data = vec.data_ptr;
        std::uint64_t count = reinterpret_cast<std::uintptr_t>(vec.size_ptr) -
                              reinterpret_cast<std::uintptr_t>(old_data);
        native::sub_eec6de0(rsi, old_data, count);

        if (vec.data_ptr != nullptr) {
            void* old_begin = vec.data_ptr;
            std::uint64_t cap_diff = vec.capacity - reinterpret_cast<std::uintptr_t>(old_begin);
            void* free_ptr = old_begin;
            if (cap_diff >= 0x1000) {
                void* header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(old_begin) - 8);
                void* adjusted = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(old_begin) - 8);
                std::uint64_t block = reinterpret_cast<std::uintptr_t>(adjusted) -
                                      reinterpret_cast<std::uintptr_t>(header);
                if (block >= 0x20) {
                    std::uint64_t* stack20 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&vec) - 0x80);
                    (void)stack20;
                    std::uint64_t args[4] = {};
                    TerminateFn terminate = native::gameData<TerminateFn>(0xF9A8C78);
                    (void)terminate;
                    if (terminate) terminate();
                    return reinterpret_cast<std::uintptr_t>(vector);
                }
                cap_diff += 0x27;
                free_ptr = header;
            }
            sub_e935700(free_ptr, cap_diff);
        }

        vec.data_ptr = rsi;
        vec.size_ptr = rsi;
        vec.capacity = reinterpret_cast<std::uintptr_t>(rsi) +
                       (static_cast<std::uint64_t>(flags) << 5);
    }

    // 0xbc55231..0xbc5525a
    std::uint32_t& frame_counter = native::gameData<std::uint32_t>(0x12ADF740);
    std::uint32_t tls_index = native::gameData<std::uint32_t>(0x128767C8);
    void* teb = reinterpret_cast<void*>(__readgsqword(0x58));
    void* tls_array = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(teb) +
                                                static_cast<std::uintptr_t>(tls_index) * 8);
    std::int32_t* tls_counter = reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uintptr_t>(tls_array) + 4);
    if (static_cast<std::int32_t>(frame_counter) > *tls_counter) {
        sub_e938cb0(&frame_counter);
        if (frame_counter == 0xFFFFFFFFu) {
            struct StringBuilder {
                void* data;
                std::uint64_t size;
                std::uint64_t capacity;
            };
            StringBuilder local{};
            sub_79580(&local, reinterpret_cast<const char*>(native::imageBase() + 0xF7E41CA));

            std::uint64_t length = local.size;
            const std::uint8_t* bytes = reinterpret_cast<const std::uint8_t*>(
                local.capacity < 0x10 ? &local : local.data);
            std::uint64_t hash = 0xCBF29CE484222325ULL;
            if (length != 0) {
                std::uint64_t prime = 0x100000001B3ULL;
                while (length >= 8) {
                    for (unsigned i = 0; i < 8; ++i)
                        hash = hash * prime ^ *(bytes + i);
                    bytes += 8;
                    length -= 8;
                }
                for (std::uint64_t i = 0; i < length; ++i)
                    hash = hash * prime ^ *(bytes + i);
            }
            native::gameData<std::uint64_t>(0x12ADF738) = hash;
            sub_73150(&local);
            sub_e938d70(&frame_counter);
        } else {
            goto loop;
        }
    }

loop:
    // 0xbc5525a..0xbc552aa
    {
        double xmm6 = native::gameData<double>(0xEEC8068);
        r15 = 0;
        for (; r15 < flags; ++r15) {
            // 0xbc552aa..0xbc55336
            double xmm0 = sub_eec70e0(xmm6, r15 + 1);
            double xmm7 = 0.0;
            if (xmm7 > xmm0)
                goto exception;

            std::int32_t cvt = static_cast<std::int32_t>(xmm0);
            std::uint32_t cx = static_cast<std::uint16_t>(cvt);
            if (cvt < 0 || static_cast<double>(cx) != xmm0)
                goto exception;

            std::uint16_t si = static_cast<std::uint16_t>(divisor / cx);
            std::uint32_t r14 = hash_seed_hi / cx;

            struct LocalRequest {
                std::uint64_t f0[2];
            } request;
            request.f0[0] = si | (static_cast<std::uint64_t>(r14) << 16);
            request.f0[1] = 0x415ULL;

            rbx = sub_5698290(const_cast<char*>(name), const_cast<char*>(name), &request);

            std::uint64_t rax = native::gameData<std::uint64_t>(0x12ADF738);
            std::uint32_t r12 = si | (r14 << 16);
            if (reinterpret_cast<std::uintptr_t>(vec.size_ptr) == vec.capacity) {
                // 0xbc55363..0xbc554f4
                std::uint64_t used = reinterpret_cast<std::uintptr_t>(vec.size_ptr) -
                                     reinterpret_cast<std::uintptr_t>(vec.data_ptr);
                std::uint64_t rcx = used >> 5;
                std::uint64_t needed = rcx + 1;
                std::uint64_t growth = rcx >> 1;
                std::uint64_t rdx = 0x7FFFFFFFFFFFFFFULL - growth;
                std::uint64_t max_check = growth + rcx;
                if (max_check <= needed) max_check = needed;
                if (rcx > rdx) max_check = 0x7FFFFFFFFFFFFFFULL;
                if ((max_check >> 0x3B) != 0) {
                    sub_75740();
                    goto exception;
                }

                std::uint64_t alloc_bytes = max_check << 5;
                void* new_base = nullptr;
                if (max_check == 0) {
                    new_base = nullptr;
                } else if (max_check < 0x80) {
                    new_base = allocate(alloc_bytes);
                    if (new_base == nullptr)
                        sub_9bc830(alloc_bytes);
                } else {
                    std::uint64_t allocated_size = alloc_bytes + 0x27;
                    new_base = allocate(allocated_size);
                    if (new_base == nullptr) {
                        sub_9bc830(allocated_size);
                        new_base = nullptr;
                    } else {
                        void* original = new_base;
                        new_base = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(new_base) + 0x27) & ~0x1FULL);
                        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(new_base) - 8) = original;
                    }
                }

                std::uintptr_t element_address = reinterpret_cast<std::uintptr_t>(new_base) + rcx * 32;
                *reinterpret_cast<std::uint32_t*>(element_address) = r12;
                *reinterpret_cast<std::uint64_t*>(element_address + 8) = rax;
                *reinterpret_cast<std::uint64_t*>(element_address + 0x10) = rbx;
                *reinterpret_cast<std::uint8_t*>(element_address + 0x1a) = 0;
                if (vec.data_ptr != nullptr) {
                    std::uint64_t old_used = used;
                    native::sub_eec6de0(
                        reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_base) + 32),
                        vec.data_ptr,
                        old_used);

                    void* old_begin = vec.data_ptr;
                    std::uint64_t cap_diff = vec.capacity - reinterpret_cast<std::uintptr_t>(old_begin);
                    void* free_ptr = old_begin;
                    if (cap_diff >= 0x1000) {
                        void* header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(old_begin) - 8);
                        std::uint64_t block = (reinterpret_cast<std::uintptr_t>(old_begin) - 8) -
                                              reinterpret_cast<std::uintptr_t>(header);
                        if (block >= 0x20) {
                            sub_75740();
                            goto exception;
                        }
                        cap_diff += 0x27;
                        free_ptr = header;
                    }
                    sub_e935700(free_ptr, cap_diff);
                }

                vec.data_ptr = new_base;
                vec.size_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(new_base) +
                                                       (rcx + 1) * 32);
                vec.capacity = reinterpret_cast<std::uintptr_t>(new_base) + alloc_bytes;
            } else {
                // 0xbc55290
                std::uintptr_t element_address = reinterpret_cast<std::uintptr_t>(vec.size_ptr);
                *reinterpret_cast<std::uint32_t*>(element_address) = r12;
                *reinterpret_cast<std::uint64_t*>(element_address + 8) = rax;
                *reinterpret_cast<std::uint64_t*>(element_address + 0x10) = rbx;
                *reinterpret_cast<std::uint8_t*>(element_address + 0x1a) = 0;
                vec.size_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(vec.size_ptr) + 32);
            }
        }
    }

    // 0xbc5526f
    return reinterpret_cast<std::uintptr_t>(vector);

exception:
    // 0xbc55516
    {
        void* exception_vtable = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
        struct ExceptionBlock {
            void* vtable;
            void* padding;
        } exception_block;
        exception_block.vtable = exception_vtable;
        exception_block.padding = reinterpret_cast<void*>(native::imageBase() + 0xFB3B080);
        native::sub_eec6d80(&exception_block, reinterpret_cast<std::uintptr_t>(exception_block.padding), 0, 0);
    }
    return reinterpret_cast<std::uintptr_t>(vector);
}

} // namespace native::helpers
