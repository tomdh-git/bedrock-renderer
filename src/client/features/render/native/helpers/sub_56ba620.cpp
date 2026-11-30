// LIFT 0x56ba620 size 0x13b 1.26.62.01 sub_56ba620
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56ba620.h"
#include "client/features/render/native/helpers/sub_567a0e0.h"
#include "client/features/render/native/helpers/sub_567a7b0.h"


namespace native::helpers {

// sub_42a4c0 (boundary=stl): vector reallocation/insert helper.
// Called at 0x56ba6b3 with rcx=&a0+0x20 (void**), rdx=a0+0x28 value (void*),
// r8=&saved object (void**). Return value unused.
extern "C" void sub_42a4c0(void** a1, void* a2, void** a3);

// sub_9bc830 (boundary=alloc): noreturn allocation-failure handler.
// Called at 0x56ba751 with ecx=0x18.
extern "C" __declspec(noreturn) void sub_9bc830(std::uint64_t allocSize);

LIFT_FN(sub_56ba620, "sub_56ba620", 0x56ba620, sub_56ba620, nullptr);

// Verbatim call instructions from the disassembly of [0x56ba620, 0x56ba75b).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56ba650  call qword ptr [0xF99FFA0]
0x56ba6b3  call 0x42A4C0
0x56ba6cd  call qword ptr [0xF99FFA0]
0x56ba711  call 0x567A0E0
0x56ba739  call 0x567A7B0
0x56ba751  call 0x9BC830
#endif

uintptr_t sub_56ba620(void* a0, void* /*unused a1*/, void* a2) {
    // All locals declared up front so goto never skips an initialization.
    std::uint8_t* rsi = static_cast<std::uint8_t*>(a0);
    void* rbx_arg = a2;
    void* rdi = nullptr;
    void* rax = nullptr;
    void* saved_rdi = nullptr;
    void* rdx_val = nullptr;
    void** vec_begin = nullptr;
    void* release_vtable = nullptr;
    void* release_fn = nullptr;
    void* r14 = nullptr;
    void* rbx2 = nullptr;
    void* r8_val = nullptr;
    void** vec_begin2 = nullptr;
    uint32_t eax = 0;
    std::uint8_t* rsi2 = nullptr;
    ptrdiff_t byte_diff = 0;
    uint32_t count = 0;
    struct Pair { void* f0; std::uint32_t f8; };
    Pair pair{ nullptr, 0 };
    void* rcx4 = nullptr;

    // 0x56ba620..0x56ba662: basic block 0
    void* allocator = native::gameData<void*>(0x1233E1A8);
    void* vtable = *reinterpret_cast<void**>(allocator);
    using AllocateFn = void* (*)(void*, std::size_t);
    AllocateFn allocate = *reinterpret_cast<AllocateFn*>(
        static_cast<std::uint8_t*>(vtable) + 8);
    rdi = allocate(allocator, 0x18);
    if (rdi == nullptr) goto L_0x56ba74c;

    // 0x56ba662..0x56ba67c: basic block 1
    *reinterpret_cast<void**>(rdi) = reinterpret_cast<void*>(native::imageBase() + 0xF25C930);
    std::memset(reinterpret_cast<std::uint8_t*>(rdi) + 8, 0, 16);

    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx_arg) + 8);
    if (rax == nullptr) goto L_0x56ba686;

    // 0x56ba67c..0x56ba686: basic block 2
    ++*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rax) + 8);
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx_arg) + 8);

L_0x56ba686:
    // 0x56ba686: rax = nullptr (jumped from null test) or reloaded (from block 2)

L_0x56ba688:
    // 0x56ba688..0x56ba6a1: basic block 4
    rcx4 = *reinterpret_cast<void**>(rbx_arg);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 8) = rcx4;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10) = rax;
    saved_rdi = rdi;

    rdx_val = *reinterpret_cast<void**>(rsi + 0x28);
    if (rdx_val == *reinterpret_cast<void**>(rsi + 0x30)) goto L_0x56ba6ab;

    // 0x56ba6a1..0x56ba6ab: basic block 5
    *reinterpret_cast<void**>(rdx_val) = saved_rdi;
    *reinterpret_cast<void**>(rsi + 0x28) = reinterpret_cast<std::uint8_t*>(rdx_val) + 8;
    goto L_0x56ba6d3;

L_0x56ba6ab:
    // 0x56ba6ab..0x56ba6c2: basic block 6
    vec_begin = reinterpret_cast<void**>(rsi + 0x20);
    sub_42a4c0(vec_begin, rdx_val, &saved_rdi);

    if (saved_rdi == nullptr) goto L_0x56ba6d3;

    // 0x56ba6c2..0x56ba6d3: basic block 7
    release_vtable = *reinterpret_cast<void**>(saved_rdi);
    release_fn = *reinterpret_cast<void**>(release_vtable);
    using ReleaseFn = void (*)(void*, int);
    reinterpret_cast<ReleaseFn>(release_fn)(saved_rdi, 1);

L_0x56ba6d3:
    // 0x56ba6d3..0x56ba6e5: basic block 8
    r14 = *reinterpret_cast<void**>(rsi + 0x38);
    rbx2 = *reinterpret_cast<void**>(rsi + 0x40);
    r8_val = *reinterpret_cast<void**>(rsi + 0x50);

    if (rbx2 == *reinterpret_cast<void**>(rsi + 0x48)) goto L_0x56ba6fe;

    // 0x56ba6e5..0x56ba6fe: basic block 9
    *reinterpret_cast<void**>(rbx2) = r8_val;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx2) + 8) = rdi;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rbx2) + 0x40) = 0;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rbx2) + 0x48) = 0xFFFFFFFFu;
    *reinterpret_cast<void**>(rsi + 0x40) = reinterpret_cast<std::uint8_t*>(rbx2) + 0x50;
    goto L_0x56ba716;

L_0x56ba6fe:
    // 0x56ba6fe..0x56ba716: basic block 10
    vec_begin2 = reinterpret_cast<void**>(rsi + 0x38);
    sub_567a0e0(vec_begin2, rbx2, r8_val, rdi, &saved_rdi);

L_0x56ba716:
    // 0x56ba716..0x56ba74c: basic block 11
    byte_diff = reinterpret_cast<std::uint8_t*>(rbx2) -
                reinterpret_cast<std::uint8_t*>(r14);
    count = static_cast<uint32_t>(byte_diff >> 4);
    eax = count * 0xCCCCCCCDu;

    rsi2 = rsi + 0x68;

    pair.f0 = rdi;
    pair.f8 = eax;

    sub_567a7b0(static_cast<void*>(rsi2), &saved_rdi, static_cast<const void*>(&pair));

    return reinterpret_cast<uintptr_t>(rdi);

L_0x56ba74c:
    // 0x56ba74c..0x56ba75b: basic block 12
    sub_9bc830(0x18);
}

static_assert(sizeof(void*) == 8, "x64");
} // namespace native::helpers
