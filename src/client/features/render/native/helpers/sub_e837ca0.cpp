// LIFT 0xe837ca0 size 0x610 1.26.62.01 sub_e837ca0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e837ca0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e837ca0, "sub_e837ca0", 0xe837ca0, sub_e837ca0, nullptr);

// Verbatim call instructions from the disassembly of [0xe837ca0, 0xe8382b0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe837d01  call 0xE815590
0xe837d19  call qword ptr [0xF99FFA0]
0xe837d39  call qword ptr [0xF99FFA0]
0xe837d9c  call qword ptr [0xF99FFA0]
0xe837e15  call qword ptr [0xF99FFA0]
0xe837eae  call qword ptr [0xF99FFA0]
0xe837ec3  call qword ptr [0xF99FFA0]
0xe837f7d  call qword ptr [0xF99FFA0]
0xe83802c  call 0xE838560
0xe838245  call qword ptr [0xF99FFA0]
0xe83825f  call qword ptr [0xF99FFA0]
0xe83826f  call 0x9BC830
0xe83827e  call 0x9BC830
0xe83828e  call 0x9BC830
0xe83829e  call 0x9BC830
0xe8382a9  call 0xA4EA0
#endif

// Direct pointer arithmetic macros for lvalue access
#define PTR_AT(base, offset) (*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(base) + (offset)))
#define REF_AT(base, offset, type) (*reinterpret_cast<type*>(reinterpret_cast<uintptr_t>(base) + (offset)))

uintptr_t sub_e837ca0(void* self, void* a2, uintptr_t a3) {
    // Function-scoped variables to track register values across blocks
    sub_e837ca0_a2* arg_a2 = reinterpret_cast<sub_e837ca0_a2*>(a2);
    void* rsi = self;
    void* rdi = reinterpret_cast<void*>(a3);
    void* rbx = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    uintptr_t r12_vtable = 0x100000001;
    __m128i xmm6_save = _mm_setzero_si128();
    __m128i xmm0_zero = _mm_setzero_si128();
    
    // Variables used across multiple blocks
    void* prev_r14 = nullptr;  // r15 in original (first rb_node)
    bool r12_flag = false;     // r12b flag
    void* saved_a2 = nullptr;  // [rbp] = a2
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;
    void* new_tree_node = nullptr;

    // 0xe837ca0..0xe837d0f: basic block 0
    L_0xe837ca0:;
    {
        xmm6_save = _mm_setzero_si128();
        
        sub_e837ca0_allocator_vtable* allocator_vtable = native::gameData<sub_e837ca0_allocator_vtable*>(0x12BB4910);
        uint32_t global_val = native::gameData<uint32_t>(0x1285DBF4);
        
        void* out_ptr = nullptr;
        // sub_e815590(allocator_vtable, a2, string_ptr, &out_ptr, 0, global_val, rdi)
        // Signature: (rcx, rdx, r8, r9, stack20, stack28, stack30)
        // stack20=0 (uint32_t), stack28=global_val (uint32_t), stack30=rdi (void*)
        sub_e815590(allocator_vtable, a2, reinterpret_cast<void*>(native::imageBase() + 0xF848586), &out_ptr, 0, global_val, rdi);
        
        r14 = out_ptr;
        if (!r14) {
            goto L_0xe837d22;
        }
        goto L_0xe837d0f;
    }

    // 0xe837d0f..0xe837d22: basic block 1
    L_0xe837d0f:;
    {
        void** vtable = *reinterpret_cast<void***>(r14);
        using AllocFn = void* (*)(void*, size_t);
        AllocFn alloc_fn11 = reinterpret_cast<AllocFn>(vtable[11]);
        r15 = alloc_fn11(r14, 0);
        goto L_0xe837d22;
    }

    // 0xe837d22..0xe837d4b: basic block 2
    L_0xe837d22:;
    {
        sub_e837ca0_allocator_vtable* global_alloc = native::gameData<sub_e837ca0_allocator_vtable*>(0x1233E1A8);
        void** alloc_vtable = *reinterpret_cast<void***>(global_alloc);
        using AllocFn = void* (*)(void*, size_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(alloc_vtable[1]);
        rbx = alloc_fn(global_alloc, 0x30);
        
        if (!rbx) {
            goto L_0xe83826a;
        }
        goto L_0xe837d4b;
    }

    // 0xe837d4b..0xe837daf: basic block 3
    L_0xe837d4b:;
    {
        // main_node at rbx
        PTR_AT(rbx, 0) = reinterpret_cast<void*>(native::imageBase() + 0xF0A4C40); // f0 vftable
        REF_AT(rbx, 0x8, uint32_t) = 0x100000001; // f8 ref_count
        PTR_AT(rbx, 0x10) = r14; // f10 payload[0]
        PTR_AT(rbx, 0x18) = r15; // f10+8 payload[1]
        PTR_AT(rbx, 0x20) = nullptr; // f20 rb_node_ptr
        PTR_AT(rbx, 0x30) = rdi; // f30 sentinel_ptr
        REF_AT(rbx, 0x2c, uint32_t) = 0; // f2c payload_size
        
        // Allocate second object (0xB0 bytes)
        sub_e837ca0_allocator_vtable* global_alloc = native::gameData<sub_e837ca0_allocator_vtable*>(0x1233E1A8);
        void** alloc_vtable = *reinterpret_cast<void***>(global_alloc);
        using AllocFn = void* (*)(void*, size_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(alloc_vtable[1]);
        r14 = alloc_fn(global_alloc, 0xB0);
        
        if (!r14) {
            goto L_0xe838279;
        }
        goto L_0xe837daf;
    }

    // 0xe837daf..0xe837e28: basic block 4
    L_0xe837daf:;
    {
        // rb_node at r14 (0xB0 bytes)
        PTR_AT(r14, 0) = reinterpret_cast<void*>(native::imageBase() + 0xF4EE1B0); // f0 vftable
        PTR_AT(r14, 0x8) = reinterpret_cast<void*>(r12_vtable); // f8 parent
        PTR_AT(r14, 0x10) = nullptr; // f10 child (left)
        PTR_AT(r14, 0x18) = nullptr; // f18 child (right)
        // Zero 16 bytes at r14+0x10 (f10 and f18)
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x10) = xmm0_zero;
        
        // Increment main_node ref_count
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 8));
        
        PTR_AT(r14, 0x10) = rsi; // f10 child = rsi
        PTR_AT(r14, 0x18) = rbx; // f18 = rbx
        PTR_AT(r14, 0x28) = PTR_AT(rbx, 0x30); // f28 = rbx+0x30
        // Zero 16 bytes at r14+0x28
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x28) = xmm0_zero;
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x38) = xmm0_zero;
        
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r14) + 0x48) = 0;
        
        // Allocate third object (0x10 bytes)
        sub_e837ca0_allocator_vtable* global_alloc = native::gameData<sub_e837ca0_allocator_vtable*>(0x1233E1A8);
        void** alloc_vtable = *reinterpret_cast<void***>(global_alloc);
        using AllocFn = void* (*)(void*, size_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(alloc_vtable[1]);
        r14 = alloc_fn(global_alloc, 0x10);
        
        if (!r14) {
            goto L_0xe838289;
        }
        goto L_0xe837e28;
    }

    // 0xe837e28..0xe837e9e: basic block 5
    L_0xe837e28:;
    {
        uintptr_t* ref_count_ptr = reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbx) + 8);
        prev_r14 = r15;  // r15 = first rb_node
        void* small_node = r14;  // newly allocated 0x10 bytes
        
        PTR_AT(small_node, 8) = nullptr; // r14+8 = 0
        PTR_AT(prev_r14, 0x28) = small_node; // r15+0x28 = r14
        *reinterpret_cast<uintptr_t*>(small_node) = reinterpret_cast<uintptr_t>(ref_count_ptr); // r14 = &rbx+8
        
        xmm6_save = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(prev_r14) + 0x50) = xmm6_save;
        
        void* field_20 = PTR_AT(prev_r14, 0x20);
        PTR_AT(prev_r14, 0x60) = field_20;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(prev_r14) + 0x68) = 0;
        PTR_AT(prev_r14, 0x70) = field_20;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(prev_r14) + 0x78) = 0;
        PTR_AT(prev_r14, 0x80) = field_20;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(prev_r14) + 0x88) = 0;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(prev_r14) + 0x90) = 0;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(prev_r14) + 0x98) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(prev_r14) + 0xA8) = 0;
        
        long new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(ref_count_ptr));
        if (new_count != 0) {
            goto L_0xe837ec9;
        }
        goto L_0xe837e9e;
    }

    // 0xe837e9e..0xe837eb9: basic block 6
    L_0xe837e9e:;
    {
        uintptr_t* ref_count_ptr2 = reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbx) + 0xC);
        void** vtable = *reinterpret_cast<void***>(rbx);
        using ReleaseFn = void (*)(void*);
        ReleaseFn release_fn = reinterpret_cast<ReleaseFn>(vtable[0]);
        release_fn(rbx);
        
        long new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(ref_count_ptr2));
        if (new_count != 0) {
            goto L_0xe837ec9;
        }
        goto L_0xe837eb9;
    }

    // 0xe837eb9..0xe837ec9: basic block 7
    L_0xe837eb9:;
    {
        void** vtable = *reinterpret_cast<void***>(rbx);
        using DeleteFn = void (*)(void*);
        DeleteFn delete_fn = reinterpret_cast<DeleteFn>(vtable[1]);
        delete_fn(rbx);
        goto L_0xe837ec9;
    }

    // 0xe837ec9..0xe837f0e: basic block 8
    L_0xe837ec9:;
    {
        uintptr_t* r13_ptr = reinterpret_cast<uintptr_t*>(arg_a2);
        *r13_ptr = reinterpret_cast<uintptr_t>(prev_r14) + 0x10;
        *(r13_ptr + 1) = reinterpret_cast<uintptr_t>(prev_r14);
        
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(prev_r14) + 8));
        
        saved_a2 = PTR_AT(arg_a2, 0); // f0
        rbx = PTR_AT(arg_a2, 8); // f8
        
        rsi = PTR_AT(self, 0x28);
        rcx = PTR_AT(rsi, 8);
        
        r12_flag = true;
        
        // Check is_nil at rcx+0x19
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x19) == 0) {
            goto L_0xe837f16;
        }
        goto L_0xe837f0e;
    }

    // 0xe837f0e..0xe837f16: basic block 9
    L_0xe837f0e:;
    {
        prev_r14 = reinterpret_cast<sub_e837ca0_rb_node*>(rcx);
        goto L_0xe837f42;
    }

    // 0xe837f16..0xe837f20: basic block 10
    L_0xe837f16:;
    {
        goto L_0xe837f20;
    }

    // 0xe837f20..0xe837f42: basic block 11
    L_0xe837f20:;
    {
        while (true) {
            prev_r14 = reinterpret_cast<sub_e837ca0_rb_node*>(rcx);
            r12_flag = false;
            uintptr_t node_key = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x20);
            if (node_key < reinterpret_cast<uintptr_t>(rdi)) {
                r12_flag = true;
            }
            if (!r12_flag) {
                rsi = rcx;
            }
            int offset = r12_flag ? 16 : 0;
            rcx = PTR_AT(prev_r14, offset);
            
            if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x19) == 0) {
                continue;
            }
            break;
        }
        goto L_0xe837f42;
    }

    // 0xe837f42..0xe837f48: basic block 12
    L_0xe837f42:;
    {
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x19) != 0) {
            goto L_0xe837f52;
        }
        goto L_0xe837f48;
    }

    // 0xe837f48..0xe837f52: basic block 13
    L_0xe837f48:;
    {
        uintptr_t parent_key = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x20);
        if (reinterpret_cast<uintptr_t>(rdi) >= parent_key) {
            goto L_0xe838221;
        }
        goto L_0xe837f52;
    }

    // 0xe837f52..0xe837f6a: basic block 14
    L_0xe837f52:;
    {
        const uint64_t MAGIC = 0x492492492492492ULL;
        uint64_t* self_field = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(self) + 0x30);
        if (*self_field == MAGIC) {
            goto L_0xe8382a9;
        }
        goto L_0xe837f6a;
    }

    // 0xe837f6a..0xe837f90: basic block 15
    L_0xe837f6a:;
    {
        sub_e837ca0_allocator_vtable* global_alloc = native::gameData<sub_e837ca0_allocator_vtable*>(0x1233E1A8);
        void** alloc_vtable = *reinterpret_cast<void***>(global_alloc);
        using AllocFn = void* (*)(void*, size_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(alloc_vtable[1]);
        r14 = alloc_fn(global_alloc, 0x38);
        
        if (!r14) {
            goto L_0xe838299;
        }
        goto L_0xe837f90;
    }

    // 0xe837f90..0xe837fc3: basic block 16
    L_0xe837f90:;
    {
        new_tree_node = r14;
        PTR_AT(new_tree_node, 0x20) = rdi; // f20 rb_node_ptr
        PTR_AT(new_tree_node, 0x28) = saved_a2; // f28
        PTR_AT(new_tree_node, 0x30) = rbx; // f30
        PTR_AT(new_tree_node, 0x00) = rsi; // f0 left
        PTR_AT(new_tree_node, 0x08) = rsi; // f8 right
        PTR_AT(new_tree_node, 0x10) = rsi; // f10 child
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r14) + 0x18) = 0; // f18 color = 0 (red)
        
        rsi = self;
        uint64_t* tree_count = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x30);
        (*tree_count)++;
        
        void* tree_root = PTR_AT(rsi, 0x28);
        PTR_AT(r14, 0x08) = prev_r14; // f8 = prev_r14
        
        if (prev_r14 == reinterpret_cast<sub_e837ca0_rb_node*>(tree_root)) {
            goto L_0xe837fe3;
        }
        goto L_0xe837fc3;
    }

    // 0xe837fc3..0xe837fd3: basic block 17
    L_0xe837fc3:;
    {
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 8);
        saved_a2 = arg_a2;
        if (!r12_flag) {
            goto L_0xe837ff9;
        }
        goto L_0xe837fd3;
    }

    // 0xe837fd3..0xe837fdd: basic block 18
    L_0xe837fd3:;
    {
        PTR_AT(prev_r14, 0x10) = r14;
        void* cmp_val = PTR_AT(saved_a2, 0x10);
        if (prev_r14 != reinterpret_cast<sub_e837ca0_rb_node*>(cmp_val)) {
            goto L_0xe838004;
        }
        goto L_0xe837fdd;
    }

    // 0xe837fdd..0xe837fe3: basic block 19
    L_0xe837fdd:;
    {
        PTR_AT(saved_a2, 0x10) = r14;
        goto L_0xe838004;
    }

    // 0xe837fe3..0xe837ff9: basic block 20
    L_0xe837fe3:;
    {
        PTR_AT(saved_a2, 0x00) = r14;
        PTR_AT(saved_a2, 0x08) = r14;
        PTR_AT(saved_a2, 0x10) = r14;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r14) + 0x18) = 1; // color = black
        goto L_0xe838015;
    }

    // 0xe837ff9..0xe838001: basic block 21
    L_0xe837ff9:;
    {
        PTR_AT(prev_r14, 0x00) = r14;
        void* cmp_val = PTR_AT(saved_a2, 0x00);
        if (prev_r14 != reinterpret_cast<sub_e837ca0_rb_node*>(cmp_val)) {
            goto L_0xe838004;
        }
        goto L_0xe838001;
    }

    // 0xe838001..0xe838004: basic block 22
    L_0xe838001:;
    {
        PTR_AT(saved_a2, 0x00) = r14;
        goto L_0xe838004;
    }

    // 0xe838004..0xe83800d: basic block 23
    L_0xe838004:;
    {
        rcx = PTR_AT(r14, 8);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x18) == 0) {
            goto L_0xe838055;
        }
        goto L_0xe83800d;
    }

    // 0xe83800d..0xe838015: basic block 24
    L_0xe83800d:;
    {
        void* rax = PTR_AT(saved_a2, 8);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rax) + 0x18) = 1;
        goto L_0xe838015;
    }

    // 0xe838015..0xe838055: basic block 25 (return path)
    L_0xe838015:;
    {
        uint64_t* field_20 = reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(self) + 0x20);
        // Use _InterlockedExchangeAdd64 for atomic add (MSVC intrinsic)
        _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(field_20), reinterpret_cast<long long>(rdi));
        
        void* vtable_holder = reinterpret_cast<void*>(r12_vtable);
        rdi = *reinterpret_cast<void**>(vtable_holder);
        
        rsi = PTR_AT(self, 0x40);
        
        uint16_t flags = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x80);
        
        sub_e838560(rdi, flags);
        
        PTR_AT(rdi, 0x88) = rsi;
        
        return reinterpret_cast<uintptr_t>(arg_a2);
    }

    // 0xe838055..0xe83805b: basic block 26
    L_0xe838055:;
    {
        goto L_0xe838094;
    }

    // 0xe83805b..0xe838060: basic block 27
    L_0xe83805b:;
    {
        goto L_0xe838060;
    }

    // 0xe838060..0xe83807b: basic block 28
    L_0xe838060:;
    {
        *reinterpret_cast<uint8_t*>(r9) = 1;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r10) + 0x18) = 1;
        rcx = PTR_AT(rdx, 0x00);
        rcx = PTR_AT(rcx, 0x08);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x18) = 0;
        rcx = PTR_AT(rdx, 0x00);
        rcx = PTR_AT(rcx, 0x08);
        goto L_0xe83807b;
    }

    // 0xe83807b..0xe838094: basic block 29
    L_0xe83807b:;
    {
        r14 = rcx;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 8);
        rcx = PTR_AT(rcx, 0x08);
        r9 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x18);
        if (*reinterpret_cast<uint8_t*>(r9) != 0) {
            goto L_0xe83800d;
        }
        goto L_0xe838094;
    }

    // 0xe838094..0xe8380a0: basic block 30
    L_0xe838094:;
    {
        r8 = PTR_AT(rcx, 0x08);
        r10 = PTR_AT(r8, 0x00);
        if (rcx == r10) {
            goto L_0xe8380c0;
        }
        goto L_0xe8380a0;
    }

    // 0xe8380a0..0xe8380a7: basic block 31
    L_0xe8380a0:;
    {
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r10) + 0x18) == 0) {
            goto L_0xe838060;
        }
        goto L_0xe8380a7;
    }

    // 0xe8380a7..0xe8380af: basic block 32
    L_0xe8380a7:;
    {
        rdx = PTR_AT(rcx, 0x00);
        if (r14 == rdx) {
            goto L_0xe8380df;
        }
        goto L_0xe8380af;
    }

    // 0xe8380af..0xe8380ba: basic block 33
    L_0xe8380af:;
    {
        rdx = rcx;
        rcx = r14;
        goto L_0xe83814f;
    }

    // 0xe8380ba..0xe8380c0: basic block 34
    L_0xe8380ba:;
    {
        goto L_0xe8380c0;
    }

    // 0xe8380c0..0xe8380cb: basic block 35
    L_0xe8380c0:;
    {
        r10 = PTR_AT(r8, 0x10);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r10) + 0x18) == 0) {
            goto L_0xe838060;
        }
        goto L_0xe8380cb;
    }

    // 0xe8380cb..0xe8380d4: basic block 36
    L_0xe8380cb:;
    {
        rdx = PTR_AT(rcx, 0x10);
        if (r14 == rdx) {
            goto L_0xe83810e;
        }
        goto L_0xe8380d4;
    }

    // 0xe8380d4..0xe8380df: basic block 37
    L_0xe8380d4:;
    {
        rdx = rcx;
        rcx = r14;
        goto L_0xe8381bf;
    }

    // 0xe8380df..0xe8380ed: basic block 38
    L_0xe8380df:;
    {
        r9 = PTR_AT(rdx, 0x10);
        PTR_AT(rcx, 0x00) = r9;
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x19) != 0) {
            goto L_0xe8380f5;
        }
        goto L_0xe8380ed;
    }

    // 0xe8380ed..0xe8380f5: basic block 39
    L_0xe8380ed:;
    {
        PTR_AT(r9, 0x08) = rcx;
        r8 = PTR_AT(rcx, 0x08);
        goto L_0xe8380f5;
    }

    // 0xe8380f5..0xe838103: basic block 40
    L_0xe8380f5:;
    {
        PTR_AT(rdx, 0x08) = r8;
        r9 = PTR_AT(rsi, 0x28);
        if (rcx == PTR_AT(r9, 0x08)) {
            goto L_0xe83813d;
        }
        goto L_0xe838103;
    }

    // 0xe838103..0xe838109: basic block 41
    L_0xe838103:;
    {
        if (rcx == PTR_AT(r8, 0x10)) {
            goto L_0xe838143;
        }
        goto L_0xe838109;
    }

    // 0xe838109..0xe83810e: basic block 42
    L_0xe838109:;
    {
        PTR_AT(r8, 0x00) = rdx;
        goto L_0xe838147;
    }

    // 0xe83810e..0xe83811c: basic block 43
    L_0xe83810e:;
    {
        r9 = PTR_AT(rdx, 0x00);
        PTR_AT(rcx, 0x10) = r9;
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x19) != 0) {
            goto L_0xe838124;
        }
        goto L_0xe83811c;
    }

    // 0xe83811c..0xe838124: basic block 44
    L_0xe83811c:;
    {
        PTR_AT(r9, 0x08) = rcx;
        r8 = PTR_AT(rcx, 0x08);
        goto L_0xe838124;
    }

    // 0xe838124..0xe838132: basic block 45
    L_0xe838124:;
    {
        PTR_AT(rdx, 0x08) = r8;
        r9 = PTR_AT(rsi, 0x28);
        if (rcx == PTR_AT(r9, 0x08)) {
            goto L_0xe8381af;
        }
        goto L_0xe838132;
    }

    // 0xe838132..0xe838137: basic block 46
    L_0xe838132:;
    {
        if (rcx == PTR_AT(r8, 0x00)) {
            goto L_0xe8381b5;
        }
        goto L_0xe838137;
    }

    // 0xe838137..0xe83813d: basic block 47
    L_0xe838137:;
    {
        PTR_AT(r8, 0x10) = rdx;
        goto L_0xe8381b8;
    }

    // 0xe83813d..0xe838143: basic block 48
    L_0xe83813d:;
    {
        PTR_AT(r9, 0x08) = rdx;
        goto L_0xe838147;
    }

    // 0xe838143..0xe838147: basic block 49
    L_0xe838143:;
    {
        PTR_AT(r8, 0x10) = rdx;
        goto L_0xe838147;
    }

    // 0xe838147..0xe83814f: basic block 50
    L_0xe838147:;
    {
        PTR_AT(rdx, 0x10) = rcx;
        PTR_AT(rcx, 0x08) = rdx;
        goto L_0xe83814f;
    }

    // 0xe83814f..0xe838179: basic block 51
    L_0xe83814f:;
    {
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x18) = 1;
        rdx = PTR_AT(rcx, 0x08);
        rdx = PTR_AT(rdx, 0x08);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x18) = 0;
        rdx = PTR_AT(rcx, 0x08);
        rdx = PTR_AT(rdx, 0x08);
        r8 = PTR_AT(rdx, 0x10);
        r9 = PTR_AT(r8, 0x00);
        PTR_AT(rdx, 0x10) = r9;
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x19) != 0) {
            goto L_0xe83817d;
        }
        goto L_0xe838179;
    }

    // 0xe838179..0xe83817d: basic block 52
    L_0xe838179:;
    {
        PTR_AT(r9, 0x08) = rdx;
        goto L_0xe83817d;
    }

    // 0xe83817d..0xe83818f: basic block 53
    L_0xe83817d:;
    {
        r9 = PTR_AT(rdx, 0x08);
        PTR_AT(r8, 0x08) = r9;
        r10 = PTR_AT(rsi, 0x28);
        if (rdx == PTR_AT(r10, 0x08)) {
            goto L_0xe83819a;
        }
        goto L_0xe83818f;
    }

    // 0xe83818f..0xe838194: basic block 54
    L_0xe83818f:;
    {
        if (rdx == PTR_AT(r9, 0x00)) {
            goto L_0xe8381a0;
        }
        goto L_0xe838194;
    }

    // 0xe838194..0xe83819a: basic block 55
    L_0xe838194:;
    {
        PTR_AT(r9, 0x10) = r8;
        goto L_0xe8381a3;
    }

    // 0xe83819a..0xe8381a0: basic block 56
    L_0xe83819a:;
    {
        PTR_AT(r10, 0x08) = r8;
        goto L_0xe8381a3;
    }

    // 0xe8381a0..0xe8381a3: basic block 57
    L_0xe8381a0:;
    {
        PTR_AT(r9, 0x00) = r8;
        goto L_0xe8381a3;
    }

    // 0xe8381a3..0xe8381a6: basic block 58
    L_0xe8381a3:;
    {
        PTR_AT(r8, 0x00) = rdx;
        goto L_0xe8381a6;
    }

    // 0xe8381a6..0xe8381af: basic block 59
    L_0xe8381a6:;
    {
        PTR_AT(rdx, 0x08) = r8;
        goto L_0xe83807b;
    }

    // 0xe8381af..0xe8381b5: basic block 60
    L_0xe8381af:;
    {
        PTR_AT(r9, 0x08) = rdx;
        goto L_0xe8381b8;
    }

    // 0xe8381b5..0xe8381b8: basic block 61
    L_0xe8381b5:;
    {
        PTR_AT(r8, 0x00) = rdx;
        goto L_0xe8381b8;
    }

    // 0xe8381b8..0xe8381bf: basic block 62
    L_0xe8381b8:;
    {
        PTR_AT(rdx, 0x00) = rcx;
        PTR_AT(rcx, 0x08) = rdx;
        goto L_0xe8381bf;
    }

    // 0xe8381bf..0xe8381e8: basic block 63
    L_0xe8381bf:;
    {
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x18) = 1;
        rdx = PTR_AT(rcx, 0x08);
        rdx = PTR_AT(rdx, 0x08);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdx) + 0x18) = 0;
        rdx = PTR_AT(rcx, 0x08);
        rdx = PTR_AT(rdx, 0x08);
        r8 = PTR_AT(rdx, 0x00);
        r9 = PTR_AT(r8, 0x10);
        PTR_AT(rdx, 0x00) = r9;
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r9) + 0x19) != 0) {
            goto L_0xe8381ec;
        }
        goto L_0xe8381e8;
    }

    // 0xe8381e8..0xe8381ec: basic block 64
    L_0xe8381e8:;
    {
        PTR_AT(r9, 0x08) = rdx;
        goto L_0xe8381ec;
    }

    // 0xe8381ec..0xe8381fe: basic block 65
    L_0xe8381ec:;
    {
        r9 = PTR_AT(rdx, 0x08);
        PTR_AT(r8, 0x08) = r9;
        r10 = PTR_AT(rsi, 0x28);
        if (rdx == PTR_AT(r10, 0x08)) {
            goto L_0xe83820d;
        }
        goto L_0xe8381fe;
    }

    // 0xe8381fe..0xe838204: basic block 66
    L_0xe8381fe:;
    {
        if (rdx == PTR_AT(r9, 0x10)) {
            goto L_0xe838217;
        }
        goto L_0xe838204;
    }

    // 0xe838204..0xe83820d: basic block 67
    L_0xe838204:;
    {
        PTR_AT(r9, 0x00) = r8;
        PTR_AT(r8, 0x10) = rdx;
        goto L_0xe8381a6;
    }

    // 0xe83820d..0xe838217: basic block 68
    L_0xe83820d:;
    {
        PTR_AT(r10, 0x08) = r8;
        PTR_AT(r8, 0x10) = rdx;
        goto L_0xe8381a6;
    }

    // 0xe838217..0xe838221: basic block 69
    L_0xe838217:;
    {
        PTR_AT(r9, 0x10) = r8;
        PTR_AT(r8, 0x10) = rdx;
        goto L_0xe8381a6;
    }

    // 0xe838221..0xe838232: basic block 70
    L_0xe838221:;
    {
        if (!rbx) {
            goto L_0xe838015;
        }
        goto L_0xe838232;
    }

    // 0xe838232..0xe83823c: basic block 71
    L_0xe838232:;
    {
        long new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 8));
        if (new_count != 0) {
            goto L_0xe838015;
        }
        goto L_0xe83823c;
    }

    // 0xe83823c..0xe838255: basic block 72
    L_0xe83823c:;
    {
        void** vtable = *reinterpret_cast<void***>(rbx);
        using ReleaseFn = void (*)(void*);
        ReleaseFn release_fn = reinterpret_cast<ReleaseFn>(vtable[0]);
        release_fn(rbx);
        
        long new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 0xC));
        if (new_count != 0) {
            goto L_0xe838015;
        }
        goto L_0xe838255;
    }

    // 0xe838255..0xe83826a: basic block 73
    L_0xe838255:;
    {
        void** vtable = *reinterpret_cast<void***>(rbx);
        using DeleteFn = void (*)(void*);
        DeleteFn delete_fn = reinterpret_cast<DeleteFn>(vtable[1]);
        delete_fn(rbx);
        goto L_0xe838015;
    }

    // 0xe83826a..0xe837d4b: basic block 74
    L_0xe83826a:;
    {
        sub_9bc830(0x30);
        goto L_0xe837d4b;
    }

    // 0xe838279..0xe837daf: basic block 75
    L_0xe838279:;
    {
        sub_9bc830(0xB0);
        goto L_0xe837daf;
    }

    // 0xe838289..0xe837e28: basic block 76
    L_0xe838289:;
    {
        sub_9bc830(0x10);
        goto L_0xe837e28;
    }

    // 0xe838299..0xe837f90: basic block 77
    L_0xe838299:;
    {
        sub_9bc830(0x38);
        goto L_0xe837f90;
    }

    // 0xe8382a9..0xe8382b0: basic block 78
    L_0xe8382a9:;
    {
        sub_a4ea0();
        // sub_a4ea0 is a boundary function that does not return (STL termination)
        for (;;) {}
    }
}

} // namespace native::helpers