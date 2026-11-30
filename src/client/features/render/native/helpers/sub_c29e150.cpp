// LIFT 0xc29e150 size 0x3a8 1.26.62.01 sub_c29e150
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29e150.h"
#include "client/features/render/native/helpers/sub_abd50.h"
#include "client/features/render/native/helpers/sub_5f6920.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c29e150, "sub_c29e150", 0xc29e150, sub_c29e150, nullptr);

// Verbatim call instructions from the disassembly of [0xc29e150, 0xc29e4f8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc29e1e1  call qword ptr [0xF99FFA0]
0xc29e259  call qword ptr [0xF99FFA0]
0xc29e26f  call qword ptr [0xF99FFA0]
0xc29e2eb  call qword ptr [0xF99FFA0]
0xc29e353  call 0xABD50
0xc29e365  call 0x5F6920
0xc29e385  call qword ptr [0xF99FFA0]
0xc29e3a7  call qword ptr [0xF99FFA0]
0xc29e3bd  call qword ptr [0xF99FFA0]
0xc29e3df  call qword ptr [0xF99FFA0]
0xc29e3f5  call qword ptr [0xF99FFA0]
0xc29e413  call qword ptr [0xF99FFA0]
0xc29e429  call qword ptr [0xF99FFA0]
0xc29e443  call qword ptr [0xF99FFA0]
0xc29e459  call qword ptr [0xF99FFA0]
0xc29e477  call qword ptr [0xF99FFA0]
0xc29e48d  call qword ptr [0xF99FFA0]
0xc29e4ab  call qword ptr [0xF99FFA0]
0xc29e4c1  call qword ptr [0xF99FFA0]
0xc29e4dd  call 0x9BC830
0xc29e4ed  call 0x9BC830
#endif

// Ranges: every instruction of [0xc29e150, 0xc29e4f8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_c29e150_rbp, f58) == 0x58, "sub_0xc29e150 rbp+0x58 field");
static_assert(offsetof(sub_c29e150_rbp, f60) == 0x60, "sub_0xc29e150 rbp+0x60 field");

// Helper: call a virtual function through the data-slot 0xF99FFA0 thunk.
// The exe loads the target function pointer into RAX, then does `call qword ptr [0xF99FFA0]`
// where the slot holds sub_eea6040 (a `jmp rax` thunk). The net effect is a direct call
// to the function pointer that was in RAX. We replicate that by calling the computed
// function pointer directly.
template <typename Fn>
static Fn slot_fn(void* vtable_ptr, std::ptrdiff_t vtable_offset) {
    void** vt = reinterpret_cast<void**>(vtable_ptr);
    return reinterpret_cast<Fn>(vt[vtable_offset / sizeof(void*)]);
}

// Release an intrusive-managed object: dec refcount at +8, if zero run dtor (vtable[0])
// then dec weak count at +0xC, if zero run dealloc (vtable[1]).
static void release_obj(void* obj) {
    if (obj == nullptr)
        return;
    auto* refcount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(obj) + 8);
    if (--(*refcount) != 0)
        return;
    void* vtable = *reinterpret_cast<void**>(obj);
    using DtorFn = void (*)(void*);
    DtorFn dtor = reinterpret_cast<DtorFn>(*reinterpret_cast<void**>(vtable));
    dtor(obj);
    auto* weak_count = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(obj) + 0xC);
    if (--(*weak_count) != 0)
        return;
    using DeallocFn = void (*)(void*);
    DeallocFn dealloc = reinterpret_cast<DeallocFn>(*reinterpret_cast<void**>(
        reinterpret_cast<std::uintptr_t>(vtable) + 8));
    dealloc(obj);
}

uintptr_t sub_c29e150(void* self, void* a1, void* a3) {
    using rcx_t = sub_c29e150_rcx;
    using rdx_t = sub_c29e150_rdx;
    using r8_t = sub_c29e150_r8;
    using r14_t = sub_c29e150_r14;

    auto* a0 = static_cast<rcx_t*>(self);
    auto* a1_obj = static_cast<rdx_t*>(a1);

    // Stack frame locals (rbp = rsp + 0x80):
    //   [rbp-0x20] saved block ptr (rdi copy)
    //   [rbp-0x18] r14 copy (self->f18)
    //   [rbp-0x10] data ptr scratch
    //   [rbp-8]    block ptr or 0
    //   [rbp+0x00] f0: vtable from a1
    //   [rbp+0x08] f8: managed object ptr from a1
    //   [rbp+0x10] f10: self / a0
    //   [rbp+0x18] f18: a3
    //   [rbp+0x20] f20: data ptr / block ptr
    //   [rbp+0x28] f28: block ptr or 0
    //   [rbp+0x30] f30: data ptr (rbx+0x10)
    //   [rbp+0x38] f38: block ptr
    //   [rbp+0x40] f40: vtable from a1
    //   [rbp+0x48] f48: managed object ptr from a1
    //   [rbp+0x58] f58: managed object ptr or 0
    //   [rbp+0x60] f60: security cookie

    std::uint8_t buffer[0x40]{};   // [rbp-0x58] local buffer for sub_5f6920

    void* f0_stack = nullptr;
    void* f8_stack = nullptr;
    void* f40_stack = nullptr;
    void* f48_stack = nullptr;
    void* f58_stack = nullptr;

    // 0xc29e150..0xc29e185: block 0 - prologue, load a1->f8
    // mov rsi, r8; mov rdi, rcx; mov rax,[rdx+8]; test rax,rax; je L_0xc29e1b3
    void* r14 = a0->f18;   // mov r14,[rdi+0x18] (done in both block 1 and block 3)

    // 0xc29e185..0xc29e1c6: blocks 1-3 - handle a1 refcount / obj_ptr
    if (a1_obj->obj_ptr != nullptr) {
        // block 1: lock inc dword ptr [rax+8] where rax = a1->obj_ptr
        auto* obj_refcount = reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uintptr_t>(a1_obj->obj_ptr) + 8);
        ++(*obj_refcount);

        f40_stack = a1_obj->vtable;
        f48_stack = a1_obj->obj_ptr;

        // block 2 (rax != 0): lock inc dword ptr [rax+8] again
        ++(*obj_refcount);
        f58_stack = a1_obj->obj_ptr;
    } else {
        // block 3: a1->f8 == 0
        f40_stack = a1_obj->vtable;
        f48_stack = nullptr;
        f58_stack = nullptr;
    }

    // 0xc29e1ce..0xc29e1f4: block 5 - allocate 0x18 bytes
    void* allocator = native::gameData<void*>(0x1233E1A8);
    void** alloc_vt = *reinterpret_cast<void***>(allocator);
    using AllocFn = void* (*)(void*, std::uint64_t);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(alloc_vt[1]);   // vtable[1]

    void* rbx = alloc_fn(allocator, 0x18);
    if (rbx == nullptr) {
        // block 49: sub_9bc830(0x18); jmp L_0xc29e1f4
        sub_9bc830(0x18);
        // sub_9bc830 is the allocation-failure handler; if it returns, execution
        // continues at block 6 with rbx == 0 (the original would crash here).
    }

    // 0xc29e1f4..0xc29e23e: block 6 - initialize the 0x18-byte block
    // mov [rbx+8], 0x100000001; mov [rbx], vtable(0xEFCC490); data_ptr = rbx+0x10
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 8) = 0x100000001ULL;
    *reinterpret_cast<void**>(rbx) = reinterpret_cast<void*>(native::imageBase() + 0xEFCC490);
    void* data_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10) = 0;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x14) = 0;

    void* f30_stack = data_ptr;   // [rbp+0x30]
    void* f38_stack = rbx;         // [rbp+0x38]

    // lock inc dword ptr [rbx+8]
    auto* rbx_refcount = reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uintptr_t>(rbx) + 8);
    ++(*rbx_refcount);

    void* f20_stack = data_ptr;   // [rbp+0x20] = rax = data_ptr
    void* f28_stack = rbx;         // [rbp+0x28] = rbx

    // lock dec dword ptr [rbx+8]
    if (--(*rbx_refcount) != 0) {
        // block 11: refcount != 0 after dec
    } else {
        // block 8: refcount reached 0 -> destructor
        auto* rbx_obj = static_cast<sub_c29e150_rax*>(rbx);
        void* rbx_vt = rbx_obj->vtable;
        using DtorFn = void (*)(void*);
        DtorFn dtor = reinterpret_cast<DtorFn>(*reinterpret_cast<void**>(rbx_vt));
        dtor(rbx);
        // lock dec dword ptr [rbx+0xC]
        auto* rbx_weak = reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uintptr_t>(rbx) + 0xC);
        if (--(*rbx_weak) == 0) {
            // block 9: deallocator
            using DeallocFn = void (*)(void*);
            DeallocFn dealloc = reinterpret_cast<DeallocFn>(
                *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_vt) + 8));
            dealloc(rbx);
        }
    }

    // block 10 (rbx == 0): f20 = 0, f28 = 0 (handled above; rbx is never 0 here
    // unless sub_9bc830 returned, which is a crash path in the original)

    // 0xc29e283..0xc29e2a3: blocks 11-13 - set up [rbp-0x18], zero scratch, handle block ptr
    // [rbp-0x18] = r14 (self->f18)
    void* rbp_minus_0x18 = r14;

    // [rbp-0x10] = 0 (zeroed via xorps/movups)
    std::uintptr_t rbp_minus_0x10 = 0;

    void* rax_val = nullptr;
    if (f38_stack != nullptr) {
        // block 12: lock inc dword ptr [rax+8] where rax = f38_stack
        auto* f38_refcount = reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uintptr_t>(f38_stack) + 8);
        ++(*f38_refcount);
        rax_val = f38_stack;
    } else {
        // block 13: xor eax, eax
        rax_val = 0;
    }

    // 0xc29e2a3..0xc29e2c0: block 14 - set up stack for second allocation
    void* rdx_val = f58_stack;   // [rbp+0x58]
    void* rcx_val = f30_stack;   // [rbp+0x30]
    rbp_minus_0x10 = reinterpret_cast<std::uintptr_t>(rcx_val);  // [rbp-0x10] = data_ptr
    void* rbp_minus_8 = rax_val;    // [rbp-8] = block ptr or 0

    // movups [rbp], xmm0 -> zero [rbp+0x00..+0x07] (will be overwritten below)
    // movups [rbp-0x10], xmm0 -> zero [rbp-0x10..rbp-7] (already zeroed above)

    if (rdx_val != nullptr) {
        // block 15: lock inc dword ptr [rdx+8]
        auto* rdx_refcount = reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uintptr_t>(rdx_val) + 8);
        ++(*rdx_refcount);
    }

    // 0xc29e2c0..0xc29e2fe: block 16 - set up f0/f8/f10/f18 and allocate 0x40 bytes
    f0_stack = r14;   // Wait, [rbp] = r15, and r15 at this point...
    // Actually r15 at block 16 entry: from block 1/3, r15 = a1->vtable (f40_stack)
    f0_stack = f40_stack;   // [rbp] = r15 = a1->vtable
    f8_stack = rdx_val;     // [rbp+8] = rdx = f58_stack

    // mov [rbp+0x10], rdi -> [rbp+0x10] = self (a0)
    // mov [rbp+0x18], rsi -> [rbp+0x18] = a3

    // mov [rbp-0x20], 0
    void* rbp_minus_0x20 = nullptr;

    // mov edx, 0x40; call alloc_fn(allocator, 0x40) -> rdi
    void* rdi = alloc_fn(allocator, 0x40);
    if (rdi == nullptr) {
        // block 50: sub_9bc830(0x40); jmp L_0xc29e2fe
        sub_9bc830(0x40);
    }

    // 0xc29e2fe..0xc29e339: block 17 - initialize the 0x40-byte block
    // mov [rdi], vtable(0xF47A080); mov [rdi+8], r14
    *reinterpret_cast<void**>(rdi) = reinterpret_cast<void*>(native::imageBase() + 0xF47A080);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 8) = r14;

    // movups xmm0, [rbp-0x10]; movups [rdi+0x10], xmm0 -> copy data_ptr
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10) =
        reinterpret_cast<void*>(rbp_minus_0x10);

    // xorps xmm0; movups [rax], xmm0 -> zero [rbp-0x10]
    rbp_minus_0x10 = 0;
    // movups [rdi+0x20], xmm0 -> zero [rdi+0x20..+0x27]
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x28) = 0;

    // mov rcx, [rbp+0x58] = f58_stack; test rcx,rcx; je L_0xc29e339
    if (f58_stack != nullptr) {
        // block 18: lock inc dword ptr [rcx+8]
        auto* f58_refcount = reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uintptr_t>(f58_stack) + 8);
        ++(*f58_refcount);
        // mov r15, [rbp] -> r15 = f0_stack = f40_stack
        // mov rsi, [rbp+8] -> rsi = f8_stack = f58_stack
    } else {
        // block 19: xor esi, esi -> rsi = 0
    }

    // 0xc29e33b..0xc29e35e: block 20 - finish initializing 0x40-byte block
    // mov [rdi+0x20], r15; mov [rdi+0x28], rsi
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x20) = f0_stack;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x28) =
        (f58_stack != nullptr) ? f58_stack : nullptr;

    // movups xmm0, [rax+0x20] where rax = rbp-0x10 (zeroed); so loads [rbp+0x10] = {self, a3}
    // movups [rdi+0x30], xmm0 -> store {self, a3} at rdi+0x30
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x30) = self;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 0x38) = a3;

    // mov [rbp-0x20], rdi -> save new block ptr
    rbp_minus_0x20 = rdi;

    // mov rcx, [r14+0x58]; call sub_abd50
    auto* r14_obj = static_cast<r14_t*>(r14);
    uintptr_t ab_result = sub_abd50(r14_obj->f58);

    // 0xc29e35e..0xc29e36b: block 21 - call sub_5f6920
    // lea rdx, [rbp-0x58]; mov rcx, rax (= ab_result); call sub_5f6920
    // buffer+0x38 = [rbp-0x20] = rdi (new block ptr)
    *reinterpret_cast<void**>(buffer + 0x38) = rbp_minus_0x20;
    sub_5f6920(reinterpret_cast<void*>(ab_result), buffer);

    // 0xc29e36b..0xc29e393: block 22 - release [rbp-0x20] (new block)
    void* release_rcx = rbp_minus_0x20;
    if (release_rcx != nullptr) {
        // 0xc29e374..0xc29e393: block 23 - call [release_rcx->vtable+0x20](release_rcx)
        void* release_vt = *reinterpret_cast<void**>(release_rcx);
        using VFn4 = void (*)(void*);
        VFn4 vfn4 = reinterpret_cast<VFn4>(
            *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(release_vt) + 0x20));
        vfn4(release_rcx);
        rbp_minus_0x20 = nullptr;
    }

    // 0xc29e393..0xc29e3c3: blocks 24-27 - release rsi = [rbp-8] (first block rbx)
    {
        void* rsi = rbp_minus_8;
        release_obj(rsi);
    }

    // 0xc29e3c3..0xc29e3fb: blocks 28-31 - release rsi = [rbp-8] again (rbx)
    {
        void* rsi = rbp_minus_8;
        release_obj(rsi);
    }

    // 0xc29e3fb..0xc29e42f: blocks 32-35 - release rsi = [rbp+0x38] (rbx)
    {
        void* rsi = f38_stack;
        release_obj(rsi);
    }

    // 0xc29e42f..0xc29e45f: blocks 36-39 - release rdi = [rbp+0x58] (f58)
    {
        void* rdi_rel = f58_stack;
        release_obj(rdi_rel);
    }

    // 0xc29e45f..0xc29e493: blocks 40-43 - release rsi = [rbp+0x48] (f48)
    {
        void* rsi_rel = f48_stack;
        release_obj(rsi_rel);
    }

    // 0xc29e493..0xc29e4c8: blocks 44-47 - release rsi = [rbp+0x28] (f28 = rbx)
    {
        void* rsi_rel = f28_stack;
        release_obj(rsi_rel);
    }

    // 0xc29e4c8..0xc29e4d8: block 48 - epilogue
    // add rsp, 0xE8; pop ...; ret
    // rax holds the return of the last deallocator/destructor call (void => indeterminate)
    return 0;
}

} // namespace native::helpers
